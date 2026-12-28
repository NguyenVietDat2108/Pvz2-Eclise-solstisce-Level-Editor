// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlayerInfoLocalSaveData | VTable: 0x24d8178 (7 virtual slots) | type_info 0x24d81b0 | sizeof: 0x2e0 (736 bytes)
// C++ name: PlayerInfoLocalSaveData
// Inheritance (RTTI primary bases): PlayerInfoLocalSaveData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlayerInfoLocalSaveData : public Sexy_RtObject {
public:
    // Member Fields (73 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t ProfileIndex; // +0x10 (PlayerInfoLocalSaveData :: long, default=0)
    int32_t DangerRoomRandomSeed; // +0x14 (PlayerInfoLocalSaveData :: long, default=0)
    void* LastLevelPlayed; // +0x18 (PlayerInfoLocalSaveData :: std::string, default="")
    char* LastLevelPlayed_data; // +0x28 (PlayerInfoLocalSaveData::LastLevelPlayed.__data_ :: char*)
    void* LastMonetizationDate; // +0x30 (PlayerInfoLocalSaveData :: std::string, default="")
    char* LastMonetizationDate_data; // +0x40 (PlayerInfoLocalSaveData::LastMonetizationDate.__data_ :: char*)
    int64_t LastPlantObtained; // +0x48 (PlayerInfoLocalSaveData :: std::vector<std::string>, default=[])
    int64_t LastPlantObtained_end; // +0x50 (PlayerInfoLocalSaveData::LastPlantObtained.__end_ :: int64_t)
    void* LastCashPurchaseObjectType; // +0x60 (PlayerInfoLocalSaveData :: std::string, default="")
    char* LastCashPurchaseObjectType_data; // +0x70 (PlayerInfoLocalSaveData::LastCashPurchaseObjectType.__data_ :: char*)
    float LastCashPurchasePrice; // +0x78 (PlayerInfoLocalSaveData :: float, default=0)
    void* LastGemPurchaseObjectType; // +0x80 (PlayerInfoLocalSaveData :: std::string, default="")
    char* LastGemPurchaseObjectType_data; // +0x90 (PlayerInfoLocalSaveData::LastGemPurchaseObjectType.__data_ :: char*)
    int32_t LastGemPurchasePrice; // +0x98 (PlayerInfoLocalSaveData :: long, default=0)
    void* LastMintPurchaseObjectType; // +0xa0 (PlayerInfoLocalSaveData :: std::string, default="")
    char* LastMintPurchaseObjectType_data; // +0xb0 (PlayerInfoLocalSaveData::LastMintPurchaseObjectType.__data_ :: char*)
    int32_t LastMintPurchasePrice; // +0xb8 (PlayerInfoLocalSaveData :: long)
    void* LastCoinPurchaseObjectType; // +0xc0 (PlayerInfoLocalSaveData :: std::string, default="")
    char* LastCoinPurchaseObjectType_data; // +0xd0 (PlayerInfoLocalSaveData::LastCoinPurchaseObjectType.__data_ :: char*)
    int32_t LastCoinPurchasePrice; // +0xd8 (PlayerInfoLocalSaveData :: long, default=0)
    float TotalUsdSpentOnConsumables; // +0xdc (PlayerInfoLocalSaveData :: float, default=0)
    int64_t PurchasingSkus; // +0xe0 (PlayerInfoLocalSaveData :: std::vector<std::string>, default=[])
    int64_t PurchasingSkus_end; // +0xe8 (PlayerInfoLocalSaveData::PurchasingSkus.__end_ :: int64_t)
    int64_t WorldData; // +0xf8 (PlayerInfoLocalSaveData :: std::vector<PlayerInfoLocalWorldData>, default=[])
    int64_t WorldData_end; // +0x100 (PlayerInfoLocalSaveData::WorldData.__end_ :: int64_t)
    int64_t CostumeChoices; // +0x110 (PlayerInfoLocalSaveData :: std::vector<long>, default=[])
    int64_t CostumeChoices_end; // +0x118 (PlayerInfoLocalSaveData::CostumeChoices.__end_ :: int64_t)
    int32_t NumberOfLODLevelsCompleted; // +0x128 (PlayerInfoLocalSaveData :: long, default=0)
    bool HasPurchasedExtraDRCard; // +0x12d (PlayerInfoLocalSaveData :: bool, default=false)
    int64_t ArcadeLastPlays; // +0x130 (PlayerInfoLocalSaveData :: std::vector<ArcadeLastPlayData>, default=[])
    int64_t ArcadeLastPlays_end; // +0x138 (PlayerInfoLocalSaveData::ArcadeLastPlays.__end_ :: int64_t)
    int64_t GameFlags; // +0x148 (PlayerInfoLocalSaveData :: std::vector<LocalProfileGameFlag>, default=[])
    int64_t GameFlags_end; // +0x150 (PlayerInfoLocalSaveData::GameFlags.__end_ :: int64_t)
    int64_t MultiPurchaseData; // +0x160 (PlayerInfoLocalSaveData :: MarketMultiPurchaseTracker, default={"m_entries":[]})
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170
    int64_t LastDateQuestWasRecycled; // +0x180 (PlayerInfoLocalSaveData :: __int64, default=0)
    int32_t NumberOfQuestsRecycledOnLastDate; // +0x188 (PlayerInfoLocalSaveData :: long, default=0)
    int32_t EASquaredCoinButtonUse; // +0x18c (PlayerInfoLocalSaveData :: long, default=0)
    int32_t EASquaredGemButtonUse; // +0x190 (PlayerInfoLocalSaveData :: long, default=0)
    int32_t EASquaredPennyFuelButtonUse; // +0x194 (PlayerInfoLocalSaveData :: long, default=0)
    int32_t EASquaredTicketButtonUse; // +0x198 (PlayerInfoLocalSaveData :: long, default=0)
    int32_t EASquaredMintButtonUse; // +0x19c (PlayerInfoLocalSaveData :: long, default=0)
    int32_t EASquaredPowerupAdUse; // +0x1a0 (PlayerInfoLocalSaveData :: long, default=0)
    int32_t EASquaredPinataAdUse; // +0x1a4 (PlayerInfoLocalSaveData :: long, default=0)
    int32_t EASquaredLODReplayUID; // +0x1a8 (PlayerInfoLocalSaveData :: long, default=0)
    int64_t LastStoreOpenedTime; // +0x1b0 (PlayerInfoLocalSaveData :: __int64, default=0)
    int64_t LastStoreTablesUpdatedTime; // +0x1b8 (PlayerInfoLocalSaveData :: __int64, default=0)
    uint64_t LastDailyGiftNotificationSentTime; // +0x1c0 (PlayerInfoLocalSaveData :: unsigned __int64, default=0)
    int64_t MarketEventCache; // +0x1c8 (PlayerInfoLocalSaveData :: MarketScheduleEventCacheData)
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e0; // +0x1e0
    uint64_t LastPennyFuelUpdatedTimeDelta; // +0x208 (PlayerInfoLocalSaveData :: unsigned __int64, default=0)
    uint64_t PennyFuelUpdateStartTime; // +0x210 (PlayerInfoLocalSaveData :: unsigned __int64, default=0)
    uint64_t LastZPSUpdatedTimeDelta; // +0x218 (PlayerInfoLocalSaveData :: unsigned __int64, default=0)
    uint64_t ZPSUpdateStartTime; // +0x220 (PlayerInfoLocalSaveData :: unsigned __int64, default=0)
    uint64_t ZombossUnlockedTime; // +0x228 (PlayerInfoLocalSaveData :: unsigned __int64, default=0)
    int64_t ThymedEventEnergyUpdatedTimes; // +0x238 (PlayerInfoLocalSaveData :: std::vector<unsigned __int64>, default=[])
    int64_t ThymedEventEnergyUpdatedTimes_end; // +0x240 (PlayerInfoLocalSaveData::ThymedEventEnergyUpdatedTimes.__end_ :: int64_t)
    int64_t m_lastSeedChooserPlants; // +0x250 (PlayerInfoLocalSaveData :: std::vector<std::string>, default=[])
    int64_t m_lastSeedChooserPlants_end; // +0x258 (PlayerInfoLocalSaveData::m_lastSeedChooserPlants.__end_ :: int64_t)
    int64_t m_favoriteSeedChooserPlants; // +0x268 (PlayerInfoLocalSaveData :: std::vector<std::string>, default=[])
    int64_t m_favoriteSeedChooserPlants_end; // +0x270 (PlayerInfoLocalSaveData::m_favoriteSeedChooserPlants.__end_ :: int64_t)
    int64_t m_lastStandLoadout; // +0x280 (PlayerInfoLocalSaveData :: LastStandSavedLoadout, default={"Level":"","Plants":[]})
    uint8_t u8_288; // +0x288
    int64_t ptr_298; // +0x298
    uint8_t u8_2a0; // +0x2a0
    int64_t ptr_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8
    int64_t ptr_2c0; // +0x2c0
    int32_t CurrentEventTrack; // +0x2d0 (PlayerInfoLocalSaveData :: long, default=-1)
    uint64_t NewestViewedThymedEvent; // +0x2d8 (PlayerInfoLocalSaveData :: unsigned __int64, default=0)

    // vtable[0] @ 0x144e824 (104 bytes, 26 instructions)
    // strings: ["PlayerInfoLocalSaveData"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595268));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595268) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlayerInfoLocalSaveData", call_1_2, &PlayerInfoLocalSaveData_construct_0x144e88c);
            PlayerInfoLocalSaveData_registerClass_0x144e8cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595268));
        }
        return x0;
        // 0x144e824..0x144e88c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x144f204 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x144f204..0x144f20c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1453f58 (1028 bytes, 257 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PlayerInfoLocalSaveData;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        this->m_lastStandLoadout = &vtable_LastStandSavedLoadout;
        x21 = (int64_t)(this->ptr_2b8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_2c0);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_2b8);
                goto loc_1453fd8;
            }
            x0 = (int64_t)(x21);
            loc_1453fd8:
            this->ptr_2c0 = x21;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(&this->m_lastStandLoadout);
        if (((this->u8_2a0) & 1) != 0) {
            operator_delete@plt(this->ptr_2b0);
        }
        if (((this->u8_288) & 1) != 0) {
            operator_delete@plt(this->ptr_298);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        x20 = (int64_t)(this->m_favoriteSeedChooserPlants);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_favoriteSeedChooserPlants_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_favoriteSeedChooserPlants);
                goto loc_145404c;
            }
            x0 = (int64_t)(x20);
            loc_145404c:
            this->m_favoriteSeedChooserPlants_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_lastSeedChooserPlants);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_lastSeedChooserPlants_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_lastSeedChooserPlants);
                goto loc_1454094;
            }
            x0 = (int64_t)(x20);
            loc_1454094:
            this->m_lastSeedChooserPlants_end = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ThymedEventEnergyUpdatedTimes);
        if (x0 != 0) {
            this->ThymedEventEnergyUpdatedTimes_end = x0;
            operator_delete@plt(x0);
        }
        this->MarketEventCache = &vtable_MarketScheduleEventCacheData;
        sub_145a478((this + 496));
        this->MarketEventCache = &vtable_PropertySheetBase;
        x20 = (int64_t)(&this->MarketEventCache);
        x21 = (int64_t)(this->ptr_1d8);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_1e0);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1d8);
                goto loc_1454118;
            }
            x0 = (int64_t)(x21);
            loc_1454118:
            this->ptr_1e0 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        this->MultiPurchaseData = &vtable_MarketMultiPurchaseTracker;
        x20 = (int64_t)(&this->MultiPurchaseData);
        x21 = (int64_t)(this->ptr_168);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_170);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_168);
                goto loc_145417c;
            }
            x0 = (int64_t)(x21);
            loc_145417c:
            this->ptr_170 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        x0 = (int64_t)(this->GameFlags);
        if (x0 != 0) {
            this->GameFlags_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ArcadeLastPlays);
        if (x21 != 0) {
            x20 = (int64_t)(this->ArcadeLastPlays_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x48)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x48));
                } while (x21 != x20);
                x0 = (int64_t)(this->ArcadeLastPlays);
                goto loc_14541d4;
            }
            x0 = (int64_t)(x21);
            loc_14541d4:
            this->ArcadeLastPlays_end = x21;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->CostumeChoices);
        if (x0 != 0) {
            this->CostumeChoices_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->WorldData);
        if (x21 != 0) {
            x20 = (int64_t)(this->WorldData_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->WorldData);
                goto loc_1454224;
            }
            x0 = (int64_t)(x21);
            loc_1454224:
            this->WorldData_end = x21;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PurchasingSkus);
        if (x20 != 0) {
            x8 = (int64_t)(this->PurchasingSkus_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PurchasingSkus);
                goto loc_145426c;
            }
            x0 = (int64_t)(x20);
            loc_145426c:
            this->PurchasingSkus_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->LastCoinPurchaseObjectType) & 1) == 0) {
            if (((this->LastMintPurchaseObjectType) & 1) != 0) goto loc_14542e0;
            loc_1454284: // loop header
            if (((this->LastGemPurchaseObjectType) & 1) != 0) goto loc_14542f0;
            loc_145428c: // loop header
            if (((this->LastCashPurchaseObjectType) & 1) != 0) goto loc_1454300;
            loc_1454294: // loop header
            x20 = (int64_t)(this->LastPlantObtained);
            if (x20 != 0) goto loc_1454310;
            loc_145429c: // loop header
            if (((this->LastMonetizationDate) & 1) != 0) {
                loc_14542a4: // loop header
                operator_delete@plt(this->LastMonetizationDate_data);
            }
            loc_14542ac: // loop header
            if (((this->LastLevelPlayed) & 1) != 0) {
                operator_delete@plt(this->LastLevelPlayed_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->LastCoinPurchaseObjectType_data);
        if (((this->LastMintPurchaseObjectType) & 1) == 0) goto loc_1454284;
        loc_14542e0:
        operator_delete@plt(this->LastMintPurchaseObjectType_data);
        if (((this->LastGemPurchaseObjectType) & 1) == 0) goto loc_145428c;
        loc_14542f0:
        operator_delete@plt(this->LastGemPurchaseObjectType_data);
        if (((this->LastCashPurchaseObjectType) & 1) == 0) goto loc_1454294;
        loc_1454300:
        operator_delete@plt(this->LastCashPurchaseObjectType_data);
        x20 = (int64_t)(this->LastPlantObtained);
        if (x20 == 0) goto loc_145429c;
        loc_1454310:
        x8 = (int64_t)(this->LastPlantObtained_end);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            loc_1454320: // loop header
            x21 = (int64_t)((x21 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x8 = (int64_t)(x21);
            if (x20 != x8) goto loc_1454320;
            x0 = (int64_t)(this->LastPlantObtained);
            goto loc_1454348;
        }
        x0 = (int64_t)(x20);
        loc_1454348:
        this->LastPlantObtained_end = x20;
        operator_delete@plt(x0);
        if (((this->LastMonetizationDate) & 1) != 0) goto loc_14542a4;
        goto loc_14542ac;
        // 0x1453f58..0x145435c: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 98 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x145a13c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlayerInfoLocalSaveData_vfunc_2_0x1453f58(this);
        return operator_delete@plt(this);
        // 0x145a13c..0x145a160: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x116ce30 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116ce30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_7(7, 8);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_unsigned_long;
        auto vcall_0_4 = arg0->vfunc_10(2, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x116ce30..0x116cf10: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x144e7bc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto PlayerInfoLocalSaveData_getRtClass_0x144e7bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595268));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595268) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlayerInfoLocalSaveData", call_1_2, &PlayerInfoLocalSaveData_construct_0x144e88c);
            PlayerInfoLocalSaveData_registerClass_0x144e8cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595268));
        }
        return x0;
        // 0x144e7bc..0x144e824: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x144e88c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto PlayerInfoLocalSaveData_construct_0x144e88c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(736);
        sub_144ed0c();
        return call_0_1;
        // 0x144e88c..0x144e8cc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x144e8cc (1088 bytes, 272 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto PlayerInfoLocalSaveData_registerClass_0x144e8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_2_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("LastStandSavedLoadoutPlant") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("LastStandSavedLoadoutPlant");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                x19->vfunc_5(&local_20, &LastStandSavedLoadoutPlant_buildSymbols_0x144f20c, 48, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_20 = "LastStandSavedLoadout";
                x0->vfunc_5(&sso_20, &LastStandSavedLoadout_buildSymbols_0x144f45c, 80, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x19 = (int64_t)(call_9_1);
            if (x19 != 0) {
                auto call_10_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_10_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("MarketMultiPurchaseEntry") + 0x10);
                *(__int128*)(call_10_1) = *(__int128*)("MarketMultiPurchaseEntry");
                *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
                x19->vfunc_5(&local_20, &MarketMultiPurchaseEntry_buildSymbols_0x144f638, 40, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_12_1 = sub_1624024();
        if (call_12_1 != 0) {
            auto call_13_1 = sub_162413c();
            x19 = (int64_t)(call_13_1);
            if (x19 != 0) {
                auto call_14_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_14_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_14_1) + 0xa) = *(__int128*)((char*)("MarketMultiPurchaseTracker") + 0xa);
                *(__int128*)(call_14_1) = *(__int128*)("MarketMultiPurchaseTracker");
                *(uint8_t*)((char*)(call_14_1) + 0x1a) = 0;
                x19->vfunc_5(&local_20, &MarketMultiPurchaseTracker_buildSymbols_0x144f7fc, 32, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        local_8 = 0;
        local_10 = 0;
        sso_20 = "almanac_alert";
        sub_5baa34(&local_8, &sso_20);
        auto call_18_1 = sub_1624024();
        if (call_18_1 != 0) {
            auto call_19_1 = sub_162413c();
            x0 = (int64_t)(call_19_1);
            if (x0 != 0) {
                sso_20 = "LocalProfileGameFlag";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_144ebc4;
            }
            x0 = (int64_t)(x19);
            loc_144ebc4:
            operator_delete@plt(x0);
        }
        auto call_31_1 = sub_1624024();
        x0 = (int64_t)(call_31_1);
        if (x0 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            x19 = (int64_t)(call_32_1);
            if (x0 != 0) {
                auto call_33_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_33_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_33_1) + 0xf) = *(int64_t*)((char*)("PlayerInfoLocalSaveData") + 0xf);
                *(__int128*)(call_33_1) = *(__int128*)("PlayerInfoLocalSaveData");
                *(uint8_t*)((char*)(call_33_1) + 0x17) = 0;
                auto vcall_33_2 = x19->vfunc_5(&local_20, &PlayerInfoLocalSaveData_buildSymbols_0x144f948, 736, 0);
                x0 = (int64_t)(vcall_33_2);
                if (((local_20) & 1) != 0) {
                    auto call_34_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_34_1);
                }
            }
        }
        return x0;
        // 0x144e8cc..0x144ed0c: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 59 basic blocks (5 unwind)
    }

    // helper @ 0x144f638 (452 bytes, 113 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto MarketMultiPurchaseEntry_buildSymbols_0x144f638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_0 = 6;
        local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "EventEndDateTime";
        auto vcall_2_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, sp, 32, vcall_2_1);
        sso_0 = "TimesPurchased";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 24, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x144f638..0x144f7fc: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x144f948 (6776 bytes, 1694 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto PlayerInfoLocalSaveData_buildSymbols_0x144f948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595268));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x268) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlayerInfoLocalSaveData", call_1_2, &PlayerInfoLocalSaveData_construct_0x144e88c);
            PlayerInfoLocalSaveData_registerClass_0x144e8cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x268));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x268));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x268) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("PlayerInfoLocalSaveData", call_3_2, &PlayerInfoLocalSaveData_construct_0x144e88c);
            PlayerInfoLocalSaveData_registerClass_0x144e8cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x268));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_80 = "ProfileIndex";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 16, vcall_4_1);
        auto call_6_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_6_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("HasPurchasedExtraDRCard") + 0xf);
        *(__int128*)(call_6_1) = *(__int128*)("HasPurchasedExtraDRCard");
        *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_80, 301, vcall_6_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "LastLevelPlayed";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 24, vcall_8_2);
        sso_80 = "LastMonetizationDate";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 48, vcall_10_2);
        auto call_12_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("LastCashPurchaseObjectType") + 0xa);
        *(__int128*)(call_12_1) = *(__int128*)("LastCashPurchaseObjectType");
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        auto vcall_12_2 = arg0->vfunc_7(4, 1);
        auto vcall_12_3 = arg0->vfunc_10(0, vcall_12_2, 0);
        arg0->vfunc_13(arg1, &local_80, 96, vcall_12_3);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "LastCashPurchasePrice";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_80, 120, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x19) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_16_1) + 0x9) = *(__int128*)((char*)("LastGemPurchaseObjectType") + 0x9);
        *(__int128*)(call_16_1) = *(__int128*)("LastGemPurchaseObjectType");
        auto vcall_16_2 = arg0->vfunc_7(4, 1);
        auto vcall_16_3 = arg0->vfunc_10(0, vcall_16_2, 0);
        arg0->vfunc_13(arg1, &local_80, 128, vcall_16_3);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "LastGemPurchasePrice";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 152, vcall_18_1);
        auto call_20_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_20_1);
        *(uint8_t*)((char*)(call_20_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_20_1) + 0xa) = *(__int128*)((char*)("LastMintPurchaseObjectType") + 0xa);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        *(__int128*)(call_20_1) = *(__int128*)("LastMintPurchaseObjectType");
        auto vcall_20_2 = arg0->vfunc_7(4, 1);
        auto vcall_20_3 = arg0->vfunc_10(0, vcall_20_2, 0);
        arg0->vfunc_13(arg1, &local_80, 160, vcall_20_3);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "LastMintPurchasePrice";
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 184, vcall_22_1);
        auto call_24_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_24_1);
        *(uint8_t*)((char*)(call_24_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_24_1) + 0xa) = *(__int128*)((char*)("LastCoinPurchaseObjectType") + 0xa);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        *(__int128*)(call_24_1) = *(__int128*)("LastCoinPurchaseObjectType");
        auto vcall_24_2 = arg0->vfunc_7(4, 1);
        auto vcall_24_3 = arg0->vfunc_10(0, vcall_24_2, 0);
        arg0->vfunc_13(arg1, &local_80, 192, vcall_24_3);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "LastCoinPurchasePrice";
        auto vcall_26_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 216, vcall_26_1);
        auto call_28_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_28_1);
        *(__int128*)((char*)(call_28_1) + 0xa) = *(__int128*)((char*)("TotalUsdSpentOnConsumables") + 0xa);
        *(__int128*)(call_28_1) = *(__int128*)("TotalUsdSpentOnConsumables");
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_28_1) + 0x1a) = 0;
        auto vcall_28_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 220, vcall_28_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "PurchasingSkus";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_30_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_30_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_30_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_30) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(call_30_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_30_1) + 0x18) = 0;
        auto call_30_2 = sub_5c2ba8(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 224, call_30_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "LastPlantObtained";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_34_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_34_1);
        *(int64_t*)((char*)(call_34_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_34_1) + 0x18) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(__int128*)(call_34_1) = *(__int128*)(&local_30);
        auto call_34_2 = sub_5c2ba8(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 72, call_34_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "WorldData";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_38_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_38_1);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_38_1) + 0x1d) = *(int64_t*)((char*)("std::vector<PlayerInfoLocalWorldData>") + 0x1d);
        *(__int128*)(call_38_1) = *(__int128*)("std::vector<PlayerInfoLocalWorldData>");
        *(__int128*)((char*)(call_38_1) + 0x10) = *(__int128*)((char*)("std::vector<PlayerInfoLocalWorldData>") + 0x10);
        *(uint8_t*)((char*)(call_38_1) + 0x25) = 0;
        auto call_38_2 = sub_145b058(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 248, call_38_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "CostumeChoices";
        std::string sso_60 = "std::vector<int32>";
        auto call_42_1 = sub_5cfcd0(arg0, &sso_60);
        arg0->vfunc_13(arg1, &sso_80, 272, call_42_1);
        auto call_46_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_46_1);
        *(__int128*)((char*)(call_46_1) + 0xa) = *(__int128*)((char*)("NumberOfLODLevelsCompleted") + 0xa);
        *(__int128*)(call_46_1) = *(__int128*)("NumberOfLODLevelsCompleted");
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_46_1) + 0x1a) = 0;
        auto vcall_46_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_80, 296, vcall_46_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "DangerRoomRandomSeed";
        auto vcall_48_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 20, vcall_48_1);
        local_80 = 0;
        local_80 = 30;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sso_80 = "ArcadeLastPlays";
        auto call_50_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_50_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_50_1) + 0xf) = *(__int128*)((char*)("std::vector<ArcadeLastPlayData>") + 0xf);
        *(__int128*)(call_50_1) = *(__int128*)("std::vector<ArcadeLastPlayData>");
        *(uint8_t*)((char*)(call_50_1) + 0x1f) = 0;
        auto call_50_2 = sub_145b5ec(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 304, call_50_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_54_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_54_1);
        *(int64_t*)((char*)(call_54_1) + 0x10) = *(int64_t*)((char*)("LastDateQuestWasRecycled") + 0x10);
        *(__int128*)(call_54_1) = *(__int128*)("LastDateQuestWasRecycled");
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_54_1) + 0x18) = 0;
        auto vcall_54_2 = arg0->vfunc_7(6, 8);
        arg0->vfunc_13(arg1, &local_80, 0x180, vcall_54_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_56_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_56_1);
        *(uint8_t*)((char*)(call_56_1) + 0x20) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_56_1) = *(__int128*)("NumberOfQuestsRecycledOnLastDate");
        *(__int128*)((char*)(call_56_1) + 0x10) = *(__int128*)((char*)("NumberOfQuestsRecycledOnLastDate") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        auto vcall_56_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_80, 392, vcall_56_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_58_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_20);
        local_90 = (int64_t)(call_58_1);
        *(uint8_t*)((char*)(call_58_1) + 0x17) = 0;
        local_60 = 0;
        local_68 = 0;
        *(int64_t*)((char*)(call_58_1) + 0xf) = *(int64_t*)((char*)("m_lastSeedChooserPlants") + 0xf);
        *(__int128*)(call_58_1) = *(__int128*)("m_lastSeedChooserPlants");
        local_70 = 0;
        auto call_58_2 = operator_new@plt(32);
        local_70 = (int64_t)(call_58_2);
        *(int64_t*)((char*)(call_58_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_58_2) + 0x18) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(__int128*)(call_58_2) = *(__int128*)(&local_30);
        auto call_58_3 = sub_5c2ba8(arg0, &local_60);
        arg0->vfunc_13(arg1, &local_80, 592, call_58_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_62_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_62_1);
        *(uint8_t*)((char*)(call_62_1) + 0x1b) = 0;
        local_60 = 0;
        local_68 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_62_1) + 0xb) = *(__int128*)((char*)("m_favoriteSeedChooserPlants") + 0xb);
        *(__int128*)(call_62_1) = *(__int128*)("m_favoriteSeedChooserPlants");
        local_70 = 0;
        auto call_62_2 = operator_new@plt(32);
        local_70 = (int64_t)(call_62_2);
        *(int64_t*)((char*)(call_62_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_62_2) + 0x18) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(__int128*)(call_62_2) = *(__int128*)(&local_30);
        auto call_62_3 = sub_5c2ba8(arg0, &local_60);
        arg0->vfunc_13(arg1, &local_80, 616, call_62_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_90 = 0;
        local_60 = 0;
        local_68 = 0;
        local_60 = 42;
        sso_80 = "m_lastStandLoadout";
        local_80 = 36;
        local_70 = 0;
        sso_60 = "LastStandSavedLoadout";
        auto call_66_1 = sub_161b22c(arg0, &sso_60);
        arg0->vfunc_13(arg1, &local_80, 640, call_66_1);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "EASquaredCoinButtonUse";
        auto vcall_70_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 396, vcall_70_1);
        sso_80 = "EASquaredGemButtonUse";
        auto vcall_72_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 400, vcall_72_1);
        auto call_74_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_74_1);
        *(__int128*)((char*)(call_74_1) + 0xb) = *(__int128*)((char*)("EASquaredPennyFuelButtonUse") + 0xb);
        *(__int128*)(call_74_1) = *(__int128*)("EASquaredPennyFuelButtonUse");
        *(__int128*)(&local_80) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_74_1) + 0x1b) = 0;
        auto vcall_74_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_80, 404, vcall_74_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_76_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_76_1);
        *(int64_t*)((char*)(call_76_1) + 0x10) = *(int64_t*)((char*)("EASquaredTicketButtonUse") + 0x10);
        *(__int128*)(call_76_1) = *(__int128*)("EASquaredTicketButtonUse");
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_76_1) + 0x18) = 0;
        auto vcall_76_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_80, 408, vcall_76_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "EASquaredMintButtonUse";
        auto vcall_78_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 412, vcall_78_1);
        sso_80 = "EASquaredPowerupAdUse";
        auto vcall_80_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 416, vcall_80_1);
        sso_80 = "EASquaredPinataAdUse";
        auto vcall_82_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 420, vcall_82_1);
        sso_80 = "EASquaredLODReplayUID";
        auto vcall_84_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 424, vcall_84_1);
        sso_80 = "LastStoreOpenedTime";
        auto vcall_86_1 = arg0->vfunc_7(6, 8);
        arg0->vfunc_13(arg1, &sso_80, 432, vcall_86_1);
        auto call_88_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_88_1);
        *(__int128*)((char*)(call_88_1) + 0xa) = *(__int128*)((char*)("LastStoreTablesUpdatedTime") + 0xa);
        *(__int128*)(call_88_1) = *(__int128*)("LastStoreTablesUpdatedTime");
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_88_1) + 0x1a) = 0;
        auto vcall_88_2 = arg0->vfunc_7(6, 8);
        arg0->vfunc_13(arg1, &local_80, 440, vcall_88_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_90_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_90_1);
        *(uint8_t*)((char*)(call_90_1) + 0x20) = 101;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_90_1) = *(__int128*)("LastDailyGiftNotificationSentTime");
        *(__int128*)((char*)(call_90_1) + 0x10) = *(__int128*)((char*)("LastDailyGiftNotificationSentTime") + 0x10);
        *(uint8_t*)((char*)(call_90_1) + 0x21) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        auto vcall_90_2 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_80, 0x1c0, vcall_90_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "MarketEventCache";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_92_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_92_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_92_1) + 0xc) = *(__int128*)((char*)("MarketScheduleEventCacheData") + 0xc);
        *(__int128*)(call_92_1) = *(__int128*)("MarketScheduleEventCacheData");
        *(uint8_t*)((char*)(call_92_1) + 0x1c) = 0;
        auto call_92_2 = sub_161b22c(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 456, call_92_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_96_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_96_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_96_1) + 0xd) = *(__int128*)((char*)("LastPennyFuelUpdatedTimeDelta") + 0xd);
        *(__int128*)(call_96_1) = *(__int128*)("LastPennyFuelUpdatedTimeDelta");
        *(uint8_t*)((char*)(call_96_1) + 0x1d) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        auto vcall_96_2 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_80, 520, vcall_96_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_98_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_98_1);
        *(int64_t*)((char*)(call_98_1) + 0x10) = *(int64_t*)((char*)("PennyFuelUpdateStartTime") + 0x10);
        *(__int128*)(call_98_1) = *(__int128*)("PennyFuelUpdateStartTime");
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_98_1) + 0x18) = 0;
        auto vcall_98_2 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_80, 528, vcall_98_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_100_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_100_1);
        *(int64_t*)((char*)(call_100_1) + 0xf) = *(int64_t*)((char*)("LastZPSUpdatedTimeDelta") + 0xf);
        *(__int128*)(call_100_1) = *(__int128*)("LastZPSUpdatedTimeDelta");
        *(__int128*)(&local_80) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_100_1) + 0x17) = 0;
        auto vcall_100_2 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_80, 536, vcall_100_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "ZPSUpdateStartTime";
        auto vcall_102_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &sso_80, 544, vcall_102_1);
        sso_80 = "ZombossUnlockedTime";
        auto vcall_104_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &sso_80, 552, vcall_104_1);
        auto call_106_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_10);
        local_90 = (int64_t)(call_106_1);
        *(uint8_t*)((char*)(call_106_1) + 0x1d) = 0;
        local_60 = 0;
        local_68 = 0;
        *(__int128*)((char*)(call_106_1) + 0xd) = *(__int128*)((char*)("ThymedEventEnergyUpdatedTimes") + 0xd);
        *(__int128*)(call_106_1) = *(__int128*)("ThymedEventEnergyUpdatedTimes");
        local_70 = 0;
        auto call_106_2 = operator_new@plt(48);
        local_70 = (int64_t)(call_106_2);
        *(uint8_t*)((char*)(call_106_2) + 0x20) = 0;
        *(__int128*)(call_106_2) = *(__int128*)("std::vector<serializable_time_t>");
        *(__int128*)((char*)(call_106_2) + 0x10) = *(__int128*)((char*)("std::vector<serializable_time_t>") + 0x10);
        *(__int128*)(&local_60) = *(__int128*)(&local_0);
        auto call_106_3 = sub_116ce30(arg0, &local_60);
        arg0->vfunc_13(arg1, &local_80, 568, call_106_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "GameFlags";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_110_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_110_1);
        *(uint8_t*)((char*)(call_110_1) + 0x20) = 62;
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(__int128*)(call_110_1) = *(__int128*)("std::vector<LocalProfileGameFlag>");
        *(__int128*)((char*)(call_110_1) + 0x10) = *(__int128*)((char*)("std::vector<LocalProfileGameFlag>") + 0x10);
        *(uint8_t*)((char*)(call_110_1) + 0x21) = 0;
        auto call_110_2 = sub_145bbb4(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 328, call_110_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "MultiPurchaseData";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_114_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_114_1);
        *(__int128*)((char*)(call_114_1) + 0xa) = *(__int128*)((char*)("MarketMultiPurchaseTracker") + 0xa);
        *(__int128*)(call_114_1) = *(__int128*)("MarketMultiPurchaseTracker");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_114_1) + 0x1a) = 0;
        auto call_114_2 = sub_161b22c(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 352, call_114_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_80 = "CurrentEventTrack";
        auto vcall_118_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_80, 720, vcall_118_1);
        auto call_120_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_120_1);
        *(int64_t*)((char*)(call_120_1) + 0xf) = *(int64_t*)((char*)("NewestViewedThymedEvent") + 0xf);
        *(__int128*)(call_120_1) = *(__int128*)("NewestViewedThymedEvent");
        *(__int128*)(&local_80) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_120_1) + 0x17) = 0;
        auto vcall_120_2 = arg0->vfunc_7(7, 8);
        auto vcall_120_3 = arg0->vfunc_13(arg1, &local_80, 728, vcall_120_2);
        x0 = (int64_t)(vcall_120_3);
        if (((local_80) & 1) != 0) {
            auto call_121_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_121_1);
        }
        return x0;
        // 0x144f948..0x14513c0: 1694 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 186 basic blocks (54 unwind)
    }

    // helper @ 0x145b058 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145b058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlayerInfoLocalWorldData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x145b058..0x145b12c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x145b5ec (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145b5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ArcadeLastPlayData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x145b5ec..0x145b6c0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x145bbb4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145bbb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlayerInfoLocalSaveData_LocalProfileGameFlag;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x145bbb4..0x145bc88: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24d8178) ---
    //   [0] 0x144e824  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x144f204  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1453f58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x145a13c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
