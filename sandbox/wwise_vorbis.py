#!/usr/bin/env python3
"""Pure-Python Wwise Vorbis (.wem fmt 0xFFFF) -> Standard Ogg Vorbis (OggS) reconstructor.

Bit-exact port of libPVZ2.so ARM64 Wwise Vorbis decoder functions:
  - sub_18e9128: Packed codebook -> Vorbis BCV (0x564342) codebook expansion (599 embedded libPVZ2.so codebooks)
  - sub_18e2ca0: Setup packet reconstruction (codebooks, time=0 placeholder, floors, residues, mappings, modes)
  - sub_18e2960: Stripped mod_packets audio frame reconstruction & blockflag windowing
  - Standard RFC 3533 OggS framing with CRC-32 (poly 0x04C11DB7) and exact PCM granule positions.
"""
import base64
import struct
import zlib

import os as _wv_os

_CODEBOOKS_BIN_PATH = _wv_os.path.join(_wv_os.path.dirname(_wv_os.path.abspath(__file__)), "wwise_codebooks_aotuv603.bin")

_CODEBOOKS_CACHE = None
_OGG_CRC_TABLE = None


def _ilog(v: int) -> int:
    ret = 0
    while v > 0:
        ret += 1
        v >>= 1
    return ret


def _book_maptype1_quantvals(entries: int, dim: int) -> int:
    if entries < 1 or dim < 1:
        return 0
    vals = int(entries ** (1.0 / dim))
    while True:
        acc = 1
        acc1 = 1
        for _ in range(dim):
            acc *= vals
            acc1 *= vals + 1
        if acc <= entries < acc1:
            return vals
        if acc > entries:
            vals -= 1
        else:
            vals += 1


class _BitReader:
    __slots__ = ("data", "total_bits", "bit_pos")

    def __init__(self, data: bytes):
        self.data = data
        self.total_bits = len(data) * 8
        self.bit_pos = 0

    def read(self, n: int) -> int:
        if n <= 0:
            return 0
        bp = self.bit_pos
        if bp + n > self.total_bits:
            raise EOFError("BitReader EOF")
        self.bit_pos = bp + n
        out = 0
        shift = 0
        rem = n
        data = self.data
        while rem > 0:
            byte_idx = bp >> 3
            bit_off = bp & 7
            take = min(rem, 8 - bit_off)
            mask = (1 << take) - 1
            out |= ((data[byte_idx] >> bit_off) & mask) << shift
            bp += take
            shift += take
            rem -= take
        return out

    def bits_left(self) -> int:
        return self.total_bits - self.bit_pos


class _BitWriter:
    __slots__ = ("buf", "cur_byte", "cur_bits")

    def __init__(self):
        self.buf = bytearray()
        self.cur_byte = 0
        self.cur_bits = 0

    def write(self, val: int, n: int) -> None:
        if n <= 0:
            return
        v = int(val)
        rem = n
        cb = self.cur_byte
        nb = self.cur_bits
        buf = self.buf
        while rem > 0:
            take = min(rem, 8 - nb)
            mask = (1 << take) - 1
            cb |= (v & mask) << nb
            v >>= take
            nb += take
            rem -= take
            if nb == 8:
                buf.append(cb)
                cb = 0
                nb = 0
        self.cur_byte = cb
        self.cur_bits = nb

    def write_bytes(self, raw: bytes) -> None:
        if self.cur_bits == 0:
            self.buf.extend(raw)
        else:
            for b in raw:
                self.write(b, 8)

    def copy_bits(self, br: _BitReader, count: int) -> None:
        rem = count
        while rem >= 24:
            self.write(br.read(24), 24)
            rem -= 24
        if rem > 0:
            self.write(br.read(rem), rem)

    def get_bytes(self) -> bytes:
        if self.cur_bits > 0:
            return bytes(self.buf) + bytes([self.cur_byte])
        return bytes(self.buf)


def _get_codebooks():
    global _CODEBOOKS_CACHE
    if _CODEBOOKS_CACHE is not None:
        return _CODEBOOKS_CACHE
    with open(_CODEBOOKS_BIN_PATH, "rb") as _cbf:
        raw = _cbf.read()
    cnt = struct.unpack_from("<H", raw, 0)[0]
    lens = struct.unpack_from(f"<{cnt}I", raw, 2)
    pos = 2 + cnt * 4
    cbs = []
    for ln in lens:
        cbs.append(raw[pos : pos + ln])
        pos += ln
    _CODEBOOKS_CACHE = cbs
    return cbs


def _rebuild_codebook_into(cb_bytes: bytes, bw: _BitWriter) -> None:
    """Port of libPVZ2.so sub_18e9128: expand packed Wwise codebook into standard Vorbis 0x564342 codebook."""
    br = _BitReader(cb_bytes)
    dim = br.read(4)
    entries = br.read(14)
    bw.write(0x564342, 24)
    bw.write(dim, 16)
    bw.write(entries, 24)

    ordered = br.read(1)
    bw.write(ordered, 1)
    if ordered == 0:
        len_bits = br.read(3)
        sparse = br.read(1)
        bw.write(sparse, 1)
        for _ in range(entries):
            if sparse:
                present = br.read(1)
                bw.write(present, 1)
                if not present:
                    continue
            ln = br.read(len_bits)
            bw.write(ln, 5)
    else:
        init_len = br.read(5)
        bw.write(init_len, 5)
        cur = 0
        while cur < entries:
            nb = _ilog(entries - cur)
            num = br.read(nb)
            bw.write(num, nb)
            cur += num
            if cur > entries:
                raise ValueError("Ordered codebook overflow")

    lookup_type = br.read(1)
    bw.write(lookup_type, 4)
    if lookup_type == 1:
        q_min = br.read(32)
        q_delta = br.read(32)
        val_bits_m1 = br.read(4)
        seq_p = br.read(1)
        bw.write(q_min, 32)
        bw.write(q_delta, 32)
        bw.write(val_bits_m1, 4)
        bw.write(seq_p, 1)
        qvals = _book_maptype1_quantvals(entries, dim)
        bw.copy_bits(br, qvals * (val_bits_m1 + 1))
    elif lookup_type != 0:
        raise ValueError(f"Unsupported lookup_type={lookup_type}")


def _rebuild_setup_packet(setup_raw: bytes, channels: int):
    """Port of libPVZ2.so sub_18e2ca0: rebuild Vorbis Type-5 setup header packet and extract mode_blockflags."""
    cbs = _get_codebooks()
    br = _BitReader(setup_raw)
    bw = _BitWriter()
    bw.write(5, 8)
    bw.write_bytes(b"vorbis")

    # 1. Codebooks
    cb_cnt_m1 = br.read(8)
    bw.write(cb_cnt_m1, 8)
    cb_cnt = cb_cnt_m1 + 1
    for _ in range(cb_cnt):
        cb_id = br.read(10)
        if cb_id >= len(cbs):
            raise ValueError(f"Codebook ID {cb_id} out of range ({len(cbs)})")
        _rebuild_codebook_into(cbs[cb_id], bw)

    # 2. Time-domain transforms placeholder (0 count -> 1 entry of 16 zero bits)
    bw.write(0, 6)
    bw.write(0, 16)

    # 3. Floors (sub_18e4ff0)
    floor_cnt_m1 = br.read(6)
    bw.write(floor_cnt_m1, 6)
    for _ in range(floor_cnt_m1 + 1):
        bw.write(1, 16)  # floor1
        parts = br.read(5)
        bw.write(parts, 5)
        p_classes = []
        max_cls = -1
        for _ in range(parts):
            pc = br.read(4)
            bw.write(pc, 4)
            p_classes.append(pc)
            if pc > max_cls:
                max_cls = pc
        cls_dims = []
        for _ in range(max_cls + 1):
            cdim_m1 = br.read(3)
            csubs = br.read(2)
            bw.write(cdim_m1, 3)
            bw.write(csubs, 2)
            cls_dims.append(cdim_m1 + 1)
            if csubs != 0:
                mb = br.read(8)
                bw.write(mb, 8)
            for _ in range(1 << csubs):
                sb_idx = br.read(8)
                bw.write(sb_idx, 8)
        mult_m1 = br.read(2)
        rangebits = br.read(4)
        bw.write(mult_m1, 2)
        bw.write(rangebits, 4)
        x_vals = 0
        for pc in p_classes:
            x_vals += cls_dims[pc]
        bw.copy_bits(br, x_vals * rangebits)

    # 4. Residues (sub_18e38d0)
    res_cnt_m1 = br.read(6)
    bw.write(res_cnt_m1, 6)
    for _ in range(res_cnt_m1 + 1):
        res_type = br.read(2)
        bw.write(res_type, 16)
        r_begin = br.read(24)
        r_end = br.read(24)
        r_part_sz_m1 = br.read(24)
        r_cls_m1 = br.read(6)
        r_classbook = br.read(8)
        bw.write(r_begin, 24)
        bw.write(r_end, 24)
        bw.write(r_part_sz_m1, 24)
        bw.write(r_cls_m1, 6)
        bw.write(r_classbook, 8)
        cascades = []
        for _ in range(r_cls_m1 + 1):
            low = br.read(3)
            bflag = br.read(1)
            bw.write(low, 3)
            bw.write(bflag, 1)
            high = 0
            if bflag:
                high = br.read(5)
                bw.write(high, 5)
            cascades.append((high << 3) | low)
        for casc in cascades:
            for bit_k in range(8):
                if casc & (1 << bit_k):
                    bk = br.read(8)
                    bw.write(bk, 8)

    # 5. Mappings (sub_18e307c)
    map_cnt_m1 = br.read(6)
    bw.write(map_cnt_m1, 6)
    ch_ilog = _ilog(channels - 1)
    for _ in range(map_cnt_m1 + 1):
        bw.write(0, 16)  # mapping type 0
        sub_flag = br.read(1)
        bw.write(sub_flag, 1)
        submaps = 1
        if sub_flag:
            sm_m1 = br.read(4)
            bw.write(sm_m1, 4)
            submaps = sm_m1 + 1
        coup_flag = br.read(1)
        bw.write(coup_flag, 1)
        if coup_flag:
            st_m1 = br.read(8)
            bw.write(st_m1, 8)
            bw.copy_bits(br, (st_m1 + 1) * 2 * ch_ilog)
        rsv = br.read(2)
        bw.write(rsv, 2)
        if submaps > 1:
            bw.copy_bits(br, channels * 4)
        for _ in range(submaps):
            t_num = br.read(8)
            f_num = br.read(8)
            r_num = br.read(8)
            bw.write(t_num, 8)
            bw.write(f_num, 8)
            bw.write(r_num, 8)

    # 6. Modes (loc_18e3014)
    mode_cnt_m1 = br.read(6)
    bw.write(mode_cnt_m1, 6)
    mode_blockflags = []
    for _ in range(mode_cnt_m1 + 1):
        bf = br.read(1)
        mp = br.read(8)
        mode_blockflags.append(bf)
        bw.write(bf, 1)
        bw.write(0, 16)  # windowtype 0
        bw.write(0, 16)  # transformtype 0
        bw.write(mp, 8)

    bw.write(1, 1)  # framing bit
    return bw.get_bytes(), mode_blockflags


def _init_ogg_crc():
    global _OGG_CRC_TABLE
    if _OGG_CRC_TABLE is not None:
        return _OGG_CRC_TABLE
    tbl = [0] * 256
    poly = 0x04C11DB7
    for i in range(256):
        r = i << 24
        for _ in range(8):
            if r & 0x80000000:
                r = ((r << 1) ^ poly) & 0xFFFFFFFF
            else:
                r = (r << 1) & 0xFFFFFFFF
        tbl[i] = r
    _OGG_CRC_TABLE = tbl
    return tbl


def _ogg_crc32(page: bytearray) -> int:
    tbl = _init_ogg_crc()
    crc = 0
    for b in page:
        crc = ((crc << 8) & 0xFFFFFFFF) ^ tbl[((crc >> 24) ^ b) & 0xFF]
    return crc


def _make_ogg_page(payloads_and_granules, serial: int, seq: int, header_type: int) -> bytes:
    """Build one OggS page from a list of (packet_bytes, granule_pos)."""
    seg_table = bytearray()
    body = bytearray()
    last_granule = 0
    for pkt, gran in payloads_and_granules:
        last_granule = gran
        n = len(pkt)
        full_255, rem = divmod(n, 255)
        if full_255:
            seg_table.extend(b"\xff" * full_255)
        seg_table.append(rem)
        body.extend(pkt)
    hdr = bytearray(
        struct.pack(
            "<4sBBQIIIB",
            b"OggS",
            0,
            header_type,
            last_granule & 0xFFFFFFFFFFFFFFFF,
            serial & 0xFFFFFFFF,
            seq & 0xFFFFFFFF,
            0,
            len(seg_table),
        )
    )
    page = hdr + seg_table + body
    crc = _ogg_crc32(page)
    struct.pack_into("<I", page, 22, crc)
    return bytes(page)


def _build_ident_packet(channels: int, sample_rate: int, avg_bps: int, bs0_pow: int, bs1_pow: int) -> bytes:
    nom_br = int(avg_bps * 8) if avg_bps > 0 else 0
    return struct.pack(
        "<B6sIBIiiiBB",
        1,
        b"vorbis",
        0,
        channels,
        sample_rate,
        0,
        nom_br,
        0,
        (bs1_pow << 4) | bs0_pow,
        1,
    )


def _build_comment_packet() -> bytes:
    vendor = b"PvZ2SolsticeWwiseVorbis"
    return struct.pack("<B6sI", 3, b"vorbis", len(vendor)) + vendor + struct.pack("<IB", 0, 1)


def _parse_vorb_layout(endian: str, fmt_chunk: bytes, vorb_chunk: bytes):
    """Extract (total_samples, mod_packets, setup_off, first_audio_off, bs0_pow, bs1_pow) across Wwise versions."""
    if vorb_chunk:
        vlen = len(vorb_chunk)
        total_samples = struct.unpack_from(f"{endian}I", vorb_chunk, 0)[0]
        if vlen in (0x2A, 0x2C):
            # Wwise v56..v62 vorb chunk (42 or 44 bytes)
            setup_off = struct.unpack_from(f"{endian}I", vorb_chunk, 0x10)[0]
            first_audio_off = struct.unpack_from(f"{endian}I", vorb_chunk, 0x14)[0]
            bs0_pow = vorb_chunk[0x28]
            bs1_pow = vorb_chunk[0x29]
            mod_packets = True
            if vlen == 0x2C:
                uid_flags = vorb_chunk[0x26] if 0x26 < vlen else 1
                _ = uid_flags
            return total_samples, mod_packets, setup_off, first_audio_off, bs0_pow, bs1_pow
        if vlen >= 0x34:
            # Older Wwise 0x34 vorb chunk
            mod_signal = struct.unpack_from(f"{endian}I", vorb_chunk, 0x04)[0]
            setup_off = struct.unpack_from(f"{endian}I", vorb_chunk, 0x18)[0]
            first_audio_off = struct.unpack_from(f"{endian}I", vorb_chunk, 0x1C)[0]
            bs0_pow = vorb_chunk[0x30]
            bs1_pow = vorb_chunk[0x31]
            mod_packets = mod_signal not in (0x4A, 0x4B, 0x69, 0x70)
            return total_samples, mod_packets, setup_off, first_audio_off, bs0_pow, bs1_pow

    # Wwise >= v112 inline 0x42-byte fmt chunk (vorb fields embedded at fmt + 0x18)
    if len(fmt_chunk) >= 0x42:
        vsub = fmt_chunk[0x18:]
        total_samples = struct.unpack_from(f"{endian}I", vsub, 0x00)[0]
        setup_off = struct.unpack_from(f"{endian}I", vsub, 0x10)[0]
        first_audio_off = struct.unpack_from(f"{endian}I", vsub, 0x14)[0]
        bs0_pow = vsub[0x28]
        bs1_pow = vsub[0x29]
        return total_samples, True, setup_off, first_audio_off, bs0_pow, bs1_pow

    raise ValueError("Unrecognized Wwise Vorbis fmt/vorb header layout")


def wem_vorbis_to_ogg(raw_bytes: bytes, trim_start_ms=None, trim_end_ms=None) -> bytes:
    """Convert a Wwise Vorbis (fmt 0xFFFF) .wem byte buffer into a standard playable Ogg Vorbis (OggS) byte buffer.
    Supports optional [trim_start_ms, trim_end_ms] packet-granule slicing for stitched CAkMusicTrack AkTrackSrcInfo clips."""
    if not raw_bytes or len(raw_bytes) < 44:
        return b""
    if raw_bytes.startswith(b"OggS"):
        return raw_bytes
    magic = raw_bytes[slice(0, 4)]
    endian = "<" if magic == b"RIFF" else (">" if magic == b"RIFX" else "")
    if not endian or raw_bytes[8:12] != b"WAVE":
        return b""

    fmt_chunk = b""
    vorb_chunk = b""
    data_chunk = b""
    pos = 12
    n = len(raw_bytes)
    while pos + 8 <= n:
        cid = raw_bytes[pos : pos + 4]
        csz = struct.unpack_from(f"{endian}I", raw_bytes, pos + 4)[0]
        c_start = pos + 8
        c_end = min(n, c_start + csz)
        if cid == b"fmt ":
            fmt_chunk = raw_bytes[c_start:c_end]
        elif cid == b"vorb":
            vorb_chunk = raw_bytes[c_start:c_end]
        elif cid == b"data":
            data_chunk = raw_bytes[c_start:c_end]
        pos = c_start + csz + (csz & 1)

    if len(fmt_chunk) < 16 or not data_chunk:
        return b""
    fmt_tag, channels, sample_rate, avg_bps, _block_align, _bps = struct.unpack_from(f"{endian}HHIIHH", fmt_chunk, 0)
    if fmt_tag != 0xFFFF or channels < 1 or sample_rate < 1000:
        return b""

    total_samples, mod_packets, setup_off, first_audio_off, bs0_pow, bs1_pow = _parse_vorb_layout(
        endian, fmt_chunk, vorb_chunk
    )
    if not (6 <= bs0_pow <= bs1_pow <= 13):
        raise ValueError(f"Invalid Vorbis blocksize powers ({bs0_pow}, {bs1_pow})")

    dlen = len(data_chunk)
    if setup_off + 2 > dlen:
        raise ValueError("Setup packet offset outside data chunk")

    # Detect standard 2-byte vs older 4-byte packet headers
    old_8byte_hdr = False
    setup_sz = struct.unpack_from(f"{endian}H", data_chunk, setup_off)[0]
    if setup_off + 2 + setup_sz != first_audio_off:
        if setup_off + 6 <= dlen:
            alt_sz = struct.unpack_from(f"{endian}H", data_chunk, setup_off + 4)[0]
            if setup_off + 6 + alt_sz == first_audio_off:
                old_8byte_hdr = True
                setup_sz = alt_sz
            elif setup_off + 2 + setup_sz > first_audio_off:
                raise ValueError("Setup packet size mismatch with first_audio_off")

    pkt_hdr_len = 6 if old_8byte_hdr else 2
    pkt_sz_off = 4 if old_8byte_hdr else 0

    setup_raw = data_chunk[setup_off + pkt_hdr_len : setup_off + pkt_hdr_len + setup_sz]
    if setup_raw.startswith(b"\x05vorbis"):
        # Unstripped standard Vorbis setup header
        setup_pkt = setup_raw
        # Parse mode_blockflags from tail is unnecessary if mod_packets is False
        mode_blockflags = [0]
        mod_packets = False
    else:
        setup_pkt, mode_blockflags = _rebuild_setup_packet(setup_raw, channels)

    ident_pkt = _build_ident_packet(channels, sample_rate, avg_bps, bs0_pow, bs1_pow)
    comment_pkt = _build_comment_packet()

    # Parse raw audio packets from first_audio_off .. dlen
    raw_pkts = []
    apos = first_audio_off
    while apos + pkt_hdr_len <= dlen:
        psz = struct.unpack_from(f"{endian}H", data_chunk, apos + pkt_sz_off)[0]
        p_start = apos + pkt_hdr_len
        p_end = p_start + psz
        if p_end > dlen:
            break
        if psz > 0:
            raw_pkts.append(data_chunk[p_start:p_end])
        apos = p_end

    if not raw_pkts:
        return b""

    mode_cnt = len(mode_blockflags)
    mode_bits = _ilog(mode_cnt - 1)
    # CRITICAL libPVZ2.so sub_18e2960 (@ 0x18e2988: mov w1, #1; bl sub_18e2b88):
    # Wwise Tremor ALWAYS encodes at least 1 bit for mode_number in modified packets even when mode_cnt == 1,
    # whereas RFC 4234 standard Ogg Vorbis expects _ilog(mode_cnt - 1) == 0 bits when mode_cnt == 1!
    wwise_mode_bits = max(1, mode_bits)
    bs_sizes = (1 << bs0_pow, 1 << bs1_pow)

    # Pre-read mode number for each packet so long-window packets can peek next_blockflag (sub_18e2960)
    pkt_modes = []
    if mod_packets:
        mode_mask = (1 << wwise_mode_bits) - 1
        for rp in raw_pkts:
            mnum = (rp[0] & mode_mask) if rp else 0
            if mnum >= mode_cnt:
                mnum = 0
            pkt_modes.append(mnum)

    serial = 0x50565A32
    pages = []
    seq = 0
    # BOS page: ident header
    pages.append(_make_ogg_page([(ident_pkt, 0)], serial, seq, 0x02))
    seq += 1
    # Comment + Setup headers page
    pages.append(_make_ogg_page([(comment_pkt, 0), (setup_pkt, 0)], serial, seq, 0x00))
    seq += 1

    granule = 0
    prev_bf = 0
    prev_bs = 0
    num_pkts = len(raw_pkts)
    rebuilt_pkts = []  # (out_pkt, start_sample, end_sample)

    for idx, rp in enumerate(raw_pkts):
        is_last = idx == num_pkts - 1
        if mod_packets:
            br = _BitReader(rp)
            bw = _BitWriter()
            bw.write(0, 1)  # audio packet flag = 0
            mnum = br.read(wwise_mode_bits)
            if mnum >= mode_cnt:
                raise ValueError(f"Audio packet mode {mnum} >= {mode_cnt}")
            if mode_bits > 0:
                bw.write(mnum, mode_bits)
            curr_bf = mode_blockflags[mnum]
            if curr_bf:
                next_bf = mode_blockflags[pkt_modes[idx + 1]] if (idx + 1 < num_pkts) else 0
                bw.write(prev_bf, 1)
                bw.write(next_bf, 1)
            rem_bits = br.bits_left()
            if rem_bits > 0:
                bw.copy_bits(br, rem_bits)
            out_pkt = bw.get_bytes()
            prev_bf = curr_bf
        else:
            out_pkt = rp
            br = _BitReader(rp)
            _ptype = br.read(1)
            mnum = br.read(mode_bits) if mode_bits > 0 else 0
            curr_bf = mode_blockflags[mnum] if mnum < mode_cnt else 0

        pkt_start = granule
        curr_bs = bs_sizes[curr_bf]
        if prev_bs > 0:
            granule += (prev_bs + curr_bs) >> 2
        prev_bs = curr_bs
        if is_last and total_samples > 0 and granule > total_samples:
            granule = total_samples
        elif is_last and total_samples > 0 and idx == 0:
            granule = total_samples
        rebuilt_pkts.append((out_pkt, pkt_start, granule))

    total_stream_samples = rebuilt_pkts[-1][2] if rebuilt_pkts else 0
    start_sample = max(0, int(round(float(trim_start_ms) * sample_rate / 1000.0))) if (trim_start_ms is not None and trim_start_ms > 0) else 0
    end_sample = int(round(float(trim_end_ms) * sample_rate / 1000.0)) if (trim_end_ms is not None and trim_end_ms > 0) else total_stream_samples
    if end_sample <= start_sample or end_sample > total_stream_samples:
        end_sample = total_stream_samples

    if (start_sample > 0 or end_sample < total_stream_samples) and len(rebuilt_pkts) > 2:
        first_keep = 0
        for idx_p, (_op, _ps, pe) in enumerate(rebuilt_pkts):
            if pe > start_sample:
                # Include 1 preceding priming packet so Vorbis MDCT overlap-add starts click-free
                first_keep = max(0, idx_p - 1)
                break
        last_keep = len(rebuilt_pkts) - 1
        for idx_p in range(first_keep, len(rebuilt_pkts)):
            _op, ps, pe = rebuilt_pkts[idx_p]
            if ps >= end_sample and idx_p > first_keep:
                last_keep = idx_p - 1
                break
            last_keep = idx_p
        target_span = max(1, end_sample - start_sample)
        emit_pkts = []
        for idx_p in range(first_keep, last_keep + 1):
            op, _ps, pe = rebuilt_pkts[idx_p]
            rel_g = 0 if (idx_p == first_keep and pe <= start_sample) else max(0, min(target_span, pe - start_sample))
            emit_pkts.append((op, rel_g))
    else:
        emit_pkts = [(op, pe) for (op, _ps, pe) in rebuilt_pkts]

    batch = []
    batch_bytes = 0
    num_emit = len(emit_pkts)
    for idx, (out_pkt, g_pos) in enumerate(emit_pkts):
        is_last = idx == num_emit - 1
        pkt_segs = (len(out_pkt) // 255) + 1
        cur_segs = sum((len(p) // 255) + 1 for p, _g in batch)
        if batch and (cur_segs + pkt_segs > 240 or batch_bytes + len(out_pkt) > 16384):
            pages.append(_make_ogg_page(batch, serial, seq, 0x00))
            seq += 1
            batch = []
            batch_bytes = 0

        batch.append((out_pkt, g_pos))
        batch_bytes += len(out_pkt)

        if is_last and batch:
            pages.append(_make_ogg_page(batch, serial, seq, 0x04))
            seq += 1
            batch = []

    return b"".join(pages)
