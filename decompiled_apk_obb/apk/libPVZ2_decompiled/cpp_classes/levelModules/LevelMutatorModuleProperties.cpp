// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelMutatorModuleProperties | VTable: 0x241e760 (18 virtual slots) | type_info 0x241e7f0 | sizeof: 0x98 (152 bytes)
// C++ name: LevelMutatorModuleProperties
// Inheritance (RTTI primary bases): LevelMutatorModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelMutatorModuleProperties : public LevelModuleProperties {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int64_t MutatorTables; // +0x80 (LevelMutatorModuleProperties :: std::vector<RtWeakPtr<>>, default=[])
    int64_t MutatorTables_end; // +0x88 (LevelMutatorModuleProperties::MutatorTables.__end_ :: int64_t)

    // vtable[0] @ 0xc61b80 (104 bytes, 26 instructions)
    // strings: ["LevelMutatorModuleProperties"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25824b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824b0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LevelMutatorModuleProperties", call_1_2, &LevelMutatorModuleProperties_construct_0xc61be8);
            LevelMutatorModuleProperties_registerClass_0xc61c40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25824b0));
        }
        return x0;
        // 0xc61b80..0xc61be8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc61d20 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc61d20..0xc61d28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc62878 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LevelMutatorModuleProperties;
        x21 = (int64_t)(this->MutatorTables);
        if (x21 != 0) {
            x20 = (int64_t)(this->MutatorTables_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->MutatorTables);
                goto loc_c628d0;
            }
            x0 = (int64_t)(x21);
            loc_c628d0:
            this->MutatorTables_end = x21;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0xc62878..0xc628ec: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc628ec (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LevelMutatorModuleProperties;
        x21 = (int64_t)(this->MutatorTables);
        if (x21 != 0) {
            x20 = (int64_t)(this->MutatorTables_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->MutatorTables);
                goto loc_c62944;
            }
            x0 = (int64_t)(x21);
            loc_c62944:
            this->MutatorTables_end = x21;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0xc628ec..0xc62968: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xc62968 (100 bytes, 25 instructions)
    // strings: ["LevelMutatorModule"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25824b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824b8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LevelMutatorModule", call_1_2, &LevelMutatorModule_construct_0xc62308);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25824b8));
        }
        return x0;
        // 0xc62968..0xc629cc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xc61f74 (716 bytes, 179 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_62daf4(this);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x23 = (int64_t)(this);
        if ((((int32_t)(((int32_t)(x0)))) & (1ULL << 31)) == 0) {
            x22 = (int64_t)(this->MutatorTables);
            x26 = (int64_t)(this->MutatorTables_end);
            if (x22 == x22_end) {
            } else {
                loc_c61fe4:
                sub_14d90fc(&local_18, x22);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                auto call_4_4 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
                if (((call_4_4) & 1) == 0) goto loc_c61fc8;
                x23 = (int64_t)RtWeakPtr_Resolve(&local_10);
                if (x23 == 0) goto loc_c61fc8;
                auto call_10_1 = sub_12e2474(&local_10, ((int32_t)x21), 0);
                x0 = (int64_t)(call_10_1);
                if (x0 == 0) goto loc_c61fc8;
                x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
                x27 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
                if (x27 == x23) goto loc_c61fc8;
                if (x23 == x27) goto loc_c61fc8;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, x23);
                    auto call_13_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
                    if (((call_13_3) & 1) != 0) {
                        x24 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        if (x24 != 0) {
                            x24 = (int64_t)RtWeakPtr_Resolve(&local_8);
                            x24->vfunc_17(arg1, arg2);
                        }
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x23 = (int64_t)((x23 + 8));
                } while (x27 != x23);
                goto loc_c61fc8;
            }
        }
        do {
            return x0;
            loc_c61fc8: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_3_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_3_2);
            x22 = (int64_t)((x22 + 8));
        } while (x22 == x26);
        goto loc_c61fe4;
        // 0xc61f74..0xc62240: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 44 basic blocks (8 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c2660 (228 bytes, 57 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c2660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_10(3, 0, 0);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtId;
        auto vcall_0_4 = arg0->vfunc_10(2, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5c2660..0x5c2744: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x62daf4 (164 bytes, 41 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62daf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_RiftStatus;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256b2b0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = 0;
            sub_5afa28((call_1_1 + 0x10), g_data_0x1c7dc30, 0);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        }
        return *(int32_t*)((char*)(x8) + 0x8);
        // 0x62daf4..0x62db98: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xc61b18 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto LevelMutatorModuleProperties_getRtClass_0xc61b18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25824b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824b0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LevelMutatorModuleProperties", call_1_2, &LevelMutatorModuleProperties_construct_0xc61be8);
            LevelMutatorModuleProperties_registerClass_0xc61c40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25824b0));
        }
        return x0;
        // 0xc61b18..0xc61b80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc61be8 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto LevelMutatorModuleProperties_construct_0xc61be8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)(call_0_1) = &vtable_LevelMutatorModuleProperties;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        return call_0_1;
        // 0xc61be8..0xc61c40: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc61c40 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto LevelMutatorModuleProperties_registerClass_0xc61c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("LevelMutatorModuleProperties") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("LevelMutatorModuleProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &LevelMutatorModuleProperties_buildSymbols_0xc61d28, 152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xc61c40..0xc61d20: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc61d28 (588 bytes, 147 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto LevelMutatorModuleProperties_buildSymbols_0xc61d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25824b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824b0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LevelMutatorModuleProperties", call_1_2, &LevelMutatorModuleProperties_construct_0xc61be8);
            LevelMutatorModuleProperties_registerClass_0xc61c40();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25824b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25824b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824b0) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("LevelMutatorModuleProperties", call_3_2, &LevelMutatorModuleProperties_construct_0xc61be8);
            LevelMutatorModuleProperties_registerClass_0xc61c40();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25824b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_8 = 0;
        local_8 = 34;
        sso_20 = "MutatorTables";
        std::string sso_8 = "std::vector<RtId>";
        auto call_6_2 = sub_5c2660(arg0, &sso_8);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &sso_20, 128, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xc61d28..0xc61f74: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x12e2474 (588 bytes, 147 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12e2474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
            if (x22 != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, arg0, /* sret_x8= */ sp);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x22 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_12e2564;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_12e2564;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_8_1);
                goto loc_12e2568;
            }
        }
            loc_12e268c:
        x0 = 0;
        loc_12e2674:
        return x0;
        loc_12e2564:
        x22 = 0;
        loc_12e2568:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, arg0, /* sret_x8= */ sp);
        auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x22_12 = x22;
        x22 = (int64_t)(call_12_2);
        x24 = (int64_t)(*(int64_t*)((char*)(prev_x22_12) + 0x20));
        if (((call_12_4) & 1) == 0) {
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 != 0) {
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_14_1);
                goto loc_12e25c0;
            }
        }
        x22 = 0;
        loc_12e25c0:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
        if (x8 != x24) {
            do {
                if (((int32_t)(*(int32_t*)(x24))) == ((int32_t)x21)) {
                    x9 = (int64_t)(*(int32_t*)((char*)(x24) + 0x4));
                    if ((((int32_t)(x9)) & (1ULL << 31)) != 0) goto loc_12e2604;
                    if (((int32_t)x9) == ((int32_t)x20)) goto loc_12e2604;
                }
                x24 = (int64_t)((x24 + 64));
            } while (x8 != x24);
            goto loc_12e2604;
        }
        x24 = (int64_t)(x8);
        loc_12e2604:
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)(((*(int64_t*)((char*)(x19) + 0x28) == x24) ? 0 : x24));
        goto loc_12e2674;
        // 0x12e2474..0x12e26c0: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x241e760) ---
    //   [0] 0xc61b80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc61d20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc62878  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc628ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xc62968  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0xc61f74  own implementation (rendered above); introduced by LevelModuleProperties
};
