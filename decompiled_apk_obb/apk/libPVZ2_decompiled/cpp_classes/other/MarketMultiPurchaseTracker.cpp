// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MarketMultiPurchaseTracker | VTable: 0x24d8238 (7 virtual slots) | type_info 0x24d8270 | sizeof: 0x20 (32 bytes)
// C++ name: MarketMultiPurchaseTracker
// Inheritance (RTTI primary bases): MarketMultiPurchaseTracker -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MarketMultiPurchaseTracker : public Sexy_RtObject {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t m_entries; // +0x8 (MarketMultiPurchaseTracker :: std::vector<MarketMultiPurchaseEntry>)
    int64_t m_entries_end; // +0x10 (MarketMultiPurchaseTracker::m_entries.__end_ :: int64_t)

    // vtable[2] @ 0x145a370 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MarketMultiPurchaseTracker;
        x20 = (int64_t)(this->m_entries);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_entries_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_entries);
                goto loc_145a3d4;
            }
            x0 = (int64_t)(x20);
            loc_145a3d4:
            this->m_entries_end = x20;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x145a370..0x145a3f0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x145a3f0 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MarketMultiPurchaseTracker;
        x20 = (int64_t)(this->m_entries);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_entries_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_entries);
                goto loc_145a454;
            }
            x0 = (int64_t)(x20);
            loc_145a454:
            this->m_entries_end = x20;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x145a3f0..0x145a478: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x144f7fc (332 bytes, 83 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto MarketMultiPurchaseTracker_buildSymbols_0x144f7fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_20 = "m_entries";
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x1d) = *(int64_t*)((char*)("std::vector<MarketMultiPurchaseEntry>") + 0x1d);
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<MarketMultiPurchaseEntry>");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("std::vector<MarketMultiPurchaseEntry>") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x25) = 0;
        auto call_0_2 = sub_145ab28(arg0, sp);
        auto vcall_0_3 = arg0->vfunc_13(arg1, &sso_20, 8, call_0_2);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x144f7fc..0x144f948: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x145ab28 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145ab28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_MarketMultiPurchaseEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x145ab28..0x145abfc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24d8238) ---
    //   [0] 0x1639ff4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [1] 0x163a0b0  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [2] 0x145a370  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x145a3f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
