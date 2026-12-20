// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ViewBoardOrZombiesButton | VTable: 0x24c7810 (46 virtual slots) | type_info 0x24c79e0
// C++ name: ViewBoardOrZombiesButton
// Inheritance (RTTI primary bases): ViewBoardOrZombiesButton -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24c7990 (offset_to_top -16, 4 slots): 0x1362648, 0x1362734, 0x1362cec, 0x5c2384
// Secondary vtable 0x24c79c0 (offset_to_top -24, 3 slots): 0x1362694, 0x1362788, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class ViewBoardOrZombiesButton : public UIWidget {
public:
    // Member Fields (8 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    int32_t i32_60; // +0x60
    int32_t i32_64; // +0x64
    uint8_t u8_90; // +0x90
    int32_t i32_1a8; // +0x1a8
    uint8_t u8_1ac; // +0x1ac
    uint8_t u8_1ad; // +0x1ad
    int64_t ptr_1b0; // +0x1b0

    // vtable[0] @ 0x1361dec (104 bytes, 26 instructions)
    // strings: ["ViewBoardOrZombiesButton"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25919d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25919d0) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("ViewBoardOrZombiesButton", call_1_2, g_data_0x1361e54);
            sub_1361e94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25919d0));
        }
        return x0;
        // 0x1361dec..0x1361e54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1361f74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1361f74..0x1361f7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13625fc (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ViewBoardOrZombiesButton + 400)), 1, (&vtable_ViewBoardOrZombiesButton + 448));
        this->vtable = &vtable_ViewBoardOrZombiesButton;
        this->u8_10 = fv0_1;
        RtWeakPtr_Reset_0x14d9154((this + 416));
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x13625fc..0x1362648: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13626e0 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ViewBoardOrZombiesButton + 400)), 1, (&vtable_ViewBoardOrZombiesButton + 448));
        this->vtable = &vtable_ViewBoardOrZombiesButton;
        this->u8_10 = fv0_1;
        RtWeakPtr_Reset_0x14d9154((this + 416));
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x13626e0..0x1362734: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13627dc (264 bytes, 66 instructions)
    // strings: ["("]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x13628e4);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x136292c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(call_0_1, &local_38, 8, sp, &local_8);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x13627dc..0x13628e4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1362940 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(this);
        return sub_ab20e8(call_0_1, this);
        // 0x1362940..0x1362964: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1362968 (900 bytes, 225 instructions)
    // floats: [7,7.5]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        x20 = (int64_t)(this);
        if ((((int32_t)(x20->u8_90)) & (1ULL << 2)) != 0) {
            auto call_1_1 = sub_1482b60((this + 24));
            if (((call_1_1) & 1) == 0) {
                if (((int32_t)(this->u8_1ad)) == 0) goto loc_1362a00;
                auto call_3_1 = sub_5bf3b0(this, 2);
                if (((call_3_1) & 1) == 0) goto loc_1362a00;
            }
        }
        sub_153bc10(&local_20, 128, 128, 128);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_20);
        loc_1362a00:
        auto call_5_1 = sub_5beae8();
        *(double*)(&local_0) = call_5_1;
        sub_14cd32c(&local_20);
        sub_14cd340(&local_20);
        double fv5_4 = simd_f32x4((*(float*)(&local_20) * *(float*)(&local_0)), (*(float*)(&local_24) * *(float*)(&local_0)), (*(float*)(&local_28) * *(float*)(&local_0)), (*(float*)(&local_2c) * *(float*)(&local_0)));
        *(__int128*)(&local_20) = fv5_4;
        *(float*)(&local_30) = (*(__int128*)(&local_0) * *(float*)(&local_30));
        *(float*)(&local_34) = (*(__int128*)(&local_0) * *(float*)(&local_34));
        auto call_5_5 = sub_5bf3b0(this, 2, (*(__int128*)(&local_0) * *(float*)(&local_34)), *(__int128*)(&local_0));
        s8 = (float)((*(__int128*)(&local_0) * 7.5f));
        s9 = (float)((*(__int128*)(&local_0) * 7.0f));
        if (((call_5_5) & 1) != 0) {
            auto call_6_1 = sub_5e7aa4(g_data_0x2591958);
            sub_15506a8(arg1, call_6_1, 0, 0, this->i32_60, this->i32_64);
            auto call_6_3 = sub_6d0e88(*(int64_t*)(0x25a4618), d9);
            *(double*)(&local_0) = call_6_3;
            auto call_6_4 = sub_6d0e88(*(int64_t*)(0x25a4618), d8);
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(*(float*)(&local_0), call_6_4))); // 0x1362ab8
            d0 = (double)(simd_scvtf_2s(d0)); // 0x1362abc
            double fv6_5 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            auto call_6_6 = RtObjectIdMgr_GetInstance_0x14ead90(fv6_5, *(double*)((char*)(arg1) + 0x10), simd_pack_f32x2(*(float*)(&local_0), call_6_4));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_6, (this + 416), /* sret_x8= */ &local_18);
            auto call_6_8 = RtWeakPtr_IsNull_0x14d926c(&local_18);
            x21 = (int64_t)(call_6_6);
            x23 = 0x25a4618;
            if (((call_6_8) & 1) != 0) goto loc_1362bd4;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_1362bd4;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
            x20 = (int64_t)(call_8_1);
            goto loc_1362bd8;
        }
        auto call_9_1 = sub_5bf3b0(this, 4);
        if (((call_9_1) & 1) != 0) {
            auto call_10_1 = sub_5e7aa4(g_data_0x2591980);
            sub_15506a8(arg1, call_10_1, 0, 0, this->i32_60, this->i32_64);
            auto call_10_3 = sub_6d0e88(*(int64_t*)(0x25a4618), d9);
            *(double*)(&local_0) = call_10_3;
            auto call_10_4 = sub_6d0e88(*(int64_t*)(0x25a4618), d8);
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(*(float*)(&local_0), call_10_4))); // 0x1362b78
            d0 = (double)(simd_scvtf_2s(d0)); // 0x1362b7c
            double fv10_5 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            auto call_10_6 = RtObjectIdMgr_GetInstance_0x14ead90(fv10_5, *(double*)((char*)(arg1) + 0x10), simd_pack_f32x2(*(float*)(&local_0), call_10_4));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_6, (this + 416), /* sret_x8= */ &local_18);
            auto call_10_8 = RtWeakPtr_IsNull_0x14d926c(&local_18);
            x21 = (int64_t)(call_10_6);
            x23 = 0x25a4618;
            if (((call_10_8) & 1) == 0) {
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 != 0) {
                    auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                    x20 = (int64_t)(call_12_1);
                    goto loc_1362c14;
                }
            }
            x20 = 0;
            loc_1362c14:
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_9dd6b0(x20, arg1, &local_20);
            auto call_16_3 = sub_6d0e88(*(int64_t*)(x23), d9);
            auto call_16_4 = sub_6d0e88(*(int64_t*)(x23), d8);
            s0 = (float)(call_16_4);
            d9 = (double)(call_16_3);
            loc_1362c48:
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + ((float)((int32_t)(((int32_t)(((int32_t)((-s9)))))))));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + ((float)((int32_t)(((int32_t)(((int32_t)((-s0)))))))));
        }
        auto call_18_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_18_1);
        return x0;
        loc_1362bd4:
        x20 = 0;
        loc_1362bd8:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_9dd6b0(x20, arg1, &local_20);
        auto call_14_3 = sub_6d0e88(*(int64_t*)(x23), d9);
        auto call_14_4 = sub_6d0e88(*(int64_t*)(x23), d8);
        s0 = (float)(call_14_4);
        d9 = (double)(call_14_3);
        goto loc_1362c48;
        // 0x1362968..0x1362cec: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // vtable[18] @ 0x1362cf4 (560 bytes, 140 instructions)
    // strings: ["Play_UI_Game_Zombie_View_Release","Play_UI_Game_Zombie_View_Press"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        x19 = (int64_t)(this);
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x8) == 3) goto loc_1362d44;
            if (((int32_t)x8) != 4) goto loc_1362d3c;
            x21 = 0;
            x22 = (int64_t)((this + 432));
            goto loc_1362e10;
        }
        if (this->ptr_1b0 != 0) {
            loc_1362d3c:
            x21 = 0;
        } else {
            this->ptr_1b0 = *(int64_t*)(arg1);
            this->vfunc_26(4) /* UIWidget::vfunc_26 */;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_14_1 = operator_new@plt(72);
                memset@plt(call_14_1, 0, 72);
                *(int64_t*)(call_14_1) = &vtable_AudioMgr;
                *(int64_t*)((call_14_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_14_1;
                *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_14_1) + 0x10) = (call_14_1 + 0x18);
                auto call_14_3 = operator_new@plt(16);
                *(int32_t*)(call_14_3) = 0;
                *(int64_t*)((char*)(call_14_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_14_1 + 56)), call_14_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_14_1 + 48)), call_14_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_14_1) + 0x28) = call_14_3;
                *(int64_t*)((char*)(call_14_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Game_Zombie_View_Press", 0);
            x21 = 1;
        }
        loc_1362ee4:
        return ((int32_t)x21);
        loc_1362d44:
        x22 = (int64_t)((this + 432));
        if (*(int64_t*)(arg1) == this->ptr_1b0) {
            this->u8_1ad = ((int32_t)((((int32_t)(this->u8_1ad)) ^ 1)));
            sub_96c79c(*(int64_t*)(0x2513070), g_data_0x1361d80);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_8_1 = operator_new@plt(72);
                memset@plt(call_8_1, 0, 72);
                *(int64_t*)(call_8_1) = &vtable_AudioMgr;
                *(int64_t*)((call_8_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x23) + 0x180) = call_8_1;
                *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
                auto call_8_3 = operator_new@plt(16);
                *(int32_t*)(call_8_3) = 0;
                *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
                *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Game_Zombie_View_Release", 0);
            x21 = 1;
            goto loc_1362e10;
        }
        x21 = 0;
        loc_1362e10:
        if (*(int64_t*)(arg1) == *(int64_t*)(x22)) {
            this->ptr_1b0 = 0;
            this->vfunc_26(2) /* UIWidget::vfunc_26 */;
        }
        goto loc_1362ee4;
        // 0x1362cf4..0x1362f24: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[22] @ 0x1362964 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1362964..0x1362968: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x1363190 (624 bytes, 156 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_GetInstance_0x7f3648(g_data_0x25919a8, /* sret_x8= */ &local_20);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_20, /* sret_x8= */ sp);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1363214;
            }
        }
        x20 = 0;
        loc_1363214:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != 0) {
            auto call_5_1 = sub_154076c();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_6_2 = sub_9d8dac();
        auto call_6_3 = sub_9da144(x20, call_6_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (call_6_3 + 8));
        sub_14d90fc(sp, &local_18);
        sub_14d91c8((this + 416), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 416));
        local_0 = 0;
        local_0 = 10;
        local_10 = 0;
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_10_2 = sub_9dbedc(x20, sp, 0, &local_28);
        x0 = (int64_t)(call_10_2);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        this->i32_1a8 = 0;
        return x0;
        // 0x1363190..0x1363400: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // vtable[35] @ 0x1363400 (772 bytes, 193 instructions)
    // strings: ["eyemove%d","onEyeMoveAnimFinished"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_1a8); // 0x1363468
        if (((TimeMgr*)(x20))->m_curTime < this->f32_1a8) {
            x20 = (int64_t)((this + 416));
        } else {
            x21 = (int64_t)(call_4_1);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 416));
            sub_14d5764("eyemove%d", this->u8_1ac, /* sret_x8= */ &local_28);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onEyeMoveAnimFinished";
            sub_6fdddc(&local_40, &local_20, sp);
            sub_9dbdb8(x21, &local_28, 0, &local_40);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            this->i32_1a8 = 0x7f7fffff;
        }
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_21_1 = sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
        x0 = (int64_t)(call_21_1);
        return x0;
        // 0x1363400..0x1363704: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // vtable[41] @ 0x1363704 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1363774;
            }
        }
        x19 = 0;
        loc_1363774:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_6_1 = sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x1363704..0x1363800: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bf3b0 (16 bytes, 4 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf3b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) == ((int32_t)(arg1)));
        // 0x5bf3b0..0x5bf3c0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5ecacc (424 bytes, 106 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(0x2574500));
        x24 = 0x2574500;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574500)) + 0x1e0));
        if (((int32_t)(x20)) != 0) {
            *(int32_t*)((char*)(x22) + 0x1e0) = ((int32_t)x20);
        }
        auto call_2_1 = sub_1641c4c();
        auto call_2_2 = sub_1644e7c(x22, call_2_1, arg0);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x21 = (int64_t)(call_2_2);
        if (x21 != 0) {
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 32));
        }
        if (((int32_t)x20) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x1e0) = ((int32_t)x25);
        }
        auto call_6_1 = RtWeakPtr_IsNull_0x14d926c(sret_x8);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_7_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_7_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_7_1) + 0xf) = *(int64_t*)((char*)("POPANIM_MISSING_POPANIM") + 0xf);
            *(__int128*)(call_7_1) = *(__int128*)("POPANIM_MISSING_POPANIM");
            *(uint8_t*)((char*)(call_7_1) + 0x17) = 0;
            auto call_7_2 = sub_1641c4c();
            auto call_7_3 = sub_1644e7c(*(int64_t*)(x24), call_7_2, sp);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            x20 = (int64_t)(call_7_3);
            if (x20 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 32));
            }
            sub_14d91c8(sret_x8, &local_20);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_2);
            if (((local_0) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x5ecacc..0x5ecc74: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x7f3648 (360 bytes, 90 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto RtObjectIdMgr_GetInstance_0x7f3648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtWeakPtr_IsNull_0x14d926c((arg0 + 32));
        x20 = (int64_t)((arg0 + 32));
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            local_8 = 0;
            local_18 = 0;
            auto call_1_1 = strlen@plt(*(int64_t*)((char*)(arg0) + 0x18));
            x21 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7f3774;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_7f36e8;
                goto loc_7f36f8;
            }
            auto call_5_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_5_1);
            loc_7f36e8:
            memcpy@plt(x23, x22, x21);
            loc_7f36f8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            sub_5ecacc(&local_8, *(int32_t*)(0x2574508), /* sret_x8= */ &local_20);
            RtWeakPtr_CopyAssign_0x14d920c(x20, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        auto call_9_1 = sub_14d90fc(sret_x8, x20);
        x0 = (int64_t)(call_9_1);
        return x0;
        loc_7f3774:
        throw_length_error_0x5ac64c(&local_8);
        // 0x7f3648..0x7f37b0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x1361e94 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ViewBoardOrZombiesButton") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ViewBoardOrZombiesButton");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1361f7c, 440, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1361e94..0x1361f74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x145ec00 (224 bytes, 56 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145ec00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x1));
            x19 = (int64_t)(v1_1);
            if (x19 == 0) goto loc_145eccc;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if (x22 != x21) {
                x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
                do {
                    auto v4_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x21));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                    if (v4_1 == x19) {
                        if ((((int32_t)x8) & 1) == 0) {
                            x8 = (int64_t)((x21 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x20);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_145ecac;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_145ecb8;
                        }
                        auto call_10_1 = memcmp@plt(*(int64_t*)((char*)(x21) + 0x10), x20, x19);
                        if (((int32_t)(call_10_1)) == 0) goto loc_145ecb8;
                    }
                    loc_145ecac:
                    x21 = (int64_t)((x21 + 24));
                } while (x21 != x22);
            }
            loc_145ecb8:
            x0 = (int64_t)((x22 == x21));
            goto loc_145ecd0;
        }
        x0 = 0;
        loc_145ecd0:
        return x0;
        loc_145eccc:
        x0 = 1;
        goto loc_145ecd0;
        // 0x145ec00..0x145ece0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1482b60 (92 bytes, 23 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1482b60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569da0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(40);
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)(&g_data_0x2569da0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_TutorialInputManager;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            x8 = (int64_t)(call_1_1);
        }
        return sub_145ec00(x8, (arg0 + 8));
        // 0x1482b60..0x1482bbc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1641dc4 (192 bytes, 48 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1641c4c();
        auto call_0_2 = sub_154076c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1641c4c();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "P");
        auto call_0_6 = sub_14d8788();
        sub_14d89c4(call_0_6, ((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_8 = sub_14d8788();
        sub_14d896c(call_0_8, ((int32_t)(((int32_t)(call_0_5)))));
        x19 = (int64_t)(((int32_t)(call_0_5)));
        x20 = (int64_t)(call_0_3);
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
        // 0x1641dc4..0x1641e84: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x24c7810) ---
    //   [0] 0x1361dec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1361f74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13625fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x13626e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x13627dc  own implementation (rendered above); introduced by GameObject
    //   [8] 0x1362940  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x1362968  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x1362cf4  own implementation (rendered above); introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x1362964  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x1363190  own implementation (rendered above); introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x1363400  own implementation (rendered above); introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x1363704  own implementation (rendered above); introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
};
