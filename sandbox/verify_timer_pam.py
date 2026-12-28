"""Verify the Timer timeline against locally supplied original PAMs.

Usage: python sandbox/verify_timer_pam.py /path/to/ZOMBIE_TIMER.PAM \
    /path/to/ZOMBIE_TIMER_MULTICOLOR.PAM
No animation images, commands or frame data are written to the repository.
"""
import hashlib
import json
import subprocess
import sys
from pathlib import Path

from obb_assets import parse_pam_v6


def read_timer(path, multicolor):
    data = path.read_bytes()
    pam = parse_pam_v6(data)
    main = pam["main"]
    frames = main["frames"]
    assert pam["version"] == 6 and pam["bytesUsed"] == len(data)
    assert pam["fps"] == main["rate"] == 1 and len(frames) == 3614
    assert main["workArea"] == [0, 3613]
    assert all(frames[3609 - seconds][3] == "t" + str(seconds) for seconds in range(3601))
    stops = [i for i, f in enumerate(frames) if f[4]]
    assert [f for f in stops if f >= 9] == ([3610, 3611, 3613] if multicolor else [3609, 3610, 3611, 3613])
    commands = {i: f[5] for i, f in enumerate(frames) if f[5]}
    assert commands == {3613: [("use_action", "")]}
    assert not any(f[5] for s in pam["sprites"] for f in s["frames"])
    if multicolor:
        # The extra final frame has no changes to the scene from the t0 frame.
        assert not any(frames[3610][:3])
    popanim = "POPANIM_ZOMBIE_ZOMBIE_TIMER" + ("_MULTICOLOR" if multicolor else "")
    print(f"{path.name}: {hashlib.sha256(data).hexdigest()} — 3614 frames, 3601 labels, first countdown STOP {3610 if multicolor else 3609}")
    return {"popAnim": popanim, "fps": pam["fps"], "mainSpriteFps": main["rate"], "frameCount": len(frames),
            "labels": [[i, f[3]] for i, f in enumerate(frames) if f[3] is not None],
            "stopFrames": stops, "frameCommands": commands}


def main():
    if len(sys.argv) != 3:
        raise SystemExit(__doc__)
    pams = [read_timer(Path(sys.argv[1]), False), read_timer(Path(sys.argv[2]), True)]
    # Test the actual runtime helper using the decoded asset headers. Compare the
    # no-game-data fallback against the actual labels/stops, not another fixture.
    check_js = r"""
import assert from 'node:assert/strict';
import fs from 'node:fs';
import { resolveTimerPamSpan, timerPamDuration, timerPamPose } from './sandbox/static/engine/pam/TimerPamTimeline.mjs';
for (const pam of JSON.parse(fs.readFileSync(0, 'utf8'))) {
  for (const n of [0, 1, 3, 450, 495, 3600]) {
    const loaded = resolveTimerPamSpan(pam, pam.popAnim, `t${n}`);
    const offline = resolveTimerPamSpan(null, pam.popAnim, `t${n}`);
    const expected = n + Number(pam.popAnim.endsWith('_MULTICOLOR'));
    assert.equal(timerPamDuration(loaded), expected);
    assert.equal(timerPamDuration(offline), expected);
    assert.deepEqual(loaded.commands, []);
    for (const t of [0, n / 2, Math.max(0, n - 0.01), n, expected]) {
      assert.deepEqual(timerPamPose(loaded, t), timerPamPose(offline, t));
    }
  }
}
console.log('12 real-PAM playback spans: loaded and offline timing/pose match.');
"""
    subprocess.run(["node", "--input-type=module", "-e", check_js], cwd=Path(__file__).resolve().parent.parent,
                   input=json.dumps(pams), text=True, check=True)


if __name__ == "__main__":
    main()
