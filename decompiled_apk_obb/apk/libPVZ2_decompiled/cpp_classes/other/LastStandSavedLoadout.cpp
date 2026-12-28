// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LastStandSavedLoadout | VTable: 0x23b71d8 (7 virtual slots) | type_info 0x23b7210 | sizeof: 0x50 (80 bytes)
// C++ name: LastStandSavedLoadout
// Inheritance (RTTI primary bases): LastStandSavedLoadout -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LastStandSavedLoadout : public Sexy_RtObject {
public:
    // Member Fields (6 RtClass / accessed offsets):
    void* Level; // +0x8 (LastStandSavedLoadout :: std::string)
    char* Level_data; // +0x18 (LastStandSavedLoadout::Level.__data_ :: char*)
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t Plants; // +0x38 (LastStandSavedLoadout :: std::vector<LastStandSavedLoadoutPlant>)
    int64_t Plants_end; // +0x40 (LastStandSavedLoadout::Plants.__end_ :: int64_t)

    // vtable[2] @ 0x96ad64 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LastStandSavedLoadout;
        x21 = (int64_t)(this->Plants);
        if (x21 != 0) {
            x20 = (int64_t)(this->Plants_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->Plants);
                goto loc_96adc0;
            }
            x0 = (int64_t)(x21);
            loc_96adc0:
            this->Plants_end = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        if (((this->Level) & 1) != 0) {
            operator_delete@plt(this->Level_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x96ad64..0x96adfc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x96b0fc (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LastStandSavedLoadout;
        x21 = (int64_t)(this->Plants);
        if (x21 != 0) {
            x20 = (int64_t)(this->Plants_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->Plants);
                goto loc_96b158;
            }
            x0 = (int64_t)(x21);
            loc_96b158:
            this->Plants_end = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        if (((this->Level) & 1) != 0) {
            operator_delete@plt(this->Level_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x96b0fc..0x96b19c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x144e8cc (1088 bytes, 272 instructions, role=register, classCallers=4)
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

    // helper @ 0x144f45c (476 bytes, 119 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto LastStandSavedLoadout_buildSymbols_0x144f45c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = RtObject_getRtClass_0x1639f80(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = RtObject_getRtClass_0x1639f80();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        local_25 = 29556;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_21 = 0x6e616c50;
        local_0 = 0;
        local_10 = 0;
        auto call_0_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0x1f) = *(int64_t*)((char*)("std::vector<LastStandSavedLoadoutPlant>") + 0x1f);
        *(__int128*)(call_0_4) = *(__int128*)("std::vector<LastStandSavedLoadoutPlant>");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("std::vector<LastStandSavedLoadoutPlant>") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x27) = 0;
        auto call_0_5 = sub_145a594(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 56, call_0_5);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x6576654c;
        local_25 = 108;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &local_20, 8, vcall_4_2);
        x0 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x144f45c..0x144f638: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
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

    // helper @ 0x145a594 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145a594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_LastStandSavedLoadoutPlant;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x145a594..0x145a668: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23b71d8) ---
    //   [0] 0x1639ff4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [1] 0x163a0b0  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [2] 0x96ad64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x96b0fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
