// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GlobalSaveData | VTable: 0x24d81d8 (7 virtual slots) | type_info 0x24d8210 | sizeof: 0x168 (360 bytes)
// C++ name: GlobalSaveData
// Inheritance (RTTI primary bases): GlobalSaveData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GlobalSaveData : public Sexy_RtObject {
public:
    // Member Fields (37 RtClass / accessed offsets):
    int64_t m_unlockedPlants; // +0x8 (GlobalSaveData :: std::vector<long>, default=[])
    int64_t m_unlockedPlants_end; // +0x10 (GlobalSaveData::m_unlockedPlants.__end_ :: int64_t)
    int64_t m_unlockedGameFeatures; // +0x20 (GlobalSaveData :: std::vector<long>, default=[])
    int64_t m_unlockedGameFeatures_end; // +0x28 (GlobalSaveData::m_unlockedGameFeatures.__end_ :: int64_t)
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t m_unlockedMapGates; // +0x50 (GlobalSaveData :: std::vector<std::string>, default=[])
    int64_t m_unlockedMapGates_end; // +0x58 (GlobalSaveData::m_unlockedMapGates.__end_ :: int64_t)
    int64_t m_unknownSkus; // +0x68 (GlobalSaveData :: std::vector<std::string>, default=[])
    int64_t m_unknownSkus_end; // +0x70 (GlobalSaveData::m_unknownSkus.__end_ :: int64_t)
    int64_t m_seenSaleItems; // +0x80 (GlobalSaveData :: std::vector<std::string>, default=[])
    int64_t m_seenSaleItems_end; // +0x88 (GlobalSaveData::m_seenSaleItems.__end_ :: int64_t)
    int64_t m_purchasedNonconsumableTransactions; // +0x98 (GlobalSaveData :: std::set<std::string>)
    int64_t m_purchasedNonconsumableTransactions_end; // +0xa0 (GlobalSaveData::m_purchasedNonconsumableTransactions.__end_ :: int64_t)
    float m_totalCashSpentOnNonconsumables; // +0xb0 (GlobalSaveData :: float)
    uint64_t m_lastAgeResetTime; // +0xb8 (GlobalSaveData :: unsigned __int64, default=0)
    int64_t m_localTimeOffsetFromServerTime; // +0xc0 (GlobalSaveData :: __int64, default=0)
    void* m_lastCDNReceivedPushKey; // +0xc8 (GlobalSaveData :: std::string, default="")
    char* m_lastCDNReceivedPushKey_data; // +0xd8 (GlobalSaveData::m_lastCDNReceivedPushKey.__data_ :: char*)
    void* m_lastCDNReceivedPushVersion; // +0xe0 (GlobalSaveData :: std::string, default="")
    char* m_lastCDNReceivedPushVersion_data; // +0xf0 (GlobalSaveData::m_lastCDNReceivedPushVersion.__data_ :: char*)
    uint64_t m_inboxLatestMessageReadTime; // +0xf8 (GlobalSaveData :: unsigned __int64, default=0)
    int32_t m_highestSeenJoustHowToPlayVersion; // +0x100 (GlobalSaveData :: long, default=0)
    uint64_t m_localJoustHighScore; // +0x108 (GlobalSaveData :: unsigned __int64, default=0)
    uint64_t m_nextJoustFreePlayTime; // +0x110 (GlobalSaveData :: unsigned __int64, default=0)
    int64_t m_incompleteJoustMatches; // +0x118 (GlobalSaveData :: std::vector<JoustIncompleteMatchData>, default=[])
    int64_t m_incompleteJoustMatches_end; // +0x120 (GlobalSaveData::m_incompleteJoustMatches.__end_ :: int64_t)
    int64_t m_incompleteRiftMatches; // +0x130 (GlobalSaveData :: std::vector<RiftIncompleteMatchData>, default=[])
    int64_t m_incompleteRiftMatches_end; // +0x138 (GlobalSaveData::m_incompleteRiftMatches.__end_ :: int64_t)
    int32_t m_numTimesRewardStreakRetained; // +0x148 (GlobalSaveData :: long, default=0)
    bool m_hasGivenConsentForTargetedAdsAndOffers; // +0x14c (GlobalSaveData :: bool, default=true)
    bool m_hasBeenPromptedForTargetedAdsAndOffers; // +0x14d (GlobalSaveData :: bool, default=false)
    bool m_hasGivenConsentForEATargetedAdsAndOffers; // +0x14e (GlobalSaveData :: bool, default=true)
    bool m_hasBeenAutomaticallyDeniedForAppTracking; // +0x14f (GlobalSaveData :: bool, default=false)
    bool m_hasBeenPromptedForAccountLinking; // +0x150 (GlobalSaveData :: bool, default=false)
    int32_t m_lastAppTrackingStatus; // +0x158 (GlobalSaveData :: AppTrackingStatus, default="notdetermined")
    uint64_t m_seasonNextDayPopupTime; // +0x160 (GlobalSaveData :: unsigned __int64, default=0)

    // vtable[0] @ 0x1451428 (104 bytes, 26 instructions)
    // strings: ["GlobalSaveData"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595270));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595270) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("GlobalSaveData", call_1_2, &GlobalSaveData_construct_0x1451490);
            GlobalSaveData_registerClass_0x1451544();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595270));
        }
        return x0;
        // 0x1451428..0x1451490: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1451920 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1451920..0x1451928: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x145a160 (492 bytes, 123 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GlobalSaveData;
        x21 = (int64_t)(this->m_incompleteRiftMatches);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_incompleteRiftMatches_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x38)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x38));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_incompleteRiftMatches);
                goto loc_145a1bc;
            }
            x0 = (int64_t)(x21);
            loc_145a1bc:
            this->m_incompleteRiftMatches_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_incompleteJoustMatches);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_incompleteJoustMatches_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0xa8)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0xa8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_incompleteJoustMatches);
                goto loc_145a1fc;
            }
            x0 = (int64_t)(x21);
            loc_145a1fc:
            this->m_incompleteJoustMatches_end = x21;
            operator_delete@plt(x0);
        }
        if (((this->m_lastCDNReceivedPushVersion) & 1) != 0) {
            operator_delete@plt(this->m_lastCDNReceivedPushVersion_data);
        }
        if (((this->m_lastCDNReceivedPushKey) & 1) != 0) {
            operator_delete@plt(this->m_lastCDNReceivedPushKey_data);
        }
        sub_5c95e4(&this->m_purchasedNonconsumableTransactions, this->m_purchasedNonconsumableTransactions_end);
        x20 = (int64_t)(this->m_seenSaleItems);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_seenSaleItems_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_seenSaleItems);
                goto loc_145a270;
            }
            x0 = (int64_t)(x20);
            loc_145a270:
            this->m_seenSaleItems_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_unknownSkus);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_unknownSkus_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_unknownSkus);
                goto loc_145a2b8;
            }
            x0 = (int64_t)(x20);
            loc_145a2b8:
            this->m_unknownSkus_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_unlockedMapGates);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_unlockedMapGates_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_unlockedMapGates);
                goto loc_145a300;
            }
            x0 = (int64_t)(x20);
            loc_145a300:
            this->m_unlockedMapGates_end = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_unlockedGameFeatures);
        if (x0 != 0) {
            this->m_unlockedGameFeatures_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_unlockedPlants);
        if (x0 != 0) {
            this->m_unlockedPlants_end = x0;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x145a160..0x145a34c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x145a34c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GlobalSaveData_vfunc_2_0x145a160(this);
        return operator_delete@plt(this);
        // 0x145a34c..0x145a370: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1253324 (248 bytes, 62 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1253324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_7(4, 1);
        auto vcall_0_3 = arg0->vfunc_10(0, vcall_0_2, 0);
        auto call_0_4 = operator_new@plt(8);
        *(int64_t*)(call_0_4) = &vtable_Reflection_RCustomType_TStdSetManipulator_std_string;
        auto vcall_0_5 = arg0->vfunc_10(7, vcall_0_3, call_0_4);
        x19 = (int64_t)(vcall_0_5);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1253324..0x125341c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x14513c0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto GlobalSaveData_getRtClass_0x14513c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595270));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595270) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("GlobalSaveData", call_1_2, &GlobalSaveData_construct_0x1451490);
            GlobalSaveData_registerClass_0x1451544();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595270));
        }
        return x0;
        // 0x14513c0..0x1451428: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1451490 (180 bytes, 45 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto GlobalSaveData_construct_0x1451490(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(360);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)(call_0_1) = &vtable_GlobalSaveData;
        *(int64_t*)((call_0_1 + 0xa0)) = 0;
        memset@plt((call_0_1 + 8), 0, 144);
        *(int64_t*)((char*)(call_0_1) + 0x98) = (call_0_1 + 0xa0);
        memset@plt((call_0_1 + 184), 0, 76);
        memset@plt((call_0_1 + 264), 0, 68);
        *(uint16_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x14c) = 0x10001;
        *(int64_t*)((call_0_1 + 340)) = 0x49127c00;
        *(int64_t*)((char*)(call_0_1) + 0x160) = 0;
        return call_0_1;
        // 0x1451490..0x1451544: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1451544 (988 bytes, 247 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto GlobalSaveData_registerClass_0x1451544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_18 = 26;
        local_0 = 0;
        local_8 = 0;
        std::string sso_18 = "notdetermined";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        sso_18 = "restricted";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "authorized";
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_18 = "AppTrackingStatus";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_14517f0;
            }
            x0 = (int64_t)(x20);
            loc_14517f0:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_18 = "GlobalSaveData";
                auto vcall_29_1 = x0->vfunc_5(&sso_18, &GlobalSaveData_buildSymbols_0x1451928, 360, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0x1451544..0x1451920: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0x1451928 (3884 bytes, 971 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto GlobalSaveData_buildSymbols_0x1451928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595270));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x270) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("GlobalSaveData", call_1_2, &GlobalSaveData_construct_0x1451490);
            GlobalSaveData_registerClass_0x1451544();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x270));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x270));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x270) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("GlobalSaveData", call_3_2, &GlobalSaveData_construct_0x1451490);
            GlobalSaveData_registerClass_0x1451544();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x270));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "m_unlockedPlants";
        local_60 = 32;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 32;
        *(__int128*)(&local_30) = *(__int128*)("std::vector<int>");
        std::string sso_40 = "std::vector<int>";
        auto call_4_1 = sub_5cfcd0(arg0, &sso_40);
        arg0->vfunc_13(arg1, &local_60, 8, call_4_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "m_unlockedGameFeatures";
        local_60 = 44;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 32;
        *(__int128*)(&local_41) = *(__int128*)(&local_30);
        auto call_8_1 = sub_5cfcd0(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 32, call_8_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "m_unlockedMapGates";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_12_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_20) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto call_12_2 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 80, call_12_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "m_unknownSkus";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_16_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_16_1);
        *(int64_t*)((char*)(call_16_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_16_1) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(__int128*)(call_16_1) = *(__int128*)(&local_20);
        auto call_16_2 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 104, call_16_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_60 = 0;
        local_60 = 30;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        sso_60 = "m_seenSaleItems";
        auto call_20_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_20_1);
        *(int64_t*)((char*)(call_20_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_20_1) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(__int128*)(call_20_1) = *(__int128*)(&local_20);
        auto call_20_2 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 128, call_20_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_24_1 = operator_new@plt(48);
        *(__int128*)(call_24_1) = *(__int128*)("m_purchasedNonconsumableTransactions");
        *(__int128*)((char*)(call_24_1) + 0x10) = *(__int128*)((char*)("m_purchasedNonconsumableTransactions") + 0x10);
        *(int32_t*)((char*)(call_24_1) + 0x20) = 0x736e6f69;
        local_70 = (int64_t)(call_24_1);
        *(uint8_t*)((char*)(call_24_1) + 0x24) = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 42;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        sso_40 = "std::set<std::string>";
        auto call_24_2 = sub_1253324(arg0, &sso_40);
        arg0->vfunc_13(arg1, &local_60, 152, call_24_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_28_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_28_1);
        *(uint8_t*)((char*)(call_28_1) + 0x20) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_28_1) = *(__int128*)("m_totalCashSpentOnNonconsumables");
        *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("m_totalCashSpentOnNonconsumables") + 0x10);
        auto vcall_28_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_60, 176, vcall_28_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "m_lastAgeResetTime";
        auto vcall_30_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &sso_60, 184, vcall_30_1);
        auto call_32_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_32_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_32_1) + 0xf) = *(__int128*)((char*)("m_localTimeOffsetFromServerTime") + 0xf);
        *(__int128*)(call_32_1) = *(__int128*)("m_localTimeOffsetFromServerTime");
        *(uint8_t*)((char*)(call_32_1) + 0x1f) = 0;
        auto vcall_32_2 = arg0->vfunc_7(6, 8);
        arg0->vfunc_13(arg1, &local_60, 192, vcall_32_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_34_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_34_1) + 0x10) = *(int64_t*)((char*)("m_lastCDNReceivedPushKey") + 0x10);
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(__int128*)(call_34_1) = *(__int128*)("m_lastCDNReceivedPushKey");
        auto vcall_34_2 = arg0->vfunc_7(4, 1);
        auto vcall_34_3 = arg0->vfunc_10(0, vcall_34_2, 0);
        arg0->vfunc_13(arg1, &local_60, 200, vcall_34_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_36_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_36_1);
        *(uint8_t*)((char*)(call_36_1) + 0x1c) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_36_1) + 0xc) = *(__int128*)((char*)("m_lastCDNReceivedPushVersion") + 0xc);
        *(__int128*)(call_36_1) = *(__int128*)("m_lastCDNReceivedPushVersion");
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        auto vcall_36_2 = arg0->vfunc_7(4, 1);
        auto vcall_36_3 = arg0->vfunc_10(0, vcall_36_2, 0);
        arg0->vfunc_13(arg1, &local_60, 224, vcall_36_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_38_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_38_1);
        *(__int128*)((char*)(call_38_1) + 0xc) = *(__int128*)((char*)("m_inboxLatestMessageReadTime") + 0xc);
        *(__int128*)(call_38_1) = *(__int128*)("m_inboxLatestMessageReadTime");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_38_1) + 0x1c) = 0;
        auto vcall_38_2 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_60, 248, vcall_38_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_40_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_40_1);
        *(uint16_t*)((char*)(call_40_1) + 0x20) = 28271;
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_40_1) = *(__int128*)("m_highestSeenJoustHowToPlayVersion");
        *(__int128*)((char*)(call_40_1) + 0x10) = *(__int128*)((char*)("m_highestSeenJoustHowToPlayVersion") + 0x10);
        *(uint8_t*)((char*)(call_40_1) + 0x22) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        auto vcall_40_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_60, 0x100, vcall_40_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_42_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_42_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_42_1) + 0xf) = *(int64_t*)((char*)("m_nextJoustFreePlayTime") + 0xf);
        *(__int128*)(call_42_1) = *(__int128*)("m_nextJoustFreePlayTime");
        *(uint8_t*)((char*)(call_42_1) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_42_2 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_60, 272, vcall_42_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "m_localJoustHighScore";
        auto vcall_44_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &sso_60, 264, vcall_44_1);
        auto call_46_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_46_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_46_1) + 0xe) = *(__int128*)((char*)("m_numTimesRewardStreakRetained") + 0xe);
        *(__int128*)(call_46_1) = *(__int128*)("m_numTimesRewardStreakRetained");
        *(uint8_t*)((char*)(call_46_1) + 0x1e) = 0;
        auto vcall_46_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_60, 328, vcall_46_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_48_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_48_1);
        *(uint16_t*)((char*)(call_48_1) + 0x20) = 26478;
        *(__int128*)(&local_60) = *(__int128*)(&local_0);
        *(__int128*)(call_48_1) = *(__int128*)("m_hasBeenPromptedForAccountLinking");
        *(__int128*)((char*)(call_48_1) + 0x10) = *(__int128*)((char*)("m_hasBeenPromptedForAccountLinking") + 0x10);
        *(uint8_t*)((char*)(call_48_1) + 0x22) = 0;
        auto vcall_48_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_60, 336, vcall_48_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_50_1 = operator_new@plt(32);
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        local_70 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x18) = 0;
        local_40 = 0;
        local_48 = 0;
        *(int64_t*)((char*)(call_50_1) + 0x10) = *(int64_t*)((char*)("m_incompleteJoustMatches") + 0x10);
        *(__int128*)(call_50_1) = *(__int128*)("m_incompleteJoustMatches");
        local_50 = 0;
        auto call_50_2 = operator_new@plt(48);
        local_50 = (int64_t)(call_50_2);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_50_2) + 0x1d) = *(int64_t*)((char*)("std::vector<JoustIncompleteMatchData>") + 0x1d);
        *(__int128*)(call_50_2) = *(__int128*)("std::vector<JoustIncompleteMatchData>");
        *(__int128*)((char*)(call_50_2) + 0x10) = *(__int128*)((char*)("std::vector<JoustIncompleteMatchData>") + 0x10);
        *(uint8_t*)((char*)(call_50_2) + 0x25) = 0;
        auto call_50_3 = sub_145c060(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 280, call_50_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_54_1 = operator_new@plt(32);
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        local_70 = (int64_t)(call_54_1);
        *(uint8_t*)((char*)(call_54_1) + 0x17) = 0;
        local_40 = 0;
        local_48 = 0;
        *(int64_t*)((char*)(call_54_1) + 0xf) = *(int64_t*)((char*)("m_incompleteRiftMatches") + 0xf);
        *(__int128*)(call_54_1) = *(__int128*)("m_incompleteRiftMatches");
        local_50 = 0;
        auto call_54_2 = operator_new@plt(48);
        local_50 = (int64_t)(call_54_2);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(int32_t*)((char*)(call_54_2) + 0x20) = ((int32_t)(0x3e617461 /* 0.22017051f */));
        *(__int128*)(call_54_2) = *(__int128*)("std::vector<RiftIncompleteMatchData>");
        *(__int128*)((char*)(call_54_2) + 0x10) = *(__int128*)((char*)("std::vector<RiftIncompleteMatchData>") + 0x10);
        *(uint8_t*)((char*)(call_54_2) + 0x24) = 0;
        auto call_54_3 = sub_145c668(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 304, call_54_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_58_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_58_1);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_58_1) + 0x20) = *(int64_t*)((char*)("m_hasGivenConsentForTargetedAdsAndOffers") + 0x20);
        *(__int128*)(call_58_1) = *(__int128*)("m_hasGivenConsentForTargetedAdsAndOffers");
        *(__int128*)((char*)(call_58_1) + 0x10) = *(__int128*)((char*)("m_hasGivenConsentForTargetedAdsAndOffers") + 0x10);
        *(uint8_t*)((char*)(call_58_1) + 0x28) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        auto vcall_58_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_60, 332, vcall_58_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_60_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_60_1);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_60_1) + 0x1a) = *(__int128*)((char*)("m_hasGivenConsentForEATargetedAdsAndOffers") + 0x1a);
        *(__int128*)(call_60_1) = *(__int128*)("m_hasGivenConsentForEATargetedAdsAndOffers");
        *(__int128*)((char*)(call_60_1) + 0x10) = *(__int128*)((char*)("m_hasGivenConsentForEATargetedAdsAndOffers") + 0x10);
        *(uint8_t*)((char*)(call_60_1) + 0x2a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        auto vcall_60_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_60, 334, vcall_60_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_62_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_62_1);
        *(int64_t*)((char*)(call_62_1) + 0x20) = *(int64_t*)((char*)("m_hasBeenPromptedForTargetedAdsAndOffers") + 0x20);
        *(__int128*)(call_62_1) = *(__int128*)("m_hasBeenPromptedForTargetedAdsAndOffers");
        *(__int128*)((char*)(call_62_1) + 0x10) = *(__int128*)((char*)("m_hasBeenPromptedForTargetedAdsAndOffers") + 0x10);
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_62_1) + 0x28) = 0;
        auto vcall_62_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_60, 333, vcall_62_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_64_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_64_1);
        *(__int128*)((char*)(call_64_1) + 0x1a) = *(__int128*)((char*)("m_hasBeenAutomaticallyDeniedForAppTracking") + 0x1a);
        *(__int128*)(call_64_1) = *(__int128*)("m_hasBeenAutomaticallyDeniedForAppTracking");
        *(__int128*)((char*)(call_64_1) + 0x10) = *(__int128*)((char*)("m_hasBeenAutomaticallyDeniedForAppTracking") + 0x10);
        *(__int128*)(&local_60) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_64_1) + 0x2a) = 0;
        auto vcall_64_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_60, 335, vcall_64_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_66_1 = operator_new@plt(32);
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(call_66_1) + 0xf) = *(int64_t*)((char*)("m_lastAppTrackingStatus") + 0xf);
        *(__int128*)(call_66_1) = *(__int128*)("m_lastAppTrackingStatus");
        local_70 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x17) = 0;
        sso_40 = "AppTrackingStatus";
        auto call_66_2 = sub_161b22c(arg0, &sso_40);
        arg0->vfunc_13(arg1, &local_60, 344, call_66_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_70_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_70_1);
        *(int64_t*)((char*)(call_70_1) + 0x10) = *(int64_t*)((char*)("m_seasonNextDayPopupTime") + 0x10);
        *(__int128*)(call_70_1) = *(__int128*)("m_seasonNextDayPopupTime");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_70_1) + 0x18) = 0;
        auto vcall_70_2 = arg0->vfunc_7(7, 8);
        auto vcall_70_3 = arg0->vfunc_13(arg1, &local_60, 352, vcall_70_2);
        x0 = (int64_t)(vcall_70_3);
        if (((local_60) & 1) != 0) {
            auto call_71_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_71_1);
        }
        return x0;
        // 0x1451928..0x1452854: 971 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 109 basic blocks (27 unwind)
    }

    // helper @ 0x145c060 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145c060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_JoustIncompleteMatchData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x145c060..0x145c134: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x145c668 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145c668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_RiftIncompleteMatchData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x145c668..0x145c73c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24d81d8) ---
    //   [0] 0x1451428  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1451920  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x145a160  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x145a34c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
