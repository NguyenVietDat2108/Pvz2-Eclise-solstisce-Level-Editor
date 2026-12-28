// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkHeavyWateringProperties | VTable: 0x2498b48 (18 virtual slots) | type_info 0x2498be0 | sizeof: 0xe8 (232 bytes)
// C++ name: PennyPerkHeavyWateringProperties
// Inheritance (RTTI primary bases): PennyPerkHeavyWateringProperties -> PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkHeavyWateringProperties : public PennyPerkProperties {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* TypeName; // +0x28 (PennyPerkProperties :: std::string, default="")
    void* ClassName; // +0x40 (PennyPerkProperties :: std::string, default="")
    void* Description; // +0x58 (PennyPerkProperties :: std::string, default="")
    void* IconName; // +0x70 (PennyPerkProperties :: std::string, default="")
    int64_t LevelTypesWhereEnabled; // +0x88 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t LevelTypesWhereDisabled; // +0xa0 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t PercentCooldownReductions; // +0xb8 (PennyPerkHeavyWateringProperties :: std::vector<float>, default=[])
    int64_t PercentCooldownReductions_end; // +0xc0 (PennyPerkHeavyWateringProperties::PercentCooldownReductions.__end_ :: int64_t)
    int64_t AffectedPlantFamilies; // +0xd0 (PennyPerkHeavyWateringProperties :: std::vector<std::string>, default=[])
    int64_t AffectedPlantFamilies_end; // +0xd8 (PennyPerkHeavyWateringProperties::AffectedPlantFamilies.__end_ :: int64_t)

    // vtable[0] @ 0x1122870 (104 bytes, 26 instructions)
    // strings: ["PennyPerkHeavyWateringProperties"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b728));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b728) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkHeavyWateringProperties", call_1_2, &PennyPerkHeavyWateringProperties_construct_0x11228d8);
            PennyPerkHeavyWateringProperties_registerClass_0x1122944();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b728));
        }
        return x0;
        // 0x1122870..0x11228d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1122a1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1122a1c..0x1122a24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1123868 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PennyPerkHeavyWateringProperties;
        x20 = (int64_t)(this->AffectedPlantFamilies);
        if (x20 != 0) {
            x8 = (int64_t)(this->AffectedPlantFamilies_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->AffectedPlantFamilies);
                goto loc_11238cc;
            }
            x0 = (int64_t)(x20);
            loc_11238cc:
            this->AffectedPlantFamilies_end = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->PercentCooldownReductions);
        if (x0 != 0) {
            this->PercentCooldownReductions_end = x0;
            operator_delete@plt(x0);
        }
        return PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        // 0x1123868..0x11238f8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11238f8 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PennyPerkHeavyWateringProperties;
        x20 = (int64_t)(this->AffectedPlantFamilies);
        if (x20 != 0) {
            x8 = (int64_t)(this->AffectedPlantFamilies_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->AffectedPlantFamilies);
                goto loc_112395c;
            }
            x0 = (int64_t)(x20);
            loc_112395c:
            this->AffectedPlantFamilies_end = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->PercentCooldownReductions);
        if (x0 != 0) {
            this->PercentCooldownReductions_end = x0;
            operator_delete@plt(x0);
        }
        PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        return operator_delete@plt(this);
        // 0x11238f8..0x1123990: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1122d44 (1028 bytes, 257 instructions)
    // strings: ["%","{","{"]
    // floats: [100]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        float fv0_1 = *(float*)((char*)(this->PercentCooldownReductions) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))))) << 2));
        sub_14cfd1c(&this->Description, (fv0_1 * 100.0f), fv0_1, /* sret_x8= */ &local_20);
        sub_14d5980("%", ((int32_t)(((int32_t)((fv0_1 * 100.0f))))), /* sret_x8= */ &local_8);
        auto call_0_4 = sub_14a4c04(&local_20, "{", &local_8, /* sret_x8= */ &local_38);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(this);
        x22 = (int64_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))));
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        x8 = (int64_t)(this->AffectedPlantFamilies);
        if (x8 != x8_end) {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            x9 = (int64_t)((x8 + (x22 * 24)));
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) goto loc_1122e3c;
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
            goto loc_1122ea8;
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_48;
        *(__int128*)(sret_x8) = *(__int128*)(&local_38);
        loc_112303c:
        return x0;
        loc_1122e3c:
        int64_t prev_x8_8 = x8;
        x8 = (int64_t)((x8 + (x22 * 24)));
        x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_8 + (x22 * 24))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_1122e94;
                goto loc_1122ea4;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_12_1);
            loc_1122e94:
            auto call_13_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_1122ea4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_1122ea8:
            x8 = (int64_t)(local_20);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) != 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x20 == 0) {
                    auto call_17_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
                    *(int64_t*)((call_17_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x21) + 0x18) = call_17_1;
                    *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
                    *(int64_t*)(call_17_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
                    *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_17_1);
                }
                auto call_18_1 = sub_5badac((x20 + 8), &local_20);
                x21 = (int64_t)(call_18_1);
                if ((x20 + 16) == x21) goto loc_1122f60;
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
                goto loc_1122f68;
            }
            local_38 = 0;
            local_40 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_48;
            *(__int128*)(sret_x8) = *(__int128*)(&local_38);
            local_48 = 0;
            if (((int32_t)((((int32_t)x8) & 1))) == 0) {
            } else {
                loc_1123024:
                auto call_30_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_30_1);
            }
            loc_112302c:
            if (((local_38) & 1) != 0) {
                auto call_32_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_32_1);
            }
            goto loc_112303c;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_1122f60:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        loc_1122f68:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_c6f2f8(x20, /* sret_x8= */ &local_8);
        sub_14a4c04(&local_38, "{", &local_8, /* sret_x8= */ sret_x8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_29_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_29_1);
        if (((int32_t)((((int32_t)(local_20)) & 1))) == 0) goto loc_112302c;
        goto loc_1123024;
        // 0x1122d44..0x1123148: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 12 stack-frame save/restore/adjust; 61 basic blocks (9 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1122808 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto PennyPerkHeavyWateringProperties_getRtClass_0x1122808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b728));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b728) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkHeavyWateringProperties", call_1_2, &PennyPerkHeavyWateringProperties_construct_0x11228d8);
            PennyPerkHeavyWateringProperties_registerClass_0x1122944();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b728));
        }
        return x0;
        // 0x1122808..0x1122870: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11228d8 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto PennyPerkHeavyWateringProperties_construct_0x11228d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(232);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 168);
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int64_t*)(call_0_1) = &vtable_PennyPerkHeavyWateringProperties;
        *(int64_t*)((char*)(call_0_1) + 0xb8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        return call_0_1;
        // 0x11228d8..0x1122944: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1122944 (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto PennyPerkHeavyWateringProperties_registerClass_0x1122944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(call_2_1) = *(__int128*)("PennyPerkHeavyWateringProperties");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("PennyPerkHeavyWateringProperties") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &PennyPerkHeavyWateringProperties_buildSymbols_0x1122a24, 232, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1122944..0x1122a1c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1122a24 (800 bytes, 200 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto PennyPerkHeavyWateringProperties_buildSymbols_0x1122a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b728));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b728) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkHeavyWateringProperties", call_1_2, &PennyPerkHeavyWateringProperties_construct_0x11228d8);
            PennyPerkHeavyWateringProperties_registerClass_0x1122944();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b728));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b728));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b728) = call_3_1;
            auto call_3_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_3_1->vfunc_8("PennyPerkHeavyWateringProperties", call_3_2, &PennyPerkHeavyWateringProperties_construct_0x11228d8);
            PennyPerkHeavyWateringProperties_registerClass_0x1122944();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b728));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PennyPerkProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("PercentCooldownReductions") + 0x9);
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        local_0 = 0;
        local_8 = 0;
        *(__int128*)(call_6_2) = *(__int128*)("PercentCooldownReductions");
        local_10 = 0;
        local_0 = 36;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        std::string sso_0 = "std::vector<float>";
        auto call_6_3 = sub_5fd9c4(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 184, call_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "AffectedPlantFamilies";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        auto call_10_2 = sub_5c2ba8(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 208, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x1122a24..0x1122d44: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2498b48) ---
    //   [0] 0x1122870  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1122a1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1123868  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11238f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0x1122d44  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [16] 0x1374394  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [17] 0x5cfb98  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
};
