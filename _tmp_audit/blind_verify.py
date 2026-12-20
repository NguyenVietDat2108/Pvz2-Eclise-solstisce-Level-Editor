import json
import re
import subprocess
import sys
from pathlib import Path


ROOT = Path(__file__).resolve().parents[1]
CPP = ROOT / "decompiled_apk_obb" / "apk" / "libPVZ2_decompiled"
OBB = ROOT / "decompiled_apk_obb" / "obb" / "compiled" / "rton_json"
STATIC = ROOT / "sandbox" / "static" / "engine"
PORT_GATE = ROOT / ".claude" / "skills" / "pvz2-solstice-cpp-core-port" / "scripts" / "port_gate.py"


def read(path):
    return path.read_text(encoding="utf-8", errors="replace")


def cpp_header(path):
    text = read(path)
    match = re.search(
        r"// Class: (\w+) \| VTable: (0x[0-9a-f]+) \((\d+) virtual slots\)"
        r".*?// Inheritance \(RTTI primary bases\): ([^\n]+)",
        text,
        re.S,
    )
    if not match:
        raise AssertionError(f"Cannot parse C++ header: {path}")
    return {
        "class": match.group(1),
        "vtable": match.group(2),
        "slots": int(match.group(3)),
        "chain": [part.strip() for part in match.group(4).split("->")],
    }


def cpp_vfunc(path, slot):
    text = read(path)
    start = text.find(f"// vtable[{slot}]")
    if start < 0:
        raise AssertionError(f"Missing vtable[{slot}] in {path}")
    end = text.find("// vtable[", start + 1)
    return text[start:] if end < 0 else text[start:end]


def find_obb_object(path, alias):
    data = json.loads(read(path))
    for obj in data.get("objects", []):
        aliases = obj.get("aliases") or []
        if alias in aliases:
            return obj
    raise AssertionError(f"Missing OBB alias {alias} in {path}")


def find_obb_object_in_all(alias):
    for path in OBB.rglob("*.json"):
        try:
            data = json.loads(read(path))
        except Exception:
            continue
        for obj in data.get("objects", []):
            aliases = obj.get("aliases") or []
            if alias in aliases:
                return obj
    raise AssertionError(f"Missing OBB alias {alias}")


def js_metadata(path, class_name):
    text = read(path)
    start = text.find(f"export class {class_name}")
    if start < 0:
        raise AssertionError(f"Missing JS class {class_name} in {path}")
    block = text[start : start + 2500]
    vtable = re.search(r'vtableAddress:\s*"([^"]+)"', block)
    slots = re.search(r"virtualSlotCount:\s*(\d+)", block)
    chain = re.search(r'rttiChain:\s*\[([^\]]+)\]', block)
    if not vtable or not slots or not chain:
        raise AssertionError(f"Cannot parse JS binaryMetadata for {class_name}")
    return {
        "vtable": vtable.group(1),
        "slots": int(slots.group(1)),
        "chain": [item.strip().strip("\"'") for item in chain.group(1).split(",")],
    }


def run_port_gate(js_path):
    proc = subprocess.run(
        [sys.executable, "-I", str(PORT_GATE), str(js_path)],
        cwd=ROOT,
        capture_output=True,
        text=True,
        encoding="utf-8",
        errors="replace",
    )
    return proc.returncode, (proc.stdout + proc.stderr).strip()


def main():
    failures = []
    passes = []

    def ok(name, detail):
        passes.append(f"{name}: {detail}")

    def fail(name, detail):
        failures.append(f"{name}: {detail}")

    # Octopus: derive the expected range from OBB, then compare the JS fallback.
    octo_obj = find_obb_object(OBB / "PACKAGES" / "ZOMBIEACTIONS.json", "ZombieOctopusProjectileAction")
    octo_range = octo_obj["objdata"]["TimeBetween"]
    octo_js = read(STATIC / "zombies" / "ZombieBeachOctopus.mjs")
    octo_match = re.search(
        r'cppGetActionField\("TimeBetween", \{ Min: ([0-9.]+), Max: ([0-9.]+) \}\)',
        octo_js,
    )
    if octo_match:
        js_range = (float(octo_match.group(1)), float(octo_match.group(2)))
        expected = (float(octo_range["Min"]), float(octo_range["Max"]))
        if js_range == expected:
            ok("octo", f"OBB {expected[0]}-{expected[1]} matches JS fallback")
        else:
            fail("octo", f"OBB {expected} != JS fallback {js_range}")
    else:
        fail("octo", "Cannot parse JS TimeBetween fallback")

    # Tangle Kelp: the C++ own slot is a real work slot, not a preview clip shell.
    kelp_cpp = CPP / "cpp_classes" / "animRigs" / "PlantAnimRig_TangleKelp.cpp"
    kelp_vfunc = cpp_vfunc(kelp_cpp, 47)
    kelp_truth = all(token in kelp_vfunc for token in ("sub_9dbedc", "i32_24c", "7e-323"))
    kelp_js = read(STATIC / "anim" / "rigs" / "PlantAnimRig_TangleKelp.mjs")
    kelp_fabricated = 'playClip("attack", 0)' in kelp_js and "this.i32_24c = 14" in kelp_js
    if kelp_truth and kelp_fabricated:
        fail("tangle-kelp", "C++ vfunc_47 uses sub_9dbedc/i32_24c/7e-323; JS fabricates attack clip and i32_24c=14")
    elif not kelp_truth:
        fail("tangle-kelp", "Cannot extract C++ vfunc_47 truth")
    else:
        ok("tangle-kelp", "C++ vfunc_47 and JS do not match the fabricated pattern")
    gate_rc, gate_out = run_port_gate(STATIC / "anim" / "rigs" / "PlantAnimRig_TangleKelp.mjs")
    if gate_rc == 0:
        ok("tangle-kelp-port-gate", "PASS")
    else:
        fail("tangle-kelp-port-gate", gate_out.splitlines()[0] if gate_out else "FAIL")

    # Storm: derive the slide duration from Zombie::vfunc_163, not from JS.
    zombie_cpp = CPP / "cpp_classes" / "zombies" / "Zombie.cpp"
    storm_vfunc = cpp_vfunc(zombie_cpp, 163)
    duration_match = re.search(r"f64_160\).*?/ ([0-9.]+)f", storm_vfunc)
    wave_js = read(STATIC / "levelModules" / "WaveManagerModule.mjs")
    js_duration = re.search(r"stormSlideDur\s*=\s*([0-9.]+)", wave_js)
    if duration_match and js_duration:
        cpp_duration = float(duration_match.group(1))
        js_slide = float(js_duration.group(1))
        if cpp_duration == js_slide:
            ok("storm-duration", f"C++ 7.0 and JS {js_slide} match")
        else:
            fail("storm-duration", f"C++ vfunc_163 duration {cpp_duration} != JS stormSlideDur {js_slide}")
    else:
        fail("storm-duration", "Cannot derive C++/JS storm duration")

    storm_effect_vfunc = cpp_vfunc(zombie_cpp, 162)
    effect_ids = set(re.findall(r'"(POPANIM_EFFECTS_(?:SNOW|SAND)STORM_(?:TOP|REAR))"', storm_effect_vfunc))
    missing_effect_ids = [effect for effect in sorted(effect_ids) if effect not in wave_js]
    if missing_effect_ids:
        fail("storm-effects", f"JS missing C++ PAM ids: {missing_effect_ids}")
    else:
        ok("storm-effects", f"JS contains C++ PAM ids {sorted(effect_ids)}")

    # Dinosaurs: invoke the C++ core port gate as a blind static check.
    dino_files = [
        "Dinosaur.mjs",
        "DinosaurRaptor.mjs",
        "DinosaurStegosaurus.mjs",
        "DinosaurPterodactyl.mjs",
        "DinosaurTyrannosaurus.mjs",
        "DinosaurAnkylosaurus.mjs",
    ]
    for filename in dino_files:
        gate_rc, gate_out = run_port_gate(STATIC / "boardEntities" / filename)
        if gate_rc == 0:
            ok(f"dino-{filename}", "port gate PASS")
        else:
            first = gate_out.splitlines()[0] if gate_out else "FAIL"
            fail(f"dino-{filename}", first)

    # Music module: exact C++ metadata and OBB fields.
    music_cpp = CPP / "cpp_classes" / "levelModules" / "LevelSongOverrideModule.cpp"
    music_header = cpp_header(music_cpp)
    music_js = js_metadata(STATIC / "levelModules" / "LevelModuleRegistry.mjs", "LevelSongOverrideModule")
    if music_header["vtable"] == music_js["vtable"] and music_header["slots"] == music_js["slots"] and music_header["chain"] == music_js["chain"]:
        ok("music-metadata", "C++ and JS metadata match")
    else:
        fail(
            "music-metadata",
            f"C++ {music_header['vtable']}/{music_header['slots']}/{music_header['chain']} != "
            f"JS {music_js['vtable']}/{music_js['slots']}/{music_js['chain']}",
        )
    music_obb = find_obb_object(OBB / "PACKAGES" / "LEVELMODULES.json", "BirthdaySongModule")
    music_fields = set(music_obb["objdata"])
    music_registry = read(STATIC / "levelModules" / "LevelModuleRegistry.mjs")
    missing_music_fields = sorted(field for field in music_fields if field not in music_registry)
    if missing_music_fields:
        fail("music-obb", f"JS module missing OBB fields: {missing_music_fields}")
    else:
        ok("music-obb", f"JS module contains OBB fields {sorted(music_fields)}")

    # Level objective module: exact C++ metadata and TargetDistance field.
    objective_cpp = CPP / "cpp_classes" / "levelModules" / "StarChallengeZombieDistance.cpp"
    objective_header = cpp_header(objective_cpp)
    objective_js = js_metadata(STATIC / "levelModules" / "LevelModuleRegistry.mjs", "StarChallengeZombieDistance")
    if objective_header["vtable"] == objective_js["vtable"] and objective_header["slots"] == objective_js["slots"] and objective_header["chain"] == objective_js["chain"]:
        ok("objective-metadata", "C++ and JS metadata match")
    else:
        fail(
            "objective-metadata",
            f"C++ {objective_header['vtable']}/{objective_header['slots']}/{objective_header['chain']} != "
            f"JS {objective_js['vtable']}/{objective_js['slots']}/{objective_js['chain']}",
        )
    objective_obb = find_obb_object_in_all("ZombieDistance")
    objective_fields = set(objective_obb["objdata"])
    if "TargetDistance" in objective_fields and "TargetDistance" not in music_registry:
        fail("objective-obb", "JS module does not read OBB TargetDistance")
    elif "TargetDistance" not in objective_fields:
        fail("objective-obb", "OBB record does not contain TargetDistance")
    else:
        ok("objective-obb", "JS module contains TargetDistance")

    print("BLIND VERIFY (OBB/C++ are the oracle; sandbox is checked only)")
    for item in passes:
        print(f"PASS  {item}")
    for item in failures:
        print(f"FAIL  {item}")
    print(f"RESULT: {len(passes)} PASS, {len(failures)} FAIL")
    return 1 if failures else 0


if __name__ == "__main__":
    raise SystemExit(main())
