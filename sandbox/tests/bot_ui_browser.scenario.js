// Run with sandbox/bot/run_page.mjs against an actual installed-data sandbox,
// plus a trained checkpoint served on localhost:8898. Exercise the real toolbar;
// don't substitute a fake board or a fake inference service.
const sleep=ms=>new Promise(r=>setTimeout(r,ms));
const status=()=>document.getElementById("statusBanner")?.textContent||document.getElementById("statusText")?.textContent||"";
async function waitFor(fn,label,ms=20000){
  const started=performance.now();for(;;){const r=fn();if(r)return r;if(performance.now()-started>ms)throw Error("UI timeout: "+label+"; "+status());await sleep(50);}
}
const btn=await waitFor(()=>document.querySelector("#btnBotPlay"),"bot button");
const select=await waitFor(()=>document.querySelector('select[aria-label="Chế độ bot"]'),"bot mode options");
const seed=await waitFor(()=>document.querySelector('input[aria-label="Seed bot"]'),"bot seed input");
const profile=await waitFor(()=>document.querySelector('select[aria-label="Luật bot"]'),"bot profile options");
if(profile.options.length!==8||profile.value!=="t1-no-s")throw Error("wrong profile default/options");
document.querySelector("#btnOpenModal").click();
document.querySelector('[data-src="obb"]').click();
const q=document.querySelector("#modalSearch");q.value="EGYPT1.json";q.dispatchEvent(new Event("input",{bubbles:true}));
const row=await waitFor(()=>[...document.querySelectorAll(".lvl-row")].find(x=>x.querySelector("strong")?.title?.split("/").at(-1)==="EGYPT1.json"),"EGYPT1 level");
row.click();
await waitFor(()=>document.querySelector("#openLevelModal").classList.contains("hidden"),"loaded level");
await sleep(500);
select.value="neural";select.dispatchEvent(new Event("change",{bubbles:true}));seed.value="1000010000";
// A standard checkpoint cannot silently control a different rules profile.
profile.value="t2-no-s";btn.click();
await waitFor(()=>btn.classList.contains("active"),"mismatch check start");
await waitFor(()=>!btn.classList.contains("active")&&status().includes("không khớp"),"profile mismatch blocked");
profile.value="t1-no-s";btn.click();
await waitFor(()=>btn.classList.contains("active"),"neural started");
await waitFor(()=>s.battlePhase==="playing"&&s.time>1||!btn.classList.contains("active"),"policy decision",30000);
if(!btn.classList.contains("active"))throw Error("neural stopped early: "+status());
const result={level:"EGYPT1.json",seed:Number(seed.value),phase:s.battlePhase,time:s.time,
  deck:s.seedPackets.map(p=>p.id),policy:"neural",profile:profile.value,mismatchedCheckpointBlocked:true,playing:true,status:status()};
btn.click();await waitFor(()=>!btn.classList.contains("active"),"stop bot");
result.stopped=true;return result;
