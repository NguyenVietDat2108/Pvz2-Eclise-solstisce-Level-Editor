"""Exact reader of the Wwise v112 interactive-music graph in the OBB soundbanks.

The layouts follow libPVZ2.so (CAkMusicSwitchCntr / CAkMusicRanSeqCntr / CAkMusicSegment / CAkMusicTrack
SetInitialValues and CAkMusicTransAware::SetMusicTransNodeParams); every node is parsed to its last byte.
build_music_graph() exports the events the sandbox posts, with every node they can reach, for the browser's
music engine (static/engine/audio/WwiseMusicEngine.mjs)."""
import os
import struct

PROP_VOLUME = 0x00
PROP_LOOP = 0x3A

# Events the board posts for music.
MUSIC_EVENTS = [
    "Play_Music_World", "Stop_Music_World",
    "Set_Switch_Music_GameStart", "Set_Switch_Music_HugeWave", "Set_Switch_Music_HugeWave_2",
    "Set_Switch_Music_FinalWave", "Set_Switch_Music_LoseGame", "Set_Switch_Music_WinGame",
    "Play_Zomboss_Music", "Set_Switch_Zomboss_Intro_Dialogue", "Set_Switch_Zomboss_Wave_1",
    "Set_Switch_Zomboss_Wave_2", "Set_Switch_Zomboss_Wave_3", "Set_Switch_Zomboss_Outro_Dialogue",
    "Set_Switch_Zomboss_Win", "Set_Switch_Zomboss_Lose",
    "Play_Zen_Garden_Music", "Stop_Zen_Garden_Music",
    "Play_Eighties_Genre_Transition_PowerBallad", "Play_Eighties_Genre_Transition_SynthPop",
    "Play_Eighties_Genre_Transition_HairMetal", "Play_Eighties_Genre_Transition_Punk",
    "Play_Eighties_Genre_Transition_Rap", "Play_Eighties_Genre_Transition_8bit",
    "Play_Eighties_Genre_Transition_None",
    # LevelSongOverrideProperties "StartEvent"/"StopEvent" (the only one in LEVELMODULES.json)
    "Play_Music_Anniversary", "Stop_Music_Anniversary",
]
# Pieces the board never plays, exported so the editor's music room can list them.
MUSIC_ROOM_EVENTS = [
    "Play_Music_Opening_Splash", "Play_UI_Button_Main_Credits_Release", "Play_Prize_Menu", "Play_PrizePickup",
    "Play_UI_MagicShow_Start", "Play_Joust_Dashboard_Music", "Play_DaveTimeMachine_Underscore",
]
# Action property ids (milliseconds)
PROP_DELAY = 0x0E
PROP_FADE = 0x0F
# Wwise keeps the first loaded copy of an object ID. The engine loads the "WiseAlwaysLoaded" resource group
# (libPVZ2 0xa386a8) in this order; level banks such as LOD_WORLD_SFX.BNK come later.
BANK_PRIORITY = ["INIT.BNK", "AUDIO_ALWAYS_LOADED.BNK", "GLOBAL_DATA.BNK", "LOADDECODE_SFX.BNK",
                 "STREAMINGWAVES.BNK"]


def fnv1(name):
    h = 2166136261
    for c in str(name).lower().encode("utf-8"):
        h = (h * 16777619) & 0xFFFFFFFF
        h ^= c
    return h


class _Reader:
    def __init__(self, data):
        self.b = data
        self.p = 0

    def _get(self, fmt, size):
        v = struct.unpack_from(fmt, self.b, self.p)[0]
        self.p += size
        return v

    def u8(self):
        return self._get("<B", 1)

    def u16(self):
        return self._get("<H", 2)

    def s16(self):
        return self._get("<h", 2)

    def u32(self):
        return self._get("<I", 4)

    def s32(self):
        return self._get("<i", 4)

    def f32(self):
        return self._get("<f", 4)

    def f64(self):
        return self._get("<d", 8)


def _source_data(r):
    plugin = r.u32()
    stream = r.u8()
    sid = r.u32()
    r.u32()
    if stream != 2:
        r.u32()
    r.u32()
    r.u8()
    if (plugin & 0x0F) in (2, 5):
        size = r.u32()  # read first: "r.p += r.u32()" would add to the offset from before the read
        r.p += size
    return sid


def _node_base(r, feedback):
    r.u8()
    nfx = r.u8()
    if nfx:
        r.p += 1 + nfx * 7
    r.u8()
    r.u32()  # OverrideBusId
    parent = r.u32()
    r.u8()
    n = r.u8()
    ids = [r.u8() for _ in range(n)]
    props = {}
    for i in ids:
        props[i] = r.u32() if i == PROP_LOOP else r.f32()
    ranged = r.u8()
    r.p += ranged + ranged * 8
    bits_pos = r.u8()
    if (bits_pos & 0x01) and (bits_pos & 0x08):
        mode = r.u8()
        r.u32()
        if ((mode & 0x03) << 2) != 4:
            r.u8()
            r.u32()
            nv = r.u32()
            r.p += nv * 16
            npl = r.u32()
            r.p += npl * 20
    aux = r.u8()
    if aux & 0x08:
        r.p += 16
    r.p += 6
    states = []
    for _ in range(r.u32()):
        group = r.u32()
        r.u8()
        for _s in range(r.u16()):
            state = r.u32()
            inst = r.u32()
            states.append([group, state, inst])
    for _ in range(r.u16()):
        r.p += 12
        pts = r.u16()
        r.p += pts * 12
    if feedback:
        r.u32()
    return {"parent": parent, "props": props, "states": states}


def _children(r):
    return [r.u32() for _ in range(r.u32())]


def _music_node(r, feedback):
    r.u8()
    node = _node_base(r, feedback)
    node["children"] = _children(r)
    grid_period, grid_offset, tempo = r.f64(), r.f64(), r.f32()
    beats, beat_value, override = r.u8(), r.u8(), r.u8()
    node["meter"] = {"gridPeriod": grid_period, "gridOffset": grid_offset, "tempo": tempo,
                     "beats": beats, "beatValue": beat_value} if override else None
    node["stingers"] = []
    for _ in range(r.u32()):
        trigger, segment, sync, _cue, no_repeat, _look_ahead = (r.u32() for _f in range(6))
        node["stingers"].append({"trigger": trigger, "segment": segment, "sync": sync, "noRepeatMs": no_repeat})
    return node


def _trans_rules(r):
    rules = []
    for _ in range(r.u32()):
        src = [r.s32() for _ in range(r.u32())]
        dst = [r.s32() for _ in range(r.u32())]
        fade_out = {"time": r.s32(), "curve": r.u32(), "offset": r.s32(), "sync": r.u32(), "cue": r.u32(),
                    "postExit": bool(r.u8())}
        fade_in = {"time": r.s32(), "curve": r.u32(), "offset": r.s32(), "cue": r.u32(), "jumpTo": r.u32(),
                   "entry": r.u16(), "preEntry": bool(r.u8())}
        r.u8()  # bDestMatchSourceCueName
        rule = {"src": src, "dst": dst, "from": fade_out, "to": fade_in}
        if r.u8():
            seg = r.u32()
            f_in = {"time": r.s32(), "curve": r.u32(), "offset": r.s32()}
            f_out = {"time": r.s32(), "curve": r.u32(), "offset": r.s32()}
            rule["object"] = {"segment": seg, "fadeIn": f_in, "fadeOut": f_out, "preEntry": bool(r.u8()),
                              "postExit": bool(r.u8())}
        rules.append(rule)
    return rules


def _parse_segment(r, feedback):
    node = _music_node(r, feedback)
    node["duration"] = r.f64()
    markers = []
    for _ in range(r.u32()):
        r.u32()
        pos = r.f64()
        name_size = r.u32()
        r.p += name_size
        markers.append(pos)
    node["markers"] = markers
    return node


def _parse_track(r, feedback):
    r.u8()
    sources = [_source_data(r) for _ in range(r.u32())]
    clips = []
    for _ in range(r.u32()):
        track, source = r.u32(), r.u32()
        clips.append({"sub": track, "media": source, "playAt": r.f64(), "beginTrim": r.f64(),
                      "endTrim": r.f64(), "srcDuration": r.f64()})
    subtracks = r.u32() if clips else 0
    automation = []
    for _ in range(r.u32()):
        clip, kind = r.u32(), r.u32()
        points = [[r.f32(), r.f32(), r.u32()] for _ in range(r.u32())]
        automation.append({"clip": clip, "type": kind, "points": points})
    node = _node_base(r, feedback)
    node.update({"sources": sources, "clips": clips, "subtracks": subtracks, "automation": automation,
                 "trackType": r.u8()})
    if node["trackType"] == 3:
        r.u8()
        group, default = r.u32(), r.u32()
        assoc = [r.u32() for _ in range(r.u32())]
        r.p += 32
        node["switch"] = {"group": group, "default": default, "assoc": assoc}
    r.s32()  # iLookAheadTime
    return node


def _parse_ranseq(r, feedback):
    node = _music_node(r, feedback)
    node["rules"] = _trans_rules(r)
    items = []
    for _ in range(r.u32()):
        items.append({"segment": r.u32(), "item": r.u32(), "children": r.u32(), "rsType": r.s32(), "loop": r.s16(),
                      "loopMin": r.s16(), "loopMax": r.s16(), "weight": r.u32(), "avoid": r.u16(),
                      "weighted": r.u8(), "shuffle": r.u8()})
    node["playlist"] = items
    return node


def _parse_music_switch(r, feedback):
    node = _music_node(r, feedback)
    node["rules"] = _trans_rules(r)
    r.u8()  # bIsContinuePlayback
    depth = r.u32()
    groups = [r.u32() for _ in range(depth)]
    r.p += depth  # group types
    size = r.u32()
    r.u8()  # decision-tree mode
    start = r.p
    tree = [struct.unpack_from("<IIHH", r.b, start + i * 12) for i in range(size // 12)]
    r.p += size
    paths = []

    def walk(index, level, keys):
        value = tree[index][1]
        if level == depth:
            paths.append([keys, value])
            return
        first, count = value & 0xFFFF, value >> 16
        for child in range(first, first + count):
            walk(child, level + 1, keys + [tree[child][0]])

    if tree:
        walk(0, 0, [])
    node["groups"] = groups
    node["paths"] = paths
    return node


def _parse_sound(r, feedback):
    media = _source_data(r)
    node = _node_base(r, feedback)
    node["media"] = media
    return node


def _parse_ranseq_sfx(r, feedback):
    node = _node_base(r, feedback)
    loop = r.u16()
    r.p += 2 + 2  # loop randomizer
    r.p += 12  # transition time and randomizer
    r.u16()  # wAvoidRepeatCount
    r.p += 3  # eTransitionMode, eRandomMode, eMode
    flags = r.u8()
    node["children"] = _children(r)
    weights = {}
    for _ in range(r.u16()):
        child = r.u32()
        weights[child] = r.s32()
    node.update({"loop": loop, "weights": weights, "flags": flags})
    return node


def _parse_switch_sfx(r, feedback):
    node = _node_base(r, feedback)
    r.u8()
    group, default = r.u32(), r.u32()
    r.u8()
    node["children"] = _children(r)
    mapping = {}
    for _ in range(r.u32()):
        value = r.u32()
        mapping[value] = [r.u32() for _ in range(r.u32())]
    for _ in range(r.u32()):
        r.p += 14
    node.update({"group": group, "default": default, "map": mapping})
    return node


def _parse_mixer(r, feedback):
    node = _node_base(r, feedback)
    node["children"] = _children(r)
    return node


def _parse_layer(r, feedback):
    node = _node_base(r, feedback)
    node["children"] = _children(r)
    r.p = len(r.b)  # layer RTPC curves are not used by these events
    return node


def _parse_state(r, _feedback):
    n = r.u8()
    ids = [r.u8() for _ in range(n)]
    return {"props": {i: r.f32() for i in ids}}


PARSERS = {1: _parse_state, 2: _parse_sound, 5: _parse_ranseq_sfx, 6: _parse_switch_sfx, 7: _parse_mixer,
           9: _parse_layer, 10: _parse_segment, 11: _parse_track, 12: _parse_music_switch, 13: _parse_ranseq}
KIND = {1: "state", 2: "sound", 5: "random", 6: "sfxswitch", 7: "mixer", 9: "layer", 10: "segment",
        11: "track", 12: "switch", 13: "playlist"}


def read_bank(path):
    """Return ([(object id, type, payload)], feedback flag) of one soundbank."""
    with open(path, "rb") as fh:
        data = fh.read()
    pos = 0
    objects = []
    feedback = False
    while pos + 8 <= len(data):
        tag, size = data[pos:pos + 4], struct.unpack_from("<I", data, pos + 4)[0]
        body = data[pos + 8:pos + 8 + size]
        if tag == b"BKHD" and len(body) >= 16:
            feedback = struct.unpack_from("<I", body, 0x0C)[0] != 0
        elif tag == b"HIRC":
            count = struct.unpack_from("<I", body, 0)[0]
            p = 4
            for _ in range(count):
                otype = body[p]
                osize = struct.unpack_from("<I", body, p + 1)[0]
                oid = struct.unpack_from("<I", body, p + 5)[0]
                objects.append((oid, otype, body[p + 9:p + 5 + osize]))
                p += 5 + osize
        pos += 8 + size
    return objects, feedback


def parse_object(otype, payload, feedback):
    """Parse one HIRC object, requiring the whole payload to be consumed."""
    reader = _Reader(payload)
    node = PARSERS[otype](reader, feedback)
    if reader.p != len(payload):
        raise ValueError(f"type {otype}: read {reader.p} of {len(payload)} bytes")
    node["type"] = KIND[otype]
    return node


def _actions(events_obj, objects):
    """Decode an event payload into the play / stop / state actions the music engine needs."""
    count = struct.unpack_from("<I", events_obj, 0)[0]
    out = []
    for i in range(count):
        action = objects.get(struct.unpack_from("<I", events_obj, 4 + i * 4)[0])
        if not action or action[0] != 3:
            continue
        raw = action[1]
        r = _Reader(raw)
        kind = r.u16()
        target = r.u32()
        r.u8()
        ids = [r.u8() for _p in range(r.u8())]
        values = {i: r.s32() for i in ids}
        ranged = r.u8()
        r.p += ranged + ranged * 8
        record = {}
        if kind == 0x0403:
            record = {"act": "play", "target": target}
        elif kind & 0xFF00 == 0x0100:
            record = {"act": "stop", "target": target, "curve": raw[r.p] & 0x1F}
        elif kind in (0x1204, 0x1901):
            group, value = struct.unpack_from("<II", raw, len(raw) - 8)
            record = {"act": "set", "group": group, "value": value}
        elif kind & 0xFF00 == 0x1D00:
            record = {"act": "trigger", "target": target}
        else:
            continue  # resets of bus volume / LPF / pitch and similar: nothing for the music graph
        if values.get(PROP_DELAY):
            record["delayMs"] = values[PROP_DELAY]
        if values.get(PROP_FADE):
            record["fadeMs"] = values[PROP_FADE]
        out.append(record)
    return out


def build_music_graph(bank_dir, events=None):
    """Export the named events and every HIRC node they reach."""
    names = sorted(f for f in os.listdir(bank_dir) if f.upper().endswith(".BNK"))
    order = [f for f in BANK_PRIORITY if f in names] + [f for f in names if f not in BANK_PRIORITY]
    objects = {}
    for fname in order:
        items, feedback = read_bank(os.path.join(bank_dir, fname))
        for oid, otype, payload in items:
            objects.setdefault(oid, (otype, payload, feedback))

    out_events = {}
    queue = []  # (object id, whether to follow what it plays)
    for name in events or MUSIC_EVENTS + MUSIC_ROOM_EVENTS:
        entry = objects.get(fnv1(name))
        if not entry or entry[0] != 4:
            continue
        actions = _actions(entry[1], objects)
        out_events[name] = actions
        queue += [(a["target"], True) for a in actions if a["act"] == "play"]

    nodes = {}
    followed = set()
    while queue:
        oid, follow = queue.pop()
        if not oid or oid in followed or (not follow and str(oid) in nodes):
            continue
        entry = objects.get(oid)
        if not entry or entry[0] not in PARSERS:
            continue
        node = nodes.get(str(oid))
        if node is None:
            node = nodes[str(oid)] = parse_object(*entry)
            # parents and state objects only contribute volume: their other children are not played
            queue.append((node.get("parent"), False))
            queue += [(state[2], False) for state in node.get("states", [])]
        if not follow:
            continue
        followed.add(oid)
        queue += [(child, True) for child in node.get("children", [])]
        queue += [(target, True) for _keys, target in node.get("paths", [])]
        queue += [(item["segment"], True) for item in node.get("playlist", []) if item["segment"]]
        queue += [(rule["object"]["segment"], True) for rule in node.get("rules", []) if rule.get("object")]
        queue += [(stinger["segment"], True) for stinger in node.get("stingers", [])]
    return {"events": out_events, "nodes": nodes}
