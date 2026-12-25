/* The game's sound effects, played the way the Wwise banks describe them (/api/audio/sfx_graph, wwise_sfx.py).
 *
 * An event runs all of its actions (several Play actions are layers of one sound, each with its own delay), a random
 * container picks one child with its weights and its "avoid repeating" list, a switch container follows the switch the
 * game set, a blend container plays every child, continuous containers go on to the next child with their transition,
 * and volume, pitch, delay, loops and voice limits come from the nodes and their parents.
 *
 * libPVZ2.so: actions 0x18bfd58 / 0x18bfc38 / 0x18c161c, random choice 0x187adb4, node parameters 0x185da00,
 * initial delay 0x1862054, game parameter curves 0x1884620.
 */

import { wwiseHash } from "./WwiseMusicEngine.mjs";

const AHEAD = 0.15; // seconds before a follow-up sound at which it is put on the audio clock
const PARALLEL_LOADS = 4;

// AkCurveInterpolation (0x1884620): share of the way from one point to the next
const CURVES = {
  0: (t) => 1 - (1 - t) ** 3,
  1: (t) => Math.sin((t * Math.PI) / 2),
  2: (t) => (t * (3 - t)) / 2,
  3: (t) => (t <= 0.5 ? Math.sin(Math.PI * t) / 2 : 1 - Math.sin(Math.PI * (1 - t)) / 2),
  4: (t) => t,
  5: (t) => (1 - Math.cos(Math.PI * t)) / 2,
  6: (t) => (t * (t + 1)) / 2,
  7: (t) => 1 - Math.cos((t * Math.PI) / 2),
  8: (t) => t ** 3,
  9: () => 0,
};

function curveValue(points, x, scale = 0) {
  let y = points[points.length - 1][1];
  if (x <= points[0][0]) y = points[0][1];
  else {
    for (let i = 0; i + 1 < points.length; i++) {
      const [x0, y0, shape] = points[i];
      const [x1, y1] = points[i + 1];
      if (x >= x0 && x < x1) {
        y = y0 + (CURVES[shape] || CURVES[4])((x - x0) / (x1 - x0)) * (y1 - y0);
        break;
      }
    }
  }
  if (scale === 2) return y < 0 ? 20 * Math.log10(Math.max(1e-38, 1 + y)) : -20 * Math.log10(Math.max(1e-38, 1 - y));
  if (scale === 3) return 10 ** y;
  if (scale === 4) return 10 ** (y / 20);
  return y;
}

const between = (range) => (range ? range[0] + Math.random() * (range[1] - range[0]) : 0);
const wholeBetween = (range) => (range ? range[0] + Math.floor(Math.random() * (range[1] - range[0] + 1)) : 0);

export class WwiseSfxPlayer {
  constructor(loadGraph) {
    this.loadGraph = loadGraph;
    this.graph = null;
    this.nodes = null;
    this.loading = null;
    this.ctx = null;
    this.destination = null;
    this.media = new Map(); // media id -> { buffer, promise }
    this.loadQueue = [];
    this.loads = 0;
    this.instances = new Set();
    this.voices = new Set();
    this.memory = new Map(); // what the random and sequence containers played last
    this.switches = new Map(); // switch / state group -> value
    this.params = new Map(); // game parameter -> value
    this.held = false;
  }

  get ready() {
    return Boolean(this.nodes);
  }

  connect(ctx, destination) {
    this.ctx = ctx;
    this.destination = destination;
  }

  ensureGraph() {
    if (!this.loading) {
      this.loading = this.loadGraph().then((graph) => {
        if (graph && graph.nodes && graph.events && Object.keys(graph.events).length) {
          this.graph = graph;
          this.nodes = graph.nodes;
        }
        return this.ready;
      }).catch(() => false);
    }
    return this.loading;
  }

  /** The event's actions, or null when the banks lack it or it plays music (that stays with the music tables). */
  actionsOf(eventName) {
    if (!this.nodes) return null;
    const actions = this.graph.events[wwiseHash(eventName)];
    return actions && !actions.some((a) => a.music) ? actions : null;
  }

  /** True when the event plays until the game posts its stop event (and the game code does post one). */
  loops(eventName) {
    // alsoLoops: loops an animation posts and the game code stops, which the graph builder does not see
    const endless = this.actionsOf(eventName) && ((this.graph.endless || {})[wwiseHash(eventName)]
      || (this.alsoLoops && this.alsoLoops.has(String(eventName).toLowerCase())));
    return Boolean(endless);
  }

  setSwitch(group, value) {
    this.switches.set(wwiseHash(group), wwiseHash(value));
  }

  setParam(name, value) {
    const id = wwiseHash(name);
    if (this.params.get(id) === value) return;
    this.params.set(id, value);
    for (const voice of this.voices) {
      if (!voice.follows.has(id)) continue;
      voice.gain.gain.setTargetAtTime(this._voiceGain(voice), this.ctx.currentTime, 0.03);
    }
  }

  /**
   * Post an event. options: pan (-1..1), object (what the sound belongs to), hints (switch values worth trying when the
   * game's own switch is not known), stopsOnly (run the stop actions but start nothing).
   */
  post(eventName, options = {}, depth = 0) {
    const actions = this.actionsOf(eventName);
    if (!actions || !this.ctx) return false;
    this._run(actions, { ...options, event: String(eventName).toLowerCase(), endless: this.loops(eventName) }, depth);
    return true;
  }

  _run(actions, options, depth) {
    const now = this.ctx.currentTime;
    for (const a of actions) {
      // 0x18c161c: a probability of 0 never plays
      if (a.chance !== undefined && (a.chance <= 0 || Math.random() * 100 > a.chance)) continue;
      const delay = Math.max(0, (a.delay || 0) + between(a.delayRand)) / 1000;
      const fade = Math.max(0, (a.fade || 0) + between(a.fadeRand)) / 1000;
      if (a.act === "play") {
        if (!options.stopsOnly && !(options.endless && this._goesOn(options))) this._start(a.target, now + delay, fade, options);
        continue;
      }
      const apply = () => {
        if (a.act === "stop") this.stopTarget(a.all ? 0 : a.target, fade, a.own ? options.object : undefined);
        else if (a.act === "break") this._breakTarget(a.target);
        else if (a.act === "set") this.switches.set(a.group, a.value);
        else if (a.act === "event" && depth < 4 && this.graph.events[a.target]) {
          this._run(this.graph.events[a.target], options, depth + 1);
        }
      };
      if (delay > 0.005) setTimeout(apply, delay * 1000);
      else apply();
    }
  }

  /** The object already has this endless sound going. */
  _goesOn(options) {
    for (const inst of this.instances) {
      if (inst.event === options.event && inst.object === options.object && !inst.branch.stopped) return true;
    }
    return false;
  }

  // ---- choosing what to play -------------------------------------------------------------------------------------

  _remember(id, node, options) {
    const key = node.shared ? String(id) : `${id}:${options.object ?? ""}`;
    let st = this.memory.get(key);
    if (!st) this.memory.set(key, (st = { pos: 0, step: 1, avoid: [], played: new Set() }));
    return st;
  }

  /** CAkRanSeqCntr::GetNextToPlay (0x187adb4). */
  _pick(node, st) {
    const list = node.playlist && node.playlist.length ? node.playlist : (node.children || []).map((c) => [c, 1]);
    const n = list.length;
    if (!n) return 0;
    if (node.sequence) {
      const at = Math.min(st.pos, n - 1);
      st.pos = at + st.step;
      if (st.pos >= n || st.pos < 0) {
        if (node.backward && n > 1) {
          st.step = -st.step;
          st.pos = at + st.step;
        } else st.pos = 0;
      }
      return list[at][0];
    }
    const blocked = Math.min(node.shuffle ? Math.max(node.avoid, 1) : node.avoid, n - 1);
    if (node.shuffle && st.played.size >= n) st.played.clear();
    let open = [];
    for (let i = 0; i < n; i++) if (!st.avoid.includes(i) && !(node.shuffle && st.played.has(i))) open.push(i);
    if (!open.length) for (let i = 0; i < n; i++) if (!(node.shuffle && st.played.has(i))) open.push(i);
    if (!open.length) open = list.map((_x, i) => i);
    const weight = (i) => (node.weighted ? Math.max(0, list[i][1]) : 1);
    let roll = Math.random() * open.reduce((sum, i) => sum + weight(i), 0);
    let chosen = open[open.length - 1];
    for (const i of open) {
      roll -= weight(i);
      if (roll < 0) { chosen = i; break; }
    }
    if (node.shuffle) st.played.add(chosen);
    st.avoid.push(chosen);
    while (st.avoid.length > blocked) st.avoid.shift();
    return list[chosen][0];
  }

  _switchValue(node, options) {
    const driven = (this.graph.paramSwitches || {})[node.group];
    if (driven) {
      const x = this._param(driven.id);
      let value = driven.points[0][1];
      for (const [from, target] of driven.points) if (x >= from) value = target;
      return value;
    }
    if (this.switches.has(node.group)) return this.switches.get(node.group);
    for (const hint of options.hints || []) {
      const value = wwiseHash(hint);
      if (node.map[value]) return value;
    }
    return node.default;
  }

  /** Walk down from a node and fix every choice up to the first sounds. */
  _plan(id, options, depth = 0) {
    const node = this.nodes[id];
    if (!node || depth > 24) return null;
    const plan = { id, delay: Math.max(0, (node.delay || 0) + between(node.delayRand) + this._curves(node, "delay")) };
    const parts = (ids) => ids.map((c) => this._plan(c, options, depth + 1)).filter(Boolean);
    if (node.type === "sound") {
      plan.media = node.media;
    } else if (node.type === "random") {
      if (node.continuous) {
        plan.chain = { pos: 0, step: 1, avoid: [], played: new Set() };
        plan.first = this._plan(this._pick(node, plan.chain), options, depth + 1);
        if (!plan.first) return null;
      } else {
        plan.parts = parts([this._pick(node, this._remember(id, node, options))]);
      }
    } else if (node.type === "switch") {
      plan.parts = parts(node.map[this._switchValue(node, options)] || node.map[node.default] || []);
    } else if (node.type === "layer") {
      plan.parts = parts(node.children || []);
    } else {
      return null;
    }
    return plan;
  }

  _mediaOf(plan, out = []) {
    if (!plan) return out;
    if (plan.media) out.push(plan.media);
    if (plan.first) this._mediaOf(plan.first, out);
    for (const p of plan.parts || []) this._mediaOf(p, out);
    return out;
  }

  // ---- loading ---------------------------------------------------------------------------------------------------

  _load(media, urgent = true) {
    const known = this.media.get(media);
    if (known) {
      if (urgent && known.queued) { // wanted now: ahead of the background loads
        this.loadQueue = this.loadQueue.filter((job) => job !== known);
        this._fetch(media, known);
      }
      return known.promise;
    }
    const entry = { buffer: null, queued: false };
    entry.promise = new Promise((resolve) => { entry.resolve = resolve; });
    entry.media = media;
    this.media.set(media, entry);
    if (urgent) this._fetch(media, entry);
    else {
      entry.queued = true;
      this.loadQueue.push(entry);
      this._pumpLoads();
    }
    return entry.promise;
  }

  _pumpLoads() {
    while (this.loads < PARALLEL_LOADS && this.loadQueue.length) {
      const entry = this.loadQueue.shift();
      this._fetch(entry.media, entry);
    }
  }

  _fetch(media, entry) {
    entry.queued = false;
    this.loads++;
    fetch(`/api/audio/wem/${media}.wav`)
      .then((r) => {
        if (!r.ok || (r.headers.get("content-type") || "").includes("text/html")) throw new Error("missing");
        return r.arrayBuffer();
      })
      .then((bytes) => this.ctx.decodeAudioData(bytes))
      .then((raw) => { entry.buffer = this._stereo(raw); })
      .catch(() => {})
      .then(() => {
        this.loads--;
        entry.resolve(entry.buffer);
        this._pumpLoads();
      });
  }

  _stereo(raw) {
    if (!raw || raw.numberOfChannels <= 2) return raw;
    const stereo = this.ctx.createBuffer(2, raw.length, raw.sampleRate);
    stereo.copyToChannel(raw.getChannelData(0), 0);
    stereo.copyToChannel(raw.getChannelData(1), 1);
    return stereo;
  }

  _treeMedia(id, out = new Set(), seen = new Set()) {
    const node = this.nodes[id];
    if (!node || seen.has(id)) return out;
    seen.add(id);
    if (node.media) out.add(node.media);
    for (const c of node.children || []) this._treeMedia(c, out, seen);
    return out;
  }

  // ---- playing ---------------------------------------------------------------------------------------------------

  _start(target, at, fade, options) {
    const plan = this._plan(target, options);
    if (!plan) return;
    const inst = {
      event: options.event, object: options.object, endless: options.endless, options,
      branch: { id: target, parent: null, stopped: false, breaking: false }, sources: new Set(), done: false, gain: null,
    };
    this.instances.add(inst);
    const begin = () => {
      if (inst.branch.stopped) return this._finish(inst);
      const ctx = this.ctx;
      inst.gain = ctx.createGain();
      const from = Math.max(at, ctx.currentTime);
      if (fade > 0.002) {
        inst.gain.gain.setValueAtTime(0, from);
        inst.gain.gain.linearRampToValueAtTime(1, from + fade);
      }
      inst.hold = ctx.createGain(); // silent while the game is paused, for sounds that never end by themselves
      inst.hold.gain.value = this.held && inst.endless ? 0 : 1;
      inst.gain.connect(inst.hold);
      let tail = inst.hold;
      if (this.duckable && this.duckable.has(inst.event)) { // a sound whose bus another bus ducks gets its own gain
        inst.duck = ctx.createGain();
        tail.connect(inst.duck);
        tail = inst.duck;
      }
      let out = tail;
      if (typeof ctx.createStereoPanner === "function" && Number.isFinite(options.pan) && options.pan) {
        out = ctx.createStereoPanner();
        out.pan.value = options.pan;
        tail.connect(out);
      }
      out.connect(this.destination);
      inst.out = out;
      return this._play(inst, null, plan, from, inst.gain, 1).then(() => {
        inst.done = true;
        this._finish(inst);
      });
    };
    const missing = this._mediaOf(plan).filter((m) => !(this.media.get(m) || {}).buffer);
    if (missing.length) Promise.all(missing.map((m) => this._load(m))).then(begin);
    else begin();
    for (const media of this._treeMedia(target)) this._load(media, false); // the other variants, for next time
  }

  _finish(inst) {
    if (inst.sources.size || (!inst.done && !inst.branch.stopped)) return;
    this.instances.delete(inst);
    for (const node of [inst.gain, inst.hold, inst.duck, inst.out]) if (node) node.disconnect();
  }

  _dead(branch) {
    for (let b = branch; b; b = b.parent) if (b.stopped) return true;
    return false;
  }

  _broken(branch) {
    for (let b = branch; b; b = b.parent) if (b.breaking) return true;
    return false;
  }

  /** Play a plan from `at` on the audio clock; resolves to the time it ends (Infinity while it loops). */
  async _play(inst, parent, plan, at, out, level) {
    const branch = parent ? { id: plan.id, parent, stopped: false, breaking: false } : inst.branch;
    const from = at + plan.delay;
    if (plan.media) return this._voice(inst, branch, plan, from, out, level);
    const node = this.nodes[plan.id];
    if (plan.parts) {
      // no await before the sources are started, so the layers of one sound start together
      const ends = await Promise.all(plan.parts.map((p) => this._play(inst, branch, p, from, out, level)));
      return Math.max(from, ...ends);
    }

    // continuous container: one child after another
    const count = Math.max(1, (node.playlist && node.playlist.length) || (node.children || []).length);
    let rounds = node.plays === 0 ? (inst.endless ? Infinity : 1) : Math.max(1, node.plays + wholeBetween(node.playsRand));
    const fades = node.trans === 1 || node.trans === 2;
    let next = plan.first;
    let start = from;
    let last = from;
    let fadeIn = 0;
    let silent = 0;
    for (let i = 1; ; i++) {
      let childOut = out;
      if (fades) {
        childOut = this.ctx.createGain();
        childOut.connect(out);
        if (fadeIn > 0.002) this._ramp(childOut.gain, 0, 1, start, fadeIn, node.trans);
      }
      const end = next ? await this._play(inst, branch, next, start, childOut, level) : start;
      last = Math.max(last, end);
      if (end === Infinity || this._dead(branch) || this._broken(branch)) return last;
      silent = end > start + 0.001 ? 0 : silent + 1;
      if (silent > count) return last; // none of the children can be played
      if (i % count === 0 && --rounds <= 0) return last;
      const gap = node.transMs ? Math.max(0, node.transMs[0] + between(node.transMs.slice(1))) / 1000 : 0;
      const previous = start;
      if (node.trans === 3) start = end + gap;
      else if (node.trans === 5) start += Math.max(0.02, gap);
      else if (fades) {
        fadeIn = Math.min(gap, end - start);
        start = end - fadeIn;
        if (fadeIn > 0.002) this._ramp(childOut.gain, 1, 0, start, fadeIn, node.trans);
      } else start = end;
      start = Math.max(start, previous + 0.02);
      next = this._plan(this._pick(node, plan.chain), inst.options);
      await Promise.all(this._mediaOf(next).map((m) => this._load(m)));
      await this._until(start - AHEAD);
      if (this._dead(branch) || this._broken(branch)) return last;
      start = Math.max(start, this.ctx.currentTime);
    }
  }

  _ramp(param, from, to, at, length, mode) {
    const curve = new Float32Array(17);
    for (let i = 0; i <= 16; i++) {
      const t = i / 16;
      const rise = mode === 2 ? Math.sin((t * Math.PI) / 2) : t;
      const fall = mode === 2 ? Math.cos((t * Math.PI) / 2) : 1 - t;
      curve[i] = to > from ? rise : fall;
    }
    try { param.setValueCurveAtTime(curve, Math.max(at, this.ctx.currentTime), length); } catch (_e) { param.value = to; }
  }

  _until(time) {
    const wait = (time - this.ctx.currentTime) * 1000;
    return wait > 4 ? new Promise((resolve) => { setTimeout(resolve, wait); }) : Promise.resolve();
  }

  _voice(inst, branch, plan, at, out, level) {
    const buffer = (this.media.get(plan.media) || {}).buffer;
    if (!buffer || this._dead(branch) || !this._makeRoom(plan.id, inst)) return at;
    const ctx = this.ctx;
    const node = this.nodes[plan.id];
    const voice = { id: plan.id, inst, branch, level, follows: new Set(), stopped: false };
    voice.db = this._roll(plan.id, "vol") + this._roll(plan.id, "gain");
    this._collectParams(voice);
    const rate = 2 ** ((this._roll(plan.id, "pitch") + this._live(plan.id, "pitch")) / 1200);
    let loops = node.loop === undefined ? 1 : node.loop;
    if (loops > 0) loops = Math.max(1, loops + wholeBetween(node.loopRand));
    if (loops === 0 && !inst.endless) loops = 1;
    const src = ctx.createBufferSource();
    src.buffer = buffer;
    src.playbackRate.value = rate;
    src.loop = loops !== 1;
    voice.src = src;
    voice.gain = ctx.createGain();
    voice.gain.gain.value = this._voiceGain(voice);
    src.connect(voice.gain);
    voice.gain.connect(out);
    const start = Math.max(at, ctx.currentTime);
    const end = loops === 0 ? Infinity : start + (buffer.duration / rate) * loops;
    voice.start = start;
    inst.sources.add(voice);
    this.voices.add(voice);
    src.onended = () => {
      this.voices.delete(voice);
      inst.sources.delete(voice);
      src.disconnect();
      voice.gain.disconnect();
      this._finish(inst);
    };
    src.start(start);
    if (loops > 1) src.stop(end);
    return end;
  }

  /** Playback limits of the node and its parents: false when this sound is the one that must not start. */
  _makeRoom(id, inst) {
    for (let node = this.nodes[id], at = id; node; at = node.parent, node = this.nodes[at]) {
      if (node.limit) {
        const [max, killNewest, everywhere] = node.limit;
        if (everywhere || inst.object !== undefined) {
          const same = [...this.voices].filter((v) => !v.stopped && this._under(v.id, at) &&
            (everywhere || v.inst.object === inst.object));
          if (same.length >= max) {
            if (killNewest) return false;
            for (const v of same.slice(0, same.length - max + 1)) this._stopVoice(v, 0.01);
          }
        }
      }
      if (node.ownLimit) break;
    }
    const max = this.graph.maxVoices || 128;
    if (this.voices.size >= max) {
      for (const v of this.voices) if (!v.inst.endless && !v.stopped) { this._stopVoice(v, 0.01); break; }
    }
    return true;
  }

  // ---- node parameters: the node's own value plus those of its parents -------------------------------------------

  _under(id, ancestor) {
    for (let at = id; at; at = (this.nodes[at] || {}).parent) if (at === ancestor) return true;
    return false;
  }

  _treeHas(id, target) {
    return !target || this._under(id, target) || this._under(target, id);
  }

  _roll(id, name) {
    let sum = 0;
    for (let node = this.nodes[id]; node; node = this.nodes[node.parent]) sum += (node[name] || 0) + between(node[`${name}Rand`]);
    return sum;
  }

  _param(id) {
    return this.params.has(id) ? this.params.get(id) : ((this.graph.params || {})[id] ?? 0);
  }

  _curves(node, name) {
    let sum = 0;
    for (const c of node.rtpc || []) if (c.to === name && c.points.length) sum += curveValue(c.points, this._param(c.id), c.scale);
    for (const [group, state, props] of node.states || []) if (this.switches.get(group) === state) sum += props[name] || 0;
    return sum;
  }

  _live(id, name) {
    let sum = 0;
    for (let node = this.nodes[id]; node; node = this.nodes[node.parent]) sum += this._curves(node, name);
    return sum;
  }

  _collectParams(voice) {
    for (let node = this.nodes[voice.id]; node; node = this.nodes[node.parent]) {
      for (const c of node.rtpc || []) if (c.to === "vol") voice.follows.add(c.id);
      for (const b of node.blend || []) voice.follows.add(b.id);
    }
  }

  _voiceGain(voice) {
    let gain = voice.level * 10 ** ((voice.db + this._live(voice.id, "vol")) / 20);
    for (let b = voice.branch; b && b.parent; b = b.parent) { // blend containers fade their children with a game parameter
      for (const c of (this.nodes[b.parent.id] || {}).blend || []) {
        if (c.child === b.id) gain *= Math.max(0, curveValue(c.points, this._param(c.id)));
      }
    }
    return Math.min(gain, 8);
  }

  // ---- stopping --------------------------------------------------------------------------------------------------

  _stopVoice(voice, fade) {
    if (voice.stopped) return;
    voice.stopped = true;
    const now = this.ctx.currentTime;
    try {
      if (fade > 0.002 && voice.start <= now) {
        voice.gain.gain.cancelScheduledValues(now);
        voice.gain.gain.setValueAtTime(voice.gain.gain.value, now);
        voice.gain.gain.linearRampToValueAtTime(0.0001, now + fade);
        voice.src.stop(now + fade + 0.005);
      } else voice.src.stop(0);
    } catch (_e) {}
  }

  _stopInstance(inst, fade) {
    inst.branch.stopped = true;
    for (const v of inst.sources) this._stopVoice(v, fade);
    this._finish(inst);
  }

  /** Stop action: everything playing under a node (0 = everything), of one object only when the action says so. */
  stopTarget(target, fade = 0, object = undefined) {
    const cut = Math.max(fade, 0.012);
    let from = [...this.instances];
    if (object !== undefined) {
      // objects are known by their column: take the nearest one that plays it, since zombies move
      from = from.filter((inst) => this._treeHas(inst.branch.id, target));
      const away = (inst) => (inst.object === undefined ? 99 : Math.abs(inst.object - object));
      const nearest = Math.min(...from.map(away));
      from = from.filter((inst) => away(inst) === nearest);
    }
    for (const inst of from) {
      if (!target || this._under(inst.branch.id, target)) {
        this._stopInstance(inst, cut);
        continue;
      }
      for (const v of inst.sources) {
        for (let b = v.branch; b; b = b.parent) {
          if (b.id !== target) continue;
          b.stopped = true;
          this._stopVoice(v, cut);
        }
      }
    }
  }

  _breakTarget(target) {
    for (const inst of this.instances) {
      if (!this._under(inst.branch.id, target)) continue;
      inst.branch.breaking = true;
      for (const v of inst.sources) v.src.loop = false;
    }
  }

  /** Stop the sounds started by the events the test accepts (lower-case names); returns how many. */
  stopEvents(test, fade = 0.02) {
    const hits = [...this.instances].filter((inst) => test(inst.event));
    for (const inst of hits) this._stopInstance(inst, fade);
    return hits.length;
  }

  /** The game is paused: endless sounds go quiet and come back where they are. */
  hold(paused) {
    if (this.held === paused) return;
    this.held = paused;
    for (const inst of this.instances) {
      if (inst.endless && inst.hold) inst.hold.gain.setTargetAtTime(paused ? 0 : 1, this.ctx.currentTime, 0.02);
    }
  }
}
