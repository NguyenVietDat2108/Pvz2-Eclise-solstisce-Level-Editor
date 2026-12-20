// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::FontData | VTable: 0x24e9430 (15 virtual slots) | type_info 0x24e95d0
// C++ name: Sexy::FontData
// Inheritance (RTTI primary bases): Sexy::FontData -> Sexy::DescParser -> Sexy::EncodingParser
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_FontData : public Sexy_DescParser {
public:
    // Member Fields (24 RtClass / accessed offsets):
    int32_t i32_58; // +0x58
    uint8_t u8_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_98; // +0x98
    int32_t i32_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    uint8_t u8_f0; // +0xf0
    int64_t ptr_100; // +0x100
    uint8_t u8_108; // +0x108
    int64_t ptr_118; // +0x118
    uint8_t u8_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130

    // vtable[0] @ 0x173e37c (556 bytes, 139 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vtable = &vtable_Sexy_FontData;
        x20 = (int64_t)((this + 128));
        x22 = (int64_t)(this->ptr_78);
        if (x22 == x20) {
            loc_173e3c4: // loop header
            if (((this->u8_120) & 1) != 0) goto loc_173e53c;
            if (((this->u8_108) & 1) != 0) goto loc_173e54c;
            loc_173e3d4: // loop header
            if (((this->u8_f0) & 1) != 0) {
                loc_173e3dc: // loop header
                operator_delete@plt(this->ptr_100);
            }
            loc_173e3e4: // loop header
            sub_174afb8((this + 216), this->ptr_e0);
            if (this->ptr_d0 != 0) {
                *(int64_t*)((char*)(*(int64_t*)(this->ptr_c8)) + 0x8) = *(int64_t*)((char*)(this->ptr_c0) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(this->ptr_c0) + 0x8)) = *(int64_t*)(this->ptr_c8);
                this->ptr_d0 = 0;
                x20 = (int64_t)(this->ptr_c8);
                x22 = (int64_t)((this + 192));
                if (x20 != x22) {
                    do {
                        sub_1742d70((x20 + 16));
                        operator_delete@plt(x20);
                        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    } while (x20 != x22);
                }
            }
            sub_174b014((this + 168), this->ptr_b0);
            auto call_8_2 = Sexy_DescParser_vfunc_0_0x174d810(this);
            x0 = (int64_t)(call_8_2);
            return x0;
        }
        do {
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((x22 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x38));
                if (x0 != 0) goto loc_173e4d0;
                goto loc_173e4dc;
            }
            sub_5b5b84(sp, *(int64_t*)((char*)(x22) + 0x30), *(int64_t*)((char*)(x22) + 0x28));
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x38));
            if (x0 != 0) {
                loc_173e4d0:
                x0->vfunc_1();
            }
            loc_173e4dc:
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_18 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x22 = (int64_t)(prev_x8_18);
                } while (x22 != 0);
                goto loc_173e520;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x22) goto loc_173e47c;
            do {
                bool cond_21 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_21 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_21) + 0x10)));
            } while (cond_21);
            loc_173e520:
            if (((local_0) & 1) != 0) {
                loc_173e528:
                operator_delete@plt(local_10);
            }
            loc_173e530:
        } while (x22 != x20);
        goto loc_173e3c4;
        loc_173e47c: // loop header
        x22 = (int64_t)(x9);
        if (((local_0) & 1) == 0) {
            goto loc_173e530;
        }
        goto loc_173e528;
        loc_173e53c:
        operator_delete@plt(this->ptr_130);
        if (((this->u8_108) & 1) == 0) goto loc_173e3d4;
        loc_173e54c:
        operator_delete@plt(this->ptr_118);
        if (((this->u8_f0) & 1) != 0) goto loc_173e3dc;
        goto loc_173e3e4;
        // 0x173e37c..0x173e5a8: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x173e628 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_FontData_vfunc_0_0x173e37c(this);
        return operator_delete@plt(this);
        // 0x173e628..0x173e64c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x173e680 (556 bytes, 139 instructions)
    // strings: ["%"," "]
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        sub_a2b2d8((this + 264), /* sret_x8= */ &local_60);
        x8 = (int64_t)(*(uint8_t*)((this + 0x60)));
        x21 = (int64_t)((this + 0x60));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_173e6d0;
            goto loc_173e798;
        }
        if (this->ptr_68 != 0) {
            loc_173e6d0:
            sub_14d5980("%", this->i32_58, /* sret_x8= */ &local_8);
            auto call_4_2 = sub_7bd5d8(&local_8, 0, " ", 9);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_4_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_4_2);
            *(int64_t*)((char*)(call_4_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_4_2) + 0x10) = 0;
            *(int64_t*)(call_4_2) = 0;
            auto call_4_3 = sub_5b7308(&local_20, ((((this->u8_60) & 1) == 0) ? (this + 4) : this->ptr_70), ((((this->u8_60) & 1) == 0) ? ((uint64_t)(this->u8_60) >> 1) : this->ptr_68));
            local_50 = (int64_t)(*(int64_t*)((char*)(call_4_3) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_4_3);
            *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_4_3) + 0x10) = 0;
            *(int64_t*)(call_4_3) = 0;
            sub_5b7308(&local_60, ((((local_40) & 1) == 0) ? (&local_40 | 4) : *(int64_t*)((char*)(call_4_3) + 0x10)), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
            if (((local_40) & 1) != 0) goto loc_173e7e4;
            if (((local_20) & 1) != 0) goto loc_173e7f4;
            loc_173e788: // loop header
            if (((local_8) & 1) != 0) {
                loc_173e790: // loop header
                operator_delete@plt(local_18);
            }
        }
        loc_173e798: // loop header
        ((RtObject*)(this->ptr_98))->vfunc_40(&local_60);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        return 0;
        loc_173e7e4:
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_173e788;
        loc_173e7f4:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_173e790;
        goto loc_173e798;
        // 0x173e680..0x173e8ac: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // vtable[12] @ 0x173eb64 (16908 bytes, 4227 instructions)
    // strings: ["D","e","C","r","S","e","S","e","C","r","C","r","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","L","a","U","L","%","%","%","%","L","L","F","I","I","L","I"]
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_m18 = 0, local_m20 = 0;
        local_a0 = 0;
        local_90 = 0;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)((arg1 + 0x10))));
        x9 = (int64_t)((*(int64_t*)(*(int64_t*)((arg1 + 0x10))) + 0x10));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 + 0x10));
        x27 = (int64_t)(&local_b0);
        if ((((int32_t)(*(uint8_t*)((x8 + 0x10)))) & 1) == 0) {
            local_a0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(x9);
        } else {
            sub_5b5b84(&local_90, *(int64_t*)((char*)(x8) + 0x20), *(int64_t*)((char*)(x8) + 0x18));
        }
        auto call_3_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? (&local_90 | 4) : local_a0)));
        auto call_3_2 = towlower@plt(68);
        x21 = (int64_t)(((int32_t)(call_3_1)));
        x23 = (int64_t)((&local_90 | 4));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? (&local_90 | 4) : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_3_2))) {
            x24 = (int64_t)(("D" + 4));
            x25 = (int64_t)((x25 + 4));
            do {
                if (((int32_t)x21) == 0) goto loc_173f708;
                auto call_6_1 = towlower@plt(*(int32_t*)(x25));
                auto call_6_2 = towlower@plt(*(int32_t*)(x24));
                x21 = (int64_t)(((int32_t)(call_6_1)));
                x24 = (int64_t)((x24 + 4));
                x25 = (int64_t)((x25 + 4));
            } while (((int32_t)(x21)) == ((int32_t)(call_6_2)));
        }
        auto call_7_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_7_2 = towlower@plt(67);
        x21 = (int64_t)(((int32_t)(call_7_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_7_2))) {
            x24 = (int64_t)(("C" + 4));
            x25 = (int64_t)((x25 + 4));
            do {
                if (((int32_t)x21) == 0) goto loc_173f76c;
                auto call_10_1 = towlower@plt(*(int32_t*)(x25));
                auto call_10_2 = towlower@plt(*(int32_t*)(x24));
                x21 = (int64_t)(((int32_t)(call_10_1)));
                x24 = (int64_t)((x24 + 4));
                x25 = (int64_t)((x25 + 4));
            } while (((int32_t)(x21)) == ((int32_t)(call_10_2)));
        }
        auto call_11_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_11_2 = towlower@plt(83);
        x21 = (int64_t)(((int32_t)(call_11_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_11_2))) {
            x24 = (int64_t)(("S" + 4));
            x25 = (int64_t)((x25 + 4));
            do {
                if (((int32_t)x21) == 0) goto loc_173f854;
                auto call_14_1 = towlower@plt(*(int32_t*)(x25));
                auto call_14_2 = towlower@plt(*(int32_t*)(x24));
                x21 = (int64_t)(((int32_t)(call_14_1)));
                x24 = (int64_t)((x24 + 4));
                x25 = (int64_t)((x25 + 4));
            } while (((int32_t)(x21)) == ((int32_t)(call_14_2)));
        }
        auto call_15_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_15_2 = towlower@plt(83);
        x21 = (int64_t)(((int32_t)(call_15_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_15_2))) {
            x24 = (int64_t)(("S" + 4));
            x25 = (int64_t)((x25 + 4));
            do {
                if (((int32_t)x21) == 0) goto loc_173f8d4;
                auto call_18_1 = towlower@plt(*(int32_t*)(x25));
                auto call_18_2 = towlower@plt(*(int32_t*)(x24));
                x21 = (int64_t)(((int32_t)(call_18_1)));
                x24 = (int64_t)((x24 + 4));
                x25 = (int64_t)((x25 + 4));
            } while (((int32_t)(x21)) == ((int32_t)(call_18_2)));
        }
        auto call_19_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_19_2 = towlower@plt(67);
        x21 = (int64_t)(((int32_t)(call_19_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_19_2))) {
            x24 = (int64_t)(("C" + 4));
            x25 = (int64_t)((x25 + 4));
            do {
                if (((int32_t)x21) == 0) goto loc_173f954;
                auto call_22_1 = towlower@plt(*(int32_t*)(x25));
                auto call_22_2 = towlower@plt(*(int32_t*)(x24));
                x21 = (int64_t)(((int32_t)(call_22_1)));
                x24 = (int64_t)((x24 + 4));
                x25 = (int64_t)((x25 + 4));
            } while (((int32_t)(x21)) == ((int32_t)(call_22_2)));
        }
        auto call_23_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_23_2 = towlower@plt(67);
        x21 = (int64_t)(((int32_t)(call_23_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_23_2))) {
            x24 = (int64_t)(("C" + 4));
            x25 = (int64_t)((x25 + 4));
            do {
                if (((int32_t)x21) == 0) goto loc_173fa9c;
                auto call_26_1 = towlower@plt(*(int32_t*)(x25));
                auto call_26_2 = towlower@plt(*(int32_t*)(x24));
                x21 = (int64_t)(((int32_t)(call_26_1)));
                x24 = (int64_t)((x24 + 4));
                x25 = (int64_t)((x25 + 4));
            } while (((int32_t)(x21)) == ((int32_t)(call_26_2)));
        }
        auto call_27_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_27_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_27_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_27_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            do {
                if (((int32_t)x21) == 0) goto loc_173fbf8;
                auto call_30_1 = towlower@plt(*(int32_t*)(x25));
                auto call_30_2 = towlower@plt(*(int32_t*)(x24));
                x21 = (int64_t)(((int32_t)(call_30_1)));
                x24 = (int64_t)((x24 + 4));
                x25 = (int64_t)((x25 + 4));
            } while (((int32_t)(x21)) == ((int32_t)(call_30_2)));
        }
        auto call_31_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_31_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_31_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_31_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            do {
                if (((int32_t)x21) == 0) goto loc_173fd18;
                auto call_34_1 = towlower@plt(*(int32_t*)(x25));
                auto call_34_2 = towlower@plt(*(int32_t*)(x24));
                x21 = (int64_t)(((int32_t)(call_34_1)));
                x24 = (int64_t)((x24 + 4));
                x25 = (int64_t)((x25 + 4));
            } while (((int32_t)(x21)) == ((int32_t)(call_34_2)));
        }
        auto call_35_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_35_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_35_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_35_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173ef40: // loop header
            if (((int32_t)x21) == 0) goto loc_1740008;
            auto call_38_1 = towlower@plt(*(int32_t*)(x25));
            auto call_38_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_38_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_38_2))) goto loc_173ef40;
        }
        auto call_39_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_39_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_39_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_39_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173efa4: // loop header
            if (((int32_t)x21) == 0) goto loc_174015c;
            auto call_42_1 = towlower@plt(*(int32_t*)(x25));
            auto call_42_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_42_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_42_2))) goto loc_173efa4;
        }
        auto call_43_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_43_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_43_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_43_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f008: // loop header
            if (((int32_t)x21) == 0) goto loc_174027c;
            auto call_46_1 = towlower@plt(*(int32_t*)(x25));
            auto call_46_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_46_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_46_2))) goto loc_173f008;
        }
        auto call_47_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_47_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_47_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_47_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f06c: // loop header
            if (((int32_t)x21) == 0) goto loc_174090c;
            auto call_50_1 = towlower@plt(*(int32_t*)(x25));
            auto call_50_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_50_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_50_2))) goto loc_173f06c;
        }
        auto call_51_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_51_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_51_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_51_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f0d0: // loop header
            if (((int32_t)x21) == 0) goto loc_1740a04;
            auto call_54_1 = towlower@plt(*(int32_t*)(x25));
            auto call_54_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_54_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_54_2))) goto loc_173f0d0;
        }
        auto call_55_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_55_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_55_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_55_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f134: // loop header
            if (((int32_t)x21) == 0) goto loc_1740c10;
            auto call_58_1 = towlower@plt(*(int32_t*)(x25));
            auto call_58_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_58_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_58_2))) goto loc_173f134;
        }
        auto call_59_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_59_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_59_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_59_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f198: // loop header
            if (((int32_t)x21) == 0) goto loc_1740d74;
            auto call_62_1 = towlower@plt(*(int32_t*)(x25));
            auto call_62_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_62_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_62_2))) goto loc_173f198;
        }
        auto call_63_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_63_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_63_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_63_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f1fc: // loop header
            if (((int32_t)x21) == 0) goto loc_1740e40;
            auto call_66_1 = towlower@plt(*(int32_t*)(x25));
            auto call_66_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_66_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_66_2))) goto loc_173f1fc;
        }
        auto call_67_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_67_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_67_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_67_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f260: // loop header
            if (((int32_t)x21) == 0) goto loc_1740eb0;
            auto call_70_1 = towlower@plt(*(int32_t*)(x25));
            auto call_70_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_70_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_70_2))) goto loc_173f260;
        }
        auto call_71_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_71_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_71_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_71_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f2c4: // loop header
            if (((int32_t)x21) == 0) goto loc_17410e4;
            auto call_74_1 = towlower@plt(*(int32_t*)(x25));
            auto call_74_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_74_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_74_2))) goto loc_173f2c4;
        }
        auto call_75_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_75_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_75_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_75_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f328: // loop header
            if (((int32_t)x21) == 0) goto loc_1741154;
            auto call_78_1 = towlower@plt(*(int32_t*)(x25));
            auto call_78_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_78_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_78_2))) goto loc_173f328;
        }
        auto call_79_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_79_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_79_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_79_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f38c: // loop header
            if (((int32_t)x21) == 0) goto loc_1741210;
            auto call_82_1 = towlower@plt(*(int32_t*)(x25));
            auto call_82_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_82_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_82_2))) goto loc_173f38c;
        }
        auto call_83_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_83_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_83_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_83_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f3f0: // loop header
            if (((int32_t)x21) == 0) goto loc_17412b8;
            auto call_86_1 = towlower@plt(*(int32_t*)(x25));
            auto call_86_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_86_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_86_2))) goto loc_173f3f0;
        }
        auto call_87_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_87_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_87_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_87_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f454: // loop header
            if (((int32_t)x21) == 0) goto loc_174137c;
            auto call_90_1 = towlower@plt(*(int32_t*)(x25));
            auto call_90_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_90_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_90_2))) goto loc_173f454;
        }
        auto call_91_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_91_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_91_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_91_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f4b8: // loop header
            if (((int32_t)x21) == 0) goto loc_17414a4;
            auto call_94_1 = towlower@plt(*(int32_t*)(x25));
            auto call_94_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_94_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_94_2))) goto loc_173f4b8;
        }
        auto call_95_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_95_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_95_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_95_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f51c: // loop header
            if (((int32_t)x21) == 0) goto loc_17415ac;
            auto call_98_1 = towlower@plt(*(int32_t*)(x25));
            auto call_98_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_98_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_98_2))) goto loc_173f51c;
        }
        auto call_99_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_99_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_99_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_99_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f580: // loop header
            if (((int32_t)x21) == 0) goto loc_17416b0;
            auto call_102_1 = towlower@plt(*(int32_t*)(x25));
            auto call_102_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_102_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_102_2))) goto loc_173f580;
        }
        auto call_103_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_103_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_103_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_103_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f5e4: // loop header
            if (((int32_t)x21) == 0) goto loc_1741778;
            auto call_106_1 = towlower@plt(*(int32_t*)(x25));
            auto call_106_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_106_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_106_2))) goto loc_173f5e4;
        }
        auto call_107_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_107_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_107_1)));
        x25 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_107_2))) {
            x24 = (int64_t)(("L" + 4));
            x25 = (int64_t)((x25 + 4));
            loc_173f648: // loop header
            if (((int32_t)x21) == 0) goto loc_174183c;
            auto call_110_1 = towlower@plt(*(int32_t*)(x25));
            auto call_110_2 = towlower@plt(*(int32_t*)(x24));
            x21 = (int64_t)(((int32_t)(call_110_1)));
            x24 = (int64_t)((x24 + 4));
            x25 = (int64_t)((x25 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_110_2))) goto loc_173f648;
        }
        auto call_111_1 = towlower@plt(*(int32_t*)(((((local_90) & 1) == 0) ? x23 : local_a0)));
        auto call_111_2 = towlower@plt(76);
        x21 = (int64_t)(((int32_t)(call_111_1)));
        x24 = (int64_t)(((((local_90) & 1) == 0) ? x23 : local_a0));
        if (((int32_t)(x21)) == ((int32_t)(call_111_2))) {
            x23 = (int64_t)(("L" + 4));
            x24 = (int64_t)((x24 + 4));
            loc_173f6ac: // loop header
            if (((int32_t)x21) == 0) goto loc_1741998;
            auto call_114_1 = towlower@plt(*(int32_t*)(x24));
            auto call_114_2 = towlower@plt(*(int32_t*)(x23));
            x21 = (int64_t)(((int32_t)(call_114_1)));
            x23 = (int64_t)((x23 + 4));
            x24 = (int64_t)((x24 + 4));
            if (((int32_t)(x21)) == ((int32_t)(call_114_2))) goto loc_173f6ac;
        }
        local_b0 = 0;
        local_b8 = 0;
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        sub_5b5b84(&local_b0, "U", 15);
        this->vfunc_10(&local_b0) /* Sexy::FontData::vfunc_10 */;
        loc_1741a2c:
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x27) + 0x10));
        }
        loc_1741a3c:
        x20 = 0;
        loc_1741a40:
        if (((local_90) & 1) != 0) {
            loc_1741a48:
            operator_delete@plt(local_a0);
        }
        loc_1741a50:
        return ((int32_t)x20);
        loc_173f708:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) == 0) {
                sub_14cf268((x8 + 16), /* sret_x8= */ &local_78);
                auto call_118_2 = sub_174d980(this, &local_78);
                if (((call_118_2) & 1) != 0) {
                    x22 = 1;
                    x23 = 0;
                    if (((local_78) & 1) != 0) {
                        loc_173f750: // loop header
                        operator_delete@plt(local_88);
                    }
                    loc_173f758: // loop header
                    x20 = 0;
                    x21 = 0;
                    if (((int32_t)x23) != 0) goto loc_1741a40;
                    if (((int32_t)x22) != 0) goto loc_1741964;
                    goto loc_173fe90;
                }
                auto call_163_1 = sub_174b83c((this + 120), &local_78);
                x20 = (int64_t)((this + 120));
                x21 = (int64_t)(call_163_1);
                if ((this + 128) != x21) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
                    if (x0 != 0) {
                        x0->vfunc_1();
                    }
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x9 != 0) {
                        loc_173fa8c: // loop header
                        x8 = (int64_t)(x9);
                        x9 = (int64_t)(*(int64_t*)(x9));
                        if (*(int64_t*)(x8) != 0) goto loc_173fa8c;
                        goto loc_173fef4;
                    }
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    x9 = (int64_t)((x21 + 0x10));
                    if (*(int64_t*)(x8) != x21) {
                        loc_173fedc: // loop header
                        bool cond_231 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                        x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                        x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        if (cond_231) goto loc_173fedc;
                    }
                    loc_173fef4:
                    if (*(int64_t*)(x20) == x21) {
                        *(int64_t*)(x20) = x8;
                    }
                    this->ptr_88 = (this->ptr_88 - 1);
                    sub_6ab0c0(this->ptr_80, x21);
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    operator_delete@plt(x21);
                }
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) != 0) {
                    auto call_238_1 = operator_new@plt(40);
                    sub_174d380(call_238_1);
                    auto call_238_3 = sub_174dcf8(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), call_238_1);
                    x21 = (int64_t)(call_238_1);
                    if (((call_238_3) & 1) == 0) goto loc_173ffe4;
                    local_b0 = 0;
                    local_b8 = 0;
                    *(int64_t*)((char*)(x27) + 0x10) = 0;
                    if (((local_78) & 1) != 0) goto loc_1740104;
                    *(int64_t*)((char*)(x27) + 0x10) = local_88;
                    *(__int128*)(&local_b0) = *(__int128*)(&local_78);
                    x22 = (int64_t)(&local_b0);
                    goto loc_1740114;
                }
                auto vcall_241_1 = this->vfunc_11((x21 + 16)) /* Sexy::DescParser::vfunc_11 */;
                x0 = (int64_t)(vcall_241_1);
                if (x0 != 0) {
                    auto vcall_242_1 = x0->vfunc_2();
                    local_b0 = 0;
                    local_b8 = 0;
                    *(int64_t*)((char*)(x27) + 0x10) = 0;
                    x21 = (int64_t)(vcall_242_1);
                    if (((local_78) & 1) != 0) goto loc_1740248;
                    *(int64_t*)((char*)(x27) + 0x10) = local_88;
                    *(__int128*)(&local_b0) = *(__int128*)(&local_78);
                    x22 = (int64_t)(&local_b0);
                    goto loc_1740258;
                }
                auto vcall_276_1 = x21->vfunc_2();
                local_b0 = 0;
                local_b8 = 0;
                *(int64_t*)((char*)(x27) + 0x10) = 0;
                x21 = (int64_t)(vcall_276_1);
                if (((local_78) & 1) == 0) {
                    *(int64_t*)((char*)(x27) + 0x10) = local_88;
                    *(__int128*)(&local_b0) = *(__int128*)(&local_78);
                    x22 = (int64_t)(&local_b0);
                } else {
                    sub_5b5b84(&local_b0, local_88, local_80);
                    x22 = (int64_t)(&local_b0);
                }
                *(int64_t*)((char*)(x27) + 0x18) = x21;
                sub_174b984(x20, x22, &local_b0);
                loc_17408bc:
                if (((local_b0) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x27) + 0x10));
                }
                x22 = 0;
                x23 = 0;
                if (((local_78) & 1) == 0) goto loc_173f758;
                goto loc_173f750;
            }
            loc_1741964: // loop header
            local_b0 = 0;
            local_b8 = 0;
            *(int64_t*)((char*)(x27) + 0x10) = 0;
            sub_5b5b84(&local_b0, "I", 22);
            this->vfunc_10(&local_b0) /* Sexy::FontData::vfunc_10 */;
            goto loc_1741a2c;
        }
        loc_17419fc:
        local_b0 = 0;
        local_b8 = 0;
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        sub_5b5b84(&local_b0, "I", 28);
        this->vfunc_10(&local_b0) /* Sexy::FontData::vfunc_10 */;
        goto loc_1741a2c;
        loc_173f76c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 32) {
            local_78 = 0;
            local_80 = 0;
            local_88 = 0;
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x8))) == 0) {
                auto call_126_1 = sub_174f258(this, *(int64_t*)((char*)(x8) + 0x10), &local_78);
                if (((call_126_1) & 1) != 0) {
                    if ((local_80 - local_78) == 16) {
                        auto call_128_1 = sub_174f258(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x18), &local_60);
                        if (((call_128_1) & 1) != 0) {
                            sub_14cf268((*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x8) + 16), /* sret_x8= */ &local_48);
                            auto call_129_2 = operator_new@plt(40);
                            sub_174d380(call_129_2);
                            x20 = (int64_t)(call_129_2);
                            if (local_68 != local_60) goto loc_17404a4;
                            loc_173f808: // loop header
                            auto call_130_1 = sub_174b83c((this + 120), &local_48);
                            x21 = (int64_t)((this + 120));
                            x22 = (int64_t)(call_130_1);
                            if ((this + 128) == x22) goto loc_1740ccc;
                            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x38));
                            if (x0 != 0) {
                                x0->vfunc_1();
                            }
                            x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                            if (x9 == 0) goto loc_1740c64;
                            loc_173f844: // loop header
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                            if (*(int64_t*)(x8) != 0) goto loc_173f844;
                            goto loc_1740c90;
                        }
                    }
                }
            }
            x0 = (int64_t)(local_60);
            x20 = 1;
            if (x0 != 0) {
                loc_173f8b4: // loop header
                local_68 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_173f8bc: // loop header
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                local_80 = (int64_t)(x0);
                loc_173f8c8: // loop header
                operator_delete@plt(x0);
            }
            loc_173f8cc: // loop header
            if ((((int32_t)x20) & 1) == 0) {
                loc_1740bcc: // loop header
                x20 = 1;
                if (((local_90) & 1) != 0) goto loc_1741a48;
                goto loc_1741a50;
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_173f854:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 16) {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) == 0) {
                auto v138_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) ? (x8 + 20) : *(int64_t*)((char*)(x8) + 0x20));
                auto call_138_2 = sub_14d0f30(v138_1, &local_b0);
                if (((call_138_2) & 1) != 0) {
                    this->i32_a0 = ((int32_t)(local_b0));
                    x20 = 1;
                    if (((local_90) & 1) != 0) goto loc_1741a48;
                    goto loc_1741a50;
                }
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_173f8d4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            local_b0 = 0;
            local_b8 = 0;
            *(int64_t*)((char*)(x27) + 0x10) = 0;
            local_80 = 0;
            local_88 = 0;
            local_78 = 0;
            auto call_149_1 = sub_174ed04(this, *(int64_t*)((char*)(x8) + 0x8), &local_b0);
            if (((call_149_1) & 1) != 0) {
                auto call_150_1 = sub_174ed04(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), &local_78);
                if (((call_150_1) & 1) != 0) {
                    x8 = (int64_t)(local_b8);
                    x9 = (int64_t)(local_b0);
                    if ((x8 - x9) != (local_80 - local_78)) goto loc_17400f0;
                    if (x8 != x9) goto loc_17402ec;
                    x20 = 0;
                    x21 = 0;
                    if (arg1 != 0) goto loc_173fbc4;
                    goto loc_173fe44;
                }
            }
            x20 = 1;
            x21 = 0;
            if (arg1 != 0) {
                loc_173fbc4: // loop header
                x8 = (int64_t)(local_80);
                if (x8 != x22) {
                    x23 = (int64_t)(x8);
                    loc_173fbd4: // loop header
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                    if (x22 != x8) goto loc_173fbd4;
                    x0 = (int64_t)(local_78);
                    goto loc_173fe3c;
                }
                x0 = (int64_t)(x22);
                loc_173fe3c:
                operator_delete@plt(x0);
            }
            loc_173fe44: // loop header
            if (x22 != 0) {
                x8 = (int64_t)(local_b8);
                if (x8 != x22) {
                    x23 = (int64_t)(x8);
                    loc_173fe5c: // loop header
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                    if (x22 != x8) goto loc_173fe5c;
                    x0 = (int64_t)(local_b0);
                    goto loc_173fe84;
                }
                x0 = (int64_t)(x22);
                loc_173fe84:
                loc_173fe88: // loop header
                operator_delete@plt(x0);
            }
            loc_173fe8c: // loop header
            if ((((int32_t)x20) & 1) == 0) {
                loc_173fe90: // loop header
                if (((int32_t)x21) != 0) {
                    local_b0 = 0;
                    local_b8 = 0;
                    *(int64_t*)((char*)(x27) + 0x10) = 0;
                    sub_5b5b84(&local_b0, "L", 18);
                    this->vfunc_10(&local_b0) /* Sexy::FontData::vfunc_10 */;
                    goto loc_1741a2c;
                }
                goto loc_1740bcc;
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_173f954:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 16) {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) == 0) {
                sub_14cf268((x8 + 16), /* sret_x8= */ &local_b0);
                sub_14cf760(&local_b0, 0, /* sret_x8= */ &local_78);
                if (((local_b0) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x27) + 0x10));
                }
                sub_173db2c(&local_b0, this);
                auto call_159_2 = operator_new@plt(336);
                sub_173ddf4((call_159_2 + 16), &local_b0);
                *(int64_t*)((char*)(call_159_2) + 0x8) = (this + 192);
                *(int64_t*)(call_159_2) = this->ptr_c0;
                *(int64_t*)((char*)(this->ptr_c0) + 0x8) = call_159_2;
                this->ptr_c0 = call_159_2;
                this->ptr_d0 = (this->ptr_d0 + 1);
                sub_1742d70(&local_b0);
                x0 = (int64_t)((this->ptr_c0 + 48));
                x8 = (int64_t)(&local_78);
                x20 = (int64_t)(call_159_2);
                x24 = (int64_t)(this->ptr_c0);
                if (x0 != x8) {
                    sub_5afa28(x0, ((((local_78) & 1) == 0) ? (x8 | 1) : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
                }
                *(int32_t*)((char*)(x24) + 0x148) = ((int32_t)((((int32_t)(this->i32_d0)) - 1)));
                local_b0 = 0;
                local_b8 = 0;
                *(int64_t*)((char*)(x27) + 0x10) = 0;
                if (((local_78) & 1) == 0) {
                    *(int64_t*)((char*)(x27) + 0x10) = local_88;
                    *(__int128*)(&local_b0) = *(__int128*)(&local_78);
                } else {
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1742428;
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_b0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)((&local_b0 | 1));
                        if (x20 != 0) goto loc_17407dc;
                        goto loc_17407ec;
                    }
                    auto call_360_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x27) + 0x10) = call_360_1;
                    local_b0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    local_b8 = (int64_t)(x20);
                    x22 = (int64_t)(call_360_1);
                    x23 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
                    loc_17407dc:
                    memcpy@plt(x22, x21, x20);
                    loc_17407ec:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                *(int64_t*)((char*)(x27) + 0x18) = (x24 + 16);
                auto call_363_1 = sub_174bd3c((this + 216), &local_60, &local_b0);
                x20 = (int64_t)((this + 216));
                x22 = (int64_t)(call_363_1);
                if (*(int64_t*)(x22) != 0) {
                    x20 = 1;
                    if (((local_b0) & 1) != 0) {
                        loc_1740824: // loop header
                        operator_delete@plt(*(int64_t*)((char*)(x27) + 0x10));
                    }
                    loc_174082c: // loop header
                    if (((int32_t)x20) == 0) goto loc_1740bbc;
                    local_b0 = 0;
                    local_b8 = 0;
                    *(int64_t*)((char*)(x27) + 0x10) = 0;
                    sub_5b5b84(&local_b0, "L", 20);
                    this->vfunc_10(&local_b0) /* Sexy::FontData::vfunc_10 */;
                    goto loc_1740bac;
                }
                auto call_368_1 = operator_new@plt(64);
                *(int64_t*)((call_368_1 + 0x20)) = 0;
                *(int64_t*)((char*)((call_368_1 + 0x20)) + 0x8) = 0;
                *(int64_t*)((char*)((call_368_1 + 0x20)) + 0x10) = 0;
                x0 = (int64_t)((call_368_1 + 0x20));
                x21 = (int64_t)(call_368_1);
                if (((local_b0) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(&local_b0);
                } else {
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1742430;
                    x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        *(uint8_t*)((char*)(x21) + 0x20) = ((int32_t)((x23 << 1)));
                        x25 = (int64_t)((x21 + 33));
                        if (x23 != 0) goto loc_1740aa0;
                        goto loc_1740ab0;
                    }
                    auto call_400_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x28) = x23;
                    *(int64_t*)((char*)(x21) + 0x30) = call_400_1;
                    *(int64_t*)((char*)(x21) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                    x25 = (int64_t)(call_400_1);
                    loc_1740aa0:
                    memcpy@plt(x25, x24, x23);
                    loc_1740ab0:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                }
                *(int64_t*)(x21) = 0;
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x38) = *(int64_t*)((char*)(x27) + 0x18);
                *(int64_t*)((char*)(x21) + 0x10) = local_60;
                *(int64_t*)(x22) = x21;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
                if (x8 != 0) {
                    *(int64_t*)(x20) = x8;
                    x21 = (int64_t)(*(int64_t*)(x22));
                }
                sub_5ad004(this->ptr_e0, x21);
                this->ptr_e8 = (this->ptr_e8 + 1);
                x20 = 0;
                if (((local_b0) & 1) == 0) goto loc_174082c;
                goto loc_1740824;
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_173fa9c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x8))) == 0) {
                auto call_171_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x10), &local_48);
                if (((call_171_1) & 1) != 0) {
                    sub_14cf268((*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x8) + 16), /* sret_x8= */ &local_b0);
                    sub_14cf760(&local_b0, 0, /* sret_x8= */ &local_78);
                    if (((local_b0) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x27) + 0x10));
                    }
                    sub_173ddf4(&local_b0, local_48);
                    auto call_174_2 = operator_new@plt(336);
                    sub_173ddf4((call_174_2 + 16), &local_b0);
                    *(int64_t*)((char*)(call_174_2) + 0x8) = (this + 192);
                    *(int64_t*)(call_174_2) = this->ptr_c0;
                    *(int64_t*)((char*)(this->ptr_c0) + 0x8) = call_174_2;
                    this->ptr_c0 = call_174_2;
                    this->ptr_d0 = (this->ptr_d0 + 1);
                    sub_1742d70(&local_b0);
                    x0 = (int64_t)((this->ptr_c0 + 48));
                    x8 = (int64_t)(&local_78);
                    x20 = (int64_t)(call_174_2);
                    x24 = (int64_t)(this->ptr_c0);
                    if (x0 != x8) {
                        sub_5afa28(x0, ((((local_78) & 1) == 0) ? (x8 | 1) : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
                    }
                    *(int32_t*)((char*)(x24) + 0x148) = ((int32_t)((((int32_t)(this->i32_d0)) - 1)));
                    local_b0 = 0;
                    local_b8 = 0;
                    *(int64_t*)((char*)(x27) + 0x10) = 0;
                    if (((local_78) & 1) == 0) {
                        *(int64_t*)((char*)(x27) + 0x10) = local_88;
                        *(__int128*)(&local_b0) = *(__int128*)(&local_78);
                    } else {
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1742434;
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_b0 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)((&local_b0 | 1));
                            if (x20 != 0) goto loc_1740b28;
                            goto loc_1740b38;
                        }
                        auto call_407_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x27) + 0x10) = call_407_1;
                        local_b0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        local_b8 = (int64_t)(x20);
                        x22 = (int64_t)(call_407_1);
                        x23 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
                        loc_1740b28:
                        memcpy@plt(x22, x21, x20);
                        loc_1740b38:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    *(int64_t*)((char*)(x27) + 0x18) = (x24 + 16);
                    auto call_410_1 = sub_174bd3c((this + 216), &local_60, &local_b0);
                    x20 = (int64_t)((this + 216));
                    x22 = (int64_t)(call_410_1);
                    if (*(int64_t*)(x22) != 0) {
                        x20 = 1;
                        if (((local_b0) & 1) != 0) {
                            loc_1740b70: // loop header
                            operator_delete@plt(*(int64_t*)((char*)(x27) + 0x10));
                        }
                        loc_1740b78: // loop header
                        if (((int32_t)x20) != 0) {
                            local_b0 = 0;
                            local_b8 = 0;
                            *(int64_t*)((char*)(x27) + 0x10) = 0;
                            sub_5b5b84(&local_b0, "L", 20);
                            this->vfunc_10(&local_b0) /* Sexy::FontData::vfunc_10 */;
                            loc_1740bac:
                            if (((local_b0) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x27) + 0x10));
                            }
                        }
                        loc_1740bbc:
                        if (((local_78) & 1) != 0) {
                            operator_delete@plt(local_88);
                        }
                        goto loc_1740bcc;
                    }
                    auto call_421_1 = operator_new@plt(64);
                    *(int64_t*)((call_421_1 + 0x20)) = 0;
                    *(int64_t*)((char*)((call_421_1 + 0x20)) + 0x8) = 0;
                    *(int64_t*)((char*)((call_421_1 + 0x20)) + 0x10) = 0;
                    x0 = (int64_t)((call_421_1 + 0x20));
                    x21 = (int64_t)(call_421_1);
                    if (((local_b0) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(&local_b0);
                    } else {
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_174243c;
                        x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            *(uint8_t*)((char*)(x21) + 0x20) = ((int32_t)((x23 << 1)));
                            x25 = (int64_t)((x21 + 33));
                            if (x23 != 0) goto loc_1740dd8;
                            goto loc_1740de8;
                        }
                        auto call_454_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x21) + 0x28) = x23;
                        *(int64_t*)((char*)(x21) + 0x30) = call_454_1;
                        *(int64_t*)((char*)(x21) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                        x25 = (int64_t)(call_454_1);
                        loc_1740dd8:
                        memcpy@plt(x25, x24, x23);
                        loc_1740de8:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    *(int64_t*)(x21) = 0;
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x38) = *(int64_t*)((char*)(x27) + 0x18);
                    *(int64_t*)((char*)(x21) + 0x10) = local_60;
                    *(int64_t*)(x22) = x21;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
                    if (x8 != 0) {
                        *(int64_t*)(x20) = x8;
                        x21 = (int64_t)(*(int64_t*)(x22));
                    }
                    sub_5ad004(this->ptr_e0, x21);
                    this->ptr_e8 = (this->ptr_e8 + 1);
                    x20 = 0;
                    if (((local_b0) & 1) == 0) goto loc_1740b78;
                    goto loc_1740b70;
                }
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_173fbf8:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            *(int64_t*)((char*)(x27) + 0x10) = 0;
            local_b0 = 0;
            local_b8 = 0;
            auto call_186_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_48);
            if (((call_186_1) & 1) != 0) {
                auto call_187_1 = sub_174ed04(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), &local_b0);
                if (((call_187_1) & 1) != 0) {
                    x8 = (int64_t)(local_b0);
                    if (local_b8 != x8) {
                        x9 = 0;
                        x20 = (int64_t)((x21 + 56));
                        x22 = 1;
                        x23 = 24;
                        x24 = 0xaaaaaaaaaaaaaaab;
                        loc_173fc64: // loop header
                        sub_14cf268((x8 + (x9 * x23)), /* sret_x8= */ &local_60);
                        sub_14cf760(&local_60, 0, /* sret_x8= */ &local_78);
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x21) + 0x48))) {
                            *(int64_t*)((char*)(x8) + 0x10) = local_88;
                            *(__int128*)(x8) = *(__int128*)(&local_78);
                            local_80 = 0;
                            local_88 = 0;
                            local_78 = 0;
                            *(int64_t*)((char*)(x21) + 0x40) = (*(int64_t*)((char*)(x21) + 0x40) + 24);
                            if (((local_60) & 1) != 0) goto loc_173fce0;
                            goto loc_173fce8;
                        }
                        sub_5b102c(x20, &local_78);
                        if (((local_78) & 1) != 0) {
                            operator_delete@plt(local_88);
                        }
                        if (((local_60) & 1) != 0) {
                            loc_173fce0:
                            operator_delete@plt(local_70);
                        }
                        loc_173fce8:
                        bool cond_197 = ((uint64_t)((((int64_t)((local_b8 - local_b0)) >> 3) * x24)) > (uint64_t)(((int32_t)x22)));
                        x8 = (int64_t)(local_b0);
                        x9 = (int64_t)(((int32_t)x22));
                        x22 = (int64_t)((((int32_t)x22) + 1));
                        if (cond_197) goto loc_173fc64;
                    }
                    x20 = 0;
                    if (x21 != 0) goto loc_17400c0;
                    goto loc_173f8cc;
                }
            }
            x20 = 1;
            if (x21 == 0) goto loc_173f8cc;
            loc_17400c0:
            x8 = (int64_t)(local_b8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                loc_17400d0: // loop header
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
                if (x21 != x8) goto loc_17400d0;
                loc_1740240:
                x0 = (int64_t)(local_b0);
                goto loc_1740274;
            }
            loc_1740270:
            x0 = (int64_t)(x21);
            loc_1740274:
            goto loc_173f8c8;
        }
        goto loc_17419fc;
        loc_173fd18:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            *(int64_t*)((char*)(x27) + 0x10) = 0;
            local_b0 = 0;
            local_b8 = 0;
            auto call_201_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_48);
            if (((call_201_1) & 1) != 0) {
                auto call_202_1 = sub_174ed04(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), &local_b0);
                if (((call_202_1) & 1) != 0) {
                    x8 = (int64_t)(local_b0);
                    if (local_b8 != x8) {
                        x9 = 0;
                        x20 = (int64_t)((x21 + 80));
                        x22 = 1;
                        x23 = 24;
                        x24 = 0xaaaaaaaaaaaaaaab;
                        loc_173fd84: // loop header
                        sub_14cf268((x8 + (x9 * x23)), /* sret_x8= */ &local_60);
                        sub_14cf760(&local_60, 0, /* sret_x8= */ &local_78);
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x21) + 0x60))) {
                            *(int64_t*)((char*)(x8) + 0x10) = local_88;
                            *(__int128*)(x8) = *(__int128*)(&local_78);
                            local_80 = 0;
                            local_88 = 0;
                            local_78 = 0;
                            *(int64_t*)((char*)(x21) + 0x58) = (*(int64_t*)((char*)(x21) + 0x58) + 24);
                            if (((local_60) & 1) != 0) goto loc_173fe00;
                            goto loc_173fe08;
                        }
                        sub_5b102c(x20, &local_78);
                        if (((local_78) & 1) != 0) {
                            operator_delete@plt(local_88);
                        }
                        if (((local_60) & 1) != 0) {
                            loc_173fe00:
                            operator_delete@plt(local_70);
                        }
                        loc_173fe08:
                        bool cond_212 = ((uint64_t)((((int64_t)((local_b8 - local_b0)) >> 3) * x24)) > (uint64_t)(((int32_t)x22)));
                        x8 = (int64_t)(local_b0);
                        x9 = (int64_t)(((int32_t)x22));
                        x22 = (int64_t)((((int32_t)x22) + 1));
                        if (cond_212) goto loc_173fd84;
                    }
                    x20 = 0;
                    if (x21 != 0) goto loc_1740214;
                    goto loc_173f8cc;
                }
            }
            x20 = 1;
            if (x21 == 0) goto loc_173f8cc;
            loc_1740214:
            x8 = (int64_t)(local_b8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                loc_1740224: // loop header
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
                if (x21 != x8) goto loc_1740224;
                goto loc_1740240;
            }
            goto loc_1740270;
        }
        goto loc_17419fc;
        loc_173ffe4:
        x21->vfunc_1();
        x22 = 0;
        loc_173fff8: // loop header
        x23 = 1;
        if (((local_78) & 1) != 0) goto loc_173f750;
        goto loc_173f758;
        loc_1740008:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 32) {
            auto call_248_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_b0);
            if (((call_248_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
                x9 = (int64_t)(*(int64_t*)(arg1));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x9) + 0x18)) + 0x8))) == 0) {
                        auto v251_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) ? (x8 + 20) : *(int64_t*)((char*)(x8) + 0x20));
                        auto call_251_2 = sub_14d0f30(v251_1, &local_78);
                        if (((call_251_2) & 1) != 0) {
                            auto v252_1 = (((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x18)) + 0x10))) & 1) == 0) ? (*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x18) + 20) : *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x18)) + 0x20));
                            auto call_252_2 = sub_14d0f30(v252_1, &local_60);
                            if (((call_252_2) & 1) != 0) {
                                *(int32_t*)((char*)(local_b0) + 0x118) = ((int32_t)(local_78));
                                *(int32_t*)((char*)(local_b0) + 0x11c) = ((int32_t)(local_60));
                                x20 = 1;
                                if (((local_90) & 1) != 0) goto loc_1741a48;
                                goto loc_1741a50;
                            }
                        }
                    }
                }
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_17400f0:
        x20 = 0;
        x21 = 1;
        if (arg1 != 0) goto loc_173fbc4;
        goto loc_173fe44;
        loc_1740104:
        sub_5b5b84(&local_b0, local_88, local_80);
        x22 = (int64_t)(&local_b0);
        loc_1740114:
        *(int64_t*)((char*)(x27) + 0x18) = x21;
        sub_174b984(x20, x22, &local_b0);
        goto loc_17408bc;
        loc_174015c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            auto call_271_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_b0);
            if (((call_271_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) == 0) {
                    auto v273_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) ? (x8 + 20) : *(int64_t*)((char*)(x8) + 0x20));
                    auto call_273_2 = sub_14d0f30(v273_1, &local_78);
                    if (((call_273_2) & 1) != 0) {
                        *(int32_t*)((char*)(local_b0) + 0x120) = ((int32_t)(local_78));
                        x20 = 1;
                        if (((local_90) & 1) != 0) goto loc_1741a48;
                        goto loc_1741a50;
                    }
                }
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_1740248:
        sub_5b5b84(&local_b0, local_88, local_80);
        x22 = (int64_t)(&local_b0);
        loc_1740258:
        *(int64_t*)((char*)(x27) + 0x18) = x21;
        sub_174b984(x20, x22, &local_b0);
        goto loc_17408bc;
        loc_174027c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            auto call_290_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_b0);
            if (((call_290_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) == 0) {
                    auto v292_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) ? (x8 + 20) : *(int64_t*)((char*)(x8) + 0x20));
                    auto call_292_2 = sub_14d0f30(v292_1, &local_78);
                    if (((call_292_2) & 1) != 0) {
                        *(int32_t*)((char*)(local_b0) + 0x12c) = ((int32_t)(local_78));
                        x20 = 1;
                        if (((local_90) & 1) != 0) goto loc_1741a48;
                        goto loc_1741a50;
                    }
                }
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_17402ec:
        x10 = 0;
        x16 = (int64_t)((this + 176));
        x17 = 24;
        x18 = 0xaaaaaaaaaaaaaaab;
        x20 = 0;
        x23 = 0;
        loc_1740404: // loop header
        x11 = (int64_t)((x9 + (x10 * x17)));
        x12 = (int64_t)(*(uint8_t*)((x9 + (x10 * x17))));
        if ((((int32_t)(*(uint8_t*)(x11))) & 1) == 0) {
            if (((uint64_t)(x12) >> 1) == 1) goto loc_1740430;
            goto loc_1740474;
        }
        if (*(int64_t*)((char*)((x9 + (x10 * x17))) + 0x8) == 1) {
            loc_1740430:
            x13 = (int64_t)((x25 + (x10 * x17)));
            x14 = (int64_t)(*(uint8_t*)((x25 + (x10 * x17))));
            if ((((int32_t)(*(uint8_t*)(x13))) & 1) == 0) {
                if (((uint64_t)(x14) >> 1) != 1) goto loc_1740474;
                loc_1740450: // loop header
                if ((((int32_t)x12) & 1) != 0) goto loc_174030c;
                x11 = (int64_t)((x11 + 4));
                if ((((int32_t)x14) & 1) != 0) goto loc_1740318;
                loc_174045c:
                x10 = (int64_t)((x13 + 4));
                goto loc_1740320;
            }
            if (*(int64_t*)((char*)((x25 + (x10 * x17))) + 0x8) == 1) goto loc_1740450;
        }
        loc_1740474:
        x20 = 1;
        loc_1740478:
        bool cond_325 = ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * x18)) > (uint64_t)((((int32_t)x23) + 1)));
        x10 = (int64_t)((((int32_t)x23) + 1));
        x23 = (int64_t)(((int32_t)((((int32_t)x23) + 1))));
        if (cond_325) goto loc_1740404;
        x21 = 0;
        if (x22 != 0) goto loc_173fbc4;
        goto loc_173fe44;
        loc_174030c: // loop header
        x11 = (int64_t)(*(int64_t*)((char*)((x9 + (x10 * x17))) + 0x10));
        if ((((int32_t)x14) & 1) != 0) {
            loc_1740318: // loop header
            x10 = (int64_t)(*(int64_t*)((char*)((x25 + (x10 * x17))) + 0x10));
            loc_1740320: // loop header
            x22 = (int64_t)(*(int32_t*)(x10));
            x24 = (int64_t)(*(int64_t*)(x16));
            x26 = (int64_t)(*(int32_t*)(x11));
            if (x24 != 0) {
                x21 = (int64_t)(x16);
                loc_1740340: // loop header
                x10 = (int64_t)(*(int32_t*)((char*)(x24) + 0x1c));
                if ((uint64_t)(((int32_t)x26)) < (uint64_t)(((int32_t)(x10)))) {
                    x10 = (int64_t)(*(int64_t*)(x24));
                    if (x10 != 0) goto loc_1740338;
                    goto loc_1740388;
                }
                if ((uint64_t)(((int32_t)x10)) >= (uint64_t)(((int32_t)x26))) goto loc_174038c;
                x10 = (int64_t)(*(int64_t*)((x24 + 0x8)));
                x21 = (int64_t)((x24 + 0x8));
                if (x10 == 0) goto loc_174038c;
                x24 = (int64_t)(x10);
                goto loc_1740340;
            }
            x21 = (int64_t)(x16);
            x24 = (int64_t)(x16);
            if (*(int64_t*)(x21) != 0) goto loc_1740478;
            loc_1740394:
            local_28 = (int64_t)(((int32_t)x20));
            auto call_311_1 = operator_new@plt(40);
            *(int64_t*)(call_311_1) = 0;
            *(int64_t*)((char*)(call_311_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_311_1) + 0x10) = x24;
            *(int64_t*)((char*)(call_311_1) + 0x1c) = (((uint64_t)(uint32_t)(((int32_t)x26))) | (((uint64_t)(uint32_t)(((int32_t)x22))) << 32));
            *(int64_t*)(x21) = call_311_1;
            x8 = (int64_t)(call_311_1);
            x9 = (int64_t)(*(int64_t*)(this->ptr_a8));
            x20 = (int64_t)(x16);
            if (x9 != 0) {
                this->ptr_a8 = x9;
                x8 = (int64_t)(*(int64_t*)(x21));
            }
            sub_5ad004(this->ptr_b0, x8);
            this->ptr_b8 = (this->ptr_b8 + 1);
            x8 = (int64_t)(local_b8);
            x9 = (int64_t)(local_b0);
            x16 = (int64_t)(x20);
            x17 = 24;
            x18 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)(local_28);
            goto loc_1740478;
        }
        goto loc_174045c;
        loc_1740338: // loop header
        x21 = (int64_t)(x24);
        x24 = (int64_t)(x10);
        goto loc_1740340;
        loc_1740388:
        x21 = (int64_t)(x24);
        loc_174038c:
        if (*(int64_t*)(x21) != 0) goto loc_1740478;
        goto loc_1740394;
        loc_17404a4:
        local_28 = (int64_t)((x20 + 16));
        x21 = 1;
        x22 = 0;
        x26 = 0;
        loc_17404b8: // loop header
        auto call_329_1 = operator_new@plt(40);
        sub_174d380(call_329_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        x23 = (int64_t)(call_329_1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x20))) {
            *(int64_t*)(x8) = x23;
            *(int64_t*)((char*)(x20) + 0x18) = (*(int64_t*)((char*)(x20) + 0x18) + 8);
        } else {
            sub_174bbf8(local_28, &local_b0);
        }
        local_b0 = 0;
        local_b8 = 0;
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        sub_14d5980("%", (((int32_t)(*(int32_t*)(local_78))) + ((int32_t)x26)), /* sret_x8= */ &local_m20);
        if (((local_b0) & 1) == 0) {
            local_b4 = 0;
            local_b0 = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x27) + 0x10)) = 0;
            local_b8 = 0;
        }
        sub_5b5f6c(&local_b0, 0);
        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x27) + 0x150);
        *(__int128*)(&local_b0) = *(__int128*)((char*)(x27) + 0x140);
        auto call_335_2 = operator_new@plt(48);
        sub_174d1cc(call_335_2, &local_b0);
        *(int64_t*)((char*)(x27) + 0x140) = call_335_2;
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
        x24 = (int64_t)((x23 + 16));
        x25 = (int64_t)(call_335_2);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x23) + 0x20))) {
            *(int64_t*)(x8) = x25;
            *(int64_t*)((char*)(x23) + 0x18) = (*(int64_t*)((char*)(x23) + 0x18) + 8);
        } else {
            sub_174bbf8(x24, &local_m20);
        }
        sub_14d5980("%", *(int32_t*)((char*)(local_78) + 0x4), /* sret_x8= */ &local_m20);
        if (((local_b0) & 1) == 0) {
            local_b4 = 0;
            local_b0 = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x27) + 0x10)) = 0;
            local_b8 = 0;
        }
        sub_5b5f6c(&local_b0, 0);
        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x27) + 0x150);
        *(__int128*)(&local_b0) = *(__int128*)((char*)(x27) + 0x140);
        auto call_341_2 = operator_new@plt(48);
        sub_174d1cc(call_341_2, &local_b0);
        *(int64_t*)((char*)(x27) + 0x140) = call_341_2;
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
        x25 = (int64_t)(call_341_2);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x23) + 0x20))) {
            *(int64_t*)(x8) = x25;
            *(int64_t*)((char*)(x23) + 0x18) = (*(int64_t*)((char*)(x23) + 0x18) + 8);
        } else {
            sub_174bbf8(x24, &local_m20);
        }
        sub_14d5980("%", *(int32_t*)((char*)(local_60) + (x22 << 2)), /* sret_x8= */ &local_m20);
        if (((local_b0) & 1) == 0) {
            local_b4 = 0;
            local_b0 = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x27) + 0x10)) = 0;
            local_b8 = 0;
        }
        sub_5b5f6c(&local_b0, 0);
        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x27) + 0x150);
        *(__int128*)(&local_b0) = *(__int128*)((char*)(x27) + 0x140);
        auto call_347_2 = operator_new@plt(48);
        sub_174d1cc(call_347_2, &local_b0);
        *(int64_t*)((char*)(x27) + 0x140) = call_347_2;
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
        x25 = (int64_t)(call_347_2);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x23) + 0x20))) {
            *(int64_t*)(x8) = x25;
            *(int64_t*)((char*)(x23) + 0x18) = (*(int64_t*)((char*)(x23) + 0x18) + 8);
        } else {
            sub_174bbf8(x24, &local_m20);
        }
        sub_14d5980("%", *(int32_t*)((char*)(local_78) + 0xc), /* sret_x8= */ &local_m20);
        if (((local_b0) & 1) == 0) {
            local_b4 = 0;
            local_b0 = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x27) + 0x10)) = 0;
            local_b8 = 0;
        }
        sub_5b5f6c(&local_b0, 0);
        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x27) + 0x150);
        *(__int128*)(&local_b0) = *(__int128*)((char*)(x27) + 0x140);
        auto call_353_2 = operator_new@plt(48);
        sub_174d1cc(call_353_2, &local_b0);
        *(int64_t*)((char*)(x27) + 0x140) = call_353_2;
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
        x25 = (int64_t)(call_353_2);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x23) + 0x20))) {
            *(int64_t*)(x8) = x25;
            *(int64_t*)((char*)(x23) + 0x18) = (*(int64_t*)((char*)(x23) + 0x18) + 8);
        } else {
            sub_174bbf8(x24, &local_m20);
        }
        x8 = (int64_t)(local_60);
        x26 = (int64_t)((((int32_t)(*(int32_t*)((char*)(local_60) + (x22 << 2)))) + ((int32_t)x26)));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x27) + 0x10));
            x8 = (int64_t)(local_60);
        }
        bool cond_358 = ((uint64_t)(((int64_t)((local_68 - x8)) >> 2)) > (uint64_t)(((int32_t)x21)));
        int64_t prev_x21_358 = x21;
        x21 = (int64_t)((((int32_t)x21) + 1));
        x22 = (int64_t)(((int32_t)prev_x21_358));
        if (cond_358) goto loc_17404b8;
        goto loc_173f808;
        loc_174090c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            local_80 = 0;
            local_88 = 0;
            local_78 = 0;
            auto call_381_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_40);
            if (((call_381_1) & 1) != 0) {
                auto call_382_1 = sub_174e548(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), &local_78);
                if (((call_382_1) & 1) != 0) {
                    sub_14cfe4c(&local_78, /* sret_x8= */ &local_b0);
                    sub_14d4ea4((this + 240), 0, /* sret_x8= */ &local_48);
                    sub_14d2a30(&local_b0, &local_48, /* sret_x8= */ &local_60);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                    if (((local_b0) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x27) + 0x10));
                    }
                    *(uint8_t*)((char*)(*(int64_t*)(0x2599998)) + 0x6d0) = 0;
                    local_3c = 0;
                    RtWeakPtr_InitNull_0x14d90dc(&local_m20);
                    local_m18 = 0;
                    x8 = (int64_t)(this->u8_120);
                    x22 = 0x2599998;
                    x23 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2599998)) + 0x6d0));
                    if (((x8) & 1) != 0) goto loc_1740f20;
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_1740f98;
                    goto loc_1740f28;
                }
            }
            x22 = 1;
            loc_1740c54: // loop header
            x23 = 0;
            if (((local_78) & 1) != 0) goto loc_173f750;
            goto loc_173f758;
        }
        goto loc_17419fc;
        loc_1740a04:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            auto call_395_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_b0);
            if (((call_395_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) == 0) {
                    auto v397_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) ? (x8 + 20) : *(int64_t*)((char*)(x8) + 0x20));
                    auto call_397_2 = sub_14d0f30(v397_1, &local_78);
                    x8 = (int64_t)(local_78);
                    if ((((int32_t)((((int32_t)(call_397_2)) & ((int32_t)(((uint64_t)(((int32_t)(x8))) < (uint64_t)(2))))))) & 1) != 0) {
                        *(int32_t*)((char*)(local_b0) + 0x108) = ((int32_t)x8);
                        x20 = 1;
                        if (((local_90) & 1) != 0) goto loc_1741a48;
                        goto loc_1741a50;
                    }
                }
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_1740c10:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            auto call_424_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_b0);
            if (((call_424_1) & 1) != 0) {
                auto call_425_1 = sub_173ea18(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), (local_b0 + 184));
                x0 = (int64_t)(call_425_1);
                loc_1740db0:
                if ((((int32_t)x0) & 1) != 0) goto loc_1740bcc;
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_1740c64:
        x8 = (int64_t)(*(int64_t*)((x22 + 0x10)));
        x9 = (int64_t)((x22 + 0x10));
        if (*(int64_t*)(x8) != x22) {
            loc_1740c78: // loop header
            bool cond_430 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
            if (cond_430) goto loc_1740c78;
        }
        loc_1740c90:
        if (*(int64_t*)(x21) == x22) {
            *(int64_t*)(x21) = x8;
        }
        this->ptr_88 = (this->ptr_88 - 1);
        sub_6ab0c0(this->ptr_80, x22);
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x22) + 0x30));
        }
        operator_delete@plt(x22);
        loc_1740ccc:
        local_b0 = 0;
        local_b8 = 0;
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        if (((local_48) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = local_58;
            *(__int128*)(&local_b0) = *(__int128*)(&local_48);
            x22 = (int64_t)(&local_b0);
        } else {
            sub_5b5b84(&local_b0, local_58, local_50);
            x22 = (int64_t)(&local_b0);
        }
        *(int64_t*)((char*)(x27) + 0x18) = x20;
        sub_174b984(x21, x22, &local_b0);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x27) + 0x10));
        }
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        x0 = (int64_t)(local_60);
        x20 = 0;
        if (x0 != 0) goto loc_173f8b4;
        goto loc_173f8bc;
        loc_1740d74:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            auto call_450_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_b0);
            if (((call_450_1) & 1) != 0) {
                auto call_451_1 = sub_173ea18(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), (local_b0 + 200));
                x0 = (int64_t)(call_451_1);
                goto loc_1740db0;
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_1740e40:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            auto call_462_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_b0);
            if (((call_462_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) == 0) {
                    auto v464_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) ? (x8 + 20) : *(int64_t*)((char*)(x8) + 0x20));
                    auto call_464_2 = sub_14d0f30(v464_1, &local_78);
                    if (((call_464_2) & 1) != 0) {
                        *(int32_t*)((char*)(local_b0) + 0x124) = ((int32_t)(local_78));
                        x20 = 1;
                        if (((local_90) & 1) != 0) goto loc_1741a48;
                        goto loc_1741a50;
                    }
                }
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_1740eb0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            auto call_468_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_b0);
            if (((call_468_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) == 0) {
                    auto v470_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) ? (x8 + 20) : *(int64_t*)((char*)(x8) + 0x20));
                    auto call_470_2 = sub_14d0f30(v470_1, &local_78);
                    if (((call_470_2) & 1) != 0) {
                        *(int32_t*)((char*)(local_b0) + 0x128) = ((int32_t)(local_78));
                        x20 = 1;
                        if (((local_90) & 1) != 0) goto loc_1741a48;
                        goto loc_1741a50;
                    }
                }
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_1740f20:
        if (this->ptr_128 == 0) {
            loc_1740f28:
            auto call_474_1 = sub_1640d3c();
            auto call_474_2 = sub_16454f4(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x7c8), call_474_1, &local_60);
            x20 = (int64_t)(call_474_2);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x20 + 32));
                sub_14d90fc(&local_b0, &local_48);
                sub_164ef04(&local_m20, &local_b0, 0);
                RtWeakPtr_Reset_0x14d9154(&local_b0);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                auto call_475_7 = sub_1742eb0(&local_m20);
                if (((call_475_7) & 1) != 0) goto loc_1741018;
            }
        }
        loc_1740f98:
        local_b0 = 0x100;
        RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_b0) + 8));
        *(int64_t*)((char*)(x27) + 0x30) = 0;
        *(__int128*)((char*)(x27) + 0x10) = 0.0;
        *(__int128*)((char*)(x27) + 0x20) = 0.0;
        sub_655b84((this + 288), &local_60, /* sret_x8= */ &local_48);
        sub_164a5dc(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x7c8), &local_m20, &local_48, &local_b0, &local_3c);
        x20 = (int64_t)(((char*)(&local_b0) + 8));
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x7c8));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x27) + 0x30));
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        loc_1741018:
        x0 = (int64_t)((x21 + 240));
        x8 = (int64_t)(&local_60);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_60) & 1) == 0) ? (x8 | 1) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
        }
        *(uint8_t*)((char*)(*(int64_t*)(x22)) + 0x6d0) = ((int32_t)x23);
        auto call_483_1 = sub_1742eb0(&local_m20);
        if (((call_483_1) & 1) != 0) {
            auto call_484_1 = sub_15441f4(&local_m20);
            x20 = (int64_t)(call_484_1);
            if (x20 == 0) goto loc_17411c8;
            auto call_485_1 = sub_1523938();
            auto vcall_485_2 = x20->vfunc_4(call_485_1);
            x8 = (int64_t)(((((vcall_485_2) & 1) != 0) ? x20 : 0));
            if (((int32_t)(local_3c)) != 0) goto loc_1741458;
            goto loc_17411d4;
        }
        local_b0 = 0;
        local_b8 = 0;
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        sub_5b5b84(&local_b0, "F", 20);
        this->vfunc_10(&local_b0) /* Sexy::FontData::vfunc_10 */;
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x27) + 0x10));
        }
        x20 = 1;
        loc_174146c:
        sub_15488f0(&local_m20, 0, 0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_m20);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        x22 = 0;
        if (((int32_t)x20) != 0) goto loc_173fff8;
        goto loc_1740c54;
        loc_17410e4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            auto call_491_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_b0);
            if (((call_491_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) == 0) {
                    auto v493_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) ? (x8 + 20) : *(int64_t*)((char*)(x8) + 0x20));
                    auto call_493_2 = sub_14d0f30(v493_1, &local_78);
                    if (((call_493_2) & 1) != 0) {
                        *(int32_t*)((char*)(local_b0) + 0x134) = ((int32_t)(local_78));
                        x20 = 1;
                        if (((local_90) & 1) != 0) goto loc_1741a48;
                        goto loc_1741a50;
                    }
                }
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_1741154:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            *(int64_t*)((char*)(x27) + 0x10) = 0;
            local_b0 = 0;
            local_b8 = 0;
            auto call_497_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_78);
            if (((call_497_1) & 1) != 0) {
                auto call_498_1 = sub_174f258(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), &local_b0);
                if (((call_498_1) & 1) != 0) {
                    x0 = (int64_t)(local_b0);
                    if ((local_b8 - x0) != 8) goto loc_174154c;
                    *(int32_t*)((char*)(local_78) + 0x10c) = ((int32_t)(*(int32_t*)(x0)));
                    *(int32_t*)((char*)(local_78) + 0x110) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x4)));
                    local_b8 = (int64_t)(x0);
                    operator_delete@plt(x0);
                    goto loc_1740bcc;
                }
                x0 = (int64_t)(local_b0);
                loc_174154c:
                if (x0 != 0) {
                    local_b8 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_17411c8:
        x8 = 0;
        if (((int32_t)(local_3c)) == 0) {
            loc_17411d4:
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x88));
            if (x8 != 0) {
                *(uint8_t*)((char*)(x21) + 0xe8) = 1;
                x9 = 0;
                x10 = 0xffffff;
                loc_17411ec: // loop header
                x11 = (int64_t)(*(int32_t*)((char*)(x8) + (x9 << 2)));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)((((int32_t)x11) & 0xffffff))) != ((int32_t)x10)) goto loc_1741454;
                }
                bool cond_506 = ((uint64_t)(x9) <= (uint64_t)(254));
                x9 = (int64_t)((x9 + 1));
                if (cond_506) goto loc_17411ec;
            }
        }
        loc_1741458:
        sub_164ef04((x21 + 216), &local_m20, local_m18);
        x20 = 0;
        goto loc_174146c;
        loc_1741210:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 32) {
            local_b0 = 0;
            local_b8 = 0;
            *(int64_t*)((char*)(x27) + 0x10) = 0;
            local_80 = 0;
            local_88 = 0;
            local_78 = 0;
            auto call_509_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_60);
            if (((call_509_1) & 1) != 0) {
                auto call_510_1 = sub_174ed04(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), &local_b0);
                if (((call_510_1) & 1) != 0) {
                    auto call_511_1 = sub_174f258(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x18), &local_78);
                    if (((call_511_1) & 1) != 0) {
                        x8 = (int64_t)(local_b0);
                        x9 = (int64_t)(local_b8);
                        if ((((int64_t)((x9 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab) != ((int64_t)((local_80 - local_78)) >> 2)) goto loc_17418e4;
                        if (x9 != x8) goto loc_1741a9c;
                        x0 = (int64_t)(local_78);
                        x21 = 0;
                        x22 = 0;
                        if (x0 != 0) goto loc_1741338;
                        goto loc_1741340;
                    }
                }
            }
            x21 = 0;
            x22 = 1;
            loc_1741330: // loop header
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                loc_1741338: // loop header
                local_80 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_1741340: // loop header
            if (x20 != 0) {
                x8 = (int64_t)(local_b8);
                if (x8 != x20) {
                    x23 = (int64_t)(x8);
                    loc_1741358: // loop header
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                    if (x20 != x8) goto loc_1741358;
                    loc_1741374: // loop header
                    x0 = (int64_t)(local_b0);
                    goto loc_1741958;
                }
                loc_1741954:
                x0 = (int64_t)(x20);
                loc_1741958:
                loc_174195c:
                operator_delete@plt(x0);
            }
            loc_1741960:
            if ((((int32_t)x22) & 1) == 0) goto loc_173fe90;
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_17412b8:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            auto call_517_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_b0);
            if (((call_517_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) == 0) {
                    auto v519_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) ? (x8 + 20) : *(int64_t*)((char*)(x8) + 0x20));
                    auto call_519_2 = sub_14d0f30(v519_1, &local_78);
                    if (((call_519_2) & 1) != 0) {
                        *(int32_t*)((char*)(local_b0) + 0x114) = ((int32_t)(local_78));
                        x20 = 1;
                        if (((local_90) & 1) != 0) goto loc_1741a48;
                        goto loc_1741a50;
                    }
                }
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_174137c:
        if ((*(int64_t*)((char*)(arg1) + 0x18) - *(int64_t*)((char*)(arg1) + 0x10)) == 32) {
            local_78 = 0;
            local_80 = 0;
            local_88 = 0;
            sub_174d380(&local_b0);
            auto call_533_2 = sub_173e8ac(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x8), &local_m20);
            if (((call_533_2) & 1) != 0) {
                auto call_534_1 = sub_174ed04(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), &local_78);
                if (((call_534_1) & 1) != 0) {
                    auto call_535_1 = sub_174f100(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x18), &local_b0);
                    if (((call_535_1) & 1) != 0) {
                        if ((((int64_t)((local_80 - local_78)) >> 3) * 0xaaaaaaaaaaaaaaab) != ((int64_t)((*(int64_t*)((char*)(x27) + 0x18) - *(int64_t*)((char*)(x27) + 0x10))) >> 3)) goto loc_1741b88;
                        auto call_537_1 = sub_1742eb0((*(int64_t*)((char*)(x27) + 0x140) + 216));
                        x21 = (int64_t)((*(int64_t*)((char*)(x27) + 0x140) + 216));
                        x25 = (int64_t)(*(int64_t*)((char*)(x27) + 0x140));
                        if (((call_537_1) & 1) == 0) goto loc_1741ba4;
                        sub_15441f4(x21);
                        auto call_538_2 = sub_1523624();
                        local_24 = (int64_t)(((int32_t)(call_538_2)));
                        sub_15441f4(x21);
                        auto call_538_4 = sub_152362c();
                        local_18 = (int64_t)(((int32_t)(call_538_4)));
                        x8 = (int64_t)(local_78);
                        if (local_80 != x8) goto loc_1741e44;
                        x24 = 0;
                        goto loc_1741ffc;
                    }
                }
            }
            x20 = 0;
            x21 = 0;
            x24 = 1;
            loc_1741568: // loop header
            Sexy_ListDataElement_vfunc_0_0x174d3a4(&local_b0);
            if (x22 != 0) {
                x8 = (int64_t)(local_80);
                if (x8 != x22) {
                    x23 = (int64_t)(x8);
                    loc_1741588: // loop header
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                    if (x22 != x8) goto loc_1741588;
                    x0 = (int64_t)(local_78);
                    goto loc_1741824;
                }
                x0 = (int64_t)(x22);
                loc_1741824:
                operator_delete@plt(x0);
            }
            if (((int32_t)x20) != 0) goto loc_1741a3c;
            if (((int32_t)((((int32_t)x24) & 1))) == 0) {
                goto loc_173fe90;
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_1741454:
        *(uint8_t*)((char*)(x21) + 0xe8) = 0;
        goto loc_1741458;
        loc_17414a4:
        if ((*(int64_t*)((char*)(arg1) + 0x18) - *(int64_t*)((char*)(arg1) + 0x10)) == 32) {
            local_78 = 0;
            local_80 = 0;
            local_88 = 0;
            sub_174d380(&local_b0);
            auto call_547_2 = sub_173e8ac(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x8), &local_48);
            if (((call_547_2) & 1) != 0) {
                auto call_548_1 = sub_174ed04(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), &local_78);
                if (((call_548_1) & 1) != 0) {
                    auto call_549_1 = sub_174f100(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x18), &local_b0);
                    if (((call_549_1) & 1) != 0) {
                        x8 = (int64_t)(local_78);
                        x9 = (int64_t)(local_80);
                        if ((((int64_t)((x9 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab) != ((int64_t)((*(int64_t*)((char*)(x27) + 0x18) - *(int64_t*)((char*)(x27) + 0x10))) >> 3)) goto loc_1741b98;
                        if (x9 != x8) goto loc_1741d2c;
                        x21 = 0;
                        x22 = 0;
                        goto loc_174166c;
                    }
                }
            }
            x21 = 0;
            x22 = 1;
            loc_174166c: // loop header
            Sexy_ListDataElement_vfunc_0_0x174d3a4(&local_b0);
            if (x20 != 0) {
                x8 = (int64_t)(local_80);
                if (x8 != x20) {
                    x23 = (int64_t)(x8);
                    loc_174168c: // loop header
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                    if (x20 != x8) goto loc_174168c;
                    x0 = (int64_t)(local_78);
                    goto loc_17418fc;
                }
                x0 = (int64_t)(x20);
                loc_17418fc:
                goto loc_174195c;
            }
            goto loc_1741960;
        }
        goto loc_17419fc;
        loc_17415ac:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 32) {
            local_b0 = 0;
            local_b8 = 0;
            *(int64_t*)((char*)(x27) + 0x10) = 0;
            local_80 = 0;
            local_88 = 0;
            local_78 = 0;
            auto call_565_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_48);
            if (((call_565_1) & 1) != 0) {
                auto call_566_1 = sub_174ed04(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), &local_b0);
                if (((call_566_1) & 1) != 0) {
                    auto call_567_1 = sub_174f258(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x18), &local_78);
                    if (((call_567_1) & 1) != 0) {
                        x8 = (int64_t)(local_b0);
                        x9 = (int64_t)(local_b8);
                        if ((((int64_t)((x9 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab) != ((int64_t)((local_80 - local_78)) >> 2)) goto loc_1741cc4;
                        local_60 = 0;
                        local_68 = 0;
                        local_70 = 0;
                        if (x9 != x8) goto loc_174205c;
                        local_28 = 0;
                        local_18 = (int64_t)(((char*)(&local_60) + 8));
                        x8 = 0;
                        x9 = 0;
                        goto loc_1742244;
                    }
                }
            }
            local_28 = 1;
            x0 = (int64_t)(local_78);
            x21 = 0;
            if (x0 != 0) {
                loc_1741734: // loop header
                local_80 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_174173c: // loop header
            if (x20 == 0) goto loc_1741a90;
            x8 = (int64_t)(local_b8);
            if (x8 == x20) goto loc_1741a84;
            x22 = (int64_t)(x8);
            loc_1741754: // loop header
            x22 = (int64_t)((x22 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x8 = (int64_t)(x22);
            if (x20 != x8) goto loc_1741754;
            x0 = (int64_t)(local_b0);
            goto loc_1741a88;
        }
        goto loc_17419fc;
        loc_17416b0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            auto call_580_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_b0);
            if (((call_580_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) == 0) {
                    auto v582_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) ? (x8 + 20) : *(int64_t*)((char*)(x8) + 0x20));
                    auto call_582_2 = sub_14d0f30(v582_1, &local_78);
                    if (((call_582_2) & 1) != 0) {
                        *(int32_t*)((char*)(local_b0) + 0x138) = ((int32_t)(local_78));
                        x20 = 1;
                        if (((local_90) & 1) != 0) goto loc_1741a48;
                        goto loc_1741a50;
                    }
                }
            }
            goto loc_1741964;
        }
        goto loc_17419fc;
        loc_1741778:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 32) {
            local_b0 = 0;
            local_b8 = 0;
            *(int64_t*)((char*)(x27) + 0x10) = 0;
            local_80 = 0;
            local_88 = 0;
            local_78 = 0;
            auto call_595_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_60);
            if (((call_595_1) & 1) != 0) {
                auto call_596_1 = sub_174ed04(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), &local_b0);
                if (((call_596_1) & 1) != 0) {
                    auto call_597_1 = sub_174f258(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x18), &local_78);
                    if (((call_597_1) & 1) != 0) {
                        x8 = (int64_t)(local_b0);
                        x9 = (int64_t)(local_b8);
                        if ((((int64_t)((x9 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab) != ((int64_t)((local_80 - local_78)) >> 2)) goto loc_174234c;
                        if (x9 != x8) goto loc_174237c;
                        x0 = (int64_t)(local_78);
                        x21 = 0;
                        x22 = 0;
                        if (x0 != 0) goto loc_1741914;
                        goto loc_174191c;
                    }
                }
            }
            x21 = 0;
            x22 = 1;
            loc_174190c: // loop header
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                loc_1741914: // loop header
                local_80 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_174191c: // loop header
            if (x20 != 0) {
                x8 = (int64_t)(local_b8);
                if (x8 != x20) {
                    x23 = (int64_t)(x8);
                    loc_1741934: // loop header
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                    if (x20 != x8) goto loc_1741934;
                    goto loc_1741374;
                }
                goto loc_1741954;
            }
            goto loc_1741960;
        }
        goto loc_17419fc;
        loc_174183c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 32) {
            local_78 = 0;
            local_80 = 0;
            local_88 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            auto call_608_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_48);
            if (((call_608_1) & 1) == 0) goto loc_1741b44;
            auto call_609_1 = sub_174ed04(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), &local_78);
            if (((call_609_1) & 1) == 0) goto loc_1741b44;
            auto call_610_1 = sub_174ed04(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x18), &local_60);
            if (((call_610_1) & 1) == 0) goto loc_1741b44;
            x8 = (int64_t)(local_78);
            x9 = (int64_t)(local_80);
            if ((x9 - x8) != (x10 - x25)) goto loc_1742368;
            if (x9 == x8) goto loc_1741cb0;
            x20 = (int64_t)(((char*)(&local_b0) + 24));
            x21 = (int64_t)((local_48 + 8));
            x22 = 0;
            x23 = 1;
            x24 = 0xaaaaaaaaaaaaaaab;
            goto loc_1741c00;
        }
        goto loc_17419fc;
        loc_17418e4:
        x0 = (int64_t)(local_78);
        x21 = 1;
        x22 = 0;
        if (x0 != 0) goto loc_1741338;
        goto loc_1741340;
        loc_1741998:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((*(int64_t*)((char*)(arg1) + 0x18) - x8) == 24) {
            local_78 = 0;
            auto call_634_1 = sub_173e8ac(this, *(int64_t*)((char*)(x8) + 0x8), &local_b0);
            if (((call_634_1) & 1) == 0) goto loc_1741964;
            auto call_635_1 = sub_174e82c(this, *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10), &local_78);
            if (((call_635_1) & 1) == 0) goto loc_1741964;
            *(uint8_t*)((char*)(local_b0) + 0x13c) = ((int32_t)((((int32_t)(local_78)) != 0)));
            x20 = 1;
            if (((local_90) & 1) != 0) goto loc_1741a48;
            goto loc_1741a50;
        }
        goto loc_17419fc;
        loc_1741a84:
        x0 = (int64_t)(x20);
        loc_1741a88:
        operator_delete@plt(x0);
        loc_1741a90:
        if (((local_28) & 1) != 0) goto loc_1741964;
        goto loc_173fe90;
        loc_1741a9c:
        x10 = 0;
        x20 = (int64_t)((local_60 + 128));
        x22 = 0;
        x23 = 1;
        x24 = 24;
        x25 = 0xaaaaaaaaaaaaaaab;
        loc_1741abc: // loop header
        x11 = (int64_t)((x8 + (x10 * x24)));
        x12 = (int64_t)(*(uint8_t*)((x8 + (x10 * x24))));
        if ((((int32_t)(*(uint8_t*)(x11))) & 1) == 0) {
            if (((uint64_t)(x12) >> 1) != 1) goto loc_1741af8;
            loc_1741ad4: // loop header
            x21 = (int64_t)(*(int32_t*)((char*)(local_78) + (x10 << 2)));
            if ((((int32_t)x12) & 1) != 0) goto loc_1741b00;
            x8 = (int64_t)((x11 + 4));
            goto loc_1741b08;
        }
        if (*(int64_t*)((char*)((x8 + (x10 * x24))) + 0x8) == 1) goto loc_1741ad4;
        loc_1741af8:
        x22 = 1;
        loc_1741b20:
        bool cond_659 = ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x25)) > (uint64_t)(((int32_t)x23)));
        x10 = (int64_t)(((int32_t)x23));
        x21 = 0;
        x23 = (int64_t)((((int32_t)x23) + 1));
        if (cond_659) goto loc_1741abc;
        goto loc_1741330;
        loc_1741b00:
        x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x10 * x24))) + 0x10));
        loc_1741b08:
        auto call_658_1 = sub_173d580(x20, *(int32_t*)(x8), 1);
        *(int32_t*)((char*)(call_658_1) + 0x1c) = ((int32_t)x21);
        x8 = (int64_t)(local_b0);
        x9 = (int64_t)(local_b8);
        goto loc_1741b20;
        loc_1741b44:
        x20 = 1;
        x21 = 0;
        if (arg1 != 0) {
            loc_1741b54: // loop header
            x8 = (int64_t)(local_68);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                loc_1741b64: // loop header
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
                if (x22 != x8) goto loc_1741b64;
                x0 = (int64_t)(local_60);
                goto loc_1741cdc;
            }
            x0 = (int64_t)(x22);
            loc_1741cdc:
            operator_delete@plt(x0);
        }
        loc_1741ce4: // loop header
        if (x22 == 0) goto loc_173fe8c;
        x8 = (int64_t)(local_80);
        if (x8 != x22) {
            x23 = (int64_t)(x8);
            loc_1741cfc: // loop header
            x23 = (int64_t)((x23 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x8 = (int64_t)(x23);
            if (x22 != x8) goto loc_1741cfc;
            x0 = (int64_t)(local_78);
            goto loc_1741d24;
        }
        x0 = (int64_t)(x22);
        loc_1741d24:
        goto loc_173fe88;
        loc_1741b88:
        x20 = 0;
        x21 = 1;
        x24 = 0;
        goto loc_1741568;
        loc_1741b98:
        x21 = 1;
        x22 = 0;
        goto loc_174166c;
        loc_1741ba4:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "L", 19);
        this->vfunc_10(&local_60) /* Sexy::FontData::vfunc_10 */;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        x21 = 0;
        x24 = 0;
        loc_1741bec: // loop header
        x20 = 1;
        goto loc_1741568;
        loc_1741bf4: // loop header
        x22 = (int64_t)((x22 + 24));
        x23 = (int64_t)((x23 + 1));
        loc_1741c00:
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        local_b0 = 0;
        local_b8 = 0;
        x8 = (int64_t)((x8 + x22));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(&local_b0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_b0, *(int64_t*)((char*)(x8) + 0x10), *(int64_t*)((char*)(x8) + 0x8));
        }
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)(x20) = 0;
        x8 = (int64_t)((x25 + x22));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x20, *(int64_t*)((char*)(x8) + 0x10), *(int64_t*)((char*)(x8) + 0x8));
        }
        sub_174be54(x21, &local_b0, &local_b0);
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x27) + 0x28));
        }
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x27) + 0x10));
        }
        x8 = (int64_t)(local_78);
        if ((uint64_t)(x23) < (uint64_t)((((int64_t)((local_80 - x8)) >> 3) * x24))) goto loc_1741bf4;
        loc_1741cb0:
        x20 = 0;
        x21 = 0;
        if (x22 != 0) goto loc_1741b54;
        goto loc_1741ce4;
        loc_1741cc4:
        local_28 = 0;
        x0 = (int64_t)(local_78);
        x21 = 1;
        if (x0 != 0) goto loc_1741734;
        goto loc_174173c;
        loc_1741d2c:
        local_28 = (int64_t)((local_48 + 128));
        x22 = 0;
        x23 = 1;
        x24 = 24;
        x25 = 0xaaaaaaaaaaaaaaab;
        x26 = 0;
        loc_1741d8c: // loop header
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        x9 = (int64_t)(*(uint8_t*)((char*)(x8) + (x26 * x24)));
        if (((x9) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 1) goto loc_1741dc0;
            goto loc_1741e08;
        }
        if (*(int64_t*)((char*)((x8 + (x26 * x24))) + 0x8) == 1) {
            loc_1741dc0:
            auto call_711_1 = sub_174f258(this, *(int64_t*)((char*)(*(int64_t*)((char*)(x27) + 0x10)) + (x26 << 3)), &local_60);
            if (((call_711_1) & 1) != 0) {
                x0 = (int64_t)(local_60);
                if ((local_68 - x0) != 8) goto loc_1741d54;
                x8 = (int64_t)(local_78);
                x9 = (int64_t)((local_78 + (x26 * x24)));
                x20 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
                x21 = (int64_t)(*(int32_t*)(x0));
                if ((((int32_t)(*(uint8_t*)((x8 + (x26 * x24))))) & 1) != 0) goto loc_1741d60;
                x8 = (int64_t)((x9 + 4));
                goto loc_1741d68;
            }
        }
        loc_1741e08:
        x0 = (int64_t)(local_60);
        x22 = 1;
        if (x0 != 0) {
            loc_1741e14:
            local_68 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_1741e1c:
        bool cond_717 = ((uint64_t)((((int64_t)((local_80 - local_78)) >> 3) * x25)) > (uint64_t)(((int32_t)x23)));
        x8 = (int64_t)(local_78);
        x21 = 0;
        int64_t prev_x23_717 = x23;
        x23 = (int64_t)((((int32_t)x23) + 1));
        x26 = (int64_t)(((int32_t)prev_x23_717));
        if (cond_717) goto loc_1741d8c;
        goto loc_174166c;
        loc_1741d54: // loop header
        x22 = 1;
        if (x0 == 0) {
            goto loc_1741e1c;
        }
        goto loc_1741e14;
        loc_1741d60: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x26 * x24))) + 0x10));
        loc_1741d68: // loop header
        auto call_705_1 = sub_173d580(local_28, *(int32_t*)(x8), 1);
        *(int64_t*)((char*)(call_705_1) + 0x10) = (((uint64_t)(uint32_t)(((int32_t)x21))) | (((uint64_t)(uint32_t)(((int32_t)x20))) << 32));
        x0 = (int64_t)(local_60);
        if (x0 == 0) {
            goto loc_1741e1c;
        }
        goto loc_1741e14;
        loc_1741e44:
        local_10 = (int64_t)((x25 + 128));
        x20 = 0;
        x24 = 0;
        x26 = 1;
        loc_1741e58: // loop header
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        x9 = (int64_t)(*(uint8_t*)((char*)(x8) + (x20 * 24)));
        if (((x9) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 1) goto loc_1741e94;
            goto loc_1741f1c;
        }
        if (*(int64_t*)((char*)((x8 + (x20 * 24))) + 0x8) == 1) {
            loc_1741e94:
            auto call_724_1 = sub_174f258(this, *(int64_t*)((char*)(*(int64_t*)((char*)(x27) + 0x10)) + (x20 << 3)), &local_60);
            if (((call_724_1) & 1) != 0) {
                x0 = (int64_t)(local_60);
                if ((local_68 - x0) != 16) goto loc_1741f64;
                local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0xc))));
                x21 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8));
                x22 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
                x23 = (int64_t)(*(int32_t*)(x0));
                if (((int32_t)(x21)) >= 1) {
                    if ((((int32_t)x23) & (1ULL << 31)) != 0) goto loc_1741f74;
                    if ((((int32_t)x22) & (1ULL << 31)) != 0) goto loc_1741f74;
                    if (((int32_t)((((int32_t)x21) + ((int32_t)x23)))) > ((int32_t)(local_24))) goto loc_1741f74;
                    if (((int32_t)((((int32_t)(local_28)) + ((int32_t)x22)))) > ((int32_t)(local_18))) goto loc_1741f74;
                }
                x8 = (int64_t)(local_78);
                x9 = (int64_t)((local_78 + (x20 * 24)));
                if ((((int32_t)(*(uint8_t*)((x8 + (x20 * 24))))) & 1) != 0) goto loc_1741fc4;
                x8 = (int64_t)((x9 + 4));
                goto loc_1741fd0;
            }
        }
        loc_1741f1c:
        x0 = (int64_t)(local_60);
        x20 = 0;
        x24 = 1;
        if (x0 != 0) {
            loc_1741f2c: // loop header
            local_68 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_1741f34: // loop header
        if (((int32_t)x20) == 0) {
            bool cond_736 = ((uint64_t)((((int64_t)((local_80 - local_78)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(((int32_t)x26)));
            x8 = (int64_t)(local_78);
            x20 = (int64_t)(((int32_t)x26));
            x26 = (int64_t)((((int32_t)x26) + 1));
            if (cond_736) goto loc_1741e58;
            loc_1741ffc:
            *(int32_t*)((char*)(x25) + 0x130) = 0;
            auto v747_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x25) + 0x90) - *(int64_t*)((char*)(x25) + 0x88))) >> 3))) * 0xcccccccd);
            x8 = (int64_t)(v747_1);
            x9 = (int64_t)(*(int64_t*)((char*)(x25) + 0x88));
            if (((int32_t)(x8)) >= 1) {
                x9 = (int64_t)((x9 + 20));
                x10 = 0;
                loc_1742028: // loop header
                x11 = (int64_t)((((int32_t)(*(int32_t*)(x9))) + ((int32_t)(*(int32_t*)((char*)(x9) - 0x8)))));
                if (((int32_t)(x11)) > ((int32_t)x10)) {
                    *(int32_t*)((char*)(x25) + 0x130) = ((int32_t)x11);
                    x10 = (int64_t)(((int32_t)x11));
                }
                x8 = (int64_t)((((int32_t)x8) - 1));
                x9 = (int64_t)((x9 + 40));
                if (x8 != 0) goto loc_1742028;
            }
            x20 = 0;
            x21 = 0;
            goto loc_1741568;
        }
        x21 = 0;
        goto loc_1741bec;
        loc_1741f64:
        x20 = 0;
        x24 = 1;
        if (x0 != 0) goto loc_1741f2c;
        goto loc_1741f34;
        loc_1741f74:
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "I", 29);
        this->vfunc_10(&local_48) /* Sexy::FontData::vfunc_10 */;
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        x0 = (int64_t)(local_60);
        x20 = 1;
        if (x0 != 0) goto loc_1741f2c;
        goto loc_1741f34;
        loc_1741fc4:
        x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x20 * 24))) + 0x10));
        loc_1741fd0:
        auto call_745_1 = sub_173d580(local_10, *(int32_t*)(x8), 1);
        *(int32_t*)(call_745_1) = ((int32_t)x23);
        *(int32_t*)((char*)(call_745_1) + 0x4) = ((int32_t)x22);
        *(int32_t*)((char*)(call_745_1) + 0x8) = ((int32_t)x21);
        *(int32_t*)((char*)(call_745_1) + 0xc) = ((int32_t)(local_28));
        x0 = (int64_t)(local_60);
        x20 = 0;
        if (x0 != 0) goto loc_1741f2c;
        goto loc_1741f34;
        loc_174205c:
        local_28 = 0;
        local_18 = (int64_t)(((char*)(&local_60) + 8));
        x9 = 0;
        x26 = 1;
        loc_1742080: // loop header
        x10 = (int64_t)((x8 + (x9 * 24)));
        x11 = (int64_t)(*(uint8_t*)((x8 + (x9 * 24))));
        if ((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) {
            if (((uint64_t)(x11) >> 1) != 2) goto loc_17420bc;
            loc_174209c: // loop header
            if ((((int32_t)x11) & 1) != 0) goto loc_17420c8;
            x8 = (int64_t)((x10 + 4));
            goto loc_17420d4;
        }
        if (*(int64_t*)((char*)((x8 + (x9 * 24))) + 0x8) == 2) goto loc_174209c;
        loc_17420bc:
        local_28 = 1;
        loc_17421e4:
        bool cond_772 = ((uint64_t)((((int64_t)((local_b8 - local_b0)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(((int32_t)x26)));
        x8 = (int64_t)(local_b0);
        x9 = (int64_t)(((int32_t)x26));
        x26 = (int64_t)((((int32_t)x26) + 1));
        if (cond_772) goto loc_1742080;
        x8 = (int64_t)(local_60);
        x9 = (int64_t)(local_68);
        if (x8 != x9) {
            qsort@plt(x8, (((int64_t)((x9 - x8)) >> 2) * 0xaaaaaaaaaaaaaaab), 12, g_data_0x1742f80);
            x8 = (int64_t)(local_60);
            x9 = (int64_t)(local_68);
        }
        loc_1742244:
        auto v775_1 = ((((int64_t)((x9 - x8)) >> 2) * 0xaaaaaaaaaaaaaaab) - ((int64_t)((*(int64_t*)((char*)(x21) + 0x70) - *(int64_t*)((x21 + 0x68)))) >> 2));
        bool cond_775 = ((uint64_t)(((((int64_t)((x9 - x8)) >> 2) * 0xaaaaaaaaaaaaaaab) - ((int64_t)((*(int64_t*)((char*)(x21) + 0x70) - *(int64_t*)((x21 + 0x68)))) >> 2))) <= (uint64_t)(0));
        int64_t prev_x8_775 = x8;
        x8 = (int64_t)(*(int64_t*)((x21 + 0x68)));
        x10 = (int64_t)((((int64_t)((x9 - prev_x8_775)) >> 2) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)((x21 + 0x68));
        if (!cond_775) {
            sub_5d0004(x20);
            x9 = (int64_t)(*(int64_t*)(local_18));
        } else {
            if ((nzcv & 2u) == 0u) {
                *(int64_t*)((char*)(x21) + 0x70) = (x8 + (x10 << 2));
            }
        }
        x0 = (int64_t)(local_60);
        if (x9 != x0) {
            x8 = 0;
            x21 = (int64_t)((x21 + 128));
            x22 = 1;
            x24 = 12;
            x25 = 0xaaaaaaaaaaaaaaab;
            loc_17422bc: // loop header
            *(uint16_t*)((*(int64_t*)(x20) + (x8 << 2))) = ((int32_t)(*(int32_t*)((char*)((x0 + (x8 * x24))) + 0x4)));
            *(uint16_t*)((char*)((*(int64_t*)(x20) + (x8 << 2))) + 0x2) = ((int32_t)(*(int32_t*)((char*)((x0 + (x8 * x24))) + 0x8)));
            auto call_781_1 = sub_173d580(x21, *(int32_t*)((x0 + (x8 * x24))), 1);
            x0 = (int64_t)(call_781_1);
            x8 = (int64_t)(*(uint16_t*)((char*)(call_781_1) + 0x1a));
            if (((int32_t)(*(uint16_t*)((char*)(x0) + 0x1a))) == 0) {
                *(uint16_t*)((char*)(x0) + 0x18) = ((int32_t)((((int32_t)x22) - 1)));
            }
            *(uint16_t*)((char*)(x0) + 0x1a) = ((int32_t)((((int32_t)x8) + 1)));
            bool cond_783 = ((uint64_t)((((int64_t)((*(int64_t*)(local_18) - local_60)) >> 2) * x25)) > (uint64_t)(((int32_t)x22)));
            x0 = (int64_t)(local_60);
            x8 = (int64_t)(((int32_t)x22));
            x22 = (int64_t)((((int32_t)x22) + 1));
            if (cond_783) goto loc_17422bc;
        }
        if (x0 != 0) {
            *(int64_t*)(local_18) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_78);
        x21 = 0;
        if (x0 != 0) goto loc_1741734;
        goto loc_174173c;
        loc_1742078: // loop header
        x0 = 0;
        loc_1742184:
        *(int32_t*)((x0 + (x23 * 12))) = ((int32_t)x25);
        *(int32_t*)((char*)((x0 + (x23 * 12))) + 0x4) = ((int32_t)x24);
        *(int32_t*)((char*)((x0 + (x23 * 12))) + 0x8) = ((int32_t)(local_24));
        auto v768_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 1);
        auto v768_2 = (v768_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 63));
        x22 = (int64_t)(((x0 + (x23 * 12)) + (v768_2 * 12)));
        if (x21 >= 1) {
            memcpy@plt(x22, x20, x21);
        }
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        goto loc_17421e4;
        loc_17420c8:
        x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 * 24))) + 0x10));
        loc_17420d4:
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(local_78) + (x9 << 2)))));
        x10 = (int64_t)(local_70);
        x11 = (int64_t)(local_68);
        x24 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
        x25 = (int64_t)(*(int32_t*)(x8));
        if ((uint64_t)(x11) < (uint64_t)(x10)) {
            *(int32_t*)(x11) = ((int32_t)x25);
            *(int32_t*)((char*)(x11) + 0x4) = ((int32_t)x24);
            *(int32_t*)((char*)(x11) + 0x8) = ((int32_t)(local_24));
            local_68 = (int64_t)((local_68 + 12));
        } else {
            x8 = (int64_t)(((((int64_t)((x11 - x20)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x21 = (int64_t)((x11 - x20));
            x23 = (int64_t)((((int64_t)((x11 - x20)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) > (uint64_t)(0x1555555555555555)) goto loc_1742440;
            x9 = (int64_t)((((int64_t)((x10 - x20)) >> 2) * 0xaaaaaaaaaaaaaaab));
            x22 = 0x1555555555555555;
            if ((uint64_t)(x9) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x22 == 0) goto loc_1742078;
            }
            auto call_767_1 = operator_new@plt(((x22 + (x22 << 1)) << 2));
            x0 = (int64_t)(call_767_1);
            goto loc_1742184;
        }
        goto loc_17421e4;
        loc_174234c:
        x0 = (int64_t)(local_78);
        x21 = 1;
        x22 = 0;
        if (x0 != 0) goto loc_1741914;
        goto loc_174191c;
        loc_1742368:
        x20 = 0;
        x21 = 1;
        if (arg1 != 0) goto loc_1741b54;
        goto loc_1741ce4;
        loc_174237c:
        x10 = 0;
        x20 = (int64_t)((local_60 + 128));
        x22 = 0;
        x23 = 1;
        x24 = 24;
        x25 = 0xaaaaaaaaaaaaaaab;
        loc_174239c: // loop header
        x11 = (int64_t)((x8 + (x10 * x24)));
        x12 = (int64_t)(*(uint8_t*)((x8 + (x10 * x24))));
        if ((((int32_t)(*(uint8_t*)(x11))) & 1) == 0) {
            if (((uint64_t)(x12) >> 1) != 1) goto loc_17423d8;
            loc_17423b4: // loop header
            x21 = (int64_t)(*(int32_t*)((char*)(local_78) + (x10 << 2)));
            if ((((int32_t)x12) & 1) != 0) goto loc_17423e0;
            x8 = (int64_t)((x11 + 4));
            goto loc_17423e8;
        }
        if (*(int64_t*)((char*)((x8 + (x10 * x24))) + 0x8) == 1) goto loc_17423b4;
        loc_17423d8:
        x22 = 1;
        loc_1742400:
        bool cond_802 = ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x25)) > (uint64_t)(((int32_t)x23)));
        x10 = (int64_t)(((int32_t)x23));
        x21 = 0;
        x23 = (int64_t)((((int32_t)x23) + 1));
        if (cond_802) goto loc_174239c;
        goto loc_174190c;
        loc_17423e0:
        x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x10 * x24))) + 0x10));
        loc_17423e8:
        auto call_801_1 = sub_173d580(x20, *(int32_t*)(x8), 1);
        *(int32_t*)((char*)(call_801_1) + 0x20) = ((int32_t)x21);
        x8 = (int64_t)(local_b0);
        x9 = (int64_t)(local_b8);
        goto loc_1742400;
        loc_1742428:
        throw_length_error_0x5ac64c(&local_b0);
        loc_1742430:
        throw_length_error_0x5ac64c();
        loc_1742434:
        throw_length_error_0x5ac64c(&local_b0);
        loc_174243c:
        throw_length_error_0x5ac64c();
        loc_1742440:
        throw_length_error_0x5ac8b8(&local_60);
        // 0x173eb64..0x1742d70: 4227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 81 stack-frame save/restore/adjust; 1139 basic blocks (149 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5d0004 (388 bytes, 97 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d0004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5d016c;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5d00dc;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5d0164;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5d00e0;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5d014c:
        return x0;
        loc_5d00dc:
        x25 = 0x3fffffffffffffff;
        loc_5d00e0:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5d00ec: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5d014c;
        loc_5d0164:
        x23 = 0;
        goto loc_5d00ec;
        loc_5d016c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5d0004..0x5d0188: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x6b2350 (220 bytes, 55 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b2350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)((v0_1 + 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if ((uint64_t)(x8) < (uint64_t)(-16)) {
            if ((uint64_t)(x8) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_6b23d4;
                goto loc_6b23e4;
            }
            auto call_4_1 = operator_new@plt(((x21 + 17) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
            *(int64_t*)(sret_x8) = (((x21 + 17) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_4_1);
            loc_6b23d4:
            memcpy@plt(x23, x22, x21);
            loc_6b23e4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto call_6_1 = sub_6363d8(sret_x8, ((int32_t)x20));
            return call_6_1;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x6b2350..0x6b242c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x6efb8c (412 bytes, 103 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6efb8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x25)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x25 == 0) goto loc_6efd00;
            }
            auto call_3_1 = operator_new@plt(((x25 + (x25 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_1);
            loc_6efc1c: // loop header
            *(int64_t*)((char*)((x23 + (x21 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x23 + (x21 * 24))) + 0x10) = 0;
            *(int64_t*)((x23 + (x21 * 24))) = 0;
            x21 = (int64_t)((x23 + (x21 * 24)));
            x26 = 24;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x21) = *(__int128*)(arg1);
            } else {
                auto call_6_1 = sub_5b5b84(x21, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_1);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x23 + (x25 * x26)));
            x9 = (int64_t)((x21 + 24));
            if (x24 != x19) {
                do {
                    *(int64_t*)((char*)(x21) - 0x8) = *(int64_t*)((char*)(x24) - 0x8);
                    *(__int128*)((char*)(x21) - 0x18) = *(__int128*)((char*)(x24) - 0x18);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x8) = 0;
                    x21 = (int64_t)((x21 - 24));
                    x24 = (int64_t)((x24 - 24));
                } while (x19 != x24);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x19) {
                x20 = (int64_t)(x24);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_13_1);
                    }
                    x24 = (int64_t)(x20);
                } while (x19 != x24);
            }
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6efd00:
        x23 = 0;
        goto loc_6efc1c;
        // 0x6efb8c..0x6efd28: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xa2b2d8 (168 bytes, 42 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b2d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        sub_8b6794(sret_x8, (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 4) : *(int64_t*)((char*)(arg0) + 0x10)), v0_2, (v0_1 + v0_2));
        auto call_0_4 = sub_5b7308(sret_x8, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v0_1);
        return call_0_4;
        // 0xa2b2d8..0xa2b380: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x14cf268 (356 bytes, 89 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cf268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_2 = sub_5b5f6c(sret_x8, v0_1);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(call_0_2);
        x9 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (v0_3 != 0) {
            x8 = 0;
            x22 = (int64_t)((arg0 + 4));
            x23 = (int64_t)((sret_x8 + 4));
            x24 = 1;
            do {
                auto call_2_1 = towupper@plt(*(int32_t*)((char*)((((((int32_t)x9) & 1) != 0) ? x22 : *(int64_t*)((char*)(arg0) + 0x10))) + (x8 << 2)));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(uint8_t*)(sret_x8));
                x21 = (int64_t)(((int32_t)(call_2_1)));
                if (((x8) & 1) != 0) {
                    x1 = (int64_t)(((*(int64_t*)(sret_x8) & 0xfffffffffffffffe) - 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x25 == x1) goto loc_14cf330;
                    loc_14cf30c: // loop header
                    if ((((int32_t)x8) & 1) == 0) goto loc_14cf354;
                    loc_14cf310: // loop header
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x25 + 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
                    goto loc_14cf364;
                }
                x1 = 4;
                x25 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x25 != 4) goto loc_14cf30c;
                loc_14cf330:
                auto call_7_1 = sub_9a8328(sret_x8, x1, 1, x1, x1, 0, 0);
                x0 = (int64_t)(call_7_1);
                if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_14cf310;
                loc_14cf354:
                *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)x25) << 1))) + 2)));
                x8 = (int64_t)(x23);
                loc_14cf364:
                *(int32_t*)((x8 + (x25 << 2))) = ((int32_t)x21);
                *(int32_t*)((char*)((x8 + (x25 << 2))) + 0x4) = 0;
                auto v9_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                bool cond_9 = ((uint64_t)(v9_1) > (uint64_t)(((int32_t)x24)));
                x8 = (int64_t)(((int32_t)x24));
                x9 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (cond_9);
        }
        return x0;
        // 0x14cf268..0x14cf3cc: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x14cfe4c (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfe4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cf760(arg0, 0);
        // 0x14cfe4c..0x14cfe54: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14d0f30 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d0f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        auto call_0_1 = sub_14d143c(arg0, sp);
        if (((call_0_1) & 1) != 0) {
            *(int32_t*)(arg1) = ((int32_t)(local_0));
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0x14d0f30..0x14d0f98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14d143c (1140 bytes, 285 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d143c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599798), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14d1458: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25997a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d16b0;
            loc_14d1468: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25997b8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d16f0;
            loc_14d1478: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25997c8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1730;
            loc_14d1488: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25997d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1770;
            loc_14d1498: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25997e8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d17b0;
            loc_14d14a8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25997f8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d17f0;
            loc_14d14b8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599808), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1830;
            loc_14d14c8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599818), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1870;
            loc_14d14d8: // loop header
            *(int64_t*)(x1) = 0;
            x8 = (int64_t)(*(int32_t*)(x0));
            if (((int32_t)(x8)) != 0) {
                x6 = (int64_t)(*(int32_t*)(((((int32_t)x8) == ((int32_t)(*(int32_t*)(&g_data_0x2599790)))) ? (x0 + 4) : x0)));
                x9 = (int64_t)(*(int32_t*)(&g_data_0x2599790));
                x11 = (int64_t)(((((int32_t)x8) == ((int32_t)(*(int32_t*)(&g_data_0x2599790)))) ? (x0 + 4) : x0));
                if (((int32_t)(x6)) == 0) goto loc_14d164c;
                x0 = (int64_t)(*(int32_t*)(&g_data_0x25997f0));
                x2 = (int64_t)((1 - ((int32_t)((((int32_t)x8) == ((int32_t)x9))))));
                x3 = 10;
                x4 = 0;
                x5 = 10;
                x10 = 0;
                x11 = (int64_t)((x11 + 4));
                x12 = (int64_t)(*(int32_t*)(&g_data_0x2599810));
                x13 = (int64_t)(*(int32_t*)(&g_data_0x25997a0));
                x14 = (int64_t)(*(int32_t*)(&g_data_0x25997b0));
                x15 = (int64_t)(*(int32_t*)(&g_data_0x2599800));
                x16 = (int64_t)(*(int32_t*)(&g_data_0x25997c0));
                x17 = (int64_t)(*(int32_t*)(&g_data_0x25997d0));
                x18 = (int64_t)(*(int32_t*)(&g_data_0x25997e0));
                do {
                    if (((int32_t)x5) != 16) {
                        if (((int32_t)x5) != 10) goto loc_14d15d8;
                        x7 = (int64_t)((((int32_t)x6) - ((int32_t)x13)));
                        if ((uint64_t)(x7) < (uint64_t)(0)) goto loc_14d15d8;
                        if ((uint64_t)(((int32_t)x6)) > (uint64_t)(((int32_t)x14))) goto loc_14d15d8;
                        x10 = (int64_t)((x7 + (x4 * x3)));
                        goto loc_14d1618;
                    }
                    x7 = (int64_t)((((int32_t)x6) - ((int32_t)x13)));
                    if true {
                        if ((uint64_t)(((int32_t)x6)) <= (uint64_t)(((int32_t)x14))) goto loc_14d15bc;
                    }
                    if ((uint64_t)(((int32_t)x6)) >= (uint64_t)(((int32_t)x16))) {
                        if ((uint64_t)(((int32_t)x6)) <= (uint64_t)(((int32_t)x17))) goto loc_14d15bc;
                    }
                    if ((uint64_t)(((int32_t)x6)) >= (uint64_t)(((int32_t)x18))) {
                        if ((uint64_t)(((int32_t)x6)) <= (uint64_t)(((int32_t)x0))) {
                            loc_14d15bc:
                            if ((uint64_t)(((int32_t)x6)) <= (uint64_t)(((int32_t)x14))) goto loc_14d1604;
                            x10 = (int64_t)((x4 << 4));
                            if ((uint64_t)(((int32_t)x6)) <= (uint64_t)(((int32_t)x17))) goto loc_14d160c;
                            x4 = (int64_t)((((int32_t)x6) - ((int32_t)x18)));
                            goto loc_14d1610;
                        }
                    }
                    loc_14d15d8:
                    if (((int32_t)x6) == ((int32_t)x12)) {
                        if (((int32_t)x2) != 0) goto loc_14d165c;
                        if (x4 == 0) goto loc_14d15fc;
                        goto loc_14d165c;
                    }
                    if (((int32_t)x2) != 0) goto loc_14d165c;
                    if (((int32_t)x6) != ((int32_t)x15)) goto loc_14d165c;
                    if (x4 != 0) goto loc_14d165c;
                    loc_14d15fc:
                    x5 = 16;
                    loc_14d1620:
                    bool cond_38 = (((int32_t)(*(int32_t*)(x11))) != 0);
                    x2 = (int64_t)((((int32_t)x2) - 1));
                    x6 = (int64_t)(*(int32_t*)(x11));
                    x11 = (int64_t)((x11 + 0x4));
                } while (cond_38);
                if (((int32_t)x8) == ((int32_t)x9)) {
                    loc_14d1634: // loop header
                    *(int64_t*)(x1) = (-x10);
                }
                loc_14d163c: // loop header
                x0 = 1;
                goto loc_14d1664;
            }
            x0 = 0;
            loc_14d1664:
            return x0;
        }
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_47_1 = __cxa_guard_acquire@plt(g_data_0x2599798);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_47_1)))) == 0) goto loc_14d1458;
        *(int32_t*)(&g_data_0x2599790) = 45;
        __cxa_guard_release@plt(g_data_0x2599798);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1458;
        loc_14d1604:
        x10 = (int64_t)((x7 + (x4 << 4)));
        loc_14d1618:
        *(int64_t*)(x1) = x10;
        x4 = (int64_t)(x10);
        goto loc_14d1620;
        loc_14d160c:
        x4 = (int64_t)((((int32_t)x6) - ((int32_t)x16)));
        loc_14d1610:
        x10 = (int64_t)(((x10 | x3) + x4));
        goto loc_14d1618;
        loc_14d164c:
        x10 = 0;
        if (((int32_t)x8) == ((int32_t)x9)) goto loc_14d1634;
        goto loc_14d163c;
        loc_14d165c:
        *(int64_t*)(x1) = 0;
        x0 = 0;
        goto loc_14d1664;
        loc_14d16b0:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_49_1 = __cxa_guard_acquire@plt(g_data_0x25997a8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_49_1)))) == 0) goto loc_14d1468;
        *(int32_t*)(&g_data_0x25997a0) = 48;
        __cxa_guard_release@plt(g_data_0x25997a8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1468;
        loc_14d16f0:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_51_1 = __cxa_guard_acquire@plt(g_data_0x25997b8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_51_1)))) == 0) goto loc_14d1478;
        *(int32_t*)(&g_data_0x25997b0) = 57;
        __cxa_guard_release@plt(g_data_0x25997b8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1478;
        loc_14d1730:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_53_1 = __cxa_guard_acquire@plt(g_data_0x25997c8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_53_1)))) == 0) goto loc_14d1488;
        *(int32_t*)(&g_data_0x25997c0) = 65;
        __cxa_guard_release@plt(g_data_0x25997c8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1488;
        loc_14d1770:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_55_1 = __cxa_guard_acquire@plt(g_data_0x25997d8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_55_1)))) == 0) goto loc_14d1498;
        *(int32_t*)(&g_data_0x25997d0) = 70;
        __cxa_guard_release@plt(g_data_0x25997d8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1498;
        loc_14d17b0:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_57_1 = __cxa_guard_acquire@plt(g_data_0x25997e8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_57_1)))) == 0) goto loc_14d14a8;
        *(int32_t*)(&g_data_0x25997e0) = 97;
        __cxa_guard_release@plt(g_data_0x25997e8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d14a8;
        loc_14d17f0:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_59_1 = __cxa_guard_acquire@plt(g_data_0x25997f8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_59_1)))) == 0) goto loc_14d14b8;
        *(int32_t*)(&g_data_0x25997f0) = 102;
        __cxa_guard_release@plt(g_data_0x25997f8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d14b8;
        loc_14d1830:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_61_1 = __cxa_guard_acquire@plt(g_data_0x2599808);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_61_1)))) == 0) goto loc_14d14c8;
        *(int32_t*)(&g_data_0x2599800) = 88;
        __cxa_guard_release@plt(g_data_0x2599808);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d14c8;
        loc_14d1870:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_63_1 = __cxa_guard_acquire@plt(g_data_0x2599818);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_63_1)))) == 0) goto loc_14d14d8;
        *(int32_t*)(&g_data_0x2599810) = 120;
        __cxa_guard_release@plt(g_data_0x2599818);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d14d8;
        // 0x14d143c..0x14d18b0: 285 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 65 basic blocks (0 unwind)
    }

    // helper @ 0x14d1b94 (716 bytes, 179 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d1b94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599878), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14d1bb0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599888), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1d60;
            loc_14d1bc0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599898), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1da0;
            loc_14d1bd0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25998a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1de0;
            loc_14d1be0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25998b8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1e20;
            loc_14d1bf0: // loop header
            *(int64_t*)(x1) = 0;
            x8 = (int64_t)(*(int32_t*)(x0));
            if (((int32_t)(x8)) != 0) {
                x9 = (int64_t)(*(int32_t*)(&g_data_0x2599870));
                x10 = (int64_t)(((((int32_t)x8) == ((int32_t)(*(int32_t*)(&g_data_0x2599870)))) ? (x0 + 4) : x0));
                x13 = (int64_t)(*(int32_t*)(((((int32_t)x8) == ((int32_t)(*(int32_t*)(&g_data_0x2599870)))) ? (x0 + 4) : x0)));
                if (((int32_t)(*(int32_t*)(((((int32_t)x8) == ((int32_t)(x9))) ? (x0 + 4) : x0)))) == 0) goto loc_14d1c64;
                x11 = (int64_t)(*(int32_t*)(&g_data_0x2599880));
                x12 = (int64_t)(*(int32_t*)(&g_data_0x2599890));
                d0 = (double)(0.0);
                d1 = (double)(10.0);
                do {
                    x14 = (int64_t)((((int32_t)x13) - ((int32_t)x11)));
                    if ((uint64_t)(x14) < (uint64_t)(0)) goto loc_14d1c88;
                    if ((uint64_t)(((int32_t)x13)) > (uint64_t)(((int32_t)x12))) goto loc_14d1c88;
                    *(double*)(x1) = ((d0 * d1) + ((double)((uint32_t)(((int32_t)x14)))));
                    int64_t prev_x10_10 = x10;
                    x10 = (int64_t)((x10 + 0x4));
                    x13 = (int64_t)(*(int32_t*)((prev_x10_10 + 0x4)));
                    d0 = (double)(((d0 * d1) + ((double)((uint32_t)(((int32_t)x14))))));
                } while (((int32_t)(*(int32_t*)(x10))) != 0);
                goto loc_14d1c68;
            }
            x0 = 0;
            loc_14d1c7c: // loop header
            return x0;
        }
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_31_1 = __cxa_guard_acquire@plt(g_data_0x2599878);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_31_1)))) == 0) goto loc_14d1bb0;
        *(int32_t*)(&g_data_0x2599870) = 45;
        __cxa_guard_release@plt(g_data_0x2599878);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1bb0;
        loc_14d1c64:
        d0 = (double)(0.0);
        loc_14d1c68: // loop header
        if (((int32_t)x8) == ((int32_t)x9)) {
            *(double*)(x1) = (-d0);
        }
        x0 = 1;
        goto loc_14d1c7c;
        loc_14d1c88:
        if (((int32_t)x13) == ((int32_t)(*(int32_t*)(&g_data_0x25998a0)))) {
            x14 = (int64_t)(*(int32_t*)((char*)(x10) + 0x4));
            if (((int32_t)(x14)) == 0) goto loc_14d1c68;
            x13 = 8;
            d2 = (double)(0.1);
            do {
                x15 = (int64_t)((((int32_t)x14) - ((int32_t)x11)));
                if ((uint64_t)(x15) < (uint64_t)(0)) goto loc_14d1cfc;
                if ((uint64_t)(((int32_t)x14)) > (uint64_t)(((int32_t)x12))) goto loc_14d1cfc;
                *(double*)(x1) = (d0 + (d2 * ((double)((uint32_t)(((int32_t)x15))))));
                bool cond_23 = (((int32_t)(*(int32_t*)((char*)(x10) + x13))) != 0);
                int64_t prev_x13_23 = x13;
                x13 = (int64_t)((x13 + 4));
                x14 = (int64_t)(*(int32_t*)((char*)(x10) + prev_x13_23));
                d0 = (double)((d0 + (d2 * ((double)((uint32_t)(((int32_t)x15)))))));
                d2 = (double)((d2 / d1));
            } while (cond_23);
            goto loc_14d1c68;
        }
        if (((int32_t)x13) == ((int32_t)(*(int32_t*)(&g_data_0x25998b0)))) {
            if (((int32_t)(*(int32_t*)((char*)(x10) + 0x4))) == 0) {
                goto loc_14d1c68;
            }
        }
        loc_14d1d14:
        *(int64_t*)(x1) = 0;
        x0 = 0;
        goto loc_14d1c7c;
        loc_14d1cfc:
        if (((int32_t)x14) == ((int32_t)(*(int32_t*)(&g_data_0x25998b0)))) {
            if (((int32_t)(*(int32_t*)((char*)(x10) + x13))) == 0) goto loc_14d1c68;
        }
        goto loc_14d1d14;
        loc_14d1d60:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_33_1 = __cxa_guard_acquire@plt(g_data_0x2599888);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_33_1)))) == 0) goto loc_14d1bc0;
        *(int32_t*)(&g_data_0x2599880) = 48;
        __cxa_guard_release@plt(g_data_0x2599888);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1bc0;
        loc_14d1da0:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_35_1 = __cxa_guard_acquire@plt(g_data_0x2599898);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_35_1)))) == 0) goto loc_14d1bd0;
        *(int32_t*)(&g_data_0x2599890) = 57;
        __cxa_guard_release@plt(g_data_0x2599898);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1bd0;
        loc_14d1de0:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_37_1 = __cxa_guard_acquire@plt(g_data_0x25998a8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_37_1)))) == 0) goto loc_14d1be0;
        *(int32_t*)(&g_data_0x25998a0) = 46;
        __cxa_guard_release@plt(g_data_0x25998a8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1be0;
        loc_14d1e20:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_39_1 = __cxa_guard_acquire@plt(g_data_0x25998b8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_39_1)))) == 0) goto loc_14d1bf0;
        *(int32_t*)(&g_data_0x25998b0) = 102;
        __cxa_guard_release@plt(g_data_0x25998b8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1bf0;
        // 0x14d1b94..0x14d1e60: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // helper @ 0x14d2a30 (3272 bytes, 818 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d2a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x26 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d35bc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_80 | 1));
                if (x22 != 0) goto loc_14d2ae4;
                goto loc_14d2af4;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_14d2ae4:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_14d2af4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto v9_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x2 = (int64_t)(v9_1);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if ((uint64_t)(x2) >= (uint64_t)(2)) {
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x1))) != 58) goto loc_14d2b50;
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if ((((int32_t)x8) & 1) != 0) goto loc_14d2c20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
            if (((local_80) & 1) == 0) goto loc_14d3524;
            goto loc_14d3584;
        }
        if (x2 != 0) {
            loc_14d2b50:
            auto call_15_1 = memchr@plt(x24, 92);
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                if ((x0 - x24) != -1) goto loc_14d2bac;
            }
        }
        auto v17_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (v17_1 != 0) {
            auto call_18_1 = memchr@plt(x22, 92);
            local_2c = 47;
            x0 = (int64_t)(call_18_1);
            if (x0 == 0) goto loc_14d2bbc;
            if ((x0 - x22) == -1) goto loc_14d2bbc;
            loc_14d2bac:
            x8 = 92;
            goto loc_14d2bb8;
        }
        x8 = 47;
        loc_14d2bb8:
        local_2c = (int64_t)(((int32_t)x8));
        loc_14d2bbc:
        x8 = (int64_t)(local_88);
        x9 = (int64_t)((((int32_t)(local_80)) & 1));
        x10 = (int64_t)(((uint64_t)(local_80) >> 1));
        x24 = (int64_t)(&local_b8);
        if ((uint64_t)(((x9 == 0) ? x10 : x8)) >= (uint64_t)(2)) {
            x11 = (int64_t)(((((int32_t)x9) == 0) ? (&local_80 | 1) : local_90));
            x19 = (int64_t)((&local_80 | 1));
            if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x1))) == 58) {
                local_d0 = 0;
                local_d8 = 0;
                local_e0 = 0;
                x20 = (int64_t)(*(uint16_t*)(x11));
                if (((local_a0) & 1) == 0) {
                    local_a0 = 0;
                } else {
                    *(uint8_t*)(local_b0) = 0;
                    local_a8 = 0;
                }
                sub_5c4644(&local_a0, 0);
                local_a0 = 4;
                auto v32_2 = (((((local_80) & 1) == 0) ? (&local_80 | 3) : (local_90 + 2)) - ((((local_80) & 1) == 0) ? x19 : local_90));
                *(__int128*)(&local_a4) = *(__int128*)((char*)(x24) + 0x18);
                x8 = (int64_t)(local_88);
                x9 = (int64_t)((((int32_t)(local_80)) & 1));
                x10 = (int64_t)(((uint64_t)(local_80) >> 1));
                x11 = (int64_t)(local_80);
                x12 = (int64_t)(local_90);
                x13 = (int64_t)(((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
                x14 = (int64_t)(v32_2);
                if ((((x9 == 0) ? (&x11 | 3) : (x12 + 2)) - ((x9 == 0) ? x19 : x12)) != 0) {
                    x8 = (int64_t)((((uint64_t)(x13) < (uint64_t)(x14)) ? x13 : x14));
                    x22 = (int64_t)(((((int32_t)x9) == 0) ? x19 : x12));
                    x23 = (int64_t)((x13 - (((uint64_t)(x13) < (uint64_t)(x14)) ? x13 : x14)));
                    if ((x13 - x8) != 0) {
                        memmove@plt(x22, (x22 + x8), x23);
                        x11 = (int64_t)(local_80);
                    }
                    if ((((int32_t)x11) & 1) == 0) {
                        local_80 = (int64_t)(((int32_t)((x23 << 1))));
                    } else {
                    }
                    *(uint8_t*)((char*)(x22) + x23) = 0;
                    x8 = (int64_t)(local_88);
                    x9 = (int64_t)((((int32_t)(local_80)) & 1));
                    x10 = (int64_t)(((uint64_t)(local_80) >> 1));
                }
            }
        }
        x8 = (int64_t)(((((int32_t)x9) == 0) ? x10 : x8));
        if (x8 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)((((((int32_t)x9) == 0) ? (&local_80 | 1) : local_90) + x8)) - 0x1));
            if (((int32_t)(x8)) != 47) {
                if (((int32_t)x8) != 92) {
                    sub_6363d8(&local_80, local_2c);
                }
            }
        }
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)((char*)(x24) + 0x18) = *(__int128*)(arg0);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d35c4;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_d0 | 1));
                if (x22 != 0) goto loc_14d2dfc;
                goto loc_14d2e0c;
            }
            auto call_53_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_d8 = (int64_t)(x22);
            local_e0 = (int64_t)(call_53_1);
            local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_53_1);
            loc_14d2dfc:
            memcpy@plt(x23, x21, x22);
            loc_14d2e0c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        local_68 = 0;
        local_70 = 0;
        local_50 = 0;
        local_58 = 0;
        local_68 = 4;
        local_50 = 4;
        local_78 = 0;
        local_60 = 0;
        if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) {
            local_18 = (int64_t)((&local_50 | 1));
            local_20 = (int64_t)((&local_b8 | 1));
            x9 = 0;
            x10 = 0;
            x11 = 4;
            x21 = (int64_t)((&local_d0 | 1));
            x26 = (int64_t)((&local_80 | 1));
            x27 = (int64_t)((&local_68 | 1));
            x28 = (int64_t)((&local_38 | 1));
            loc_14d2eac:
            x8 = (int64_t)(((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
            x9 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x27 : x9));
            x10 = (int64_t)((((((int32_t)x11) & 1) == 0) ? ((uint64_t)((((int32_t)x11) & 254)) >> 1) : x10));
            x22 = (int64_t)(((((local_d0) & 1) == 0) ? x21 : local_e0));
            if (x10 != 0) {
                if (x8 != 0) {
                    x11 = (int64_t)(x22);
                    x12 = (int64_t)((x22 + x8));
                    loc_14d2ee8: // loop header
                    x13 = (int64_t)(*(uint8_t*)(x11));
                    x14 = (int64_t)(x10);
                    x15 = (int64_t)(x9);
                    loc_14d2ef4: // loop header
                    bool cond_63 = (((int32_t)x13) == ((int32_t)(*(uint8_t*)(x15))));
                    x15 = (int64_t)((x15 + 0x1));
                    if (!cond_63) {
                        x14 = (int64_t)((x14 - 1));
                        if (x14 != 0) goto loc_14d2ef4;
                        x11 = (int64_t)((x11 + 1));
                        if (x11 != x12) goto loc_14d2ee8;
                        goto loc_14d3368;
                    }
                    if (x11 != x12) {
                        x19 = (int64_t)((x11 - x22));
                        if (x19 != -1) {
                            local_38 = 0;
                            local_40 = 0;
                            local_48 = 0;
                            x23 = (int64_t)((((uint64_t)(x8) < (uint64_t)(x19)) ? x8 : x19));
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_14d3598;
                            if ((uint64_t)(x23) < (uint64_t)(23)) {
                                local_38 = (int64_t)(((int32_t)((x23 << 1))));
                                x24 = (int64_t)(x28);
                                if (x23 != 0) goto loc_14d2f80;
                                goto loc_14d2f90;
                            }
                            auto call_73_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                            local_38 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                            x24 = (int64_t)(call_73_1);
                            loc_14d2f80:
                            memcpy@plt(x24, x22, x23);
                            loc_14d2f90:
                            auto v75_1 = ((((((local_d0) & 1) != 0) ? (local_e0 + x19) : (((char*)(&local_d0) + x19) + 1)) + 1) - ((((local_d0) & 1) == 0) ? x21 : local_e0));
                            *(uint8_t*)((char*)(x24) + x23) = 0;
                            x8 = (int64_t)(local_d0);
                            x9 = (int64_t)(local_e0);
                            x10 = (int64_t)(((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
                            x11 = (int64_t)(v75_1);
                            if (((((((x8) & 1) != 0) ? (x9 + x19) : (((char*)(&x8) + x19) + 1)) + 1) - ((((x8) & 1) == 0) ? x21 : x9)) != 0) {
                                int64_t prev_x9_76 = x9;
                                x9 = (int64_t)((((uint64_t)(x10) < (uint64_t)(x11)) ? x10 : x11));
                                x22 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x21 : prev_x9_76));
                                x23 = (int64_t)((x10 - (((uint64_t)(x10) < (uint64_t)(x11)) ? x10 : x11)));
                                if ((x10 - x9) != 0) {
                                    memmove@plt(x22, (x22 + x9), x23);
                                    x8 = (int64_t)(local_d0);
                                }
                                if ((((int32_t)x8) & 1) == 0) {
                                    local_d0 = (int64_t)(((int32_t)((x23 << 1))));
                                } else {
                                    local_d8 = (int64_t)(x23);
                                }
                                *(uint8_t*)((char*)(x22) + x23) = 0;
                            }
                            auto v82_1 = (((uint64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40)) > (uint64_t)(2)) ? 2 : ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            x19 = (int64_t)(local_38);
                            x22 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            if (v82_1 != 0) {
                                auto call_83_1 = memcmp@plt((((((int32_t)x19) & 1) == 0) ? x28 : local_48), "..");
                                x0 = (int64_t)(call_83_1);
                                if (((int32_t)(((nzcv & 6u) == 2u))) == ((int32_t)(((uint64_t)(x22) > (uint64_t)(1))))) goto loc_14d312c;
                                if (((int32_t)x0) != 0) goto loc_14d312c;
                                loc_14d3060: // loop header
                                auto v85_1 = ((((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) ? (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) - 2) : (~0));
                                x8 = (int64_t)(v85_1);
                                x19 = (int64_t)(((((local_80) & 1) == 0) ? x26 : local_90));
                                x22 = (int64_t)(((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70));
                                x23 = (int64_t)(((((local_68) & 1) == 0) ? x27 : local_78));
                                x24 = (int64_t)(((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
                                if (x22 != 0) {
                                    x25 = (int64_t)((((uint64_t)(x24) <= (uint64_t)(x8)) ? x24 : (x8 + 1)));
                                    if (x25 != 0) {
                                        do {
                                            auto call_87_1 = memchr@plt(x23, *(uint8_t*)((char*)((x19 + x25)) - 0x1), x22);
                                            x20 = (int64_t)((x19 + x25));
                                            if (call_87_1 != 0) goto loc_14d3334;
                                            x25 = (int64_t)((x25 - 1));
                                        } while (x25 != 0);
                                    }
                                }
                                x8 = 0xffffffffffffffff;
                                loc_14d30d0: // loop header
                                local_b8 = 0;
                                local_c0 = 0;
                                local_c8 = 0;
                                int64_t prev_x8_90 = x8;
                                x8 = (int64_t)((x24 - (x8 + 1)));
                                x9 = (int64_t)((x24 - (prev_x8_90 + 1)));
                                x25 = (int64_t)((prev_x8_90 + 1));
                                if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14d35a0;
                                x22 = (int64_t)((((uint64_t)(x8) < (uint64_t)((x9 - 1))) ? x8 : (x9 - 1)));
                                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d35a8;
                                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_14d3198;
                                local_b8 = (int64_t)(((int32_t)((x22 << 1))));
                                if (x22 != 0) goto loc_14d31b8;
                                goto loc_14d31c8;
                            }
                            if (((int32_t)(((nzcv & 6u) == 2u))) != ((int32_t)(((uint64_t)(x22) > (uint64_t)(1))))) goto loc_14d3060;
                            loc_14d312c:
                            if (x22 != 0) {
                                x8 = (int64_t)((((((int32_t)x19) & 1) == 0) ? x28 : local_48));
                                if (x22 == 1) {
                                    if (((int32_t)(*(uint8_t*)(x8))) == 46) goto loc_14d3300;
                                }
                                sub_6b2350(&local_38, local_2c, /* sret_x8= */ &local_b8);
                                sub_60fb50(&local_80, ((((local_b8) & 1) == 0) ? local_20 : local_c8), ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
                                if (((local_b8) & 1) == 0) goto loc_14d3358;
                                operator_delete@plt(local_c8);
                                goto loc_14d3358;
                            }
                            if (((local_80) & 1) == 0) {
                                local_80 = 2;
                                x8 = (int64_t)(x26);
                            } else {
                                local_88 = 1;
                                x8 = (int64_t)(local_90);
                            }
                            *(uint8_t*)((char*)(x8) + 0x1) = 0;
                            *(uint8_t*)(x8) = ((int32_t)(local_2c));
                            loc_14d3358:
                            x19 = 2;
                            if (((local_38) & 1) != 0) goto loc_14d330c;
                            goto loc_14d3314;
                        }
                    }
                }
            }
        }
        loc_14d3368:
        sub_655b84(&local_a0, &local_80, /* sret_x8= */ &local_38);
        auto call_132_2 = sub_60fb50(&local_38, ((((local_d0) & 1) == 0) ? (&local_d0 | 1) : local_e0), ((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
        *(int64_t*)((char*)(&local_b8) + 0x7) = *(int64_t*)((char*)(call_132_2) + 0x8);
        local_b8 = (int64_t)(*(int64_t*)((char*)(call_132_2) + 0x1));
        *(int64_t*)(call_132_2) = 0;
        *(int64_t*)((char*)(call_132_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_132_2) + 0x10) = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(call_132_2) + 0x10));
        x20 = (int64_t)(*(uint8_t*)(call_132_2));
        x21 = (int64_t)(&local_b8);
        if (((local_80) & 1) == 0) {
            local_80 = 0;
        } else {
            *(uint8_t*)(local_90) = 0;
            local_88 = 0;
        }
        auto call_135_1 = sub_5c4644(&local_80, 0);
        local_80 = (int64_t)(((int32_t)x20));
        local_b8 = 0;
        local_88 = (int64_t)(*(int64_t*)((char*)(x21) + 0x7));
        local_90 = (int64_t)(x19);
        *(int64_t*)((char*)(x21) + 0x7) = 0;
        x0 = (int64_t)(call_135_1);
        if (((local_38) & 1) != 0) {
            auto call_136_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_136_1);
        }
        x19 = (int64_t)((&local_80 | 1));
        if (((int32_t)(local_2c)) == 47) {
            x21 = 47;
            loc_14d3438:
            x20 = (int64_t)(((((local_80) & 1) == 0) ? x19 : local_90));
            if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) {
                auto call_141_1 = memchr@plt(x20, 92);
                x0 = (int64_t)(call_141_1);
                x8 = (int64_t)(((call_141_1 != 0) ? (call_141_1 - x20) : (~0)));
                if (((int32_t)(((x0 != 0) ? (x0 - x20) : (~0)))) != -1) goto loc_14d3434;
                goto loc_14d34e0;
            }
            x8 = 0xffffffffffffffff;
            if (x8 != -1) goto loc_14d3434;
            goto loc_14d34e0;
        }
        x21 = 92;
        loc_14d3494:
        x20 = (int64_t)(((((local_80) & 1) == 0) ? x19 : local_90));
        if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) {
            auto call_148_1 = memchr@plt(x20, 47);
            x0 = (int64_t)(call_148_1);
            x8 = (int64_t)(((call_148_1 != 0) ? (call_148_1 - x20) : (~0)));
            if (((int32_t)(((x0 != 0) ? (x0 - x20) : (~0)))) != -1) goto loc_14d3490;
            goto loc_14d34e0;
        }
        x8 = 0xffffffffffffffff;
        if (x8 != -1) goto loc_14d3490;
        loc_14d34e0:
        local_80 = 0;
        local_88 = 0;
        *(int64_t*)((char*)(x22) + 0x10) = local_90;
        *(__int128*)(x22) = *(__int128*)(&local_80);
        local_90 = 0;
        if (((local_50) & 1) != 0) {
            auto call_152_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_152_1);
        }
        if (((local_68) & 1) == 0) {
            if (((local_d0) & 1) != 0) goto loc_14d3574;
            loc_14d351c: // loop header
            if (((local_80) & 1) != 0) goto loc_14d3584;
            loc_14d3524: // loop header
            if (((local_a0) & 1) != 0) {
                loc_14d352c: // loop header
                auto call_157_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_157_1);
            }
            loc_14d3534: // loop header
            return x0;
        }
        auto call_160_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_160_1);
        if (((local_d0) & 1) == 0) goto loc_14d351c;
        loc_14d3574:
        auto call_161_1 = operator_delete@plt(local_e0);
        x0 = (int64_t)(call_161_1);
        if (((local_80) & 1) == 0) goto loc_14d3524;
        loc_14d3584:
        auto call_162_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_162_1);
        if (((local_a0) & 1) != 0) goto loc_14d352c;
        goto loc_14d3534;
        loc_14d2c20:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x22 << 1)));
                x26 = (int64_t)((sret_x8 + 0x1));
                if (x22 != 0) goto loc_14d2d08;
                goto loc_14d2d18;
            }
            auto call_37_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x22;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_37_1;
            *(int64_t*)(sret_x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_37_1);
            loc_14d2d08:
            auto call_38_1 = memcpy@plt(x26, x23, x22);
            x0 = (int64_t)(call_38_1);
            loc_14d2d18:
            *(uint8_t*)((char*)(x26) + x22) = 0;
            if (((local_80) & 1) != 0) {
                goto loc_14d3584;
            }
            goto loc_14d3524;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_14d2ea4: // loop header
        x9 = (int64_t)(local_78);
        x10 = (int64_t)(local_70);
        x11 = (int64_t)(local_68);
        goto loc_14d2eac;
        loc_14d3198:
        auto call_101_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_c0 = (int64_t)(x22);
        local_c8 = (int64_t)(call_101_1);
        local_b8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_101_1);
        loc_14d31b8:
        memcpy@plt(x23, (x19 + x25), x22);
        loc_14d31c8:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        auto v103_1 = (((uint64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58)) < (uint64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0))) ? ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58) : ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
        x8 = (int64_t)(local_b8);
        x11 = (int64_t)(local_58);
        x19 = (int64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
        x22 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        x23 = (int64_t)(((((local_50) & 1) == 0) ? local_18 : local_60));
        if (v103_1 != 0) {
            auto call_104_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? local_20 : local_c8), x23);
            if (((int32_t)(call_104_1)) != 0) goto loc_14d324c;
        }
        if (x19 == x22) {
            sub_60fb50(&local_80, x23, x22);
            sub_6363d8(&local_80, local_2c);
        } else {
            loc_14d324c:
            x8 = (int64_t)(local_80);
            if (((x8) & 1) == 0) {
                x9 = (int64_t)(((&local_80 | 1) + x25));
                x10 = (int64_t)(((&local_80 | 1) + ((uint64_t)(x8) >> 1)));
                x11 = (int64_t)(x26);
                x19 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x9 = (int64_t)((x11 + x25));
                x10 = (int64_t)((x11 + x19));
            }
            int64_t prev_x11_112 = x11;
            x11 = (int64_t)((x9 - x11));
            x12 = (int64_t)((x19 - (x9 - prev_x11_112)));
            if ((uint64_t)((x19 - x11)) < (uint64_t)(0)) goto loc_14d35b4;
            x9 = (int64_t)((x10 - x9));
            if (x9 != 0) {
                x22 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : local_90));
                x23 = (int64_t)((((uint64_t)(x12) < (uint64_t)(x9)) ? x12 : x9));
                if ((x12 - x23) != 0) {
                    memmove@plt((x22 + x11), ((x22 + x11) + x23));
                    x8 = (int64_t)(local_80);
                }
                x9 = (int64_t)((x19 - x23));
                if ((((int32_t)x8) & 1) == 0) {
                    local_80 = (int64_t)(((int32_t)((x9 << 1))));
                } else {
                    local_88 = (int64_t)(x9);
                }
                *(uint8_t*)((char*)(x22) + x9) = 0;
            }
        }
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        loc_14d3300:
        x19 = 0;
        if (((local_38) & 1) != 0) {
            loc_14d330c: // loop header
            operator_delete@plt(local_48);
        }
        loc_14d3314: // loop header
        if (((int32_t)x19) == 0) {
            if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) goto loc_14d2ea4;
        }
        goto loc_14d3368;
        loc_14d3334:
        x8 = (int64_t)(((x20 - 1) - x19));
        goto loc_14d30d0;
        loc_14d3434: // loop header
        *(uint8_t*)((char*)(x20) + ((int64_t)(int32_t)(((int32_t)x8)))) = ((int32_t)x21);
        goto loc_14d3438;
        loc_14d3490: // loop header
        *(uint8_t*)((char*)(x20) + ((int64_t)(int32_t)(((int32_t)x8)))) = ((int32_t)x21);
        goto loc_14d3494;
        loc_14d3598:
        throw_length_error_0x5ac64c(&local_38);
        loc_14d35a0:
        throw_length_error_0x6aab58(&local_b8);
        loc_14d35a8:
        throw_length_error_0x5ac64c(&local_b8);
        loc_14d35b4:
        throw_length_error_0x6aab58(&local_80);
        loc_14d35bc:
        throw_length_error_0x5ac64c(&local_80);
        loc_14d35c4:
        throw_length_error_0x5ac64c(&local_d0);
        // 0x14d2a30..0x14d36f8: 818 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 203 basic blocks (10 unwind)
    }

    // helper @ 0x14d4ea4 (328 bytes, 82 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d4ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(v0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (x8 != 0) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(x8);
            do {
                if (((int32_t)(*(uint8_t*)((char*)((x20 + x10)) - 0x1))) == 92) goto loc_14d4f08;
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
            x10 = -1;
            goto loc_14d4f14;
        }
        x9 = -1;
        x10 = -1;
        loc_14d4f40:
        x9 = (int64_t)(((((int32_t)x10) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)x10)));
        if (((int32_t)(x9)) != -1) {
            if ((((int32_t)x1) & 1) != 0) {
                x9 = (int64_t)((((int32_t)x9) + 1));
            }
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x21 = (int64_t)((((uint64_t)(x8) < (uint64_t)(((int32_t)(x9)))) ? x8 : ((int32_t)(x9))));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14d4fe4;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14d4f9c;
            *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x21 != 0) goto loc_14d4fbc;
            goto loc_14d4fcc;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)((sret_x8 + 1));
        loc_14d4fd0:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_14d4f08:
        x10 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)x10)))) - 1))) - ((int32_t)x20)));
        loc_14d4f14: // loop header
        if (((int32_t)(*(uint8_t*)((char*)((x20 + x9)) - 0x1))) != 47) {
            x9 = (int64_t)((x9 - 1));
            if (x9 != 0) goto loc_14d4f14;
            x9 = -1;
            goto loc_14d4f40;
        }
        x9 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)x9)))) - 1))) - ((int32_t)x20)));
        goto loc_14d4f40;
        loc_14d4f9c:
        auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_19_1;
        *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_19_1);
        loc_14d4fbc:
        auto call_20_1 = memcpy@plt(x19, x20, x21);
        x0 = (int64_t)(call_20_1);
        loc_14d4fcc:
        x8 = (int64_t)((x19 + x21));
        goto loc_14d4fd0;
        loc_14d4fe4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14d4ea4..0x14d4fec: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x14edd5c (164 bytes, 41 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14eddf0:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14eddf0;
                *(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c))) + 1)));
                x0 = 1;
                goto loc_14eddf0;
            }
        }
        x0 = 0;
        goto loc_14eddf0;
        // 0x14edd5c..0x14ede00: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14edf18 (160 bytes, 40 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edf18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14edfa8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14edfa8;
                *(int64_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x10) = arg2;
                x0 = 1;
                goto loc_14edfa8;
            }
        }
        x0 = 0;
        goto loc_14edfa8;
        // 0x14edf18..0x14edfb8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee124 (180 bytes, 45 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee1c8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee1c8;
                auto v4_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) | 0x10000000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) & 0xefffffff))));
                *(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c) = ((int32_t)(v4_1));
                x0 = 1;
                goto loc_14ee1c8;
            }
        }
        x0 = 0;
        goto loc_14ee1c8;
        // 0x14ee124..0x14ee1d8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1523938 (100 bytes, 25 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2599b10));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x2599b10) = call_1_1;
            auto call_1_2 = sub_152282c();
            call_1_1->vfunc_8("MemoryImage", call_1_2, g_data_0x1523a00);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2599b10));
        }
        return x0;
        // 0x1523938..0x152399c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x15441f4 (228 bytes, 57 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15441f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1544264;
            }
        }
        x19 = 0;
        loc_1544264:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x0 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x15441f4..0x15442d8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x15488f0 (448 bytes, 112 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15488f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x23, arg0, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x24 = (int64_t)(call_4_1);
                        goto loc_154898c;
                    }
                }
                x24 = 0;
                loc_154898c:
                auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_6_1);
                if (x24 != 0) {
                    if (x24 == arg2) goto loc_1548a58;
                }
                RtObjectIdMgr_LookupHandle_0x14f39cc(x23, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8(arg0, sp);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_12_3);
        }
        if (arg2 != 0) {
            auto call_14_1 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)x22));
            x0 = (int64_t)(call_14_1);
            if (x0 != 0) {
                sub_14edb24(x0, arg2, ((int32_t)x20), 0, 0, /* sret_x8= */ sp);
            } else {
                RtWeakPtr_InitNull_0x14d90dc(sp);
            }
            sub_14d91c8(arg0, sp);
            auto call_17_2 = RtWeakPtr_Reset_0x14d9154(sp);
            *(uint8_t*)((char*)(arg0) + 0x8) = 1;
            x0 = (int64_t)(call_17_2);
        }
        loc_1548a58:
        return x0;
        // 0x15488f0..0x1548ab0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x1640eb8 (208 bytes, 52 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1640d3c();
        auto call_0_2 = sub_152282c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1640d3c();
        *(int64_t*)((char*)(call_0_3) + 0x50) = g_data_0x1640f90;
        auto call_0_4 = sub_1640d3c();
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d8934(call_0_5, "I");
        auto call_0_7 = sub_14d8788();
        sub_14d89c4(call_0_7, ((int32_t)(((int32_t)(call_0_6)))));
        auto call_0_9 = sub_14d8788();
        sub_14d896c(call_0_9, ((int32_t)(((int32_t)(call_0_6)))));
        x19 = (int64_t)(((int32_t)(call_0_6)));
        x20 = (int64_t)(call_0_4);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1640eb8..0x1640f88: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16454f4 (388 bytes, 97 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16454f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_14d78f4(arg2, /* sret_x8= */ sp);
        x8 = (int64_t)((sp | 1));
        x9 = (int64_t)(local_0);
        x11 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x20 = (int64_t)(arg0);
        if (((int32_t)(((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_8))) >= 1) {
            x10 = 0;
            x11 = (int64_t)((x11 & 0xffffffff));
            x12 = 92;
            do {
                x9 = (int64_t)((((((int32_t)x9) & 1) == 0) ? x8 : local_10));
                if (((int32_t)(*(uint8_t*)((char*)(x9) + x10))) == 47) {
                    *(uint8_t*)((char*)(x9) + x10) = ((int32_t)x12);
                }
                x9 = (int64_t)(local_0);
                x10 = (int64_t)((x10 + 1));
            } while (x11 != x10);
        }
        auto call_5_1 = EA_StdC_FNV64_String8@plt(((((int32_t)((((int32_t)x9) & 1))) == 0) ? x8 : local_10), 0xcbf29ce484222325, 0);
        x0 = (int64_t)(call_5_1);
        x9 = (int64_t)(*(int64_t*)((arg0 + 0x40)));
        x20 = (int64_t)((arg0 + 0x40));
        if (x9 != 0) {
            x8 = (int64_t)(x20);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x0)) ? x8 : x9));
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x0)) ? (x9 + 8) : x9)));
            } while (x9 != 0);
            if (x8 != x20) {
                if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) goto loc_16455f8;
            }
        }
        x20 = 0;
        if (((local_0) & 1) == 0) {
        } else {
            loc_1645624:
            operator_delete@plt(local_10);
        }
        do {
            return x20;
            loc_16455f8:
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
            if (arg1 != 0) {
                auto vcall_13_1 = x20->vfunc_4(arg1);
                x20 = (int64_t)(((((vcall_13_1) & 1) != 0) ? x20 : 0));
            }
        } while (((local_0) & 1) == 0);
        goto loc_1645624;
        // 0x16454f4..0x1645678: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x164a5dc (2704 bytes, 676 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164a5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        local_20 = (int64_t)(arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        sub_164ef04(arg1, &local_d0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        local_d0 = 0x100;
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_d0) + 8));
        local_100 = 0;
        *(__int128*)(&local_e0) = 0.0;
        *(__int128*)(&local_f0) = 0.0;
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto v0_5 = ((*(int64_t*)((char*)(((arg3 == 0) ? &local_d0 : arg3)) + 0x10) == 0) ? (arg0 + 208) : (*(int64_t*)((char*)(((arg3 == 0) ? &local_d0 : arg3)) + 0x10) + 120));
        auto v0_6 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        local_10 = (int64_t)((arg0 + 208));
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(((arg3 == 0) ? &local_d0 : arg3));
        x22 = (int64_t)(v0_5);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg0);
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x26 = (int64_t)(v0_6);
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(((char*)(&local_d0) + 8));
        if (x26 != 0) {
            auto call_1_1 = memchr@plt(x25, 124, x26);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(((call_1_1 != 0) ? (call_1_1 - x25) : (~0)));
        } else {
            x8 = 0xffffffffffffffff;
        }
        if (((int32_t)x8) != -1) {
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            x19 = (int64_t)((x8 << 32));
            x21 = (int64_t)(((int64_t)(((x8 << 32) + 0x100000000)) >> 32));
            x26 = (int64_t)((x26 - ((int64_t)(((x8 << 32) + 0x100000000)) >> 32)));
            if ((uint64_t)((x26 - ((int64_t)((x19 + 0x100000000)) >> 32))) < (uint64_t)(0)) goto loc_164ae84;
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_164ae90;
            x22 = (int64_t)(x27);
            if ((uint64_t)(x26) >= (uint64_t)(23)) goto loc_164a744;
            local_80 = (int64_t)(((int32_t)((x26 << 1))));
            x27 = (int64_t)((&local_80 | 1));
            if (x26 != 0) goto loc_164a76c;
            goto loc_164a77c;
        }
        if (&local_b0 != arg2) {
            auto call_10_1 = sub_5afa28(&local_b0, x25, x26);
            x0 = (int64_t)(call_10_1);
        }
        loc_164a8b4:
        *(__int128*)(&local_90) = 0.0;
        *(__int128*)(&local_a0) = 0.0;
        *(__int128*)(&local_80) = 0.0;
        x19 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x3));
        if (((int32_t)(x19)) != 0) {
            x9 = (int64_t)(local_20);
            if (x9 != 0) {
                *(uint8_t*)(x9) = 1;
            }
            if (((int32_t)(*(uint8_t*)(x20))) != 0) goto loc_164adf4;
            loc_164a8e0: // loop header
            x8 = (int64_t)(local_b0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_b8) == 0) goto loc_164a9c0;
            x23 = (int64_t)((&local_b0 | 1));
            if (((int32_t)(*(uint8_t*)((((((int32_t)x8) & 1) == 0) ? x23 : local_c0)))) != 33) goto loc_164a9c0;
            auto call_35_1 = operator_new@plt(344);
            sub_150a278(call_35_1, *(int64_t*)(0x2599998));
            *(int32_t*)((char*)(call_35_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_35_1) + 0x18))) | 128)));
            x22 = (int64_t)(call_35_1);
            if (((int32_t)x19) != 0) goto loc_164ac8c;
            sub_5afa28((x22 + 48), ((((local_b0) & 1) == 0) ? x23 : local_c0), ((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            goto loc_164ac8c;
        }
        pthread_mutex_lock@plt((*(int64_t*)(0x2599998) + 300));
        sub_14cf18c(&local_b0, /* sret_x8= */ &local_68);
        sub_14cf18c((x20 + 32), /* sret_x8= */ &local_50);
        local_110 = 0;
        local_118 = 0;
        local_120 = 0;
        x23 = (int64_t)((*(int64_t*)(0x2599998) + 300));
        if (((local_68) & 1) == 0) {
            local_120 = (int64_t)(local_78);
            *(__int128*)(&local_110) = *(__int128*)(&local_68);
        } else {
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_164aea4;
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_110 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_110 | 1));
                if (x24 != 0) goto loc_164aa80;
                goto loc_164aa90;
            }
            auto call_45_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_118 = (int64_t)(x24);
            local_120 = (int64_t)(call_45_1);
            local_110 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_45_1);
            loc_164aa80:
            memcpy@plt(x26, x25, x24);
            loc_164aa90:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        local_128 = 0;
        local_130 = 0;
        local_138 = 0;
        x24 = (int64_t)(((char*)(&local_110) + 24));
        if (((local_50) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = local_60;
            *(__int128*)(x24) = *(__int128*)(&local_50);
            if (((local_80) & 1) != 0) goto loc_164ab44;
            loc_164aac4: // loop header
            local_80 = 0;
            goto loc_164ab50;
        }
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            x21 = (int64_t)(x27);
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_128 = (int64_t)(((int32_t)((x25 << 1))));
                x27 = (int64_t)((x24 + 1));
                if (x25 != 0) goto loc_164ab24;
                goto loc_164ab34;
            }
            auto call_55_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_130 = (int64_t)(x25);
            local_138 = (int64_t)(call_55_1);
            local_128 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(call_55_1);
            x28 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_164ab24:
            memcpy@plt(x27, x26, x25);
            loc_164ab34:
            *(uint8_t*)((char*)(x27) + x25) = 0;
            x27 = (int64_t)(x21);
            if (((local_80) & 1) == 0) goto loc_164aac4;
            loc_164ab44:
            *(uint8_t*)(local_90) = 0;
            local_88 = 0;
            loc_164ab50:
            sub_5c4644(&local_80, 0);
            local_110 = 0;
            local_118 = 0;
            local_90 = (int64_t)(local_120);
            *(__int128*)(&local_80) = *(__int128*)(&local_110);
            local_120 = 0;
            x25 = (int64_t)(((char*)(&local_80) + 24));
            if (((local_98) & 1) == 0) {
                local_98 = 0;
            } else {
                *(uint8_t*)(local_a8) = 0;
                local_a0 = 0;
            }
            sub_5c4644(x25, 0);
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)(x24) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x24);
            if (((local_110) & 1) != 0) {
                operator_delete@plt(local_120);
            }
            auto call_64_1 = sub_1650654(x22, &local_80);
            x0 = (int64_t)(call_64_1);
            if ((x22 + 8) != x0) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    *(uint8_t*)(x8) = 0;
                }
                sub_164ef04(local_18, (x0 + 80), (x22 == local_10));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                pthread_mutex_unlock@plt(x23);
                goto loc_164adf4;
            }
            x9 = (int64_t)(local_20);
            if (x9 != 0) {
                *(uint8_t*)(x9) = 1;
            }
            x21 = (int64_t)(*(uint8_t*)(x20));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_78_1 = pthread_mutex_unlock@plt(x23);
            x0 = (int64_t)(call_78_1);
            if (((int32_t)x21) == 0) {
                goto loc_164a8e0;
            }
            loc_164adf4:
            if (((local_98) & 1) == 0) {
                if (((local_80) & 1) != 0) goto loc_164ae6c;
                loc_164ae04: // loop header
                if (((local_b0) & 1) != 0) {
                    loc_164ae0c: // loop header
                    operator_delete@plt(local_c0);
                }
                loc_164ae14: // loop header
                if (((local_f0) & 1) != 0) {
                    operator_delete@plt(local_100);
                }
                auto call_100_1 = RtWeakPtr_Reset_0x14d9154(x28);
                x0 = (int64_t)(call_100_1);
                return x0;
            }
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_164ae04;
            loc_164ae6c:
            operator_delete@plt(local_90);
            if (((local_b0) & 1) != 0) goto loc_164ae0c;
            goto loc_164ae14;
        }
        throw_length_error_0x5ac64c(x24);
        loc_164a744:
        auto call_11_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
        local_80 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
        x27 = (int64_t)(call_11_1);
        x28 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
        loc_164a76c:
        memcpy@plt(x27, (x25 + x21), x26);
        loc_164a77c:
        *(uint8_t*)((char*)(x27) + x26) = 0;
        auto call_13_1 = sub_1640d3c();
        auto call_13_2 = sub_1644e7c(arg0, call_13_1, &local_80);
        x24 = (int64_t)(call_13_2);
        x27 = (int64_t)(x22);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (x24 != 0) {
            auto call_16_1 = sub_164cf78(x24);
            if (call_16_1 != 0) {
                sub_14d90fc(&local_80, (x24 + 32));
                sub_164ef04(local_18, &local_80, 0);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                if (((local_b0) & 1) != 0) goto loc_164ae0c;
                goto loc_164ae14;
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto v19_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)((((uint64_t)(v19_1) < (uint64_t)(((int64_t)(x19) >> 32))) ? v19_1 : ((int64_t)(x19) >> 32)));
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_80 | 1));
                if (x23 != 0) goto loc_164a868;
                goto loc_164a878;
            }
            auto call_23_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_23_1);
            x26 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            loc_164a868:
            memcpy@plt(x25, x24, x23);
            loc_164a878:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            if (((local_b0) & 1) == 0) {
                local_b0 = 0;
            } else {
                *(uint8_t*)(local_c0) = 0;
                local_b8 = 0;
            }
            auto call_28_1 = sub_5c4644(&local_b0, 0);
            local_c0 = (int64_t)(local_90);
            *(__int128*)(&local_b0) = *(__int128*)(&local_80);
            x0 = (int64_t)(call_28_1);
            goto loc_164a8b4;
        }
        throw_length_error_0x5ac64c(&local_80);
        loc_164a9c0:
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2))) != 0) {
            auto call_40_1 = operator_new@plt(344);
            sub_150a278(call_40_1, *(int64_t*)(0x2599998));
            *(int32_t*)((char*)(call_40_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_40_1) + 0x18))) | 128)));
            *(int64_t*)((char*)(call_40_1) + 0x48) = *(int64_t*)((char*)(x20) + 0x18);
            sub_5afa28((call_40_1 + 48), ((((local_b0) & 1) == 0) ? (&local_b0 | 1) : local_c0), ((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            x22 = (int64_t)(call_40_1);
        } else {
            auto call_80_1 = sub_164f048(x0, &local_b0, 0, *(uint8_t*)((char*)(x20) + 0x1));
            x22 = (int64_t)(call_80_1);
            if (x22 == 0) goto loc_164adf4;
        }
        loc_164ac8c:
        auto call_81_1 = RtObjectIdMgr_GetInstance_0x14d925c((x20 + 8));
        x23 = (int64_t)((x20 + 8));
        if (((call_81_1) & 1) != 0) {
            auto call_82_1 = RtWeakPtr_GetTableId_0x14d9178(x23);
            x0 = (int64_t)(call_82_1);
            if (((int32_t)(x0)) != 8196) goto loc_164ad10;
            sub_164b7a4(x0, local_18, x22, x23, 1, /* sret_x8= */ &local_48);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            if (((int32_t)x19) != 0) goto loc_164adf4;
            goto loc_164ad34;
        }
        auto call_85_1 = RtWeakPtr_InitNull_0x14d90dc(&local_110);
        sub_164b7a4(call_85_1, local_18, x22, &local_110, 3, /* sret_x8= */ &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_110);
        if (((int32_t)x19) == 0) {
            loc_164ad34:
            sub_14d90fc(&local_30, local_18);
            local_50 = (int64_t)(&local_80);
            auto call_88_2 = sub_165091c(local_28, &local_68, &local_80, /* sret_x8= */ &local_80);
            x8 = (int64_t)(*(int64_t*)(call_88_2));
            x21 = (int64_t)(call_88_2);
            if (x8 == 0) {
                sub_1650b78(local_28, g_data_0x1c56159, &local_50, &local_108, /* sret_x8= */ &local_110);
                *(int64_t*)(local_110) = 0;
                *(int64_t*)((char*)(local_110) + 0x8) = 0;
                *(int64_t*)((char*)(local_110) + 0x10) = local_68;
                *(int64_t*)(x21) = local_110;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x19)));
                if (x8 != 0) {
                    *(int64_t*)(x19) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(x19) + 0x8));
                *(int64_t*)((char*)(x19) + 0x10) = (*(int64_t*)((char*)(x19) + 0x10) + 1);
                x8 = (int64_t)(local_110);
            }
            sub_14d91c8((x8 + 80), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (local_28 == local_10) {
                *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x18))) | 0x400)));
            }
        }
        goto loc_164adf4;
        loc_164ad10:
        sub_164b7a4(x0, local_18, x22, x23, 2, /* sret_x8= */ &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((int32_t)x19) != 0) goto loc_164adf4;
        goto loc_164ad34;
        loc_164ae84:
        throw_length_error_0x6aab58(&local_80);
        loc_164ae90:
        throw_length_error_0x5ac64c(&local_80);
        loc_164aea4:
        throw_length_error_0x5ac64c(&local_110);
        // 0x164a5dc..0x164b06c: 676 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 40 stack-frame save/restore/adjust; 158 basic blocks (19 unwind)
    }

    // helper @ 0x164b7a4 (984 bytes, 246 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164b7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg4)));
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            sub_164ef04(arg1, &local_10, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        if (arg2 != 0) {
            sub_14d90fc(&local_8, (arg2 + 8));
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x23 = (int64_t)((arg2 + 8));
            if ((((int32_t)(((int32_t)(call_3_2)))) & 1) == 0) goto loc_164b864;
        }
        loc_164b830: // loop header
        auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_4_1);
        loc_164b838: // loop header
        return x0;
        loc_164b864:
        if (((int32_t)x24) != 3) {
            if (((int32_t)x24) == 2) goto loc_164b9a0;
            if (((int32_t)x24) != 1) goto loc_164b830;
            auto call_10_1 = sub_14d9184(arg3);
            auto call_10_2 = sub_14d91a0(arg3);
            sub_14d9108(sret_x8, 8198, ((int32_t)(((int32_t)(call_10_1)))), ((int32_t)(call_10_2)));
            auto call_10_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_4, sret_x8, /* sret_x8= */ &local_10);
            auto call_10_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_10_4);
            if (((call_10_6) & 1) == 0) {
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 != 0) {
                    sub_14edf18(x0, &local_10, arg2);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_13_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_2, sret_x8, /* sret_x8= */ &local_10);
            auto call_13_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_13_2);
            if (((call_13_4) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    sub_14edfb8(x0, &local_10, 0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
            auto call_16_3 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
            x0 = (int64_t)(call_16_3);
            if (arg1 == 0) goto loc_164b838;
            auto call_17_1 = sub_164ef04(arg1, sret_x8, 0);
            x0 = (int64_t)(call_17_1);
            goto loc_164b838;
        }
        auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_18_1, 8200);
        x0 = (int64_t)(call_18_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        sub_14d91c8((arg2 + 16), &local_10);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_23_4);
        if (arg1 == 0) goto loc_164b838;
        auto call_24_1 = sub_164ef04(arg1, sret_x8, 1);
        x0 = (int64_t)(call_24_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) == 0) goto loc_164b838;
        auto call_25_1 = RtWeakPtr_IsNull_0x14d926c(arg1);
        x0 = (int64_t)(call_25_1);
        if (((x0) & 1) != 0) goto loc_164b838;
        auto call_26_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_26_2 = sub_164faec(call_26_1, arg1);
        x0 = (int64_t)(call_26_2);
        if (((x0) & 1) == 0) goto loc_164b838;
        auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, arg1, /* sret_x8= */ &local_10);
        auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_27_1);
        if (((call_27_3) & 1) == 0) {
            auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_28_1)));
            x0 = (int64_t)(call_28_2);
            if (x0 != 0) {
                sub_14ee124(x0, &local_10, 0);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_30_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_30_2, arg1, /* sret_x8= */ &local_10);
        auto call_30_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_30_2);
        if (((call_30_4) & 1) == 0) {
            auto call_31_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_31_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_31_1)));
            x0 = (int64_t)(call_31_2);
            if (x0 != 0) {
                sub_14ec7dc(x0, &local_10);
            }
        }
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_33_1);
        goto loc_164b838;
        loc_164b9a0:
        auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_20_1, 8199);
        x0 = (int64_t)(call_20_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        auto call_35_2 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
        x0 = (int64_t)(call_35_2);
        if (arg1 == 0) goto loc_164b838;
        auto call_36_1 = sub_164ef04(arg1, sret_x8, 0);
        x0 = (int64_t)(call_36_1);
        goto loc_164b838;
        // 0x164b7a4..0x164bb7c: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (12 unwind)
    }

    // helper @ 0x164cf78 (276 bytes, 69 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164cf78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_14d90fc(&local_10, (arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x164cf78..0x164d08c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (4 unwind)
    }

    // helper @ 0x164ef04 (324 bytes, 81 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164ef04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        if (((x21) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
            if (((call_1_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg1, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        sub_14edd5c(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
            if (((call_7_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        auto call_12_1 = RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x21) & 1)));
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x164ef04..0x164f048: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x164f048 (628 bytes, 157 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164f048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x858));
        x23 = (int64_t)(((int32_t)(arg3)));
        x26 = 0x2599998;
        if (x22 != 0) {
            auto call_1_1 = sub_1652038(x22);
            if (((call_1_1) & 1) == 0) goto loc_164f120;
            sub_66f5bc(arg1, ".ptx", /* sret_x8= */ &local_10);
            auto call_2_2 = sub_1657554(x22, &local_10, 0, 1);
            x8 = (int64_t)(((int32_t)(call_2_2)));
            if (((int32_t)(x8)) == -1) goto loc_164f108;
            local_8 = 0;
            auto call_3_1 = sub_1657cd8(x22, ((int32_t)x8), &local_10, &local_8);
            if (((call_3_1) & 1) == 0) goto loc_164f108;
            x22 = 1;
            if (((local_10) & 1) != 0) goto loc_164f114;
            goto loc_164f11c;
        }
        loc_164f120:
        auto vcall_10_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x10)))->vfunc_80(arg1, (((int32_t)x21) & 1), (((int32_t)x23) & 1));
        x24 = (int64_t)(vcall_10_1);
        if (x24 == 0) {
            pthread_mutex_lock@plt((*(int64_t*)(x26) + 340));
            auto call_11_2 = sub_16a3150(arg1, 1, -1);
            x22 = (int64_t)((*(int64_t*)(x26) + 340));
            x25 = (int64_t)(call_11_2);
            if (x25 != 0) {
                auto call_12_1 = operator_new@plt(344);
                sub_150a278(call_12_1, *(int64_t*)(x26));
                x24 = (int64_t)(call_12_1);
                if ((((int32_t)x23) & 1) == 0) {
                    *(int32_t*)((char*)(x24) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x18))) | 128)));
                }
                auto call_14_1 = sub_16a2850(x25);
                auto call_14_2 = sub_16a28b8(x25);
                auto call_14_3 = sub_16a28c0(x25);
                x24->vfunc_22(call_14_1, ((int32_t)(((int32_t)(call_14_2)))), ((int32_t)(call_14_3)), (((int32_t)x21) & 1));
                x0 = (int64_t)((x24 + 48));
                if (x0 != arg1) {
                    auto v15_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v15_1);
                }
                x25->vfunc_1();
                x19 = 1;
                goto loc_164f224;
            }
            x19 = 0;
            x20 = 0;
            x24 = 0;
            loc_164f224:
            pthread_mutex_unlock@plt(x22);
            if ((((int32_t)x19) & 1) == 0) goto loc_164f234;
        }
        x20 = (int64_t)(x24);
        loc_164f234:
        return x20;
        loc_164f108:
        x22 = 0;
        if (((local_10) & 1) != 0) {
            loc_164f114:
            operator_delete@plt(local_20);
        }
        loc_164f11c:
        if (((int32_t)x22) != 0) goto loc_164f234;
        goto loc_164f120;
        // 0x164f048..0x164f2bc: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x164faec (168 bytes, 42 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164faec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        RtObjectIdMgr_LookupHandle_0x14f39cc(arg0, /* sret_x8= */ sp);
        auto call_0_2 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(arg0, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_14ee1d8(x0, sp);
                x19 = (int64_t)(((int32_t)(call_2_1)));
                goto loc_164fb4c;
            }
        }
        x19 = 0;
        loc_164fb4c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return (((int32_t)x19) & 1);
        // 0x164faec..0x164fb94: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1650654 (360 bytes, 90 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_16507bc(arg0, arg1, *(int64_t*)((arg0 + 0x8)), (arg0 + 0x8));
        x19 = (int64_t)((arg0 + 0x8));
        x20 = (int64_t)(call_0_1);
        if (x19 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)((x20 + 0x20));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)(v1_2);
            x25 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
            x26 = (int64_t)(*(uint8_t*)(arg1));
            if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x22 + 1)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_16506f4;
                    goto loc_165079c;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x23)) {
                loc_16506f4:
                if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                    auto call_7_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x22 + 1)), (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650730;
                        goto loc_16507a0;
                    }
                }
                if ((uint64_t)(x23) < (uint64_t)(x24)) {
                    loc_16507a0:
                    return x20;
                }
                loc_1650730:
                auto v11_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
                auto v11_2 = (((((int32_t)(*(uint8_t*)((arg1 + 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x18))) >> 1) : *(int64_t*)((char*)((arg1 + 0x18)) + 0x8));
                x8 = (int64_t)((arg1 + 0x18));
                x9 = (int64_t)((x20 + 0x38));
                x10 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                x11 = (int64_t)(*(uint8_t*)((arg1 + 0x18)));
                x22 = (int64_t)(v11_1);
                x23 = (int64_t)(v11_2);
                if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                    auto call_12_1 = memcmp@plt((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x9 + 1)));
                    x0 = (int64_t)(call_12_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_165079c;
                        goto loc_16507a0;
                    }
                }
                if ((uint64_t)(x23) >= (uint64_t)(x22)) goto loc_16507a0;
            }
        }
        loc_165079c:
        x20 = (int64_t)(arg0);
        goto loc_16507a0;
        // 0x1650654..0x16507bc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x16507bc (352 bytes, 88 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16507bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg2);
        if (x20 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x18)) >> 1) : *(int64_t*)((char*)(x1) + 0x20));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x18))) & 1) == 0) ? (x1 + 25) : *(int64_t*)((char*)(x1) + 0x28));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_3);
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)(v1_2);
            loc_1650818: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
            x25 = (int64_t)(v2_1);
            x26 = (int64_t)((x20 + 0x20));
            x27 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
            if ((((uint64_t)(x23) < (uint64_t)(x25)) ? x23 : x25) != 0) {
                auto call_3_1 = memcmp@plt((((((int32_t)x27) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x26 + 1)), x21);
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650864;
                    goto loc_16508f0;
                }
            }
            if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                loc_1650864:
                if ((((uint64_t)(x25) < (uint64_t)(x23)) ? x25 : x23) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x27) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x26 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650898;
                        goto loc_16508d8;
                    }
                }
                if ((uint64_t)(x23) >= (uint64_t)(x25)) {
                    loc_1650898:
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
                    x8 = (int64_t)((x20 + 0x38));
                    x9 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                    x25 = (int64_t)(v12_1);
                    if ((((uint64_t)(x24) < (uint64_t)(x25)) ? x24 : x25) == 0) goto loc_16508e8;
                    auto call_13_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1)), x22);
                    x0 = (int64_t)(call_13_1);
                    if (((int32_t)(x0)) == 0) goto loc_16508e8;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_16508f0;
                }
                loc_16508d8: // loop header
                x19 = (int64_t)(x20);
                x20 = (int64_t)(*(int64_t*)(x20));
                if (*(int64_t*)(x19) != 0) goto loc_1650818;
                goto loc_16508fc;
            }
            loc_16508f0:
            x20 = (int64_t)(*(int64_t*)((x20 + 8)));
            if (x20 != 0) goto loc_1650818;
        }
        loc_16508fc:
        return x19;
        loc_16508e8:
        if ((uint64_t)(x25) >= (uint64_t)(x24)) goto loc_16508d8;
        goto loc_16508f0;
        // 0x16507bc..0x165091c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x165091c (604 bytes, 151 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_165091c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)((arg0 + 0x8));
        x20 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x2) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x2) + 0x18)) >> 1) : *(int64_t*)((char*)(x2) + 0x20));
            local_18 = (int64_t)(v1_2);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(x2) + 0x18))) & 1) == 0) ? (x2 + 25) : *(int64_t*)((char*)(x2) + 0x28));
            local_8 = (int64_t)(x1);
            local_10 = (int64_t)(v1_3);
            x19 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x26 = (int64_t)(v1_1);
            loc_1650990:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
            x22 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
            x23 = (int64_t)((((uint64_t)(v3_1) < (uint64_t)(x26)) ? v3_1 : x26));
            x25 = (int64_t)((x20 + 0x20));
            x28 = (int64_t)(v3_1);
            if (x23 != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x25 + 1)), x23);
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_16509e0;
                    goto loc_1650ac0;
                }
            }
            if ((uint64_t)(x26) >= (uint64_t)(x28)) {
                loc_16509e0:
                x24 = (int64_t)((((uint64_t)(x26) < (uint64_t)(x28)) ? x26 : x28));
                if (x24 != 0) {
                    auto call_9_1 = memcmp@plt((((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x25 + 1)), x21, x24);
                    x0 = (int64_t)(call_9_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650a18;
                        goto loc_1650a60;
                    }
                }
                if ((uint64_t)(x28) >= (uint64_t)(x26)) {
                    loc_1650a18:
                    auto v13_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
                    x8 = (int64_t)((x20 + 0x38));
                    x9 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                    x27 = (int64_t)(v13_1);
                    if ((((uint64_t)(x27) < (uint64_t)(local_18)) ? x27 : local_18) == 0) goto loc_1650ab4;
                    auto call_14_1 = memcmp@plt(local_10, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1)));
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) == 0) goto loc_1650ab4;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1650ac0;
                }
                loc_1650a5c: // loop header
                if (x24 != 0) {
                    loc_1650a60:
                    auto call_17_1 = memcmp@plt((((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x25 + 1)), x21, x24);
                    x0 = (int64_t)(call_17_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1650b2c;
                        loc_1650a80: // loop header
                        if (x23 == 0) goto loc_1650ad0;
                        auto call_20_1 = memcmp@plt(x21, (((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x25 + 1)), x23);
                        x0 = (int64_t)(call_20_1);
                        if (((int32_t)(x0)) == 0) goto loc_1650ad0;
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650ad8;
                        goto loc_1650b38;
                    }
                }
                if ((uint64_t)(x28) >= (uint64_t)(x26)) goto loc_1650a80;
                goto loc_1650b2c;
            }
            loc_1650ac0:
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 == 0) goto loc_1650b48;
            x19 = (int64_t)(x20);
            goto loc_165098c;
        }
        *(int64_t*)(x1) = arg0;
        loc_1650b54:
        return x19;
        loc_165098c: // loop header
        x20 = (int64_t)(x8);
        goto loc_1650990;
        loc_1650ab4:
        if ((uint64_t)(local_18) >= (uint64_t)(x27)) goto loc_1650a5c;
        goto loc_1650ac0;
        loc_1650ad0:
        if ((uint64_t)(x26) >= (uint64_t)(x28)) {
            loc_1650ad8:
            auto v29_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
            x8 = (int64_t)((x20 + 0x38));
            x9 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
            x22 = (int64_t)(v29_1);
            if ((((uint64_t)(local_18) < (uint64_t)(x22)) ? local_18 : x22) != 0) {
                auto call_30_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1)), local_10);
                x0 = (int64_t)(call_30_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1650b2c;
                    goto loc_1650b38;
                }
            }
            if ((uint64_t)(x22) < (uint64_t)(local_18)) {
                loc_1650b2c:
                x8 = (int64_t)(*(int64_t*)((x20 + 0x8)));
                x19 = (int64_t)((x20 + 0x8));
                if (x8 != 0) goto loc_165098c;
            }
        }
        loc_1650b38:
        x8 = (int64_t)(local_8);
        loc_1650b50:
        *(int64_t*)(x8) = x20;
        goto loc_1650b54;
        loc_1650b48:
        x8 = (int64_t)(local_8);
        x19 = (int64_t)(x20);
        goto loc_1650b50;
        // 0x165091c..0x1650b78: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x1650b78 (528 bytes, 132 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = operator_new@plt(88);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x20));
        x26 = (int64_t)(*(int64_t*)(arg2));
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x26);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1650cf0;
            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_1650c28;
                goto loc_1650c38;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_1650c28:
            memcpy@plt(x24, x23, x22);
            loc_1650c38:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((x20 + 0x38)) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x10) = 0;
        x8 = (int64_t)((x26 + 0x18));
        x22 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1650cf8;
            x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x28));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x38) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x20 + 57));
                if (x23 != 0) goto loc_1650cb4;
                goto loc_1650cc4;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x40) = x23;
            *(int64_t*)((char*)(x20) + 0x48) = call_15_1;
            *(int64_t*)((char*)(x20) + 0x38) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_1650cb4:
            memcpy@plt(x25, x24, x23);
            loc_1650cc4:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        auto call_18_1 = RtWeakPtr_InitNull_0x14d90dc((x20 + 80));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_18_1;
        loc_1650cf0:
        throw_length_error_0x5ac64c(x21);
        loc_1650cf8:
        throw_length_error_0x5ac64c(x22);
        // 0x1650b78..0x1650d88: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0x1657cd8 (792 bytes, 198 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1657cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg2);
        x27 = (int64_t)(arg3);
        if (((int32_t)(x20)) != -1) {
            strcpy@plt(&local_48, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x8 = 92;
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x23 = (int64_t)(&local_48);
            x24 = (int64_t)((arg2 + 1));
            loc_1657d4c:
            x9 = (int64_t)(*(uint8_t*)(x23));
            if (((int32_t)(x9)) != 47) {
                if (((int32_t)x9) != 0) goto loc_1657d48;
                goto loc_1657d68;
            }
            *(uint8_t*)(x23) = ((int32_t)x8);
            goto loc_1657d48;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        if (((int32_t)(x8)) != 0) {
            x19 = 200;
            x20 = 0;
            x24 = (int64_t)((arg2 + 1));
            x25 = 92;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                if (((int32_t)(*(int32_t*)((char*)((x23 + (x20 * x19))) + 0x18))) == 3) {
                    if (*(int64_t*)((char*)(*(int64_t*)((char*)((x23 + (x20 * x19))) + 0x38)) + 0x48) != 0) {
                        strcpy@plt(&local_48, (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? x24 : *(int64_t*)((char*)(x22) + 0x10)));
                        x26 = (int64_t)(&local_48);
                        loc_1657e44:
                        x8 = (int64_t)(*(uint8_t*)(x26));
                        if (((int32_t)(x8)) != 47) {
                            if (((int32_t)x8) != 0) goto loc_1657e40;
                            goto loc_1657e60;
                        }
                        *(uint8_t*)(x26) = ((int32_t)x25);
                        goto loc_1657e40;
                    }
                }
                loc_1657e7c:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((uint32_t)(((int32_t)x8)))));
            goto loc_1657e98;
        }
        x24 = (int64_t)((arg2 + 1));
        loc_1657e98:
        sub_14d5a1c("Couldn't load image %s\n", (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? x24 : *(int64_t*)((char*)(x22) + 0x10)));
        x0 = 0;
        loc_1657f98:
        return x0;
        loc_1657d48: // loop header
        x23 = (int64_t)((x23 + 1));
        goto loc_1657d4c;
        loc_1657d68:
        auto call_7_1 = sub_1753cc0(((x19 + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200))) + 32), &local_48);
        x23 = (int64_t)(call_7_1);
        if (x23 != 0) {
            loc_1657d84: // loop header
            if (((int32_t)(*(int32_t*)(x23))) == 1) {
                auto v9_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200)))) + 0x98);
                auto v9_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200)))) + 0xa0);
                local_40 = 0;
                local_30 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                x11 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30))) + 0x60));
                x12 = (int64_t)(*(int32_t*)((char*)(x23) + 0xc));
                x13 = (int64_t)(v9_1);
                x19 = (int64_t)(v9_2);
                x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) goto loc_1657ebc;
                local_40 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x22);
                goto loc_1657f44;
            }
            x0 = 0;
            goto loc_1657f98;
        }
        goto loc_1657e98;
        loc_1657e40: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_1657e44;
        loc_1657e60:
        auto call_21_1 = sub_1753cc0(((x23 + (x20 * x19)) + 32), &local_48);
        x23 = (int64_t)(call_21_1);
        if (x23 != 0) goto loc_1657d84;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        goto loc_1657e7c;
        loc_1657ebc:
        x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            local_18 = (int64_t)(x13);
            local_24 = (int64_t)(((int32_t)x12));
            local_28 = (int64_t)(x11);
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x25 << 1))));
                x26 = (int64_t)((&local_30 | 1));
                if (x25 != 0) goto loc_1657f20;
                goto loc_1657f30;
            }
            auto call_32_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_32_1);
            x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_1657f20:
            memcpy@plt(x26, x22, x25);
            loc_1657f30:
            *(uint8_t*)((char*)(x26) + x25) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x11 = (int64_t)(local_28);
            x12 = (int64_t)(local_24);
            x13 = (int64_t)(local_18);
            loc_1657f44:
            auto v35_1 = *(int64_t*)((char*)(*(int64_t*)((char*)((x8 + (((int32_t)x20) * 200))) + 0xb8)) + (*(int32_t*)((char*)(x23) + 0xc) << 3));
            auto vcall_35_2 = ((auto(*)(...))(x11))(x24, &local_30, v35_1, 0, x23, (x13 + (((int32_t)x19) * ((int32_t)x12))));
            x20 = (int64_t)(vcall_35_2);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            *(int64_t*)(x27) = x20;
            x0 = (int64_t)((x20 != 0));
            goto loc_1657f98;
        }
        throw_length_error_0x5ac64c(&local_30);
        // 0x1657cd8..0x1657ff0: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 18 stack-frame save/restore/adjust; 44 basic blocks (1 unwind)
    }

    // helper @ 0x16a2850 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a2850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x10);
        // 0x16a2850..0x16a2858: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a28b8 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a28b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x8);
        // 0x16a28b8..0x16a28c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a28c0 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a28c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xc);
        // 0x16a28c0..0x16a28c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a3150 (128 bytes, 32 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a3150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0;
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x2)) != -1) {
            if (((int32_t)x2) != 0) goto loc_16a31bc;
            goto loc_16a3198;
        }
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        if (x0 != 0) {
            auto vcall_4_1 = x0->vfunc_19();
            if (((int32_t)(((int32_t)(vcall_4_1)))) != 0) goto loc_16a31bc;
            loc_16a3198:
            auto call_5_1 = sub_16a31d0(arg0, (((int32_t)x19) & 1), 2);
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                return x0;
            }
        }
        loc_16a31bc:
        return sub_16a31d0(arg0, (((int32_t)x19) & 1));
        // 0x16a3150..0x16a31d0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1730004 (108 bytes, 27 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1730004(arg0, *(int64_t*)(arg1));
            sub_1730004(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x48));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1730004..0x1730070: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1730070 (348 bytes, 87 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            x23 = (int64_t)((arg2 + 4));
            loc_17300ac:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            auto v3_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            x9 = (int64_t)(*(uint8_t*)(arg2));
            x24 = (int64_t)((x22 + 0x20));
            x25 = (int64_t)(v3_1);
            x26 = (int64_t)(v3_2);
            if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) != 0) {
                auto call_4_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x24 + 4) : *(int64_t*)((char*)(x22) + 0x30)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1730174;
                    loc_173010c: // loop header
                    auto v6_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                    auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                    x8 = (int64_t)(*(uint8_t*)(arg2));
                    x9 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x20));
                    x25 = (int64_t)(v6_1);
                    x26 = (int64_t)(v6_2);
                    if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) == 0) goto loc_1730184;
                    auto call_7_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (x24 + 4) : *(int64_t*)((char*)(x22) + 0x30)), (((((int32_t)x8) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)));
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_1730184;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_173018c;
                    goto loc_1730198;
                }
            }
            if ((uint64_t)(x26) >= (uint64_t)(x25)) goto loc_173010c;
            loc_1730174:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_17301a8;
            x19 = (int64_t)(x22);
            goto loc_17300a8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_17301b0:
        return x19;
        loc_17300a8: // loop header
        x22 = (int64_t)(x8);
        goto loc_17300ac;
        loc_1730184:
        if ((uint64_t)(x26) < (uint64_t)(x25)) {
            loc_173018c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x19 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_17300a8;
        }
        loc_1730198:
        *(int64_t*)(arg1) = x22;
        goto loc_17301b0;
        loc_17301a8:
        *(int64_t*)(arg1) = x22;
        x19 = (int64_t)(x22);
        goto loc_17301b0;
        // 0x1730070..0x17301cc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x173d580 (668 bytes, 167 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x2 = (int64_t)(arg2);
        x9 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)(arg0))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)((((int32_t)x20) ^ ((int32_t)(0xbeefcafe /* -0.46834558f */))))) * 0x5bd1e995))) ^ ((uint32_t)(((int32_t)((((int32_t)((((int32_t)x20) ^ ((int32_t)(0xbeefcafe /* -0.46834558f */))))) * 0x5bd1e995)))) >> 13));
            auto v1_2 = (((int32_t)((((int32_t)(v1_1)) * 0x5bd1e995))) ^ ((uint32_t)(((int32_t)((((int32_t)(v1_1)) * 0x5bd1e995)))) >> 15));
            x9 = (int64_t)(v1_2);
        }
        x0 = (int64_t)((arg0 + 0x20));
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x20)));
        int64_t prev_x9_2 = x9;
        x9 = (int64_t)((*(int64_t*)((arg0 + 0x20)) + (((uint32_t)(((int32_t)((((int32_t)x9) & 0x3ff))))) << 4)));
        x10 = (int64_t)(*(uint16_t*)((*(int64_t*)((arg0 + 0x20)) + (((uint32_t)(((int32_t)((((int32_t)prev_x9_2) & 0x3ff))))) << 4))));
        x21 = (int64_t)((((int32_t)prev_x9_2) & 0x3ff));
        if (((int32_t)(*(uint16_t*)((*(int64_t*)(x0) + (((uint32_t)(((int32_t)(x21)))) << 4))))) == ((int32_t)x20)) {
            x11 = (int64_t)(*(uint16_t*)((char*)((x8 + (x21 << 4))) + 0x2));
            if (x11 != 0xffff) {
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (x11 * 40)));
                goto loc_173d7f0;
            }
        }
        if (((int32_t)x10) != 0) {
            if (((int32_t)x10) != ((int32_t)x20)) goto loc_173d698;
            x10 = (int64_t)(x21);
            goto loc_173d6c8;
        }
        if ((((int32_t)x2) & 1) != 0) {
            *(uint16_t*)(x9) = ((int32_t)x20);
            auto v9_1 = ((uint32_t)(((int32_t)((((int32_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8))) - ((int32_t)(*(int32_t*)((arg0 + 0x8)))))))) >> 3);
            *(uint16_t*)(((x8 + (x21 << 4)) + 0x2)) = ((int32_t)((((int32_t)(v9_1)) * 0xcccccccd)));
            local_20 = 0;
            *(__int128*)(&local_0) = 0.0;
            *(__int128*)(&local_10) = 0.0;
            x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
            x20 = (int64_t)((arg0 + 0x8));
            x23 = (int64_t)(((x8 + (x21 << 4)) + 0x2));
            if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x10)) <= (uint64_t)(x9)) goto loc_173d730;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x10) = 0;
            *(int64_t*)(x9) = 0;
            *(__int128*)((char*)(x9) + 0x18) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 40);
            goto loc_173d73c;
        }
        loc_173d728:
        x0 = 0;
        loc_173d7f0:
        return x0;
        loc_173d698:
        x9 = -1;
        x10 = (int64_t)(x21);
        loc_173d6a0: // loop header
        int64_t prev_x10_12 = x10;
        x10 = (int64_t)(((x8 + (x10 << 4)) + 0x8));
        x11 = (int64_t)(*(int64_t*)(((x8 + (prev_x10_12 << 4)) + 0x8)));
        if (*(int64_t*)(x10) != x9) {
            x10 = (int64_t)((x11 & 0xffffffff));
            x21 = (int64_t)(((int32_t)x11));
            if (((int32_t)(*(uint16_t*)((char*)(x8) + (x10 << 4)))) != ((int32_t)x20)) goto loc_173d6a0;
            loc_173d6c8:
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (*(uint16_t*)((char*)((x8 + (x10 << 4))) + 0x2) * 40)));
            goto loc_173d7f0;
        }
        if ((((int32_t)x2) & 1) != 0) {
            *(int64_t*)(x10) = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x8)) >> 4) & 0xffffffff);
            local_0 = 0xffff0000;
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x30)) <= (uint64_t)(x9)) goto loc_173d754;
            *(__int128*)(x9) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 16);
            goto loc_173d75c;
        }
        goto loc_173d728;
        loc_173d730:
        sub_174b0ac(x20, sp);
        loc_173d73c:
        *(int32_t*)((char*)((*(int64_t*)(x20) + (*(uint16_t*)(x23) * 40))) + 0x24) = ((int32_t)x21);
        x0 = (int64_t)((*(int64_t*)(x20) + (*(uint16_t*)(x23) * 40)));
        goto loc_173d7f0;
        loc_173d754:
        sub_174b1fc(x0, sp);
        loc_173d75c:
        auto v22_1 = (*(int64_t*)((char*)(arg0) + 0x20) + (*(int64_t*)(((*(int64_t*)((char*)(arg0) + 0x20) + (((uint32_t)(((int32_t)x21))) << 4)) + 0x8)) << 4));
        *(uint16_t*)(v22_1) = ((int32_t)x20);
        auto v22_2 = ((uint32_t)(((int32_t)((((int32_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8))) - ((int32_t)(*(int32_t*)((arg0 + 0x8)))))))) >> 3);
        *(uint16_t*)((v22_1 + 0x2)) = ((int32_t)((((int32_t)(v22_2)) * 0xcccccccd)));
        local_20 = 0;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        int64_t prev_x21_22 = x21;
        x21 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x20) + (((uint32_t)(((int32_t)prev_x21_22))) << 4)) + 0x8));
        x24 = (int64_t)((v22_1 + 0x2));
        if ((uint64_t)(*(int64_t*)((char*)(x21) + 0x10)) > (uint64_t)(x8)) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(__int128*)((char*)(x8) + 0x18) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 40);
        } else {
            sub_174b0ac(x21, sp);
        }
        *(int32_t*)((char*)((*(int64_t*)(x21) + (*(uint16_t*)(x24) * 40))) + 0x24) = ((int32_t)(*(int64_t*)(x23)));
        x0 = (int64_t)((*(int64_t*)(x21) + (*(uint16_t*)(x24) * 40)));
        goto loc_173d7f0;
        // 0x173d580..0x173d81c: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x173db2c (712 bytes, 178 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173db2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) - 0x8) = (arg0 + 0x10);
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x98) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0xa0) = 0;
        *(int64_t*)(((arg0 + 0x10) + 0x78)) = 0;
        *(int64_t*)(((arg0 + 0x10) + 0x90)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x80) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x88) = 0;
        memset@plt(((arg0 + 0x10) + 16), 0, 97);
        sub_174ac9c(((arg0 + 0x10) + 0x90), 0x400);
        sub_153bb8c((arg0 + 184));
        sub_153bb8c((arg0 + 200));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 216));
        *(uint8_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)(arg0) = arg1;
        *(__int128*)((arg0 + 264)) = *(__int128*)(&g_data_0x1bae1e0) /* rodata 0x1bae1e0: i32x4={-1, 0, 0, 0} */;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(__int128*)((arg0 + 280)) = *(__int128*)(&g_data_0x1b98630) /* rodata 0x1b98630: i32x4={-1, -1, 0, 0} */;
        *(int32_t*)((char*)(arg0) + 0x130) = 0;
        sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 184)) = *(__int128*)(&local_8);
        auto call_0_7 = sub_153bc20(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 200)) = *(__int128*)(&local_8);
        *(int32_t*)((char*)(arg0) + 0x138) = 0;
        *(int32_t*)((char*)(arg0) + 0x134) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x13c) = 1;
        *(uint8_t*)((char*)(arg0) + 0x80) = ((int32_t)(*(uint8_t*)(&g_data_0x25ca0a0)));
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x173db2c..0x173ddf4: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (4 unwind)
    }

    // helper @ 0x173ddf4 (1288 bytes, 322 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173ddf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)((arg0 + 8));
        x25 = (int64_t)((arg1 + 16));
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x28 = (int64_t)(__tp_idr_el0());
        if (x26 != x25) {
            loc_173de50: // loop header
            auto call_1_1 = sub_174b344(x21, arg0, &local_28, &local_20, (x26 + 32));
            x22 = (int64_t)(call_1_1);
            x24 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x22) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_173ded4;
                goto loc_173dee4;
            }
            sub_174b64c(x21, x24, /* sret_x8= */ &local_30);
            *(int64_t*)(local_30) = 0;
            *(int64_t*)((char*)(local_30) + 0x8) = 0;
            *(int64_t*)((char*)(local_30) + 0x10) = local_28;
            *(int64_t*)(x22) = local_30;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_173ded4: // loop header
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_7);
                if (x26 != 0) goto loc_173ded4;
                goto loc_173df10;
            }
            loc_173dee4:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                do {
                    bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_10 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_10) + 0x10)));
                } while (cond_10);
                loc_173df10:
                if (x26 != x25) goto loc_173de50;
                goto loc_173df28;
            }
            x26 = (int64_t)(x9);
            if (x26 != x25) goto loc_173de50;
        }
        loc_173df28:
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_173e170;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x22 + 0x1));
                if (x24 != 0) goto loc_173dfa0;
                goto loc_173dfb0;
            }
            auto call_20_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x24;
            *(int64_t*)((char*)(arg0) + 0x30) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_20_1);
            loc_173dfa0:
            memcpy@plt(x26, x25, x24);
            loc_173dfb0:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        sub_603560((arg0 + 56), (arg1 + 56));
        sub_603560((arg0 + 80), (arg1 + 80));
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x70) - *(int64_t*)((char*)(arg1) + 0x68)));
        x26 = (int64_t)((arg0 + 0x68));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x24) >> 62) != 0) goto loc_173e160;
            auto call_25_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x68) = call_25_1;
            *(int64_t*)((char*)(arg0) + 0x70) = call_25_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (call_25_1 + (x24 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x70) - *(int64_t*)((char*)(arg1) + 0x68)));
            x27 = (int64_t)(call_25_1);
            if ((*(int64_t*)((char*)(arg1) + 0x70) - x1) >= 1) {
                memcpy@plt(x27, x1, x24);
                *(int64_t*)((char*)(arg0) + 0x70) = (x27 + x24);
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x80) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x80)));
        sub_174aed4((arg0 + 136), (arg1 + 136));
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xa8) - *(int64_t*)((char*)(arg1) + 0xa0)));
        x22 = (int64_t)(x28);
        x28 = (int64_t)((arg0 + 0xa0));
        if (x0 != 0) {
            x25 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x25) >> 60) != 0) goto loc_173e168;
            auto call_29_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0xa0) = call_29_1;
            *(int64_t*)((char*)(arg0) + 0xa8) = call_29_1;
            *(int64_t*)((char*)(arg0) + 0xb0) = (call_29_1 + (x25 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            x24 = (int64_t)(call_29_1);
            x27 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xa8) - *(int64_t*)((char*)(arg1) + 0xa0)));
            if ((*(int64_t*)((char*)(arg1) + 0xa8) - x1) >= 1) {
                memcpy@plt(x24, x1, x27);
                *(int64_t*)((char*)(arg0) + 0xa8) = (x24 + x27);
            }
        }
        sub_153bb9c((arg0 + 184), (arg1 + 184));
        sub_153bb9c((arg0 + 200), (arg1 + 200));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 216));
        auto call_31_4 = sub_164ef04((arg0 + 216), (arg1 + 216), *(uint8_t*)((char*)(arg1) + 0xe0));
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xe8)));
        *(__int128*)((arg0 + 264)) = *(__int128*)((arg1 + 264));
        *(__int128*)((arg0 + 280)) = *(__int128*)((arg1 + 280));
        *(__int128*)((arg0 + 296)) = *(__int128*)((arg1 + 296));
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x138)));
        *(uint8_t*)((char*)(arg0) + 0x13c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x13c)));
        x0 = (int64_t)(call_31_4);
        return x0;
        loc_173e160:
        throw_length_error_0x5ac8b8(x26);
        loc_173e168:
        throw_length_error_0x5ac8b8(x28);
        loc_173e170:
        throw_length_error_0x5ac64c(x22);
        // 0x173ddf4..0x173e2fc: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 79 basic blocks (9 unwind)
    }

    // helper @ 0x173e5a8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173e5a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_174afb8(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x173e5a8..0x173e5b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x173e5b0 (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173e5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 != arg0) {
                do {
                    sub_1742d70((x20 + 16));
                    auto call_2_2 = operator_delete@plt(x20);
                    x0 = (int64_t)(call_2_2);
                    x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                } while (x20 != arg0);
            }
        }
        return x0;
        // 0x173e5b0..0x173e620: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x173e620 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173e620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_174b014(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x173e620..0x173e628: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x173e8ac (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    auto sub_173e8ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)(arg2) = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x8))) != 0) {
            x19 = 0;
        } else {
            sub_14cf268((x1 + 16), /* sret_x8= */ &local_8);
            sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_4_1 = sub_174b72c((this + 216), &local_20);
            x0 = (int64_t)(call_4_1);
            if ((this + 224) == x0) goto loc_173e970;
            *(int64_t*)(arg2) = *(int64_t*)((char*)(x0) + 0x38);
            x19 = 1;
            if (((local_20) & 1) != 0) {
                loc_173e940: // loop header
                operator_delete@plt(local_30);
            }
        }
        loc_173e948: // loop header
        return ((int32_t)x19);
        loc_173e970:
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "U", 15);
        this->vfunc_10(&local_8) /* Sexy::FontData::vfunc_10 */;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x19 = 0;
        if (((local_20) & 1) != 0) goto loc_173e940;
        goto loc_173e948;
        // 0x173e8ac..0x173ea18: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x173ea18 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    auto sub_173ea18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x8))) != 0) {
            local_10 = 0;
            local_18 = 0;
            auto call_1_1 = sub_174f408(x0, x1, &local_10);
            if (((call_1_1) & 1) == 0) goto loc_173eaa4;
            x8 = (int64_t)(local_10);
            goto loc_173eac0;
        }
        local_0 = 0;
        auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x10))) & 1) == 0) ? (x1 + 20) : *(int64_t*)((char*)(x1) + 0x20));
        auto call_3_2 = sub_14d0f30(v3_1, sp);
        x20 = 0;
        if (((call_3_2) & 1) != 0) {
            sub_153bba8(&local_10, local_0);
            *(__int128*)(arg2) = *(__int128*)(&local_10);
            x20 = 1;
        }
        loc_173eb18:
        return ((int32_t)x20);
        loc_173eaa4:
        x8 = (int64_t)(local_10);
        if ((local_18 - x8) == 32) {
            x20 = 0;
            if (x8 != 0) goto loc_173eb0c;
            goto loc_173eb18;
        }
        loc_173eac0:
        sub_153bc20(sp, ((int32_t)((*(double*)(x8) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */))), ((int32_t)((*(double*)((char*)(x8) + 0x8) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */))), ((int32_t)((*(double*)((char*)(x8) + 0x10) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */))), ((int32_t)((*(double*)((char*)(x8) + 0x18) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */))), (*(double*)((char*)(x8) + 0x18) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */), (*(double*)(x8) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */), (*(double*)((char*)(x8) + 0x8) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */), (*(double*)((char*)(x8) + 0x10) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */));
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        x8 = (int64_t)(local_10);
        x20 = 1;
        if (x8 != 0) {
            loc_173eb0c:
            local_18 = (int64_t)(x8);
            operator_delete@plt(x8);
        }
        goto loc_173eb18;
        // 0x173ea18..0x173eb64: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1742d70 (320 bytes, 80 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1742d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x100));
        }
        sub_15488f0((arg0 + 216), 0, 0, 0);
        RtWeakPtr_Reset_0x14d9154((arg0 + 216));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0xa8) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x90) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x70) = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                goto loc_1742e24;
            }
            x0 = (int64_t)(x20);
            loc_1742e24:
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                goto loc_1742e6c;
            }
            x0 = (int64_t)(x20);
            loc_1742e6c:
            *(int64_t*)((char*)(arg0) + 0x40) = x20;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x30));
        }
        return sub_1730004((arg0 + 8), *(int64_t*)((char*)(arg0) + 0x10));
        // 0x1742d70..0x1742eb0: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x1742eb0 (208 bytes, 52 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1742eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_1742f40;
        // 0x1742eb0..0x1742f80: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x174ac9c (568 bytes, 142 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174ac9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 4)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x25 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)(x8) >> 60) != 0) goto loc_174aeb8;
            x9 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x9) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_174add0;
            x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
            if (x24 == 0) goto loc_174aeb0;
            if (((uint64_t)(x24) >> 60) == 0) goto loc_174add4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        if ((uint64_t)(arg1) < (uint64_t)(2)) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(arg1);
        } else {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 4)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 16));
            x13 = 0xffff0000;
            x14 = -1;
            x15 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x10) = ((int32_t)x13);
                *(int32_t*)(x12) = ((int32_t)x13);
                *(int64_t*)((char*)(x12) - 0x8) = x14;
                *(int64_t*)((char*)(x12) + 0x8) = x14;
                x12 = (int64_t)((x12 + 32));
                x15 = (int64_t)((x15 - 2));
            } while (x15 != 0);
            if (x11 == arg1) goto loc_174adc4;
        }
        x11 = 0xffff0000;
        x12 = -1;
        do {
            *(int32_t*)(x9) = ((int32_t)x11);
            *(int64_t*)((char*)(x9) + 0x8) = x12;
            x9 = (int64_t)((x9 + 16));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_174adc4:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 << 4));
        loc_174ae98:
        return x0;
        loc_174add0:
        x24 = 0xfffffffffffffff;
        loc_174add4:
        auto call_15_1 = operator_new@plt((x24 << 4));
        x0 = (int64_t)(call_15_1);
        x23 = (int64_t)(call_15_1);
        loc_174ade0: // loop header
        x8 = (int64_t)((x23 + (x25 << 4)));
        x9 = (int64_t)((x23 + (x25 << 4)));
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(2)) {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 4)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 16));
            x13 = 0xffff0000;
            x14 = -1;
            x15 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x10) = ((int32_t)x13);
                *(int32_t*)(x12) = ((int32_t)x13);
                *(int64_t*)((char*)(x12) - 0x8) = x14;
                *(int64_t*)((char*)(x12) + 0x8) = x14;
                x12 = (int64_t)((x12 + 32));
                x15 = (int64_t)((x15 - 2));
            } while (x15 != 0);
            if (x11 == arg1) goto loc_174ae50;
        }
        x11 = 0xffff0000;
        x12 = -1;
        do {
            *(int32_t*)(x9) = ((int32_t)x11);
            *(int64_t*)((char*)(x9) + 0x8) = x12;
            x9 = (int64_t)((x9 + 16));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_174ae50:
        x20 = (int64_t)((x8 + (arg1 << 4)));
        x24 = (int64_t)((x23 + (x24 << 4)));
        if (x22 >= 1) {
            auto call_23_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_23_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_174ae98;
        loc_174aeb0:
        x23 = 0;
        goto loc_174ade0;
        loc_174aeb8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x174ac9c..0x174aed4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x174aed4 (228 bytes, 57 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174aed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_174af90;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(call_2_1);
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x10) {
                do {
                    *(__int128*)(x8) = *(__int128*)(x9);
                    *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
                    *(int32_t*)((char*)(x8) + 0x14) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x14)));
                    *(__int128*)((char*)(x8) + 0x18) = *(__int128*)((char*)(x9) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x9 = (int64_t)((x9 + 40));
                } while (x9 != x10);
            }
        }
        return x0;
        loc_174af90:
        throw_length_error_0x5ac8b8(arg0);
        // 0x174aed4..0x174afb8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x174afb8 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174afb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_174afb8(arg0, *(int64_t*)(arg1));
            sub_174afb8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x174afb8..0x174b014: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x174b014 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_174b014(arg0, *(int64_t*)(arg1));
            sub_174b014(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x174b014..0x174b060: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x174b0ac (336 bytes, 84 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0x666666666666666;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_174b1ec;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_174b134: // loop header
            *(__int128*)((x0 + (x24 * 40))) = *(__int128*)(arg1);
            *(int32_t*)((char*)((x0 + (x24 * 40))) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
            *(int32_t*)((char*)((x0 + (x24 * 40))) + 0x14) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)));
            *(__int128*)((char*)((x0 + (x24 * 40))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            x8 = (int64_t)((x0 + (x24 * 40)));
            x9 = (int64_t)((x0 + (x23 * 40)));
            x10 = (int64_t)(((x0 + (x24 * 40)) + 40));
            if (x22 != x20) {
                x11 = 0;
                x12 = (int64_t)((x20 - x22));
                do {
                    *(__int128*)((char*)((x8 + x11)) - 0x28) = *(__int128*)((char*)((x22 + x11)) - 0x28);
                    *(int32_t*)((char*)((x8 + x11)) - 0x18) = ((int32_t)(*(int32_t*)((char*)((x22 + x11)) - 0x18)));
                    *(int32_t*)((char*)((x8 + x11)) - 0x14) = ((int32_t)(*(int32_t*)((char*)((x22 + x11)) - 0x14)));
                    *(__int128*)((char*)((x8 + x11)) - 0x10) = *(__int128*)((char*)((x22 + x11)) - 0x10);
                    x11 = (int64_t)((x11 - 40));
                } while (x12 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_174b1ec:
        x0 = 0;
        goto loc_174b134;
        // 0x174b0ac..0x174b1fc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x174b1fc (328 bytes, 82 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_174b320;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_174b2a8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_174b2a8:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_174b2b4: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_174b320:
        x23 = 0;
        goto loc_174b2b4;
        // 0x174b1fc..0x174b344: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x174b344 (776 bytes, 194 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x23 = (int64_t)(arg3);
        x24 = (int64_t)((arg0 + 8));
        if (x24 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x20))) >> 1) : *(int64_t*)((char*)((arg1 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((arg1 + 0x20)));
            x9 = (int64_t)(*(uint8_t*)(arg4));
            x25 = (int64_t)((arg1 + 0x20));
            x26 = (int64_t)(v1_1);
            x27 = (int64_t)(v1_2);
            if ((((uint64_t)(x26) < (uint64_t)(x27)) ? x26 : x27) != 0) {
                auto call_2_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x25 + 4) : *(int64_t*)((char*)(arg1) + 0x30)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_174b458;
                    loc_174b3e4: // loop header
                    auto v4_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
                    auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
                    x8 = (int64_t)(*(uint8_t*)(arg4));
                    x9 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x20));
                    x26 = (int64_t)(v4_1);
                    x27 = (int64_t)(v4_2);
                    if ((((uint64_t)(x26) < (uint64_t)(x27)) ? x26 : x27) == 0) goto loc_174b480;
                    auto call_5_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (x25 + 4) : *(int64_t*)((char*)(arg1) + 0x30)), (((((int32_t)x8) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)));
                    x0 = (int64_t)(call_5_1);
                    if (((int32_t)(x0)) == 0) goto loc_174b480;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_174b488;
                    loc_174b444: // loop header
                    *(int64_t*)(arg2) = arg1;
                    *(int64_t*)(arg3) = arg1;
                    goto loc_174b62c;
                }
            }
            if ((uint64_t)(x27) >= (uint64_t)(x26)) goto loc_174b3e4;
        }
        loc_174b458:
        x23 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x23) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x23 = (int64_t)(prev_x8_11);
                } while (x23 != 0);
                goto loc_174b4bc;
            }
            x8 = (int64_t)(arg1);
            do {
                bool cond_18 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_18 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x23 = (int64_t)(*(int64_t*)((char*)(prev_x8_18) + 0x10));
            } while (cond_18);
            loc_174b4bc:
            auto v19_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto v19_2 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg4));
            x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
            x10 = (int64_t)((x23 + 0x20));
            x24 = (int64_t)(v19_1);
            x25 = (int64_t)(v19_2);
            if ((((uint64_t)(x24) < (uint64_t)(x25)) ? x24 : x25) == 0) goto loc_174b534;
            auto call_20_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (x10 + 4) : *(int64_t*)((char*)(x23) + 0x30)), (((((int32_t)x8) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)));
            x0 = (int64_t)(call_20_1);
            if (((int32_t)(x0)) == 0) goto loc_174b534;
            if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_174b53c;
        }
        do {
            if (*(int64_t*)(arg1) != 0) {
                *(int64_t*)(arg2) = x23;
                x23 = (int64_t)((x23 + 8));
            } else {
                *(int64_t*)(arg2) = arg1;
                x23 = (int64_t)(arg1);
            }
            loc_174b62c:
            return x23;
            loc_174b480:
            if ((uint64_t)(x27) >= (uint64_t)(x26)) goto loc_174b444;
            loc_174b488:
            x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
            x23 = (int64_t)((arg1 + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_15 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x25 = (int64_t)(prev_x8_15);
                } while (x25 != 0);
                goto loc_174b59c;
            }
            x8 = (int64_t)((arg1 + 0x10));
            x25 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
                do {
                    bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_28 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_28) + 0x10)));
                } while (cond_28);
            }
            loc_174b59c:
            if (x25 != x24) {
                auto v30_1 = (((((int32_t)(*(uint8_t*)((x25 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x20))) >> 1) : *(int64_t*)((char*)((x25 + 0x20)) + 0x8));
                auto v30_2 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
                x8 = (int64_t)((x25 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x25 + 0x20)));
                x10 = (int64_t)(*(uint8_t*)(arg4));
                x24 = (int64_t)(v30_1);
                x26 = (int64_t)(v30_2);
                if ((((uint64_t)(x24) < (uint64_t)(x26)) ? x24 : x26) != 0) {
                    auto call_31_1 = wmemcmp@plt((((((int32_t)x10) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)), (((((int32_t)x9) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(x25) + 0x30)));
                    x0 = (int64_t)(call_31_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_174b53c;
                        goto loc_174b614;
                    }
                }
                if ((uint64_t)(x26) >= (uint64_t)(x24)) goto loc_174b53c;
            }
            loc_174b614:
            if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
                *(int64_t*)(arg2) = x25;
                x23 = (int64_t)(x25);
            } else {
                *(int64_t*)(arg2) = arg1;
            }
            goto loc_174b62c;
            loc_174b534:
        } while ((uint64_t)(x25) < (uint64_t)(x24));
        loc_174b53c: // loop header
        return sub_1730070(arg0, arg2, arg4);
        // 0x174b344..0x174b64c: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x174b64c (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b64c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(80);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)((call_0_1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        *(int64_t*)((x20 + 0x38)) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x10) = 0;
        x0 = (int64_t)((x20 + 0x38));
        x8 = (int64_t)((arg1 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_5_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x28), *(int64_t*)((char*)(arg1) + 0x20));
            x0 = (int64_t)(call_5_1);
        }
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        // 0x174b64c..0x174b72c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x174b72c (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_174b7b4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_174b7b4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_174b820;
                        goto loc_174b824;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_174b824:
                    return x20;
                }
            }
        }
        loc_174b820:
        x20 = (int64_t)(arg0);
        goto loc_174b824;
        // 0x174b72c..0x174b83c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x174b83c (328 bytes, 82 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b83c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            x20 = (int64_t)(arg0);
            x22 = (int64_t)((arg1 + 4));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x9 = (int64_t)(*(uint8_t*)(arg1));
                x10 = (int64_t)((x23 + 0x20));
                x24 = (int64_t)(v2_1);
                x25 = (int64_t)(v2_2);
                if ((((uint64_t)(x24) < (uint64_t)(x25)) ? x24 : x25) != 0) {
                    auto call_3_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? (x10 + 4) : *(int64_t*)((char*)(x23) + 0x30)), (((((int32_t)x9) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_174b8d8;
                }
                x0 = (int64_t)((((uint64_t)(x25) >= (uint64_t)(x24)) ? ((int32_t)(((uint64_t)(x24) < (uint64_t)(x25)))) : (~0)));
                loc_174b8d8:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                auto v7_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                x23 = (int64_t)(v7_1);
                x24 = (int64_t)(v7_2);
                if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) != 0) {
                    auto call_8_1 = wmemcmp@plt((((((int32_t)x10) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg1) + 0x10)), (((((int32_t)x9) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(x20) + 0x30)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) {
                            loc_174b968:
                            return x20;
                        }
                        goto loc_174b964;
                    }
                }
                if ((uint64_t)(x24) >= (uint64_t)(x23)) goto loc_174b968;
            }
        }
        loc_174b964:
        x20 = (int64_t)(arg0);
        goto loc_174b968;
        // 0x174b83c..0x174b984: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x174b984 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174b984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_174ba9c(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(64);
            *(int64_t*)((call_2_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
            x0 = (int64_t)((call_2_1 + 0x20));
            x19 = (int64_t)(call_2_1);
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg2);
            } else {
                sub_5b5b84(x0, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
            }
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x38) = *(int64_t*)((char*)(arg2) + 0x18);
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x174b984..0x174ba9c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x174ba9c (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174ba9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            x23 = (int64_t)((arg2 + 4));
            loc_174bad8:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            auto v3_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            x9 = (int64_t)(*(uint8_t*)(arg2));
            x24 = (int64_t)((x22 + 0x20));
            x25 = (int64_t)(v3_1);
            x26 = (int64_t)(v3_2);
            if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) != 0) {
                auto call_4_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x24 + 4) : *(int64_t*)((char*)(x22) + 0x30)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_174bba0;
                    loc_174bb38: // loop header
                    auto v6_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                    auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                    x8 = (int64_t)(*(uint8_t*)(arg2));
                    x9 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x20));
                    x25 = (int64_t)(v6_1);
                    x26 = (int64_t)(v6_2);
                    if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) == 0) goto loc_174bbb0;
                    auto call_7_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (x24 + 4) : *(int64_t*)((char*)(x22) + 0x30)), (((((int32_t)x8) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)));
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_174bbb0;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_174bbb8;
                    goto loc_174bbc4;
                }
            }
            if ((uint64_t)(x26) >= (uint64_t)(x25)) goto loc_174bb38;
            loc_174bba0:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_174bbd4;
            x19 = (int64_t)(x22);
            goto loc_174bad4;
        }
        *(int64_t*)(arg1) = arg0;
        loc_174bbdc:
        return x19;
        loc_174bad4: // loop header
        x22 = (int64_t)(x8);
        goto loc_174bad8;
        loc_174bbb0:
        if ((uint64_t)(x26) < (uint64_t)(x25)) {
            loc_174bbb8:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x19 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_174bad4;
        }
        loc_174bbc4:
        *(int64_t*)(arg1) = x22;
        goto loc_174bbdc;
        loc_174bbd4:
        *(int64_t*)(arg1) = x22;
        x19 = (int64_t)(x22);
        goto loc_174bbdc;
        // 0x174ba9c..0x174bbf8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x174bbf8 (324 bytes, 81 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174bbf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_174bd18;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_174bca4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_174bca4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_174bcb0: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_174bd18:
        x23 = 0;
        goto loc_174bcb0;
        // 0x174bbf8..0x174bd3c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x174bd3c (280 bytes, 70 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174bd3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_174bd88:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_174bdfc;
                    loc_174bdc8: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_174be0c;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_174be0c;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_174be14;
                    goto loc_174be20;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_174bdc8;
            loc_174bdfc:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_174be30;
            x20 = (int64_t)(x22);
            goto loc_174bd84;
        }
        *(int64_t*)(arg1) = arg0;
        loc_174be38:
        return x20;
        loc_174bd84: // loop header
        x22 = (int64_t)(x8);
        goto loc_174bd88;
        loc_174be0c:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_174be14:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_174bd84;
        }
        loc_174be20:
        *(int64_t*)(arg1) = x22;
        goto loc_174be38;
        loc_174be30:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_174be38;
        // 0x174bd3c..0x174be54: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x174be54 (296 bytes, 74 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174be54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1730070(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x22 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(80);
            *(int64_t*)((call_2_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
            x0 = (int64_t)((call_2_1 + 0x20));
            x19 = (int64_t)(call_2_1);
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg2);
            } else {
                sub_5b5b84(x0, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
            }
            *(int64_t*)((char*)(x19) + 0x48) = *(int64_t*)((char*)(arg2) + 0x28);
            *(__int128*)((char*)(x19) + 0x38) = *(__int128*)((char*)(arg2) + 0x18);
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            *(int64_t*)((char*)(arg2) + 0x28) = 0;
            *(int64_t*)((char*)(arg2) + 0x18) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x22) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x174be54..0x174bf7c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x174d1cc (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174d1cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_SingleDataElement;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)((arg0 + 0x10));
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x1);
        } else {
            auto call_2_1 = sub_5b5b84(x0, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
            x0 = (int64_t)(call_2_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        return x0;
        // 0x174d1cc..0x174d230: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x174d380 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174d380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_ListDataElement;
        *(uint8_t*)((char*)(arg0) + 0x8) = 1;
        return;
        // 0x174d380..0x174d3a4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x174d980 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_174d980(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto v0_1 = *(int32_t*)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)));
        x8 = (int64_t)(v0_1);
        if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(48)) {
            if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(58)) {
                loc_174d9d8:
                return (((int32_t)x8) == 34);
            }
            return 1;
        }
        if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(45)) {
            if (((1 << (((int32_t)x8) & 63)) & 0x288000000000) != 0) {
                return 1;
            }
        }
        goto loc_174d9d8;
        // 0x174d980..0x174d9e4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x174d9e4 (788 bytes, 197 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174d9e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = *(int32_t*)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x9 = (int64_t)(((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0));
        x10 = (int64_t)(*(uint8_t*)(arg1));
        x21 = (int64_t)((arg1 + 4));
        x22 = (int64_t)(v0_1);
        if (((int32_t)(x22)) != 39) {
            if (((int32_t)x22) != 34) goto loc_174dc7c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((uint64_t)(((((((int32_t)x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : *(int64_t*)((char*)(arg1) + 0x8)) - 1)) >= (uint64_t)(2)) {
            x8 = 0;
            x23 = (int64_t)((sret_x8 + 4));
            x24 = 1;
            x26 = 1;
            loc_174da70:
            x25 = (int64_t)(*(int32_t*)((char*)((((((int32_t)x9) & 1) != 0) ? x21 : x1)) + (x24 << 2)));
            if ((((int32_t)x8) & 1) != 0) {
                if (((int32_t)x25) == 116) goto loc_174db14;
                if (((int32_t)x25) == 110) {
                    x25 = 10;
                }
                x8 = (int64_t)(*(uint8_t*)(sret_x8));
                if (((x8) & 1) == 0) goto loc_174db20;
                loc_174da9c: // loop header
                x1 = (int64_t)(((*(int64_t*)(sret_x8) & 0xfffffffffffffffe) - 1));
                x27 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x27 == x1) goto loc_174db30;
                loc_174dab0: // loop header
                if ((((int32_t)x8) & 1) == 0) goto loc_174db54;
                loc_174dab4: // loop header
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x27 + 1);
                x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
                goto loc_174dc44;
            }
            if (((int32_t)x25) == ((int32_t)x22)) {
                if ((((int32_t)x26) & 1) == 0) goto loc_174db68;
                x8 = (int64_t)(*(uint8_t*)(sret_x8));
                if (((x8) & 1) == 0) goto loc_174dba4;
                x1 = (int64_t)(((*(int64_t*)(sret_x8) & 0xfffffffffffffffe) - 1));
                x25 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x25 == x1) goto loc_174dbb4;
                loc_174daec: // loop header
                if ((((int32_t)x8) & 1) == 0) goto loc_174dbd8;
                loc_174daf0: // loop header
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x25 + 1);
                x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
                goto loc_174dbe8;
            }
            if (((int32_t)x25) == 92) {
                x8 = 1;
                x26 = 0;
            } else {
                x8 = (int64_t)(*(uint8_t*)(sret_x8));
                if (((x8) & 1) != 0) {
                    x1 = (int64_t)(((*(int64_t*)(sret_x8) & 0xfffffffffffffffe) - 1));
                    x27 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x27 == x1) goto loc_174dc0c;
                    loc_174db90: // loop header
                    if ((((int32_t)x8) & 1) == 0) goto loc_174dc30;
                    loc_174db94: // loop header
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x27 + 1);
                    x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
                    goto loc_174dc40;
                }
                x1 = 4;
                x27 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x27 != 4) goto loc_174db90;
                loc_174dc0c:
                auto call_35_1 = sub_9a8328(sret_x8, x1, 1, x1, x1, 0, 0);
                x0 = (int64_t)(call_35_1);
                if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_174db94;
                loc_174dc30:
                *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)x27) << 1))) + 2)));
                x9 = (int64_t)(x23);
                loc_174dc40:
                x26 = 0;
                loc_174dc44:
                *(int32_t*)((x9 + (x27 << 2))) = ((int32_t)x25);
                *(int32_t*)((char*)((x9 + (x27 << 2))) + 0x4) = 0;
                x8 = 0;
            }
            loc_174dc50:
            auto v39_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0));
            x24 = (int64_t)((x24 + 1));
            if ((uint64_t)(x24) < (uint64_t)((v39_1 - 1))) goto loc_174da6c;
        }
        loc_174dc98:
        return x0;
        loc_174da6c: // loop header
        x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        goto loc_174da70;
        loc_174db14:
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x25 = 9;
        if (((x8) & 1) != 0) goto loc_174da9c;
        loc_174db20:
        x1 = 4;
        x27 = (int64_t)(((uint64_t)(x8) >> 1));
        if (x27 != 4) goto loc_174dab0;
        loc_174db30:
        auto call_23_1 = sub_9a8328(sret_x8, x1, 1, x1, x1, 0, 0);
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_174dab4;
        loc_174db54:
        *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)x27) << 1))) + 2)));
        x9 = (int64_t)(x23);
        goto loc_174dc44;
        loc_174db68:
        x8 = 0;
        x26 = 1;
        goto loc_174dc50;
        loc_174dba4:
        x1 = 4;
        x25 = (int64_t)(((uint64_t)(x8) >> 1));
        if (x25 != 4) goto loc_174daec;
        loc_174dbb4:
        auto call_31_1 = sub_9a8328(sret_x8, x1, 1, x1, x1, 0, 0);
        x0 = (int64_t)(call_31_1);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_174daf0;
        loc_174dbd8:
        *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)x25) << 1))) + 2)));
        x9 = (int64_t)(x23);
        loc_174dbe8:
        *(int32_t*)((x9 + (x25 << 2))) = ((int32_t)x22);
        *(int32_t*)((char*)((x9 + (x25 << 2))) + 0x4) = 0;
        x8 = 0;
        x26 = 1;
        goto loc_174dc50;
        loc_174dc7c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x10) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg1);
            goto loc_174dc98;
        }
        return sub_5b5b84(sret_x8, x1, *(int64_t*)((char*)(arg1) + 0x8));
        // 0x174d9e4..0x174dcf8: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 49 basic blocks (1 unwind)
    }

    // helper @ 0x174dcf8 (1432 bytes, 358 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_174dcf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        *(int64_t*)((char*)((arg2 + 0x10)) + 0x8) = *(int64_t*)((arg2 + 0x10));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x10 = (int64_t)(__tp_idr_el0());
        x19 = 1;
        x22 = (int64_t)(this);
        x23 = (int64_t)((arg2 + 0x10));
        if (*(int64_t*)((char*)(arg1) + 0x18) != x8) {
            local_18 = (int64_t)(x10);
            local_10 = (int64_t)((this + 120));
            local_8 = (int64_t)((this + 128));
            local_20 = (int64_t)(&vtable_Sexy_SingleDataElement);
            x24 = 0;
            x28 = (int64_t)(&vtable_Sexy_ListDataElement);
            loc_174de94: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) != 0) {
                auto call_15_1 = operator_new@plt(40);
                *(int64_t*)(call_15_1) = x28;
                *(int64_t*)((char*)(call_15_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = 0;
                *(uint8_t*)((char*)(call_15_1) + 0x8) = ((int32_t)x19);
                local_80 = (int64_t)(call_15_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                x25 = (int64_t)(call_15_1);
                if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(arg2) + 0x20))) goto loc_174df08;
                *(int64_t*)(x8) = x25;
                *(int64_t*)((char*)(arg2) + 0x18) = (*(int64_t*)((char*)(arg2) + 0x18) + 8);
                goto loc_174df14;
            }
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            x9 = (int64_t)((x8 + 0x10));
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(x9);
            } else {
                sub_5b5b84(&local_80, *(int64_t*)((char*)(x8) + 0x20), *(int64_t*)((char*)(x8) + 0x18));
            }
            x26 = (int64_t)(local_80);
            x27 = (int64_t)(local_88);
            if (((((x26) & 1) == 0) ? ((uint64_t)(x26) >> 1) : x27) != 0) {
                x8 = (int64_t)(*(int32_t*)((((((int32_t)x26) & 1) == 0) ? local_30 : local_90)));
                x22 = (int64_t)(x28);
                x28 = (int64_t)(local_90);
                if (((int32_t)(x8)) != 39) {
                    if (((int32_t)x8) != 34) goto loc_174dfd4;
                }
                auto call_26_1 = operator_new@plt(48);
                sub_174d9e4(call_26_1, &local_80, /* sret_x8= */ &local_68);
                *(uint8_t*)((char*)(call_26_1) + 0x8) = 0;
                *(int64_t*)(call_26_1) = local_20;
                *(int64_t*)((call_26_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_26_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_26_1) + 0x20) = 0;
                x0 = (int64_t)((call_26_1 + 0x10));
                x27 = (int64_t)(call_26_1);
                if (((local_68) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = local_78;
                    *(__int128*)(x0) = *(__int128*)(&local_68);
                    *(uint8_t*)((char*)(x27) + 0x8) = 0;
                    *(int64_t*)((char*)(x27) + 0x28) = 0;
                    x28 = (int64_t)(x22);
                } else {
                    sub_5b5b84(x0, local_78, local_70);
                    *(uint8_t*)((char*)(x27) + 0x8) = 0;
                    *(int64_t*)((char*)(x27) + 0x28) = 0;
                    x28 = (int64_t)(x22);
                    if (((local_68) & 1) != 0) {
                        operator_delete@plt(local_78);
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x20))) {
                    *(int64_t*)(x8) = x27;
                    *(int64_t*)((char*)(arg2) + 0x18) = (*(int64_t*)((char*)(arg2) + 0x18) + 8);
                } else {
                    sub_174bbf8(x23, &local_68);
                }
            }
            loc_174e14c:
            x25 = 0;
            if (((local_80) & 1) != 0) {
                loc_174e158:
                operator_delete@plt(local_90);
            }
            loc_174e160:
            if (((int32_t)x25) == 0) {
                loc_174e164:
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                x24 = (int64_t)((x24 + 1));
                if ((uint64_t)(x24) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x18) - x8)) >> 3))) goto loc_174de94;
                x19 = 1;
                goto loc_174e184;
            }
            loc_174e180:
            x19 = 0;
            loc_174e184:
            x10 = (int64_t)(local_18);
        }
        return ((int32_t)x19);
        loc_174dd90: // loop header
        local_38 = 0;
        local_48 = 0;
        sub_8b6794(&local_38, "U", 23, (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) + 23));
        sub_5b7308(&local_38, ((((local_80) & 1) == 0) ? local_30 : local_90), ((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
        auto call_2_3 = sub_5b7308(&local_38, "\"", 1);
        local_60 = (int64_t)(*(int64_t*)((char*)(call_2_3) + 0x10));
        *(__int128*)(&local_50) = *(__int128*)(call_2_3);
        *(int64_t*)(call_2_3) = 0;
        *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_3) + 0x10) = 0;
        x22->vfunc_10(&local_50);
        x28 = (int64_t)(x22);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        x25 = 1;
        if (((local_68) & 1) == 0) {
        } else {
            loc_174de78:
            operator_delete@plt(local_78);
        }
        do {
            if (((int32_t)x25) != 0) {
                x25 = 1;
                if (((local_80) & 1) != 0) goto loc_174e158;
                goto loc_174e160;
            }
            goto loc_174e14c;
            loc_174de60: // loop header
            sub_174bbf8(x23, &local_50);
            loc_174de6c: // loop header
            x25 = 0;
        } while (((local_68) & 1) == 0);
        goto loc_174de78;
        loc_174df08:
        sub_174bbf8(x23, &local_80);
        loc_174df14:
        auto call_20_1 = sub_174dcf8(x22, *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) + (x24 << 3)), x25);
        if (((call_20_1) & 1) == 0) {
            goto loc_174e180;
        }
        goto loc_174e164;
        loc_174dfd4:
        if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(48)) {
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(58)) goto loc_174e0bc;
            loc_174dfe4: // loop header
            sub_14cf268(&local_80, /* sret_x8= */ &local_68);
            auto call_30_2 = sub_174b83c(local_10, &local_68);
            x0 = (int64_t)(call_30_2);
            if (local_8 == x0) goto loc_174dd90;
            auto vcall_31_1 = ((RtObject*)(*(int64_t*)((char*)(x0) + 0x38)))->vfunc_2();
            local_50 = (int64_t)(vcall_31_1);
            x0 = (int64_t)(vcall_31_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            x28 = (int64_t)(x22);
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(arg2) + 0x20))) goto loc_174de60;
            *(int64_t*)(x8) = x0;
            *(int64_t*)((char*)(arg2) + 0x18) = (*(int64_t*)((char*)(arg2) + 0x18) + 8);
            goto loc_174de6c;
        }
        if ((uint64_t)(((int32_t)x8)) > (uint64_t)(45)) goto loc_174dfe4;
        if (((x19 << (((int32_t)x8) & 63)) & 0x288400000000) == 0) goto loc_174dfe4;
        loc_174e0bc:
        auto call_40_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_40_1) + 0x8) = 0;
        *(int64_t*)(call_40_1) = &vtable_Sexy_SingleDataElement;
        *(int64_t*)((call_40_1 + 0x10)) = 0;
        *(int64_t*)((char*)(call_40_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_40_1) + 0x20) = 0;
        x0 = (int64_t)((call_40_1 + 0x10));
        x25 = (int64_t)(call_40_1);
        if ((((int32_t)x26) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_90;
            *(__int128*)(x0) = *(__int128*)(&local_80);
        } else {
            sub_5b5b84(x0, x28, x27);
        }
        *(uint8_t*)((char*)(x25) + 0x8) = 0;
        *(int64_t*)((char*)(x25) + 0x28) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x20))) {
            *(int64_t*)(x8) = x25;
            *(int64_t*)((char*)(arg2) + 0x18) = (*(int64_t*)((char*)(arg2) + 0x18) + 8);
        } else {
            sub_174bbf8(x23, &local_68);
        }
        x28 = (int64_t)(x22);
        goto loc_174e14c;
        // 0x174dcf8..0x174e290: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 80 basic blocks (9 unwind)
    }

    // helper @ 0x174e548 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_174e548(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x8))) == 0) {
            if (*(int64_t*)((char*)(x1) + 0x28) == 0) goto loc_174e5b8;
        }
        loc_174e57c: // loop header
        sub_5ba964(arg2, g_data_0x1c48058, 0);
        x0 = 0;
        loc_174e594: // loop header
        return x0;
        loc_174e5b8:
        auto vcall_5_1 = x0->vfunc_11((x1 + 16));
        x0 = (int64_t)(vcall_5_1);
        x20 = (int64_t)((x1 + 16));
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0) goto loc_174e57c;
            sub_174d9e4(x0, (x0 + 16), /* sret_x8= */ sp);
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_174e634;
            *(int32_t*)((char*)(arg2) + 0x4) = 0;
            *(uint8_t*)(arg2) = 0;
            goto loc_174e640;
        }
        sub_174d9e4(x0, x20, /* sret_x8= */ sp);
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int32_t*)((char*)(arg2) + 0x4) = 0;
            *(uint8_t*)(arg2) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
            *(int64_t*)((char*)(arg2) + 0x8) = 0;
        }
        sub_5b5f6c(arg2, 0);
        loc_174e64c:
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        x0 = 1;
        goto loc_174e594;
        loc_174e634:
        *(int32_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        loc_174e640:
        sub_5b5f6c(arg2, 0);
        goto loc_174e64c;
        // 0x174e548..0x174e670: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x174e82c (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_174e82c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)(arg2) = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = sub_174e548(this, arg1, sp);
        x19 = (int64_t)(arg2);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_14d0f30(((((local_0) & 1) == 0) ? (sp | 4) : local_10), arg2);
            x19 = (int64_t)(((int32_t)(call_1_1)));
            if (((local_0) & 1) != 0) {
                loc_174e890: // loop header
                operator_delete@plt(local_10);
            }
            loc_174e898: // loop header
            return (((int32_t)x19) & 1);
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_174e890;
        goto loc_174e898;
        // 0x174e82c..0x174e8ec: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x174ed04 (1020 bytes, 255 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_174ed04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(arg2));
        if (x8 != *(int64_t*)(x19)) {
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
        }
        *(int64_t*)((char*)(arg2) + 0x8) = x23;
        local_60 = (int64_t)(&vtable_Sexy_ListDataElement);
        local_78 = 0;
        local_70 = 0;
        x23 = (int64_t)(&vtable_Sexy_ListDataElement);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) != 0) {
            auto call_6_1 = sub_174dcf8(this, arg1, &local_60);
            if (((call_6_1) & 1) == 0) goto loc_174edd8;
            x20 = (int64_t)(((char*)(&local_60) + 16));
            x21 = (int64_t)(&local_60);
            goto loc_174ee2c;
        }
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        x8 = (int64_t)((arg1 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_40, *(int64_t*)((char*)(arg1) + 0x20), *(int64_t*)((char*)(arg1) + 0x18));
        }
        auto vcall_12_1 = this->vfunc_11(&local_40) /* Sexy::DescParser::vfunc_11 */;
        x21 = (int64_t)(vcall_12_1);
        if (x21 != 0) {
            x20 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) != 0));
            if (((local_40) & 1) != 0) {
                loc_174ee1c: // loop header
                operator_delete@plt(local_50);
            }
            loc_174ee24: // loop header
            if (((int32_t)x20) == 0) goto loc_174efbc;
            x20 = (int64_t)((x21 + 16));
            loc_174ee2c:
            x8 = (int64_t)(*(int64_t*)(x20));
            if (*(int64_t*)((char*)(x21) + 0x18) != x8) {
                x24 = 0;
                do {
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) != 0) goto loc_174ef88;
                    x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    x1 = (int64_t)((x8 + 16));
                    if (x0 != *(int64_t*)((char*)(arg2) + 0x10)) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_174ee8c;
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x1);
                        goto loc_174ee94;
                    }
                    sub_6efb8c(arg2);
                    loc_174eea0:
                    x8 = (int64_t)(*(int64_t*)(x20));
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x18) - x8)) >> 3)));
            }
            x20 = 1;
            goto loc_174efbc;
        }
        local_8 = 0;
        local_18 = 0;
        sub_8b6794(&local_8, "U", 23, (((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48) + 23));
        sub_5b7308(&local_8, ((((local_40) & 1) == 0) ? (&local_40 | 4) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
        auto call_28_3 = sub_5b7308(&local_8, "\"", 1);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_28_3) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_28_3);
        *(int64_t*)(call_28_3) = 0;
        *(int64_t*)((char*)(call_28_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_28_3) + 0x10) = 0;
        this->vfunc_10(&local_20) /* Sexy::FontData::vfunc_10 */;
        x21 = (int64_t)(((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = 0;
        if (((local_40) & 1) != 0) goto loc_174ee1c;
        goto loc_174ee24;
        loc_174edd8:
        x20 = 0;
        loc_174efbc:
        local_60 = (int64_t)((x23 + 16));
        x0 = (int64_t)(local_70);
        x9 = (int64_t)(local_78);
        if (x9 != x0) {
            x19 = 0;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + (x19 << 3)));
                if (x8 != 0) {
                    x8->vfunc_1();
                    x0 = (int64_t)(local_70);
                    x9 = (int64_t)(local_78);
                }
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(x19) < (uint64_t)(((int64_t)((x9 - x0)) >> 3)));
        }
        if (x0 != 0) {
            local_78 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return ((int32_t)x20);
        loc_174ee8c:
        sub_5b5b84(x0, *(int64_t*)((char*)(x8) + 0x20), *(int64_t*)((char*)(x8) + 0x18));
        loc_174ee94:
        *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 24);
        goto loc_174eea0;
        loc_174ef88:
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg2));
        if (x8 != x21) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg2) + 0x8) = x21;
        x20 = 0;
        goto loc_174efbc;
        // 0x174ed04..0x174f100: 255 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 71 basic blocks (6 unwind)
    }

    // helper @ 0x174f100 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_174f100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x8))) != 0) {
            auto call_1_1 = sub_174dcf8(x0, x1, arg2);
            x0 = (int64_t)(call_1_1);
                loc_174f254:
            x0 = (int64_t)((((int32_t)x0) & 1));
            goto loc_174f23c;
        }
        auto vcall_3_1 = x0->vfunc_11((x1 + 16));
        x0 = (int64_t)(vcall_3_1);
        x20 = (int64_t)(vcall_3_1);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) != 0) {
                x8 = (int64_t)(*(int64_t*)((arg2 + 0x10)));
                x9 = (int64_t)(*(int64_t*)((char*)((arg2 + 0x10)) + 0x8));
                x21 = (int64_t)((arg2 + 0x10));
                if (x9 != x8) goto loc_174f194;
                x8 = (int64_t)(x9);
                goto loc_174f1c0;
            }
            x0 = 0;
        }
        loc_174f22c:
            loc_174f23c:
            return x0;
        }
        goto loc_174f254;
        loc_174f194:
        x23 = 0;
        do {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
            if (x0 != 0) {
                x0->vfunc_1();
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            }
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(x23) < (uint64_t)(((int64_t)((x9 - x8)) >> 3)));
        loc_174f1c0:
        *(int64_t*)((char*)(arg2) + 0x18) = x8;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        if (*(int64_t*)((char*)(x20) + 0x18) != x8) {
            x23 = 0;
            do {
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x23 << 3))))->vfunc_2();
                x0 = (int64_t)(vcall_14_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x20))) {
                    *(int64_t*)(x8) = x0;
                    *(int64_t*)((char*)(arg2) + 0x18) = (*(int64_t*)((char*)(arg2) + 0x18) + 8);
                } else {
                    sub_174bbf8(x21, sp);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(x23) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x18) - x8)) >> 3)));
        }
        x0 = 1;
        goto loc_174f22c;
        // 0x174f100..0x174f258: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x174f258 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_174f258(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_c = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = *(int64_t*)(arg2);
        local_10 = 0;
        local_18 = 0;
        auto call_0_1 = sub_174ed04(this, arg1, &local_10);
        x19 = (int64_t)(arg2);
        if (((call_0_1) & 1) != 0) {
            x8 = (int64_t)(local_10);
            if (local_18 != x8) {
                x21 = 0;
                x22 = 0;
                x23 = 0xaaaaaaaaaaaaaaab;
                do {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((x8 + x21)))) & 1) == 0) ? ((x8 + x21) + 4) : *(int64_t*)((char*)((x8 + x21)) + 0x10));
                    auto call_3_2 = sub_14d0f30(v3_1, &local_c);
                    if (((call_3_2) & 1) == 0) goto loc_174f334;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                        *(int32_t*)(x8) = ((int32_t)(local_c));
                        *(int64_t*)((char*)(arg2) + 0x8) = (x8 + 0x4);
                    } else {
                        sub_5ff174(arg2, &local_c);
                    }
                    x8 = (int64_t)(local_10);
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)(x22) < (uint64_t)((((int64_t)((local_18 - x8)) >> 3) * x23)));
            }
            x19 = 1;
            if (x21 != 0) goto loc_174f340;
            goto loc_174f380;
        }
        loc_174f334:
        x19 = 0;
        if (x21 != 0) {
            loc_174f340:
            x8 = (int64_t)(local_18);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_10);
                goto loc_174f378;
            }
            x0 = (int64_t)(x21);
            loc_174f378:
            operator_delete@plt(x0);
        }
        loc_174f380:
        return ((int32_t)x19);
        // 0x174f258..0x174f408: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x174f408 (432 bytes, 108 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174f408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = *(int64_t*)(arg2);
        local_10 = 0;
        local_18 = 0;
        auto call_0_1 = sub_174ed04(arg0, arg1, &local_10);
        x19 = (int64_t)(arg2);
        if (((call_0_1) & 1) != 0) {
            x8 = (int64_t)(local_10);
            if (local_18 != x8) {
                x21 = 0;
                x22 = 0;
                x23 = 0xaaaaaaaaaaaaaaab;
                do {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((x8 + x21)))) & 1) == 0) ? ((x8 + x21) + 4) : *(int64_t*)((char*)((x8 + x21)) + 0x10));
                    auto call_3_2 = sub_14d1b94(v3_1, &local_8);
                    if (((call_3_2) & 1) == 0) goto loc_174f4e4;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                        *(int64_t*)(x8) = local_8;
                        *(int64_t*)((char*)(arg2) + 0x8) = (x8 + 0x8);
                    } else {
                        sub_1750d48(arg2, &local_8);
                    }
                    x8 = (int64_t)(local_10);
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)(x22) < (uint64_t)((((int64_t)((local_18 - x8)) >> 3) * x23)));
            }
            x19 = 1;
            if (x21 != 0) goto loc_174f4f0;
            goto loc_174f530;
        }
        loc_174f4e4:
        x19 = 0;
        if (x21 != 0) {
            loc_174f4f0:
            x8 = (int64_t)(local_18);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_10);
                goto loc_174f528;
            }
            x0 = (int64_t)(x21);
            loc_174f528:
            operator_delete@plt(x0);
        }
        loc_174f530:
        return ((int32_t)x19);
        // 0x174f408..0x174f5b8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x1750d48 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1750d48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_1750e68;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_1750df4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_1750df4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1750e00: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1750e68:
        x23 = 0;
        goto loc_1750e00;
        // 0x1750d48..0x1750e8c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24e9430) ---
    //   [0] 0x173e37c  own implementation (rendered above); introduced by Sexy::EncodingParser; deleting destructor (calls operator delete)
    //   [1] 0x173e628  own implementation (rendered above); introduced by Sexy::EncodingParser; deleting destructor (calls operator delete)
    //   [2] 0x1549b14  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [3] 0x154a280  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [4] 0x154a79c  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [5] 0x154a808  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [6] 0x154a878  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [7] 0x154a9cc  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [8] 0x154aad0  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [9] 0x154ab0c  inherited, implemented by Sexy::EncodingParser; introduced by Sexy::EncodingParser
    //   [10] 0x173e680  own implementation (rendered above); introduced by Sexy::DescParser
    //   [11] 0x174d8d4  inherited, implemented by Sexy::DescParser; introduced by Sexy::DescParser
    //   [12] 0x173eb64  own implementation (rendered above); introduced by Sexy::DescParser
    //   [13] 0x174fd4c  inherited, implemented by Sexy::DescParser; introduced by Sexy::DescParser
    //   [14] 0x1750420  inherited, implemented by Sexy::DescParser; introduced by Sexy::DescParser
};
