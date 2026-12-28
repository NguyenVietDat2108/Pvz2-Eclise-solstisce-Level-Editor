// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelOfTheDayRewardDialog | VTable: 0x241a820 (92 virtual slots) | type_info 0x241ab00 | sizeof: 0x1a8 (424 bytes)
// C++ name: LevelOfTheDayRewardDialog
// Inheritance (RTTI primary bases): LevelOfTheDayRewardDialog -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelOfTheDayRewardDialog : public Sexy_Widget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_e0; // +0xe0
    int32_t i32_e8; // +0xe8
    uint8_t u8_ec; // +0xec
    int64_t ptr_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0

    // vtable[0] @ 0xc1df70 (100 bytes, 25 instructions)
    // strings: ["LevelOfTheDayRewardDialog"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581c68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581c68) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("LevelOfTheDayRewardDialog", call_1_2, &LevelOfTheDayRewardDialog_construct_0xc1dfd4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581c68));
        }
        return x0;
        // 0xc1df70..0xc1dfd4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc1e014 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc1e014..0xc1e01c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc1e1dc (400 bytes, 100 instructions) - deleting destructor (calls operator delete)
    // strings: ["UI_LevelOfTheDay","GameUpgrades"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        this->vtable = &vtable_LevelOfTheDayRewardDialog;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 0);
        std::string sso_0 = "UI_LevelOfTheDay";
        sub_94d55c(*(int64_t*)(0x2593760), sp);
        x20 = 0x2593760;
        sso_0 = "GameUpgrades";
        sub_94d55c(*(int64_t*)(x20), sp);
        x20 = (int64_t)(this->ptr_190);
        x22 = (int64_t)(this->ptr_198);
        if (x20 != x22) {
            do {
                x0 = (int64_t)(*(int64_t*)(x20));
                if (x0 != 0) {
                    x0->vfunc_3();
                }
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(this->ptr_190);
        }
        this->ptr_198 = x20;
        if (x20 != 0) {
            this->ptr_198 = x20;
            operator_delete@plt(x20);
        }
        PinataManager_vfunc_0_0x11e3b34((this + 240));
        auto call_11_2 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_11_2);
        return x0;
        // 0xc1e1dc..0xc1e36c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xc1e36c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelOfTheDayRewardDialog_vfunc_2_0xc1e1dc(this);
        return operator_delete@plt(this);
        // 0xc1e36c..0xc1e390: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xc1e390 (476 bytes, 119 instructions)
    // strings: ["Play_LOD_Music_PinataParty_Choose_Loop_Start"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(this->i32_e8)) + 1)))) * (int64_t)(int32_t)(0x55555556))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(this->i32_e8)) + 1)))) * (int64_t)(int32_t)(0x55555556))) >> 32);
        auto v0_3 = (((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))))) + (((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))))) << 1));
        this->i32_e8 = ((int32_t)((((int32_t)((((int32_t)(this->i32_e8)) + 1))) - ((int32_t)(v0_3)))));
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 240));
        if ((((int32_t)((((int32_t)(x19->i32_e8)) + 1))) - ((int32_t)(v0_3))) == 0) {
            sub_11e4328(x20, 1);
        }
        auto call_2_1 = sub_11e3fd0(x20);
        x21 = (int64_t)(*(int64_t*)(call_2_1));
        x22 = 1;
        x24 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x8));
        if (x21 != x24) {
            x26 = (int64_t)(&vtable_TimeMgr);
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x23 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = x26;
                    x23 = (int64_t)(call_5_1);
                }
                sub_11e3440(x21, *(float*)((char*)(x23) + 0x24), *(float*)((char*)(x23) + 0x28));
                if ((((int32_t)x22) & 1) != 0) {
                    auto call_7_1 = sub_11e3ac8(x21);
                    x22 = (int64_t)(((int32_t)(call_7_1)));
                } else {
                    x22 = 0;
                }
                x21 = (int64_t)((x21 + 144));
            } while (x24 != x21);
        }
        if (((int32_t)(this->u8_ec)) == 0) {
            if ((((int32_t)x22) & 1) != 0) {
                this->u8_ec = 1;
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_13_1 = operator_new@plt(72);
                    memset@plt(call_13_1, 0, 72);
                    *(int64_t*)(call_13_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_13_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x180) = call_13_1;
                    *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
                    auto call_13_3 = operator_new@plt(16);
                    *(int32_t*)(call_13_3) = 0;
                    *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
                    *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                }
                sub_a38d18(x8, "Play_LOD_Music_PinataParty_Choose_Loop_Start", 0);
            }
        }
        auto call_15_1 = sub_11e4000(x20);
        x0 = (int64_t)(call_15_1);
        if (((x0) & 1) != 0) {
            auto vcall_16_1 = ((auto(*)(...))(this->ptr_e0))((this + 184));
            x0 = (int64_t)(vcall_16_1);
        }
        x19 = (int64_t)(this->ptr_198);
        x20 = (int64_t)(this->ptr_190);
        if (x20 != x19) {
            do {
                auto call_18_1 = sub_ac4e80(*(int64_t*)(x20));
                x0 = (int64_t)(call_18_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x19 != x20);
        }
        return x0;
        // 0xc1e390..0xc1e56c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[37] @ 0xc1e56c (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_154e9ac(arg1);
        local_0 = 0;
        local_8 = 0;
        sub_11e43a0((this + 240), sp);
        if (x22 != x23) {
            do {
                sub_11e3100(*(int64_t*)(x22), arg1);
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        sub_14ccef4(this, 0);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_4_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xc1e56c..0xc1e658: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[58] @ 0xc1e658 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_190);
        x21 = (int64_t)(this->ptr_198);
        if (x0->ptr_190 != x0->ptr_198) {
            do {
                auto call_1_1 = sub_ac4d8c(*(int64_t*)(x20), arg1);
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x21 != x20);
        }
        return x0;
        // 0xc1e658..0xc1e69c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[78] @ 0xc1e69c (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s1 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        auto call_0_1 = sub_11e443c((this + 240), &local_10);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_11e3484(x20);
            auto call_1_2 = sub_6d0e74(*(int64_t*)(0x25a4618), -50);
            s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x4))); // 0xc1e718
            auto call_1_3 = sub_9c001c(call_1_1, ((float)((int32_t)(((int32_t)((((int32_t)(call_1_2)) + ((int32_t)(*(int32_t*)(x20))))))))), s1);
            local_8 = (int64_t)(call_1_3);
            x0 = (int64_t)(call_1_3);
            x8 = (int64_t)(this->ptr_198);
            if ((uint64_t)(x8) < (uint64_t)(this->ptr_1a0)) {
                *(int64_t*)(x8) = x0;
                this->ptr_198 = (this->ptr_198 + 8);
            } else {
                auto call_3_1 = sub_c1f294((this + 400), &local_8);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0xc1e69c..0xc1e77c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5abd20 (532 bytes, 133 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5abd20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0;
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg2) + 0x8))); // 0x5abd60
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x10))); // 0x5abd64
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) / simd_lane_f32(d1, 0)), (simd_lane_f32(d0, 1) / simd_lane_f32(d1, 1)));
        nzcv = arm64_fcmp_nzcv(fv0_1, (simd_lane_f32(d0, 1) / simd_lane_f32(d1, 1))); // 0x5abd70
        s0 = (float)(((fv0_1 < (simd_lane_f32(d0, 1) / simd_lane_f32(d1, 1))) ? fv0_1 : (simd_lane_f32(d0, 1) / simd_lane_f32(d1, 1)))); // 0x5abd74
        *(__int128*)(&local_0) = s0;
        sub_14cd32c(&local_70, s0, (simd_lane_f32(d0, 1) / simd_lane_f32(d1, 1)));
        sub_14cd340(&local_70);
        double fv0_4 = simd_pack_f32x2((*(float*)(&local_70) * *(float*)(&local_0)), (*(float*)(&local_74) * *(float*)(&local_0)));
        *(float*)(&local_70) = (*(float*)(&local_70) * *(float*)(&local_0));
        *(float*)(&local_74) = (*(float*)(&local_74) * *(float*)(&local_0));
        s3 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x10))); // 0x5abda8
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x8))); // 0x5abdac
        float prev_s3_0_5 = s3;
        s3 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x14))); // 0x5abdb8
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xc))); // 0x5abdbc
        double fv0_6 = simd_pack_f32x2((*(float*)(&local_7c) * *(float*)(&local_0)), (*(float*)(&local_80) * *(float*)(&local_0)));
        *(float*)(&local_7c) = (*(float*)(&local_7c) * *(float*)(&local_0));
        *(float*)(&local_80) = (*(float*)(&local_80) * *(float*)(&local_0));
        float prev_s3_0_7 = s3;
        s3 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x5abdf0
        s4 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x5abdf4
        float prev_s4_0_8 = s4;
        s4 = (float)(simd_scvtf(*(float*)(arg2))); // 0x5abe00
        s5 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x5abe04
        float fv0_9 = ((*(__int128*)(&local_0) * (*(float*)(&local_78) - ((prev_s3_0_5 * 0.5f) + s0))) + ((s3 * 0.5f) + s4));
        float fv0_10 = ((*(__int128*)(&local_0) * (*(float*)(&local_84) - ((prev_s3_0_7 * 0.5f) + s1))) + ((prev_s4_0_8 * 0.5f) + s5));
        *(float*)(&local_78) = fv0_9;
        *(float*)(&local_84) = fv0_10;
        sub_14cd32c(&local_18, fv0_9, fv0_10, ((prev_s4_0_8 * 0.5f) + s5), ((s3 * 0.5f) + s4));
        double fv0_12 = simd_pack_f32x2((*(float*)(&local_7c) * *(float*)((char*)(arg3) + 0x4)), (*(float*)(&local_80) * *(float*)((char*)(arg3) + 0x4)));
        double fv0_13 = simd_pack_f32x2((*(float*)(&local_70) * *(float*)((char*)(arg3) + 0xc)), (*(float*)(&local_74) * *(float*)((char*)(arg3) + 0xc)));
        double fv0_14 = simd_pack_f32x2((*(float*)(&local_7c) * *(float*)((char*)(arg3) + 0x10)), (*(float*)(&local_80) * *(float*)((char*)(arg3) + 0x10)));
        double fv0_15 = simd_pack_f32x2((*(float*)(&local_70) * *(float*)((char*)(arg3) + 0x18)), (*(float*)(&local_74) * *(float*)((char*)(arg3) + 0x18)));
        double fv0_16 = simd_pack_f32x2((*(float*)(&local_7c) * *(float*)((char*)(arg3) + 0x1c)), (*(float*)(&local_80) * *(float*)((char*)(arg3) + 0x1c)));
        double fv0_17 = simd_pack_f32x2((*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x8)), (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x8)));
        double fv0_18 = simd_pack_f32x2((*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x14)), (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x14)));
        double fv0_19 = simd_pack_f32x2((*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x20)), (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x20)));
        float vl0_20_x = ((*(float*)(&local_70) * *(float*)(arg3)) + (*(float*)(&local_7c) * *(float*)((char*)(arg3) + 0x4)));
        float vl0_21_y = ((*(float*)(&local_74) * *(float*)(arg3)) + (*(float*)(&local_80) * *(float*)((char*)(arg3) + 0x4)));
        float vl0_22_x = ((*(float*)(&local_70) * *(float*)((char*)(arg3) + 0xc)) + (*(float*)(&local_7c) * *(float*)((char*)(arg3) + 0x10)));
        float vl0_23_y = ((*(float*)(&local_74) * *(float*)((char*)(arg3) + 0xc)) + (*(float*)(&local_80) * *(float*)((char*)(arg3) + 0x10)));
        float fv0_24 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_84)));
        float vl0_25_x = ((*(float*)(&local_70) * *(float*)((char*)(arg3) + 0x18)) + (*(float*)(&local_7c) * *(float*)((char*)(arg3) + 0x1c)));
        float vl0_26_y = ((*(float*)(&local_74) * *(float*)((char*)(arg3) + 0x18)) + (*(float*)(&local_80) * *(float*)((char*)(arg3) + 0x1c)));
        float fv0_27 = ((*(float*)((char*)(arg3) + 0x18) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x1c) * *(float*)(&local_84)));
        double fv0_28 = simd_pack_f32x2((vl0_20_x + (*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x8))), (vl0_21_y + (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x8))));
        float fv0_29 = (((*(float*)(arg3) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_84))) + (*(float*)((char*)(arg3) + 0x8) * *(float*)(&local_90)));
        double fv0_30 = simd_pack_f32x2((vl0_22_x + (*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x14))), (vl0_23_y + (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x14))));
        double fv0_31 = simd_pack_f32x2((vl0_25_x + (*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x20))), (vl0_26_y + (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x20))));
        *(float*)(&local_18) = (vl0_20_x + (*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x8)));
        *(float*)(&local_1c) = (vl0_21_y + (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x8)));
        *(float*)(&local_20) = fv0_29;
        *(float*)(&local_24) = (vl0_22_x + (*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x14)));
        *(float*)(&local_28) = (vl0_23_y + (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x14)));
        *(float*)(&local_2c) = (fv0_24 + (*(float*)((char*)(arg3) + 0x14) * *(float*)(&local_90)));
        *(float*)(&local_30) = (vl0_25_x + (*(float*)(&local_88) * *(float*)((char*)(arg3) + 0x20)));
        *(float*)(&local_34) = (vl0_26_y + (*(float*)(&local_8c) * *(float*)((char*)(arg3) + 0x20)));
        *(float*)(&local_38) = (fv0_27 + (*(float*)((char*)(arg3) + 0x20) * *(float*)(&local_90)));
        *(__int128*)(&local_40) = *(__int128*)(&local_18);
        *(__int128*)(&local_50) = *(__int128*)(&local_28);
        auto call_0_32 = sub_9dd6b0(*(int64_t*)((char*)(arg0) + 0x18), arg1, &local_40, *(__int128*)(&local_18), *(__int128*)(&local_28), (fv0_24 + (*(float*)((char*)(arg3) + 0x14) * *(float*)(&local_90))), fv0_31);
        x0 = (int64_t)(call_0_32);
        return x0;
        // 0x5abd20..0x5abf34: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5abf34 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5abf34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9dcc10(*(int64_t*)((char*)(arg0) + 0x18));
        // 0x5abf34..0x5abf3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5ec454 (292 bytes, 73 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ec454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(arg1));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            x20 = (int64_t)((x0 + 64));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                x21->vfunc_13(x20);
                auto call_6_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_6_3);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return x0;
        // 0x5ec454..0x5ec578: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x6a6788 (264 bytes, 66 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a6788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x681fec(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_6a6808;
            }
        }
        x19 = 0;
        loc_6a6808:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6a6788..0x6a6890: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x6e5d88 (380 bytes, 95 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e5d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)(arg0)));
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x24 = (int64_t)(*(int32_t*)(arg1));
        if ((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0)) != 0) {
            *(int32_t*)(x20) = ((int32_t)x24);
            *(int32_t*)((char*)(x20) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)x22);
            *(int32_t*)((char*)(x20) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)x23);
            *(int32_t*)((char*)(x20) + 0x14) = ((int32_t)x22);
            *(float*)((char*)(x20) + 0x18) = farg0;
            *(float*)((char*)(x20) + 0x1c) = farg0;
            *(int32_t*)((char*)(x20) + 0x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 36);
            loc_6e5de8: // loop header
            return x0;
        }
        x8 = (int64_t)(((((int64_t)(x21) >> 2) * 0x8e38e38e38e38e39) + 1));
        x25 = (int64_t)((((int64_t)(x21) >> 2) * 0x8e38e38e38e38e39));
        x26 = 0x71c71c71c71c71c;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            if ((uint64_t)(x25) <= (uint64_t)(0x38e38e38e38e38d)) {
                x26 = (int64_t)((((uint64_t)((x25 << 1)) < (uint64_t)(x8)) ? x8 : (x25 << 1)));
                if (x26 == 0) goto loc_6e5ef4;
            }
            auto call_6_1 = operator_new@plt(((x26 + (x26 << 3)) << 2));
            x0 = (int64_t)(call_6_1);
            loc_6e5e6c: // loop header
            auto v7_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 1);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 63));
            *(int32_t*)((x0 + (x25 * 36))) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x8) = ((int32_t)x22);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x10) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x14) = ((int32_t)x22);
            *(float*)((char*)((x0 + (x25 * 36))) + 0x18) = farg0;
            *(float*)((char*)((x0 + (x25 * 36))) + 0x1c) = farg0;
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x20) = 0;
            x22 = (int64_t)(((x0 + (x25 * 36)) + (v7_2 * 36)));
            x23 = (int64_t)(((x0 + (x25 * 36)) + 36));
            x25 = (int64_t)((x0 + (x26 * 36)));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x20 == 0) goto loc_6e5de8;
            return operator_delete@plt(x20);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6e5ef4:
        x0 = 0;
        goto loc_6e5e6c;
        // 0x6e5d88..0x6e5f04: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x6e5f04 (436 bytes, 109 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e5f04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int32_t*)(arg2));
        x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x25 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x26 = (int64_t)(*(int32_t*)(arg1));
        x27 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
        x28 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8));
        s9 = (float)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8) + farg0));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            *(int32_t*)(x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x25);
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)x23);
            *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)x28);
            *(int32_t*)((char*)(x8) + 0x14) = ((int32_t)x27);
            *(float*)((char*)(x8) + 0x18) = s8;
            *(float*)((char*)(x8) + 0x1c) = s9;
            *(int32_t*)((char*)(x8) + 0x20) = ((int32_t)x3);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 36);
            loc_6e5f70: // loop header
            return x0;
        }
        x2 = (int64_t)((x9 - *(int64_t*)(arg0)));
        x8 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0x8e38e38e38e38e39) + 1));
        x20 = 0x71c71c71c71c71c;
        x21 = (int64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0x8e38e38e38e38e39));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((((int64_t)(x2) >> 2) * 0x8e38e38e38e38e39) + 1)) <= (uint64_t)(x20)) {
            if ((uint64_t)(x21) <= (uint64_t)(0x38e38e38e38e38d)) {
                x20 = (int64_t)((((uint64_t)((x21 << 1)) < (uint64_t)(x8)) ? x8 : (x21 << 1)));
                if (x20 == 0) goto loc_6e60a8;
            }
            local_4 = (int64_t)(((int32_t)x3));
            auto call_6_1 = operator_new@plt(((x20 + (x20 << 3)) << 2));
            x0 = (int64_t)(call_6_1);
            x3 = (int64_t)(local_4);
            x22 = (int64_t)(x2);
            loc_6e601c: // loop header
            auto v7_1 = (((int64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 1) + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 63));
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0xc) = ((int32_t)x23);
            *(int32_t*)((x0 + (x21 * 36))) = ((int32_t)x26);
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x4) = ((int32_t)x25);
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x10) = ((int32_t)x28);
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x14) = ((int32_t)x27);
            *(float*)((char*)((x0 + (x21 * 36))) + 0x18) = s8;
            *(float*)((char*)((x0 + (x21 * 36))) + 0x1c) = s9;
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x20) = ((int32_t)x3);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)(((x0 + (x21 * 36)) + (v7_1 * 36)));
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x0 + (prev_x20_7 * 36)));
            x23 = (int64_t)(((x0 + (prev_x21_7 * 36)) + 36));
            if (x2 >= 1) {
                auto call_8_1 = memcpy@plt(x20, x22);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            if (x22 == 0) goto loc_6e5f70;
            return operator_delete@plt(x22);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6e60a8:
        x0 = 0;
        goto loc_6e601c;
        // 0x6e5f04..0x6e60b8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x9b76d0 (60 bytes, 15 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b76d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 192));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x9b76d0..0x9b770c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b7718 (12 bytes, 3 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x154) = ((int32_t)(arg1));
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        return;
        // 0x9b7718..0x9b7724: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b7724 (80 bytes, 20 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s1 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x9b7744
        x0 = (int64_t)(arg0);
        s1 = (float)(3.4028235e+38f);
        if (fx0 != s1) {
            auto vcall_1_1 = arg0->vfunc_20();
            x0 = (int64_t)(vcall_1_1);
            s1 = (float)((vcall_1_1 + farg0));
        }
        *(float*)((char*)(arg0) + 0xb0) = s1;
        return x0;
        // 0x9b7724..0x9b7774: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b7774 (8 bytes, 2 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xb4) = farg0;
        return;
        // 0x9b7774..0x9b777c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b777c (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b777c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xb8) = farg0;
        return;
        // 0x9b777c..0x9b7784: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b7814 (60 bytes, 15 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        x0 = (int64_t)((arg0 + 288));
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((((int32_t)(arg2)) & 1));
        if (x0 != x1) {
            auto call_1_1 = sub_9b817c(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
            x0 = (int64_t)(call_1_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x150) = ((int32_t)x20);
        return x0;
        // 0x9b7814..0x9b7850: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b7850 (28 bytes, 7 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 312));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_9b817c(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        return x0;
        // 0x9b7850..0x9b786c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b803c (24 bytes, 6 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b803c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x10c) = 1;
        *(int64_t*)((arg0 + 260)) = *(int64_t*)(arg1);
        return;
        // 0x9b803c..0x9b8054: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b817c (480 bytes, 120 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b817c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)((((int64_t)((arg2 - arg1)) >> 2) * 0x8e38e38e38e38e39));
        if ((uint64_t)((((int64_t)((x2 - x20)) >> 2) * x9)) > (uint64_t)((((int64_t)((x8 - x0)) >> 2) * x9))) {
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0x71c71c71c71c71c;
            if ((uint64_t)(x22) > (uint64_t)(x9)) goto loc_9b8354;
            x8 = (int64_t)((((int64_t)(x8) >> 2) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0x38e38e38e38e38d)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x22)) ? x22 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 3)) << 2));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 3)) << 2));
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(call_6_1);
            if (x21 < 1) {
                loc_9b8340:
                return x0;
            }
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x21) * (unsigned __int128)(uint64_t)(0xe38e38e38e38e38f)) >> 64));
            auto call_7_2 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)((x22 + (((uint64_t)(v7_1) >> 5) * 36)));
            goto loc_9b8334;
        }
        auto v8_1 = (((uint64_t)(x22) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 2) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x0)) : x2);
        x1 = (int64_t)(v8_1);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 2) * x9));
        if (x1 != arg1) {
            do {
                *(int64_t*)(x0) = *(int64_t*)(x20);
                *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(x20) + 0x8);
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x20)));
                *(int64_t*)((char*)(x0) + 0x18) = *(int64_t*)((char*)(x20) + 0x18);
                x0 = (int64_t)((x0 + 36));
                x20 = (int64_t)((x20 + 36));
            } while (x20 != x1);
        }
        if ((uint64_t)(x22) > (uint64_t)(x8)) {
            x2 = (int64_t)((x2 - x1));
            if (x2 < 1) goto loc_9b8340;
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xe38e38e38e38e38f)) >> 64));
            auto call_12_2 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8));
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v12_1) >> 5) * 36)));
            loc_9b8334:
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            goto loc_9b8340;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x0;
        goto loc_9b8340;
        loc_9b8354:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9b817c..0x9b835c: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x9c001c (1032 bytes, 258 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c001c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_8 = 0, local_c = 0;
        *(float*)(&local_60) = farg0;
        *(float*)(&local_64) = farg1;
        auto call_0_1 = Effect_FloatingText_getRtClass_0x9b66e8(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, -1, 1);
        sub_a2a6ec(arg0, /* sret_x8= */ &local_48);
        sub_9b76d0(call_0_2, &local_48);
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg0);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
        auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
        local_40 = (int64_t)(((int32_t)(((int32_t)(call_2_1)))));
        sub_9b803c(x19, &local_40);
        sub_9b7718(x19, 6);
        sub_153bc90(&local_48, 1);
        x19->vfunc_13(&local_48);
        auto call_2_7 = sub_a2a628(arg0);
        s8 = (float)((((((int32_t)(((int32_t)(call_2_7)))) & 1) != 0) ? 1.6f : 2.2f)); // 0x9c0110
        sub_9b7724(x19, s8);
        sub_9b777c(x19, 0.2f);
        sub_9b7774(x19, 0.8f);
        sub_ac4cb8(x19, 1);
        sub_ac46c4(x19, &local_60, 0xf4240);
        local_48 = 0;
        local_50 = 0;
        local_30 = (int64_t)(local_60);
        local_58 = 0;
        x20 = (int64_t)(((int32_t)(call_2_7)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x23 = 0x25a4618;
        s9 = (float)(1.6f);
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(104);
            memset@plt(call_3_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_3_1);
        }
        sub_6e5d88(&local_48, &local_30, *(float*)((char*)(x21) + 0x24));
        s0 = (float)((((((int32_t)x20) & 1) != 0) ? -40.0f : -70.0f)); // 0x9c01d4
        auto call_4_2 = sub_6d0e88(*(int64_t*)(x23), s0, -40.0f);
        *(float*)(&local_34) = (call_4_2 + *(float*)(&local_34));
        sub_6e5f04(&local_48, (local_50 - 24), &local_30, 3, (s8 * 0.381966f), *(float*)(&local_34), 0.381966f);
        s0 = (float)((((((int32_t)x20) & 1) != 0) ? 80.0f : 60.0f)); // 0x9c0224
        auto call_4_4 = sub_6d0e88(*(int64_t*)(x23), s0, 80.0f);
        *(float*)(&local_34) = (call_4_4 + *(float*)(&local_34));
        sub_6e5f04(&local_48, (local_50 - 24), &local_30, 2, (s8 * 0.618034f), *(float*)(&local_34), 0.618034f);
        sub_9b7814(x19, &local_48, 1);
        local_18 = 0;
        local_20 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(104);
            memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_5_1);
        }
        *(double*)(&local_8) = simd_splat_gpr(((int32_t)(0x3dcccccd /* 0.1f */)));
        local_10 = 0;
        sub_6e5d88(&local_18, &local_8, *(float*)((char*)(x21) + 0x24));
        s2 = (float)((((((int32_t)x20) & 1) != 0) ? 1.2f : s9)); // 0x9c02e8
        *(float*)(&local_8) = s2;
        *(float*)(&local_c) = s2;
        local_10 = 0;
        sub_6e5f04(&local_18, (local_20 - 24), &local_8, 3, (s8 * 0.1f), 0.1f);
        s1 = (float)((((((int32_t)x20) & 1) != 0) ? 0.7f : 1.1f)); // 0x9c032c
        *(float*)(&local_8) = s1;
        *(float*)(&local_c) = s1;
        local_10 = 0;
        sub_6e5f04(&local_18, (local_20 - 24), &local_8, 4, (s8 * 0.9f), s1, 0.9f);
        sub_9b7850(x19, &local_18);
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            local_50 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return x19;
        // 0x9c001c..0x9c0424: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (6 unwind)
    }

    // helper @ 0x9e06cc (16 bytes, 4 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_153bb9c(sret_x8, (*(int64_t*)((char*)(arg0) + 0x20) + 160));
        // 0x9e06cc..0x9e06dc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2a628 (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2a628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x60)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x60))) >> 1) : *(int64_t*)((char*)((arg0 + 0x60)) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 0x60));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x60)));
        x10 = (int64_t)(v0_1);
        if (x10 != 13) {
            if (x10 == 8) goto loc_a2a6b0;
            if (x10 != 6) {
                return 0;
            }
            auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x70) : (x8 + 1)), "Common", 6);
            return (((int32_t)(call_3_1)) == 0);
        }
        memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x70) : (x8 + 1)), "FallbackSenor", 13);
        loc_a2a6d4:
        return ((nzcv & 4u) != 0u);
        loc_a2a6b0:
        goto loc_a2a6d4;
        // 0xa2a628..0xa2a6ec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xa2a6ec (3052 bytes, 763 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2a6ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) - 3));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(26)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1bc690c) + (x9 << 2))))))) { // jump table @ 0x1bc690c
                case 0: goto loc_a2a740;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 13: case 15: case 16: case 18: case 19: case 20: case 22: case 23: goto loc_a2aa1c;
                case 8: goto loc_a2a898;
                case 9: goto loc_a2a7f8;
                case 10: goto loc_a2a8f4;
                case 11: goto loc_a2a91c;
                case 12: goto loc_a2a834;
                case 14: goto loc_a2a8d4;
                case 17: goto loc_a2a8e0;
                case 21: goto loc_a2a990;
                case 24: goto loc_a2a954;
                case 25: goto loc_a2a7bc;
                case 26: goto loc_a2a85c;
                default: goto loc_a2aa1c;
            }
            loc_a2a740:
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x21 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x21 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_5badac((x21 + 8), (arg0 + 40));
            x20 = (int64_t)(call_4_1);
            if ((x21 + 16) == x20) goto loc_a2aa9c;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 56));
            goto loc_a2aaa0;
        }
        loc_a2aa1c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_23_1 = sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        x0 = (int64_t)(call_23_1);
        loc_a2b058:
        return x0;
        loc_a2a7bc:
        sub_14a2f54("[", /* sret_x8= */ &local_90);
        auto v6_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) & (~((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))) >> 31)));
        sub_14d2960(v6_2, /* sret_x8= */ &local_78);
        auto call_6_4 = sub_14a4c04(&local_90, "{", &local_78, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_6_4);
        loc_a2b038:
        if (((local_78) & 1) != 0) {
            auto call_94_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_94_1);
        }
        if (((local_90) & 1) != 0) {
            auto call_96_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_96_1);
        }
        goto loc_a2b058;
        loc_a2a7f8:
        sub_14a2f54("[", /* sret_x8= */ &local_90);
        auto v7_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) & (~((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))) >> 31)));
        sub_14d2960(v7_2, /* sret_x8= */ &local_78);
        auto call_7_4 = sub_14a4c04(&local_90, "{", &local_78, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_7_4);
        goto loc_a2b038;
        loc_a2a834:
        local_20 = 0;
        local_10 = 0;
        x8 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a2b0ac;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_a2ac3c;
                goto loc_a2ac4c;
            }
            auto call_49_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_49_1);
            loc_a2ac3c:
            memcpy@plt(x22, x20, x21);
            loc_a2ac4c:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        sub_10813b4(&local_10, /* sret_x8= */ &local_60);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
        sub_14cfa34((x20 + 32), /* sret_x8= */ &local_90);
        sub_14a2e4c(&local_90, /* sret_x8= */ sret_x8);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        auto call_60_1 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_60_1);
        goto loc_a2b058;
        loc_a2a85c:
        sub_14a2f54("[", /* sret_x8= */ &local_90);
        auto v10_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) & (~((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))) >> 31)));
        sub_14d2960(v10_2, /* sret_x8= */ &local_78);
        auto call_10_4 = sub_14a4c04(&local_90, "{", &local_78, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_10_4);
        goto loc_a2b038;
        loc_a2a898:
        sub_14a2f54("[", /* sret_x8= */ &local_90);
        auto v11_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) & (~((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))) >> 31)));
        sub_14d2960(v11_2, /* sret_x8= */ &local_78);
        auto call_11_4 = sub_14a4c04(&local_90, "{", &local_78, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_11_4);
        goto loc_a2b038;
        loc_a2a8d4:
        loc_a2a8e8:
        auto call_14_1 = sub_14a2f54(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_14_1);
        goto loc_a2b058;
        loc_a2a8e0:
        goto loc_a2a8e8;
        loc_a2a8f4:
        local_98 = 0;
        local_a0 = 0;
        local_90 = 0;
        x8 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_a0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a2b0b4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_90 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_90 | 1));
                if (x21 != 0) goto loc_a2ad18;
                goto loc_a2ad28;
            }
            auto call_61_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_98 = (int64_t)(x21);
            local_a0 = (int64_t)(call_61_1);
            local_90 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_61_1);
            loc_a2ad18:
            memcpy@plt(x23, x22, x21);
            loc_a2ad28:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_68 = 0;
        local_70 = 0;
        local_48 = 0;
        local_50 = 0;
        local_60 = 12;
        local_58 = 0;
        sub_14a4a78(&local_90, &local_60, &local_48, /* sret_x8= */ &local_78);
        if (((local_90) & 1) == 0) {
            local_90 = 0;
        } else {
            *(uint8_t*)(local_a0) = 0;
            local_98 = 0;
        }
        sub_5c4644(&local_90, 0);
        local_78 = 0;
        local_80 = 0;
        local_a0 = (int64_t)(local_88);
        *(__int128*)(&local_90) = *(__int128*)(&local_78);
        local_88 = 0;
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_60 = 22;
        local_48 = 0;
        local_50 = 0;
        local_48 = 24;
        local_70 = 0;
        local_58 = 0;
        std::string sso_60 = "vasebreaker";
        std::string sso_48 = "vasebreaker_";
        sub_14a4a78(&local_90, &sso_60, &sso_48, /* sret_x8= */ &local_78);
        if (((local_90) & 1) == 0) {
            local_90 = 0;
        } else {
            *(uint8_t*)(local_a0) = 0;
            local_98 = 0;
        }
        sub_5c4644(&local_90, 0);
        local_78 = 0;
        local_80 = 0;
        local_a0 = (int64_t)(local_88);
        *(__int128*)(&local_90) = *(__int128*)(&local_78);
        local_88 = 0;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_30 = 0;
        local_40 = 0;
        local_48 = 14;
        local_30 = 16;
        sub_14a4a78(&local_90, &local_48, &local_30, /* sret_x8= */ &local_60);
        sub_14cf18c(&local_60, /* sret_x8= */ &local_78);
        if (((local_90) & 1) == 0) {
            local_90 = 0;
        } else {
            *(uint8_t*)(local_a0) = 0;
            local_98 = 0;
        }
        sub_5c4644(&local_90, 0);
        local_78 = 0;
        local_80 = 0;
        local_a0 = (int64_t)(local_88);
        *(__int128*)(&local_90) = *(__int128*)(&local_78);
        local_88 = 0;
        if (((local_60) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_a2b094;
            loc_a2af58: // loop header
            if (((local_48) & 1) != 0) {
                loc_a2af60: // loop header
                operator_delete@plt(local_58);
            }
            loc_a2af68: // loop header
            sub_14d5764("[%s]", ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0), /* sret_x8= */ &local_48);
            sub_14cfa34(&local_48, /* sret_x8= */ &local_60);
            sub_14a2e4c(&local_60, /* sret_x8= */ &local_78);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            auto v89_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) & (~((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))) >> 31)));
            sub_14d2960(v89_1, /* sret_x8= */ &local_48);
            auto call_89_3 = sub_7bd5d8(&local_48, 0, " ", 2);
            local_70 = (int64_t)(*(int64_t*)((char*)(call_89_3) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(call_89_3);
            *(int64_t*)((char*)(call_89_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_89_3) + 0x10) = 0;
            *(int64_t*)(call_89_3) = 0;
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            auto call_91_1 = sub_a2b2d8(&local_78, &local_60, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_91_1);
            if (((local_60) & 1) != 0) {
                auto call_92_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_92_1);
            }
            goto loc_a2b038;
        }
        operator_delete@plt(local_70);
        if (((local_30) & 1) == 0) goto loc_a2af58;
        loc_a2b094:
        operator_delete@plt(local_40);
        if (((local_48) & 1) != 0) goto loc_a2af60;
        goto loc_a2af68;
        loc_a2a91c:
        sub_142c968((arg0 + 40), /* sret_x8= */ &local_90);
        sub_14a2f54("[", /* sret_x8= */ &local_78);
        auto call_17_3 = sub_14a4c04(&local_78, "{", &local_90, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_17_3);
        goto loc_a2b038;
        loc_a2a954:
        sub_14a2f54("[", /* sret_x8= */ &local_90);
        auto v18_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) & (~((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))) >> 31)));
        sub_14d2960(v18_2, /* sret_x8= */ &local_78);
        auto call_18_4 = sub_14a4c04(&local_90, "{", &local_78, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_18_4);
        goto loc_a2b038;
        loc_a2a990:
        sub_14a2f54("[", /* sret_x8= */ &local_90);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_20_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
            *(int64_t*)((call_20_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_20_1;
            *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_20_1) + 0x38) = 0;
            *(int64_t*)(call_20_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_20_1) + 0x8) = (call_20_1 + 0x10);
            *(int32_t*)((char*)(call_20_1) + 0x3c) = -1;
            x21 = (int64_t)(call_20_1);
        }
        auto call_21_1 = sub_5badac((x21 + 8), (arg0 + 40));
        x22 = (int64_t)(call_21_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sp);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_c6f2f8(x21, /* sret_x8= */ &local_78);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto v43_4 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) & (~((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))) >> 31)));
        sub_14d2960(v43_4, /* sret_x8= */ &local_48);
        sub_14a4c04(&local_90, "{", &local_48, /* sret_x8= */ &local_60);
        if (((local_90) & 1) == 0) {
            local_90 = 0;
        } else {
            *(int32_t*)(local_a0) = 0;
            local_98 = 0;
        }
        sub_5b5f6c(&local_90, 0);
        local_60 = 0;
        local_68 = 0;
        local_a0 = (int64_t)(local_70);
        *(__int128*)(&local_90) = *(__int128*)(&local_60);
        local_70 = 0;
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        auto call_48_1 = sub_14a4c04(&local_90, "{", &local_78, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_48_1);
        goto loc_a2b038;
        loc_a2aa9c:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_a2aaa0:
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_c6f2f8(x20, /* sret_x8= */ sret_x8);
        auto call_37_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_37_3);
        goto loc_a2b058;
        loc_a2b0ac:
        throw_length_error_0x5ac64c(&local_10);
        loc_a2b0b4:
        throw_length_error_0x5ac64c(&local_90);
        // 0xa2a6ec..0xa2b2d8: 763 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 175 basic blocks (32 unwind)
    }

    // helper @ 0xa2b2d8 (168 bytes, 42 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0xa2b3d4 (172 bytes, 43 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x60)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x60))) >> 1) : *(int64_t*)((char*)((arg0 + 0x60)) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((arg0 + 0x60));
        x10 = (int64_t)(*(uint8_t*)((arg0 + 0x60)));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x70) : (x9 + 1)), "Common", 6);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_a2b464;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_2_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_2_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("Play_UI_LOD_Prem_Plant_Win") + 0xa);
        *(__int128*)(call_2_1) = *(__int128*)("Play_UI_LOD_Prem_Plant_Win");
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)((call_2_1 + 26));
        loc_a2b470:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_a2b464:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)((sret_x8 + 1));
        goto loc_a2b470;
        // 0xa2b3d4..0xa2b480: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xac4b64 (328 bytes, 82 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_14 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 40));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_10_2 = sub_10b026c(x20, &local_14, /* sret_x8= */ sp);
                x0 = (int64_t)(call_10_2);
                if (((int32_t)(local_14)) != 0) {
                    *(__int128*)((char*)(arg0) + 0x9c) = *(__int128*)(&local_0);
                }
            }
        }
        return x0;
        // 0xac4b64..0xac4cac: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xac4d8c (244 bytes, 61 instructions, role=helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) != 0) {
            sub_154e9ac(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_14cd32c(sp);
                sub_14cd340(sp);
                sub_1554064(*(int64_t*)((char*)(arg1) + 0x70), sp, 0);
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa4))) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) != 0) {
                    sub_1551b30(arg1, *(int32_t*)((char*)(arg0) + 0x9c), *(int32_t*)((char*)(arg0) + 0xa0));
                }
            }
            arg0->vfunc_19(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_15540b8(*(int64_t*)((char*)(arg1) + 0x70));
            }
            auto call_8_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xac4d8c..0xac4e80: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xac4e80 (268 bytes, 67 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 1)) != 0) {
            sub_ac4f8c(arg0);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 2)) != 0) {
                sub_ac4b64(arg0);
            }
        }
        arg0->vfunc_18();
        auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 0x28));
        x0 = (int64_t)(call_3_2);
        x21 = (int64_t)((arg0 + 0x28));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_8_1);
            if (x20 != 0) goto loc_ac4f4c;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) & 1) != 0) {
            auto call_10_1 = sub_8aeb28(arg0);
            x0 = (int64_t)(call_10_1);
        }
        loc_ac4f4c:
        return x0;
        // 0xac4e80..0xac4f8c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xc1df0c (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto LevelOfTheDayRewardDialog_getRtClass_0xc1df0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581c68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581c68) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("LevelOfTheDayRewardDialog", call_1_2, &LevelOfTheDayRewardDialog_construct_0xc1dfd4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581c68));
        }
        return x0;
        // 0xc1df0c..0xc1df70: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1dfd4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto LevelOfTheDayRewardDialog_construct_0xc1dfd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(424);
        sub_c1e01c();
        return call_0_1;
        // 0xc1dfd4..0xc1e014: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc1e01c (424 bytes, 106 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1e01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int32_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDayRewardDialog;
        *(int64_t*)((char*)(arg0) + 0xb8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        sub_11e3ad0((arg0 + 240));
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xec) = 0;
        std::string sso_0 = "UI_LevelOfTheDay";
        sub_949798(*(int64_t*)(0x2593760), sp);
        x20 = (int64_t)((arg0 + 240));
        x22 = 0x2593760;
        sso_0 = "GameUpgrades";
        sub_949798(*(int64_t*)(x22), sp);
        arg0->vfunc_53((*(int64_t*)(x22) + 1812));
        sub_1330f5c();
        auto call_4_3 = sub_1330ff8();
        auto call_4_4 = sub_11e458c(x20, call_4_3);
        x0 = (int64_t)(call_4_4);
        return x0;
        // 0xc1e01c..0xc1e1c4: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xc1e1c4 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1e1c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xc1e1c4..0xc1e1dc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1f294 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1f294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_c1f3b4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_c1f340;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_c1f340:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c1f34c: // loop header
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
        loc_c1f3b4:
        x23 = 0;
        goto loc_c1f34c;
        // 0xc1f294..0xc1f3d8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x10b026c (240 bytes, 60 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b026c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        *(uint8_t*)(arg1) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 1) == 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        } else {
            double fv2_1 = simd_pack_f32x2((*(float*)((char*)(x0) + 0x18) + -400.0f), (*(float*)((char*)(x0) + 0x1c) + -395.0f));
            d0 = (double)(simd_fcvtzs_2s(fv2_1)); // 0x10b02c4
            *(__int128*)(&local_0) = d0;
            *(double*)(sret_x8) = d0;
            *(double*)((char*)(sret_x8) + 0x8) = 8.487983167814e-312;
            auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, simd_pack_f32x2(-400.0f, -395.0f) /* rodata 0x1c11500 */);
            auto call_2_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
            double fv2_4 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))) * ((double)(call_2_2)));
            double fv2_5 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_4))))))) * ((double)(call_2_3)));
            *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv2_4))));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(fv2_5))));
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)((((double)(call_2_2)) * 800.0 /* rodata 0x1c114f0: f32x2={0.0f, 4.28125f} */)))));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((((double)(call_2_3)) * 400.0 /* rodata 0x1c114f8: f32x2={0.0f, 3.890625f} */)))));
            *(uint8_t*)(arg1) = 1;
            x0 = (int64_t)(call_2_3);
        }
        return x0;
        // 0x10b026c..0x10b035c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x11c3760 (1004 bytes, 251 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c3760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d168), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_11c3798: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d188), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_11c3940;
            loc_11c37a8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d1a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_11c39c4;
            loc_11c37b8: // loop header
            auto call_3_1 = sub_11c26fc();
            x0 = (int64_t)(call_3_1);
            if ((((int32_t)x20) & 1) == 0) goto loc_11c3a4c;
            loc_11c37c0: // loop header
            if ((((int32_t)x19) & 1) != 0) {
                if (x0 == 0) goto loc_11c387c;
                auto call_6_1 = sub_5d8abc((x0 + 120));
                x20 = (int64_t)((x0 + 120));
                if (((call_6_1) & 1) == 0) goto loc_11c387c;
                auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, x20, /* sret_x8= */ &local_10);
                auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_7_1);
                if (((call_7_3) & 1) != 0) goto loc_11c3894;
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_11c3894;
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_9_1);
                goto loc_11c3898;
            }
            if (x0 != 0) {
                auto call_11_1 = sub_5d8abc((x0 + 120));
                x20 = (int64_t)((x0 + 120));
                if (((call_11_1) & 1) != 0) {
                    auto call_12_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_1, x20, /* sret_x8= */ &local_10);
                    auto call_12_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x19 = (int64_t)(call_12_1);
                    if (((call_12_3) & 1) != 0) goto loc_11c38a8;
                    auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_13_1)));
                    x0 = (int64_t)(call_13_2);
                    if (x0 == 0) goto loc_11c38a8;
                    auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x19 = (int64_t)(call_14_1);
                    goto loc_11c38ac;
                }
            }
            x0 = (int64_t)(g_data_0x258d170);
            goto loc_11c3ac4;
        }
        auto call_21_1 = __cxa_guard_acquire@plt(g_data_0x258d168);
        if (((int32_t)(call_21_1)) == 0) goto loc_11c3798;
        *(int64_t*)(g_data_0x258d150) = 0;
        *(int64_t*)((char*)(g_data_0x258d150) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258d150) + 0x10) = 0;
        auto call_22_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258d150) + 0x10) = call_22_1;
        *(uint8_t*)((char*)(call_22_1) + 0x25) = 0;
        *(int64_t*)((char*)(call_22_1) + 0x1d) = *(int64_t*)((char*)("Play_UI_LOD_Zombie_Pinata_Break_Basic") + 0x1d);
        *(__int128*)(call_22_1) = *(__int128*)("Play_UI_LOD_Zombie_Pinata_Break_Basic");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("Play_UI_LOD_Zombie_Pinata_Break_Basic") + 0x10);
        *(__int128*)(g_data_0x258d150) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258d150, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258d168);
        x21 = (int64_t)(g_data_0x258d150);
        goto loc_11c3798;
        loc_11c387c:
        x0 = (int64_t)(g_data_0x258d150);
        loc_11c3ac4:
        return x0;
        loc_11c3894:
        x19 = 0;
        loc_11c3898:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)((x19 + 80));
        goto loc_11c3ac4;
        loc_11c38a8:
        x19 = 0;
        loc_11c38ac:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)((x19 + 128));
        goto loc_11c3ac4;
        loc_11c3940:
        auto call_23_1 = __cxa_guard_acquire@plt(g_data_0x258d188);
        if (((int32_t)(call_23_1)) == 0) goto loc_11c37a8;
        *(int64_t*)(g_data_0x258d170) = 0;
        *(int64_t*)((char*)(g_data_0x258d170) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258d170) + 0x10) = 0;
        auto call_24_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258d170) + 0x10) = call_24_1;
        *(uint8_t*)((char*)(call_24_1) + 0x27) = 0;
        *(int64_t*)((char*)(call_24_1) + 0x1f) = *(int64_t*)((char*)("Play_UI_LOD_Zombie_Pinata_Break_Special") + 0x1f);
        *(__int128*)(call_24_1) = *(__int128*)("Play_UI_LOD_Zombie_Pinata_Break_Special");
        *(__int128*)((char*)(call_24_1) + 0x10) = *(__int128*)((char*)("Play_UI_LOD_Zombie_Pinata_Break_Special") + 0x10);
        *(__int128*)(g_data_0x258d170) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258d170, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258d188);
        x21 = (int64_t)(g_data_0x258d170);
        goto loc_11c37a8;
        loc_11c39c4:
        auto call_25_1 = __cxa_guard_acquire@plt(g_data_0x258d1a8);
        if (((int32_t)(call_25_1)) == 0) goto loc_11c37b8;
        *(int64_t*)(g_data_0x258d190) = 0;
        *(int64_t*)((char*)(g_data_0x258d190) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258d190) + 0x10) = 0;
        auto call_26_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258d190) + 0x10) = call_26_1;
        *(uint8_t*)((char*)(call_26_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x10) = *(int64_t*)((char*)("Play_UI_LOD_Pinata_Break") + 0x10);
        *(__int128*)(call_26_1) = *(__int128*)("Play_UI_LOD_Pinata_Break");
        *(__int128*)(g_data_0x258d190) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258d190, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258d1a8);
        auto call_26_4 = sub_11c26fc();
        x0 = (int64_t)(call_26_4);
        x21 = (int64_t)(g_data_0x258d190);
        if ((((int32_t)x20) & 1) != 0) goto loc_11c37c0;
        loc_11c3a4c:
        if (x0 != 0) {
            auto call_28_1 = sub_5d8abc((x0 + 120));
            x20 = (int64_t)((x0 + 120));
            if (((call_28_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
        x0 = (int64_t)((x19 + 56));
        goto loc_11c3ac4;
        // 0x11c3760..0x11c3b4c: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (6 unwind)
    }

    // helper @ 0x11c3b4c (684 bytes, 171 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c3b4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d1c8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_11c3b80: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d1e8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_11c3c90;
            loc_11c3b90: // loop header
            auto call_2_1 = sub_11c26fc();
            x0 = (int64_t)(call_2_1);
            if ((((int32_t)x19) & 1) == 0) goto loc_11c3d10;
            loc_11c3b98: // loop header
            if (x0 != 0) {
                auto call_4_1 = sub_5d8abc((x0 + 120));
                x20 = (int64_t)((x0 + 120));
                if (((call_4_1) & 1) != 0) {
                    auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, x20, /* sret_x8= */ sp);
                    auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x19 = (int64_t)(call_5_1);
                    if (((call_5_3) & 1) != 0) goto loc_11c3c00;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_11c3c00;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x19 = (int64_t)(call_7_1);
                    goto loc_11c3c04;
                }
            }
            x0 = (int64_t)(g_data_0x258d1b0);
            goto loc_11c3d88;
        }
        auto call_11_1 = __cxa_guard_acquire@plt(g_data_0x258d1c8);
        if (((int32_t)(call_11_1)) == 0) goto loc_11c3b80;
        *(int64_t*)(g_data_0x258d1b0) = 0;
        *(int64_t*)((char*)(g_data_0x258d1b0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258d1b0) + 0x10) = 0;
        auto call_12_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258d1b0) + 0x10) = call_12_1;
        *(__int128*)((char*)(call_12_1) + 0xe) = *(__int128*)((char*)("Play_UI_LOD_Zombie_Pinata_Drop") + 0xe);
        *(__int128*)(call_12_1) = *(__int128*)("Play_UI_LOD_Zombie_Pinata_Drop");
        *(uint8_t*)((char*)(call_12_1) + 0x1e) = 0;
        *(__int128*)(g_data_0x258d1b0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258d1b0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258d1c8);
        goto loc_11c3b80;
        loc_11c3c00:
        x19 = 0;
        loc_11c3c04:
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((x19 + 104));
        loc_11c3d88:
        return x0;
        loc_11c3c90:
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x258d1e8);
        if (((int32_t)(call_13_1)) == 0) goto loc_11c3b90;
        *(int64_t*)(g_data_0x258d1d0) = 0;
        *(int64_t*)((char*)(g_data_0x258d1d0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258d1d0) + 0x10) = 0;
        auto call_14_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258d1d0) + 0x10) = call_14_1;
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("Play_UI_LOD_Pinata_Drop") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("Play_UI_LOD_Pinata_Drop");
        *(__int128*)(g_data_0x258d1d0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258d1d0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258d1e8);
        auto call_14_4 = sub_11c26fc();
        x0 = (int64_t)(call_14_4);
        if ((((int32_t)x19) & 1) != 0) goto loc_11c3b98;
        loc_11c3d10:
        if (x0 != 0) {
            auto call_16_1 = sub_5d8abc((x0 + 120));
            x20 = (int64_t)((x0 + 120));
            if (((call_16_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
        x0 = (int64_t)((x19 + 32));
        goto loc_11c3d88;
        // 0x11c3b4c..0x11c3df8: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0x11e3100 (816 bytes, 204 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e3100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0;
        sub_154e9ac(arg1);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x7d))) != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(arg0) + 0x74));
            s9 = (float)(*(float*)((char*)(arg0) + 0x78));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x11e3198
            s0 = (float)((s9 - s8));
            if (fabsf(s0) < 0.001f) {
                x21 = 255;
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s8) / s0), 0.0f); // 0x11e31b8
                bool cond_5 = (((*(float*)((char*)(x21) + 0x24) - s8) / s0) <= 0.0f);
                int64_t prev_x21_5 = x21;
                x21 = 255;
                s0 = (float)(((*(float*)((char*)(prev_x21_5) + 0x24) - s8) / s0));
                if (!cond_5) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x11e31c4
                    if (s0 < 1.0f) {
                        auto call_7_1 = sub_7ca638(10);
                        x21 = (int64_t)(((int32_t)((255.0f - (call_7_1 * 255.0f)))));
                    }
                }
            }
            sub_9e06cc(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x18), /* sret_x8= */ &local_10);
            sub_9e06dc(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x18), &local_10);
            sub_5ec454((arg0 + 24), ((int32_t)((255.0f - ((float)((int32_t)x21))))), (255.0f - ((float)((int32_t)x21))));
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) == 0) {
            auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 55);
            auto call_10_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 95);
            auto call_10_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x258d6a0, /* sret_x8= */ sp);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_3, sp, /* sret_x8= */ &local_10);
            auto call_10_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(((int32_t)(call_10_1)));
            x22 = (int64_t)(((int32_t)(call_10_2)));
            x23 = (int64_t)(call_10_3);
            if (((call_10_6) & 1) == 0) {
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 != 0) {
                    auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x23 = (int64_t)(call_12_1);
                    goto loc_11e32bc;
                }
            }
            x23 = 0;
            loc_11e32bc:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (x23 != 0) {
                auto call_15_1 = sub_152282c();
                auto vcall_15_2 = x23->vfunc_4(call_15_1);
                x23 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x23 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_6a6788(g_data_0x258d6a0);
            auto call_16_3 = sub_1523624();
            sub_6a6788(g_data_0x258d6a0);
            auto call_16_5 = sub_152362c();
            auto v16_6 = (((int32_t)((((int32_t)(*(int32_t*)(arg0))) + ((int32_t)x21)))) - ((int32_t)(((int32_t)(((((int32_t)(call_16_3)) >= 0) ? ((int32_t)(call_16_3)) : (((int32_t)(call_16_3)) + 1))))) >> 1));
            auto v16_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) + ((int32_t)x22)))) - ((int32_t)(((int32_t)(((((int32_t)(call_16_5)) >= 0) ? ((int32_t)(call_16_5)) : (((int32_t)(call_16_5)) + 1))))) >> 1));
            sub_154fec4(arg1, x23, v16_6, v16_7);
        }
        auto call_17_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
        auto call_17_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
        sub_14cd32c(&local_10);
        sub_14cd340(&local_10);
        sub_5abd20(*(int64_t*)((char*)(arg0) + 0x10), arg1, sp, &local_10);
        auto call_17_6 = sub_154eb48(arg1);
        x0 = (int64_t)(call_17_6);
        return x0;
        // 0x11e3100..0x11e3430: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0x11e3440 (68 bytes, 17 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e3440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_5abf34(*(int64_t*)((char*)(arg0) + 0x10));
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7d))) != 0) {
            *(float*)((char*)(arg0) + 0x70) = (*(float*)((char*)(arg0) + 0x70) + farg1);
        }
        return x0;
        // 0x11e3440..0x11e3484: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11e3484 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e3484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x80);
        // 0x11e3484..0x11e348c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11e3520 (400 bytes, 100 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e3520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x11e36b0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_2(sp, &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        auto call_4_1 = sub_11c3b4c(*(int64_t*)((char*)(arg0) + 0x68), 0);
        auto call_4_2 = sub_a38b88(x21, call_4_1, 0);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x11e3520..0x11e36b0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x11e36b0 (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e36b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x7e) = 1;
        return;
        // 0x11e36b0..0x11e36bc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11e36bc (800 bytes, 200 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e36bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x7c))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7d))) == 0) {
                x22 = (int64_t)TimeMgr::GetInstance();
                *(int64_t*)((char*)(arg0) + 0x80) = arg2;
                *(uint8_t*)((char*)(arg0) + 0x7c) = 1;
                *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
                local_0 = 0;
                local_8 = 0;
                local_0 = 14;
                *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x14);
                local_10 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x8);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_2(sp, &local_18);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_6_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
                auto call_6_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
                PinataRewardDrawer_vfunc_2_0x5ebda4((arg0 + 24), ((int32_t)((((int32_t)(call_6_1)) + ((int32_t)(*(int32_t*)(arg0)))))), (((int32_t)(call_6_2)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))), arg2, 1);
                sub_a2b3d4(*(int64_t*)((char*)(arg0) + 0x80), /* sret_x8= */ sp);
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) == 0) goto loc_11e38f0;
                if (x21 == 0) {
                    auto call_8_1 = operator_new@plt(72);
                    memset@plt(call_8_1, 0, 72);
                    *(int64_t*)(call_8_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_8_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x180) = call_8_1;
                    *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
                    auto call_8_3 = operator_new@plt(16);
                    *(int32_t*)(call_8_3) = 0;
                    *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
                    *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                }
                auto call_9_1 = sub_a38b88(x21, sp, 0);
                x0 = (int64_t)(call_9_1);
                loc_11e38b4: // loop header
                if (((local_0) & 1) != 0) {
                    auto call_11_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        loc_11e38f0:
        if (x21 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            *(int32_t*)(call_15_3) = 0;
            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        auto call_16_1 = sub_11c3760(*(int64_t*)((char*)(arg0) + 0x68), 0, 0);
        auto call_16_2 = sub_a38b88(x21, call_16_1, 0);
        x0 = (int64_t)(call_16_2);
        goto loc_11e38b4;
        // 0x11e36bc..0x11e39dc: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x11e3ac8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e3ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x7e);
        // 0x11e3ac8..0x11e3ad0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11e3ad0 (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e3ad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)(arg0) = &vtable_PinataManager;
        *(int32_t*)((char*)(arg0) + 0x78) = 0;
        auto call_0_1 = memset@plt((arg0 + 8), 0, 80);
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(uint8_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        return call_0_1;
        // 0x11e3ad0..0x11e3b34: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11e3fd0 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e3fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 56);
        // 0x11e3fd0..0x11e3fd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11e3fdc (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e3fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x54) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))) + 1)));
        x0 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x54))) + 1))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0x50)))) {
            return ((RtObject*)((x0 + 88)))->vfunc_16(*(int64_t*)((char*)(x0) + 0x80));
        }
        return x0;
        // 0x11e3fdc..0x11e4000: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11e4000 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e4000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x90))) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if (x22 == x23) goto loc_11e40d8;
            x20 = 0;
            x21 = 0;
            x25 = (int64_t)(&vtable_TimeMgr);
            s8 = (float)(5.0f);
            s9 = (float)(2.0f);
            do {
                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x7c))) != 0) {
                    x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if (x19 == 0) {
                        auto call_5_1 = operator_new@plt(104);
                        memset@plt(call_5_1, 0, 104);
                        *(int64_t*)((char*)(x24) + 0x10) = call_5_1;
                        *(int64_t*)(call_5_1) = x25;
                        x19 = (int64_t)(call_5_1);
                    }
                    nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x19) + 0x24) - *(float*)((char*)(x22) + 0x88)), s9); // 0x11e408c
                    if ((*(float*)((char*)(x19) + 0x24) - *(float*)((char*)(x22) + 0x88)) > s9) goto loc_11e40a0;
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x70), s8); // 0x11e4098
                if (*(float*)((char*)(x22) + 0x70) > s8) {
                    loc_11e40a0:
                    x21 = (int64_t)((((int32_t)x21) + 1));
                }
                x20 = (int64_t)((((int32_t)x20) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x22) + 0x7d))) != 0)))));
                x22 = (int64_t)((x22 + 144));
            } while (x23 != x22);
            if (((int32_t)x21) <= 3) goto loc_11e40e0;
            x0 = 1;
            goto loc_11e40ec;
        }
        x0 = 0;
        loc_11e40ec:
        return x0;
        loc_11e40d8:
        x20 = 0;
        x21 = 0;
        loc_11e40e0:
        x0 = (int64_t)((((int32_t)((((int32_t)x21) == 3))) & (~((int32_t)x20))));
        goto loc_11e40ec;
        // 0x11e4000..0x11e4108: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x11e4328 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e4328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x40)) {
            x23 = 0;
            x24 = 1;
            do {
                if (((int32_t)x23) < ((int32_t)x21)) {
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) == 0) {
                        *(uint8_t*)((char*)(x20) + 0x8) = ((int32_t)x24);
                        *(int64_t*)((char*)(x20) + 0x68) = *(int64_t*)((char*)(arg0) + 0x98);
                        auto call_4_1 = sub_11e3520(x20);
                        x0 = (int64_t)(call_4_1);
                        x23 = (int64_t)((((int32_t)x23) + 1));
                    }
                }
                x20 = (int64_t)((x20 + 144));
            } while (x22 != x20);
        }
        return x0;
        // 0x11e4328..0x11e43a0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x11e43a0 (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e43a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x40)) {
            do {
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                        *(int64_t*)(x8) = x21;
                        *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                    } else {
                        auto call_4_1 = sub_11e4be8(arg1, sp);
                        x0 = (int64_t)(call_4_1);
                    }
                }
                x21 = (int64_t)((x21 + 144));
            } while (x22 != x21);
        }
        return x0;
        // 0x11e43a0..0x11e443c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x11e443c (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e443c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0x10) != *(int64_t*)((char*)(arg0) + 0x8)) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x19 != x23) {
                x24 = 0x25a4618;
                do {
                    if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x7e))) != 0) {
                        auto call_4_1 = sub_6d0e74(*(int64_t*)(x24), 100);
                        x0 = (int64_t)(call_4_1);
                        x8 = (int64_t)(*(int32_t*)(x19));
                        x9 = (int64_t)(*(int32_t*)(arg1));
                        if (((int32_t)(x8)) <= ((int32_t)(x9))) {
                            if (((int32_t)x9) <= ((int32_t)((((int32_t)x8) + ((int32_t)x0))))) {
                                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x4));
                                x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                                if (((int32_t)(x8)) <= ((int32_t)(x9))) {
                                    if (((int32_t)x9) <= ((int32_t)((((int32_t)x8) + ((int32_t)x0))))) goto loc_11e4510;
                                }
                            }
                        }
                    }
                    x19 = (int64_t)((x19 + 144));
                } while (x23 != x19);
            }
        }
        do {
            x19 = 0;
            loc_11e44e4: // loop header
            return x19;
            loc_11e4510:
        } while (((int32_t)(*(uint8_t*)((char*)(x19) + 0x7c))) != 0);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 0x8);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x11e3fdc);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_11e36bc(x19, &local_8, *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x10) - 0x8)));
        arg0->vfunc_2(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x10) - 0x8)));
        goto loc_11e44e4;
        // 0x11e443c..0x11e458c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x11e458c (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e458c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x98) = arg1;
        return;
        // 0x11e458c..0x11e4594: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11e4598 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e4598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x11e4598..0x11e45b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11e4be8 (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e4be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_11e4d08;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_11e4c94;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_11e4c94:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_11e4ca0: // loop header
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
        loc_11e4d08:
        x23 = 0;
        goto loc_11e4ca0;
        // 0x11e4be8..0x11e4d2c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x11e4d2c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e4d2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x11e4d2c..0x11e4d48: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x142c968 (296 bytes, 74 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c(/* sret_x8= */ &local_8);
        sub_14d5764("[WORLD_NAME_%s]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2f54(((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_2);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x142c968..0x142ca90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x14a4a78 (396 bytes, 99 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a4a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_14cfa34(/* sret_x8= */ &local_38);
        sub_14cfa34(arg1, /* sret_x8= */ &local_20);
        sub_14cfa34(arg2, /* sret_x8= */ &local_8);
        sub_14a4c04(&local_38, ((((local_20) & 1) == 0) ? (&local_20 | 4) : x23), &local_8, /* sret_x8= */ &local_50);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_14a4b68;
            loc_14a4b00: // loop header
            if (((local_38) & 1) != 0) {
                loc_14a4b08: // loop header
                operator_delete@plt(local_48);
            }
            loc_14a4b10: // loop header
            auto call_4_1 = sub_14cf760(&local_50, 0, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_4_1);
            if (((local_50) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_5_1);
            }
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_14a4b00;
        loc_14a4b68:
        operator_delete@plt(local_30);
        if (((local_38) & 1) != 0) goto loc_14a4b08;
        goto loc_14a4b10;
        // 0x14a4a78..0x14a4c04: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x14ccef4 (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ccef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_155560c(*(int64_t*)((char*)(arg0) + 0x20), arg0, ((int32_t)(((int32_t)(arg1)))));
        // 0x14ccef4..0x14ccf0c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155560c (152 bytes, 38 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg1);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x19 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0xb0)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0xb8))) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 16);
        } else {
            auto call_2_1 = sub_15573bc((arg0 + 168), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) > ((int32_t)x19)) {
            *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x19);
        }
        return x0;
        // 0x155560c..0x15556a4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x15573bc (328 bytes, 82 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15573bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_15574e0;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_1557468;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_1557468:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1557474: // loop header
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
        loc_15574e0:
        x23 = 0;
        goto loc_1557474;
        // 0x15573bc..0x1557504: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x241a820) ---
    //   [0] 0xc1df70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc1e014  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc1e1dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc1e36c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0xc1e390  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0xc1e56c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0xc1e658  own implementation (rendered above); introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0xc1e69c  own implementation (rendered above); introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
};
