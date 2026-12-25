/* The game's interactive world music, played straight from the Wwise music banks (/api/audio/music_graph):
 * music switch decision trees, playlist containers, segments with entry/exit cues, clips with trims and volume
 * automation, and the switch containers' transition rules. The switch groups are the ones libPVZ2's StageModule
 * sets: LevelStarted (world), Music_Type and Music_World (the phase, changed by the Set_Switch_Music_* events).
 * Switching to a value that resolves to the same node changes nothing, so the music carries on (as in Wwise).
 */

export function wwiseHash(name) {
  let h = 2166136261;
  const s = String(name).toLowerCase();
  for (let i = 0; i < s.length; i++) {
    h = Math.imul(h, 16777619) >>> 0;
    h = (h ^ s.charCodeAt(i)) >>> 0;
  }
  return h;
}

export const WORLD_MUSIC_ROOT = 840318675; // the music switch container Play_Music_World plays
export const GROUP_WORLD = wwiseHash("LevelStarted");
export const GROUP_TYPE = wwiseHash("Music_Type");
export const GROUP_PHASE = wwiseHash("Music_World");
export const GROUP_GENRE = wwiseHash("Music_Genre_Eighties");
export const GENRE_NONE = 2542095852; // set by Play_Eighties_Genre_Transition_None
export const PHASE_STATES = {
  chooser: 357055830, // the value Play_Music_World sets until the first Set_Switch_Music_* event
  gamestart: wwiseHash("Music_GameStart"),
  hugewave: wwiseHash("Music_HugeWave"),
  hugewave2: wwiseHash("Music_HugeWave_2"),
  finalwave: wwiseHash("Music_FinalWave"),
  wingame: wwiseHash("Music_WinGame"),
  losegame: wwiseHash("Music_LoseGame"),
};
// The banks store the low-pass as a 0..100 value; Wwise's value -> cutoff table is not in them. Measured on the user's
// recording of the Beach MiniGame_A seed chooser (2026-12-24) by cross-correlating it with the .wem: a 2-pole
// Butterworth at about 1.1 kHz for 52, halving every 8 units (rms 0.65 dB for values 50..62). UNVERIFIED outside.
const LPF_Q_DB = -3;
export function lowPassCutoffHz(value, nyquist) {
  return Math.min(nyquist, 1113 * Math.exp(-0.0875 * (value - 52)));
}
const LOOKAHEAD = 2.0; // seconds scheduled ahead on the audio clock (covers throttled background timers)
// A transition's sync point has to leave room for the destination's pre-entry and for its stream to fill (Wwise's
// default stream buffer). Inferred: the ECLISE recording changes track ~1 s after Ready Set Plant, not on the next beat.
const STREAM_BUFFER = 0.38;

// AkCurveInterpolation shapes as gain 1 -> 0 over x in [0, 1]
export const FADE_OUT_SHAPES = {
  1: (x) => Math.cos((x * Math.PI) / 2),
  3: (x) => 1 - (x < 0.5 ? (1 - (1 - 2 * x) ** 2) / 2 : (1 + (2 * x - 1) ** 2) / 2),
  4: (x) => 1 - x,
  5: (x) => 1 - x * x * (3 - 2 * x),
  6: (x) => 1 - x ** 1.41,
};

/** Follow a music switch tree from `root` with the given { group: value } state: the first node that is not a switch,
 *  or (with `stopGroup`) the switch that reads that group. 0 when nothing is assigned. */
export function walkSwitchTree(nodes, root, state, stopGroup = 0) {
  let id = root;
  for (let depth = 0; depth < 8; depth++) {
    const n = nodes[id];
    if (!n) return 0;
    if (n.type !== "switch" || (stopGroup && n.groups.includes(stopGroup))) return id;
    const values = n.groups.map((g) => state[g] ?? 0);
    let best = 0;
    let bestScore = -1;
    for (const [keys, value] of n.paths || []) {
      let score = 0;
      let ok = true;
      for (let i = 0; i < keys.length; i++) {
        if (keys[i] === values[i]) score++;
        else if (keys[i] !== 0) { ok = false; break; }
      }
      if (ok && score > bestScore) { best = value; bestScore = score; }
    }
    if (!best) return 0;
    id = best;
  }
  return 0;
}

const REPEAT = Symbol("repeat"); // marks, between segments, the start of each round of an endless playlist item

// the playlist is stored in pre-order, each item with its child count
function playlistTree(n) {
  let pos = 0;
  const build = () => {
    const item = n.playlist[pos++];
    const kids = [];
    for (let c = 0; c < item.children; c++) kids.push(build());
    return { ...item, kids };
  };
  return build();
}

// seconds between a segment's entry and exit cue
function segmentSeconds(nodes, sid) {
  const s = nodes[sid];
  if (!s) return 0;
  const marks = s.markers && s.markers.length >= 2 ? s.markers : [0, s.duration];
  return Math.max(0, (marks[marks.length - 1] - marks[0]) / 1000);
}

/**
 * One pass of a piece as a seek bar shows it: its segments with their start positions (seconds), and loopStart,
 * the position the piece jumps back to when it repeats (-1 when it plays once). A step or random step container
 * shows one child per round, as it plays.
 */
export function musicTimeline(nodes, id) {
  const out = { parts: [], total: 0, loopStart: -1 };
  const n = nodes && nodes[id];
  if (!n) return out;
  const add = (sid) => {
    const len = segmentSeconds(nodes, sid);
    out.parts.push({ seg: sid, at: out.total, len });
    out.total += len;
  };
  if (n.type === "segment") { add(Number(id)); return out; }
  if (n.type !== "playlist" || !n.playlist || !n.playlist.length) return out;
  const walk = (item, depth) => {
    if (item.loop === 0 && out.loopStart < 0) out.loopStart = out.total;
    const times = item.loop === 0 ? 1 : Math.max(1, item.loop);
    for (let i = 0; i < times && depth < 8; i++) {
      if (item.segment) { add(item.segment); continue; }
      if (!item.kids.length) return;
      if (item.rsType === 1 || item.rsType === 3) walk(item.kids[i % item.kids.length], depth + 1);
      else for (const kid of item.kids) walk(kid, depth + 1);
    }
  };
  walk(playlistTree(n), 0);
  return out;
}

function fadeCurve(curve, rising) {
  const shape = FADE_OUT_SHAPES[curve] || FADE_OUT_SHAPES[4];
  const out = new Float32Array(33);
  for (let i = 0; i <= 32; i++) out[i] = Math.max(0, shape(rising ? 1 - i / 32 : i / 32));
  return out;
}

const u32 = (i) => (i === -1 ? -1 : i >>> 0); // rule ids are stored signed; -1 is "any"

export class WwiseMusicPlayer {
  constructor(loadGraph) {
    this.loadGraph = loadGraph;
    this.nodes = null;
    this.ctx = null;
    this.out = null;
    this.media = new Map();
    this.voices = [];
    this.current = null;
    this.wantId = null;
    this.token = 0;
    this.timer = 0;
    this.pausedAt = null;
    this.waiting = null; // a voice ready to start while paused
    this.steps = new Map(); // step containers remember their position
    this.lastRandom = new Map();
  }

  get active() {
    return this.wantId !== null;
  }

  connect(ctx, destination) {
    if (this.ctx === ctx && this.destination === destination) return;
    this.stop(0);
    this.ctx = ctx;
    this.destination = destination;
    this.out = ctx.createGain();
    this.out.connect(destination);
    this.media.clear();
  }

  ensureGraph() {
    if (this.nodes) return Promise.resolve(true);
    return this.loadGraph().then((g) => {
      if (g && g.nodes) this.nodes = g.nodes;
      return Boolean(this.nodes);
    });
  }

  /** Walk the decision trees from the world music root; 0 when nothing is assigned (silence). */
  resolve(world, type, phase) {
    if (!this.nodes) return 0;
    const state = {
      [GROUP_WORLD]: wwiseHash(world),
      [GROUP_TYPE]: wwiseHash(`Music_${type}`),
      [GROUP_PHASE]: PHASE_STATES[phase] ?? PHASE_STATES.gamestart,
      [GROUP_GENRE]: GENRE_NONE, // jam music keeps the event tables; without a jam the genre is "none"
    };
    return walkSwitchTree(this.nodes, WORLD_MUSIC_ROOT, state);
  }

  /** Switch to a playlist/segment node (0 = silence) following the transition rules. */
  play(id) {
    if (!this.ctx || !this.nodes) return;
    if (id === this.wantId) return;
    this.wantId = id;
    if (this.waiting) { this._dispose(this.waiting); this.waiting = null; }
    const token = ++this.token;
    const voice = id ? this._createVoice(id) : null;
    if (!voice || !voice.pending) { // nothing assigned: the music stops, following the rules
      if (voice) this._dispose(voice);
      if (this.current && !this.current.dead) {
        const rule = this._rule(this.current.id, 0);
        this._fadeOut(this.current, rule, this._syncTime(this.current, rule));
      }
      this.current = null;
      return;
    }
    voice.pending.ready.then(() => {
      if (token !== this.token) { this._dispose(voice); return; }
      if (this.pausedAt !== null) { this.waiting = voice; return; }
      this._enter(voice);
    });
  }

  pause() {
    if (!this.ctx || this.pausedAt !== null) return;
    this.pausedAt = this.ctx.currentTime;
    for (const v of [...this.voices]) {
      if (v !== this.current) this._dispose(v); // a fading-out tail just stops
      else this._stopSources(v);
    }
  }

  resume() {
    if (!this.ctx || this.pausedAt === null) return;
    const shift = this.ctx.currentTime - this.pausedAt;
    this.pausedAt = null;
    const v = this.current;
    if (v && this.voices.includes(v)) {
      v.startAt += shift;
      for (const seg of v.segments) {
        seg.T0 += shift;
        seg.exitT += shift;
        this._scheduleClips(v, seg);
      }
      this._startTimer();
    }
    if (this.waiting) {
      const w = this.waiting;
      this.waiting = null;
      this._enter(w);
    }
  }

  /** A one-off piece outside the world music tree (the prize pickup jingle): the world music stops, this plays once. */
  jingle(id, stopAfterSec) {
    this.stop(0.05);
    if (!this.ctx || !this.nodes || !id) return;
    this.wantId = id; // counts as playing, so leaving the battle stops it
    const token = this.token;
    const voice = this._createVoice(id);
    if (!voice.pending) { this._dispose(voice); return; }
    voice.pending.ready.then(() => {
      if (token !== this.token) { this._dispose(voice); return; }
      this._enter(voice);
      this._fadeOut(voice, { from: { time: 0, offset: 0, curve: 4 } }, voice.startAt + stopAfterSec);
    });
  }

  /** Stop_Music_World: everything stops and the next play() starts afresh. */
  stop(fadeSec = 0.05) {
    this.token++;
    this.wantId = null;
    this.current = null;
    this.waiting = null;
    this.pausedAt = null;
    this.steps.clear();
    this.lastRandom.clear();
    for (const v of [...this.voices]) {
      if (fadeSec > 0.01 && this.ctx) {
        this._fadeOut(v, { from: { time: fadeSec * 1000, offset: fadeSec * 1000, curve: 4 } }, this.ctx.currentTime);
      } else {
        this._dispose(v);
      }
    }
  }

  timeline(id) {
    return musicTimeline(this.nodes, id);
  }

  /** Where the current piece is: { at, total, loopStart } in seconds of the round playing now (null if nothing). */
  position() {
    const v = this.current;
    if (!v || !this.ctx || !v.segments.length) return null;
    const { seg, t } = this._playing(v);
    const { total, loopStart } = seg.entry.line;
    return { at: seg.entry.at + Math.max(0, Math.min(t, seg.exitT) - seg.T0), total, loopStart };
  }

  _playing(v) {
    const t = this.pausedAt !== null ? this.pausedAt : this.ctx.currentTime;
    let seg = v.segments[0];
    for (const s of v.segments) if (s.T0 <= t + 0.001) seg = s;
    return { seg, t };
  }

  /**
   * Jump to `fraction` (0..1) of the round that is playing, or of a new round of piece `id` when it is not playing.
   * No transition rule: seeking belongs to the music room, not to the game's music logic.
   */
  seek(id, fraction) {
    if (!this.ctx || !this.nodes || !id || !this.nodes[id]) return Promise.resolve(false);
    const cur = this.current && this.current.id === id && !this.current.dead && this.current.segments.length
      ? this.current : null;
    const plan = cur ? { ...cur.plan } : this._makePlan(id);
    if (!cur) this._planRound(plan);
    const line = cur ? this._playing(cur).seg.entry.line : plan.queue[0] && plan.queue[0].line;
    if (!line || !line.parts.length) return Promise.resolve(false);
    const at = Math.max(0, Math.min(line.total - 0.05, (Number(fraction) || 0) * line.total));
    let k = line.parts.findIndex((p) => at < p.at + p.len);
    if (k < 0) k = line.parts.length - 1;
    // the rest of this round from there, then the later rounds already decided
    const ahead = cur ? [...cur.segments.map((s) => s.entry), cur.pending && cur.pending.entry, ...cur.plan.queue] : [];
    plan.queue = [
      ...line.parts.slice(k).map((p) => ({ ...p, line })),
      ...ahead.filter((e) => e && e.line.round > line.round),
    ];
    const voice = this._createVoice(id, plan);
    const first = voice.pending;
    this.wantId = id;
    const token = ++this.token;
    if (this.waiting) { this._dispose(this.waiting); this.waiting = null; }
    return first.ready.then(() => {
      if (token !== this.token) { this._dispose(voice); return false; }
      for (const v of [...this.voices]) this._dispose(v);
      const paused = this.pausedAt !== null;
      const now = paused ? this.pausedAt : this.ctx.currentTime + 0.05;
      const T0 = now - Math.max(0, at - first.entry.at);
      voice.startAt = T0 - first.entry.at;
      this.voices.push(voice);
      if (paused) voice.segments.push(this._segment(first, T0, true)); // resume() schedules it
      else this._schedule(voice, first, T0, true);
      voice.pending = this._nextPending(voice);
      this.current = voice;
      this._startTimer();
      return true;
    });
  }

  // the segments decided but not started yet; every entry knows the timeline of its round
  _makePlan(id) {
    return { iter: this._segments(id), queue: [], lead: null, done: false, round: 0 };
  }

  // Decides the next round of a piece (the first time: the lead-in and the first round of the part that repeats), so
  // the seek bar shows what will be heard even when a random or step container picks a branch.
  _planRound(plan) {
    const first = plan.lead === null;
    const lead = first ? [] : plan.lead;
    const body = [];
    let repeating = !first;
    for (let guard = 0; guard < 500; guard++) {
      const next = plan.iter.next();
      if (next.done) { plan.done = true; break; }
      if (next.value === REPEAT) {
        if (body.length) break; // the next round starts here
        repeating = true;
        continue;
      }
      (repeating ? body : lead).push(next.value);
    }
    plan.lead = lead;
    const line = { parts: [], total: 0, loopStart: -1, round: plan.round++ };
    for (const sid of [...lead, ...body]) {
      const len = segmentSeconds(this.nodes, sid);
      line.parts.push({ sid, at: line.total, len });
      line.total += len;
    }
    if (body.length) line.loopStart = line.parts[lead.length].at;
    plan.queue.push(...line.parts.slice(first ? 0 : lead.length).map((p) => ({ ...p, line })));
  }

  _createVoice(id, plan = this._makePlan(id)) {
    const gain = this.ctx.createGain();
    gain.connect(this.out);
    const voice = {
      id, gain, plan, segments: [], sources: new Set(), startAt: 0, stopAt: Infinity, pending: null, dead: false,
    };
    voice.pending = this._nextPending(voice);
    return voice;
  }

  _nextPending(voice) {
    const plan = voice.plan;
    if (!plan.queue.length && !plan.done) this._planRound(plan);
    const entry = plan.queue.shift();
    if (!entry) return null;
    const info = this._segmentInfo(entry.sid);
    const pending = { entry, info, isReady: false };
    pending.ready = Promise.all(info.clips.map((c) => this._load(c.media).then((buf) => { c.buffer = buf; })))
      .then(() => { pending.isReady = true; });
    return pending;
  }

  _enter(voice) {
    const now = this.ctx.currentTime;
    let from = this.current && this.current !== voice && !this.current.dead ? this.current : null;
    // a voice still waiting for its sync point has not been heard yet: drop it
    if (from && from.startAt > now + 0.01) { this._dispose(from); from = null; }
    const rule = from ? this._rule(from.id, voice.id) : null;
    const preEntry = rule && rule.to && rule.to.preEntry === false ? 0 : voice.pending.info.entry / 1000;
    const at = from ? this._syncTime(from, rule, preEntry + STREAM_BUFFER) : now + 0.05;
    voice.startAt = at;
    this.voices.push(voice);
    this._schedule(voice, voice.pending, at, rule && rule.to && rule.to.preEntry === false);
    voice.pending = this._nextPending(voice);
    if (rule && rule.to && rule.to.time > 0) {
      try { voice.gain.gain.setValueCurveAtTime(fadeCurve(rule.to.curve, true), at, rule.to.time / 1000); } catch (_e) {}
    }
    if (from) this._fadeOut(from, rule, at);
    this.current = voice;
    this._startTimer();
  }

  _segment(pending, T0, skipPreEntry) {
    const { info, entry } = pending;
    return { info, entry, T0, exitT: T0 + Math.max(0.05, (info.exit - info.entry) / 1000), skipPreEntry };
  }

  _schedule(voice, pending, T0, skipPreEntry = false) {
    const seg = this._segment(pending, T0, skipPreEntry);
    voice.segments.push(seg);
    this._scheduleClips(voice, seg);
  }

  _scheduleClips(voice, seg) {
    const now = this.ctx.currentTime;
    for (const c of seg.info.clips) {
      if (!c.buffer) continue;
      const clipStart = seg.T0 + (c.playAt + c.beginTrim - seg.info.entry) / 1000;
      let at = clipStart;
      let offset = c.beginTrim / 1000;
      let dur = (c.end - c.beginTrim) / 1000;
      const from = seg.skipPreEntry ? Math.max(now, seg.T0) : now;
      if (at < from) { offset += from - at; dur -= from - at; at = from; }
      dur = Math.min(dur, c.buffer.duration - offset);
      if (dur <= 0.005 || at >= voice.stopAt) continue;
      const src = this.ctx.createBufferSource();
      src.buffer = c.buffer;
      let node = this.ctx.createGain();
      node.gain.value = c.gain;
      src.connect(node);
      const chainNodes = [node];
      for (const auto of c.automation) {
        let next;
        if (auto.type === 1) { // low-pass, e.g. the minigame seed chooser music sweeping muffled -> open -> muffled
          next = this.ctx.createBiquadFilter();
          next.type = "lowpass";
          next.Q.value = LPF_Q_DB;
          this._automateLowPass(next.frequency, auto, clipStart);
        } else {
          next = this.ctx.createGain();
          this._automate(next.gain, auto, clipStart);
        }
        node.connect(next);
        node = next;
        chainNodes.push(next);
      }
      node.connect(voice.gain);
      src.start(at, offset, dur);
      if (voice.stopAt < Infinity) src.stop(voice.stopAt);
      voice.sources.add(src);
      src.onended = () => {
        voice.sources.delete(src);
        for (const g of chainNodes) { try { g.disconnect(); } catch (_e) {} }
      };
    }
  }

  // clip automation type 1: points are Wwise low-pass values 0..100, linear between points (curve 4), which is an
  // exponential ramp of the cutoff frequency
  _automateLowPass(param, auto, clipStart) {
    let prev = null;
    for (const [x, v, interp] of auto.points) {
      const t = Math.max(0, clipStart + x);
      const hz = lowPassCutoffHz(v, this.ctx.sampleRate / 2);
      if (prev === null || prev === 9) param.setValueAtTime(hz, t);
      else param.exponentialRampToValueAtTime(hz, t);
      prev = interp;
    }
  }

  // clip automation: type 0 volume (Wwise dB scaling: linear gain 1+v), 3 fade-in / 4 fade-out (gain 0..1)
  _automate(param, auto, clipStart) {
    if (![0, 3, 4].includes(auto.type)) return; // 2 is high-pass (no music track here uses it)
    const gainOf = (v) => (auto.type === 0 ? (v < 0 ? 1 + v : 1 / (1 - Math.min(v, 0.999))) : v);
    let prev = null;
    for (const [x, v, interp] of auto.points) {
      const t = Math.max(0, clipStart + x);
      if (!prev) param.setValueAtTime(gainOf(v), t);
      else if (prev === 9) param.setValueAtTime(gainOf(v), t); // constant: jump at this point
      else param.linearRampToValueAtTime(gainOf(v), t);
      prev = interp;
    }
  }

  _fadeOut(voice, rule, at) {
    const now = this.ctx.currentTime;
    const f = (rule && rule.from) || {};
    // The bank stores a fade time and offset; taken as: the fade ends `offset` after the sync point (inferred)
    const end = Math.max(now + 0.02, at + (f.offset || 0) / 1000);
    const start = Math.max(now, end - (f.time || 0) / 1000);
    try {
      voice.gain.gain.cancelScheduledValues(start);
      voice.gain.gain.setValueCurveAtTime(fadeCurve(f.curve, false), start, Math.max(0.01, end - start));
    } catch (_e) {}
    voice.stopAt = end;
    voice.pending = null;
    for (const s of voice.sources) { try { s.stop(end); } catch (_e) {} }
    this._startTimer();
  }

  _syncTime(voice, rule, lead = 0) {
    const now = this.ctx.currentTime + 0.05 + lead;
    const seg = voice.segments.find((s) => s.T0 <= now && now < s.exitT) || voice.segments[voice.segments.length - 1];
    if (!seg) return now;
    const sync = (rule && rule.from && rule.from.sync) || 0;
    const m = this._meter(seg.info.id);
    const beat = (60 / (m.tempo || 120)) * (4 / (m.beatValue || 4));
    const onGrid = (step, origin) => Math.max(now, Math.min(seg.exitT, origin + Math.ceil((now - origin) / step - 1e-6) * step));
    if (sync === 1) return onGrid((m.gridPeriod || 1000) / 1000, seg.T0 + (m.gridOffset || 0) / 1000);
    if (sync === 2) return onGrid(beat * (m.beats || 4), seg.T0);
    if (sync === 3) return onGrid(beat, seg.T0);
    if (sync === 4 || sync === 5) {
      const marks = sync === 5 ? seg.info.markers.slice(1, -1) : seg.info.markers;
      const hit = marks.map((ms) => seg.T0 + (ms - seg.info.entry) / 1000).find((t) => t >= now);
      return hit !== undefined ? hit : Math.max(now, seg.exitT);
    }
    if (sync === 6 || sync === 7) return Math.max(now, seg.exitT);
    return now;
  }

  _chain(id) {
    const out = [];
    let x = Number(id);
    while (x && this.nodes[x] && out.length < 16) {
      out.push(x);
      x = this.nodes[x].parent;
    }
    return out;
  }

  // rules of the switch container that handles the change; in Wwise the lower (later) rule wins
  _rule(fromId, toId) {
    const from = this._chain(fromId);
    const to = toId ? this._chain(toId) : [];
    const sw = from.find((x) => this.nodes[x].type === "switch" && (!toId || to.includes(x)));
    let pick = null;
    for (const r of (sw && this.nodes[sw].rules) || []) {
      const src = r.src.map(u32);
      const dst = r.dst.map(u32);
      if ((src.includes(-1) || src.some((i) => from.includes(i))) && (dst.includes(-1) || dst.some((i) => to.includes(i)))) pick = r;
    }
    return pick || { from: { time: 0, offset: 0, curve: 4, sync: 0 } };
  }

  _meter(id) {
    for (const x of this._chain(id)) if (this.nodes[x].meter) return this.nodes[x].meter;
    return { tempo: 120, beats: 4, beatValue: 4, gridPeriod: 2000, gridOffset: 0 };
  }

  _volume(id) {
    let db = 0;
    for (const x of this._chain(id)) db += Number((this.nodes[x].props || {})["0"] || 0); // property 0 = volume (dB)
    return 10 ** (db / 20);
  }

  _segmentInfo(id) {
    const s = this.nodes[id];
    const markers = s.markers && s.markers.length >= 2 ? s.markers : [0, s.duration];
    const clips = [];
    for (const tid of s.children || []) {
      const t = this.nodes[tid];
      if (!t || !t.clips) continue;
      let sub = null;
      if (t.trackType === 1 && t.subtracks > 1) sub = Math.floor(Math.random() * t.subtracks); // random track
      const gain = this._volume(tid);
      t.clips.forEach((c, i) => {
        if (sub !== null && c.sub !== sub) return;
        clips.push({
          media: c.media, playAt: c.playAt, beginTrim: c.beginTrim, end: c.srcDuration + c.endTrim, gain,
          automation: (t.automation || []).filter((a) => a.clip === i), buffer: null,
        });
      });
    }
    return { id: Number(id), entry: markers[0], exit: markers[markers.length - 1], markers, clips };
  }

  *_segments(id) {
    const n = this.nodes[id];
    if (!n) return;
    if (n.type === "segment") { yield Number(id); return; }
    if (n.type !== "playlist" || !n.playlist || !n.playlist.length) return;
    yield* this._playItem(this._playlistTree(n));
  }

  _playlistTree(n) {
    return playlistTree(n);
  }

  // AkMusicRanSeqPlaylistItem: loop 0 = forever; rsType 0 sequence, 1 step sequence, 2 random, 3 step random
  *_playItem(item) {
    const times = item.loop === 0 ? Infinity : Math.max(1, item.loop);
    for (let i = 0; i < times; i++) {
      if (item.loop === 0) yield REPEAT; // a new round of the part that repeats for ever
      if (item.segment) { yield item.segment; continue; }
      const kids = item.kids;
      if (!kids.length) return;
      if (item.rsType === 1) {
        const k = this.steps.get(item.item) || 0;
        this.steps.set(item.item, k + 1);
        yield* this._playItem(kids[k % kids.length]);
      } else if (item.rsType === 3) {
        let k = Math.floor(Math.random() * kids.length);
        if (item.avoid && kids.length > 1 && k === this.lastRandom.get(item.item)) k = (k + 1) % kids.length;
        this.lastRandom.set(item.item, k);
        yield* this._playItem(kids[k]);
      } else if (item.rsType === 2) {
        for (const kid of kids.slice().sort(() => Math.random() - 0.5)) yield* this._playItem(kid);
      } else {
        for (const kid of kids) yield* this._playItem(kid);
      }
    }
  }

  _load(mediaId) {
    if (!this.media.has(mediaId)) {
      const ctx = this.ctx;
      const job = fetch(`/api/audio/wem/${mediaId}.wav`)
        .then((r) => {
          if (!r.ok || (r.headers.get("content-type") || "").includes("text/html")) throw new Error("missing");
          return r.arrayBuffer();
        })
        .then((ab) => ctx.decodeAudioData(ab))
        .then((buf) => {
          // the stems have more than two channels: keep the first two (no 5.1 downmix)
          if (buf.numberOfChannels <= 2) return buf;
          const st = ctx.createBuffer(2, buf.length, buf.sampleRate);
          st.copyToChannel(buf.getChannelData(0), 0);
          st.copyToChannel(buf.getChannelData(1), 1);
          return st;
        })
        .catch(() => { this.media.delete(mediaId); return null; });
      this.media.set(mediaId, job);
    }
    return this.media.get(mediaId);
  }

  _startTimer() {
    if (!this.timer && this.voices.length) this.timer = setInterval(() => this._pump(), 100);
  }

  _pump() {
    if (!this.ctx || this.pausedAt !== null) return;
    const now = this.ctx.currentTime;
    for (const v of [...this.voices]) {
      if (now >= v.stopAt) { this._dispose(v); continue; }
      v.segments = v.segments.filter((s) => s.exitT + 6 > now);
      const last = v.segments[v.segments.length - 1];
      if (v.pending && v.pending.isReady && last && last.exitT - now < LOOKAHEAD) {
        this._schedule(v, v.pending, Math.max(last.exitT, now + 0.02)); // next segment's entry cue on this exit cue
        v.pending = this._nextPending(v);
      }
      if (!v.pending && !v.sources.size) this._dispose(v); // a one-shot has finished
    }
    if (!this.voices.length) { clearInterval(this.timer); this.timer = 0; }
  }

  _stopSources(voice) {
    for (const s of voice.sources) { s.onended = null; try { s.stop(0); } catch (_e) {} try { s.disconnect(); } catch (_e) {} }
    voice.sources.clear();
  }

  _dispose(voice) {
    this._stopSources(voice);
    try { voice.gain.disconnect(); } catch (_e) {}
    const i = this.voices.indexOf(voice);
    if (i >= 0) this.voices.splice(i, 1);
    voice.pending = null;
    voice.dead = true; // a finished one-shot stays `current`, so the same node is not started again
  }
}
