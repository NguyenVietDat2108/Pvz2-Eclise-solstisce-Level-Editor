// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupUI | VTable: 0x24a2d50 (46 virtual slots) | type_info 0x24a2f20
// C++ name: PowerupUI
// Inheritance (RTTI primary bases): PowerupUI -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24a2ed0 (offset_to_top -16, 4 slots): 0x119b0cc, 0x119b264, 0x119bbb4, 0x5c2384
// Secondary vtable 0x24a2f00 (offset_to_top -24, 3 slots): 0x119b154, 0x119b26c, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupUI : public UIWidget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    float f32_60; // +0x60
    float f32_64; // +0x64
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    uint8_t u8_1c8; // +0x1c8

    // vtable[0] @ 0x119a838 (104 bytes, 26 instructions)
    // strings: ["PowerupUI"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ce98));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258ce98) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("PowerupUI", call_1_2, g_data_0x119a8a0);
            sub_119a8e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ce98));
        }
        return x0;
        // 0x119a838..0x119a8a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x119a9a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x119a9a4..0x119a9ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x119b048 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PowerupUI;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_PowerupUI + 400)), 1, (&vtable_PowerupUI + 448));
        x0 = (int64_t)(this->ptr_1b8);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        x0 = (int64_t)(this->ptr_1c0);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        RtWeakPtr_Reset_0x14d9154((this + 432));
        RtWeakPtr_Reset_0x14d9154((this + 424));
        RtWeakPtr_Reset_0x14d9154((this + 416));
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x119b048..0x119b0cc: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x119b1d8 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PowerupUI;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_PowerupUI + 400)), 1, (&vtable_PowerupUI + 448));
        x0 = (int64_t)(this->ptr_1b8);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        x0 = (int64_t)(this->ptr_1c0);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        RtWeakPtr_Reset_0x14d9154((this + 432));
        RtWeakPtr_Reset_0x14d9154((this + 424));
        RtWeakPtr_Reset_0x14d9154((this + 416));
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x119b1d8..0x119b264: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x119b274 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x119b310);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x119b274..0x119b310: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x119b328 (300 bytes, 75 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_8 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        if (((int32_t)(this->u8_1c8)) != 0) {
            auto call_1_1 = sub_119b454(this, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            auto call_2_2 = sub_761118();
            x0 = (int64_t)(call_2_2);
            x23 = 0x2593760;
            if (x0 == 0) goto loc_119b3b4;
        }
        loc_119b38c: // loop header
        return x0;
        loc_119b3b4:
        auto call_5_1 = sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
        auto call_5_2 = sub_6b6f38(this);
        auto call_5_3 = sub_8e385c(call_5_1, call_5_2);
        x0 = (int64_t)(call_5_3);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x20))) == 0) goto loc_119b38c;
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x19))) != 0) goto loc_119b38c;
        sub_153bc90(&local_8, 0);
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        auto call_7_2 = sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
        auto call_7_3 = sub_6b6f38(this);
        auto call_7_4 = sub_8e2f30(call_7_2, call_7_3);
        x8 = (int64_t)(((int32_t)(call_7_4)));
        if (((int32_t)(x8)) != 0) {
            auto call_8_1 = sub_119b59c(this, arg1, ((int32_t)x8));
            x0 = (int64_t)(call_8_1);
            goto loc_119b38c;
        }
        auto call_9_1 = sub_119b8a4(this, arg1);
        x0 = (int64_t)(call_9_1);
        goto loc_119b38c;
        // 0x119b328..0x119b454: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6b6f38 (188 bytes, 47 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b6f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_6b6fa8;
            }
        }
        x19 = 0;
        loc_6b6fa8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x6b6f38..0x6b6ff4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x761118 (188 bytes, 47 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_761188;
            }
        }
        x19 = 0;
        loc_761188:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x761118..0x7611d4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x7ef588 (188 bytes, 47 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ef588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_7ef5f8;
            }
        }
        x19 = 0;
        loc_7ef5f8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x7ef588..0x7ef644: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x8e1ae0 (196 bytes, 49 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e1ae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupManager";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8e1bac, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8e1ae0..0x8e1ba4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8e2f30 (132 bytes, 33 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e2f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) != 0) {
            return sub_1243d94(x0, (arg1 + 8));
        }
        return 0;
        // 0x8e2f30..0x8e2fb4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x8e385c (380 bytes, 95 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e385c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x19) + 0x18) == *(int64_t*)((char*)(x19) + 0x10)) {
            loc_8e3898: // loop header
            x19 = 0;
            loc_8e389c: // loop header
            return x19;
        }
        x23 = 0;
        x24 = 0;
        loc_8e38d4: // loop header
        x21 = (int64_t)RtWeakPtr_Resolve((x25 + x23));
        auto call_9_2 = sub_7ef588(x21);
        if (call_9_2 != arg1) {
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x25)) >> 3)) > (uint64_t)(x24)) goto loc_8e38d4;
            goto loc_8e3898;
        }
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x10) + x23));
        goto loc_8e389c;
        // 0x8e385c..0x8e39d8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x119a8e0 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119a8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupUI";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x119a9ac, 464, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x119a8e0..0x119a9a4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x119b454 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_119b454(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        float s0 = 0.0f, s9 = 0.0f;
        s0 = (float)(simd_scvtf(this->f32_60)); // 0x119b488
        sub_5d7904(g_data_0x258ce70, s0);
        auto call_0_2 = sub_1523624();
        float prev_s0_0_3 = s0;
        s0 = (float)(simd_scvtf(this->f32_64)); // 0x119b4b0
        sub_5d7904(g_data_0x258ce70, s0, ((float)((int32_t)(((int32_t)(call_0_2))))));
        auto call_0_5 = sub_152362c();
        nzcv = arm64_fcmp_nzcv(((prev_s0_0_3 * 0.6f) / ((float)((int32_t)(((int32_t)(call_0_2)))))), ((s0 * 0.6f) / ((float)((int32_t)(((int32_t)(call_0_5))))))); // 0x119b4c8
        s9 = (float)(((((prev_s0_0_3 * 0.6f) / ((float)((int32_t)(((int32_t)(call_0_2)))))) < ((s0 * 0.6f) / ((float)((int32_t)(((int32_t)(call_0_5))))))) ? ((s0 * 0.6f) / ((float)((int32_t)(((int32_t)(call_0_5)))))) : ((prev_s0_0_3 * 0.6f) / ((float)((int32_t)(((int32_t)(call_0_2)))))))); // 0x119b4d0
        sub_5d7904(g_data_0x258ce70, ((s0 * 0.6f) / ((float)((int32_t)(((int32_t)(call_0_5)))))));
        auto call_0_7 = sub_1523624();
        auto v0_8 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_60)) >= 0) ? ((int32_t)(this->i32_60)) : (((int32_t)(this->i32_60)) + 1))))) >> 1);
        float fv0_9 = (((float)((int32_t)(((int32_t)(v0_8))))) - ((s9 * ((float)((int32_t)(((int32_t)(call_0_7)))))) * 0.5f));
        auto call_0_10 = sub_6d0e88(*(int64_t*)(0x25a4618), 2.0f, ((s9 * ((float)((int32_t)(((int32_t)(call_0_7)))))) * 0.5f));
        sub_5d7904(g_data_0x258ce70);
        auto call_0_12 = sub_152362c();
        auto v0_13 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_64)) >= 0) ? ((int32_t)(this->i32_64)) : (((int32_t)(this->i32_64)) + 1))))) >> 1);
        float fv0_14 = (((float)((int32_t)(((int32_t)(v0_13))))) - ((s9 * ((float)((int32_t)(((int32_t)(call_0_12)))))) * 0.5f));
        auto call_0_15 = sub_6d0e88(*(int64_t*)(0x25a4618), 2.0f, ((s9 * ((float)((int32_t)(((int32_t)(call_0_12)))))) * 0.5f));
        auto call_0_16 = sub_5e7aa4(g_data_0x258ce70);
        return sub_15506a8(arg1, call_0_16, ((int32_t)((call_0_10 + fv0_9))), ((int32_t)((call_0_15 + fv0_14))), ((int32_t)((s9 * ((float)((int32_t)(((int32_t)(call_0_7)))))))), ((int32_t)((s9 * ((float)((int32_t)(((int32_t)(call_0_12)))))))));
        // 0x119b454..0x119b59c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x119b59c (776 bytes, 194 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_119b59c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_c = 0;
        auto call_0_1 = sub_5beae8(this);
        s0 = (float)(simd_scvtf(this->f32_60)); // 0x119b610
        s14 = (float)(((((int32_t)(((int32_t)(arg2)))) > 9) ? 1.35f : 1.0f)); // 0x119b61c
        sub_5d7904(g_data_0x258ce48, s0, 0.58f, 1.35f, 1.0f);
        auto call_0_3 = sub_1523624();
        local_c = (int64_t)(((int32_t)(call_0_3)));
        auto call_0_4 = sub_6d0e88(*(int64_t*)(0x25a4618), ((call_0_1 * 6.0f) + (call_0_1 * 6.0f)));
        auto call_0_5 = sub_5e7aa4(g_data_0x258ce48);
        auto call_0_6 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_1 * 0.0f));
        auto call_0_7 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_1 * 10.0f));
        sub_5d7904(g_data_0x258ce48);
        auto call_0_9 = sub_1523624();
        sub_5d7904(g_data_0x258ce48, (s14 * (call_0_1 * ((float)((int32_t)(((int32_t)(call_0_9))))))));
        auto call_0_11 = sub_152362c();
        sub_15506a8(arg1, call_0_5, ((int32_t)(((int32_t)(((s0 * 0.58f) + call_0_6))))), ((int32_t)(((int32_t)(call_0_7)))), ((int32_t)(((int32_t)((s14 * (call_0_1 * ((float)((int32_t)(((int32_t)(call_0_9))))))))))), ((int32_t)((call_0_1 * ((float)((int32_t)(((int32_t)(call_0_11)))))))), (call_0_1 * ((float)((int32_t)(((int32_t)(call_0_11)))))));
        x21 = 0x25a4618;
        x22 = (int64_t)(((int32_t)(arg2)));
        d8 = (double)(call_0_1);
        d9 = (double)(call_0_4);
        s10 = (float)((call_0_1 * 6.0f));
        s11 = (float)((call_0_1 * 10.0f));
        s13 = (float)((s0 * 0.58f));
        if (this->ptr_1c0 == 0) {
            auto call_1_1 = operator_new@plt(208);
            sub_1650e44();
            this->ptr_1c0 = call_1_1;
        }
        sub_14d5980("^", ((int32_t)x22), /* sret_x8= */ &local_40);
        auto call_2_2 = sub_78dc64(*(int64_t*)(0x2575968));
        auto call_2_3 = sub_6d0e88(*(int64_t*)(x21), d10);
        auto call_2_4 = sub_6d0e88(*(int64_t*)(x21), d11);
        auto call_2_5 = sub_6d0e88(*(int64_t*)(x21), (s8 * 32.0f));
        local_20 = 0;
        local_30 = 0;
        x22 = (int64_t)(this->ptr_1c0);
        x23 = (int64_t)(call_2_2);
        d10 = (double)(call_2_4);
        d11 = (double)(call_2_5);
        d12 = (double)(call_2_3);
        if (((local_40) & 1) == 0) {
            local_30 = (int64_t)(local_50);
            *(__int128*)(&local_20) = *(__int128*)(&local_40);
        } else {
            sub_5b5b84(&local_20, local_50, local_48);
        }
        sub_153bc90(&local_10, 1);
        auto call_5_2 = sub_16b8ef0(x23, &local_20, 1, 1, &local_10, (s13 + s12), d10, ((s14 * (s8 * ((float)((int32_t)(((int32_t)(local_c))))))) - s9), d11);
        sub_1650f00(x22, call_5_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto vcall_7_1 = ((RtObject*)(this->ptr_1c0))->vfunc_37(arg1);
        x0 = (int64_t)(vcall_7_1);
        if (((local_40) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x119b59c..0x119b8a4: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x119b8a4 (784 bytes, 196 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_119b8a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        float s8 = 0.0f, s10 = 0.0f, s12 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_5beae8(this);
        auto v0_2 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_60)) >= 0) ? ((int32_t)(this->i32_60)) : (((int32_t)(this->i32_60)) + 1))))) >> 1);
        sub_5d7904(g_data_0x258ce20);
        auto call_0_4 = sub_1523624();
        float fv0_5 = (((float)((int32_t)(((int32_t)(v0_2))))) + ((call_0_1 * ((float)((int32_t)(((int32_t)(call_0_4)))))) * -0.5f));
        auto call_0_6 = sub_5e7aa4(g_data_0x258ce20, 0.0f, -0.5f, 42.0f);
        auto call_0_7 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_1 * 0.0f));
        auto call_0_8 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_1 * 42.0f));
        sub_5d7904(g_data_0x258ce20);
        auto call_0_10 = sub_1523624();
        sub_5d7904(g_data_0x258ce20, (call_0_1 * ((float)((int32_t)(((int32_t)(call_0_10)))))));
        auto call_0_12 = sub_152362c();
        sub_15506a8(arg1, call_0_6, ((int32_t)(((int32_t)((call_0_7 + fv0_5))))), ((int32_t)(((int32_t)(call_0_8)))), ((int32_t)(((int32_t)((call_0_1 * ((float)((int32_t)(((int32_t)(call_0_10)))))))))), ((int32_t)((call_0_1 * ((float)((int32_t)(((int32_t)(call_0_12)))))))), (call_0_1 * ((float)((int32_t)(((int32_t)(call_0_12)))))));
        sub_5d7904(g_data_0x258ce20);
        auto call_0_15 = sub_1523624();
        x8 = (int64_t)(this->ptr_1b8);
        x23 = (int64_t)(((int32_t)(call_0_15)));
        x27 = 0x25a4618;
        d8 = (double)(call_0_1);
        s12 = (float)(fv0_5);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(208);
            auto call_1_2 = sub_78dc64(*(int64_t*)(0x2575a80));
            auto call_1_3 = sub_6d0e88(*(int64_t*)(x27), d8);
            auto call_1_4 = sub_6d0e88(*(int64_t*)(x27), (s8 * 40.0f));
            auto call_1_5 = sub_6d0e88(*(int64_t*)(x27), (s8 * 24.0f));
            auto call_1_6 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_6, (this + 416), /* sret_x8= */ &local_30);
            auto call_1_8 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(call_1_1);
            x22 = (int64_t)(call_1_2);
            x24 = (int64_t)(call_1_6);
            d9 = (double)(call_1_4);
            d10 = (double)(call_1_3);
            d11 = (double)(call_1_5);
            if (((call_1_8) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x24 = (int64_t)(call_3_1);
                    goto loc_119ba88;
                }
            }
            x24 = 0;
            loc_119ba88:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14d5980("%", *(int32_t*)((char*)(x24) + 0x90), /* sret_x8= */ &local_18);
            sub_153bb9c(&local_8, 0x25757a8);
            auto call_5_4 = sub_16b8cc4(x22, &local_18, 1, 1, &local_8, (s12 + s10), d9, ((s8 * ((float)((int32_t)x23))) + -4.0f), d11);
            sub_1650ea0(x21, call_5_4);
            this->ptr_1b8 = x21;
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
                x21 = (int64_t)(this->ptr_1b8);
            }
            sub_16517d0(x21, d8, d8);
            x8 = (int64_t)(this->ptr_1b8);
        }
        auto vcall_8_1 = x8->vfunc_37(arg1);
        x0 = (int64_t)(vcall_8_1);
        return x0;
        // 0x119b8a4..0x119bbb4: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x1243d94 (212 bytes, 53 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2a8) - *(int64_t*)((char*)(arg0) + 0x2a0)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x19 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x21 = 0;
            x22 = 0;
            x23 = (int64_t)(((int64_t)(x8) >> 5));
            x24 = (int64_t)((x20 + 16));
            x25 = (int64_t)(v1_1);
            x26 = 0x100000000;
            do {
                x8 = (int64_t)(*(uint8_t*)((char*)(x24) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x24 - 15));
                    x27 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x24));
                    x27 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                }
                if ((((uint64_t)(x25) < (uint64_t)(x27)) ? x25 : x27) != 0) {
                    auto call_6_1 = memcmp@plt(x0, x19);
                    if (((int32_t)(call_6_1)) != 0) goto loc_1243e24;
                }
                if (x27 == x25) goto loc_1243e58;
                loc_1243e24:
                x21 = (int64_t)((x21 + x26));
                x22 = (int64_t)((x22 + 1));
                x24 = (int64_t)((x24 + 32));
            } while ((uint64_t)(x23) > (uint64_t)(x22));
        }
        do {
            x0 = 0;
            loc_1243e3c: // loop header
            return x0;
            loc_1243e58:
        } while ((((int32_t)x22) & (1ULL << 31)) != 0);
        x0 = (int64_t)(*(int32_t*)((char*)((x20 + ((int64_t)(x21) >> 27))) + 0x18));
        goto loc_1243e3c;
        // 0x1243d94..0x1243e68: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1650e44 (92 bytes, 23 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(uint8_t*)((char*)(arg0) + 0x65) = 0;
        *(uint8_t*)((char*)(arg0) + 0xcc) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_PrimeTextWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        auto call_0_2 = Sexy_WidgetContainer_vfunc_18_0x163fbc8(arg0, 1);
        return call_0_2;
        // 0x1650e44..0x1650ea0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1650f00 (96 bytes, 24 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_1();
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
            x0 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x21 != 0) {
                sub_16b5c2c(x21);
                auto call_2_2 = operator_delete@plt(x21);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_2_2);
            }
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        return x0;
        // 0x1650f00..0x1650f60: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x16b8ef0 (320 bytes, 80 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(96);
        memset@plt(call_0_1, 0, 96);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialText;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        sub_153bb8c((call_0_1 + 64));
        *(int32_t*)((char*)(call_0_1) + 0x28) = ((int32_t)(((int32_t)(farg0))));
        *(int32_t*)((char*)(call_0_1) + 0x2c) = ((int32_t)(((int32_t)(farg1))));
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialFormattedText;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg0;
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(float*)((char*)(call_0_1) + 0x54) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x58) = 1.0f;
        *(int32_t*)((char*)(call_0_1) + 0x30) = ((int32_t)(((int32_t)(farg2))));
        *(int32_t*)((char*)(call_0_1) + 0x34) = ((int32_t)(((int32_t)(farg3))));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)((call_0_1 + 64));
        x25 = (int64_t)((call_0_1 + 0x10));
        if ((x19 + 0x10) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x25, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
        }
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x3c) = ((int32_t)x21);
        *(__int128*)(x24) = *(__int128*)(arg4);
        *(int32_t*)((char*)(x19) + 0x5c) = 3;
        return x19;
        // 0x16b8ef0..0x16b9030: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x24a2d50) ---
    //   [0] 0x119a838  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x119a9a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x119b048  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x119b1d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x119b274  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x119b328  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
};
