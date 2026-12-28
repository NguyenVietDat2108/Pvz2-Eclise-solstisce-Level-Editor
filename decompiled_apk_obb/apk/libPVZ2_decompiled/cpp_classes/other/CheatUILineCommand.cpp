// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatUILineCommand | VTable: 0x24cf948 (15 virtual slots) | type_info 0x24cf9c0 | sizeof: 0x90 (144 bytes)
// C++ name: CheatUILineCommand
// Inheritance (RTTI primary bases): CheatUILineCommand -> CheatUILine -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatUILineCommand : public CheatUILine {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    float f32_8c; // +0x8c

    // vtable[0] @ 0x13c5b4c (168 bytes, 42 instructions)
    // strings: ["CheatUILine","CheatUILineCommand"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593aa0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593aa0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2593a90));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xa90) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("CheatUILine", call_2_2, &CheatUILine_construct_0x13c4c60);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa90));
            }
            ((auto(*)(...))(x22))(x19, "CheatUILineCommand", x2, &CheatUILineCommand_construct_0x13c5bf4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593aa0));
        }
        return x0;
        // 0x13c5b4c..0x13c5bf4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13c5ca0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13c5ca0..0x13c5ca8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13cc5cc (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatUILine;
        if (((this->u8_40) & 1) == 0) {
            if (((this->u8_28) & 1) != 0) goto loc_13cc634;
            loc_13cc5fc: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_13cc604: // loop header
                operator_delete@plt(this->ptr_20);
            }
            loc_13cc60c: // loop header
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) == 0) goto loc_13cc5fc;
        loc_13cc634:
        operator_delete@plt(this->ptr_38);
        if (((this->u8_10) & 1) != 0) goto loc_13cc604;
        goto loc_13cc60c;
        // 0x13cc5cc..0x13cc648: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x13c5f00 (432 bytes, 108 instructions)
    // floats: [0.2]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        sub_153bc90(&local_8, 1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2593ab8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_13c5f48: // loop header
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x21) + 0x18) - this->f32_8c), 0.2f); // 0x13c5f94
            s0 = (float)(0.2f);
            s1 = (float)((*(float*)((char*)(x21) + 0x18) - this->f32_8c));
            if (s1 > s0) {
                auto call_4_1 = sub_153bb9c(sret_x8, &local_8);
                x0 = (int64_t)(call_4_1);
            } else {
                float fv5_1 = ((float)((int32_t)(((int32_t)((((int32_t)(local_8)) - ((int32_t)(*(int32_t*)(g_data_0x2593aa8)))))))));
                float fv5_2 = ((float)((int32_t)(((int32_t)((((int32_t)(local_c)) - ((int32_t)(*(int32_t*)((char*)(g_data_0x2593aa8) + 0x4)))))))));
                float fv5_3 = ((float)((int32_t)(((int32_t)((((int32_t)(local_10)) - ((int32_t)(*(int32_t*)((char*)(g_data_0x2593aa8) + 0x8)))))))));
                float fv5_4 = ((float)((int32_t)(((int32_t)((((int32_t)(local_14)) - ((int32_t)(*(int32_t*)((char*)(g_data_0x2593aa8) + 0xc)))))))));
                float fv5_5 = (((s1 / s0) * fv5_2) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x2593aa8) + 0x4)))))));
                float fv5_6 = (((s1 / s0) * fv5_3) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x2593aa8) + 0x8)))))));
                float fv5_7 = (((s1 / s0) * fv5_4) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x2593aa8) + 0xc)))))));
                auto call_5_8 = sub_153bc20(sret_x8, ((int32_t)((((s1 / s0) * fv5_1) + ((float)((int32_t)(((int32_t)(*(int32_t*)(g_data_0x2593aa8))))))))), ((int32_t)(fv5_5)), ((int32_t)(fv5_6)), ((int32_t)(fv5_7)), fv5_7, (((s1 / s0) * fv5_1) + ((float)((int32_t)(((int32_t)(*(int32_t*)(g_data_0x2593aa8))))))), fv5_5, fv5_6);
                x0 = (int64_t)(call_5_8);
            }
            return x0;
        }
        auto call_8_1 = __cxa_guard_acquire@plt(g_data_0x2593ab8);
        if (((int32_t)(call_8_1)) == 0) goto loc_13c5f48;
        sub_153bc20(g_data_0x2593aa8, 255, 173, 0, 255);
        __cxa_guard_release@plt(g_data_0x2593ab8);
        goto loc_13c5f48;
        // 0x13c5f00..0x13c60b0: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x13c5ca8 (600 bytes, 150 instructions)
    // strings: ["PVZ_T: %f - [CHEAT] CheatCommand %s Activated."]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        x8 = (int64_t)(this->ptr_8);
        x9 = (int64_t)((this->ptr_8 + 0x8));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x8)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13c5ec8;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_13c5d5c;
                goto loc_13c5d6c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_13c5d5c:
            memcpy@plt(x23, x22, x21);
            loc_13c5d6c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_6aa9dc(x20, 0x6a8468, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        x8 = (int64_t)(this->ptr_8);
        x9 = (int64_t)((this->ptr_8 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x8)))) & 1) == 0) {
        } else {
        }
        sub_14d5764("PVZ_T: %f - [CHEAT] CheatCommand %s Activated.", /* sret_x8= */ &local_8);
        sub_1687d10(&local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_8) + 0x50));
        if (x0 != 0) {
            auto vcall_19_1 = x0->vfunc_6();
            x0 = (int64_t)(vcall_19_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if (x20 == 0) {
                auto call_20_1 = operator_new@plt(104);
                auto call_20_2 = memset@plt(call_20_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_20_1;
                *(int64_t*)(call_20_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_20_2);
                x20 = (int64_t)(call_20_1);
            }
            this->i32_8c = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
            return x0;
        }
        auto call_23_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_23_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_23_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_13c5ec8:
        throw_length_error_0x5ac64c(&local_20);
        // 0x13c5ca8..0x13c5f00: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // vtable[14] @ 0x13c60b0 (564 bytes, 141 instructions)
    // floats: [2,2,0.5]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 2.0f);
        *(double*)(&local_0) = call_0_2;
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 2.0f);
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(*(float*)(&local_0), call_0_3))); // 0x13c6120
        d0 = (double)(simd_scvtf_2s(d0)); // 0x13c6124
        double fv0_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        x23 = 0x25a4618;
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
        auto call_2_1 = sub_6d0dd4(*(int64_t*)(x23), *(float*)(&g_data_0x2593a78));
        auto call_2_2 = sub_6d0dd4(*(int64_t*)(x23), *(float*)(&g_data_0x2593a88));
        auto call_2_3 = sub_6d0dd4(*(int64_t*)(x23), *(float*)(&g_data_0x2593a88));
        auto call_2_4 = sub_6d0dd4(*(int64_t*)(x23), *(float*)(&g_data_0x2593a88));
        local_28 = 0;
        sub_153bc90(&local_18, 1, ((call_2_1 - call_2_2) * 0.5f), (call_2_1 - call_2_2), 0.5f);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_18);
        auto call_2_6 = sub_5e7aa4(g_data_0x2593970);
        auto call_2_7 = sub_5d7904(g_data_0x2593970);
        auto call_2_8 = sub_5d7904(g_data_0x2593970);
        local_18 = 0;
        sub_1550598(arg1, call_2_6, &local_28, &local_18);
        sub_154eb48(arg1);
        auto call_2_11 = CheatUILine_vfunc_14_0x13c4da0(this, arg1);
        x0 = (int64_t)(call_2_11);
        return x0;
        // 0x13c60b0..0x13c62e4: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a8468 (4 bytes, 1 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6a8468..0x6a846c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13c5aa4 (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto CheatUILineCommand_getRtClass_0x13c5aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593aa0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593aa0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2593a90));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xa90) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("CheatUILine", call_2_2, &CheatUILine_construct_0x13c4c60);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa90));
            }
            ((auto(*)(...))(x22))(x19, "CheatUILineCommand", x2, &CheatUILineCommand_construct_0x13c5bf4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593aa0));
        }
        return x0;
        // 0x13c5aa4..0x13c5b4c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13c5bf4 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto CheatUILineCommand_construct_0x13c5bf4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(__int128*)((char*)(call_0_1) + 0x8) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x10) = 18;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 35;
        *(int64_t*)(call_0_1) = &vtable_CheatUILineCommand;
        *(int64_t*)((char*)(call_0_1) + 0x11) = *(int64_t*)("#INVALID#");
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = &vtable_Sexy_Delegate1_std_string;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 255;
        *(int32_t*)((char*)(call_0_1) + 0x8c) = 0;
        return call_0_1;
        // 0x13c5bf4..0x13c5ca0: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24cf948) ---
    //   [0] 0x13c5b4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13c5ca0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13cc460  inherited, implemented by CheatUILine; introduced by Sexy::RtObject
    //   [3] 0x13cc5cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x13c528c  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [8] 0x13c533c  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [9] 0x13c5344  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [10] 0x13c559c  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [11] 0x13c5490  inherited, implemented by CheatUILine; introduced by CheatUILine
    //   [12] 0x13c5f00  own implementation (rendered above); introduced by CheatUILine
    //   [13] 0x13c5ca8  own implementation (rendered above); introduced by CheatUILine
    //   [14] 0x13c60b0  own implementation (rendered above); introduced by CheatUILine
};
