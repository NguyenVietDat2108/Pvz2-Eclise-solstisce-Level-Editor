# -*- coding: utf-8 -*-
"""Gan Xuong muc tieu vao editor.  Chay bang CAI-XUONG-MUC-TIEU.cmd (hoac: python cai_xuong_muc_tieu.py).

Chi CHEN vai dong vao 4 file co san, khong de len file nao, nen cac sua doi khac trong editor van con nguyen.
Ban goc cua 4 file duoc cat trong sandbox/_truoc_xuong_muc_tieu.
    python cai_xuong_muc_tieu.py go      go bo, tra 4 file ve nhu chua gan
    python cai_xuong_muc_tieu.py xem     chi xem se lam gi, khong ghi
"""
import os
import re
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
BACKUP = os.path.join("sandbox", "_truoc_xuong_muc_tieu")

CODEC = '''

# =============================================================================================== objective workshop
# More fields per objective and several objectives of one class (challenges.extraObjectives): see objective_ext.py
import objective_ext  # noqa: E402

objective_ext.install(globals())
'''
APP = '''    // Objective workshop (objective_workshop/): goals by picture, ready-made recipes and a checker, all written to STATE
    if (window.SolsticeObjectiveWorkshop) {
      window.SolsticeObjectiveWorkshop.mount({
        getState: () => STATE,
        getCatalog: () => CATALOG,
        getSim: () => SIM,
        getModZombieEntry,
        getModGridEntry,
        zombiePortraitId,
        zombieThumb: (id) => zombieThumbCache.get(zombiePortraitId(id)) || "",
        setMode,
        openSettings: (id) => LEVEL_SETTINGS && LEVEL_SETTINGS.open(id),
        beforeChange: () => captureEditorHistorySnapshot(),
        afterChange: (msg) => {
          rawJsonEditedByUser = false;
          rawJsonDirtyFromEditor = true;
          syncUIFromState();
          if (SIM && SIM.mode === "battle") SIM.resetWithState(STATE);
          captureEditorHistorySnapshot();
          if (msg) setStatus(msg);
        },
      });
    }
'''
# (file, [regex of the line to stand next to], "before" / "after" / "end", text)
EDITS = [
    ("sandbox/level_codec.py", None, "end", CODEC),
    ("sandbox/static/index.html", [r'^[ \t]*<link rel="stylesheet" href="/boot\.css[^\n]*\n', r'^[^\n]*</head>'], "after|before",
     '  <link rel="stylesheet" href="/objective_workshop/style.css?v=1" />\n'),
    ("sandbox/static/index.html", [r'^[ \t]*<script type="module" src="/app\.js[^\n]*\n'], "before",
     '  <script type="module" src="/objective_workshop/index.js?v=1"></script>\n'),
    ("sandbox/static/app.js", [r'^[ \t]*applyAccountUpgrades\(loadAccountUpgrades\(\), false\);[^\n]*\n', r'^[ \t]*restoreTierPrefs\(\);[^\n]*\n'], "before|before", APP),
    ("sandbox/static/engine/levelModules/ChallengeSystem.mjs", [r'^export function stepObjectiveVisualStates\(sim, dt, ch\) \{[^\n]*\n'], "after",
     '  if (sim._stepCustomObjectives) sim._stepCustomObjectives(dt); // CustomObjectives.mjs\n'),
    ("sandbox/static/engine/levelModules/ChallengeSystem.mjs", [r'^export function evaluateEndOfLevelChallenges\(sim\) \{[^\n]*\n'], "after",
     '  if (sim._judgeCustomObjectives) sim._judgeCustomObjectives(); // CustomObjectives.mjs\n'),
]
NEW_FILES = ["sandbox/objective_ext.py", "sandbox/static/objective_workshop/index.js", "sandbox/static/objective_workshop/maker.js", "sandbox/static/objective_workshop/style.css",
             "sandbox/static/engine/levelModules/CustomObjectives.mjs"]


def say(text):
    try:
        print(text)
    except UnicodeEncodeError:
        print(text.encode("ascii", "replace").decode("ascii"))


def path_of(rel):
    return os.path.join(HERE, *rel.split("/"))


def read(rel):
    with open(path_of(rel), "r", encoding="utf-8", newline="") as f:
        raw = f.read()
    return raw.replace("\r\n", "\n"), "\r\n" in raw


def write(rel, text, crlf):
    data = (text.replace("\n", "\r\n") if crlf else text).encode("utf-8")
    tmp = path_of(rel) + ".tam"
    with open(tmp, "wb") as f:
        f.write(data)
    os.replace(tmp, path_of(rel))


def insert(text, anchors, where, piece):
    """text with piece added, or None when the place is not found"""
    if piece.strip() in text:
        return text
    if where == "end":
        return text.rstrip("\n") + "\n" + piece
    for rx, side in zip(anchors, where.split("|") * len(anchors)):
        hits = list(re.finditer(rx, text, re.M))
        if len(hits) == 1:
            at = hits[0].end() if side == "after" else hits[0].start()
            return text[:at] + piece + text[at:]
    return None


def main(mode):
    missing = [r for r in NEW_FILES + sorted({e[0] for e in EDITS}) if not os.path.isfile(path_of(r))]
    if missing:
        say("Chua chay duoc: khong thay " + ", ".join(missing))
        say("Hay giai nen TOAN BO file zip vao dung thu muc co ECLISE_Solstice.cmd roi chay lai.")
        return 1
    files, before, bad = {}, {}, []
    for rel, anchors, where, piece in EDITS:
        if rel not in files:
            files[rel], crlf = read(rel)
            before[rel] = (files[rel], crlf)
        if mode == "go":
            files[rel] = files[rel].replace(piece, "") if piece in files[rel] else files[rel]
            continue
        out = insert(files[rel], anchors, where, piece)
        if out is None:
            bad.append(rel)
        else:
            files[rel] = out
    if bad:
        say("Khong tim thay cho de chen trong: " + ", ".join(sorted(set(bad))))
        say("Chua thay doi gi ca. File nay co the da duoc sua nhieu, hay gui no lai de duoc gan giup.")
        return 1
    todo = [r for r in files if files[r] != before[r][0]]
    if not todo:
        say("Khong can lam gi: Xuong muc tieu chua duoc gan." if mode == "go" else "Da la ban moi nhat. 4 file goc da duoc gan tu truoc nen khong chen them gi.")
        return 0
    if mode == "xem":
        say("Se chen them dong vao: " + ", ".join(todo))
        return 0
    for rel in todo:
        if mode != "go":
            keep = os.path.join(HERE, BACKUP, *rel.split("/"))
            os.makedirs(os.path.dirname(keep), exist_ok=True)
            shutil.copy2(path_of(rel), keep)
        write(rel, files[rel], before[rel][1])
        say("  xong: " + rel)
    if mode == "go":
        say("Da go Xuong muc tieu. Tat editor roi mo lai.")
    else:
        say("Da gan xong. Ban goc nam trong " + BACKUP)
        say("Tat editor roi mo lai, nut \"Xuong muc tieu\" nam canh nut \"Cai dat man\".")
    return 0


if __name__ == "__main__":
    arg = sys.argv[1] if len(sys.argv) > 1 else ""
    sys.exit(main(arg if arg in ("go", "xem") else ""))
