// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: open_vcdiff::VCDiffCodeTableWriter | VTable: 0x24e5ab0 (11 virtual slots) | type_info 0x24e5b10
// C++ name: open_vcdiff::VCDiffCodeTableWriter
// Inheritance (RTTI primary bases): open_vcdiff::VCDiffCodeTableWriter -> open_vcdiff::CodeTableWriterInterface
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class open_vcdiff_VCDiffCodeTableWriter : public open_vcdiff_CodeTableWriterInterface {
public:
    // Member Fields (25 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int32_t i32_68; // +0x68
    int32_t i32_6c; // +0x6c
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int32_t i32_c8; // +0xc8
    uint8_t u8_cc; // +0xcc
    int64_t ptr_d0; // +0xd0

    // vtable[0] @ 0x16a5064 (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_open_vcdiff_VCDiffCodeTableWriter;
        if (this->ptr_b8 != 0x1c5e324) {
            x20 = (int64_t)(this->ptr_c0);
            if (x20 != 0) {
                sub_16ace6c((x20 + 16));
                sub_16acdec(x20);
                operator_delete@plt(x20);
            }
        }
        x0 = (int64_t)(this->ptr_90);
        if (x0 != 0) {
            this->ptr_98 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_78);
        if (x0 != 0) {
            this->ptr_80 = x0;
            auto call_6_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_6_1);
        }
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_30) & 1) != 0) goto loc_16a510c;
            loc_16a50e8: // loop header
            if (((this->u8_10) & 1) != 0) goto loc_16a511c;
            loc_16a50f0: // loop header
            return x0;
        }
        auto call_11_1 = operator_delete@plt(this->ptr_60);
        x0 = (int64_t)(call_11_1);
        if (((this->u8_30) & 1) == 0) goto loc_16a50e8;
        loc_16a510c:
        auto call_12_1 = operator_delete@plt(this->ptr_40);
        x0 = (int64_t)(call_12_1);
        if (((this->u8_10) & 1) == 0) goto loc_16a50f0;
        loc_16a511c:
        return operator_delete@plt(this->ptr_20);
        // 0x16a5064..0x16a512c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16a512c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        open_vcdiff_VCDiffCodeTableWriter_vfunc_0_0x16a5064(this);
        return operator_delete@plt(this);
        // 0x16a512c..0x16a5150: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16a5150 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->ptr_a8 = arg1;
        if (this->ptr_c0 == 0) {
            x20 = (int64_t)(this->ptr_b8);
            if (x20 != 0x1c5e324) {
                auto call_2_1 = operator_new@plt(2072);
                sub_16ad064(call_2_1, x20, this->u8_8);
                this->ptr_c0 = call_2_1;
            } else {
                auto call_3_1 = sub_16acc8c();
                this->ptr_c0 = call_3_1;
                x0 = (int64_t)(call_3_1);
                if (x0 == 0) {
                    loc_16a51d4:
                    return x0;
                }
            }
        }
        auto call_4_1 = sub_16abfa0((this + 104));
        if (((call_4_1) & 1) != 0) {
            this->ptr_b0 = 0;
            this->i32_c8 = -1;
            x0 = 1;
        } else {
            x0 = 0;
        }
        goto loc_16a51d4;
        // 0x16a5150..0x16a51f8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x16a51f8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
        if (((int32_t)(arg2)) != 0) {
            x8 = (int64_t)(g_data_0x1c5d775);
        } else {
            x8 = (int64_t)(g_data_0x1c5d770);
        }
        auto vcall_3_1 = ((auto(*)(...))(x9))(x1, x8, 5);
        return vcall_3_1;
        // 0x16a51f8..0x16a5238: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16a565c (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_16a5238(this, 1, arg2, 0);
        auto call_0_2 = sub_60fb50(this->ptr_28, arg1, arg2);
        this->ptr_b0 = (this->ptr_b0 + arg2);
        return call_0_2;
        // 0x16a565c..0x16a56b0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16a56b0 (404 bytes, 101 instructions)
    // strings: ["ERROR: ","VCDiffCodeTableWriter::Copy() called without calling Init()"]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(this);
        if (x20->ptr_c0 != 0) {
            local_0 = 0;
            auto call_1_1 = sub_16ac50c((this + 104), x1, (((int32_t)(this->i32_b0)) + ((int32_t)(this->i32_a8))), sp);
            sub_16a5238(this, 3, arg2, ((int32_t)(((int32_t)(call_1_1)))));
            x8 = (int64_t)(this->i32_68);
            x22 = (int64_t)((((int32_t)(((int32_t)(call_1_1)))) & 255));
            if ((uint64_t)(((int32_t)(x22))) >= (uint64_t)(((uint8_t)(((int32_t)((((int32_t)(x8)) + 2))))))) {
                if ((uint64_t)(((int32_t)x22)) <= (uint64_t)(((uint8_t)(((int32_t)((((int32_t)((((int32_t)x8) + ((int32_t)(this->i32_6c))))) + 1))))))) goto loc_16a57f0;
            }
            auto call_3_1 = sub_178ed10(local_0, this->ptr_48);
            x0 = (int64_t)(call_3_1);
            goto loc_16a57fc;
        }
        auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_4_2 = sub_66fbc0(call_4_1, "VCDiffCodeTableWriter::Copy() called without calling Init()", 59);
        std_ios_base_getloc@plt((call_4_2 + *(int64_t*)((char*)(*(int64_t*)(call_4_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_4_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_4_5 = call_4_4->vfunc_7(10);
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(call_4_2, ((int32_t)(((int32_t)(vcall_4_5)))));
        auto call_4_8 = sub_6373f4(call_4_2);
        x0 = (int64_t)(call_4_8);
        x19 = (int64_t)(call_4_2);
        x20 = (int64_t)(((int32_t)(vcall_4_5)));
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) {
            sub_6373f4(std_cerr);
            exit@plt(1);
            loc_16a57f0:
            auto call_6_1 = sub_6363d8(*(int64_t*)((char*)(x20) + 0x48), local_0);
            x0 = (int64_t)(call_6_1);
            loc_16a57fc:
            *(int64_t*)((char*)(x20) + 0xb0) = (*(int64_t*)((char*)(x20) + 0xb0) + x19);
        }
        return x0;
        // 0x16a56b0..0x16a5844: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x16a5844 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_16a5238(this, 2, arg1, 0);
        auto call_0_2 = sub_6363d8(this->ptr_28, ((int32_t)(((int32_t)(arg2)))));
        this->ptr_b0 = (this->ptr_b0 + arg1);
        return call_0_2;
        // 0x16a5844..0x16a5898: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16a5ecc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_cc = 1;
        this->ptr_d0 = arg1;
        return;
        // 0x16a5ecc..0x16a5edc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x16a5994 (1336 bytes, 334 instructions)
    // strings: ["WARNING: ","Empty input; no delta window produced","ERROR: ","Internal error: calculated length of the delta encoding (",") does not match actual length (","WARNING: ","Empty target window","ERROR: ","Internal error: calling Init() to reset VCDiffCodeTableWriter state failed"]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(*(uint8_t*)((this + 0x10)));
        x19 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)((this + 0x10));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_16a5a40;
            loc_16a59d8: // loop header
            auto call_2_1 = sub_16a58b4(this);
            auto call_2_2 = sub_178e9fc(((int32_t)(this->i32_a8)));
            auto call_2_3 = sub_178e9fc(0);
            auto call_2_4 = sub_178e9fc(((int32_t)(call_2_1)));
            auto v2_5 = (((call_2_1 + ((int64_t)(int32_t)(((int32_t)(call_2_2))))) + ((int64_t)(int32_t)(((int32_t)(call_2_3))))) + ((int64_t)(int32_t)(((int32_t)(call_2_4)))));
            arg1->vfunc_5((v2_5 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x20));
            x20 = (int64_t)(call_2_1);
            if (((int32_t)(this->u8_cc)) == 0) goto loc_16a5aa8;
            goto loc_16a5aac;
        }
        if (this->ptr_18 != 0) goto loc_16a59d8;
        loc_16a5a40:
        auto call_5_1 = sub_66fbc0(std_cerr, "WARNING: ", 9);
        auto call_5_2 = sub_66fbc0(call_5_1, "Empty input; no delta window produced", 37);
        std_ios_base_getloc@plt((call_5_2 + *(int64_t*)((char*)(*(int64_t*)(call_5_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_5_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_5_5 = call_5_4->vfunc_7(10);
        x20 = (int64_t)(call_5_2);
        x21 = (int64_t)(((int32_t)(vcall_5_5)));
        loc_16a5d94:
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x20, ((int32_t)x21));
        sub_6373f4(x20);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            loc_16a5dc0:
            auto vcall_39_1 = this->vfunc_2(this->ptr_a8) /* open_vcdiff::VCDiffCodeTableWriter::vfunc_2 */;
            x0 = (int64_t)(vcall_39_1);
            if (((x0) & 1) == 0) {
                auto call_40_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_40_2 = sub_66fbc0(call_40_1, "Internal error: calling Init() to reset VCDiffCodeTableWriter state failed", 74);
                std_ios_base_getloc@plt((call_40_2 + *(int64_t*)((char*)(*(int64_t*)(call_40_2)) - 0x18)), /* sret_x8= */ sp);
                auto call_40_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_40_5 = call_40_4->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_40_2, ((int32_t)(((int32_t)(vcall_40_5)))));
                auto call_40_8 = sub_6373f4(call_40_2);
                x0 = (int64_t)(call_40_8);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a5e94;
            }
                loc_16a5ea8:
            return x0;
        }
        loc_16a5e94:
        sub_6373f4(std_cerr);
        exit@plt(1);
        goto loc_16a5ea8;
        loc_16a5aa8:
        loc_16a5aac:
        ((auto(*)(...))(x8))(arg1);
        sub_178ed80(this->i32_a8, arg1);
        sub_178ed80(0, arg1);
        sub_178ed80(((int32_t)x20), arg1);
        auto vcall_7_5 = arg1->vfunc_6();
        sub_178ed80(((int32_t)(this->i32_b0)), arg1);
        arg1->vfunc_4(0);
        x8 = (int64_t)(*(uint8_t*)((this + 0x30)));
        x22 = (int64_t)(vcall_7_5);
        x25 = (int64_t)((this + 0x30));
        if (((x8) & 1) == 0) {
            x0 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x0 = (int64_t)(this->ptr_38);
        }
        sub_178ed80(x0, arg1);
        x8 = (int64_t)(this->vtable);
        if (((x8) & 1) == 0) {
            x0 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x0 = (int64_t)(this->ptr_18);
        }
        sub_178ed80(x0, arg1);
        x8 = (int64_t)(*(uint8_t*)((this + 0x50)));
        x26 = (int64_t)((this + 0x50));
        if (((x8) & 1) == 0) {
            x0 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x0 = (int64_t)(this->ptr_58);
        }
        sub_178ed80(x0, arg1);
        if (((int32_t)(this->u8_cc)) != 0) {
            sub_178f1e4(this->ptr_d0, arg1);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
        x9 = (int64_t)(*(uint8_t*)(x25));
        if (((x9) & 1) == 0) {
        } else {
        }
        ((auto(*)(...))(x8))(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
        x9 = (int64_t)(this->vtable);
        if (((x9) & 1) == 0) {
        } else {
        }
        ((auto(*)(...))(x8))(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
        x9 = (int64_t)(*(uint8_t*)(x26));
        if (((x9) & 1) == 0) {
        } else {
        }
        ((auto(*)(...))(x8))(arg1);
        auto vcall_27_2 = arg1->vfunc_6();
        x21 = (int64_t)((vcall_27_2 - x22));
        if (x20 != x21) {
            auto call_28_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_28_2 = sub_66fbc0(call_28_1, "Internal error: calculated length of the delta encoding (", 57);
            auto call_28_3 = sub_84ffb8(call_28_2, x20);
            auto call_28_4 = sub_66fbc0(call_28_3, ") does not match actual length (", 32);
            auto call_28_5 = sub_84ffb8(call_28_4, x21);
            std_ios_base_getloc@plt((call_28_5 + *(int64_t*)((char*)(*(int64_t*)(call_28_5)) - 0x18)), /* sret_x8= */ sp);
            auto call_28_7 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_28_8 = call_28_7->vfunc_7(10);
            std_locale_locale_dtor@plt(sp);
            sub_c60adc(call_28_5, ((int32_t)(((int32_t)(vcall_28_8)))));
            sub_6373f4(call_28_5);
            if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a5e94;
        }
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            *(uint16_t*)(x25) = 0;
            if (((this->vtable) & 1) == 0) goto loc_16a5d18;
            loc_16a5cd8: // loop header
            *(uint8_t*)(this->ptr_20) = 0;
            this->ptr_18 = 0;
            if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) goto loc_16a5d24;
            loc_16a5cec: // loop header
            *(uint8_t*)(this->ptr_60) = 0;
            this->ptr_58 = 0;
            if (this->ptr_b0 != 0) goto loc_16a5dc0;
            goto loc_16a5d30;
        }
        *(uint8_t*)(this->ptr_40) = 0;
        this->ptr_38 = 0;
        if (((this->vtable) & 1) != 0) goto loc_16a5cd8;
        loc_16a5d18:
        this->vtable = 0;
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) goto loc_16a5cec;
        loc_16a5d24:
        *(uint16_t*)(x26) = 0;
        if (this->ptr_b0 == 0) {
            loc_16a5d30:
            auto call_37_1 = sub_66fbc0(std_cerr, "WARNING: ", 9);
            auto call_37_2 = sub_66fbc0(call_37_1, "Empty target window", 19);
            std_ios_base_getloc@plt((call_37_2 + *(int64_t*)((char*)(*(int64_t*)(call_37_2)) - 0x18)), /* sret_x8= */ sp);
            auto call_37_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_37_5 = call_37_4->vfunc_7(10);
            x20 = (int64_t)(call_37_2);
            x21 = (int64_t)(((int32_t)(vcall_37_5)));
            goto loc_16a5d94;
        }
        goto loc_16a5dc0;
        // 0x16a5994..0x16a5ecc: 334 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 48 basic blocks (2 unwind)
    }

    // vtable[9] @ 0x16a5edc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16a5edc..0x16a5ee0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x16a5ee0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_b0;
        // 0x16a5ee0..0x16a5ee8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x84ffb8 (460 bytes, 115 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_84ffb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(x3)) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            auto vcall_5_1 = x21->vfunc_6(x23, x22, x3, arg1);
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_8500ec: // loop header
        return arg0;
        // 0x84ffb8..0x850184: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x85ff68 (492 bytes, 123 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_85ff68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90)))), (uint32_t)1U); // 0x860014
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            x26 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x8));
            if ((nzcv & 4u) != 0u) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) & 74)))), (uint32_t)8U); // 0x860068
            nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) & 74)))), (uint32_t)(64)) : 0x4u; // 0x860070
            auto vcall_5_1 = x21->vfunc_4(x23, x22, x3, (((nzcv & 4u) != 0u) ? ((int32_t)x20) : ((int32_t)(x20))));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_8600bc: // loop header
        return arg0;
        // 0x85ff68..0x860154: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xc60adc (312 bytes, 78 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c60adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_8 = 1;
            x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x28));
            if (x0 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
                if (x8 != *(int64_t*)((char*)(x0) + 0x38)) {
                    *(int64_t*)((char*)(x0) + 0x30) = (x8 + 1);
                    *(uint8_t*)(x8) = ((int32_t)x20);
                    goto loc_c60b98;
                }
                auto vcall_6_1 = x0->vfunc_13((((int32_t)x20) & 255));
                if (((int32_t)(vcall_6_1)) != -1) goto loc_c60b98;
            }
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 1));
        }
        loc_c60b98:
        sub_637354(&local_8);
        loc_c60ba0: // loop header
        return arg0;
        // 0xc60adc..0xc60c14: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xc6fc8c (460 bytes, 115 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6fc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(x3)) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            auto vcall_5_1 = x21->vfunc_4(x23, x22, x3, arg1);
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_c6fdc0: // loop header
        return arg0;
        // 0xc6fc8c..0xc6fe58: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x16a5238 (1056 bytes, 264 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    auto sub_16a5238(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (x19->ptr_c0 != 0) {
            x8 = (int64_t)(this->i32_c8);
            if ((((int32_t)(x8)) & (1ULL << 31)) != 0) goto loc_16a5408;
            x23 = (int64_t)((this + 0x10));
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) goto loc_16a5300;
            x9 = (int64_t)((x23 + 1));
            goto loc_16a5304;
        }
        auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_4_2 = sub_66fbc0(call_4_1, "EncodeInstruction() called without calling Init()", 49);
        std_ios_base_getloc@plt((call_4_2 + *(int64_t*)((char*)(*(int64_t*)(call_4_2)) - 0x18)), /* sret_x8= */ sp);
        auto call_4_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_4_5 = call_4_4->vfunc_7(10);
        x19 = (int64_t)(call_4_2);
        x20 = (int64_t)(((int32_t)(vcall_4_5)));
        loc_16a5530:
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x19, ((int32_t)x20));
        auto call_21_3 = sub_6373f4(x19);
        x0 = (int64_t)(call_21_3);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) {
            loc_16a555c:
            sub_6373f4(std_cerr);
            auto call_22_2 = exit@plt(1);
            x0 = (int64_t)(call_22_2);
            loc_16a5570:
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0xc8));
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) & 1) == 0) {
                x9 = (int64_t)((x23 + 1));
            } else {
                x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            }
            *(uint8_t*)((char*)(x9) + x8) = ((int32_t)x0);
            *(int32_t*)((char*)(x19) + 0xc8) = -1;
            loc_16a55e4:
            auto call_33_1 = sub_178ed10();
            x0 = (int64_t)(call_33_1);
        }
        loc_16a5608:
        return x0;
        loc_16a5300:
        x9 = (int64_t)(this->ptr_20);
        loc_16a5304:
        x24 = (int64_t)(*(uint8_t*)((char*)(x9) + x8));
        if (((int32_t)x22) == 1) {
            if (((int32_t)(*(uint8_t*)((char*)(this->ptr_b8) + x24))) == 1) {
                auto call_8_1 = sub_66fbc0(std_cerr, "WARNING: ", 9);
                auto call_8_2 = sub_66fbc0(call_8_1, "EncodeInstruction() called for two ADD instructions in a row", 60);
                std_ios_base_getloc@plt((call_8_2 + *(int64_t*)((char*)(*(int64_t*)(call_8_2)) - 0x18)), /* sret_x8= */ sp);
                auto call_8_4 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_8_5 = call_8_4->vfunc_7(10);
                std_locale_locale_dtor@plt(sp);
                sub_c60adc(call_8_2, ((int32_t)(((int32_t)(vcall_8_5)))));
                sub_6373f4(call_8_2);
                if (((int32_t)(*(uint8_t*)(0x25a5c98))) != 0) goto loc_16a555c;
            }
        }
        if ((uint64_t)(arg2) < (uint64_t)(256)) {
            auto call_10_1 = sub_16ad008((this->ptr_c0 + 16), ((int32_t)x24), ((int32_t)x22), ((int32_t)(arg2)), ((int32_t)x21));
            x0 = (int64_t)(call_10_1);
            if (((int32_t)((((int32_t)(x0)) & 0xffff))) != 256) goto loc_16a55a0;
        }
        auto call_11_1 = sub_16ad008((this->ptr_c0 + 16), ((int32_t)x24), ((int32_t)x22), 0, ((int32_t)x21));
        x0 = (int64_t)(call_11_1);
        if (((int32_t)((((int32_t)(x0)) & 0xffff))) == 256) {
            loc_16a5408:
            x8 = (int64_t)(this->ptr_c0);
            if ((uint64_t)(arg2) < (uint64_t)(256)) {
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                if (((int32_t)(x9)) < ((uint8_t)(((int32_t)(arg2))))) goto loc_16a5468;
                auto v14_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + ((((((int32_t)((((int32_t)x22) & 255))) == 3) ? (((int32_t)x21) & 255) : 0) + (((int32_t)x22) & 255)) << 3));
                if (((int32_t)(*(uint16_t*)((char*)(v14_1) + ((arg2 & 255) << 1)))) == 256) goto loc_16a5468;
                auto call_15_1 = sub_6363d8((this + 16));
                x0 = (int64_t)(call_15_1);
                x8 = (int64_t)(this->u8_10);
                if (((x8) & 1) != 0) goto loc_16a55fc;
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
                goto loc_16a5600;
            }
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
            loc_16a5468:
            if ((((int32_t)x9) & (1ULL << 31)) == 0) {
                auto v19_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + ((((((int32_t)((((int32_t)x22) & 255))) == 3) ? (((int32_t)x21) & 255) : 0) + (((int32_t)x22) & 255)) << 3));
                if (((int32_t)(*(uint16_t*)(v19_1))) != 256) goto loc_16a5584;
            }
            auto call_20_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_20_2 = sub_66fbc0(call_20_1, "No matching opcode found for inst ", 34);
            auto call_20_3 = sub_85ff68(call_20_2, ((int32_t)x22));
            auto call_20_4 = sub_66fbc0(call_20_3, ", mode ", 7);
            auto call_20_5 = sub_66fbc0(call_20_4, sp, 1);
            auto call_20_6 = sub_66fbc0(call_20_5, ", size 0", 8);
            std_ios_base_getloc@plt((call_20_6 + *(int64_t*)((char*)(*(int64_t*)(call_20_6)) - 0x18)), /* sret_x8= */ sp);
            auto call_20_8 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_20_9 = call_20_8->vfunc_7(10);
            x19 = (int64_t)(call_20_6);
            x20 = (int64_t)(((int32_t)(vcall_20_9)));
            goto loc_16a5530;
        }
        goto loc_16a5570;
        loc_16a5584:
        sub_6363d8((this + 16));
        x8 = (int64_t)(this->u8_10);
        x21 = (int64_t)((this + 16));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(this->ptr_18);
        }
        this->i32_c8 = ((int32_t)((((int32_t)x8) - 1)));
        goto loc_16a55e4;
        loc_16a55a0:
        x8 = (int64_t)(this->i32_c8);
        if (((this->u8_10) & 1) == 0) {
            x9 = (int64_t)((x23 + 1));
        } else {
            x9 = (int64_t)(this->ptr_20);
        }
        *(uint8_t*)((char*)(x9) + x8) = ((int32_t)x0);
        x8 = -1;
        loc_16a5604:
        this->i32_c8 = ((int32_t)x8);
        goto loc_16a5608;
        loc_16a55fc:
        x8 = (int64_t)(this->ptr_18);
        loc_16a5600:
        x8 = (int64_t)((((int32_t)x8) - 1));
        goto loc_16a5604;
        // 0x16a5238..0x16a5658: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 44 basic blocks (1 unwind)
    }

    // helper @ 0x16a58b4 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    auto sub_16a58b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        auto call_0_1 = sub_178e9fc(this->i32_b0);
        x8 = (int64_t)(this->u8_30);
        x20 = (int64_t)((((int32_t)(call_0_1)) + 1));
        if (((x8) & 1) == 0) {
        } else {
        }
        auto call_3_1 = sub_178e9fc();
        x8 = (int64_t)(this->u8_10);
        x20 = (int64_t)((x20 + ((int64_t)(int32_t)(((int32_t)(call_3_1))))));
        if (((x8) & 1) == 0) {
        } else {
        }
        auto call_6_1 = sub_178e9fc();
        x8 = (int64_t)(this->u8_50);
        x20 = (int64_t)((x20 + ((int64_t)(int32_t)(((int32_t)(call_6_1))))));
        if (((x8) & 1) == 0) {
        } else {
        }
        auto call_9_1 = sub_178e9fc();
        x8 = (int64_t)((x20 + ((int64_t)(int32_t)(((int32_t)(call_9_1))))));
        x9 = (int64_t)(this->u8_30);
        if (((x9) & 1) == 0) {
            x9 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x9 = (int64_t)(this->ptr_38);
        }
        x8 = (int64_t)((x8 + x9));
        x10 = (int64_t)(this->u8_10);
        if (((x10) & 1) == 0) {
            x9 = (int64_t)(((uint64_t)(x10) >> 1));
        } else {
            x9 = (int64_t)(this->ptr_18);
        }
        x8 = (int64_t)((x8 + x9));
        x10 = (int64_t)(this->u8_50);
        if (((x10) & 1) == 0) {
            x9 = (int64_t)(((uint64_t)(x10) >> 1));
        } else {
            x9 = (int64_t)(this->ptr_58);
        }
        x20 = (int64_t)((x8 + x9));
        if (((int32_t)(this->u8_cc)) != 0) {
            auto call_19_1 = sub_178ee60(this->ptr_d0);
            x20 = (int64_t)((x20 + ((int64_t)(int32_t)(((int32_t)(call_19_1))))));
        }
        return x20;
        // 0x16a58b4..0x16a5994: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x16abfa0 (708 bytes, 177 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16abfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        x1 = (int64_t)(*(int32_t*)(arg0));
        x19 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x1))) >= (uint64_t)(255)) {
            auto call_1_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
            auto call_1_2 = sub_66fbc0(call_1_1, "Near cache size ", 16);
            auto call_1_3 = sub_85ff68(call_1_2, *(int32_t*)(arg0));
            auto call_1_4 = sub_66fbc0(call_1_3, " is invalid", 11);
            std_ios_base_getloc@plt((call_1_4 + *(int64_t*)((char*)(*(int64_t*)(call_1_4)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_6 = std_locale_use_facet@plt(sp, std_ctype_char_id);
            auto vcall_1_7 = call_1_6->vfunc_7(10);
            x19 = (int64_t)(call_1_4);
            x20 = (int64_t)(((int32_t)(vcall_1_7)));
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(255)) {
                auto call_3_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_3_2 = sub_66fbc0(call_3_1, "Same cache size ", 16);
                auto call_3_3 = sub_85ff68(call_3_2, *(int32_t*)((char*)(arg0) + 0x4));
                auto call_3_4 = sub_66fbc0(call_3_3, " is invalid", 11);
                std_ios_base_getloc@plt((call_3_4 + *(int64_t*)((char*)(*(int64_t*)(call_3_4)) - 0x18)), /* sret_x8= */ sp);
                auto call_3_6 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_3_7 = call_3_6->vfunc_7(10);
                x19 = (int64_t)(call_3_4);
                x20 = (int64_t)(((int32_t)(vcall_3_7)));
            } else {
                if (((int32_t)((((int32_t)x8) + ((int32_t)x1)))) < 255) goto loc_16ac1e8;
                auto call_5_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
                auto call_5_2 = sub_66fbc0(call_5_1, "Using near cache size ", 22);
                auto call_5_3 = sub_85ff68(call_5_2, *(int32_t*)(arg0));
                auto call_5_4 = sub_66fbc0(call_5_3, " and same cache size ", 21);
                auto call_5_5 = sub_85ff68(call_5_4, *(int32_t*)((char*)(arg0) + 0x4));
                auto call_5_6 = sub_66fbc0(call_5_5, " would exceed maximum number of COPY modes (", 44);
                auto call_5_7 = sub_85ff68(call_5_6, 0x100);
                auto call_5_8 = sub_66fbc0(call_5_7, ")", 1);
                std_ios_base_getloc@plt((call_5_8 + *(int64_t*)((char*)(*(int64_t*)(call_5_8)) - 0x18)), /* sret_x8= */ sp);
                auto call_5_10 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                auto vcall_5_11 = call_5_10->vfunc_7(10);
                x19 = (int64_t)(call_5_8);
                x20 = (int64_t)(((int32_t)(vcall_5_11)));
            }
        }
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x19, ((int32_t)x20));
        sub_6373f4(x19);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x0 = 0;
            loc_16ac1c4: // loop header
            return x0;
        }
        sub_6373f4(std_cerr);
        auto call_16_2 = exit@plt(1);
        x0 = (int64_t)(call_16_2);
        loc_16ac250:
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        loc_16ac1e8:
        if (((int32_t)x1) >= 1) {
            local_0 = 0;
            sub_16ac264((arg0 + 16), x1, sp);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        }
        if (((int32_t)x8) >= 1) {
            local_0 = 0;
            sub_16ac264((arg0 + 40), ((int32_t)((((int32_t)x8) << 8))), sp);
        }
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = 1;
        goto loc_16ac1c4;
        // 0x16abfa0..0x16ac264: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x16ac264 (596 bytes, 149 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ac264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(((int64_t)((x8 - x0)) >> 2)) < (uint64_t)(arg1)) {
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(arg1) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_16ac314;
                bool cond_5 = ((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(arg1));
                int64_t prev_x8_5 = x8;
                x8 = (int64_t)(arg1);
                x9 = (int64_t)(((int64_t)(prev_x8_5) >> 1));
                if (cond_5) goto loc_16ac318;
                x8 = (int64_t)(x9);
                if (((uint64_t)(x8) >> 62) == 0) goto loc_16ac318;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(((int64_t)((*(int64_t*)((arg0 + 0x8)) - x0)) >> 2)) < (uint64_t)(arg1)) ? ((int64_t)((*(int64_t*)((arg0 + 0x8)) - x0)) >> 2) : arg1);
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((arg0 + 0x8)) - x0)) >> 2));
        x10 = (int64_t)(v8_1);
        x20 = (int64_t)((arg0 + 0x8));
        if (x10 != 0) {
            if ((uint64_t)(x10) < (uint64_t)(8)) {
                x11 = (int64_t)(x0);
            } else {
                if ((uint64_t)((arg2 + 1)) > (uint64_t)(x0)) {
                    x11 = (int64_t)(x0);
                    if ((uint64_t)((x11 + (x10 << 2))) > (uint64_t)(arg2)) goto loc_16ac3bc;
                }
                x11 = (int64_t)((x0 + ((x10 & 0xfffffffffffffff8) << 2)));
                x12 = (int64_t)((x10 & 0xfffffffffffffff8));
                x13 = (int64_t)((x10 - (x10 & 0xfffffffffffffff8)));
                x14 = (int64_t)((x0 + 16));
                x15 = (int64_t)((x10 & 0xfffffffffffffff8));
                d0 = (double)(simd_splat(*(float*)((char*)(arg2) + 0)));
                do {
                    *(__int128*)((char*)(x14) - 0x10) = d0;
                    *(__int128*)(x14) = d0;
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                bool cond_20 = (x10 == x12);
                x10 = (int64_t)(x13);
                if (cond_20) goto loc_16ac3cc;
            }
            loc_16ac3bc: // loop header
            *(int32_t*)(x11) = ((int32_t)(*(int32_t*)(arg2)));
            x10 = (int64_t)((x10 - 1));
            x11 = (int64_t)((x11 + 0x4));
            if (x10 != 0) goto loc_16ac3bc;
        }
        loc_16ac3cc:
        if ((uint64_t)(x9) < (uint64_t)(arg1)) {
            x9 = (int64_t)((arg1 - x9));
            if ((uint64_t)(x9) >= (uint64_t)(8)) goto loc_16ac3f4;
            x10 = (int64_t)(x8);
            x11 = (int64_t)(x9);
            goto loc_16ac444;
        }
        x9 = (int64_t)((x0 + (arg1 << 2)));
        loc_16ac4a4:
        *(int64_t*)(x20) = x9;
        return x0;
        loc_16ac314:
        x8 = 0x3fffffffffffffff;
        loc_16ac318:
        auto call_12_1 = operator_new@plt((x8 << 2));
        *(int64_t*)((arg0 + 0x8)) = call_12_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_12_1 + (x8 << 2));
        *(int64_t*)(arg0) = call_12_1;
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)((arg0 + 0x8));
        x9 = (int64_t)(call_12_1);
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(8)) {
            if ((uint64_t)(x0) < (uint64_t)((arg2 + 1))) {
                if ((uint64_t)((x0 + (arg1 << 2))) > (uint64_t)(arg2)) {
                    x9 = (int64_t)(x0);
                    x10 = (int64_t)(arg1);
                    goto loc_16ac48c;
                }
            }
            x9 = (int64_t)((x0 + ((arg1 & 0xfffffffffffffff8) << 2)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffff8)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffff8));
            x12 = (int64_t)((x0 + 16));
            x13 = (int64_t)((arg1 & 0xfffffffffffffff8));
            d0 = (double)(simd_splat(*(float*)((char*)(arg2) + 0)));
            do {
                *(__int128*)((char*)(x12) - 0x10) = d0;
                *(__int128*)(x12) = d0;
                x12 = (int64_t)((x12 + 32));
                x13 = (int64_t)((x13 - 8));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_16ac49c;
        }
        loc_16ac48c: // loop header
        *(int32_t*)(x9) = ((int32_t)(*(int32_t*)(arg2)));
        x9 = (int64_t)((x9 + 0x4));
        x10 = (int64_t)((x10 - 1));
        if (x10 != 0) goto loc_16ac48c;
        loc_16ac49c:
        x9 = (int64_t)((x0 + (arg1 << 2)));
        x20 = (int64_t)(x8);
        goto loc_16ac4a4;
        loc_16ac3f4:
        if ((uint64_t)((arg2 + 1)) > (uint64_t)(x8)) {
            x10 = (int64_t)(x8);
            x11 = (int64_t)(x9);
            if ((uint64_t)((x10 + (x11 << 2))) > (uint64_t)(arg2)) goto loc_16ac444;
        }
        x10 = (int64_t)((x8 + ((x9 & 0xfffffffffffffff8) << 2)));
        x11 = (int64_t)((x9 - (x9 & 0xfffffffffffffff8)));
        x12 = (int64_t)((x9 & 0xfffffffffffffff8));
        x13 = (int64_t)((x8 + 16));
        x14 = (int64_t)((x9 & 0xfffffffffffffff8));
        d0 = (double)(simd_splat(*(float*)((char*)(arg2) + 0)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = d0;
            *(__int128*)(x13) = d0;
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 - 8));
        } while (x14 != 0);
        if (x9 != x12) {
            loc_16ac444: // loop header
            *(int32_t*)(x10) = ((int32_t)(*(int32_t*)(arg2)));
            x10 = (int64_t)((x10 + 0x4));
            x11 = (int64_t)((x11 - 1));
            if (x11 != 0) goto loc_16ac444;
        }
        x9 = (int64_t)((x8 + (x9 << 2)));
        goto loc_16ac4a4;
        // 0x16ac264..0x16ac4b8: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x16ac50c (768 bytes, 192 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ac50c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(x20)) & (1ULL << 31)) == 0) {
            x12 = (int64_t)((((int32_t)x21) - ((int32_t)x20)));
            if (x12 <= 0) goto loc_16ac64c;
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
            if (((int32_t)(x9)) < 1) goto loc_16ac73c;
            auto v3_1 = (((int32_t)x20) - (((int32_t)(((int32_t)(((int32_t)x20)) / (int32_t)(((int32_t)((((int32_t)x9) << 8))))))) * ((int32_t)((((int32_t)x9) << 8)))));
            x8 = (int64_t)(v3_1);
            x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            if (((int32_t)(*(int32_t*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)(x8)))) << 2)))) != ((int32_t)x20)) goto loc_16ac73c;
            if (((int32_t)(*(int32_t*)(x0))) >= 1) {
                *(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x10)) + (*(int32_t*)((char*)(x0) + 0x8) << 2)) = ((int32_t)x20);
                auto v5_1 = ((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) + 1)))) / (int32_t)(((int32_t)(*(int32_t*)(x0)))));
                auto v5_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) + 1))) - (((int32_t)(v5_1)) * ((int32_t)(*(int32_t*)(x0)))));
                *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(v5_2));
                x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
                if (((int32_t)(x9)) < 1) goto loc_16ac5b4;
            }
            auto v6_1 = (((int32_t)x20) - (((int32_t)(((int32_t)(((int32_t)x20)) / (int32_t)(((int32_t)((((int32_t)x9) << 8))))))) * ((int32_t)((((int32_t)x9) << 8)))));
            *(int32_t*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)(v6_1)))) << 2)) = ((int32_t)x20);
            loc_16ac5b4:
            auto v7_1 = (((int32_t)x8) - ((int32_t)((((int32_t)(((((int32_t)x8) < 0) ? ((int32_t)((((int32_t)x8) + 255))) : ((int32_t)x8)))) & 0xffffff00))));
            *(int32_t*)(arg3) = ((int32_t)(v7_1));
            auto v7_2 = (((int32_t)(*(int32_t*)(x0))) + ((int32_t)(((int32_t)(((((int32_t)x8) < 0) ? ((int32_t)((((int32_t)x8) + 255))) : ((int32_t)x8))))) >> 8));
            x8 = (int64_t)((((int32_t)(v7_2)) + 2));
            goto loc_16ac714;
        }
        auto call_8_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_8_2 = sub_66fbc0(call_8_1, "EncodeAddress was passed a negative address: ", 45);
        auto call_8_3 = sub_85ff68(call_8_2, ((int32_t)x20));
        std_ios_base_getloc@plt((call_8_3 + *(int64_t*)((char*)(*(int64_t*)(call_8_3)) - 0x18)), /* sret_x8= */ sp);
        auto call_8_5 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_8_6 = call_8_5->vfunc_7(10);
        x20 = (int64_t)(call_8_3);
        x21 = (int64_t)(((int32_t)(vcall_8_6)));
        loc_16ac6e0:
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(x20, ((int32_t)x21));
        sub_6373f4(x20);
        x8 = (int64_t)(*(uint8_t*)(0x25a5c98));
        if (((int32_t)(x8)) == 0) {
            x10 = 0;
            loc_16ac710: // loop header
            *(int32_t*)(arg3) = ((int32_t)x10);
            loc_16ac714:
            return ((int32_t)x8);
        }
        sub_6373f4(std_cerr);
        auto call_23_2 = exit@plt(1);
        x0 = (int64_t)(call_23_2);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(x0);
        loc_16ac64c:
        auto call_9_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_9_2 = sub_66fbc0(call_9_1, "EncodeAddress was called with address (", 39);
        auto call_9_3 = sub_85ff68(call_9_2, ((int32_t)x20));
        auto call_9_4 = sub_66fbc0(call_9_3, ") < here_address (", 18);
        auto call_9_5 = sub_85ff68(call_9_4, ((int32_t)x21));
        auto call_9_6 = sub_66fbc0(call_9_5, ")", 1);
        std_ios_base_getloc@plt((call_9_6 + *(int64_t*)((char*)(*(int64_t*)(call_9_6)) - 0x18)), /* sret_x8= */ sp);
        auto call_9_8 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_9_9 = call_9_8->vfunc_7(10);
        x20 = (int64_t)(call_9_6);
        x21 = (int64_t)(((int32_t)(vcall_9_9)));
        goto loc_16ac6e0;
        loc_16ac73c:
        x8 = (int64_t)((((int32_t)x12) < ((int32_t)x20)));
        x10 = (int64_t)(((((int32_t)x12) < ((int32_t)x20)) ? ((int32_t)x12) : ((int32_t)x20)));
        x11 = (int64_t)(*(int32_t*)(x0));
        if (((int32_t)(x11)) >= 1) {
            x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x13 = 0;
            do {
                auto v17_1 = (((((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x12) + (x13 << 2))))))) >= 0))) & ((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x12) + (x13 << 2))))))) < ((int32_t)x10))))) != 0) ? ((int32_t)((((int32_t)x13) + 2))) : ((int32_t)x8));
                auto v17_2 = (((((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x12) + (x13 << 2))))))) >= 0))) & ((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x12) + (x13 << 2))))))) < ((int32_t)x10))))) != 0) ? ((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x12) + (x13 << 2))))))) : ((int32_t)x10));
                x8 = (int64_t)(v17_1);
                x10 = (int64_t)(v17_2);
                x13 = (int64_t)((x13 + 1));
            } while (x13 < x11);
            if (((int32_t)x11) >= 1) {
                *(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x10)) + (*(int32_t*)((char*)(x0) + 0x8) << 2)) = ((int32_t)x20);
                auto v19_1 = ((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) + 1)))) / (int32_t)(((int32_t)(*(int32_t*)(x0)))));
                auto v19_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) + 1))) - (((int32_t)(v19_1)) * ((int32_t)(*(int32_t*)(x0)))));
                *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(v19_2));
                x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
            }
        }
        if (((int32_t)x9) < 1) goto loc_16ac710;
        auto v21_1 = (((int32_t)x20) - (((int32_t)(((int32_t)(((int32_t)x20)) / (int32_t)(((int32_t)((((int32_t)x9) << 8))))))) * ((int32_t)((((int32_t)x9) << 8)))));
        *(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + (((int64_t)(int32_t)(((int32_t)(v21_1)))) << 2)) = ((int32_t)x20);
        goto loc_16ac710;
        // 0x16ac50c..0x16ac80c: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x16acc8c (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16acc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a5ca0));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(2072);
            sub_16ad064(call_1_1, 0x1c5e324, 8);
            *(int64_t*)(&g_data_0x25a5ca0) = call_1_1;
            x19 = (int64_t)(call_1_1);
        }
        return x19;
        // 0x16acc8c..0x16acce8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16acdec (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16acdec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x9)) >= 1) {
            x20 = 0;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + (x20 << 3)));
                if (x8 != 0) {
                    operator_delete_array@plt(x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x9 = (int64_t)(*(int32_t*)(arg0));
                }
                x20 = (int64_t)((x20 + 1));
            } while (x20 < ((int64_t)(int32_t)(((int32_t)x9))));
        }
        if (x0 != 0) {
            return operator_delete_array@plt(x0);
        }
        return x0;
        // 0x16acdec..0x16ace50: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16ace6c (124 bytes, 31 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ace6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = 0;
        do {
            x0 = (int64_t)(*(int64_t*)(((arg0 + (x20 << 3)) + 0x8)));
            x21 = (int64_t)(((arg0 + (x20 << 3)) + 0x8));
            if (x0 != 0) {
                x9 = (int64_t)(*(int32_t*)(arg0));
                if (((int32_t)(x9)) >= 1) {
                    x22 = 0;
                    do {
                        x8 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
                        if (x8 != 0) {
                            operator_delete_array@plt(x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            x9 = (int64_t)(*(int32_t*)(arg0));
                        }
                        x22 = (int64_t)((x22 + 1));
                    } while (x22 < ((int64_t)(int32_t)(((int32_t)x9))));
                    if (x0 == 0) goto loc_16acecc;
                }
                auto call_8_1 = operator_delete_array@plt(x0);
                x0 = (int64_t)(call_8_1);
            }
            loc_16acecc:
            x20 = (int64_t)((x20 + 1));
        } while (x20 != 256);
        return x0;
        // 0x16ace6c..0x16acee8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x16ad008 (92 bytes, 23 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ad008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) < ((uint8_t)(((int32_t)(x3))))) {
            return 0x100;
        }
        x8 = (int64_t)(*(int64_t*)((char*)((x0 + (((uint32_t)(((int32_t)((((int32_t)x1) & 255))))) << 3))) + 0x8));
        if (x8 != 0) {
            auto v3_1 = *(int64_t*)((char*)(x8) + ((((((int32_t)((((int32_t)x2) & 255))) == 3) ? (((int32_t)x4) & 255) : 0) + (((int32_t)x2) & 255)) << 3));
            x8 = (int64_t)(v3_1);
            if (x8 == 0) {
                return 0x100;
            }
            return *(uint16_t*)((char*)(x8) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x3) & 255))))) << 1));
        }
        return 0x100;
        // 0x16ad008..0x16ad064: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x16ad064 (1260 bytes, 315 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16ad064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 513)), simd_splat(*(uint8_t*)((char*)((arg1 + 512)) + 0)))); // 0x16ad0bc
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 529)), simd_splat(*(uint8_t*)((char*)((arg1 + 512)) + 0)))); // 0x16ad0c0
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 545)), d1)); // 0x16ad0d0
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 561)), d0)); // 0x16ad0dc
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 577)), d1)); // 0x16ad0e8
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 593)), d0)); // 0x16ad0f0
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 609)), d1)); // 0x16ad100
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 625)), d0)); // 0x16ad10c
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 641)), d1)); // 0x16ad118
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 657)), d0)); // 0x16ad120
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 673)), d1)); // 0x16ad128
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 689)), d0)); // 0x16ad12c
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 705)), d1)); // 0x16ad130
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 721)), d0)); // 0x16ad134
        d0 = (double)(simd_umax_16b(d1, d0)); // 0x16ad138
        s0 = (float)(simd_umaxv(d0)); // 0x16ad13c
        x8 = 0;
        x9 = (int64_t)((((int32_t)(arg2)) & 255));
        x10 = (int64_t)((arg1 + 737));
        x24 = (int64_t)(std::bit_cast<uint32_t>(s0));
        do {
            auto v1_1 = (((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x10) + x8)))) > (uint64_t)(((uint8_t)(((int32_t)x24))))) ? ((int32_t)(*(uint8_t*)((char*)(x10) + x8))) : ((int32_t)x24));
            x8 = (int64_t)((x8 + 1));
            x24 = (int64_t)(v1_1);
        } while (x8 != 31);
        *(int32_t*)(arg0) = ((int32_t)((((int32_t)x9) + 4)));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)((((int32_t)x24) & 255)));
        local_18 = (int64_t)((((int32_t)((((int32_t)x9) + 4))) << 3));
        auto call_2_1 = operator_new_array@plt((((int32_t)((((int32_t)x9) + 4))) << 3));
        *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
        *(__int128*)(&local_20) = simd_splat_imm(0x100010001000100);
        x21 = 0;
        x22 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x24) & 255))) + 1))) << 1));
        x23 = (int64_t)((((int32_t)x9) + 4));
        x25 = (int64_t)((((int32_t)((((int32_t)x24) & 255))) + 1));
        x26 = 0x100;
        x27 = (int64_t)(((((int32_t)((((int32_t)x24) & 255))) + 1) & 0x1f0));
        do {
            auto call_3_1 = operator_new_array@plt(x22);
            x0 = (int64_t)(call_3_1);
            if ((uint64_t)(((int32_t)x25)) < (uint64_t)(16)) {
                x9 = 0;
            } else {
                x8 = (int64_t)((x0 + 16));
                x9 = (int64_t)(x27);
                d0 = (double)(*(__int128*)(&local_20));
                do {
                    *(__int128*)((char*)(x8) - 0x10) = d0;
                    *(__int128*)(x8) = d0;
                    x8 = (int64_t)((x8 + 32));
                    x9 = (int64_t)((x9 - 16));
                } while (x9 != 0);
                x9 = (int64_t)(x27);
                if (x9 == x25) goto loc_16ad1f8;
            }
            x8 = (int64_t)((x25 - x9));
            x9 = (int64_t)((x0 + (x9 << 1)));
            do {
                *(uint16_t*)(x9) = ((int32_t)x26);
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 0x2));
            } while (x8 != 0);
            loc_16ad1f8:
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x21 << 3)) = x0;
            x21 = (int64_t)((x21 + 1));
        } while (x21 != x23);
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 769)), simd_splat(*(uint8_t*)((char*)((arg1 + 768)) + 0)))); // 0x16ad240
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 785)), simd_splat(*(uint8_t*)((char*)((arg1 + 768)) + 0)))); // 0x16ad244
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 801)), d1)); // 0x16ad254
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 817)), d0)); // 0x16ad260
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 833)), d1)); // 0x16ad26c
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 849)), d0)); // 0x16ad274
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 865)), d1)); // 0x16ad284
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 881)), d0)); // 0x16ad290
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 897)), d1)); // 0x16ad29c
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 913)), d0)); // 0x16ad2a4
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 929)), d1)); // 0x16ad2ac
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 945)), d0)); // 0x16ad2b0
        d1 = (double)(simd_umax_16b(*(__int128*)((arg1 + 961)), d1)); // 0x16ad2b4
        d0 = (double)(simd_umax_16b(*(__int128*)((arg1 + 977)), d0)); // 0x16ad2b8
        d0 = (double)(simd_umax_16b(d1, d0)); // 0x16ad2bc
        s0 = (float)(simd_umaxv(d0)); // 0x16ad2c0
        x8 = 0;
        x9 = (int64_t)(std::bit_cast<uint32_t>(s0));
        x10 = (int64_t)((arg1 + 993));
        do {
            auto v12_1 = (((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x10) + x8)))) > (uint64_t)(((uint8_t)(((int32_t)x9))))) ? ((int32_t)(*(uint8_t*)((char*)(x10) + x8))) : ((int32_t)x9));
            x8 = (int64_t)((x8 + 1));
            x9 = (int64_t)(v12_1);
        } while (x8 != 31);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)x23);
        *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)((((int32_t)x9) & 255)));
        auto call_13_1 = memset@plt((arg0 + 24), 0, 0x800);
        x0 = (int64_t)(call_13_1);
        x8 = 0;
        x21 = (int64_t)((((int32_t)x9) & 255));
        do {
            x9 = (int64_t)(*(uint8_t*)((char*)((arg1 + x8)) + 0x100));
            x10 = (int64_t)((arg1 + x8));
            x11 = (int64_t)(*(uint8_t*)((arg1 + x8)));
            if (x9 != 0) {
                if (((int32_t)x11) != 0) goto loc_16ad358;
                x9 = (int64_t)((*(uint8_t*)((char*)((arg1 + x8)) + 0x500) + x9));
                x10 = (int64_t)(*(uint8_t*)((char*)((arg1 + x8)) + 0x300));
                x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16ad340;
            }
            x9 = (int64_t)((*(uint8_t*)((char*)(x10) + 0x400) + x11));
            x10 = (int64_t)(*(uint8_t*)((char*)(x10) + 0x200));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            loc_16ad340:
            x9 = (int64_t)(*(int64_t*)((char*)(x12) + (x9 << 3)));
            if (((int32_t)(*(uint16_t*)((char*)(x9) + (x10 << 1)))) == 256) {
                *(uint16_t*)((char*)(x9) + (x10 << 1)) = ((int32_t)((((int32_t)x8) & 255)));
            }
            loc_16ad358:
            x8 = (int64_t)((x8 + 1));
        } while (x8 != 256);
        local_8 = (int64_t)((((int32_t)x21) + 1));
        local_10 = (int64_t)((((int32_t)((((int32_t)x21) + 1))) << 1));
        local_0 = (int64_t)(((((int32_t)x21) + 1) & 0x1f0));
        x26 = 0;
        x28 = 0x100;
        do {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg1) + x26));
            if (x8 != 0) {
                x9 = (int64_t)((arg1 + x26));
                x22 = (int64_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x100));
                if (*(uint8_t*)((char*)(x9) + 0x100) != 0) {
                    x9 = (int64_t)(*(uint8_t*)((char*)(x9) + 0x200));
                    if ((uint64_t)(((int32_t)((((int32_t)x24) & 255)))) >= (uint64_t)(((int32_t)(x9)))) {
                        auto v25_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + ((((((int32_t)x8) == 3) ? *(uint8_t*)((char*)((arg1 + x26)) + 0x400) : 0) + x8) << 3));
                        x8 = (int64_t)(*(uint16_t*)((char*)(v25_1) + (x9 << 1)));
                        x10 = (int64_t)((arg1 + x26));
                        if (((int32_t)(x8)) != 256) {
                            x21 = (int64_t)(*(uint8_t*)((char*)(x10) + 0x300));
                            x23 = (int64_t)(*(int64_t*)(((arg0 + (((uint8_t)(((int32_t)x8))) << 3)) + 0x18)));
                            x25 = (int64_t)(((arg0 + (((uint8_t)(((int32_t)x8))) << 3)) + 0x18));
                            x27 = (int64_t)(*(uint8_t*)((char*)(x10) + 0x500));
                            if (x23 == 0) {
                                auto call_27_1 = operator_new_array@plt(local_18);
                                *(int64_t*)(x25) = call_27_1;
                                memset@plt(call_27_1, 0, local_18);
                                x23 = (int64_t)(call_27_1);
                            }
                            x0 = (int64_t)(*(int64_t*)((char*)(x23) + ((x27 + x22) << 3)));
                            x22 = (int64_t)((x27 + x22));
                            if (x0 == 0) {
                                auto call_29_1 = operator_new_array@plt(local_10);
                                x0 = (int64_t)(call_29_1);
                                x10 = (int64_t)(local_8);
                                if ((uint64_t)(((int32_t)(x10))) < (uint64_t)(16)) {
                                    x9 = 0;
                                } else {
                                    x8 = (int64_t)((x0 + 16));
                                    x9 = (int64_t)(local_0);
                                    d0 = (double)(*(__int128*)(&local_20));
                                    do {
                                        *(__int128*)((char*)(x8) - 0x10) = d0;
                                        *(__int128*)(x8) = d0;
                                        x8 = (int64_t)((x8 + 32));
                                        x9 = (int64_t)((x9 - 16));
                                    } while (x9 != 0);
                                    x9 = (int64_t)(local_0);
                                    if (x9 == x10) goto loc_16ad468;
                                }
                                x8 = (int64_t)((x10 - x9));
                                x9 = (int64_t)((x0 + (x9 << 1)));
                                loc_16ad45c: // loop header
                                *(uint16_t*)(x9) = ((int32_t)x28);
                                x8 = (int64_t)((x8 - 1));
                                x9 = (int64_t)((x9 + 0x2));
                                if (x8 != 0) goto loc_16ad45c;
                                loc_16ad468:
                                *(int64_t*)((char*)(x23) + (x22 << 3)) = x0;
                            }
                            if (((int32_t)(*(uint16_t*)((char*)(x0) + (x21 << 1)))) == 256) {
                                *(uint16_t*)((char*)(x0) + (x21 << 1)) = ((int32_t)((((int32_t)x26) & 255)));
                            }
                        }
                    }
                }
            }
            bool cond_39 = ((uint64_t)(x26) < (uint64_t)(255));
            x26 = (int64_t)((x26 + 1));
        } while (cond_39);
        return x0;
        // 0x16ad064..0x16ad550: 315 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 59 basic blocks (1 unwind)
    }

    // helper @ 0x178e9fc (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_178e9fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(((int32_t)(arg0)));
        if ((((int32_t)(x19)) & (1ULL << 31)) == 0) {
            x0 = 0;
            do {
                x0 = (int64_t)((((int32_t)x0) + 1));
                x19 = (int64_t)(((int32_t)(((int32_t)x19)) >> 7));
            } while (((int32_t)(x19)) != 0);
            goto loc_178eae4;
        }
        auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_4_2 = sub_66fbc0(call_4_1, "Negative value ", 15);
        auto call_4_3 = sub_85ff68(call_4_2, ((int32_t)x19));
        auto call_4_4 = sub_66fbc0(call_4_3, " passed to VarintBE::Length, which requires non-negative argument", 65);
        std_ios_base_getloc@plt((call_4_4 + *(int64_t*)((char*)(*(int64_t*)(call_4_4)) - 0x18)), /* sret_x8= */ sp);
        auto call_4_6 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_4_7 = call_4_6->vfunc_7(10);
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(call_4_4, ((int32_t)(((int32_t)(vcall_4_7)))));
        sub_6373f4(call_4_4);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x0 = 0;
            loc_178eae4:
            return x0;
        }
        sub_6373f4(std_cerr);
        auto call_9_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_9_2);
        // 0x178e9fc..0x178eb34: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x178ebac (356 bytes, 89 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_178ebac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg0)));
        if ((((int32_t)(x19)) & (1ULL << 31)) == 0) {
            *(uint8_t*)((char*)(x1) + 0x4) = ((int32_t)((((int32_t)x19) & 127)));
            x9 = (int64_t)(((uint32_t)(((int32_t)x19)) >> 7));
            if (((int32_t)(x9)) == 0) goto loc_178ecbc;
            x8 = 0;
            x10 = (int64_t)((x1 + 3));
            do {
                *(uint8_t*)((char*)(x10) + x8) = ((int32_t)((((int32_t)x9) | 128)));
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)(((int32_t)(((int32_t)x9)) >> 7));
            } while (((int32_t)(x9)) != 0);
            x0 = (int64_t)((1 - ((int32_t)x8)));
            goto loc_178ecc0;
        }
        auto call_5_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_5_2 = sub_66fbc0(call_5_1, "Negative value ", 15);
        auto call_5_3 = sub_85ff68(call_5_2, ((int32_t)x19));
        auto call_5_4 = sub_66fbc0(call_5_3, " passed to VarintBE::EncodeInternal, which requires non-negative argument", 73);
        std_ios_base_getloc@plt((call_5_4 + *(int64_t*)((char*)(*(int64_t*)(call_5_4)) - 0x18)), /* sret_x8= */ sp);
        auto call_5_6 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_5_7 = call_5_6->vfunc_7(10);
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(call_5_4, ((int32_t)(((int32_t)(vcall_5_7)))));
        sub_6373f4(call_5_4);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x0 = 0;
            loc_178ecc0:
            return x0;
        }
        sub_6373f4(std_cerr);
        auto call_11_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_11_2);
        loc_178ecbc:
        x0 = 1;
        goto loc_178ecc0;
        // 0x178ebac..0x178ed10: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x178ed10 (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_178ed10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_178ebac(arg0, sp);
        auto call_0_2 = sub_60fb50(arg1, (sp + (5 - ((int32_t)(call_0_1)))), ((int32_t)(call_0_1)));
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x178ed10..0x178ed80: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x178ed80 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_178ed80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_178ebac(arg0, sp);
        auto vcall_0_2 = arg1->vfunc_2((sp + (5 - ((int32_t)(call_0_1)))), ((int32_t)(call_0_1)));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x178ed80..0x178edf8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x178ee60 (312 bytes, 78 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_178ee60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(arg0);
        if ((x19 & (1ULL << 63)) == 0) {
            x0 = 0;
            do {
                x0 = (int64_t)((((int32_t)x0) + 1));
                x19 = (int64_t)(((int64_t)(x19) >> 7));
            } while (x19 != 0);
            goto loc_178ef48;
        }
        auto call_4_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_4_2 = sub_66fbc0(call_4_1, "Negative value ", 15);
        auto call_4_3 = sub_c6fc8c(call_4_2, arg0);
        auto call_4_4 = sub_66fbc0(call_4_3, " passed to VarintBE::Length, which requires non-negative argument", 65);
        std_ios_base_getloc@plt((call_4_4 + *(int64_t*)((char*)(*(int64_t*)(call_4_4)) - 0x18)), /* sret_x8= */ sp);
        auto call_4_6 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_4_7 = call_4_6->vfunc_7(10);
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(call_4_4, ((int32_t)(((int32_t)(vcall_4_7)))));
        sub_6373f4(call_4_4);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x0 = 0;
            loc_178ef48:
            return x0;
        }
        sub_6373f4(std_cerr);
        auto call_9_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_9_2);
        // 0x178ee60..0x178ef98: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x178f010 (356 bytes, 89 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_178f010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if ((x19 & (1ULL << 63)) == 0) {
            *(uint8_t*)((char*)(x1) + 0x8) = ((int32_t)((((int32_t)(arg0)) & 127)));
            x9 = (int64_t)(((uint64_t)(arg0) >> 7));
            if (x9 == 0) goto loc_178f120;
            x8 = 0;
            x10 = (int64_t)((x1 + 7));
            do {
                *(uint8_t*)((char*)(x10) + x8) = ((int32_t)((((int32_t)x9) | 128)));
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)(((int64_t)(x9) >> 7));
            } while (x9 != 0);
            x0 = (int64_t)((1 - ((int32_t)x8)));
            goto loc_178f124;
        }
        auto call_5_1 = sub_66fbc0(std_cerr, "ERROR: ", 7);
        auto call_5_2 = sub_66fbc0(call_5_1, "Negative value ", 15);
        auto call_5_3 = sub_c6fc8c(call_5_2, arg0);
        auto call_5_4 = sub_66fbc0(call_5_3, " passed to VarintBE::EncodeInternal, which requires non-negative argument", 73);
        std_ios_base_getloc@plt((call_5_4 + *(int64_t*)((char*)(*(int64_t*)(call_5_4)) - 0x18)), /* sret_x8= */ sp);
        auto call_5_6 = std_locale_use_facet@plt(sp, std_ctype_char_id);
        auto vcall_5_7 = call_5_6->vfunc_7(10);
        std_locale_locale_dtor@plt(sp);
        sub_c60adc(call_5_4, ((int32_t)(((int32_t)(vcall_5_7)))));
        sub_6373f4(call_5_4);
        if (((int32_t)(*(uint8_t*)(0x25a5c98))) == 0) {
            x0 = 0;
            loc_178f124:
            return x0;
        }
        sub_6373f4(std_cerr);
        auto call_11_2 = exit@plt(1);
        std_locale_locale_dtor@plt(sp);
        sub_1b8abe4(call_11_2);
        loc_178f120:
        x0 = 1;
        goto loc_178f124;
        // 0x178f010..0x178f174: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x178f1e4 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_178f1e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_c = 0;
        auto call_0_1 = sub_178f010(arg0, &local_c);
        auto vcall_0_2 = arg1->vfunc_2(((char*)(&local_c) + (9 - ((int32_t)(call_0_1)))), ((int32_t)(call_0_1)));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x178f1e4..0x178f25c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e5ab0) ---
    //   [0] 0x16a5064  own implementation (rendered above); introduced by open_vcdiff::VCDiffCodeTableWriter; deleting destructor (calls operator delete)
    //   [1] 0x16a512c  own implementation (rendered above); introduced by open_vcdiff::VCDiffCodeTableWriter; deleting destructor (calls operator delete)
    //   [2] 0x16a5150  own implementation (rendered above); introduced by open_vcdiff::VCDiffCodeTableWriter; deleting destructor (calls operator delete)
    //   [3] 0x16a51f8  own implementation (rendered above); introduced by open_vcdiff::VCDiffCodeTableWriter
    //   [4] 0x16a565c  own implementation (rendered above); introduced by open_vcdiff::VCDiffCodeTableWriter
    //   [5] 0x16a56b0  own implementation (rendered above); introduced by open_vcdiff::VCDiffCodeTableWriter
    //   [6] 0x16a5844  own implementation (rendered above); introduced by open_vcdiff::VCDiffCodeTableWriter
    //   [7] 0x16a5ecc  own implementation (rendered above); introduced by open_vcdiff::VCDiffCodeTableWriter
    //   [8] 0x16a5994  own implementation (rendered above); introduced by open_vcdiff::VCDiffCodeTableWriter
    //   [9] 0x16a5edc  own implementation (rendered above); introduced by open_vcdiff::VCDiffCodeTableWriter
    //   [10] 0x16a5ee0  own implementation (rendered above); introduced by open_vcdiff::VCDiffCodeTableWriter
};
