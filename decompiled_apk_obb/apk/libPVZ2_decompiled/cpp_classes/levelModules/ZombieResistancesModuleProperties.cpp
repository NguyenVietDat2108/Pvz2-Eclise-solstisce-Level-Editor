// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieResistancesModuleProperties | VTable: 0x24223e0 (18 virtual slots) | type_info 0x2422470 | sizeof: 0x98 (152 bytes)
// C++ name: ZombieResistancesModuleProperties
// Inheritance (RTTI primary bases): ZombieResistancesModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieResistancesModuleProperties : public LevelModuleProperties {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int64_t FamilyResistances; // +0x80 (ZombieResistancesModuleProperties :: std::map<std::string,std::vector<PlantFamilyResistance>>, default={})
    int64_t ptr_88; // +0x88

    // vtable[0] @ 0xcb5038 (104 bytes, 26 instructions)
    // strings: ["ZombieResistancesModuleProperties"]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582c88) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("ZombieResistancesModuleProperties", call_1_2, &ZombieResistancesModuleProperties_construct_0xcb50a0);
            ZombieResistancesModuleProperties_registerClass_0xcb5100();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c88));
        }
        return x0;
        // 0xcb5038..0xcb50a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcb51e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xcb51e0..0xcb51e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xcb5810 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieResistancesModuleProperties;
        sub_a7c1f4(&this->FamilyResistances, this->ptr_88);
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0xcb5810..0xcb584c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xcb584c (68 bytes, 17 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieResistancesModuleProperties;
        sub_a7c1f4(&this->FamilyResistances, this->ptr_88);
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0xcb584c..0xcb5890: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xcb5890 (104 bytes, 26 instructions)
    // strings: ["ZombieResistancesModule"]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582c90) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ZombieResistancesModule", call_1_2, &ZombieResistancesModule_construct_0xcb5524);
            ZombieResistancesModule_registerClass_0xcb559c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c90));
        }
        return x0;
        // 0xcb5890..0xcb58f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa7b570 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7b570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b708(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_a7b644(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdMapManipulator_std_vector_PlantFamilyResistance;
        auto vcall_0_4 = arg0->vfunc_10(6, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xa7b570..0xa7b644: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa7b644 (212 bytes, 53 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7b644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantFamilyResistance;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xa7b644..0xa7b718: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa7c1f4 (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7c1f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_a7c1f4(arg0, *(int64_t*)(arg1));
            sub_a7c1f4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if (x20 == 0) goto loc_a7c280;
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x8 == x20) goto loc_a7c274;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            goto loc_a7c278;
        }
        return x0;
        loc_a7c274:
        x0 = (int64_t)(x20);
        loc_a7c278:
        *(int64_t*)((char*)(arg1) + 0x40) = x20;
        operator_delete@plt(x0);
        loc_a7c280:
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
        }
        return operator_delete@plt(arg1);
        // 0xa7c1f4..0xa7c2a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xcb4fd0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto ZombieResistancesModuleProperties_getRtClass_0xcb4fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582c88) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("ZombieResistancesModuleProperties", call_1_2, &ZombieResistancesModuleProperties_construct_0xcb50a0);
            ZombieResistancesModuleProperties_registerClass_0xcb5100();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c88));
        }
        return x0;
        // 0xcb4fd0..0xcb5038: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcb50a0 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    auto ZombieResistancesModuleProperties_construct_0xcb50a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_ZombieResistancesModuleProperties;
        *(int64_t*)((call_0_1 + 0x88)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = (call_0_1 + 0x88);
        return call_0_1;
        // 0xcb50a0..0xcb5100: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xcb5100 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto ZombieResistancesModuleProperties_registerClass_0xcb5100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(call_2_1) = *(__int128*)("ZombieResistancesModuleProperties");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieResistancesModuleProperties") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieResistancesModuleProperties_buildSymbols_0xcb51e8, 152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xcb5100..0xcb51e0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xcb51e8 (620 bytes, 155 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto ZombieResistancesModuleProperties_buildSymbols_0xcb51e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582c88));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc88) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("ZombieResistancesModuleProperties", call_1_2, &ZombieResistancesModuleProperties_construct_0xcb50a0);
            ZombieResistancesModuleProperties_registerClass_0xcb5100();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc88));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc88));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc88) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("ZombieResistancesModuleProperties", call_3_2, &ZombieResistancesModuleProperties_construct_0xcb50a0);
            ZombieResistancesModuleProperties_registerClass_0xcb5100();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc88));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "FamilyResistances";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(80);
        *(__int128*)(&local_0) = *(__int128*)(&"Q") /* rodata 0x1bb1730: i32x4={81, 0, 66, 0} */;
        memcpy@plt(call_6_2, "std::map<std::string RT_COMMA std::vector<PlantFamilyResistance> >", 66);
        *(uint8_t*)((char*)(call_6_2) + 0x42) = 0;
        auto call_6_4 = sub_a7b570(arg0, sp);
        auto vcall_6_5 = arg0->vfunc_13(arg1, &sso_20, 128, call_6_4);
        x0 = (int64_t)(vcall_6_5);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xcb51e8..0xcb5454: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x161b708 (852 bytes, 213 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_161b708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(arg0);
        x24 = (int64_t)(v0_1);
        x26 = (int64_t)(*(uint8_t*)(arg0));
        if (x24 != 0) {
            auto v1_1 = *(uint8_t*)((char*)(((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)) + x24)) - 0x1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x22 = (int64_t)((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            if (((int32_t)(v1_1)) != 62) goto loc_161b854;
            auto call_2_1 = memchr@plt(x22, 60, x24);
            x0 = (int64_t)(call_2_1);
            if (x0 == 0) goto loc_161b854;
            if ((x0 - x22) == -1) goto loc_161b854;
            if (x24 < 8) goto loc_161b854;
            x0 = (int64_t)(x22);
            x8 = (int64_t)(x24);
            x27 = (int64_t)((x22 + x24));
            x28 = 0x414d4d4f435f5452;
            do {
                if ((x8 - 7) == 0) goto loc_161b854;
                auto call_7_1 = memchr@plt(x0, 82);
                x0 = (int64_t)(call_7_1);
                if (x0 == 0) goto loc_161b854;
                if (*(int64_t*)(x0) == x28) goto loc_161b800;
                int64_t prev_x0_9 = x0;
                x0 = (int64_t)((x0 + 1));
                x8 = (int64_t)((x27 - (prev_x0_9 + 1)));
            } while ((x27 - x0) >= 8);
            goto loc_161b854;
        }
        auto call_11_1 = sub_14d5a1c("CRefManualTypeBuilder::GetMapInnerTemplateTypeName: empty type name, probably resulting from a GetType<T>() without an inTypeName argument");
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_11_1);
        loc_161b8c8: // loop header
        return x0;
        loc_161b800:
        if (x0 != x27) {
            x8 = (int64_t)((x0 - x22));
            if (x8 != -1) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x20 = (int64_t)((x24 - (x8 + 8)));
                x26 = (int64_t)((x8 + 8));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_161ba20;
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_161ba28;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_161b8f8;
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                x23 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_161b920;
                goto loc_161b930;
            }
        }
        loc_161b854:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x26) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_161ba18;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_161b8b4;
                goto loc_161b8c4;
            }
            auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_25_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_25_1);
            loc_161b8b4:
            auto call_26_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_26_1);
            loc_161b8c4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        goto loc_161b8c8;
        loc_161b8f8:
        auto call_30_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x21 = (int64_t)(call_30_1);
        x23 = (int64_t)((&local_20 | 1));
        loc_161b920:
        memcpy@plt(x21, (x22 + x26), x20);
        loc_161b930:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        local_8 = 0;
        local_18 = 0;
        auto v32_1 = (((uint64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28)) < (uint64_t)((((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) - 1))) ? ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) : (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) - 1));
        x20 = (int64_t)(v32_1);
        x21 = (int64_t)(((((local_20) & 1) == 0) ? x23 : local_30));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_8 | 1));
                if (x20 != 0) goto loc_161b9a8;
                goto loc_161b9b8;
            }
            auto call_36_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_36_1);
            loc_161b9a8:
            memcpy@plt(x22, x21, x20);
            loc_161b9b8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(uint8_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5c4644(&local_20, 0);
            local_30 = (int64_t)(local_18);
            *(__int128*)(&local_20) = *(__int128*)(&local_8);
            auto call_41_2 = sub_14cfebc(&local_20, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_41_2);
            if (((local_20) & 1) == 0) goto loc_161b8c8;
            auto call_42_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_42_1);
            goto loc_161b8c8;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_161ba18:
        throw_length_error_0x5ac64c(sret_x8);
        loc_161ba20:
        throw_length_error_0x6aab58(&local_20);
        loc_161ba28:
        throw_length_error_0x5ac64c(&local_20);
        // 0x161b708..0x161ba5c: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 51 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24223e0) ---
    //   [0] 0xcb5038  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xcb51e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xcb5810  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xcb584c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xcb5890  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
