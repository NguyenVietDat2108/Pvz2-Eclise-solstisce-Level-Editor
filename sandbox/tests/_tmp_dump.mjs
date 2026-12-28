
import fs from "node:fs";
const f = "decompiled_apk_obb/apk/libPVZ2_decompiled/functions_cpp/libPVZ2_09de50c-0a196ec.cpp";
const lines = fs.readFileSync(f, "utf8").split(/\r?\n/);
const start = lines.findIndex((l) => /^auto sub_a0c948\(/.test(l));
let end = start; while (end < lines.length && !/instructions, 0 as __asm__/.test(lines[end])) end++;
const body = lines.slice(start, end + 1);
const keep = body.filter((l) => /"POPANIM|"[A-Za-z_]+"|Effect|effect|float|\b(0x[0-9a-f]+|[0-9.]+)f\b|sub_[0-9a-f]+\(/.test(l) && !/local_|operator_delete|RtWeakPtr|RtObjectId|RtDbTable/.test(l));
console.log("lines " + (start + 1) + ".." + (end + 1) + ", " + body.length + " lines");
console.log(keep.map((l) => l.trim().slice(0, 175)).slice(0, 70).join("\n"));
