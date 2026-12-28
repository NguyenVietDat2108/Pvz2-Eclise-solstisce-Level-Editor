// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StormTrackerSubsystem | VTable: 0x23bb390 (15 virtual slots) | type_info 0x23bb410 | sizeof: 0x28 (40 bytes)
// C++ name: StormTrackerSubsystem
// Inheritance (RTTI primary bases): StormTrackerSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class StormTrackerSubsystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_stormEntities; // +0x10 (StormTrackerSubsystem :: std::vector<StormEntity>, default=[])
    int64_t m_stormEntities_end; // +0x18 (StormTrackerSubsystem::m_stormEntities.__end_ :: int64_t)

    // vtable[0] @ 0x9c2718 (104 bytes, 26 instructions)
    // strings: ["StormTrackerSubsystem"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575e68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575e68) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("StormTrackerSubsystem", call_1_2, &StormTrackerSubsystem_construct_0x9c2780);
            StormTrackerSubsystem_registerClass_0x9c27d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575e68));
        }
        return x0;
        // 0x9c2718..0x9c2780: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9c2910 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9c2910..0x9c2918: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9c3714 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_StormTrackerSubsystem;
        x21 = (int64_t)(this->m_stormEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_stormEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_stormEntities);
                goto loc_9c376c;
            }
            x0 = (int64_t)(x21);
            loc_9c376c:
            this->m_stormEntities_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x9c3714..0x9c3788: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9c3788 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_StormTrackerSubsystem;
        x21 = (int64_t)(this->m_stormEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_stormEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_stormEntities);
                goto loc_9c37e0;
            }
            x0 = (int64_t)(x21);
            loc_9c37e0:
            this->m_stormEntities_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x9c3788..0x9c3804: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x9c33a4 (880 bytes, 220 instructions)
    // strings: ["Play_Zomb_IceAge_IceStorm_End","Play_Zomb_Egypt_Sandstorm_End","Play_Zomb_IceAge_IceStorm_Start","Play_Zomb_Egypt_Sandstorm_Start"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_stormEntities);
        if (x0->m_stormEntities != x0->m_stormEntities_end) {
            local_8 = (int64_t)(&vtable_AudioMgr);
            x21 = (int64_t)(&vtable_AudioMgr);
            x23 = (int64_t)("Play_Zomb_IceAge_IceStorm_End");
            x24 = (int64_t)("Play_Zomb_Egypt_Sandstorm_End");
            loc_9c3404: // loop header
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c(x20);
            if (((call_2_1) & 1) != 0) {
                auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, x20, /* sret_x8= */ &local_10);
                auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x25 = (int64_t)(call_3_1);
                if (((call_3_3) & 1) != 0) goto loc_9c3464;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_9c3464;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x25 = (int64_t)(call_5_1);
                goto loc_9c3468;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xc))) == 0) {
            } else {
                loc_9c34c8:
                x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x180));
                x26 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
                if (x0 != 0) {
                    if (((int32_t)x26) != 1) goto loc_9c3550;
                    loc_9c34dc: // loop header
                    x1 = (int64_t)(x23);
                    goto loc_9c3554;
                }
                auto call_18_1 = operator_new@plt(72);
                memset@plt(call_18_1, 0, 72);
                *(int64_t*)(call_18_1) = (x21 + 16);
                *(int64_t*)((call_18_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x28) + 0x180) = call_18_1;
                *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_18_1) + 0x10) = (call_18_1 + 0x18);
                auto call_18_3 = operator_new@plt(16);
                *(int32_t*)(call_18_3) = 0;
                *(int64_t*)((char*)(call_18_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_18_1 + 56)), call_18_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_18_1 + 48)), call_18_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_3;
                *(int64_t*)((char*)(call_18_1) + 0x40) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x180));
                if (((int32_t)x26) == 1) goto loc_9c34dc;
                loc_9c3550:
                x1 = (int64_t)(x24);
                loc_9c3554:
                sub_a38d18(x0, x1, 0);
            }
            loc_9c355c:
            x22 = (int64_t)(this->m_stormEntities_end);
            x26 = (int64_t)((x20 + 16));
            if (x26 != x22) {
                x26 = (int64_t)(x20);
                do {
                    auto call_23_1 = sub_14d91c8(x26, (x26 + 16));
                    *(int32_t*)((char*)(x26) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x18)));
                    *(uint8_t*)((char*)(x26) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(x26) + 0x1c)));
                    bool cond_23 = ((x26 + 32) != x22);
                    x0 = (int64_t)(call_23_1);
                    x25 = (int64_t)((x26 + 16));
                    x26 = (int64_t)((x26 + 16));
                } while (cond_23);
                x26 = (int64_t)(this->m_stormEntities_end);
                if (x26 != x25) goto loc_9c35b4;
                goto loc_9c35c8;
            }
            x25 = (int64_t)(x20);
            loc_9c35b4: // loop header
            auto call_27_1 = RtWeakPtr_Reset_0x14d9154((x26 - 16));
            x0 = (int64_t)(call_27_1);
            x26 = (int64_t)((x26 - 16));
            if (x25 != x26) goto loc_9c35b4;
            loc_9c35c8:
            this->m_stormEntities_end = x25;
            if (x25 != x20) goto loc_9c3404;
        }
        loc_9c36a4:
        return x0;
        loc_9c3464:
        x25 = 0;
        loc_9c3468:
        auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xc));
        if (x25 != 0) {
            if (((int32_t)x8) != 0) goto loc_9c3694;
            x25 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_31_2 = sub_62867c(x25);
        x0 = (int64_t)(call_31_2);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x180));
            x26 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
            if (x0 != 0) {
                if (((int32_t)x26) != 1) goto loc_9c367c;
                loc_9c3604: // loop header
                x1 = (int64_t)("Play_Zomb_IceAge_IceStorm_Start");
                goto loc_9c3684;
            }
            auto call_35_1 = operator_new@plt(72);
            memset@plt(call_35_1, 0, 72);
            *(int64_t*)((char*)(x28) + 0x180) = call_35_1;
            *(int64_t*)((char*)(call_35_1) + 0x20) = 0;
            *(int64_t*)(call_35_1) = local_8;
            *(int64_t*)((call_35_1 + 0x18)) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x10) = (call_35_1 + 0x18);
            auto call_35_3 = operator_new@plt(16);
            *(int32_t*)(call_35_3) = 0;
            *(int64_t*)((char*)(call_35_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_35_1 + 56)), call_35_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_35_1 + 48)), call_35_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_35_1) + 0x28) = call_35_3;
            *(int64_t*)((char*)(call_35_1) + 0x40) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x180));
            if (((int32_t)x26) == 1) goto loc_9c3604;
            loc_9c367c:
            x1 = (int64_t)("Play_Zomb_Egypt_Sandstorm_Start");
            loc_9c3684:
            auto call_37_1 = sub_a38d18(x0, x1, 0);
            *(uint8_t*)((char*)(x20) + 0xc) = 1;
            x0 = (int64_t)(call_37_1);
        }
        loc_9c3694:
        x20 = (int64_t)((x20 + 16));
        if (this->m_stormEntities_end != x20) goto loc_9c3404;
        goto loc_9c36a4;
        // 0x9c33a4..0x9c3714: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62867c (184 bytes, 46 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62867c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_c);
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(local_10);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        }
        auto v3_1 = (((int32_t)((((int32_t)((((int32_t)x10) + ((int32_t)x9)))) + 25))) | ((int32_t)((((int32_t)x8) + ((int32_t)x11)))));
        x8 = (int64_t)((((int32_t)x8) < 601));
        x9 = (int64_t)((((int32_t)x9) < 826));
        x10 = (int64_t)((((int32_t)(v3_1)) >= 0));
        return (((int32_t)x8) & ((int32_t)((((int32_t)x9) & ((int32_t)x10)))));
        // 0x62867c..0x628734: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9c26b0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto StormTrackerSubsystem_getRtClass_0x9c26b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575e68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575e68) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("StormTrackerSubsystem", call_1_2, &StormTrackerSubsystem_construct_0x9c2780);
            StormTrackerSubsystem_registerClass_0x9c27d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575e68));
        }
        return x0;
        // 0x9c26b0..0x9c2718: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9c2780 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto StormTrackerSubsystem_construct_0x9c2780(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_StormTrackerSubsystem;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0x9c2780..0x9c27d8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9c27d8 (312 bytes, 78 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto StormTrackerSubsystem_registerClass_0x9c27d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "StormEntity";
                x0->vfunc_5(sp, &StormEntity_buildSymbols_0x9c2918, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "StormTrackerSubsystem";
                auto vcall_6_1 = x0->vfunc_5(sp, &StormTrackerSubsystem_buildSymbols_0x9c2bd4, 40, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x9c27d8..0x9c2910: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x9c2918 (700 bytes, 175 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto StormEntity_buildSymbols_0x9c2918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<BoardEntity>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_0_2 = sub_161b22c(arg0, &local_30);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 0, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_30 = 0;
        local_30 = 8;
        local_18 = 0;
        local_20 = 0;
        local_18 = 18;
        local_40 = 0;
        local_28 = 0;
        std::string sso_18 = "StormType";
        auto call_6_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 8, call_6_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std::string sso_30 = "PlayedAudioStartEvent";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        auto vcall_10_2 = arg0->vfunc_13(arg1, &sso_30, 12, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0x9c2918..0x9c2bd4: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x9c2bd4 (620 bytes, 155 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto StormTrackerSubsystem_buildSymbols_0x9c2bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575e68));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575e68) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("StormTrackerSubsystem", call_1_2, &StormTrackerSubsystem_construct_0x9c2780);
            StormTrackerSubsystem_registerClass_0x9c27d8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2575e68));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575e68));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575e68) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("StormTrackerSubsystem", call_3_2, &StormTrackerSubsystem_construct_0x9c2780);
            StormTrackerSubsystem_registerClass_0x9c27d8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2575e68));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_10 = 0;
        sso_20 = "m_stormEntities";
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("std::vector<StormEntity>") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<StormEntity>");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto call_6_3 = sub_9c3804(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 16, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x9c2bd4..0x9c2e40: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x9c3804 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c3804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_StormTrackerSubsystem_StormEntity;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x9c3804..0x9c38d8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23bb390) ---
    //   [0] 0x9c2718  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9c2910  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9c3714  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9c3788  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9c33a4  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
