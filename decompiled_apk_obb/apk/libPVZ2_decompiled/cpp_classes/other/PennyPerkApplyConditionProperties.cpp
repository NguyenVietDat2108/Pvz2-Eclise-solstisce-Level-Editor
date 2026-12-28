// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkApplyConditionProperties | VTable: 0x24c97f8 (18 virtual slots) | type_info 0x24c9890 | sizeof: 0x148 (328 bytes)
// C++ name: PennyPerkApplyConditionProperties
// Inheritance (RTTI primary bases): PennyPerkApplyConditionProperties -> PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkApplyConditionProperties : public PennyPerkProperties {
public:
    // Member Fields (20 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* TypeName; // +0x28 (PennyPerkProperties :: std::string, default="")
    void* ClassName; // +0x40 (PennyPerkProperties :: std::string, default="")
    void* Description; // +0x58 (PennyPerkProperties :: std::string, default="")
    void* IconName; // +0x70 (PennyPerkProperties :: std::string, default="")
    int64_t LevelTypesWhereEnabled; // +0x88 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t LevelTypesWhereDisabled; // +0xa0 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t TimesBetweenApplications; // +0xb8 (PennyPerkApplyConditionProperties :: std::vector<float>, default=[])
    int64_t TimesBetweenApplications_end; // +0xc0 (PennyPerkApplyConditionProperties::TimesBetweenApplications.__end_ :: int64_t)
    int64_t ConditionDamageValues; // +0xd0 (PennyPerkApplyConditionProperties :: std::vector<long>, default=[])
    int64_t ConditionDamageValues_end; // +0xd8 (PennyPerkApplyConditionProperties::ConditionDamageValues.__end_ :: int64_t)
    int64_t ConditionDurations; // +0xe8 (PennyPerkApplyConditionProperties :: std::vector<float>, default=[])
    int64_t ConditionDurations_end; // +0xf0 (PennyPerkApplyConditionProperties::ConditionDurations.__end_ :: int64_t)
    int64_t ConditionsToApply; // +0x100 (PennyPerkApplyConditionProperties :: std::vector<ZombieConditions>, default=[])
    int64_t ConditionsToApply_end; // +0x108 (PennyPerkApplyConditionProperties::ConditionsToApply.__end_ :: int64_t)
    int64_t MinZombiesToAffect; // +0x118 (PennyPerkApplyConditionProperties :: std::vector<long>, default=[])
    int64_t MinZombiesToAffect_end; // +0x120 (PennyPerkApplyConditionProperties::MinZombiesToAffect.__end_ :: int64_t)
    int64_t MaxZombiesToAffect; // +0x130 (PennyPerkApplyConditionProperties :: std::vector<long>, default=[])
    int64_t MaxZombiesToAffect_end; // +0x138 (PennyPerkApplyConditionProperties::MaxZombiesToAffect.__end_ :: int64_t)

    // vtable[0] @ 0x1378434 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PennyPerkApplyConditionProperties_getRtClass_0x1378384(this);
        // 0x1378434..0x1378438: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1378588 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1378588..0x1378590: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x137c964 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PennyPerkApplyConditionProperties;
        x0 = (int64_t)(this->MaxZombiesToAffect);
        if (x0 != 0) {
            this->MaxZombiesToAffect_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->MinZombiesToAffect);
        if (x0 != 0) {
            this->MinZombiesToAffect_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ConditionsToApply);
        if (x0 != 0) {
            this->ConditionsToApply_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ConditionDurations);
        if (x0 != 0) {
            this->ConditionDurations_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ConditionDamageValues);
        if (x0 != 0) {
            this->ConditionDamageValues_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->TimesBetweenApplications);
        if (x0 != 0) {
            this->TimesBetweenApplications_end = x0;
            operator_delete@plt(x0);
        }
        return PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        // 0x137c964..0x137c9f4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x137c9f4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkApplyConditionProperties_vfunc_2_0x137c964(this);
        return operator_delete@plt(this);
        // 0x137c9f4..0x137ca18: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1378a90 (932 bytes, 233 instructions)
    // strings: ["HypnoShroomEffects","PlantShrinkingViolet","PlantStalliaEffects"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ConditionsToApply);
        x9 = (int64_t)(this->ConditionsToApply_end);
        x10 = (int64_t)(this->ConditionsToApply);
        x20 = (int64_t)(this);
        if (x0->ConditionsToApply_end != x0->ConditionsToApply) {
            loc_1378ac8: // loop header
            if (((int32_t)(*(int32_t*)(x10))) != 23) {
                x10 = (int64_t)((x10 + 4));
                if (x9 != x10) goto loc_1378ac8;
            }
        }
        if (x9 != x10) {
            std::string sso_8 = "HypnoShroomEffects";
            auto call_4_1 = sub_5cc9b8(arg1, &local_20, &sso_8);
            x0 = (int64_t)(call_4_1);
            x21 = (int64_t)(call_4_1);
            if (*(int64_t*)(x0) == 0) goto loc_1378d3c;
            loc_1378b40: // loop header
            x8 = (int64_t)(this->ConditionsToApply);
            x9 = (int64_t)(this->ConditionsToApply_end);
        }
        x10 = (int64_t)(x8);
        if (x9 != x10) {
            x10 = (int64_t)(x8);
            loc_1378b54: // loop header
            if (((int32_t)(*(int32_t*)(x10))) != 43) {
                x10 = (int64_t)((x10 + 4));
                if (x9 != x10) goto loc_1378b54;
            }
        }
        if (x9 != x10) {
            sso_8 = "PlantShrinkingViolet";
            auto call_13_1 = sub_5cc9b8(arg1, &local_20, &sso_8);
            x0 = (int64_t)(call_13_1);
            x21 = (int64_t)(call_13_1);
            if (*(int64_t*)(x0) == 0) goto loc_1378da4;
            loc_1378bd0: // loop header
            x8 = (int64_t)(this->ConditionsToApply);
            x9 = (int64_t)(this->ConditionsToApply_end);
        }
        x10 = (int64_t)(x8);
        if (x9 != x10) {
            x10 = (int64_t)(x8);
            loc_1378be4: // loop header
            if (((int32_t)(*(int32_t*)(x10))) != 35) {
                x10 = (int64_t)((x10 + 4));
                if (x9 != x10) goto loc_1378be4;
            }
        }
        if (x9 == x10) {
            x10 = (int64_t)(x8);
            if (x9 != x10) {
                x10 = (int64_t)(x8);
                loc_1378c14: // loop header
                if (((int32_t)(*(int32_t*)(x10))) != 56) {
                    x10 = (int64_t)((x10 + 4));
                    if (x9 != x10) goto loc_1378c14;
                }
            }
            if (x9 == x10) {
                loc_1378c3c:
                if (x9 != x8) {
                    if (((int32_t)(*(int32_t*)(x8))) != 52) goto loc_1378c38;
                }
                if (x9 == x8) goto loc_1378cb0;
            }
        }
        sso_8 = "PlantStalliaEffects";
        auto call_32_1 = sub_5cc9b8(arg1, &local_20, &sso_8);
        x0 = (int64_t)(call_32_1);
        x20 = (int64_t)(call_32_1);
        if (*(int64_t*)(x0) != 0) {
            loc_1378cb0: // loop header
            return x0;
        }
        auto call_37_1 = operator_new@plt(56);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        *(int64_t*)(call_37_1) = 0;
        *(int64_t*)((char*)(call_37_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_37_1) + 0x30) = local_18;
        *(__int128*)((char*)(call_37_1) + 0x20) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(call_37_1) + 0x10) = local_20;
        *(int64_t*)(x20) = call_37_1;
        x8 = (int64_t)(call_37_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        auto call_39_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        x0 = (int64_t)(call_39_1);
        if (((local_8) & 1) != 0) goto loc_1378ca8;
        goto loc_1378cb0;
        loc_1378c38: // loop header
        x8 = (int64_t)((x8 + 4));
        goto loc_1378c3c;
        loc_1378d3c:
        auto call_41_1 = operator_new@plt(56);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        *(int64_t*)(call_41_1) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x30) = local_18;
        *(__int128*)((char*)(call_41_1) + 0x20) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(call_41_1) + 0x10) = local_20;
        *(int64_t*)(x21) = call_41_1;
        x8 = (int64_t)(call_41_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x21));
        }
        auto call_43_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        x0 = (int64_t)(call_43_1);
        if (((local_8) & 1) != 0) goto loc_1378b38;
        goto loc_1378b40;
        loc_1378da4:
        auto call_45_1 = operator_new@plt(56);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        *(int64_t*)(call_45_1) = 0;
        *(int64_t*)((char*)(call_45_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_45_1) + 0x30) = local_18;
        *(__int128*)((char*)(call_45_1) + 0x20) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(call_45_1) + 0x10) = local_20;
        *(int64_t*)(x21) = call_45_1;
        x8 = (int64_t)(call_45_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x21));
        }
        auto call_47_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        x0 = (int64_t)(call_47_1);
        if (((local_8) & 1) != 0) goto loc_1378bc8;
        goto loc_1378bd0;
        // 0x1378a90..0x1378e34: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 54 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x1378e34 (1188 bytes, 297 instructions)
    // strings: ["%","{","%","{","%","{","%","{","[%s]","{"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        sub_14cfd1c(&this->Description, /* sret_x8= */ &local_98);
        float fv0_2 = *(float*)((char*)(this->TimesBetweenApplications) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))))) << 2));
        sub_14d5980("%", ((int32_t)(fv0_2)), fv0_2, /* sret_x8= */ &local_80);
        sub_14a4c04(&local_98, "{", &local_80, /* sret_x8= */ &local_b0);
        x20 = (int64_t)(this);
        x22 = (int64_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        sub_14d5980("%", ((int32_t)(((float*)(this->ConditionDurations))[x22 ])), ((float*)(this->ConditionDurations))[x22 ], /* sret_x8= */ &local_80);
        sub_14a4c04(&local_b0, "{", &local_80, /* sret_x8= */ &local_98);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sub_14d5980("%", ((int32_t*)(this->ConditionDamageValues))[x22 ], /* sret_x8= */ &local_60);
        sub_14a4c04(&local_98, "{", &local_60, /* sret_x8= */ &local_80);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        if (((local_80) & 1) == 0) {
            local_70 = (int64_t)(local_90);
            *(__int128*)(&local_60) = *(__int128*)(&local_80);
        } else {
            sub_5b5b84(&local_60, local_90, local_88);
        }
        x8 = (int64_t)(this->MinZombiesToAffect);
        if ((uint64_t)(((int64_t)((x8_end - x8)) >> 2)) > (uint64_t)(x22)) {
            if ((uint64_t)(((int64_t)((this->MaxZombiesToAffect_end - this->MaxZombiesToAffect)) >> 2)) > (uint64_t)(x22)) {
                sub_14d5980("%", *(int32_t*)((char*)(x8) + (x22 << 2)), /* sret_x8= */ &local_30);
                sub_14a4c04(&local_80, "{", &local_30, /* sret_x8= */ &local_48);
                if (((local_60) & 1) == 0) {
                    local_60 = 0;
                } else {
                    *(int32_t*)(local_70) = 0;
                    local_68 = 0;
                }
                sub_5b5f6c(&local_60, 0);
                local_48 = 0;
                local_70 = (int64_t)(local_58);
                *(__int128*)(&local_60) = *(__int128*)(&local_48);
                local_58 = 0;
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
            }
        }
        sub_a5b9cc((((int32_t)(*(int32_t*)(this->ConditionsToApply))) + 1), /* sret_x8= */ &local_48);
        sub_14cf18c(&local_48, /* sret_x8= */ sp);
        sub_14d5764("[%s]", ((((local_0) & 1) == 0) ? (sp | 1) : local_10), /* sret_x8= */ &local_18);
        sub_14cfd1c(&local_18, /* sret_x8= */ &local_30);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_22_1 = sub_14a4c04(&local_60, "{", &local_30, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_22_1);
        if (((local_30) & 1) == 0) {
            if (((local_48) & 1) != 0) goto loc_137911c;
            loc_13790bc: // loop header
            if (((local_60) & 1) != 0) goto loc_137912c;
            loc_13790c4: // loop header
            if (((local_80) & 1) != 0) goto loc_137913c;
            loc_13790cc: // loop header
            if (((local_98) & 1) != 0) goto loc_137914c;
            loc_13790d4: // loop header
            if (((local_b0) & 1) != 0) {
                loc_13790dc: // loop header
                auto call_28_1 = operator_delete@plt(local_c0);
                x0 = (int64_t)(call_28_1);
            }
            loc_13790e4: // loop header
            return x0;
        }
        auto call_31_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_31_1);
        if (((local_48) & 1) == 0) goto loc_13790bc;
        loc_137911c:
        auto call_32_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_32_1);
        if (((local_60) & 1) == 0) goto loc_13790c4;
        loc_137912c:
        auto call_33_1 = operator_delete@plt(local_70);
        x0 = (int64_t)(call_33_1);
        if (((local_80) & 1) == 0) goto loc_13790cc;
        loc_137913c:
        auto call_34_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_34_1);
        if (((local_98) & 1) == 0) goto loc_13790d4;
        loc_137914c:
        auto call_35_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_35_1);
        if (((local_b0) & 1) != 0) goto loc_13790dc;
        goto loc_13790e4;
        // 0x1378e34..0x13792d8: 297 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 84 basic blocks (13 unwind)
    }

    // vtable[15] @ 0x13792d8 (476 bytes, 119 instructions)
    // strings: ["[","[%s]","{"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 26);
        sub_a5b9cc((((int32_t)(*(int32_t*)(this->ConditionsToApply))) + 1), /* sret_x8= */ &local_48);
        sub_14cf18c(&local_48, /* sret_x8= */ sp);
        sub_14d5764("[%s]", ((((local_0) & 1) == 0) ? (sp | 1) : local_10), /* sret_x8= */ &local_18);
        sub_14cfd1c(&local_18, /* sret_x8= */ &local_30);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_14a4c04(&local_60, "{", &local_30, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_1);
        if (((local_30) & 1) == 0) {
            if (((local_48) & 1) != 0) goto loc_13793fc;
            loc_13793b8: // loop header
            if (((local_60) & 1) != 0) {
                loc_13793c0: // loop header
                auto call_7_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_7_1);
            }
            loc_13793c8: // loop header
            return x0;
        }
        auto call_10_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13793b8;
        loc_13793fc:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13793c0;
        goto loc_13793c8;
        // 0x13792d8..0x13794b4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (5 unwind)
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

    // helper @ 0x1378384 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkApplyConditionProperties_getRtClass_0x1378384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d98));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591d98) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xd40) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("PennyPerkProperties", call_2_2, &PennyPerkProperties_construct_0x1373b18);
                PennyPerkProperties_registerClass_0x1373b80();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd40));
            }
            ((auto(*)(...))(x22))(x19, "PennyPerkApplyConditionProperties", x2, &PennyPerkApplyConditionProperties_construct_0x1378438);
            PennyPerkApplyConditionProperties_registerClass_0x13784a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d98));
        }
        return x0;
        // 0x1378384..0x1378434: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1378438 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto PennyPerkApplyConditionProperties_construct_0x1378438(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(328);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 168);
        *(int64_t*)(call_0_1) = &vtable_PennyPerkApplyConditionProperties;
        memset@plt((call_0_1 + 0xb8), 0, 144);
        return call_0_1;
        // 0x1378438..0x13784a8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13784a8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkApplyConditionProperties_registerClass_0x13784a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 115;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("PennyPerkApplyConditionProperties");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("PennyPerkApplyConditionProperties") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PennyPerkApplyConditionProperties_buildSymbols_0x1378590, 328, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13784a8..0x1378588: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1378590 (1280 bytes, 320 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkApplyConditionProperties_buildSymbols_0x1378590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_40 = 0, local_50 = 0, local_53 = 0;
        auto call_0_1 = PennyPerkApplyConditionProperties_getRtClass_0x1378384(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PennyPerkApplyConditionProperties_getRtClass_0x1378384();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_40 = "PennyPerkProperties";
        auto vcall_0_4 = arg0->vfunc_11(&sso_40);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_2_2 = operator_new@plt(32);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        local_20 = 0;
        local_28 = 0;
        local_20 = 36;
        *(__int128*)(call_2_2) = *(__int128*)("TimesBetweenApplications");
        local_50 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x18) = 0;
        local_30 = 0;
        local_31 = 15988;
        *(int64_t*)((char*)(call_2_2) + 0x10) = *(int64_t*)((char*)("TimesBetweenApplications") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<float>");
        std::string sso_20 = "std::vector<float>";
        auto call_2_3 = sub_5fd9c4(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 184, call_2_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "ConditionDamageValues";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 32;
        *(__int128*)(&local_10) = *(__int128*)("std::vector<int>");
        sso_20 = "std::vector<int>";
        auto call_6_1 = sub_5cfcd0(arg0, &sso_20);
        arg0->vfunc_13(arg1, &sso_40, 208, call_6_1);
        sso_40 = "ConditionDurations";
        local_40 = 36;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 36;
        local_53 = 0;
        local_31 = 15988;
        *(__int128*)(&local_21) = *(__int128*)(&local_0);
        auto call_10_1 = sub_5fd9c4(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 232, call_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "ConditionsToApply";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xd) = *(__int128*)((char*)("std::vector<ZombieConditions>") + 0xd);
        *(__int128*)(call_14_1) = *(__int128*)("std::vector<ZombieConditions>");
        *(uint8_t*)((char*)(call_14_1) + 0x1d) = 0;
        auto call_14_2 = sub_6cb92c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 0x100, call_14_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "MinZombiesToAffect";
        local_40 = 36;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_53 = 0;
        local_20 = 32;
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        local_31 = 0;
        auto call_18_1 = sub_5cfcd0(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 280, call_18_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "MaxZombiesToAffect";
        local_40 = 36;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_53 = 0;
        local_20 = 32;
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        local_31 = 0;
        auto call_22_1 = sub_5cfcd0(arg0, &local_20);
        auto vcall_22_2 = arg0->vfunc_13(arg1, &local_40, 304, call_22_1);
        x0 = (int64_t)(vcall_22_2);
        if (((local_20) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_23_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x1378590..0x1378a90: 320 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // helper @ 0x1622dd8 (28 bytes, 7 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1622dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x70)) + 0xa8)))->vfunc_4(arg0);
        // 0x1622dd8..0x1622df4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24c97f8) ---
    //   [0] 0x1378434  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1378588  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137c964  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x137c9f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1378a90  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x1378e34  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x13792d8  own implementation (rendered above); introduced by PennyPerkProperties
    //   [16] 0x1374394  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [17] 0x5cfb98  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
};
