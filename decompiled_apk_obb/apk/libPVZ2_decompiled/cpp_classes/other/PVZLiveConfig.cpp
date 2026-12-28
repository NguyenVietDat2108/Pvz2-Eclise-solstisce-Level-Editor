// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZLiveConfig | VTable: 0x23a6af0 (14 virtual slots) | type_info 0x23a6b60 | sizeof: 0x180 (384 bytes)
// C++ name: PVZLiveConfig
// Inheritance (RTTI primary bases): PVZLiveConfig -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PVZLiveConfig : public PropertySheetBase {
public:
    // Member Fields (35 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t CDNRefreshMinutes; // +0x28 (PVZLiveConfig :: long, default=60)
    int32_t LODEventTime; // +0x2c (PVZLiveConfig :: long, default=25201)
    int32_t LoadingTextCycleTime; // +0x30 (PVZLiveConfig :: long, default=4)
    float CDNDownloadTimeoutSeconds; // +0x34 (PVZLiveConfig :: float, default=30)
    float CDNForceDownloadTimeoutSeconds; // +0x38 (PVZLiveConfig :: float, default=30)
    float CDNCacheExpirationMinutes; // +0x3c (PVZLiveConfig :: float, default=1)
    void* SeasonalCostumeLayers; // +0x40 (PVZLiveConfig :: std::string, default="")
    char* SeasonalCostumeLayers_data; // +0x50 (PVZLiveConfig::SeasonalCostumeLayers.__data_ :: char*)
    void* TestIdSeedKey; // +0x58 (PVZLiveConfig :: std::string, default="")
    char* TestIdSeedKey_data; // +0x68 (PVZLiveConfig::TestIdSeedKey.__data_ :: char*)
    void* TitleBackground; // +0x70 (PVZLiveConfig :: std::string, default="")
    char* TitleBackground_data; // +0x80 (PVZLiveConfig::TitleBackground.__data_ :: char*)
    bool TitleHideLogo; // +0x88 (PVZLiveConfig :: bool, default=false)
    int64_t Toggles; // +0x90 (PVZLiveConfig :: std::vector<Toggle>, default=[])
    int64_t Toggles_end; // +0x98 (PVZLiveConfig::Toggles.__end_ :: int64_t)
    float DraperLocalNotesPollFrequency; // +0xa8 (PVZLiveConfig :: float, default=300)
    int64_t ProgressiveRegistrationPopSegments; // +0xb0 (PVZLiveConfig :: std::vector<std::string>, default=[])
    int64_t ProgressiveRegistrationPopSegments_end; // +0xb8 (PVZLiveConfig::ProgressiveRegistrationPopSegments.__end_ :: int64_t)
    float EASquaredAwaitAdRewardTimeout; // +0xc8 (PVZLiveConfig :: float, default=0.5)
    int32_t StoreReceiptValidationRetryAttempts; // +0xcc (PVZLiveConfig :: long, default=2)
    int32_t StoreReceiptValidationTimeout; // +0xd0 (PVZLiveConfig :: long, default=30)
    int32_t DraperAdNetworkTimeout; // +0xd4 (PVZLiveConfig :: long, default=5)
    float DraperAdDisplayTimeout; // +0xd8 (PVZLiveConfig :: float, default=5)
    float NimbleAgeGateTimeOut; // +0xdc (PVZLiveConfig :: float, default=30)
    float MetricsUploadTimeOut; // +0xe0 (PVZLiveConfig :: float, default=60)
    int64_t DraperEnabledLogging; // +0xe8 (PVZLiveConfig :: DraperLogEventSettings, default={"AdRequested":false,"AdReceived":false,"ImageRequested":false,"ImageReceived":false,"AdRequestCleanedUp":false,"AdDisplayed":false,"ActionTaken":false,"AdClosed":false,"EmptyAssetURL":false,"FailedRequest":false,"UnexpectedResponse":false,"RequestTimedOut":false})
    int64_t AdConfig; // +0x100 (PVZLiveConfig :: InGameAdConfig, default={"FlamethrowerOfferProbability":0.75,"FlamethrowerOfferCooldown":30})
    int64_t MemoryLimits; // +0x108 (PVZLiveConfig :: AppMemoryLimits)
    int64_t NimbleIdentityAwards; // +0x150 (PVZLiveConfig :: std::vector<LevelOfTheDay_RewardItemType>, default=[])
    int64_t NimbleIdentityAwards_end; // +0x158 (PVZLiveConfig::NimbleIdentityAwards.__end_ :: int64_t)
    int64_t GATSThrottles; // +0x168 (PVZLiveConfig :: std::vector<GATSThrottle>, default=[])
    int64_t GATSThrottles_end; // +0x170 (PVZLiveConfig::GATSThrottles.__end_ :: int64_t)

    // vtable[0] @ 0x87ad34 (104 bytes, 26 instructions)
    // strings: ["PVZLiveConfig"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572238));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572238) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("PVZLiveConfig", call_1_2, &PVZLiveConfig_construct_0x87ad9c);
            Toggle_registerClass_0x87addc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572238));
        }
        return x0;
        // 0x87ad34..0x87ad9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x87b5ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x87b5ac..0x87b5b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x87d97c (516 bytes, 129 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PVZLiveConfig;
        x20 = (int64_t)(this->GATSThrottles);
        if (x20 != 0) {
            x8 = (int64_t)(this->GATSThrottles_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->GATSThrottles);
                goto loc_87d9e0;
            }
            x0 = (int64_t)(x20);
            loc_87d9e0:
            this->GATSThrottles_end = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->NimbleIdentityAwards);
        if (x21 != 0) {
            x20 = (int64_t)(this->NimbleIdentityAwards_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->NimbleIdentityAwards);
                goto loc_87da20;
            }
            x0 = (int64_t)(x21);
            loc_87da20:
            this->NimbleIdentityAwards_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(&this->DraperEnabledLogging);
        x20 = (int64_t)(this->ProgressiveRegistrationPopSegments);
        if (x20 != 0) {
            x8 = (int64_t)(this->ProgressiveRegistrationPopSegments_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ProgressiveRegistrationPopSegments);
                goto loc_87da70;
            }
            x0 = (int64_t)(x20);
            loc_87da70:
            this->ProgressiveRegistrationPopSegments_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->Toggles);
        if (x20 != 0) {
            x21 = (int64_t)(this->Toggles_end);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x22 = (int64_t)((x21 - 56));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->Toggles);
                goto loc_87dac8;
            }
            x0 = (int64_t)(x20);
            loc_87dac8:
            this->Toggles_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->TitleBackground) & 1) == 0) {
            if (((this->TestIdSeedKey) & 1) != 0) goto loc_87db4c;
            loc_87dae0: // loop header
            if (((this->SeasonalCostumeLayers) & 1) != 0) {
                loc_87dae8: // loop header
                operator_delete@plt(this->SeasonalCostumeLayers_data);
            }
            loc_87daf0: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_87db6c;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_87db60;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_87db64;
        }
        operator_delete@plt(this->TitleBackground_data);
        if (((this->TestIdSeedKey) & 1) == 0) goto loc_87dae0;
        loc_87db4c:
        operator_delete@plt(this->TestIdSeedKey_data);
        if (((this->SeasonalCostumeLayers) & 1) != 0) goto loc_87dae8;
        goto loc_87daf0;
        loc_87db60:
        x0 = (int64_t)(x20);
        loc_87db64:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_87db6c:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x87d97c..0x87db80: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 51 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x87db80 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZLiveConfig_vfunc_2_0x87d97c(this);
        return operator_delete@plt(this);
        // 0x87db80..0x87dba4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5eb198 (212 bytes, 53 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5eb198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_LevelOfTheDay_RewardItemType;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5eb198..0x5eb26c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x87accc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto PVZLiveConfig_getRtClass_0x87accc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572238));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572238) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("PVZLiveConfig", call_1_2, &PVZLiveConfig_construct_0x87ad9c);
            Toggle_registerClass_0x87addc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572238));
        }
        return x0;
        // 0x87accc..0x87ad34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x87ad9c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto PVZLiveConfig_construct_0x87ad9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x180);
        sub_87b344();
        return call_0_1;
        // 0x87ad9c..0x87addc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x87addc (1384 bytes, 346 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto Toggle_registerClass_0x87addc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 6;
        local_21 = 0x766564;
        local_38 = 3;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x6576696c;
        local_25 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x706d6163;
        local_25 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                std::string sso_20 = "ToggleCategory";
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
                goto loc_87afe0;
            }
            x0 = (int64_t)(x19);
            loc_87afe0:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        if (call_23_1 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                local_20 = 12;
                local_28 = 0;
                local_30 = 0;
                local_25 = 25964;
                local_21 = 0x67676f54;
                x0->vfunc_5(&local_20, &Toggle_buildSymbols_0x87b5b4, 56, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_27_1 = sub_1624024();
        if (call_27_1 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_20 = "GATSThrottle";
                x0->vfunc_5(&sso_20, &GATSThrottle_buildSymbols_0x87b850, 40, 0);
            }
        }
        auto call_31_1 = sub_1624024();
        if (call_31_1 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            if (x0 != 0) {
                sso_20 = "InGameAdConfig";
                x0->vfunc_5(&sso_20, &InGameAdConfig_buildSymbols_0x87ba74, 8, 0);
            }
        }
        auto call_35_1 = sub_1624024();
        if (call_35_1 != 0) {
            auto call_36_1 = sub_162413c();
            x19 = (int64_t)(call_36_1);
            if (x19 != 0) {
                auto call_37_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_37_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_37_1) + 0x9) = *(__int128*)((char*)("OSSpecificAppMemoryLimits") + 0x9);
                *(__int128*)(call_37_1) = *(__int128*)("OSSpecificAppMemoryLimits");
                *(uint8_t*)((char*)(call_37_1) + 0x19) = 0;
                x19->vfunc_5(&local_20, &OSSpecificAppMemoryLimits_buildSymbols_0x87bbdc, 32, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_39_1 = sub_1624024();
        if (call_39_1 != 0) {
            auto call_40_1 = sub_162413c();
            x0 = (int64_t)(call_40_1);
            if (x0 != 0) {
                sso_20 = "AppMemoryLimits";
                x0->vfunc_5(&sso_20, &AppMemoryLimits_buildSymbols_0x87be30, 72, 0);
            }
        }
        auto call_43_1 = sub_1624024();
        x0 = (int64_t)(call_43_1);
        if (x0 != 0) {
            auto call_44_1 = sub_162413c();
            x0 = (int64_t)(call_44_1);
            if (x0 != 0) {
                sso_20 = "PVZLiveConfig";
                auto vcall_45_1 = x0->vfunc_5(&sso_20, &PVZLiveConfig_buildSymbols_0x87c0a4, 0x180, 0);
                x0 = (int64_t)(vcall_45_1);
            }
        }
        return x0;
        // 0x87addc..0x87b344: 346 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 74 basic blocks (8 unwind)
    }

    // helper @ 0x87b344 (616 bytes, 154 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87b344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)(arg0) = &vtable_PVZLiveConfig;
        *(int64_t*)((arg0 + 0x90)) = 0;
        *(int64_t*)((arg0 + 0xb0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        memset@plt((arg0 + 64), 0, 72);
        auto call_0_3 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 232));
        *(float*)((char*)(arg0) + 0x34) = 30.0f;
        *(float*)((char*)(arg0) + 0x38) = 30.0f;
        *(int32_t*)((char*)(arg0) + 0x3c) = 0x3f800000;
        *(double*)((char*)(arg0) + 0x100) = 4294968308.0 /* rodata 0x1bb0b70: f32x2={0.75f, 30.0f} */;
        *(int32_t*)((char*)(arg0) + 0x30) = 4;
        *(int32_t*)((char*)(arg0) + 0xc8) = 0x3f000000;
        *(double*)((char*)(arg0) + 0x28) = 5.34764159281455e-310;
        *(int32_t*)((char*)(arg0) + 0xd4) = 5;
        *(double*)((char*)(arg0) + 0xcc) = 6.365987373e-313;
        *(int32_t*)((char*)(arg0) + 0xe0) = 0x42700000;
        *(int32_t*)((char*)(arg0) + 0xa8) = 0x43960000;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = &vtable_DraperLogEventSettings;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(double*)((char*)(arg0) + 0xd8) = 4294968330.0 /* rodata 0x1bb0b88: f32x2={5.0f, 30.0f} */;
        *(uint8_t*)((char*)(arg0) + 0x88) = 0;
        return call_0_3;
        // 0x87b344..0x87b5ac: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x87b5b4 (668 bytes, 167 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto Toggle_buildSymbols_0x87b5b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 6;
        local_30 = 0;
        local_21 = 0x79654b;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x64656c62616e45;
        auto vcall_2_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 52, vcall_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "DisplayName";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 24, vcall_4_2);
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x79726f6765746143;
        std::string sso_8 = "ToggleCategory";
        auto call_6_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_20, 48, call_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x87b5b4..0x87b850: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x87b850 (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto GATSThrottle_buildSymbols_0x87b850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 6;
        local_10 = 0;
        local_1 = 0x79654b;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 6;
        local_1 = 0x534f69;
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x64696f72646e41;
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 28, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x756c6156;
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 32, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x87b850..0x87ba74: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x87ba74 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto InGameAdConfig_buildSymbols_0x87ba74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xc) = *(__int128*)((char*)("FlamethrowerOfferProbability") + 0xc);
        *(__int128*)(call_0_1) = *(__int128*)("FlamethrowerOfferProbability");
        *(uint8_t*)((char*)(call_0_1) + 0x1c) = 0;
        auto vcall_0_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("FlamethrowerOfferCooldown") + 0x9);
        *(__int128*)(call_2_1) = *(__int128*)("FlamethrowerOfferCooldown");
        *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
        auto vcall_2_2 = arg0->vfunc_7(8, 4);
        auto vcall_2_3 = arg0->vfunc_13(arg1, sp, 4, vcall_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x87ba74..0x87bbdc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x87bbdc (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto OSSpecificAppMemoryLimits_buildSymbols_0x87bbdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("AppTooLowAvailablePercent") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("AppTooLowAvailablePercent");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto vcall_0_2 = arg0->vfunc_7(8, 8);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("AppTooLowAvailableMemory") + 0x10);
        *(__int128*)(call_2_1) = *(__int128*)("AppTooLowAvailableMemory");
        *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
        auto vcall_2_2 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, sp, 8, vcall_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "AppTooHighUsedMemory";
        auto vcall_4_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, sp, 16, vcall_4_1);
        sso_0 = "AppTooLowMaxMemory";
        auto vcall_6_1 = arg0->vfunc_7(7, 8);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 24, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x87bbdc..0x87be30: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x87be30 (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto AppMemoryLimits_buildSymbols_0x87be30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        std::string sso_50 = "IPhoneFourUsageLimit";
        auto vcall_0_1 = arg0->vfunc_7(8, 8);
        arg0->vfunc_13(arg1, &sso_50, 0, vcall_0_1);
        sso_50 = "AndroidConfig";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_2_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_20) = *(__int128*)((char*)("OSSpecificAppMemoryLimits") + 0x9);
        *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("OSSpecificAppMemoryLimits") + 0x9);
        *(__int128*)(&local_0) = *(__int128*)("OSSpecificAppMemoryLimits");
        *(__int128*)(call_2_1) = *(__int128*)("OSSpecificAppMemoryLimits");
        *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
        auto call_2_2 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 8, call_2_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "IOSConfig";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x19) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_6_1) + 0x9) = *(__int128*)(&local_20);
        *(__int128*)(call_6_1) = *(__int128*)(&local_0);
        auto call_6_2 = sub_161b22c(arg0, &local_30);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &sso_50, 40, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_30) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x87be30..0x87c0a4: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x87c0a4 (3868 bytes, 967 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto PVZLiveConfig_buildSymbols_0x87c0a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572238));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x238) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("PVZLiveConfig", call_1_2, &PVZLiveConfig_construct_0x87ad9c);
            Toggle_registerClass_0x87addc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x238));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x238));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x238) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("PVZLiveConfig", call_3_2, &PVZLiveConfig_construct_0x87ad9c);
            Toggle_registerClass_0x87addc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x238));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "CDNRefreshMinutes";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 40, vcall_6_2);
        sso_40 = "LODEventTime";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 44, vcall_8_1);
        sso_40 = "LoadingTextCycleTime";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 48, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_12_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("CDNDownloadTimeoutSeconds") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("CDNDownloadTimeoutSeconds");
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 52, vcall_12_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_14_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_14_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xe) = *(__int128*)((char*)("CDNForceDownloadTimeoutSeconds") + 0xe);
        *(__int128*)(call_14_1) = *(__int128*)("CDNForceDownloadTimeoutSeconds");
        *(uint8_t*)((char*)(call_14_1) + 0x1e) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 56, vcall_14_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_16_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_16_1);
        *(__int128*)((char*)(call_16_1) + 0x9) = *(__int128*)((char*)("CDNCacheExpirationMinutes") + 0x9);
        *(__int128*)(call_16_1) = *(__int128*)("CDNCacheExpirationMinutes");
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_16_1) + 0x19) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 60, vcall_16_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_18_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_18_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_18_1) + 0xd) = *(__int128*)((char*)("DraperLocalNotesPollFrequency") + 0xd);
        *(__int128*)(call_18_1) = *(__int128*)("DraperLocalNotesPollFrequency");
        *(uint8_t*)((char*)(call_18_1) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 168, vcall_18_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "SeasonalCostumeLayers";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 64, vcall_20_2);
        sso_40 = "TestIdSeedKey";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 88, vcall_22_2);
        sso_40 = "TitleBackground";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 112, vcall_24_2);
        sso_40 = "TitleHideLogo";
        auto vcall_26_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 136, vcall_26_1);
        local_40 = 0;
        local_48 = 0;
        local_41 = 0x73656c67676f54;
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_40 = 14;
        local_50 = 0;
        std::string sso_20 = "std::vector<Toggle>";
        auto call_28_1 = sub_87dba4(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 144, call_28_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_32_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_32_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_32_1) = *(__int128*)("ProgressiveRegistrationPopSegments");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("ProgressiveRegistrationPopSegments") + 0x10);
        *(uint8_t*)((char*)(call_32_1) + 0x22) = 0;
        local_20 = 0;
        local_28 = 0;
        *(uint16_t*)((char*)(call_32_1) + 0x20) = 29556;
        local_30 = 0;
        auto call_32_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_32_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_32_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_32_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_32_2) + 0x18) = 0;
        auto call_32_3 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 176, call_32_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_36_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_36_1);
        *(__int128*)((char*)(call_36_1) + 0xd) = *(__int128*)((char*)("EASquaredAwaitAdRewardTimeout") + 0xd);
        *(__int128*)(call_36_1) = *(__int128*)("EASquaredAwaitAdRewardTimeout");
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_36_1) + 0x1d) = 0;
        auto vcall_36_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 200, vcall_36_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "NimbleAgeGateTimeOut";
        auto vcall_38_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 220, vcall_38_1);
        sso_40 = "MetricsUploadTimeOut";
        auto vcall_40_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 224, vcall_40_1);
        auto call_42_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_42_1) + 0x22) = 115;
        local_50 = (int64_t)(call_42_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_42_1) = *(__int128*)("StoreReceiptValidationRetryAttempts");
        *(__int128*)((char*)(call_42_1) + 0x10) = *(__int128*)((char*)("StoreReceiptValidationRetryAttempts") + 0x10);
        *(uint16_t*)((char*)(call_42_1) + 0x20) = 29808;
        *(uint8_t*)((char*)(call_42_1) + 0x23) = 0;
        auto vcall_42_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 204, vcall_42_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_44_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_44_1);
        *(__int128*)((char*)(call_44_1) + 0xd) = *(__int128*)((char*)("StoreReceiptValidationTimeout") + 0xd);
        *(__int128*)(call_44_1) = *(__int128*)("StoreReceiptValidationTimeout");
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_44_1) + 0x1d) = 0;
        auto vcall_44_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 208, vcall_44_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "DraperAdNetworkTimeout";
        auto vcall_46_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 212, vcall_46_1);
        sso_40 = "DraperAdDisplayTimeout";
        auto vcall_48_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 216, vcall_48_1);
        sso_40 = "DraperEnabledLogging";
        sso_20 = "DraperLogEventSettings";
        auto call_50_1 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &sso_40, 232, call_50_1);
        local_40 = 0;
        local_48 = 0;
        local_40 = 16;
        local_50 = 0;
        local_41 = 0x6769666e6f436441;
        local_30 = 0;
        local_20 = 28;
        sso_20 = "InGameAdConfig";
        auto call_54_1 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 0x100, call_54_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 24;
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        sso_40 = "MemoryLimits";
        sso_20 = "AppMemoryLimits";
        auto call_58_1 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &sso_40, 264, call_58_1);
        sso_40 = "GATSThrottles";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_62_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_62_1);
        *(__int128*)((char*)(call_62_1) + 0x9) = *(__int128*)((char*)("std::vector<GATSThrottle>") + 0x9);
        *(__int128*)(call_62_1) = *(__int128*)("std::vector<GATSThrottle>");
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_62_1) + 0x19) = 0;
        auto call_62_2 = sub_87e160(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 360, call_62_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "NimbleIdentityAwards";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_66_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_66_1);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_66_1) + 0x19) = *(__int128*)((char*)("std::vector<LevelOfTheDay_RewardItemType>") + 0x19);
        *(__int128*)(call_66_1) = *(__int128*)("std::vector<LevelOfTheDay_RewardItemType>");
        *(__int128*)((char*)(call_66_1) + 0x10) = *(__int128*)((char*)("std::vector<LevelOfTheDay_RewardItemType>") + 0x10);
        *(uint8_t*)((char*)(call_66_1) + 0x29) = 0;
        auto call_66_2 = sub_5eb198(arg0, &local_20);
        auto vcall_66_3 = arg0->vfunc_13(arg1, &sso_40, 336, call_66_2);
        x0 = (int64_t)(vcall_66_3);
        if (((local_20) & 1) != 0) {
            auto call_67_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_67_1);
        }
        return x0;
        // 0x87c0a4..0x87cfc0: 967 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 107 basic blocks (25 unwind)
    }

    // helper @ 0x87dba4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87dba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Toggle;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x87dba4..0x87dc78: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x87e160 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_87e160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_GATSThrottle;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x87e160..0x87e234: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23a6af0) ---
    //   [0] 0x87ad34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x87b5ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x87d97c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x87db80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
};
