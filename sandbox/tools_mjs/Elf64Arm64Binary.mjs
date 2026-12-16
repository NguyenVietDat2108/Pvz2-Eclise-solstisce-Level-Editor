/**
 * Elf64Arm64Binary.mjs
 * Pure ES6 ELF64 + AArch64 direct binary reader for libPVZ2.so and libSnowie.so.
 * Parses PT_LOAD virtual memory segments, dynamic symbols, .rela.dyn relocations,
 * Itanium C++ ABI RTTI/VTables (single and multiple inheritance), and AArch64 instructions.
 */
import fs from "node:fs";

const ELF_MAGIC = 0x464c457f;
const PT_LOAD = 1;
const SHT_SYMTAB = 2;
const SHT_RELA = 4;
const SHT_DYNSYM = 11;

const R_AARCH64_ABS64 = 257;
const R_AARCH64_GLOB_DAT = 1025;
const R_AARCH64_JUMP_SLOT = 1026;
const R_AARCH64_RELATIVE = 1027;

export class Elf64Arm64Binary {
  constructor(filePath) {
    this.filePath = filePath;
    this.buffer = fs.readFileSync(filePath);
    this.view = new DataView(
      this.buffer.buffer,
      this.buffer.byteOffset,
      this.buffer.byteLength
    );

    if (this.view.getUint32(0, true) !== ELF_MAGIC) {
      throw new Error(`Invalid ELF header in ${filePath}`);
    }
    const elfClass = this.view.getUint8(4);
    const machine = this.view.getUint16(18, true);
    if (elfClass !== 2 || machine !== 183) {
      throw new Error(`Expected 64-bit AArch64 ELF (got class=${elfClass}, machine=${machine})`);
    }

    this.loadSegments = [];
    this.sections = [];
    this.sectionsByName = new Map();
    this.dynamicSymbols = [];
    this.symbolsByName = new Map();
    this.symbolsByVa = new Map();
    this.relocatedPointers = new Map();
    this.importedRelocsByVa = new Map();

    this._parseProgramHeaders();
    this._parseSectionHeaders();
    this._parseSymbols();
    this._parseRelocations();
  }

  _parseProgramHeaders() {
    const phOff = Number(this.view.getBigUint64(32, true));
    const phEntSize = this.view.getUint16(54, true);
    const phNum = this.view.getUint16(56, true);

    for (let i = 0; i < phNum; i++) {
      const base = phOff + i * phEntSize;
      const pType = this.view.getUint32(base, true);
      if (pType !== PT_LOAD) continue;
      const flags = this.view.getUint32(base + 4, true);
      const fileOffset = Number(this.view.getBigUint64(base + 8, true));
      const vaddr = Number(this.view.getBigUint64(base + 16, true));
      const fileSize = Number(this.view.getBigUint64(base + 32, true));
      const memSize = Number(this.view.getBigUint64(base + 40, true));
      this.loadSegments.push({ flags, fileOffset, vaddr, fileSize, memSize });
    }
    this.loadSegments.sort((a, b) => a.vaddr - b.vaddr);
  }

  _parseSectionHeaders() {
    const shOff = Number(this.view.getBigUint64(40, true));
    const shEntSize = this.view.getUint16(58, true);
    const shNum = this.view.getUint16(60, true);
    const shStrNdx = this.view.getUint16(62, true);
    if (!shOff || !shNum) return;

    const rawSections = [];
    for (let i = 0; i < shNum; i++) {
      const base = shOff + i * shEntSize;
      rawSections.push({
        index: i,
        nameOffset: this.view.getUint32(base, true),
        type: this.view.getUint32(base + 4, true),
        flags: Number(this.view.getBigUint64(base + 8, true)),
        vaddr: Number(this.view.getBigUint64(base + 16, true)),
        fileOffset: Number(this.view.getBigUint64(base + 24, true)),
        size: Number(this.view.getBigUint64(base + 32, true)),
        link: this.view.getUint32(base + 40, true),
        entSize: Number(this.view.getBigUint64(base + 56, true)),
      });
    }

    const shStrSec = rawSections[shStrNdx];
    for (const sec of rawSections) {
      sec.name = shStrSec
        ? this._readCStringAtFileOffset(shStrSec.fileOffset + sec.nameOffset)
        : "";
      this.sections.push(sec);
      if (sec.name) this.sectionsByName.set(sec.name, sec);
    }
  }

  _parseSymbols() {
    for (const sec of this.sections) {
      if (sec.type !== SHT_DYNSYM && sec.type !== SHT_SYMTAB) continue;
      const strSec = this.sections[sec.link];
      if (!strSec) continue;
      const stride = sec.entSize || 24;
      const count = Math.floor(sec.size / stride);
      const list = [];

      for (let i = 0; i < count; i++) {
        const base = sec.fileOffset + i * stride;
        const nameOff = this.view.getUint32(base, true);
        const info = this.view.getUint8(base + 4);
        const shndx = this.view.getUint16(base + 6, true);
        const value = Number(this.view.getBigUint64(base + 8, true));
        const size = Number(this.view.getBigUint64(base + 16, true));
        const name = nameOff
          ? this._readCStringAtFileOffset(strSec.fileOffset + nameOff)
          : "";
        const sym = { index: i, name, info, shndx, value, size };
        list.push(sym);
        if (name) {
          this.symbolsByName.set(name, sym);
          if (value > 0 && shndx !== 0) {
            this.symbolsByVa.set(value, sym);
          }
        }
      }
      if (sec.type === SHT_DYNSYM) {
        this.dynamicSymbols = list;
      }
    }
  }

  _parseRelocations() {
    for (const sec of this.sections) {
      if (sec.type !== SHT_RELA) continue;
      const stride = sec.entSize || 24;
      const count = Math.floor(sec.size / stride);

      for (let i = 0; i < count; i++) {
        const base = sec.fileOffset + i * stride;
        const targetVa = Number(this.view.getBigUint64(base, true));
        const info = this.view.getBigUint64(base + 8, true);
        const addend = Number(this.view.getBigInt64(base + 16, true));
        const relType = Number(info & 0xffffffffn);
        const symIndex = Number(info >> 32n);

        if (relType === R_AARCH64_RELATIVE) {
          this.relocatedPointers.set(targetVa, addend);
        } else if (
          relType === R_AARCH64_ABS64 ||
          relType === R_AARCH64_GLOB_DAT ||
          relType === R_AARCH64_JUMP_SLOT
        ) {
          const sym = this.dynamicSymbols[symIndex];
          if (sym && sym.value > 0 && sym.shndx !== 0) {
            this.relocatedPointers.set(targetVa, sym.value + addend);
          } else if (sym && sym.name) {
            this.importedRelocsByVa.set(targetVa, sym.name);
          }
        }
      }
    }
  }

  vaToFileOffset(va) {
    for (let i = 0; i < this.loadSegments.length; i++) {
      const seg = this.loadSegments[i];
      if (va >= seg.vaddr && va < seg.vaddr + seg.fileSize) {
        return seg.fileOffset + (va - seg.vaddr);
      }
    }
    return -1;
  }

  isValidVa(va) {
    for (let i = 0; i < this.loadSegments.length; i++) {
      const seg = this.loadSegments[i];
      if (va >= seg.vaddr && va < seg.vaddr + seg.memSize) return true;
    }
    return false;
  }

  _readCStringAtFileOffset(offset, maxBytes = 4096) {
    if (offset < 0 || offset >= this.buffer.length) return "";
    const endLimit = Math.min(this.buffer.length, offset + maxBytes);
    let end = offset;
    while (end < endLimit && this.buffer[end] !== 0) end++;
    return this.buffer.toString("utf8", offset, end);
  }

  readCString(va, maxBytes = 4096) {
    const off = this.vaToFileOffset(va);
    return off >= 0 ? this._readCStringAtFileOffset(off, maxBytes) : null;
  }

  readUint8(va) {
    const off = this.vaToFileOffset(va);
    return off >= 0 ? this.view.getUint8(off) : 0;
  }

  readUint32(va) {
    const off = this.vaToFileOffset(va);
    return off >= 0 && off + 4 <= this.buffer.length
      ? this.view.getUint32(off, true)
      : 0;
  }

  readInt32(va) {
    const off = this.vaToFileOffset(va);
    return off >= 0 && off + 4 <= this.buffer.length
      ? this.view.getInt32(off, true)
      : 0;
  }

  readFloat32(va) {
    const off = this.vaToFileOffset(va);
    return off >= 0 && off + 4 <= this.buffer.length
      ? this.view.getFloat32(off, true)
      : 0;
  }

  readFloat64(va) {
    const off = this.vaToFileOffset(va);
    return off >= 0 && off + 8 <= this.buffer.length
      ? this.view.getFloat64(off, true)
      : 0;
  }

  readPointer(va) {
    if (this.relocatedPointers.has(va)) {
      return this.relocatedPointers.get(va);
    }
    const off = this.vaToFileOffset(va);
    if (off < 0 || off + 8 > this.buffer.length) return 0;
    return Number(this.view.getBigUint64(off, true));
  }

  readSignedInt64(va) {
    const off = this.vaToFileOffset(va);
    if (off < 0 || off + 8 > this.buffer.length) return 0;
    return Number(this.view.getBigInt64(off, true));
  }

  /**
   * Demangles simple Itanium C++ ABI typeinfo names (e.g. "15PlantPeashooter" or "N4Sexy8RtObjectE").
   */
  static demangleItaniumTypeName(mangled) {
    if (!mangled) return "";
    if (/^\d+/.test(mangled)) {
      const m = /^(\d+)(.*)$/.exec(mangled);
      if (m) return m[2].slice(0, Number(m[1]));
    }
    if (mangled.startsWith("N") && mangled.endsWith("E")) {
      const parts = [];
      let i = 1;
      while (i < mangled.length - 1) {
        const rest = mangled.slice(i);
        const m = /^(\d+)/.exec(rest);
        if (!m) break;
        const len = Number(m[1]);
        const start = i + m[1].length;
        parts.push(mangled.slice(start, start + len));
        i = start + len;
      }
      if (parts.length > 0) return parts.join("::");
    }
    return mangled;
  }

  /**
   * Scans .data.rel.ro / .data for Itanium C++ ABI RTTI typeinfo & vtables.
   * Returns a map of className -> { typeinfoVa, mangledName, parentClasses, primaryVtableVa, slots }.
   */
  extractRttiAndVtables() {
    const textSec = this.sectionsByName.get(".text");
    if (!textSec) return new Map();
    const textStart = textSec.vaddr;
    const textEnd = textSec.vaddr + textSec.size;

    const dataSecs = [".data.rel.ro", ".data"]
      .map((n) => this.sectionsByName.get(n))
      .filter(Boolean);

    // Step 1: Identify candidate Itanium typeinfo records: [vptr_to_class_type_info, name_va_in_rodata]
    const rodataSec = this.sectionsByName.get(".rodata");
    const roStart = rodataSec ? rodataSec.vaddr : 0;
    const roEnd = rodataSec ? rodataSec.vaddr + rodataSec.size : 0;

    const typeinfoByVa = new Map();
    for (const sec of dataSecs) {
      for (let va = sec.vaddr; va + 16 <= sec.vaddr + sec.size; va += 8) {
        const metaVptr = this.readPointer(va);
        const hasMeta = metaVptr > 0 || this.importedRelocsByVa.has(va);
        if (!hasMeta) continue;

        const nameVa = this.readPointer(va + 8);
        if (nameVa < roStart || nameVa >= roEnd) continue;
        const rawName = this.readCString(nameVa, 256);
        if (!rawName || !/^(?:\d+[A-Za-z_]|N\d+[A-Za-z_])/.test(rawName)) continue;

        const impName = this.importedRelocsByVa.get(va) || "";
        const className = Elf64Arm64Binary.demangleItaniumTypeName(rawName);
        if (!className) continue;

        typeinfoByVa.set(va, {
          typeinfoVa: va,
          mangledName: rawName,
          className,
          rttiKind: impName,
          parents: [],
          vtableSubObjects: [],
        });
      }
    }

    // Step 2: Resolve single-inheritance (__si_class_type_info) and VMI multiple-inheritance parents
    for (const [va, ti] of typeinfoByVa.entries()) {
      const candidateParent = this.readPointer(va + 16);
      if (typeinfoByVa.has(candidateParent)) {
        ti.parents.push({
          className: typeinfoByVa.get(candidateParent).className,
          offsetBytes: 0,
        });
        continue;
      }
      // __vmi_class_type_info: +16 flags(u32), +20 base_count(u32), +24 array of [base_type_va, offset_flags(i64)]
      const baseCount = this.readUint32(va + 20);
      if (baseCount >= 1 && baseCount <= 8) {
        const vmiParents = [];
        let allValid = true;
        for (let b = 0; b < baseCount; b++) {
          const entryVa = va + 24 + b * 16;
          const baseTiVa = this.readPointer(entryVa);
          if (!typeinfoByVa.has(baseTiVa)) {
            allValid = false;
            break;
          }
          const offsetFlags = this.readSignedInt64(entryVa + 8);
          vmiParents.push({
            className: typeinfoByVa.get(baseTiVa).className,
            offsetBytes: Number(BigInt(offsetFlags) >> 8n),
          });
        }
        if (allValid && vmiParents.length > 0) {
          ti.parents.push(...vmiParents);
        }
      }
    }

    // Step 3: Scan for vtable headers: [offset_to_top (i64), typeinfo_va (ptr), slot0_fn, slot1_fn, ...]
    for (const sec of dataSecs) {
      let va = sec.vaddr;
      const limit = sec.vaddr + sec.size;
      while (va + 24 <= limit) {
        const tiVa = this.readPointer(va + 8);
        const ti = typeinfoByVa.get(tiVa);
        if (!ti) {
          va += 8;
          continue;
        }
        const offsetToTop = this.readSignedInt64(va);
        if (offsetToTop > 0 || offsetToTop < -65536) {
          va += 8;
          continue;
        }
        const slots = [];
        let slotCursor = va + 16;
        while (slotCursor + 8 <= limit) {
          // Stop if we hit the next vtable header [offset_to_top, valid_typeinfo_ptr]
          const nextTi = this.readPointer(slotCursor + 8);
          if (typeinfoByVa.has(nextTi)) break;

          const fnVa = this.readPointer(slotCursor);
          const extSym = this.importedRelocsByVa.get(slotCursor);
          if (fnVa >= textStart && fnVa < textEnd) {
            slots.push(fnVa);
          } else if (extSym) {
            slots.push(extSym.includes("__cxa_pure_virtual") ? null : extSym);
          } else {
            break;
          }
          slotCursor += 8;
        }
        if (slots.length > 0) {
          ti.vtableSubObjects.push({
            addressPointVa: va + 16,
            offsetToTop,
            slots,
          });
          va = slotCursor;
        } else {
          va += 8;
        }
      }
    }

    const byClassName = new Map();
    for (const ti of typeinfoByVa.values()) {
      const primary =
        ti.vtableSubObjects.find((v) => v.offsetToTop === 0) ||
        ti.vtableSubObjects[0] ||
        null;
      byClassName.set(ti.className, {
        className: ti.className,
        mangledName: ti.mangledName,
        typeinfoVa: ti.typeinfoVa,
        parents: ti.parents,
        primarySlots: primary ? primary.slots : [],
        subVtables: ti.vtableSubObjects,
      });
    }
    return byClassName;
  }

  /**
   * Decodes basic AArch64 control-flow and memory-reference instructions at `pc`.
   */
  decodeInstruction(pc) {
    const word = this.readUint32(pc);
    // Unconditional B / BL imm26
    if ((word & 0x7c000000) === 0x14000000) {
      const isCall = (word >>> 31) === 1;
      let imm26 = word & 0x03ffffff;
      if (imm26 & 0x02000000) imm26 -= 0x04000000;
      return { op: isCall ? "bl" : "b", target: pc + imm26 * 4 };
    }
    // RET / BR / BLR Xn
    if ((word & 0xfffffc1f) === 0xd65f0000) {
      return { op: "ret", rn: (word >>> 5) & 31 };
    }
    if ((word & 0xfffffc1f) === 0xd63f0000) {
      return { op: "blr", rn: (word >>> 5) & 31 };
    }
    if ((word & 0xfffffc1f) === 0xd61f0000) {
      return { op: "br", rn: (word >>> 5) & 31 };
    }
    // ADRP Xd, page_imm21
    if ((word & 0x9f000000) === 0x90000000) {
      const rd = word & 31;
      const immlo = (word >>> 29) & 3;
      const immhi = (word >>> 5) & 0x7ffff;
      let imm21 = (immhi << 2) | immlo;
      if (imm21 & 0x100000) imm21 -= 0x200000;
      const pageBase = (pc & ~0xfff) + imm21 * 4096;
      return { op: "adrp", rd, pageBase };
    }
    // ADD Xd, Xn, #imm12
    if ((word & 0xff800000) === 0x91000000) {
      const rd = word & 31;
      const rn = (word >>> 5) & 31;
      const shift = ((word >>> 22) & 1) ? 12 : 0;
      const imm12 = ((word >>> 10) & 0xfff) << shift;
      return { op: "add_imm64", rd, rn, imm: imm12 };
    }
    // LDR Xt, [Xn, #uimm12*8]
    if ((word & 0xffc00000) === 0xf9400000) {
      const rt = word & 31;
      const rn = (word >>> 5) & 31;
      const byteOffset = ((word >>> 10) & 0xfff) * 8;
      return { op: "ldr_u64", rt, rn, byteOffset };
    }
    return { op: "raw", word };
  }
}
