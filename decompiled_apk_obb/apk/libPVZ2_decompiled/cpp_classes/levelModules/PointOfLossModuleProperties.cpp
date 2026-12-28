// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PointOfLossModuleProperties | VTable: 0x2393010 (18 virtual slots) | type_info 0x23930a0 | sizeof: 0xa8 (168 bytes)
// C++ name: PointOfLossModuleProperties
// Inheritance (RTTI primary bases): PointOfLossModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class PointOfLossModuleProperties : public LevelModuleProperties {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    float ExtraTimeGems; // +0x7c (PointOfLossModuleProperties :: float, default=30)
    float ExtraTimeAd; // +0x80 (PointOfLossModuleProperties :: float, default=10)
    int64_t EscalatingGemCostPerLevel; // +0x88 (PointOfLossModuleProperties :: std::vector<long>)
    int64_t EscalatingGemCostPerLevel_end; // +0x90 (PointOfLossModuleProperties::EscalatingGemCostPerLevel.__end_ :: int64_t)
    int32_t AdUsesAvailablePerLevel; // +0xa0 (PointOfLossModuleProperties :: long, default=1)
    int32_t TotalUsesAvailablePerLevel; // +0xa4 (PointOfLossModuleProperties :: long, default=1)

    // vtable[0] @ 0x732b68 (104 bytes, 26 instructions)
    // strings: ["PointOfLossModuleProperties"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f090));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f090) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("PointOfLossModuleProperties", call_1_2, &PointOfLossModuleProperties_construct_0x732bd0);
            PointOfLossModuleProperties_registerClass_0x732c78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f090));
        }
        return x0;
        // 0x732b68..0x732bd0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x732d58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x732d58..0x732d60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x734558 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // strings: ["h+s"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PointOfLossModuleProperties;
        x0 = (int64_t)(this->EscalatingGemCostPerLevel);
        if (x0 != 0) {
            this->EscalatingGemCostPerLevel_end = x0;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x734558..0x734598: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x734598 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // strings: ["h+s"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PointOfLossModuleProperties;
        x0 = (int64_t)(this->EscalatingGemCostPerLevel);
        if (x0 != 0) {
            this->EscalatingGemCostPerLevel_end = x0;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x734598..0x7345e0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x7345e0 (104 bytes, 26 instructions)
    // strings: ["PointOfLossModule"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f098));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f098) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("PointOfLossModule", call_1_2, &PointOfLossModule_construct_0x733260);
            PointOfLossModule_registerClass_0x7332dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f098));
        }
        return x0;
        // 0x7345e0..0x734648: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x732b00 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto PointOfLossModuleProperties_getRtClass_0x732b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f090));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f090) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("PointOfLossModuleProperties", call_1_2, &PointOfLossModuleProperties_construct_0x732bd0);
            PointOfLossModuleProperties_registerClass_0x732c78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f090));
        }
        return x0;
        // 0x732b00..0x732b68: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x732bd0 (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto PointOfLossModuleProperties_construct_0x732bd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_PointOfLossModuleProperties;
        *(int64_t*)((call_0_1 + 0x88)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        sub_734654((call_0_1 + 0x88), g_data_0x1ba2ae4, (g_data_0x1ba2ae4 + 4));
        *(double*)((char*)(call_0_1) + 0xa0) = simd_splat_imm(0x100000001);
        *(double*)((char*)(call_0_1) + 0x7c) = 524288.1287841797 /* rodata 0x1ba2a18: f32x2={30.0f, 10.0f} */;
        return call_0_1;
        // 0x732bd0..0x732c78: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x732c78 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto PointOfLossModuleProperties_registerClass_0x732c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("PointOfLossModuleProperties") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("PointOfLossModuleProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PointOfLossModuleProperties_buildSymbols_0x732d60, 168, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x732c78..0x732d58: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x732d60 (1072 bytes, 268 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto PointOfLossModuleProperties_buildSymbols_0x732d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f090));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x90) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("PointOfLossModuleProperties", call_1_2, &PointOfLossModuleProperties_construct_0x732bd0);
            PointOfLossModuleProperties_registerClass_0x732c78();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x90));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x90));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x90) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("PointOfLossModuleProperties", call_3_2, &PointOfLossModuleProperties_construct_0x732bd0);
            PointOfLossModuleProperties_registerClass_0x732c78();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x90));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("EscalatingGemCostPerLevel") + 0x9);
        *(__int128*)(call_6_2) = *(__int128*)("EscalatingGemCostPerLevel");
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        std::string sso_8 = "std::vector<int>";
        auto call_6_3 = sub_5cfcd0(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 136, call_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0xf) = *(int64_t*)((char*)("AdUsesAvailablePerLevel") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("AdUsesAvailablePerLevel");
        *(uint8_t*)((char*)(call_10_1) + 0x17) = 0;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 160, vcall_10_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_12_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_12_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("TotalUsesAvailablePerLevel") + 0xa);
        *(__int128*)(call_12_1) = *(__int128*)("TotalUsesAvailablePerLevel");
        *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
        auto vcall_12_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 164, vcall_12_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ExtraTimeGems";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 124, vcall_14_1);
        sso_20 = "ExtraTimeAd";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &sso_20, 128, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0x732d60..0x733190: 268 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x734654 (596 bytes, 149 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_734654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((arg2 - x21)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_734768;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_73476c;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_73476c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((v8_1 - arg1));
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        x27 = (int64_t)(v8_1);
        if (x23 != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x23);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            if (x27 == arg2) {
                loc_73488c:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(((arg2 - 4) - x27));
            x10 = (int64_t)(((uint64_t)(((arg2 + ((~x26) << 2)) - arg1)) >> 2));
            x11 = (int64_t)((((uint64_t)(((arg2 + ((~x26) << 2)) - arg1)) >> 2) + 1));
            if ((uint64_t)((x10 + 1)) >= (uint64_t)(8)) goto loc_734804;
            x10 = (int64_t)(x8);
            goto loc_73486c;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x23) >> 2) << 2)));
        loc_734888:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_73488c;
        loc_734768:
        x25 = 0x3fffffffffffffff;
        loc_73476c:
        auto call_16_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_16_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_16_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_16_1 + (x25 << 2));
        x0 = (int64_t)(call_16_1);
        if (arg1 != arg2) {
            x8 = (int64_t)(((arg2 - 4) - arg1));
            x10 = (int64_t)((((uint64_t)(((arg2 - 4) - arg1)) >> 2) + 1));
            if ((uint64_t)((((uint64_t)(x8) >> 2) + 1)) < (uint64_t)(8)) {
                x9 = (int64_t)(x0);
            } else {
                x9 = (int64_t)((x0 + ((x10 & 0x7ffffffffffffff8) << 2)));
                x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
                x12 = (int64_t)((arg1 + 16));
                x13 = (int64_t)((x0 + 16));
                x14 = (int64_t)((x10 & 0x7ffffffffffffff8));
                x21 = (int64_t)((arg1 + ((x10 & 0x7ffffffffffffff8) << 2)));
                do {
                    *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                    *(__int128*)(x13) = *(__int128*)(x12);
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 + 32));
                    x14 = (int64_t)((x14 - 8));
                } while (x14 != 0);
                if (x10 == x11) goto loc_7347f8;
            }
            do {
                *(int32_t*)(x9) = ((int32_t)(*(int32_t*)(x21)));
                x9 = (int64_t)((x9 + 0x4));
                x21 = (int64_t)((x21 + 0x4));
            } while (arg2 != x21);
            loc_7347f8:
            x8 = (int64_t)((x0 + (x8 & 0xfffffffffffffffc)));
            loc_734884:
            x8 = (int64_t)((x8 + 4));
            goto loc_734888;
        }
        goto loc_73488c;
        loc_734804:
        if ((uint64_t)(x8) < (uint64_t)(((arg1 + ((x26 + x10) << 2)) + 4))) {
            bool cond_25 = ((uint64_t)(x24) < (uint64_t)(((x8 + (x10 << 2)) + 4)));
            x10 = (int64_t)(x8);
            if (cond_25) goto loc_73486c;
        }
        x10 = (int64_t)((x8 + ((x11 & 0x7ffffffffffffff8) << 2)));
        x12 = (int64_t)((x11 & 0x7ffffffffffffff8));
        x13 = (int64_t)(((arg1 + (x26 << 2)) + 16));
        x14 = (int64_t)((x8 + 16));
        x15 = (int64_t)((x11 & 0x7ffffffffffffff8));
        x24 = (int64_t)((x24 + ((x11 & 0x7ffffffffffffff8) << 2)));
        do {
            *(__int128*)((char*)(x14) - 0x10) = *(__int128*)((char*)(x13) - 0x10);
            *(__int128*)(x14) = *(__int128*)(x13);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 8));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_73486c: // loop header
            *(int32_t*)(x10) = ((int32_t)(*(int32_t*)(x24)));
            x10 = (int64_t)((x10 + 0x4));
            x24 = (int64_t)((x24 + 0x4));
            if (arg2 != x24) goto loc_73486c;
        }
        x8 = (int64_t)((x8 + (x9 & 0xfffffffffffffffc)));
        goto loc_734884;
        // 0x734654..0x7348a8: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2393010) ---
    //   [0] 0x732b68  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x732d58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x734558  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x734598  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11c7bdc  inherited, implemented by LevelModuleProperties; introduced by PropertySheetBase
    //   [14] 0x7345e0  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
