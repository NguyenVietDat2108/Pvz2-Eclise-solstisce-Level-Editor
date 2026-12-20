// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::PolygonFont | VTable: 0x24ebac0 (29 virtual slots) | type_info 0x24ebbb0
// C++ name: EA::Text::PolygonFont
// Inheritance (RTTI primary bases): EA::Text::PolygonFont -> EA::Text::Font
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_PolygonFont : public EA_Text_Font {
public:
    // Member Fields (42 RtClass / accessed offsets):
    uint8_t u8_34; // +0x34
    float f32_78; // +0x78
    int32_t i32_7c; // +0x7c
    float f32_80; // +0x80
    float f32_84; // +0x84
    int32_t i32_88; // +0x88
    int32_t i32_8c; // +0x8c
    int32_t i32_90; // +0x90
    int32_t i32_b0; // +0xb0
    float f32_b4; // +0xb4
    float f32_b8; // +0xb8
    float f32_bc; // +0xbc
    float f32_c0; // +0xc0
    float f32_c4; // +0xc4
    float f32_c8; // +0xc8
    float f32_cc; // +0xcc
    float f32_d0; // +0xd0
    float f32_d4; // +0xd4
    float f32_d8; // +0xd8
    float f32_dc; // +0xdc
    float f32_e0; // +0xe0
    float f32_e4; // +0xe4
    double f64_f0; // +0xf0
    double f64_f8; // +0xf8
    float f32_fc; // +0xfc
    int64_t ptr_110; // +0x110
    int32_t i32_118; // +0x118
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_150; // +0x150
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178
    int64_t ptr_190; // +0x190
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1d0; // +0x1d0
    int32_t i32_1d8; // +0x1d8
    uint16_t u16_1e8; // +0x1e8
    int64_t ptr_1f0; // +0x1f0

    // vtable[0] @ 0x17b09a8 (412 bytes, 103 instructions) - destructor (called by the deleting destructor in slot 1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_EA_Text_PolygonFont;
        EA_Text_PolygonFont_vfunc_8_0x17b0b44(this);
        sub_1705198((this + 480));
        sub_17b22a0((this + 416), this->ptr_1b8);
        x20 = (int64_t)(this->ptr_170);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_168);
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        ((RtObject*)(this->ptr_190))->vfunc_4(x23, 24);
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            this->ptr_178 = 0;
            x8 = (int64_t)(this->ptr_170);
            if ((uint64_t)(x8) < (uint64_t)(2)) goto loc_17b0a64;
            ((RtObject*)(this->ptr_190))->vfunc_4(this->ptr_168, ((x8 << 3) + 8));
            goto loc_17b0a64;
        }
        this->ptr_178 = 0;
        loc_17b0a64:
        x20 = (int64_t)(this->ptr_130);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_128);
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        ((RtObject*)(this->ptr_150))->vfunc_4(x23, 32);
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            this->ptr_138 = 0;
            x8 = (int64_t)(this->ptr_130);
            if ((uint64_t)(x8) < (uint64_t)(2)) goto loc_17b0ae0;
            ((RtObject*)(this->ptr_150))->vfunc_4(this->ptr_128, ((x8 << 3) + 8));
            goto loc_17b0ae0;
        }
        this->ptr_138 = 0;
        loc_17b0ae0:
        return EA_Text_Font_vfunc_0_0x16fbe28(this);
        // 0x17b09a8..0x17b0b44: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x17b0d14 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Text_PolygonFont_vfunc_0_0x17b09a8(this);
        return operator_delete@plt(this);
        // 0x17b0d14..0x17b0d38: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x17b0d38 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = EA_Text_Font_vfunc_2_0x16fbe48(this);
        this->ptr_150 = arg1;
        this->ptr_190 = arg1;
        this->ptr_1d0 = arg1;
        return call_0_1;
        // 0x17b0d38..0x17b0d68: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x17b0b44 (464 bytes, 116 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        sub_16d8e84((this + 480));
        x19 = (int64_t)((this + 480));
        if (((int32_t)(this->u8_34)) == 0) {
            x8 = (int64_t)(this->ptr_168);
            x21 = (int64_t)(this->ptr_190);
            x22 = (int64_t)(this->ptr_168);
            x23 = (int64_t)(*(int64_t*)(this->ptr_168));
            if (*(int64_t*)(x8) == 0) {
                x22 = (int64_t)(x8);
                do {
                    int64_t prev_x22_3 = x22;
                    x22 = (int64_t)((x22 + 0x8));
                    x23 = (int64_t)(*(int64_t*)((prev_x22_3 + 0x8)));
                } while (*(int64_t*)(x22) == 0);
            }
            loc_17b0b98:
            if (*(int64_t*)((char*)(x8) + (this->ptr_170 << 3)) != x23) {
                x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x8)) + 0x30));
                x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(x24) + 0x48)))->vfunc_4(x1, (*(int64_t*)((char*)(x24) + 0x40) - x1));
                }
                x1 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(x24) + 0x20)))->vfunc_4(x1, (*(int64_t*)((char*)(x24) + 0x18) - x1));
                }
                x21->vfunc_4(*(int64_t*)((char*)(x23) + 0x8), 8);
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x23 != 0) goto loc_17b0b94;
                do {
                    int64_t prev_x22_12 = x22;
                    x22 = (int64_t)((x22 + 0x8));
                    x23 = (int64_t)(*(int64_t*)((prev_x22_12 + 0x8)));
                } while (*(int64_t*)(x22) == 0);
                goto loc_17b0b94;
            }
        }
        this->u16_1e8 = ((int32_t)((((int32_t)(this->u16_1e8)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_1e8)) - 1))) & 0xffff) == 0) {
            this->ptr_1f0 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_16_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_16_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b0c7c;
            loc_17b0c48: // loop header
            return 1;
        }
        do {
            auto call_19_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_19_1)) != 0);
        goto loc_17b0c48;
        loc_17b0b94: // loop header
        x8 = (int64_t)(this->ptr_168);
        goto loc_17b0b98;
        loc_17b0c7c:
        sub_17051a0(x19);
        goto loc_17b0c48;
        // 0x17b0b44..0x17b0d14: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // vtable[9] @ 0x17b0d68 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        if (((int32_t)(arg1)) == 301) {
            *(uint8_t*)((char*)(x0) + 0x34) = ((int32_t)((((int32_t)x2) != 0)));
        }
        return x0;
        // 0x17b0d68..0x17b0d80: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x17b1bb8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17b1bb8..0x17b1bc0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x17b1bc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x17b1bc0..0x17b1bc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x17b1bd0 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memcpy@plt(arg1, (this + 56), 116);
        return 1;
        // 0x17b1bd0..0x17b1bf8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x17b1bf8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memcpy@plt(arg1, (this + 172), 68);
        return 1;
        // 0x17b1bf8..0x17b1c20: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x17b1c20 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto v0_1 = ((((int32_t)(arg1)) & 0xffff) - (((uint64_t)((((int32_t)(arg1)) & 0xffff)) / (uint64_t)((this->ptr_130 & 0xffffffff))) * (this->ptr_130 & 0xffffffff)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(this->ptr_130);
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_128) + (v0_1 << 3)));
        x10 = (int64_t)(this->ptr_128);
        if (x9 != 0) {
            do {
                if (((int32_t)(*(uint16_t*)(x9))) == ((uint16_t)(((int32_t)x1)))) goto loc_17b1c60;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
            } while (x9 != 0);
            return 0;
        }
        return 0;
        loc_17b1c60:
        if (x9 != *(int64_t*)((char*)(x10) + (x8 << 3))) {
            *(int32_t*)((char*)(x2) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x14)));
            *(__int128*)(x2) = *(__int128*)((char*)(x9) + 0x4);
            return 1;
        }
        return 0;
        // 0x17b1c20..0x17b1c8c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x17b1c8c (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0;
        int64_t local_4 = 0;
        x0 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x6 = (int64_t)(arg6);
        x8 = (int64_t)(this);
        x9 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x2)) != 0) {
            int64_t prev_x2_1 = x2;
            x2 = 8288;
            x10 = (int64_t)((x1 + (((uint32_t)(((int32_t)prev_x2_1))) << 1)));
            x11 = (int64_t)((x8 + 424));
            x12 = (int64_t)(*(int64_t*)((char*)(x8) + 0x1b8));
            x13 = (int64_t)(((int32_t)x5));
            x14 = -8203;
            x15 = -8234;
            x16 = (int64_t)(((x3 != 0) ? x3 : &local_4));
            x17 = 65279;
            x18 = 8232;
            do {
                if (x12 == 0) goto loc_17b1cec;
                x5 = (int64_t)(x11);
                x7 = (int64_t)(*(uint16_t*)(x1));
                x19 = (int64_t)(x12);
                do {
                    auto v22_1 = (((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x19) + 0x20)))) < (uint64_t)(((int32_t)x7))) ? x19 : (x19 + 8));
                    x5 = (int64_t)((((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x19) + 0x20)))) < (uint64_t)(((int32_t)x7))) ? x5 : x19));
                    x19 = (int64_t)(*(int64_t*)(v22_1));
                } while (x19 != 0);
                if (x5 == x11) goto loc_17b1cf8;
                loc_17b1dbc:
                auto v24_1 = (((uint64_t)(((int32_t)(*(uint16_t*)(x1)))) < (uint64_t)(((int32_t)(*(uint16_t*)((char*)(x5) + 0x20))))) ? x11 : x5);
                x5 = (int64_t)(v24_1);
                x7 = (int64_t)(*(uint16_t*)(x1));
                if (x5 == x11) goto loc_17b1cfc;
                x5 = (int64_t)(*(uint16_t*)((char*)(x5) + 0x22));
                loc_17b1dd8:
                *(uint16_t*)(x16) = ((int32_t)x5);
                x0 = (int64_t)((((int32_t)x0) + 1));
                if (x3 != 0) {
                    x16 = (int64_t)((x16 + x13));
                }
                loc_17b1de8:
                x1 = (int64_t)((x1 + 2));
            } while ((uint64_t)(x1) < (uint64_t)(x10));
        }
        return x0;
        loc_17b1cec: // loop header
        x5 = (int64_t)(x11);
        if (x5 == x5) {
            loc_17b1cf8: // loop header
            x7 = (int64_t)(*(uint16_t*)(x1));
            loc_17b1cfc: // loop header
            if (((int32_t)((((int32_t)x7) & 0xff80))) == 8192) {
                x5 = 0xfffe;
                if (((int32_t)x7) == ((int32_t)x17)) goto loc_17b1dd8;
                if (((int32_t)x7) == 847) goto loc_17b1dd8;
                if (((int32_t)x7) == 173) goto loc_17b1dd8;
                if (((int32_t)x7) == ((int32_t)x18)) goto loc_17b1dd8;
                if (((int32_t)((((int32_t)x7) & 0xfffc))) == ((int32_t)x2)) goto loc_17b1dd8;
                if ((uint64_t)(((int32_t)((((int32_t)x7) + ((int32_t)x14))))) < (uint64_t)(5)) goto loc_17b1dd8;
                if ((uint64_t)(((int32_t)((((int32_t)x7) + ((int32_t)x15))))) < (uint64_t)(5)) goto loc_17b1dd8;
                loc_17b1d50: // loop header
                if ((((int32_t)x4) & 1) == 0) goto loc_17b1d7c;
                x5 = (int64_t)(*(uint16_t*)((char*)(x8) + 0x2c));
                goto loc_17b1dd8;
            }
            x5 = 0xfffe;
            if (((int32_t)x7) == ((int32_t)x17)) goto loc_17b1dd8;
            if (((int32_t)x7) == 173) goto loc_17b1dd8;
            if (((int32_t)x7) != 847) goto loc_17b1d50;
            goto loc_17b1dd8;
        }
        goto loc_17b1dbc;
        loc_17b1d7c:
        if ((((int32_t)x6) & 1) != 0) {
            x5 = 0xffff;
            goto loc_17b1dd8;
        }
        goto loc_17b1de8;
        // 0x17b1c8c..0x17b1e1c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x17b1e1c (256 bytes, 64 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0;
        int64_t local_4 = 0;
        x0 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x6 = (int64_t)(arg6);
        x8 = (int64_t)(this);
        x9 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x2)) != 0) {
            x10 = (int64_t)((x1 + ((uint32_t)(((int32_t)x2)))));
            x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x1b8));
            x12 = (int64_t)(((x3 != 0) ? x3 : &local_4));
            x13 = (int64_t)((x8 + 424));
            x14 = (int64_t)(((int32_t)x5));
            do {
                x15 = (int64_t)(*(uint8_t*)(x1));
                if (x11 != 0) {
                    x16 = (int64_t)(x13);
                    x17 = (int64_t)(x11);
                    do {
                        auto v5_1 = (((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x17) + 0x20)))) < (uint64_t)(((int32_t)x15))) ? x17 : (x17 + 8));
                        x16 = (int64_t)((((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x17) + 0x20)))) < (uint64_t)(((int32_t)x15))) ? x16 : x17));
                        x17 = (int64_t)(*(int64_t*)(v5_1));
                    } while (x17 != 0);
                    if (x16 == x13) goto loc_17b1ec4;
                    loc_17b1e9c: // loop header
                    x16 = (int64_t)((((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x16) + 0x20)))) > (uint64_t)(((int32_t)x15))) ? x13 : x16));
                    if (x16 == x13) goto loc_17b1ec4;
                    x15 = (int64_t)(*(uint16_t*)((char*)(x16) + 0x22));
                    goto loc_17b1ee0;
                }
                x16 = (int64_t)(x13);
                if (x16 != x16) goto loc_17b1e9c;
                loc_17b1ec4:
                if (((int32_t)x15) == 173) goto loc_17b1e60;
                if ((((int32_t)x4) & 1) != 0) {
                    x15 = (int64_t)(*(uint16_t*)((char*)(x8) + 0x2c));
                } else {
                    if ((((int32_t)x6) & 1) == 0) goto loc_17b1ef0;
                    x15 = 0xffff;
                }
                loc_17b1ee0:
                *(uint16_t*)(x12) = ((int32_t)x15);
                x0 = (int64_t)((((int32_t)x0) + 1));
                if (x3 != 0) {
                    x12 = (int64_t)((x12 + x14));
                }
                loc_17b1ef0:
                x1 = (int64_t)((x1 + 1));
            } while ((uint64_t)(x1) < (uint64_t)(x10));
        }
        return x0;
        loc_17b1e60: // loop header
        x15 = 0xfffe;
        goto loc_17b1ee0;
        // 0x17b1e1c..0x17b1f1c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x17b21cc (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if ((uint64_t)(((int32_t)((((int32_t)(x1)) & 0xffff)))) < (uint64_t)(128)) {
            return 1;
        }
        x8 = (int64_t)((((int32_t)x2) + 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(31)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c7b910) + (x8 << 2)) + g_data_0x1c7b910)))))) { // jump table @ 0x1c7b910
                case 0: goto loc_17b224c;
                case 1: case 22: case 31: goto loc_17b2200;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: goto loc_17b2260;
                default: goto loc_17b2260;
            }
            loc_17b224c:
            if ((((int32_t)((~((int32_t)x1)))) & 0xffff) != 0) goto loc_17b2200;
            return 1;
        }
        loc_17b2260:
        if ((uint64_t)(((int32_t)x2)) > (uint64_t)(63)) {
            return 0;
        }
        return ((*(int64_t*)((char*)(x0) + 0x20) & (1 << ((((int32_t)x2) & 63) & 63))) != 0);
        loc_17b2200: // loop header
        x8 = (int64_t)((x0 + 424));
        x9 = (int64_t)((x0 + 424));
        x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1b8));
        if (x10 != 0) {
            do {
                auto v5_1 = (((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x10) + 0x20)))) < (uint64_t)(((uint16_t)(((int32_t)x1))))) ? x10 : (x10 + 8));
                auto v5_2 = (((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x10) + 0x20)))) < (uint64_t)(((uint16_t)(((int32_t)x1))))) ? x9 : x10);
                x9 = (int64_t)(v5_2);
                x10 = (int64_t)(*(int64_t*)(v5_1));
            } while (x10 != 0);
        }
        if (x9 != x8) {
            auto v7_1 = (((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x9) + 0x20)))) > (uint64_t)(((uint16_t)(((int32_t)x1))))) ? x8 : x9);
            x9 = (int64_t)(v7_1);
            loc_17b2240: // loop header
            return (x9 != x8);
        }
        x9 = (int64_t)(x8);
        goto loc_17b2240;
        // 0x17b21cc..0x17b2294: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x17b2294 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg3) = 0;
        return 0;
        // 0x17b2294..0x17b22a0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x17b1f1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17b1f1c..0x17b1f24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x17b1f24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17b1f24..0x17b1f2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x17b1f2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17b1f2c..0x17b1f34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x17b201c (428 bytes, 107 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        sub_16d8e84((this + 480));
        auto v0_2 = ((((int32_t)(((int32_t)(arg2)))) & 0xffff) - (((uint64_t)((((int32_t)(((int32_t)(arg2)))) & 0xffff)) / (uint64_t)((this->ptr_170 & 0xffffffff))) * (this->ptr_170 & 0xffffffff)));
        x8 = (int64_t)(this->ptr_170);
        x9 = (int64_t)(this->ptr_168);
        x19 = (int64_t)((this + 480));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(this->ptr_168) + (v0_2 << 3)));
        if (*(int64_t*)((char*)(x9) + (v0_2 << 3)) != 0) {
            loc_17b2064: // loop header
            if (((int32_t)(*(uint16_t*)(x23))) != ((uint16_t)(((int32_t)x22)))) {
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x23 != 0) goto loc_17b2064;
                goto loc_17b20c8;
            }
            if (x23 != *(int64_t*)((char*)(x9) + (x8 << 3))) {
                this->vfunc_14(((int32_t)x22), (this + 0xf8)) /* EA::Text::PolygonFont::vfunc_14 */;
                this->i32_118 = 0;
                d0 = (double)(simd_fcvtzu_2s(this->f64_f8)); // 0x17b20b0
                this->ptr_110 = (x23 + 8);
                this->f64_f0 = d0;
                *(int64_t*)(arg1) = (this + 240);
                x21 = 1;
                goto loc_17b20cc;
            }
        }
        loc_17b20c8:
        x21 = 0;
        loc_17b20cc:
        this->u16_1e8 = ((int32_t)((((int32_t)(this->u16_1e8)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_1e8)) - 1))) & 0xffff) == 0) {
            this->ptr_1f0 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_9_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_9_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b2138;
            loc_17b2104: // loop header
            return ((int32_t)x21);
        }
        do {
            auto call_12_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_12_1)) != 0);
        goto loc_17b2104;
        loc_17b2138:
        sub_17051a0(x19);
        goto loc_17b2104;
        // 0x17b201c..0x17b21c8: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // vtable[23] @ 0x17b21c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17b21c8..0x17b21cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x17b1bc8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x17b1bc8..0x17b1bd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x17b0d80 (3436 bytes, 859 instructions)
    // strings: ["Family","Size","Style","Weight","Stretch","Smooth","Variant","FixedPitch","HAdvanceXMax","VAdvanceYMax","Ascent","Descent","Leading","Baseline","LineHeight","XHeight","CapsHeight","UnderlinePosition","UnderlineThickness","StrikethroughPosition","StrikethroughThickness","GlyphMetricsMap","CharMapSet","Glyph","%u %u %u %u","PolygonGlyph","italic","oblique","Yes","SmallCaps","Enabled","%u %f %f %f %f %f","%u %u"]
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0, d2 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_a0 = 0, local_b8 = 0, local_c = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0;
        sub_16d8e84((this + 480));
        auto vcall_0_2 = arg1->vfunc_10(0);
        local_58 = (int64_t)(vcall_0_2);
        auto call_0_3 = sub_16ba650();
        local_28 = (int64_t)((this + 424));
        local_60 = (int64_t)((this + 56));
        local_18 = (int64_t)((this + 352));
        local_e0 = (int64_t)(((char*)(&local_b8) + 48));
        local_b8 = (int64_t)(((char*)(&local_b8) + 48));
        local_c0 = (int64_t)(((char*)(&local_b8) + 48));
        local_c8 = (int64_t)(((char*)(&local_b8) + 4144));
        local_40 = (int64_t)(((char*)(&local_70) + 12));
        local_48 = (int64_t)(((char*)(&local_70) + 8));
        local_d0 = (int64_t)(call_0_3);
        local_30 = (int64_t)((&local_a0 | 4));
        x19 = (int64_t)((this + 480));
        x22 = (int64_t)(((char*)(&local_b8) + 9));
        x27 = (int64_t)(&local_b8);
        loc_17b0e6c: // loop header
        auto call_2_1 = sub_17b01f0(&local_b8, arg1);
        x25 = (int64_t)(call_2_1);
        if ((uint64_t)(x25) <= (uint64_t)(-3)) {
            x8 = (int64_t)(local_b8);
            x9 = (int64_t)(local_c0);
            x10 = (int64_t)(local_c0);
            if (((x8 == x22) ? ((x27 + x9) + 9) : x9) == x8) goto loc_17b0e6c;
            auto v4_1 = ((x8 == x22) ? ((x27 + ((uint8_t)(((int32_t)(((x8 == x22) ? ((int32_t)x10) : ((int32_t)x9))))))) + 9) : x9);
            x10 = (int64_t)(x8);
            x11 = (int64_t)(v4_1);
            if (x10 != x11) {
                loc_17b0ec4: // loop header
                if (((int32_t)(*(uint8_t*)(x10))) != 58) {
                    x10 = (int64_t)((x10 + 1));
                    if (x11 != x10) goto loc_17b0ec4;
                    goto loc_17b0e6c;
                }
            }
            if (x10 == x11) goto loc_17b0e6c;
            bool cond_9 = ((uint64_t)((x10 - x8)) >= (uint64_t)((((x8 == x22) ? ((x27 + ((uint8_t)(((int32_t)x9)))) + 9) : x9) - x8)));
            int64_t prev_x8_9 = x8;
            x8 = (int64_t)((((x8 == x22) ? ((x27 + ((uint8_t)(((int32_t)x9)))) + 9) : x9) - x8));
            x11 = (int64_t)((x10 - prev_x8_9));
            if (cond_9) goto loc_17b0e6c;
            *(uint8_t*)(x10) = 0;
            x9 = (int64_t)((x11 + 1));
            x10 = (int64_t)(local_c0);
            if ((uint64_t)((((x23 == x22) ? ((x27 + x10) + 9) : x8) - x23)) >= (uint64_t)(x9)) {
                auto v11_1 = ((x23 == x22) ? ((x27 + ((uint8_t)(((int32_t)(((x23 == x22) ? ((int32_t)x10) : ((int32_t)x8))))))) + 9) : x8);
                x9 = (int64_t)((x23 + x9));
                x10 = (int64_t)(v11_1);
                if (x9 != x10) {
                    do {
                        x11 = (int64_t)(*(uint8_t*)(x9));
                        if (((int32_t)(x11)) != 32) {
                            if (((int32_t)x11) != 9) goto loc_17b0f78;
                        }
                        x9 = (int64_t)((x9 + 1));
                    } while (x10 != x9);
                    goto loc_17b0fa4;
                }
                loc_17b0f78:
                if (x9 != x10) {
                    x8 = (int64_t)((((x23 == x22) ? ((x27 + ((uint8_t)(((int32_t)x8)))) + 9) : x8) - x23));
                    x24 = (int64_t)((x9 - x23));
                    if ((uint64_t)(x24) < (uint64_t)(x8)) goto loc_17b0fbc;
                    goto loc_17b0fb8;
                }
            }
            loc_17b0fa4:
            x8 = (int64_t)((((x23 == x22) ? ((x27 + ((uint8_t)(((int32_t)x8)))) + 9) : x8) - x23));
            loc_17b0fb8:
            x24 = (int64_t)(x8);
            loc_17b0fbc:
            auto call_21_1 = EA_StdC_Stricmp@plt(x23, "Family");
            x26 = (int64_t)((x23 + x24));
            if (((int32_t)(call_21_1)) != 0) {
                auto call_22_1 = EA_StdC_Stricmp@plt(local_b8, "Size");
                if (((int32_t)(call_22_1)) == 0) goto loc_17b0e5c;
                auto call_23_1 = EA_StdC_Stricmp@plt(local_b8, "Style");
                if (((int32_t)(call_23_1)) == 0) goto loc_17b12b8;
                auto call_24_1 = EA_StdC_Stricmp@plt(local_b8, "Weight");
                if (((int32_t)(call_24_1)) == 0) goto loc_17b12d8;
                auto call_25_1 = EA_StdC_Stricmp@plt(local_b8, "Stretch");
                if (((int32_t)(call_25_1)) == 0) goto loc_17b12ec;
                auto call_26_1 = EA_StdC_Stricmp@plt(local_b8, "Smooth");
                if (((int32_t)(call_26_1)) == 0) goto loc_17b1320;
                auto call_27_1 = EA_StdC_Stricmp@plt(local_b8, "Variant");
                if (((int32_t)(call_27_1)) == 0) goto loc_17b1340;
                auto call_28_1 = EA_StdC_Stricmp@plt(local_b8, "FixedPitch");
                if (((int32_t)(call_28_1)) == 0) goto loc_17b1360;
                auto call_29_1 = EA_StdC_Stricmp@plt(local_b8, "HAdvanceXMax");
                if (((int32_t)(call_29_1)) == 0) goto loc_17b1384;
                auto call_30_1 = EA_StdC_Stricmp@plt(local_b8, "VAdvanceYMax");
                if (((int32_t)(call_30_1)) == 0) goto loc_17b1398;
                auto call_31_1 = EA_StdC_Stricmp@plt(local_b8, "Ascent");
                if (((int32_t)(call_31_1)) == 0) goto loc_17b13ac;
                auto call_32_1 = EA_StdC_Stricmp@plt(local_b8, "Descent");
                if (((int32_t)(call_32_1)) == 0) goto loc_17b13c0;
                auto call_33_1 = EA_StdC_Stricmp@plt(local_b8, "Leading");
                if (((int32_t)(call_33_1)) == 0) goto loc_17b13d4;
                auto call_34_1 = EA_StdC_Stricmp@plt(local_b8, "Baseline");
                if (((int32_t)(call_34_1)) == 0) goto loc_17b13e8;
                auto call_35_1 = EA_StdC_Stricmp@plt(local_b8, "LineHeight");
                if (((int32_t)(call_35_1)) == 0) goto loc_17b13fc;
                auto call_36_1 = EA_StdC_Stricmp@plt(local_b8, "XHeight");
                if (((int32_t)(call_36_1)) == 0) goto loc_17b1410;
                auto call_37_1 = EA_StdC_Stricmp@plt(local_b8, "CapsHeight");
                if (((int32_t)(call_37_1)) == 0) goto loc_17b1424;
                auto call_38_1 = EA_StdC_Stricmp@plt(local_b8, "UnderlinePosition");
                if (((int32_t)(call_38_1)) == 0) goto loc_17b1438;
                auto call_39_1 = EA_StdC_Stricmp@plt(local_b8, "UnderlineThickness");
                if (((int32_t)(call_39_1)) == 0) goto loc_17b144c;
                auto call_40_1 = EA_StdC_Stricmp@plt(local_b8, "StrikethroughPosition");
                if (((int32_t)(call_40_1)) == 0) goto loc_17b1460;
                auto call_41_1 = EA_StdC_Stricmp@plt(local_b8, "StrikethroughThickness");
                if (((int32_t)(call_41_1)) == 0) goto loc_17b1474;
                auto call_42_1 = EA_StdC_Stricmp@plt(local_b8, "GlyphMetricsMap");
                if (((int32_t)(call_42_1)) == 0) goto loc_17b1488;
                auto call_43_1 = EA_StdC_Stricmp@plt(local_b8, "CharMapSet");
                if (((int32_t)(call_43_1)) == 0) goto loc_17b14a0;
                auto call_44_1 = EA_StdC_Stristr@plt(local_b8, "Glyph");
                x0 = (int64_t)(call_44_1);
                if (x0 != local_b8) goto loc_17b0e6c;
                if (((int32_t)(this->u8_34)) != 0) goto loc_17b0e6c;
                auto call_46_1 = EA_StdC_StrtoU32@plt((x0 + 5), 0, 10);
                EA_StdC_Sscanf@plt(x26, "%u %u %u %u", &local_88, &local_70, &local_84, &local_6c);
                local_68 = (int64_t)(((int32_t)(((int32_t)(call_46_1)))));
                sub_17b2618(local_18, x1, &local_68, /* sret_x8= */ &local_a0);
                auto vcall_46_4 = ((RtObject*)(this->ptr_190))->vfunc_2(88, "PolygonGlyph", 0);
                *(int64_t*)((char*)(x24) + 0x8) = vcall_46_4;
                x23 = (int64_t)(this->ptr_190);
                x25 = (int64_t)(vcall_46_4);
                if (x25 == 0) goto loc_17b0e6c;
                *(int32_t*)(x25) = 0;
                auto call_47_1 = sub_16ba650();
                *(int64_t*)((char*)((x25 + 0x8)) + 0x8) = 0;
                *(int64_t*)((char*)((x25 + 0x8)) + 0x10) = 0;
                *(int64_t*)((x25 + 0x8)) = 0;
                *(int64_t*)((char*)(x25) + 0x20) = call_47_1;
                *(int32_t*)((char*)(x25) + 0x28) = 0;
                auto call_47_2 = sub_16ba650();
                *(int64_t*)((char*)(x25) + 0x38) = 0;
                *(int64_t*)((char*)(x25) + 0x40) = 0;
                *(int64_t*)((x25 + 0x30)) = 0;
                *(int64_t*)((char*)(x25) + 0x48) = call_47_2;
                *(int32_t*)((char*)(x25) + 0x50) = 0;
                *(int64_t*)((char*)(x24) + 0x8) = x25;
                local_10 = (int64_t)((x25 + 0x30));
                x8 = (int64_t)(local_88);
                x23 = (int64_t)((x25 + 0x8));
                if (((int32_t)(x8)) == 0) goto loc_17b0e6c;
                auto v48_1 = (((int64_t)((*(int64_t*)((char*)(x25) + 0x10) - *(int64_t*)((char*)(x25) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
                x9 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                x10 = (int64_t)(v48_1);
                if ((uint64_t)(x10) >= (uint64_t)(x8)) goto loc_17b16b8;
                sub_17b2810(x23, (x8 - x10));
                goto loc_17b16c4;
            }
            EA_StdC_Strlcpy@plt(local_60, x26, 32, 0xffffffffffffffff);
            goto loc_17b0e6c;
        }
        if (this->ptr_1c8 != 0) {
            if (this->ptr_138 != 0) {
                sub_16fbeec(this);
                x8 = (int64_t)(*(int64_t*)(this->ptr_128));
                x9 = (int64_t)(this->ptr_128);
                if (x8 == 0) {
                    x9 = (int64_t)((x9 + 8));
                    do {
                        bool cond_124 = (*(int64_t*)(x9) == 0);
                        x8 = (int64_t)(*(int64_t*)(x9));
                        x9 = (int64_t)((x9 + 0x8));
                    } while (cond_124);
                }
                *(uint16_t*)((this + 0x2c)) = ((int32_t)(*(uint16_t*)(x8)));
                local_70 = 95;
                this->vfunc_15(&local_70, 1, (this + 0x2c), 0, 2) /* EA::Text::PolygonFont::vfunc_15 */;
                local_a0 = 0xfffe;
                sub_16ee0a0(x23, x1, &local_a0, 0xfffe, 0, &local_a0, 0, /* sret_x8= */ &local_88);
                x23 = 1;
                goto loc_17b18c4;
            }
        }
        x23 = 0;
        loc_17b18c4:
        arg1->vfunc_11(local_58, 0);
        x1 = (int64_t)(local_b8);
        if (x1 != x22) {
            if (local_e0 != x1) {
                if (x1 != 0) {
                    if ((local_c8 - x1) >= 2) {
                        local_d0->vfunc_4();
                    }
                }
            }
        }
        this->u16_1e8 = ((int32_t)((((int32_t)(this->u16_1e8)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_1e8)) - 1))) & 0xffff) == 0) {
            this->ptr_1f0 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_134_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            } while (((int32_t)(call_134_1)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b19a4;
            loc_17b1950: // loop header
            return ((int32_t)x23);
        }
        do {
            auto call_138_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
        } while (((int32_t)(call_138_1)) != 0);
        goto loc_17b1950;
        loc_17b0e5c: // loop header
        auto call_1_1 = atof@plt(x26);
        this->f32_78 = ((float)(call_1_1));
        goto loc_17b0e6c;
        loc_17b12b8:
        auto call_51_1 = EA_StdC_Stristr@plt(x26, "italic");
        if (call_51_1 != 0) {
            this->i32_7c = 2;
            goto loc_17b0e6c;
        }
        auto call_55_1 = EA_StdC_Stristr@plt(x26, "oblique");
        this->i32_7c = ((int32_t)((call_55_1 != 0)));
        goto loc_17b0e6c;
        loc_17b12d8:
        auto call_53_1 = atof@plt(x26);
        this->f32_80 = ((float)(call_53_1));
        goto loc_17b0e6c;
        loc_17b12ec:
        auto call_54_1 = atof@plt(x26);
        this->f32_84 = ((float)(call_54_1));
        goto loc_17b0e6c;
        loc_17b1320:
        auto call_56_1 = EA_StdC_Stristr@plt(x26, "Yes");
        this->i32_90 = ((int32_t)((call_56_1 != 0)));
        goto loc_17b0e6c;
        loc_17b1340:
        auto call_57_1 = EA_StdC_Stristr@plt(x26, "SmallCaps");
        this->i32_8c = ((int32_t)((call_57_1 != 0)));
        goto loc_17b0e6c;
        loc_17b1360:
        auto call_58_1 = EA_StdC_Stristr@plt(x26, "Enabled");
        this->i32_b0 = ((int32_t)((call_58_1 == 0)));
        this->i32_88 = ((int32_t)((call_58_1 == 0)));
        goto loc_17b0e6c;
        loc_17b1384:
        auto call_59_1 = atof@plt(x26);
        this->f32_b4 = ((float)(call_59_1));
        goto loc_17b0e6c;
        loc_17b1398:
        auto call_60_1 = atof@plt(x26);
        this->f32_b8 = ((float)(call_60_1));
        goto loc_17b0e6c;
        loc_17b13ac:
        auto call_61_1 = atof@plt(x26);
        this->f32_bc = ((float)(call_61_1));
        goto loc_17b0e6c;
        loc_17b13c0:
        auto call_62_1 = atof@plt(x26);
        this->f32_c0 = ((float)(call_62_1));
        goto loc_17b0e6c;
        loc_17b13d4:
        auto call_63_1 = atof@plt(x26);
        this->f32_c4 = ((float)(call_63_1));
        goto loc_17b0e6c;
        loc_17b13e8:
        auto call_64_1 = atof@plt(x26);
        this->f32_c8 = ((float)(call_64_1));
        goto loc_17b0e6c;
        loc_17b13fc:
        auto call_65_1 = atof@plt(x26);
        this->f32_cc = ((float)(call_65_1));
        goto loc_17b0e6c;
        loc_17b1410:
        auto call_66_1 = atof@plt(x26);
        this->f32_d0 = ((float)(call_66_1));
        goto loc_17b0e6c;
        loc_17b1424:
        auto call_67_1 = atof@plt(x26);
        this->f32_d4 = ((float)(call_67_1));
        goto loc_17b0e6c;
        loc_17b1438:
        auto call_68_1 = atof@plt(x26);
        this->f32_d8 = ((float)(call_68_1));
        goto loc_17b0e6c;
        loc_17b144c:
        auto call_69_1 = atof@plt(x26);
        this->f32_dc = ((float)(call_69_1));
        goto loc_17b0e6c;
        loc_17b1460:
        auto call_70_1 = atof@plt(x26);
        this->f32_e0 = ((float)(call_70_1));
        goto loc_17b0e6c;
        loc_17b1474:
        auto call_71_1 = atof@plt(x26);
        this->f32_e4 = ((float)(call_71_1));
        goto loc_17b0e6c;
        loc_17b1488:
        x23 = (int64_t)(((x23 + x24) - 1));
        do {
            x23 = (int64_t)((x23 + 0x1));
        } while (((int32_t)(*(uint8_t*)(x23))) != 32);
        loc_17b14bc:
        loc_17b14c4: // loop header
        EA_StdC_Sscanf@plt(x23, "%u %f %f %f %f %f", &local_84, &local_70, x26, local_48, local_40);
        local_a0 = (int64_t)(((int32_t)(local_84)));
        *(int32_t*)((char*)(local_30) + 0x10) = ((int32_t)(local_80));
        *(__int128*)(local_30) = *(__int128*)(&local_70);
        sub_16ee0a0(x24, x1, &local_a0, (((int32_t)(local_84)) & 0xffff), 0, &local_a0, 0, /* sret_x8= */ &local_88);
        auto call_80_3 = EA_StdC_Strchr@plt(x23, 44);
        x0 = (int64_t)(call_80_3);
        x8 = (int64_t)(local_b8);
        if (x0 != 0) {
            x23 = (int64_t)((x0 + 1));
            if ((uint64_t)(x23) < (uint64_t)(((x8 == x22) ? ((x27 + local_c0) + 9) : local_c0))) goto loc_17b14c4;
        }
        if (((int32_t)(*(uint8_t*)((char*)((x8 + x25)) - 0x1))) != 44) goto loc_17b0e6c;
        auto call_83_1 = sub_17b01f0(&local_b8, arg1);
        x25 = (int64_t)(call_83_1);
        goto loc_17b14b8;
        loc_17b14a0:
        x23 = (int64_t)(((x23 + x24) - 1));
        do {
            x23 = (int64_t)((x23 + 0x1));
        } while (((int32_t)(*(uint8_t*)(x23))) != 32);
        loc_17b1580: // loop header
        EA_StdC_Sscanf@plt(x23, "%u %u", &local_a0, &local_88);
        local_10 = (int64_t)(((int32_t)(local_88)));
        x9 = (int64_t)(this->ptr_1b8);
        x24 = (int64_t)(local_a0);
        if (x9 != 0) {
            do {
                auto v86_1 = (((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x9) + 0x20)))) > (uint64_t)(((uint16_t)(((int32_t)x24))))) ? (x9 + 8) : x9);
                x8 = (int64_t)(*(uint16_t*)((char*)(x9) + 0x20));
                int64_t prev_x9_86 = x9;
                x9 = (int64_t)(*(int64_t*)(v86_1));
                x26 = (int64_t)(prev_x9_86);
            } while (x26 != 0);
            if ((uint64_t)(((int32_t)x8)) > (uint64_t)(((uint16_t)(((int32_t)x24))))) {
                loc_17b15d0: // loop header
                if (x26 == this->ptr_1b0) goto loc_17b15f0;
                auto call_89_1 = eastl_RBTreeDecrement@plt(x26);
                x8 = (int64_t)(*(uint16_t*)((char*)(call_89_1) + 0x20));
            }
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((uint16_t)(((int32_t)x24))))) {
                loc_17b15f0:
                if (x26 != local_28) {
                    local_c = (int64_t)(((int32_t)(((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x26) + 0x20)))) <= (uint64_t)(((uint16_t)(((int32_t)x24))))))));
                } else {
                    local_c = 0;
                }
                auto vcall_94_1 = ((RtObject*)(this->ptr_1d0))->vfunc_2(40, 0, this->i32_1d8);
                *(uint16_t*)((char*)(vcall_94_1) + 0x20) = ((int32_t)x24);
                *(uint16_t*)((char*)(vcall_94_1) + 0x22) = ((int32_t)(local_10));
                eastl_RBTreeInsert@plt(vcall_94_1, x26, local_28, local_c);
                this->ptr_1c8 = (this->ptr_1c8 + 1);
            }
            auto call_95_1 = EA_StdC_Strchr@plt(x23, 44);
            x0 = (int64_t)(call_95_1);
            x8 = (int64_t)(local_b8);
            if (x0 != 0) {
                x23 = (int64_t)((x0 + 1));
                if ((uint64_t)(x23) < (uint64_t)(((x8 == x22) ? ((x27 + local_c0) + 9) : local_c0))) goto loc_17b1580;
            }
            if (((int32_t)(*(uint8_t*)((char*)((x8 + x25)) - 0x1))) != 44) goto loc_17b0e6c;
            auto call_98_1 = sub_17b01f0(&local_b8, arg1);
            x25 = (int64_t)(call_98_1);
            goto loc_17b157c;
        }
        goto loc_17b15d0;
        loc_17b14b8: // loop header
        goto loc_17b14bc;
        loc_17b157c: // loop header
        goto loc_17b1580;
        loc_17b16b8:
        *(int64_t*)((char*)(x25) + 0x10) = (x9 + (x8 * 24));
        loc_17b16c4:
        x8 = (int64_t)(local_70);
        x9 = (int64_t)(*(int64_t*)((char*)(x25) + 0x30));
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(x25) + 0x38) - *(int64_t*)((char*)(x25) + 0x30))) >> 1));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x25) + 0x38) - x9)) >> 1)) < (uint64_t)(x8)) {
            sub_16e4f78(local_10, (x8 - x10));
        } else {
            *(int64_t*)((char*)(x25) + 0x38) = (x9 + (x8 << 1));
        }
        auto call_104_1 = EA_StdC_Strchr@plt(x26, 44);
        x8 = (int64_t)((call_104_1 + 1));
        if (((int32_t)(local_88)) != 0) {
            x9 = 0;
            x10 = 0;
            do {
                x12 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)(*(int32_t*)((x8 + x9))))))); // 0x17b1724
                *(int32_t*)((*(int64_t*)(x23) + x9)) = ((int32_t)x12);
                x12 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)(*(int32_t*)((char*)((x8 + x9)) + 0x4)))))); // 0x17b1738
                *(int32_t*)((char*)((*(int64_t*)(x23) + x9)) + 0x4) = ((int32_t)x12);
                x12 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)(*(int32_t*)((char*)((x8 + x9)) + 0x8)))))); // 0x17b1744
                *(int32_t*)((char*)((*(int64_t*)(x23) + x9)) + 0x8) = ((int32_t)x12);
                x12 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)(*(int32_t*)((char*)((x8 + x9)) + 0xc)))))); // 0x17b1750
                *(int32_t*)((char*)((*(int64_t*)(x23) + x9)) + 0xc) = ((int32_t)x12);
                x12 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)(*(int32_t*)((char*)((x8 + x9)) + 0x10)))))); // 0x17b175c
                *(int32_t*)((char*)((*(int64_t*)(x23) + x9)) + 0x10) = ((int32_t)x12);
                x11 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)(*(int32_t*)((char*)((x8 + x9)) + 0x14)))))); // 0x17b1768
                *(int32_t*)((char*)((*(int64_t*)(x23) + x9)) + 0x14) = ((int32_t)x11);
                x9 = (int64_t)((x9 + 24));
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(local_88));
            x8 = (int64_t)((x8 + x9));
        }
        x9 = (int64_t)(local_70);
        if (((int32_t)(x9)) == 0) goto loc_17b0e6c;
        x10 = (int64_t)(*(int64_t*)(local_10));
        if ((uint64_t)(((int32_t)x9)) > (uint64_t)(7)) {
            x11 = (int64_t)((x9 << 1));
            if ((uint64_t)((x8 + x11)) <= (uint64_t)(x10)) goto loc_17b17e0;
            if ((uint64_t)(x8) >= (uint64_t)((x10 + x11))) goto loc_17b17e0;
        }
        x11 = 0;
        loc_17b17b8: // loop header
        x8 = (int64_t)(((x8 + (x11 << 1)) + 1));
        loc_17b17c0: // loop header
        auto v114_1 = (((uint32_t)(((int32_t)(*(uint8_t*)(x8)))) & ~0xffffff00ULL) | ((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x8) - 0x1)))) & 0xffffffULL)) << 8));
        *(uint16_t*)((char*)(x10) + (x11 << 1)) = ((int32_t)(v114_1));
        x8 = (int64_t)((x8 + 0x2));
        x11 = (int64_t)((x11 + 1));
        if ((uint64_t)(x11) < (uint64_t)(x9)) goto loc_17b17c0;
        goto loc_17b0e6c;
        loc_17b17e0:
        x11 = (int64_t)((x9 & 0xfffffff8));
        x12 = (int64_t)((x9 & 0xfffffff8));
        x13 = (int64_t)(x10);
        x14 = (int64_t)(x8);
        loc_17b17f0: // loop header
        d2 = (double)(simd_shll_8h(simd_ld2_vec((char*)(x14), 0), 8)); // 0x17b17f8
        d0 = (double)(simd_orr_16b(d2, simd_splat_imm(0x1))); // 0x17b1800
        *(__int128*)(x13) = d0;
        x12 = (int64_t)((x12 - 8));
        x13 = (int64_t)((x13 + 0x10));
        x14 = (int64_t)((x14 + 0x10));
        if (x12 != 0) goto loc_17b17f0;
        if (x11 == x9) goto loc_17b0e6c;
        goto loc_17b17b8;
        loc_17b19a4:
        sub_17051a0(x19);
        goto loc_17b1950;
        // 0x17b0d80..0x17b1aec: 859 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 174 basic blocks (17 unwind)
    }

    // vtable[27] @ 0x17b1aec (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_16cccfc(sp, arg1, ((int32_t)(arg2)), 1, 0, this->ptr_190, 0);
        auto vcall_0_2 = this->vfunc_26(sp) /* EA::Text::PolygonFont::vfunc_26 */;
        x19 = (int64_t)(((int32_t)(vcall_0_2)));
        if (local_8 != 0) {
            sub_16cc938();
        }
        return (((int32_t)x19) & 1);
        // 0x17b1aec..0x17b1bb8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[28] @ 0x17b1f34 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x22 = 0;
        sub_16d8e84((this + 480));
        auto v0_2 = ((((int32_t)(((int32_t)(arg1)))) & 0xffff) - (((uint64_t)((((int32_t)(((int32_t)(arg1)))) & 0xffff)) / (uint64_t)((this->ptr_170 & 0xffffffff))) * (this->ptr_170 & 0xffffffff)));
        x8 = (int64_t)(this->ptr_170);
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_168) + (v0_2 << 3)));
        x10 = (int64_t)(this->ptr_168);
        x19 = (int64_t)((this + 480));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (x9 != 0) {
            loc_17b1f78: // loop header
            if (((int32_t)(*(uint16_t*)(x9))) != ((uint16_t)(((int32_t)x22)))) {
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                if (x9 != 0) goto loc_17b1f78;
                goto loc_17b1fa0;
            }
            if (x9 != *(int64_t*)((char*)(x10) + (x8 << 3))) {
                *(int64_t*)((char*)(x9) + 0x8) = arg2;
            }
        }
        loc_17b1fa0:
        this->u16_1e8 = ((int32_t)((((int32_t)(this->u16_1e8)) - 1)));
        if ((((int32_t)((((int32_t)(this->u16_1e8)) - 1))) & 0xffff) == 0) {
            this->ptr_1f0 = 0;
            __atomic_thread_fence(__ATOMIC_SEQ_CST);
            do {
                auto call_8_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
                x0 = (int64_t)(call_8_1);
            } while (((int32_t)(x0)) != 0);
            if (*(int64_t*)(x19) != 0) goto loc_17b2004;
            loc_17b1fd8: // loop header
            return x0;
        }
        do {
            auto call_11_1 = sub_1704ff8(*(int64_t*)(x19), (*(int64_t*)(x19) - 1), x19);
            x0 = (int64_t)(call_11_1);
        } while (((int32_t)(x0)) != 0);
        goto loc_17b1fd8;
        loc_17b2004:
        auto call_13_1 = sub_17051a0(x19);
        x0 = (int64_t)(call_13_1);
        goto loc_17b1fd8;
        // 0x17b1f34..0x17b201c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16cc938 (100 bytes, 25 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cc938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (((int32_t)(x8)) >= 2) {
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)x8) - 1)));
            x0 = (int64_t)((((int32_t)x8) - 1));
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1c))) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_4(*(int64_t*)((char*)(arg0) + 0x10), 0);
            }
            arg0->vfunc_1();
            x0 = 0;
        }
        return x0;
        // 0x16cc938..0x16cc99c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16cccfc (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cccfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = arg5;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = arg6;
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)(arg0) = &vtable_EA_IO_MemoryStream;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = 0x3fc00000;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        if (x1 == 0) {
            if (x2 == 0) {
                return x0;
            }
        }
        return sub_16ccd48(x0, x1, x2, (((int32_t)x3) & 1), (((int32_t)x4) & 1));
        // 0x16cccfc..0x16ccd48: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x16ccd48 (504 bytes, 126 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16ccd48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg5);
        x24 = (int64_t)(((int32_t)(arg4)));
        if (x21 == 0) {
            if (arg2 == 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 == 0) goto loc_16cce40;
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x18));
                if (((int32_t)(x8)) < 2) goto loc_16cce14;
                *(int32_t*)((char*)(x21) + 0x18) = ((int32_t)((((int32_t)x8) - 1)));
                goto loc_16cce40;
            }
        }
        if (arg5 == 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x23 == 0) {
                auto call_7_1 = sub_179fb80();
                x0 = (int64_t)(call_7_1);
                x23 = (int64_t)(call_7_1);
                if (x0 == 0) {
                    loc_16ccf14:
                    *(int64_t*)((char*)(arg0) + 0x40) = 0;
                    *(int64_t*)((char*)(arg0) + 0x30) = ((*(int64_t*)((char*)(arg0) + 0x8) == 0) ? 0 : arg2);
                    *(int64_t*)((char*)(arg0) + 0x38) = ((*(int64_t*)((char*)(arg0) + 0x8) == 0) ? 0 : arg2);
                    return x0;
                }
            }
        }
        x25 = (int64_t)(arg1);
        if ((((int32_t)x22) & 1) == 0) {
            auto v9_1 = ((*(int64_t*)((char*)(arg0) + 0x20) == 0) ? "EAIO/EAStreamMemory/data" : *(int64_t*)((char*)(arg0) + 0x20));
            auto vcall_9_2 = x23->vfunc_2(arg2, v9_1, 0);
            x25 = (int64_t)(vcall_9_2);
        }
        if (x25 != 0) {
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x26 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x18));
                if (((int32_t)(x8)) >= 2) {
                    *(int32_t*)((char*)(x26) + 0x18) = ((int32_t)((((int32_t)x8) - 1)));
                } else {
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x1c))) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(x26) + 0x8)))->vfunc_4(*(int64_t*)((char*)(x26) + 0x10), 0);
                    }
                    x26->vfunc_1();
                }
            }
            auto v22_1 = ((*(int64_t*)((char*)(arg0) + 0x20) == 0) ? "EAIO/EAStreamMemory/ptr" : *(int64_t*)((char*)(arg0) + 0x20));
            auto call_22_2 = sub_16cd6b0(32, x23, v22_1);
            *(int64_t*)((char*)(call_22_2) + 0x8) = x23;
            *(int64_t*)((char*)(call_22_2) + 0x10) = x25;
            *(int32_t*)((char*)(call_22_2) + 0x18) = 0;
            *(uint8_t*)((char*)(call_22_2) + 0x1c) = ((int32_t)((((int32_t)x24) & 1)));
            *(int64_t*)(call_22_2) = &vtable_EA_IO_SharedPointer;
            *(int64_t*)((char*)(arg0) + 0x8) = call_22_2;
            x8 = (int64_t)(call_22_2);
            if (x8 != 0) {
                *(int32_t*)((char*)(x8) + 0x18) = 1;
                x0 = 1;
                if (arg1 == 0) goto loc_16ccf14;
                if (arg2 == 0) goto loc_16ccf14;
                if ((((int32_t)x22) & 1) != 0) goto loc_16ccf14;
                memcpy@plt(x25, arg1, arg2);
                goto loc_16cce44;
            }
            if ((((int32_t)x22) & 1) == 0) goto loc_16ccef8;
        }
        x0 = 0;
        goto loc_16ccf14;
        loc_16cce14:
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1c))) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x21) + 0x8)))->vfunc_4(*(int64_t*)((char*)(x21) + 0x10), 0);
        }
        x21->vfunc_1();
        loc_16cce40:
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        loc_16cce44: // loop header
        x0 = 1;
        goto loc_16ccf14;
        loc_16ccef8:
        x23->vfunc_4(x25, 0);
        x0 = 0;
        goto loc_16ccf14;
        // 0x16ccd48..0x16ccf40: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x16cd6b0 (100 bytes, 25 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cd6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = sub_179fb80();
            x19 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = x19->vfunc_3((arg0 + 16), arg2, 0, 8, 16);
        x0 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            *(int64_t*)(x0) = x19;
            x0 = (int64_t)((x0 + 0x10));
        }
        return x0;
        // 0x16cd6b0..0x16cd714: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16d8e84 (244 bytes, 61 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16d8e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_17049d8(arg0);
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint16_t*)((char*)(arg0) + 0xa))) != 0) {
            auto call_1_1 = sub_1704ff8(0, 1, arg0);
            x0 = (int64_t)(call_1_1);
            x21 = 1;
            if (((int32_t)(x0)) == 0) goto loc_16d8f40;
            if (*(int64_t*)((char*)(arg0) + 0x10) != x20) {
                x8 = (int64_t)(*(uint16_t*)((char*)(arg0) + 0xa));
                if (x8 != 0) {
                    x21 = (int64_t)((-x8));
                    loc_16d8ed8: // loop header
                    if ((uint64_t)(*(int64_t*)(arg0)) <= (uint64_t)(1)) {
                        if (*(int64_t*)(arg0) == 0) {
                            auto call_7_1 = sub_1704ff8(0, 1, arg0);
                            x0 = (int64_t)(call_7_1);
                            if (((int32_t)(x0)) == 0) goto loc_16d8f58;
                        }
                        x21 = (int64_t)((x21 + 1));
                        if (x21 != 0) goto loc_16d8ed8;
                    }
                }
            }
        }
        do {
            auto call_9_1 = sub_1704ff8(*(int64_t*)(arg0), (*(int64_t*)(arg0) + 1), arg0);
            x0 = (int64_t)(call_9_1);
        } while (((int32_t)(x0)) != 0);
        if ((uint64_t)(*(int64_t*)(arg0)) >= (uint64_t)(2)) {
            if (*(int64_t*)((char*)(arg0) + 0x10) == x20) {
                x8 = (int64_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8))) + 1));
                goto loc_16d8f64;
            }
            auto call_14_1 = sub_17051a8(arg0);
            x0 = (int64_t)(call_14_1);
        }
        loc_16d8f58:
        __atomic_thread_fence(__ATOMIC_SEQ_CST);
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        x8 = 1;
        loc_16d8f64:
        *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)x8);
        loc_16d8f68:
        return x0;
        loc_16d8f40:
        __atomic_thread_fence(__ATOMIC_SEQ_CST);
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)x21);
        goto loc_16d8f68;
        // 0x16d8e84..0x16d8f78: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x16e4f78 (272 bytes, 68 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e4f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(((arg0 + 0x10) - 0x8)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + 0x10) - 0x8));
        x23 = (int64_t)((arg0 + 0x10));
        if ((uint64_t)(((int64_t)((*(int64_t*)((x0 + 0x10)) - *(int64_t*)(((x0 + 0x10) - 0x8)))) >> 1)) < (uint64_t)(x20)) {
            auto v1_1 = (((uint64_t)((((x8 - *(int64_t*)(arg0)) != 0) ? (x8 - *(int64_t*)(arg0)) : (0 + 1))) < (uint64_t)((arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 1)))) ? (arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 1)) : (((x8 - *(int64_t*)(arg0)) != 0) ? (x8 - *(int64_t*)(arg0)) : (0 + 1)));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(v1_1);
            if (x24 == 0) goto loc_16e5080;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x24 << 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(vcall_2_1);
            loc_16e4ff4: // loop header
            memmove@plt(x21, x1, (x8 - x1));
            auto call_3_2 = memset@plt((x21 + (x8 - x1)), 0, (arg1 << 1));
            x0 = (int64_t)(call_3_2);
            int64_t prev_x1_3 = x1;
            x1 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((x21 + (x8 - prev_x1_3)) + (arg1 << 1)));
            if (x1 != 0) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x10) - x1));
                x0 = (int64_t)(vcall_4_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            x8 = (int64_t)((x21 + (x24 << 1)));
            x21 = (int64_t)(arg0);
            goto loc_16e5068;
        }
        if (arg1 != 0) {
            auto call_7_1 = memset@plt(x8, 0, (arg1 << 1));
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)((x8 + (arg1 << 1)));
        loc_16e5068:
        *(int64_t*)(x21) = x8;
        return x0;
        loc_16e5080:
        x21 = 0;
        goto loc_16e4ff4;
        // 0x16e4f78..0x16e5088: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x16e85ac (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e85ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1705198();
        return call_0_1;
        // 0x16e85ac..0x16e85c4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x16eb960 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16eb960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(x23, 32);
                        x0 = (int64_t)(vcall_3_1);
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x8) < (uint64_t)(2)) {
                loc_16eb9f4:
                return x0;
            }
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(*(int64_t*)((char*)(arg0) + 0x8), ((x8 << 3) + 8));
            x0 = (int64_t)(vcall_6_1);
            goto loc_16eb9f4;
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_16eb9f4;
        // 0x16eb960..0x16eba10: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x16ee0a0 (556 bytes, 139 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16ee0a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        auto v0_1 = (arg3 - (((uint64_t)(arg3) / (uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff))) * (*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x2 = (int64_t)(arg2);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3)));
        x10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3))));
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(arg5);
        x25 = (int64_t)(v0_1);
        if (*(int64_t*)((*(int64_t*)((char*)(x0) + 0x8) + (x25 << 3))) != 0) {
            x8 = (int64_t)(*(uint16_t*)(x2));
            do {
                if (((int32_t)x8) == ((int32_t)(*(uint16_t*)(x10)))) goto loc_16ee140;
                x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x18));
            } while (x10 != 0);
        }
        auto call_4_1 = eastl_prime_rehash_policy_GetRehashRequired@plt((arg0 + 32), x1, *(int32_t*)((char*)(arg0) + 0x18), 1, /* sret_x8= */ sp);
        x0 = (int64_t)(call_4_1);
        if (arg4 != 0) {
            *(uint16_t*)(arg4) = ((int32_t)(*(uint16_t*)(arg5)));
            *(int32_t*)((char*)(arg4) + 0x14) = ((int32_t)(*(int32_t*)((char*)(arg5) + 0x14)));
            d0 = (double)(*(__int128*)((char*)(arg5) + 0x4));
        } else {
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_2(32, 0, *(int32_t*)((char*)(arg0) + 0x38));
            *(uint16_t*)(vcall_7_1) = ((int32_t)(*(uint16_t*)(arg5)));
            *(int32_t*)((char*)(vcall_7_1) + 0x14) = ((int32_t)(*(int32_t*)((char*)(arg5) + 0x14)));
            *(int64_t*)((char*)(vcall_7_1) + 0x18) = 0;
            x0 = (int64_t)(vcall_7_1);
            x21 = (int64_t)(vcall_7_1);
            d0 = (double)(*(__int128*)((char*)(arg5) + 0x4));
        }
        *(__int128*)((char*)(x21) + 0x4) = d0;
        if (((int32_t)(local_0)) != 0) {
            auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_3(((local_4 << 3) + 8), 0, *(int32_t*)((char*)(arg0) + 0x38), 8, 0);
            auto call_9_2 = memset@plt(vcall_9_1, 0, (local_4 << 3));
            *(int64_t*)((char*)(vcall_9_1) + (local_4 << 3)) = 0xffffffffffffffff;
            x0 = (int64_t)(call_9_2);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x22 = (int64_t)(vcall_9_1);
            x25 = (int64_t)((arg3 - (((uint64_t)(arg3) / (uint64_t)(local_4)) * local_4)));
            x26 = (int64_t)(local_4);
            if (x9 != 0) {
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x8 = 0;
                do {
                    x10 = (int64_t)(*(int64_t*)((x1 + (x8 << 3))));
                    x11 = (int64_t)((x1 + (x8 << 3)));
                    if (x10 != 0) {
                        do {
                            auto v12_1 = (((int32_t)(*(uint16_t*)(x10))) - (((int32_t)(((uint32_t)(((int32_t)(*(uint16_t*)(x10)))) / (uint32_t)(((int32_t)x26))))) * ((int32_t)x26)));
                            *(int64_t*)(x11) = *(int64_t*)((char*)(x10) + 0x18);
                            *(int64_t*)((char*)(x10) + 0x18) = *(int64_t*)((char*)(x22) + (v12_1 << 3));
                            *(int64_t*)((char*)(x22) + (v12_1 << 3)) = x10;
                            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                            x10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3))));
                            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3)));
                        } while (*(int64_t*)((x1 + (x8 << 3))) != 0);
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                    x8 = (int64_t)((x8 + 1));
                } while ((uint64_t)(x8) < (uint64_t)(x9));
                if ((uint64_t)(x9) >= (uint64_t)(2)) {
                    auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(x1, ((x9 << 3) + 8));
                    x0 = (int64_t)(vcall_16_1);
                }
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x26;
            goto loc_16ee268;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_16ee268:
        *(int64_t*)((char*)(x21) + 0x18) = *(int64_t*)((char*)(x22) + (x25 << 3));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x25 << 3)) = x21;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x25 << 3));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        loc_16ee29c:
        return x0;
        loc_16ee140:
        *(int64_t*)(sret_x8) = x10;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_16ee29c;
        // 0x16ee0a0..0x16ee2cc: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x16fbeec (784 bytes, 196 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fbeec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)((arg0 + 0x20)) = 1;
        auto vcall_0_1 = arg0->vfunc_17(1569, -1);
        x20 = (int64_t)((arg0 + 0x20));
        if (((vcall_0_1) & 1) != 0) {
            auto vcall_1_1 = arg0->vfunc_17(1601, -1);
            if (((vcall_1_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 4);
            }
        }
        auto vcall_3_1 = arg0->vfunc_17(1025, -1);
        if (((vcall_3_1) & 1) != 0) {
            auto vcall_4_1 = arg0->vfunc_17(1044, -1);
            if (((vcall_4_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x1000);
            }
        }
        auto vcall_6_1 = arg0->vfunc_17(2313, -1);
        if (((vcall_6_1) & 1) != 0) {
            auto vcall_7_1 = arg0->vfunc_17(2346, -1);
            if (((vcall_7_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x4000);
            }
        }
        auto vcall_9_1 = arg0->vfunc_17(913, -1);
        if (((vcall_9_1) & 1) != 0) {
            auto vcall_10_1 = arg0->vfunc_17(952, -1);
            if (((vcall_10_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x40000);
            }
        }
        auto vcall_12_1 = arg0->vfunc_17(28839, -1);
        if (((vcall_12_1) & 1) != 0) {
            auto vcall_13_1 = arg0->vfunc_17(30005, -1);
            if (((vcall_13_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x200000);
            }
        }
        auto vcall_15_1 = arg0->vfunc_17(49849, -1);
        if (((vcall_15_1) & 1) != 0) {
            auto vcall_16_1 = arg0->vfunc_17(51665, -1);
            if (((vcall_16_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x400000);
            }
        }
        auto vcall_18_1 = arg0->vfunc_17(1488, -1);
        if (((vcall_18_1) & 1) != 0) {
            auto vcall_19_1 = arg0->vfunc_17(1506, -1);
            if (((vcall_19_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x1000000);
            }
        }
        auto vcall_21_1 = arg0->vfunc_17(12385, -1);
        if (((vcall_21_1) & 1) != 0) {
            auto vcall_22_1 = arg0->vfunc_17(12408, -1);
            if (((vcall_22_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x2000000);
            }
        }
        auto vcall_24_1 = arg0->vfunc_17(12452, -1);
        if (((vcall_24_1) & 1) != 0) {
            auto vcall_25_1 = arg0->vfunc_17(12526, -1);
            if (((vcall_25_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x8000000);
            }
        }
        auto vcall_27_1 = arg0->vfunc_17(65, -1);
        if (((vcall_27_1) & 1) != 0) {
            auto vcall_28_1 = arg0->vfunc_17(122, -1);
            if (((vcall_28_1) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x40000000);
            }
        }
        auto vcall_30_1 = arg0->vfunc_17(3585, -1);
        x0 = (int64_t)(vcall_30_1);
        if (((x0) & 1) != 0) {
            auto vcall_31_1 = arg0->vfunc_17(3628, -1);
            x0 = (int64_t)(vcall_31_1);
            if (((x0) & 1) != 0) {
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) | 0x4000000000000);
            }
        }
        return x0;
        // 0x16fbeec..0x16fc1fc: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x17049d8 (4 bytes, 1 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_17049d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return pthread_self@plt(arg0);
        // 0x17049d8..0x17049dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1704ff8 (112 bytes, 28 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1704ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        pthread_mutex_lock@plt((g_data_0x25c1bd8 + ((((uint64_t)(arg2) >> 3) & 0x1f) * 40)));
        x19 = (int64_t)((g_data_0x25c1bd8 + ((((uint64_t)(arg2) >> 3) & 0x1f) * 40)));
        if (*(int64_t*)(arg2) == arg0) {
            *(int64_t*)(arg2) = arg1;
            x22 = 0;
        } else {
            x22 = 1;
        }
        pthread_mutex_unlock@plt(x19);
        return ((int32_t)x22);
        // 0x1704ff8..0x1705068: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1705198 (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1705198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sem_destroy@plt((arg0 + 24));
        // 0x1705198..0x17051a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17051a0 (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17051a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sem_post@plt((arg0 + 24));
        // 0x17051a0..0x17051a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17051a8 (80 bytes, 20 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17051a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sem_wait@plt((arg0 + 24));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 24));
        if (((int32_t)(x0)) == -1) {
            auto call_1_1 = __errno@plt();
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(call_1_1);
            loc_17051d0: // loop header
            if (((int32_t)(*(int32_t*)(x20))) == 4) {
                auto call_3_1 = sem_wait@plt(x19);
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) == -1) goto loc_17051d0;
            }
        }
        return x0;
        // 0x17051a8..0x17051f8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x179fb80 (44 bytes, 11 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179fb80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x260f3f0));
        if (x0 == 0) {
            auto call_1_1 = sub_16ba650();
            *(int64_t*)(&g_data_0x260f3f0) = call_1_1;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x179fb80..0x179fbac: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17b01f0 (764 bytes, 191 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b01f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_c = 0;
        x21 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)((arg0 + 0x9));
        if (x21 != x25) {
            x8 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))));
            if (*(int64_t*)((char*)(arg0) + 0x8) == x21) goto loc_17b02f4;
            loc_17b0240: // loop header
            if (x21 == arg0) goto loc_17b0280;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)((x21 - *(int64_t*)((char*)(arg0) + 0x8)));
            if ((x21 - x8) == 0) goto loc_17b02f4;
            loc_17b0258: // loop header
            if (x21 == arg0) goto loc_17b0298;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_17b02a4;
        }
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        if (((arg0 + x8) + 9) != x21) goto loc_17b0240;
        loc_17b02f4:
        auto vcall_14_1 = arg1->vfunc_13(&local_c, 1);
        if (vcall_14_1 == 1) {
            x21 = 0;
            do {
                x1 = (int64_t)(local_c);
                if (x21 == 0) {
                    if (((int32_t)x1) == 9) goto loc_17b037c;
                }
                if (((int32_t)x1) == 10) goto loc_17b04b8;
                if (((int32_t)x1) == 13) goto loc_17b03b8;
                sub_17b04ec(arg0);
                auto vcall_20_2 = arg1->vfunc_13(&local_c, 1);
                x21 = (int64_t)((x21 + 1));
            } while (vcall_20_2 == 1);
            x21 = (int64_t)(((x21 == 0) ? 0xfffffffffffffffe : x21));
            goto loc_17b04b8;
        }
        x21 = 0xfffffffffffffffe;
        loc_17b04b8:
        return x21;
        loc_17b0280:
        x22 = (int64_t)(((arg0 + (((int32_t)x8) & 255)) + 9));
        x23 = (int64_t)((x21 - ((arg0 + (((int32_t)x8) & 255)) + 9)));
        if ((x21 - x22) != 0) goto loc_17b0258;
        goto loc_17b02f4;
        loc_17b0298:
        x8 = (int64_t)(((arg0 + (((int32_t)x8) & 255)) + 9));
        loc_17b02a4:
        memmove@plt(x21, x22, ((1 - x22) + x8));
        if (*(int64_t*)(arg0) != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x23);
        } else {
            auto v13_1 = (((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)((((int32_t)x21) - ((int32_t)x22)))));
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(v13_1)) + 9))) - ((int32_t)(arg0)))));
        }
        goto loc_17b02f4;
        loc_17b037c:
        arg1->vfunc_13(&local_10, 8);
        auto call_23_2 = atoi@plt(&local_10);
        x1 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(call_23_2)));
        if (x1 != arg0) {
            x8 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        }
        x9 = (int64_t)((x9 - x1));
        if ((uint64_t)(x9) > (uint64_t)(x21)) {
            x22 = (int64_t)((x1 + x21));
            if (x1 == arg0) goto loc_17b042c;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x26 = (int64_t)((x22 - *(int64_t*)((char*)(arg0) + 0x8)));
            if ((x22 - x8) == 0) goto loc_17b04a4;
            loc_17b0400: // loop header
            if (x1 == arg0) goto loc_17b0444;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_17b0450;
        }
        if ((nzcv & 2u) == 0u) {
            sub_17b22fc(arg0, (x21 - x9), 0);
        }
        loc_17b04a4:
        x0 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg1));
        loc_17b04b0:
        x0->vfunc_13();
        goto loc_17b04b8;
        loc_17b03b8:
        x0 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg1));
        goto loc_17b04b0;
        loc_17b042c:
        x23 = (int64_t)(((arg0 + (((int32_t)x8) & 255)) + 9));
        x26 = (int64_t)((x22 - ((arg0 + (((int32_t)x8) & 255)) + 9)));
        if ((x22 - x23) != 0) goto loc_17b0400;
        goto loc_17b04a4;
        loc_17b0444:
        x8 = (int64_t)(((arg0 + (((int32_t)x8) & 255)) + 9));
        loc_17b0450:
        memmove@plt(x22, x23, ((1 - x23) + x8));
        if (*(int64_t*)(arg0) != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x26);
        } else {
            auto v39_1 = (((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)((((int32_t)x22) - ((int32_t)x23)))));
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(v39_1)) + 9))) - ((int32_t)(arg0)))));
        }
        goto loc_17b04a4;
        // 0x17b01f0..0x17b04ec: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 45 basic blocks (0 unwind)
    }

    // helper @ 0x17b04ec (312 bytes, 78 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b04ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 0x9));
        if (*(int64_t*)(x0) != (x0 + 0x9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        }
        if ((uint64_t)((x11 + 1)) >= (uint64_t)(x10)) {
            if (x8 != arg0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x10 = (int64_t)((arg0 + 24));
            }
            x10 = (int64_t)((((uint64_t)(((x10 - x8) - 1)) > (uint64_t)(8)) ? (((x10 - x8) - 1) << 1) : 8));
            if (x8 != arg0) {
                auto v8_1 = (((uint64_t)(x10) >= (uint64_t)(((*(int64_t*)((char*)(arg0) + 0x8) - x8) + 1))) ? x10 : ((*(int64_t*)((char*)(arg0) + 0x8) - x8) + 1));
                auto v8_2 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) > (uint64_t)(v8_1)) ? (*(int64_t*)((char*)(arg0) + 0x8) - x8) : v8_1);
                x1 = (int64_t)(v8_2);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                auto v9_1 = (((uint64_t)(x10) >= (uint64_t)(((((arg0 + (((int32_t)x9) & 255)) + 9) - x8) + 1))) ? x10 : ((((arg0 + (((int32_t)x9) & 255)) + 9) - x8) + 1));
                x1 = (int64_t)((((uint64_t)(v9_1) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : v9_1));
                x9 = (int64_t)(((arg0 + (((int32_t)x9) & 255)) + 9));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)((x11 - x9))) {
                auto call_11_1 = sub_17b2474(arg0);
                x0 = (int64_t)(call_11_1);
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
        }
        if (x8 != arg0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        }
        *(uint8_t*)((x9 + 0x1)) = 0;
        *(uint8_t*)(x9) = ((int32_t)x20);
        x8 = (int64_t)((x9 + 0x1));
        if (*(int64_t*)(arg0) != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x8) - ((int32_t)(arg0)))));
        }
        return x0;
        // 0x17b04ec..0x17b0624: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x17b08dc (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b08dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_17b22a0(arg0, *(int64_t*)((char*)(arg0) + 0x18));
        return call_0_1;
        // 0x17b08dc..0x17b08f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x17b08f8 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b08f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(x23, 24);
                        x0 = (int64_t)(vcall_3_1);
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x8) < (uint64_t)(2)) {
                loc_17b098c:
                return x0;
            }
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(*(int64_t*)((char*)(arg0) + 0x8), ((x8 << 3) + 8));
            x0 = (int64_t)(vcall_6_1);
            goto loc_17b098c;
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_17b098c;
        // 0x17b08f8..0x17b09a8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x17b22a0 (92 bytes, 23 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b22a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            do {
                sub_17b22a0(arg0, *(int64_t*)(x20));
                auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(x20, 40);
                x0 = (int64_t)(vcall_1_2);
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            } while (x20 != 0);
        }
        return x0;
        // 0x17b22a0..0x17b22fc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17b22fc (376 bytes, 94 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b22fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)(((x10 - x12) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)(((prev_x10_3 - x12) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) > (uint64_t)(x10)) ? (*(int64_t*)((char*)(arg0) + 0x8) - x8) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)(((arg0 + (((int32_t)x9) & 255)) + 9));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)((x11 - x9))) {
                sub_17b2474(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((arg1 - 1) != 0) {
                    loc_17b23dc: // loop header
                    memset@plt((x9 + 1), ((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                loc_17b23ec: // loop header
                if (x8 == arg0) goto loc_17b2414;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_17b2420;
            }
            x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
            if ((arg1 - 1) != 0) goto loc_17b23dc;
            goto loc_17b23ec;
        }
        loc_17b2460:
        return arg0;
        loc_17b2414:
        x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        loc_17b2420:
        *(uint8_t*)(x8) = ((int32_t)x21);
        if (*(int64_t*)(arg0) != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + arg1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + arg1));
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) + arg1) - arg0)));
            auto v20_1 = ((arg0 + 9) + ((uint8_t)(((int32_t)(((((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) + arg1) - arg0))))));
            x8 = (int64_t)(v20_1);
        }
        *(uint8_t*)(x8) = 0;
        goto loc_17b2460;
        // 0x17b22fc..0x17b2474: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x17b2474 (420 bytes, 105 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b2474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((arg0 + 0x9));
        if (*(int64_t*)(x0) != (x0 + 0x9)) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        }
        x9 = (int64_t)((x9 - x8));
        if (x1 != -1) {
            if ((uint64_t)(x9) <= (uint64_t)(x1)) goto loc_17b24dc;
            if (x8 == arg0) goto loc_17b24ec;
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + x1);
            goto loc_17b24e4;
        }
        x1 = (int64_t)(x9);
        loc_17b24dc:
        if (x8 != arg0) {
            loc_17b24e4:
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } else {
            loc_17b24f0:
            x9 = (int64_t)((arg0 + 24));
        }
        if (x1 != ((~x8) + x9)) {
            if (x1 != 0) {
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x1 + 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
                int64_t prev_x1_14 = x1;
                x1 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((prev_x1_14 + 1));
                x21 = (int64_t)(vcall_14_1);
                if (x1 == arg0) goto loc_17b2588;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_17b2594;
            }
            if (x8 != arg0) {
                if (x8 != 0) {
                    if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) >= 2) {
                        if (*(int64_t*)((char*)(arg0) + 0x28) != x8) {
                            auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x8);
                            x0 = (int64_t)(vcall_20_1);
                        }
                    }
                }
            }
            *(int64_t*)(arg0) = arg0;
            *(uint16_t*)((char*)(arg0) + 0x8) = 0;
        }
        loc_17b2604:
        return x0;
        loc_17b24ec:
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)x1);
        goto loc_17b24f0;
        loc_17b2588:
        x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        loc_17b2594:
        auto call_23_1 = memmove@plt(x21, x1, (x8 - x1));
        *(uint8_t*)((x21 + (x8 - x1))) = 0;
        x0 = (int64_t)(call_23_1);
        int64_t prev_x1_23 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((x8 - prev_x1_23));
        x24 = (int64_t)((x21 + (x8 - prev_x1_23)));
        if (x1 != arg0) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 2) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        auto vcall_27_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                        x0 = (int64_t)(vcall_27_1);
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x21;
        if (x21 != arg0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 + x20);
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)x22);
        }
        goto loc_17b2604;
        // 0x17b2474..0x17b2618: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x17b2618 (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b2618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto v0_1 = (*(uint16_t*)(arg2) - (((uint64_t)(*(uint16_t*)(arg2)) / (uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff))) * (*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3)));
        x10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (v0_1 << 3))));
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(*(uint16_t*)(arg2));
        x25 = (int64_t)(v0_1);
        if (*(int64_t*)((*(int64_t*)((char*)(x0) + 0x8) + (x25 << 3))) != 0) {
            do {
                if (((int32_t)x23) == ((int32_t)(*(uint16_t*)(x10)))) goto loc_17b279c;
                x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
            } while (x10 != 0);
        }
        eastl_prime_rehash_policy_GetRehashRequired@plt((arg0 + 32), x1, *(int32_t*)((char*)(arg0) + 0x18), 1, /* sret_x8= */ sp);
        auto vcall_3_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_2(24, 0, *(int32_t*)((char*)(arg0) + 0x38));
        *(int64_t*)((char*)(vcall_3_2) + 0x8) = 0;
        *(int64_t*)((char*)(vcall_3_2) + 0x10) = 0;
        *(uint16_t*)(vcall_3_2) = ((int32_t)(*(uint16_t*)(arg2)));
        x0 = (int64_t)(vcall_3_2);
        x21 = (int64_t)(vcall_3_2);
        if (((int32_t)(local_0)) != 0) {
            auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_3(((local_4 << 3) + 8), 0, *(int32_t*)((char*)(arg0) + 0x38), 8, 0);
            auto call_4_2 = memset@plt(vcall_4_1, 0, (local_4 << 3));
            *(int64_t*)((char*)(vcall_4_1) + (local_4 << 3)) = 0xffffffffffffffff;
            x0 = (int64_t)(call_4_2);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x22 = (int64_t)(vcall_4_1);
            x25 = (int64_t)((x23 - (((uint64_t)(x23) / (uint64_t)(local_4)) * local_4)));
            x26 = (int64_t)(local_4);
            if (x9 != 0) {
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x8 = 0;
                do {
                    x10 = (int64_t)(*(int64_t*)((x1 + (x8 << 3))));
                    x11 = (int64_t)((x1 + (x8 << 3)));
                    if (x10 != 0) {
                        do {
                            auto v7_1 = (((int32_t)(*(uint16_t*)(x10))) - (((int32_t)(((uint32_t)(((int32_t)(*(uint16_t*)(x10)))) / (uint32_t)(((int32_t)x26))))) * ((int32_t)x26)));
                            *(int64_t*)(x11) = *(int64_t*)((char*)(x10) + 0x10);
                            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x22) + (v7_1 << 3));
                            *(int64_t*)((char*)(x22) + (v7_1 << 3)) = x10;
                            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                            x10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3))));
                            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (x8 << 3)));
                        } while (*(int64_t*)((x1 + (x8 << 3))) != 0);
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                    x8 = (int64_t)((x8 + 1));
                } while ((uint64_t)(x8) < (uint64_t)(x9));
                if ((uint64_t)(x9) >= (uint64_t)(2)) {
                    auto vcall_11_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x30)))->vfunc_4(x1, ((x9 << 3) + 8));
                    x0 = (int64_t)(vcall_11_1);
                }
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x26;
            goto loc_17b27ac;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_17b27ac:
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x22) + (x25 << 3));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x25 << 3)) = x21;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x25 << 3));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        loc_17b27e0:
        return x0;
        loc_17b279c:
        *(int64_t*)(sret_x8) = x10;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_17b27e0;
        // 0x17b2618..0x17b2810: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x17b2810 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_17b2810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((arg0 + 0x10)) - *(int64_t*)(((arg0 + 0x10) - 0x8)))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(((arg0 + 0x10) - 0x8)));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + 0x10) - 0x8));
        x23 = (int64_t)((arg0 + 0x10));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            auto v1_1 = (((uint64_t)((((x8 - *(int64_t*)(arg0)) != 0) ? ((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x9) << 1) : (0 + 1))) < (uint64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x9) + arg1))) ? ((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x9) + arg1) : (((x8 - *(int64_t*)(arg0)) != 0) ? ((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x9) << 1) : (0 + 1)));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(v1_1);
            if (x24 == 0) goto loc_17b2948;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2(((x24 + (x24 << 1)) << 3), 0, *(int32_t*)((char*)(arg0) + 0x20));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(vcall_2_1);
            loc_17b28a8: // loop header
            memmove@plt(x21, x1, (x8 - x1));
            auto call_3_2 = memset@plt((x21 + (x8 - x1)), 0, ((arg1 + (arg1 << 1)) << 3));
            x0 = (int64_t)(call_3_2);
            int64_t prev_x1_3 = x1;
            x1 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((x21 + (x8 - prev_x1_3)) + ((arg1 + (arg1 << 1)) << 3)));
            if (x1 != 0) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x10) - x1));
                x0 = (int64_t)(vcall_4_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            x8 = (int64_t)((x21 + (x24 * 24)));
            x21 = (int64_t)(arg0);
            goto loc_17b2930;
        }
        if (arg1 != 0) {
            auto call_7_1 = memset@plt(x8, 0, ((arg1 + (arg1 << 1)) << 3));
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)((x8 + (arg1 * 24)));
        loc_17b2930:
        *(int64_t*)(x21) = x8;
        return x0;
        loc_17b2948:
        x21 = 0;
        goto loc_17b28a8;
        // 0x17b2810..0x17b2950: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (29 slots of 0x24ebac0) ---
    //   [0] 0x17b09a8  own implementation (rendered above); introduced by EA::Text::Font; destructor (called by the deleting destructor in slot 1)
    //   [1] 0x17b0d14  own implementation (rendered above); introduced by EA::Text::Font; deleting destructor (calls operator delete)
    //   [2] 0x17b0d38  own implementation (rendered above); introduced by EA::Text::Font
    //   [3] 0x16fbe50  inherited, implemented by EA::Text::Font; introduced by EA::Text::Font
    //   [4] 0x16fbe68  inherited, implemented by EA::Text::Font; introduced by EA::Text::Font
    //   [5] 0x16fbed4  inherited, implemented by EA::Text::Font; introduced by EA::Text::Font
    //   [6] 0x16fbedc  inherited, implemented by EA::Text::Font; introduced by EA::Text::Font
    //   [7] 0x16fbee4  inherited, implemented by EA::Text::Font; introduced by EA::Text::Font
    //   [8] 0x17b0b44  own implementation (rendered above); introduced by EA::Text::Font
    //   [9] 0x17b0d68  own implementation (rendered above); introduced by EA::Text::Font
    //   [10] 0x17b1bb8  own implementation (rendered above); introduced by EA::Text::Font
    //   [11] 0x17b1bc0  own implementation (rendered above); introduced by EA::Text::Font
    //   [12] 0x17b1bd0  own implementation (rendered above); introduced by EA::Text::Font
    //   [13] 0x17b1bf8  own implementation (rendered above); introduced by EA::Text::Font
    //   [14] 0x17b1c20  own implementation (rendered above); introduced by EA::Text::Font
    //   [15] 0x17b1c8c  own implementation (rendered above); introduced by EA::Text::Font
    //   [16] 0x17b1e1c  own implementation (rendered above); introduced by EA::Text::Font
    //   [17] 0x17b21cc  own implementation (rendered above); introduced by EA::Text::Font
    //   [18] 0x17b2294  own implementation (rendered above); introduced by EA::Text::Font
    //   [19] 0x17b1f1c  own implementation (rendered above); introduced by EA::Text::Font
    //   [20] 0x17b1f24  own implementation (rendered above); introduced by EA::Text::Font
    //   [21] 0x17b1f2c  own implementation (rendered above); introduced by EA::Text::Font
    //   [22] 0x17b201c  own implementation (rendered above); introduced by EA::Text::Font
    //   [23] 0x17b21c8  own implementation (rendered above); introduced by EA::Text::Font
    //   [24] 0x17b1bc8  own implementation (rendered above); introduced by EA::Text::Font
    //   [25] 0x16fc1fc  inherited, implemented by EA::Text::Font; introduced by EA::Text::Font
    //   [26] 0x17b0d80  own implementation (rendered above); introduced by EA::Text::PolygonFont
    //   [27] 0x17b1aec  own implementation (rendered above); introduced by EA::Text::PolygonFont
    //   [28] 0x17b1f34  own implementation (rendered above); introduced by EA::Text::PolygonFont
};
