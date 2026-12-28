// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustPointOfLossModuleProperties | VTable: 0x2493598 (18 virtual slots) | type_info 0x2493630 | sizeof: 0xb0 (176 bytes)
// C++ name: JoustPointOfLossModuleProperties
// Inheritance (RTTI primary bases): JoustPointOfLossModuleProperties -> PointOfLossModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class JoustPointOfLossModuleProperties : public PointOfLossModuleProperties {
public:
    // Member Fields (14 RtClass / accessed offsets):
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
    float ExtraTimeGems; // +0xa8 (JoustPointOfLossModuleProperties :: float, default=30)
    float ExtraTimeAd; // +0xac (JoustPointOfLossModuleProperties :: float, default=10)

    // vtable[0] @ 0x10db42c (104 bytes, 26 instructions)
    // strings: ["JoustPointOfLossModuleProperties"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a890));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a890) = call_1_1;
            auto call_1_2 = PointOfLossModuleProperties_getRtClass_0x732b00();
            call_1_1->vfunc_8("JoustPointOfLossModuleProperties", call_1_2, &JoustPointOfLossModuleProperties_construct_0x10db494);
            JoustPointOfLossModuleProperties_registerClass_0x10db54c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a890));
        }
        return x0;
        // 0x10db42c..0x10db494: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10db624 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10db624..0x10db62c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10dc840 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // strings: ["h+s"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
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
        // 0x10dc840..0x10dc888: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x10dc888 (104 bytes, 26 instructions)
    // strings: ["JoustPointOfLossModule"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a898));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a898) = call_1_1;
            auto call_1_2 = PointOfLossModule_getRtClass_0x733190();
            call_1_1->vfunc_8("JoustPointOfLossModule", call_1_2, &JoustPointOfLossModule_construct_0x10db978);
            JoustPointOfLossModule_registerClass_0x10db9c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a898));
        }
        return x0;
        // 0x10dc888..0x10dc8f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x10db3c4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto JoustPointOfLossModuleProperties_getRtClass_0x10db3c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a890));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a890) = call_1_1;
            auto call_1_2 = PointOfLossModuleProperties_getRtClass_0x732b00();
            call_1_1->vfunc_8("JoustPointOfLossModuleProperties", call_1_2, &JoustPointOfLossModuleProperties_construct_0x10db494);
            JoustPointOfLossModuleProperties_registerClass_0x10db54c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a890));
        }
        return x0;
        // 0x10db3c4..0x10db42c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10db494 (184 bytes, 46 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto JoustPointOfLossModuleProperties_construct_0x10db494(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_PointOfLossModuleProperties;
        *(int64_t*)((call_0_1 + 0x88)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        sub_734654((call_0_1 + 0x88), g_data_0x1c13364, (g_data_0x1c13364 + 4));
        *(int64_t*)(call_0_1) = &vtable_JoustPointOfLossModuleProperties;
        *(double*)((char*)(call_0_1) + 0x7c) = 524288.1287841797 /* rodata 0x1ba2a18: f32x2={30.0f, 10.0f} */;
        *(double*)((char*)(call_0_1) + 0xa0) = simd_splat_imm(0x100000001);
        *(double*)((char*)(call_0_1) + 0xa8) = 524288.1287841797 /* rodata 0x1ba2a18: f32x2={30.0f, 10.0f} */;
        return call_0_1;
        // 0x10db494..0x10db54c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x10db54c (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto JoustPointOfLossModuleProperties_registerClass_0x10db54c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("JoustPointOfLossModuleProperties");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("JoustPointOfLossModuleProperties") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &JoustPointOfLossModuleProperties_buildSymbols_0x10db62c, 176, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10db54c..0x10db624: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10db62c (636 bytes, 159 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto JoustPointOfLossModuleProperties_buildSymbols_0x10db62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a890));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a890) = call_1_1;
            auto call_1_2 = PointOfLossModuleProperties_getRtClass_0x732b00();
            call_1_1->vfunc_8("JoustPointOfLossModuleProperties", call_1_2, &JoustPointOfLossModuleProperties_construct_0x10db494);
            JoustPointOfLossModuleProperties_registerClass_0x10db54c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258a890));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a890));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a890) = call_3_1;
            auto call_3_2 = PointOfLossModuleProperties_getRtClass_0x732b00();
            call_3_1->vfunc_8("JoustPointOfLossModuleProperties", call_3_2, &JoustPointOfLossModuleProperties_construct_0x10db494);
            JoustPointOfLossModuleProperties_registerClass_0x10db54c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258a890));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("PointOfLossModuleProperties") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("PointOfLossModuleProperties");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "ExtraTimeGems";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 168, vcall_6_2);
        sso_0 = "ExtraTimeAd";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 172, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0x10db62c..0x10db8a8: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2493598) ---
    //   [0] 0x10db42c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10db624  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x734558  inherited, implemented by PointOfLossModuleProperties; introduced by Sexy::RtObject
    //   [3] 0x10dc840  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x10dc888  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
