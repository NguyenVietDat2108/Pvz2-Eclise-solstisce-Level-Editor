"""Exact reader of the Wwise v112 sound-effect graph in the OBB soundbanks.

Every event of every bank with its actions, and every sound / random / switch / blend / mixer node they reach, for the
browser's sound engine (static/engine/audio/WwiseSfxEngine.mjs). Music nodes stay with wwise_music.py.

Layouts follow libPVZ2.so: CAkParameterNodeBase 0x1869930 / 0x1867260, CAkRanSeqCntr 0x187a4fc, CAkSwitchCntr
0x1897ae0, CAkLayerCntr 0x1845484, CAkAction 0x18bfd58, STMG 0x1828c6c. A node counts only when its last byte is read.

    python wwise_sfx.py <bank folder> [event name ...]   prints how each event plays (all events when none is named)
"""
import json
import os
import re
import struct
import sys

from wwise_music import BANK_PRIORITY, _Reader, _source_data, fnv1, read_bank

# AkPropID of the node properties the sound engine uses
P_VOLUME, P_PITCH, P_LPF, P_HPF, P_MAKEUP, P_LOOP, P_INITIAL_DELAY = 0x00, 0x02, 0x03, 0x04, 0x21, 0x3A, 0x3B
KEEP_PROPS = {P_VOLUME: "vol", P_PITCH: "pitch", P_MAKEUP: "gain", P_INITIAL_DELAY: "delay"}
# property -> RTPC parameter (table at 0x1c801a0): volume 0, pitch 2, initial delay 6
KEEP_RTPC = {0: "vol", 2: "pitch", 6: "delay"}
# action properties (0x18bfc38, 0x18c161c)
A_DELAY, A_FADE, A_PROBABILITY = 0x0E, 0x0F, 0x10
MUSIC_TYPES = (10, 11, 12, 13)


def _curve_points(r, count):
    return [[r.f32(), r.f32(), r.u32()] for _ in range(count)]


def _base(r, feedback):
    """CAkParameterNodeBase::SetNodeBaseParams, keeping what changes how the sound is heard."""
    r.u8()
    nfx = r.u8()
    if nfx:
        r.p += 1 + nfx * 7
    r.u8()
    r.u32()  # OverrideBusId
    node = {}
    parent = r.u32()
    if parent:
        node["parent"] = parent
    r.u8()
    ids = [r.u8() for _ in range(r.u8())]
    for pid in ids:
        value = r.s32() if pid == P_LOOP else r.f32()
        if pid == P_LOOP:
            node["loop"] = value
        elif pid in KEEP_PROPS and value:
            node[KEEP_PROPS[pid]] = value
    ids = [r.u8() for _ in range(r.u8())]
    for pid in ids:
        pair = [r.s32(), r.s32()] if pid == P_LOOP else [r.f32(), r.f32()]
        if pid == P_LOOP:
            node["loopRand"] = pair
        elif pid in KEEP_PROPS:
            node[KEEP_PROPS[pid] + "Rand"] = pair
    bits_pos = r.u8()
    if (bits_pos & 0x01) and (bits_pos & 0x08):
        mode = r.u8()
        r.u32()
        if ((mode & 0x03) << 2) != 4:
            r.u8()
            r.u32()
            vertices = r.u32()
            r.p += vertices * 16
            items = r.u32()
            r.p += items * 20
    if r.u8() & 0x08:
        r.p += 16
    bits = r.u8()
    r.u8()
    limit = r.u16()
    r.p += 2
    if limit:
        # bit 0 kill newest, bit 2 counted over the whole game instead of per object
        node["limit"] = [limit, 1 if bits & 0x01 else 0, 1 if bits & 0x04 else 0]
    if bits & 0x08:
        node["ownLimit"] = 1  # the parents' limits do not apply
    states = []
    for _ in range(r.u32()):
        group = r.u32()
        r.u8()
        for _s in range(r.u16()):
            state = r.u32()
            states.append([group, state, r.u32()])
    if states:
        node["states"] = states
    rtpc = []
    for _ in range(r.u16()):
        param_id = r.u32()
        r.u8()
        accum = r.u8()
        target = r.u8()
        r.u32()
        scaling = r.u8()
        points = _curve_points(r, r.u16())
        if target in KEEP_RTPC:
            rtpc.append({"id": param_id, "to": KEEP_RTPC[target], "mul": 1 if accum == 2 else 0, "scale": scaling,
                         "points": points})
    if rtpc:
        node["rtpc"] = rtpc
    if feedback:
        r.u32()
    return node


def _children(r):
    return [r.u32() for _ in range(r.u32())]


def _sound(r, feedback):
    media = _source_data(r)
    node = _base(r, feedback)
    node.update({"type": "sound", "media": media})
    return node


def _random(r, feedback):
    node = _base(r, feedback)
    node["type"] = "random"
    loop, loop_min, loop_max = r.u16(), r.s16(), r.s16()
    time, time_min, time_max = r.f32(), r.f32(), r.f32()
    avoid = r.u16()
    transition, shuffle, sequence, bits = r.u8(), r.u8(), r.u8(), r.u8()
    node["children"] = _children(r)
    node["playlist"] = [[r.u32(), r.s32()] for _ in range(r.u16())]
    node.update({"plays": loop, "avoid": avoid, "trans": transition, "shuffle": shuffle, "sequence": sequence,
                 "weighted": bits & 1, "reset": bits >> 1 & 1, "backward": bits >> 2 & 1,
                 "continuous": bits >> 3 & 1, "shared": bits >> 4 & 1})
    if loop_min or loop_max:
        node["playsRand"] = [loop_min, loop_max]
    if time or time_min or time_max:
        node["transMs"] = [time, time_min, time_max]
    return node


def _switch(r, feedback):
    node = _base(r, feedback)
    r.u8()
    group, default = r.u32(), r.u32()
    r.u8()  # continuous validation
    node["children"] = _children(r)
    mapping = {}
    for _ in range(r.u32()):
        value = r.u32()
        mapping[str(value)] = [r.u32() for _ in range(r.u32())]
    skip = r.u32() * 14
    r.p += skip
    node.update({"type": "switch", "group": group, "default": default, "map": mapping})
    return node


def _mixer(r, feedback):
    node = _base(r, feedback)
    _children(r)
    node["type"] = "mixer"
    return node


def _layer(r, feedback):
    node = _base(r, feedback)
    node.update({"type": "layer", "children": _children(r)})
    blends = []
    for _ in range(r.u32()):
        r.u32()  # layer id
        for _t in range(r.u16()):
            r.p += 12
            points = r.u16()
            r.p += points * 12
        param_id = r.u32()
        r.u8()
        for _a in range(r.u32()):
            child = r.u32()
            points = _curve_points(r, r.u32())
            if points:
                blends.append({"id": param_id, "child": child, "points": points})
    if blends:
        node["blend"] = blends
    return node


PARSERS = {2: _sound, 5: _random, 6: _switch, 7: _mixer, 9: _layer}


def _parse_node(otype, payload, feedback):
    r = _Reader(payload)
    node = PARSERS[otype](r, feedback)
    if r.p != len(payload):
        raise ValueError(f"type {otype}: read {r.p} of {len(payload)} bytes")
    return node


def _state_props(payload):
    r = _Reader(payload)
    ids = [r.u8() for _ in range(r.u8())]
    values = [r.f32() for _ in ids]
    return {KEEP_PROPS[i]: v for i, v in zip(ids, values) if i in KEEP_PROPS}


def _action(payload):
    r = _Reader(payload)
    kind, target, is_bus = r.u16(), r.u32(), r.u8()
    ids = [r.u8() for _ in range(r.u8())]
    values = {}
    for pid in ids:
        values[pid] = r.f32() if pid == A_PROBABILITY else r.s32()
    ids = [r.u8() for _ in range(r.u8())]
    ranged = {pid: [r.s32(), r.s32()] for pid in ids}
    high = kind >> 8
    act = {"kind": kind}
    if high in (0x04, 0x05):
        act = {"act": "play", "target": target}
    elif high in (0x01, 0x02, 0x03):
        act = {"act": {1: "stop", 2: "pause", 3: "resume"}[high], "target": target}
        if kind & 0xFF in (0x04, 0x05, 0x08, 0x09):
            act["all"] = 1
        if kind & 0xFF in (0x03, 0x05, 0x09):
            act["own"] = 1  # only on the object that posts the event
    elif high == 0x1C:
        act = {"act": "break", "target": target}
    elif kind in (0x1204, 0x1901):
        group, value = struct.unpack_from("<II", payload, len(payload) - 8)
        act = {"act": "set", "group": group, "value": value}
    elif high in (0x20, 0x21):
        act = {"act": "event", "target": target}
    if is_bus:
        act["bus"] = 1
    for pid, name in ((A_DELAY, "delay"), (A_FADE, "fade")):
        if values.get(pid):
            act[name] = values[pid]
        if pid in ranged and any(ranged[pid]):
            act[name + "Rand"] = ranged[pid]
    if A_PROBABILITY in values:
        act["chance"] = values[A_PROBABILITY]
    return act


def _settings(path):
    """STMG chunk of INIT.BNK: game parameter defaults and the switch groups driven by a game parameter."""
    out = {"params": {}, "paramSwitches": {}, "maxVoices": 0}
    try:
        with open(path, "rb") as fh:
            data = fh.read()
    except OSError:
        return out
    pos, body = 0, b""
    while pos + 8 <= len(data):
        tag, size = data[pos:pos + 4], struct.unpack_from("<I", data, pos + 4)[0]
        if tag == b"STMG":
            body = data[pos + 8:pos + 8 + size]
            break
        pos += 8 + size
    for type_byte in (1, 0):  # the byte that says what drives the switch group
        try:
            r = _Reader(body)
            r.f32()
            max_voices = r.u16()
            for _ in range(r.u32()):
                r.p += 8
                skip = r.u32() * 12
                r.p += skip
            switches = {}
            for _ in range(r.u32()):
                group, param_id = r.u32(), r.u32()
                r.p += type_byte
                points = [[r.f32(), r.u32(), r.u32()] for _p in range(r.u32())]
                if points:
                    switches[str(group)] = {"id": param_id, "points": points}
            params = {}
            for _ in range(r.u32()):
                param_id, value = r.u32(), r.f32()
                r.p += 13
                params[str(param_id)] = value
        except struct.error:
            continue
        if r.p == len(body):
            return {"params": params, "paramSwitches": switches, "maxVoices": max_voices}
    return out


def load_objects(bank_dir):
    """{object id: (type, payload, feedback flag)}, keeping the first loaded copy like the engine."""
    names = sorted(f for f in os.listdir(bank_dir) if f.upper().endswith(".BNK"))
    order = [f for f in BANK_PRIORITY if f in names] + [f for f in names if f not in BANK_PRIORITY]
    objects = {}
    for fname in order:
        try:
            items, feedback = read_bank(os.path.join(bank_dir, fname))
        except (OSError, struct.error, IndexError):
            continue
        for oid, otype, payload in items:
            objects.setdefault(oid, (otype, payload, feedback))
    return objects


def posted_events(engine_dir):
    """Event names written in the sandbox engine, and the ones it stops by their play name (stopSfx)."""
    names, by_name = set(), set()
    for folder, _dirs, files in os.walk(engine_dir or ""):
        for fname in files:
            if not fname.endswith(".mjs"):
                continue
            with open(os.path.join(folder, fname), encoding="utf-8") as fh:
                text = fh.read()
            if ".referencedClipsAndEvents" not in text:  # a list the class never reads posts nothing
                text = re.sub(r"referencedClipsAndEvents: ?\[[^\]]*\]", "", text)
            names.update(re.findall(r"[\"'`]((?:Play|Stop)_\w+)[\"'`]", text))
            by_name.update(re.findall(r"[sS]topSfx\([\"'](Play_\w+)[\"']", text))
    return names, by_name


def _lineage(graph, oid):
    seen = set()
    while oid and oid not in seen:
        seen.add(oid)
        oid = graph["nodes"].get(str(oid), {}).get("parent")
    return seen


def _subtree(graph, oid, seen=None):
    seen = set() if seen is None else seen
    if oid not in seen:
        seen.add(oid)
        for child in graph["nodes"].get(str(oid), {}).get("children", []):
            _subtree(graph, child, seen)
    return seen


def stoppers(graph, name, names):
    """The events among names whose Stop actions end what this event plays."""
    targets = [a["target"] for a in graph["events"].get(str(fnv1(name)), []) if a.get("act") == "play"]
    reach = set()
    for target in targets:
        reach |= _lineage(graph, target) | _subtree(graph, target)
    return sorted(n for n in names if n != name and any(
        a.get("act") in ("stop", "break") and a["target"] in reach for a in graph["events"].get(str(fnv1(n)), [])))


def build_sfx_graph(bank_dir, engine_dir=None):
    """engine_dir: the sandbox engine sources. An endless sound loops for real only when that code also stops it."""
    objects = load_objects(bank_dir)
    events, queue, skipped = {}, [], {}
    for oid, (otype, payload, _feedback) in objects.items():
        if otype != 4:
            continue
        actions = []
        for i in range(struct.unpack_from("<I", payload, 0)[0]):
            entry = objects.get(struct.unpack_from("<I", payload, 4 + i * 4)[0])
            if not entry or entry[0] != 3:
                continue
            act = _action(entry[1])
            if act.get("act") == "play":
                target = objects.get(act["target"])
                if not target:
                    continue
                if target[0] in MUSIC_TYPES:
                    act["music"] = 1
                else:
                    queue.append(act["target"])
            actions.append(act)
        events[str(oid)] = actions

    nodes = {}
    while queue:
        oid = queue.pop()
        if not oid or str(oid) in nodes:
            continue
        entry = objects.get(oid)
        if not entry or entry[0] not in PARSERS:
            continue
        try:
            node = _parse_node(*entry)
        except (ValueError, struct.error, IndexError) as exc:
            skipped[str(oid)] = str(exc)
            continue
        nodes[str(oid)] = node
        queue.append(node.get("parent"))
        queue += node.get("children", [])
        states = []
        for group, state, inst in node.pop("states", []):
            holder = objects.get(inst)
            props = _state_props(holder[1]) if holder and holder[0] == 1 else {}
            if props:
                states.append([group, state, props])
        if states:
            node["states"] = states
    graph = {"events": events, "nodes": nodes, "skipped": skipped}
    graph.update(_settings(os.path.join(bank_dir, "INIT.BNK")))
    names, by_name = posted_events(engine_dir)
    graph["endless"] = {str(fnv1(n)): 1 for n in names
                        if is_endless_event(graph, n) and (n in by_name or stoppers(graph, n, names))}
    return graph


# ---------------------------------------------------------------------------------------------------------------------
# Text report

def _is_endless(graph, oid, seen=()):
    node = graph["nodes"].get(str(oid))
    if not node or oid in seen:
        return False
    if node["type"] == "sound":
        return node.get("loop") == 0
    if node["type"] == "random" and node["continuous"] and node["plays"] == 0:
        return True
    return any(_is_endless(graph, c, seen + (oid,)) for c in node.get("children", []))


def _describe(graph, oid, indent, out):
    node = graph["nodes"].get(str(oid))
    pad = "  " * indent
    if not node:
        out.append(f"{pad}{oid}: (not in the graph)")
        return
    extra = {k: v for k, v in node.items() if k not in ("type", "parent", "children", "playlist", "map", "media")}
    head = node["type"] + (f" media {node['media']}" if "media" in node else "")
    out.append(f"{pad}{oid} {head} {json.dumps(extra) if extra else ''}".rstrip())
    for child in node.get("children", []):
        _describe(graph, child, indent + 1, out)


def describe_event(graph, name):
    """How an event plays: its actions and the whole tree under every play target."""
    actions = graph["events"].get(str(fnv1(name)))
    if actions is None:
        return f"{name}: NOT IN THE BANKS"
    out = [f"{name}:"]
    for act in actions:
        out.append("  " + json.dumps(act))
        if act.get("act") == "play" and not act.get("music"):
            _describe(graph, act["target"], 2, out)
    return "\n".join(out)


def is_endless_event(graph, name):
    return any(a.get("act") == "play" and _is_endless(graph, a["target"])
               for a in graph["events"].get(str(fnv1(name)), []))


if __name__ == "__main__":
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    sfx = build_sfx_graph(sys.argv[1])
    print(f"{len(sfx['events'])} events, {len(sfx['nodes'])} nodes, {len(sfx['skipped'])} nodes not read, "
          f"{len(sfx['params'])} game parameters")
    for event_name in sys.argv[2:]:
        print(describe_event(sfx, event_name))
