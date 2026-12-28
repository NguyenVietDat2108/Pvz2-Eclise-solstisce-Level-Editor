// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustSeasonRewards | VTable: 0x23936a8 (14 virtual slots) | type_info 0x2393720 | sizeof: 0xc8 (200 bytes)
// C++ name: JoustSeasonRewards
// Inheritance (RTTI primary bases): JoustSeasonRewards -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustSeasonRewards : public PropertySheetBase {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t ProgressionRewards; // +0x28 (JoustSeasonRewards :: std::vector<JoustSeasonProgressionReward>, default=[])
    int64_t AlternateGrandPrize; // +0x40 (JoustSeasonRewards :: JoustSeasonProgressionReward, default={"RewardThreshold":0,"Reward":{"TypeName":"","Award":"none","AwardParam":"","SubObject":"","AwardQuantity":0,"Probability":0,"Category":""},"IsGrandPrize":false})
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    uint8_t u8_70; // +0x70
    int64_t ptr_80; // +0x80
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8

    // vtable[0] @ 0x7356b8 (104 bytes, 26 instructions)
    // strings: ["JoustSeasonRewards"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f2e0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("JoustSeasonRewards", call_1_2, &JoustSeasonRewards_construct_0x735720);
            JoustSeasonRewards_registerClass_0x735814();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2e0));
        }
        return x0;
        // 0x7356b8..0x735720: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x735964 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x735964..0x73596c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x736ec8 (280 bytes, 70 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_JoustSeasonRewards;
        *(int64_t*)((this + 0x48)) = &vtable_LevelOfTheDay_RewardItemType;
        x20 = (int64_t)((this + 0x48));
        if (((this->u8_a8) & 1) == 0) {
            if (((this->u8_88) & 1) != 0) goto loc_736fac;
            loc_736f10: // loop header
            if (((this->u8_70) & 1) != 0) {
                loc_736f18: // loop header
                operator_delete@plt(this->ptr_80);
            }
            loc_736f20: // loop header
            this->ptr_48 = &vtable_ObjectTypeDescriptor;
            if (((this->u8_50) & 1) != 0) {
                operator_delete@plt(this->ptr_60);
            }
            Sexy_RtObject_vfunc_2_0x163b344(this);
            sub_73717c(&this->ProgressionRewards);
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_736fcc;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_736fc0;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_736fc4;
        }
        operator_delete@plt(this->ptr_b8);
        if (((this->u8_88) & 1) == 0) goto loc_736f10;
        loc_736fac:
        operator_delete@plt(this->ptr_98);
        if (((this->u8_70) & 1) != 0) goto loc_736f18;
        goto loc_736f20;
        loc_736fc0:
        x0 = (int64_t)(x20);
        loc_736fc4:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_736fcc:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x736ec8..0x736fe0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x736fe0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        JoustSeasonRewards_vfunc_2_0x736ec8(this);
        return operator_delete@plt(this);
        // 0x736fe0..0x737004: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x735650 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto JoustSeasonRewards_getRtClass_0x735650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f2e0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("JoustSeasonRewards", call_1_2, &JoustSeasonRewards_construct_0x735720);
            JoustSeasonRewards_registerClass_0x735814();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2e0));
        }
        return x0;
        // 0x735650..0x7356b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x735720 (244 bytes, 61 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto JoustSeasonRewards_construct_0x735720(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(200);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        *(int64_t*)((call_0_1 + 0x28)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)(call_0_1) = &vtable_JoustSeasonRewards;
        sub_737004((call_0_1 + 64));
        return call_0_1;
        // 0x735720..0x735814: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x735814 (336 bytes, 84 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto JoustSeasonRewards_registerClass_0x735814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("JoustSeasonProgressionReward") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("JoustSeasonProgressionReward");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                x19->vfunc_5(sp, &JoustSeasonProgressionReward_buildSymbols_0x73596c, 136, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "JoustSeasonRewards";
                auto vcall_6_1 = x0->vfunc_5(sp, &JoustSeasonRewards_buildSymbols_0x735b8c, 200, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x735814..0x735964: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x73596c (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto JoustSeasonProgressionReward_buildSymbols_0x73596c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        std::string sso_20 = "RewardThreshold";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 0, vcall_0_1);
        local_30 = 0;
        local_20 = 12;
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("LevelOfTheDay_RewardItemType") + 0xc);
        *(__int128*)(call_2_1) = *(__int128*)("LevelOfTheDay_RewardItemType");
        *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
        auto call_2_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 8, call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "IsGrandPrize";
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &sso_20, 128, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x73596c..0x735b8c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x735b8c (808 bytes, 202 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto JoustSeasonRewards_buildSymbols_0x735b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f2e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f2e0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("JoustSeasonRewards", call_1_2, &JoustSeasonRewards_construct_0x735720);
            JoustSeasonRewards_registerClass_0x735814();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f2e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f2e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f2e0) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("JoustSeasonRewards", call_3_2, &JoustSeasonRewards_construct_0x735720);
            JoustSeasonRewards_registerClass_0x735814();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f2e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "ProgressionRewards";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x19) = *(__int128*)((char*)("std::vector<JoustSeasonProgressionReward>") + 0x19);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<JoustSeasonProgressionReward>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<JoustSeasonProgressionReward>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x29) = 0;
        auto call_6_3 = sub_7373f4(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 40, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "AlternateGrandPrize";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xc) = *(__int128*)((char*)("JoustSeasonProgressionReward") + 0xc);
        *(__int128*)(call_10_1) = *(__int128*)("JoustSeasonProgressionReward");
        *(uint8_t*)((char*)(call_10_1) + 0x1c) = 0;
        auto call_10_2 = sub_161b22c(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 64, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x735b8c..0x735eb4: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x737004 (376 bytes, 94 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_737004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        sub_5b7c9c((arg0 + 8));
        *(int32_t*)(arg0) = 0;
        sub_5b7c9c(sp);
        sub_737288((arg0 + 8), sp);
        local_0 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
        if (((local_60) & 1) == 0) {
            if (((local_40) & 1) != 0) goto loc_7370dc;
            loc_73706c: // loop header
            if (((local_28) & 1) != 0) {
                loc_737074: // loop header
                operator_delete@plt(local_38);
            }
            loc_73707c: // loop header
            local_0 = (int64_t)(&vtable_ObjectTypeDescriptor);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_6_1 = Sexy_RtObject_vfunc_2_0x163b344(sp);
            *(uint8_t*)((char*)(arg0) + 0x80) = 0;
            x0 = (int64_t)(call_6_1);
            return x0;
        }
        operator_delete@plt(local_70);
        if (((local_40) & 1) == 0) goto loc_73706c;
        loc_7370dc:
        operator_delete@plt(local_50);
        if (((local_28) & 1) != 0) goto loc_737074;
        goto loc_73707c;
        // 0x737004..0x73717c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x73717c (268 bytes, 67 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73717c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_737264;
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            x24 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            x25 = (int64_t)(&vtable_ObjectTypeDescriptor);
            do {
                *(int64_t*)((char*)((x21 + x22)) - 0x80) = x24;
                x26 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x26) - 0x10));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x30));
                }
                x27 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x58))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x27) - 0x48));
                }
                *(int64_t*)((char*)(x26) - 0x80) = x25;
                if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x78))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x68));
                }
                Sexy_RtObject_vfunc_2_0x163b344(((x21 + x22) - 128));
                x22 = (int64_t)((x22 - 136));
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_737268;
        }
        return x0;
        loc_737264:
        x0 = (int64_t)(x20);
        loc_737268:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x73717c..0x737288: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x737288 (364 bytes, 91 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_737288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x18)) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((arg1 + 8)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((arg1 + 8));
        *(int64_t*)((char*)((arg1 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 8)) + 0x10) = 0;
        *(int64_t*)((arg1 + 8)) = 0;
        *(int32_t*)((char*)((arg0 + 0x28)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        x22 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x38)) = 0;
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 40)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((arg1 + 40));
        *(int64_t*)((char*)((arg1 + 40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 40)) + 0x10) = 0;
        *(int64_t*)((arg1 + 40)) = 0;
        x21 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 64)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 64));
        *(int64_t*)((char*)((arg1 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 64)) + 0x10) = 0;
        *(int64_t*)((arg1 + 64)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x58);
        x22 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x70)) = 0;
            *(int64_t*)((char*)(arg0) + 0x68) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 96)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((arg1 + 96));
        *(int64_t*)((arg1 + 96)) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x10) = 0;
        return arg0;
        // 0x737288..0x7373f4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x7373f4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7373f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_JoustSeasonProgressionReward;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x7373f4..0x7374c8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23936a8) ---
    //   [0] 0x7356b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x735964  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x736ec8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x736fe0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
