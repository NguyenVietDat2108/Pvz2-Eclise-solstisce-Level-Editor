// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatUILine | VTable: 0x24cf768 (15 virtual slots) | type_info 0x24cf7e0
// C++ name: CheatUILine
// Inheritance (RTTI primary bases): CheatUILine -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatUILine : public Sexy_RtObject {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x13c4bfc (100 bytes, 25 instructions)
    // strings: ["CheatUILine"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593a90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593a90) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("CheatUILine", call_1_2, g_data_0x13c4c60);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593a90));
        }
        return x0;
        // 0x13c4bfc..0x13c4c60: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13c4d08 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13c4d08..0x13c4d10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13cc460 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatUILine;
        if (((this->u8_40) & 1) == 0) {
            if (((this->u8_28) & 1) != 0) goto loc_13cc4c0;
            loc_13cc490: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_13cc498: // loop header
                operator_delete@plt(this->ptr_20);
            }
            loc_13cc4a0: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) == 0) goto loc_13cc490;
        loc_13cc4c0:
        operator_delete@plt(this->ptr_38);
        if (((this->u8_10) & 1) != 0) goto loc_13cc498;
        goto loc_13cc4a0;
        // 0x13cc460..0x13cc4d4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13cc3e0 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatUILine;
        if (((this->u8_40) & 1) == 0) {
            if (((this->u8_28) & 1) != 0) goto loc_13cc448;
            loc_13cc410: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_13cc418: // loop header
                operator_delete@plt(this->ptr_20);
            }
            loc_13cc420: // loop header
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) == 0) goto loc_13cc410;
        loc_13cc448:
        operator_delete@plt(this->ptr_38);
        if (((this->u8_10) & 1) != 0) goto loc_13cc418;
        goto loc_13cc420;
        // 0x13cc3e0..0x13cc45c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13c528c (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (*(int64_t*)(&g_data_0x2574898) == 0) {
            auto call_1_1 = operator_new@plt(216);
            *(int64_t*)(&g_data_0x2574898) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xb0) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xb8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xc8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x44) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatUIPanel;
            *(uint16_t*)((char*)(call_1_1) + 0x4c) = 0;
            memset@plt((call_1_1 + 88), 0, 72);
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x4e) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xc0) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0xd2) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xd0) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xb0) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x48) = 0x7f7fffff;
            *(int64_t*)((char*)(call_1_1) + 0x90) = 0;
        }
        return sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x2593a78));
        // 0x13c528c..0x13c533c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x13c533c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13c533c..0x13c5344: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x13c5344 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13c5344..0x13c534c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x13c559c (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x2593a7c));
        auto vcall_0_2 = this->vfunc_7() /* CheatUILine::vfunc_7 */;
        x0 = 0;
        x8 = (int64_t)(*(int32_t*)(arg1));
        s0 = (float)(vcall_0_2);
        d8 = (double)(call_0_1);
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            if (((int32_t)x8) < ((int32_t)(((int32_t)(s8))))) {
                x0 = 0;
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
                    if (((int32_t)x8) < ((int32_t)(((int32_t)(s0))))) {
                        *(int64_t*)(arg2) = *(int64_t*)(arg1);
                        x0 = (int64_t)(this);
                    }
                }
            }
        }
        return x0;
        // 0x13c559c..0x13c563c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x13c5490 (232 bytes, 58 instructions)
    // strings: ["#INVALID#"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)(this->ptr_8);
        x19 = (int64_t)(sret_x8);
        if (x0->ptr_8 != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x9 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_13c5504;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_13c5560;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 18;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 35;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("#INVALID#");
        *(uint8_t*)((char*)(sret_x8) + 0xa) = 0;
        loc_13c5560:
        return x0;
        loc_13c5504:
        x20 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_13c554c;
                goto loc_13c555c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_13c554c:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_13c555c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_13c5560;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x13c5490..0x13c5578: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x13c5578 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_153bc90(sret_x8, 1);
        // 0x13c5578..0x13c5584: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x13cc45c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13cc45c..0x13cc460: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x13c4da0 (1016 bytes, 254 instructions)
    // floats: [2,2,0,2,0]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 2.0f);
        *(double*)(&local_0) = call_0_2;
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 2.0f);
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(*(float*)(&local_0), call_0_3))); // 0x13c4e14
        d0 = (double)(simd_scvtf_2s(d0)); // 0x13c4e18
        double fv0_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        auto call_0_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)(&g_data_0x2593a88) + 2.0f), *(double*)((char*)(arg1) + 0x10), simd_pack_f32x2(*(float*)(&local_0), call_0_3));
        float vl0_6_x = (*(float*)((char*)(arg1) + 0x10) + ((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))));
        *(float*)((char*)(arg1) + 0x10) = vl0_6_x;
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + 0.0f);
        *(__int128*)(&local_0) = simd_pack_f32x2(vl0_6_x, (*(float*)((char*)(arg1) + 0x14) + 0.0f));
        auto call_0_7 = sub_6d0dd4(*(int64_t*)(0x25a4618), 2.0f, simd_pack_f32x2(((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))), 0.0f), ((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))));
        x20 = (int64_t)(this);
        x22 = 0x25a4618;
        d8 = (double)(call_0_7);
        s10 = (float)(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4));
        if (*(int64_t*)(&g_data_0x2574898) == 0) {
            auto call_1_1 = operator_new@plt(216);
            *(int64_t*)((char*)(x23) + 0x898) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xb0) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xb8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xc8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x44) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatUIPanel;
            *(uint16_t*)((char*)(call_1_1) + 0x4c) = 0;
            memset@plt((call_1_1 + 88), 0, 72);
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x4e) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xc0) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0xd2) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xd0) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xb0) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x48) = 0x7f7fffff;
            *(int64_t*)((char*)(call_1_1) + 0x90) = 0;
        }
        auto call_2_1 = sub_6d0dd4(*(int64_t*)(x22), *(float*)(&g_data_0x2593a78));
        this->vfunc_12(/* sret_x8= */ &local_78) /* CheatUILine::vfunc_12 */;
        d9 = (double)(call_2_1);
        if (this->ptr_70 == 0) {
            if (this->ptr_60 == 0) goto loc_13c5110;
        }
        ((auto(*)(...))(this->ptr_80))((this + 88), (this + 16));
        x21 = (int64_t)((this + 16));
        loc_13c4f48: // loop header
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x21);
        } else {
            x21 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13c511c;
            x20 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_40 | 1));
                if (x21 != 0) goto loc_13c4fbc;
                goto loc_13c4fcc;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_11_1);
            loc_13c4fbc:
            memcpy@plt(x22, x20, x21);
            loc_13c4fcc:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        sub_14cfa34(&local_40, /* sret_x8= */ &local_60);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_16_1 = sub_1674d14();
        if (((call_16_1) & 1) != 0) {
            if (*(int64_t*)(0x2575af8) == 0) goto loc_13c502c;
            auto call_18_1 = sub_78dc64();
            x20 = (int64_t)(call_18_1);
            goto loc_13c5030;
        }
        if (*(int64_t*)(0x2575b08) != 0) {
            auto call_20_1 = sub_78dc64();
            x20 = (int64_t)(call_20_1);
        } else {
            loc_13c502c:
            x20 = 0;
        }
        loc_13c5030:
        local_20 = 0;
        local_30 = 0;
        if (((local_60) & 1) == 0) {
            local_30 = (int64_t)(local_70);
            *(__int128*)(&local_20) = *(__int128*)(&local_60);
        } else {
            sub_5b5b84(&local_20, local_70, local_68);
        }
        sub_153bb9c(&local_10, &local_78);
        s0 = (float)(simd_scvtf(s10)); // 0x13c5070
        sub_16b3df4(x20, arg1, &local_20, 0, 1, &local_10, 0, 0.0f, ((float)((int32_t)(((int32_t)(((int32_t)((-s8)))))))), ((float)((int32_t)(((int32_t)(((int32_t)((s0 - *(__int128*)(&local_0))))))))), ((float)((int32_t)(((int32_t)(((int32_t)(s9))))))));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_29_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_29_1);
        return x0;
        loc_13c5110:
        x21 = (int64_t)((this + 16));
        goto loc_13c4f48;
        loc_13c511c:
        throw_length_error_0x5ac64c(&local_40);
        // 0x13c4da0..0x13c5198: 254 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 47 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1664f64 (72 bytes, 18 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1664f64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = arg0->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
        x0 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_1)) & 255))) != 1) {
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        return x0;
        // 0x1664f64..0x1664fac: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1668f74 (160 bytes, 40 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_38(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1668f74..0x1669014: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1674d14 (96 bytes, 24 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x20 = 0x25a4628;
        if (*(int64_t*)(x20) != 0) {
            auto call_1_1 = sub_1664e60();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 == 0) {
                loc_1674d68:
                return x0;
            }
            auto call_2_1 = sub_1664f64(x19);
            auto call_2_2 = sub_1668f74(x19, call_2_1, *(int64_t*)((char*)(*(int64_t*)(x20)) + 0xc0));
            x0 = (int64_t)(((((int32_t)(call_2_2)) & 255) != 0));
            goto loc_1674d68;
        }
        x0 = 0;
        goto loc_1674d68;
        // 0x1674d14..0x1674d74: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24cf768) ---
    //   [0] 0x13c4bfc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13c4d08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13cc460  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13cc3e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x13c528c  own implementation (rendered above); introduced by CheatUILine
    //   [8] 0x13c533c  own implementation (rendered above); introduced by CheatUILine
    //   [9] 0x13c5344  own implementation (rendered above); introduced by CheatUILine
    //   [10] 0x13c559c  own implementation (rendered above); introduced by CheatUILine
    //   [11] 0x13c5490  own implementation (rendered above); introduced by CheatUILine
    //   [12] 0x13c5578  own implementation (rendered above); introduced by CheatUILine
    //   [13] 0x13cc45c  own implementation (rendered above); introduced by CheatUILine
    //   [14] 0x13c4da0  own implementation (rendered above); introduced by CheatUILine
};
