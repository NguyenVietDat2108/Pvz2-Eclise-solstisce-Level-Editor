// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ApplyZombieConditionsChallengeProps | VTable: 0x2495398 (18 virtual slots) | type_info 0x2495430 | sizeof: 0xa0 (160 bytes)
// C++ name: ApplyZombieConditionsChallengeProps
// Inheritance (RTTI primary bases): ApplyZombieConditionsChallengeProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class ApplyZombieConditionsChallengeProps : public LevelModuleProperties {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int32_t NumZombieConditionsToApply; // +0x7c (ApplyZombieConditionsChallengeProps :: long, default=0)
    int64_t ConditionToInflict; // +0x80 (ApplyZombieConditionsChallengeProps :: std::vector<ZombieConditions>, default=[])
    int64_t ConditionToInflict_end; // +0x88 (ApplyZombieConditionsChallengeProps::ConditionToInflict.__end_ :: int64_t)
    bool IncludeBurnedToAsh; // +0x98 (ApplyZombieConditionsChallengeProps :: bool, default=false)
    bool IncludeElectrified; // +0x99 (ApplyZombieConditionsChallengeProps :: bool, default=false)

    // vtable[0] @ 0x10ecc90 (104 bytes, 26 instructions)
    // strings: ["ApplyZombieConditionsChallengeProps"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258afc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258afc8) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("ApplyZombieConditionsChallengeProps", call_1_2, &ApplyZombieConditionsChallengeProps_construct_0x10eccf8);
            ApplyZombieConditionsChallengeProps_registerClass_0x10ecd58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258afc8));
        }
        return x0;
        // 0x10ecc90..0x10eccf8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10ece40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10ece40..0x10ece48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10ee034 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ApplyZombieConditionsChallengeProps;
        x0 = (int64_t)(this->ConditionToInflict);
        if (x0 != 0) {
            this->ConditionToInflict_end = x0;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x10ee034..0x10ee074: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10ee074 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ApplyZombieConditionsChallengeProps;
        x0 = (int64_t)(this->ConditionToInflict);
        if (x0 != 0) {
            this->ConditionToInflict_end = x0;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x10ee074..0x10ee0bc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x10ee0bc (104 bytes, 26 instructions)
    // strings: ["ApplyZombieConditionsChallenge"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258afd0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258afd0) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("ApplyZombieConditionsChallenge", call_1_2, &ApplyZombieConditionsChallenge_construct_0x10ed2e4);
            ApplyZombieConditionsChallenge_registerClass_0x10ed324();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258afd0));
        }
        return x0;
        // 0x10ee0bc..0x10ee124: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x10ee124 (916 bytes, 229 instructions)
    // strings: ["%","[","{","[","{","[%s]","{","[","{"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        sub_14d5980("%", this->NumZombieConditionsToApply, /* sret_x8= */ &local_60);
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 43);
        auto call_0_3 = sub_14a4c04(&local_48, "{", &local_60, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(this);
        if (((local_48) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(this->ConditionToInflict);
        if (x8_end == x8) {
            if (((int32_t)(this->IncludeBurnedToAsh)) == 0) goto loc_10ee2e4;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 5);
            sub_14a4c04(sret_x8, "{", &local_30, /* sret_x8= */ &local_48);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_10ee334;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_10ee340;
        }
        sub_a5b9cc((((int32_t)(*(int32_t*)(x8))) + 1), /* sret_x8= */ &local_48);
        sub_14cf18c(&local_48, /* sret_x8= */ sp);
        sub_14d5764("[%s]", ((((local_0) & 1) == 0) ? (sp | 1) : local_10), /* sret_x8= */ &local_18);
        sub_14cfd1c(&local_18, /* sret_x8= */ &local_30);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14a4c04(sret_x8, "{", &local_30, /* sret_x8= */ &local_18);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_13_1 = sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_28;
        *(__int128*)(sret_x8) = *(__int128*)(&local_18);
        x0 = (int64_t)(call_13_1);
        if (((local_30) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_14_1);
        }
        if (((local_48) & 1) != 0) {
            x0 = (int64_t)(local_58);
            loc_10ee38c:
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_10ee390:
        if (((local_60) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_10ee2e4:
        if (((int32_t)(this->IncludeElectrified)) != 0) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 11);
            sub_14a4c04(sret_x8, "{", &local_30, /* sret_x8= */ &local_48);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            auto call_23_1 = sub_5b5f6c(sret_x8, 0);
            x0 = (int64_t)(call_23_1);
            loc_10ee368:
            local_48 = 0;
            local_50 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_58;
            *(__int128*)(sret_x8) = *(__int128*)(&local_48);
            local_58 = 0;
            if (((local_30) & 1) != 0) {
                x0 = (int64_t)(local_40);
                goto loc_10ee38c;
            }
        }
        goto loc_10ee390;
        loc_10ee334:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_10ee340:
        auto call_21_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_21_1);
        goto loc_10ee368;
        // 0x10ee124..0x10ee4b8: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 63 basic blocks (11 unwind)
    }

    // vtable[16] @ 0x10ee4b8 (12 bytes, 3 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14a2f54("[");
        // 0x10ee4b8..0x10ee4c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6cb92c (212 bytes, 53 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cb92c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieConditions;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6cb92c..0x6cba00: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa5b9cc (400 bytes, 100 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5b9cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1624024(arg0);
        std::string sso_0 = "ZombieConditions";
        auto call_0_2 = sub_5c97c0((call_0_1 + 136), sp);
        auto call_0_3 = sub_1622dd8(*(int64_t*)((char*)(call_0_2) + 0x38));
        auto v0_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_0_2) + 0x38)) + 0x80)) + (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(arg0)))))) << 3));
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(v0_4);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 0x48));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_a5ba9c;
            x20 = (int64_t)((x8 + 1));
            goto loc_a5baa0;
        }
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 110;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 30575;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6e6b6e55;
        x8 = (int64_t)((sret_x8 + 0x8));
        loc_a5bb08:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_a5ba9c:
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x58));
        loc_a5baa0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_7_1 = strlen@plt(x20);
        x0 = (int64_t)(call_7_1);
        x21 = (int64_t)(call_7_1);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_a5baf4;
                goto loc_a5bb04;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_11_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_11_1);
            loc_a5baf4:
            auto call_12_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_12_1);
            loc_a5bb04:
            x8 = (int64_t)((x19 + x21));
            goto loc_a5bb08;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0xa5b9cc..0xa5bb5c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x10ecc28 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ApplyZombieConditionsChallengeProps_getRtClass_0x10ecc28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258afc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258afc8) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("ApplyZombieConditionsChallengeProps", call_1_2, &ApplyZombieConditionsChallengeProps_construct_0x10eccf8);
            ApplyZombieConditionsChallengeProps_registerClass_0x10ecd58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258afc8));
        }
        return x0;
        // 0x10ecc28..0x10ecc90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10eccf8 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto ApplyZombieConditionsChallengeProps_construct_0x10eccf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0x8c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x84) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x92) = 0;
        *(int64_t*)(call_0_1) = &vtable_ApplyZombieConditionsChallengeProps;
        *(int64_t*)((char*)(call_0_1) + 0x7c) = 0;
        return call_0_1;
        // 0x10eccf8..0x10ecd58: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10ecd58 (232 bytes, 58 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ApplyZombieConditionsChallengeProps_registerClass_0x10ecd58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 115;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28783;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ApplyZombieConditionsChallengeProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ApplyZombieConditionsChallengeProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ApplyZombieConditionsChallengeProps_buildSymbols_0x10ece48, 160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10ecd58..0x10ece40: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10ece48 (972 bytes, 243 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ApplyZombieConditionsChallengeProps_buildSymbols_0x10ece48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258afc8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfc8) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("ApplyZombieConditionsChallengeProps", call_1_2, &ApplyZombieConditionsChallengeProps_construct_0x10eccf8);
            ApplyZombieConditionsChallengeProps_registerClass_0x10ecd58();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfc8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfc8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfc8) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("ApplyZombieConditionsChallengeProps", call_3_2, &ApplyZombieConditionsChallengeProps_construct_0x10eccf8);
            ApplyZombieConditionsChallengeProps_registerClass_0x10ecd58();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfc8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xa) = *(__int128*)((char*)("NumZombieConditionsToApply") + 0xa);
        *(__int128*)(call_6_2) = *(__int128*)("NumZombieConditionsToApply");
        *(uint8_t*)((char*)(call_6_2) + 0x1a) = 0;
        auto vcall_6_3 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 124, vcall_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ConditionToInflict";
        local_0 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xd) = *(__int128*)((char*)("std::vector<ZombieConditions>") + 0xd);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<ZombieConditions>");
        *(uint8_t*)((char*)(call_8_1) + 0x1d) = 0;
        auto call_8_2 = sub_6cb92c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 128, call_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "IncludeBurnedToAsh";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 152, vcall_12_1);
        sso_20 = "IncludeElectrified";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_20, 153, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0x10ece48..0x10ed214: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x1622dd8 (28 bytes, 7 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1622dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x70)) + 0xa8)))->vfunc_4(arg0);
        // 0x1622dd8..0x1622df4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2495398) ---
    //   [0] 0x10ecc90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10ece40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10ee034  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10ee074  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x10ee0bc  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x10ee124  own implementation (rendered above); introduced by LevelModuleProperties
    //   [16] 0x10ee4b8  own implementation (rendered above); introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
