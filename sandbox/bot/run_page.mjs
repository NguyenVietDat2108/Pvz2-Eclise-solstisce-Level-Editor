// Headless runner: opens the sandbox page in Edge, catches the board, evaluates a scenario file
// (an async function body that may use `probe` and `s`) and prints its JSON result.
// Usage: node run_page.mjs <url> <scenario.js> [devtoolsPort]
import fs from "node:fs";
import os from "node:os";
import path from "node:path";
import { spawn } from "node:child_process";
import { sliceJsonChunk } from "./json_chunks.mjs";

const WORK = process.env.BOT_WORK || os.tmpdir();
// The board lives in a closure: Board.prototype is wrapped for a moment to catch it, then the game is stepped by hand.
const ATTACH = `(async () => { const sleep = (ms) => new Promise((r) => setTimeout(r, ms)), P = window.PvZ2Apk.Board.prototype, saved = {}; let sim = null;
for (const k of Object.getOwnPropertyNames(P)) { const d = Object.getOwnPropertyDescriptor(P, k); if (d && typeof d.value === "function" && k !== "constructor") { saved[k] = d.value; P[k] = function (...a) { sim ||= this; return saved[k].apply(this, a); }; } }
try { const cv = document.getElementById("simCanvas"); for (let i = 0; i < 300 && !sim; i++) { cv.dispatchEvent(new MouseEvent("mousemove", { clientX: 300, clientY: 300, bubbles: true })); await sleep(100); } } finally { Object.assign(P, saved); }
if (!sim) throw new Error("could not catch the Board"); for (let i = 0; i < 300 && !sim.plantMap?.size; i++) await sleep(100);
sim.stopLoop?.(); window.__botProbe = { sim, info: () => ({ lawn: window.PvZ2ApkShared }) }; return true; })()`;
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
const [url, scenarioFile, portArg] = process.argv.slice(2);
const port = Number(portArg || 9471);
const candidates = [
  process.env.BOT_BROWSER,
  ...["chromium", "chromium-browser", "google-chrome", "google-chrome-stable", "msedge", "chrome.exe"].flatMap(n => (process.env.PATH || "").split(path.delimiter).filter(Boolean).map(d => path.join(d,n))),
  "/Applications/Google Chrome.app/Contents/MacOS/Google Chrome",
  "/Applications/Microsoft Edge.app/Contents/MacOS/Microsoft Edge",
  "C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe",
  "C:/Program Files/Microsoft/Edge/Application/msedge.exe",
  "C:/Program Files/Google/Chrome/Application/chrome.exe",
];
const exe = process.env.BOT_BROWSER || candidates.find(p => p && fs.existsSync(p));
if (!exe || !fs.existsSync(exe)) throw new Error("No Chromium browser found; set BOT_BROWSER or pass --browser /path/to/browser.");

// The machine has other work: a page needs over 2 GB while it loads a level and 1 GB later, so pages open one at a time.
const TURN = path.join(WORK, "page.turn");
let admitted=false;
const admissionDeadline=Date.now()+Number(process.env.BOT_ADMISSION_WAIT_MS||60000);
while(Date.now()<admissionDeadline) {
  let last = 0; try { last = fs.statSync(TURN).mtimeMs; } catch (_) {}
  if (os.freemem() > 1.5e9 && Date.now() - last > 5000) { fs.writeFileSync(TURN, String(process.pid)); await sleep(150); if (fs.readFileSync(TURN, "utf8") === String(process.pid)) {admitted=true;break;} }
  await sleep(1000 + Math.random() * 1000);
}
if(!admitted)throw new Error("Browser start deferred: insufficient free RAM or admission contention");
const profile = path.join(WORK, "browser_profile_" + port);
fs.mkdirSync(profile, { recursive: true });
const proc = spawn(exe, [
  "--headless=new", ...(process.env.BOT_NO_SANDBOX === "1" ? ["--no-sandbox"] : []), `--remote-debugging-port=${port}`, `--user-data-dir=${profile}`, "--no-first-run",
  "--no-default-browser-check", "--mute-audio", "--enable-precise-memory-info", ...(process.env.BOT_LEGACY_CHROME_FLAGS==="1"?["--js-flags=--expose-gc --single-threaded-gc","--memory-pressure-off"]:["--js-flags=--expose-gc"]), "--window-size=1600,1000", "--disable-background-timer-throttling",
  "--disable-renderer-backgrounding", "--disable-extensions", "--disable-component-extensions-with-background-pages", "--disable-component-update", "--disable-sync", "--disable-background-networking", "--disable-features=SpareRendererForSitePerProcess,msEdgeSidebarV2,msUndersideButton,msEntityExtraction,EdgeSearchIndexer,Translate,OptimizationHints,MediaRouter", ...(process.env.BOT_NO_IMAGES ? ["--disable-gpu", "--disable-software-rasterizer", "--in-process-gpu"] : []), "--disable-backgrounding-occluded-windows", "about:blank",
], { stdio: "ignore" });

let startupError = null; proc.on("error", e => { startupError = e; });
let ws = null;
let nextId = 0;
const pending = new Map();
const errors = [];
const send = (method, params = {}) => {
  const id = ++nextId;
  ws.send(JSON.stringify({ id, method, params }));
  return new Promise((resolve, reject) => pending.set(id, { resolve, reject }));
};
const evaluate = async (expression) => {
  const res = await send("Runtime.evaluate", { expression, awaitPromise: true, returnByValue: true });
  if (res.exceptionDetails) {
    const d = res.exceptionDetails;
    throw new Error((d.exception && d.exception.description) || d.text);
  }
  return res.result ? res.result.value : undefined;
};

try {
  let ver = null;
  for (let i = 0; i < 150 && !ver; i++) {
    if (startupError || proc.exitCode !== null) throw startupError || new Error("Browser exited " + proc.exitCode);
    try { const r = await fetch(`http://127.0.0.1:${port}/json/version`); if (r.ok) ver = await r.json(); } catch (_) {}
    if (!ver) await sleep(150);
  }
  if (!ver) throw startupError || new Error("DevTools did not open");
  const target = await (await fetch(`http://127.0.0.1:${port}/json/new?${"about:blank"}`, { method: "PUT" })).json();
  ws = new WebSocket(target.webSocketDebuggerUrl);
  await new Promise((res, rej) => { ws.onopen = res; ws.onerror = () => rej(new Error("ws error")); });
  ws.onmessage = (ev) => {
    const msg = JSON.parse(ev.data);
    if (msg.id && pending.has(msg.id)) {
      const p = pending.get(msg.id);
      pending.delete(msg.id);
      msg.error ? p.reject(new Error(msg.error.message)) : p.resolve(msg.result);
    } else if (msg.method === "Runtime.exceptionThrown") {
      const d = msg.params.exceptionDetails || {};
      errors.push((d.exception && d.exception.description) || d.text);
    } else if (msg.method === "Runtime.consoleAPICalled" && msg.params.type === "error") {
      errors.push(msg.params.args.map((a) => a.value ?? a.description ?? "").join(" "));
    }
  };
  await send("Page.enable"); await send("Page.addScriptToEvaluateOnNewDocument", { source: "const iv=setInterval(()=>{const B=window.PvZ2Apk&&window.PvZ2Apk.Board;if(B){B.prototype.getZombiePortraitDataUrl=undefined;clearInterval(iv)}},5);window.__mem=[];setInterval(()=>{const m=performance.memory.usedJSHeapSize/1e6;window.__mem.push(Math.round(m));if(window.gc&&m>(window.__gcAt||300)){window.gc();window.__gcAt=performance.memory.usedJSHeapSize/1e6+130}},400)" });
  await send("Runtime.enable"); await send("Network.enable"); await send("Network.setBlockedURLs", { urls: ["*/api/audio*", "*.wav*", "*.ogg*", ...(process.env.BOT_NO_IMAGES ? ["*/api/atlas/*", "*/api/asset/*"] : [])] }); await send("Page.navigate", { url });
  for (let i = 0; i < 1400; i++) {
    const ready = await evaluate("!!(window.PvZ2Apk && window.PvZ2Apk.Board && document.getElementById('simCanvas'))").catch(() => false);
    if (ready) break;
    await sleep(250);
  }
  await evaluate(ATTACH);
  const body = fs.readFileSync(scenarioFile, "utf8");
  // Runtime.evaluate returnByValue has a bounded object-size ceiling;
  // serialize the exact completed result inside the page, transfer bounded
  // JSON string slices, and stream one complete JSON envelope to stdout.
  // This does not change the episode, decisions or terminal adjudication.
  const len = await evaluate(`(async () => { const result = await (async () => { const probe = window.__botProbe; const s = probe.sim; window.__SIM = s;\n${body}\n})(); window.__botJsonTrace = JSON.stringify(result) ?? "null"; return window.__botJsonTrace.length; })()`);
  if(!Number.isSafeInteger(len)||len<1)throw Error("invalid serialized scenario result length");
  fs.writeSync(1, '{"url":'+JSON.stringify(url)+',"result":');
  for(let offset=0;offset<len;){
    const r=await evaluate(`(${sliceJsonChunk.toString()})(window.__botJsonTrace,${offset},750000)`);
    if(!r||typeof r.chunk!=="string"||!Number.isInteger(r.next)||r.next<=offset||r.next>len||r.chunk.length!==r.next-offset)throw Error("invalid serialized scenario chunk");
    fs.writeSync(1,r.chunk);offset=r.next;
  }
  fs.writeSync(1, ',"errors":'+JSON.stringify(errors.slice(0,20))+'}\n');
  await evaluate("delete window.__botJsonTrace");
} finally {
  try { if (ws) ws.close(); } catch (_) {}
  if (process.platform === "win32") spawn("taskkill", ["/PID", String(proc.pid), "/T", "/F"], { stdio: "ignore" });
  else proc.kill("SIGKILL");
}
await sleep(1500);
try { fs.rmSync(profile, { recursive: true, force: true, maxRetries: 5, retryDelay: 400 }); } catch (_) {}
