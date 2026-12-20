// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorAgeValidationSpinner | VTable: 0x242b230 (107 virtual slots) | type_info 0x242b610
// C++ name: AdaptorAgeValidationSpinner
// Inheritance (RTTI primary bases): AdaptorAgeValidationSpinner -> AdaptorSyncSpinner -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x242b598 (offset_to_top -184, 9 slots): 0xd40b5c, 0xd40b64, 0x5afa00, 0x5afa04, 0xd40940, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x242b5f0 (offset_to_top -192, 4 slots): 0xd40b8c, 0xd40b94, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorAgeValidationSpinner : public AdaptorSyncSpinner {
public:
    // vtable[0] @ 0xd40404 (104 bytes, 26 instructions)
    // strings: ["AdaptorAgeValidationSpinner"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584390));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2584390) = call_1_1;
            auto call_1_2 = sub_ce8e18();
            call_1_1->vfunc_8("AdaptorAgeValidationSpinner", call_1_2, g_data_0xd4046c);
            sub_d404d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584390));
        }
        return x0;
        // 0xd40404..0xd4046c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd405b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd405b0..0xd405b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd40b38 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorSyncSpinner_vfunc_2_0xce923c(this);
        return operator_delete@plt(this);
        // 0xd40b38..0xd40b5c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xd4073c (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        AdaptorSyncSpinner_vfunc_33_0xce9394(this);
        auto call_0_2 = sub_1680390();
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_1683f70();
            auto vcall_1_2 = call_1_1->vfunc_7();
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) == 0) {
                return x0;
            }
            auto call_2_1 = sub_1683f70();
            auto vcall_2_2 = call_2_1->vfunc_6();
            auto vcall_2_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xd40398);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_2_3));
            x22 = (int64_t)(((int32_t)(vcall_2_2)));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_2_3) + 0x8));
            if (x21 == x23) goto loc_d40844;
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            goto loc_d40840;
        }
        auto vcall_6_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xd40398);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_6_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_6_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(0);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            loc_d40840:
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        loc_d40844:
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        return this->vfunc_101() /* AdaptorSyncSpinner::vfunc_101 */;
        // 0xd4073c..0xd4088c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xd4088c (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xd40398);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(0);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        return this->vfunc_101() /* AdaptorSyncSpinner::vfunc_101 */;
        // 0xd4088c..0xd40940: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[104] @ 0xd409e8 (336 bytes, 84 instructions)
    // strings: ["$SYNCSTATETEXT","[AWAITING_AGE_VERIFICATION]"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        std::string sso_8 = "$SYNCSTATETEXT";
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = (sret_x8 + 0x8);
        auto call_0_1 = sub_5dc6b8(sret_x8, &local_20, &sso_8);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_8 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_20;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(sret_x8)));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                *(int64_t*)(sret_x8) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(sret_x8) + 0x8));
            *(int64_t*)((char*)(sret_x8) + 0x10) = (*(int64_t*)((char*)(sret_x8) + 0x10) + 1);
        }
        auto call_5_1 = sub_5afa28((x20 + 56), "[AWAITING_AGE_VERIFICATION]", 27);
        x0 = (int64_t)(call_5_1);
        if (((local_8) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xd409e8..0xd40b38: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xce8e18 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce8e18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583070));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583070) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorSyncSpinner", call_1_2, g_data_0xce8ee8);
            sub_ce8f74();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583070));
        }
        return x0;
        // 0xce8e18..0xce8e80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce8f74 (200 bytes, 50 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce8f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorSyncSpinner";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xce9044, 288, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xce8f74..0xce903c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd404d0 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d404d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("AdaptorAgeValidationSpinner") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorAgeValidationSpinner");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xd405b8, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd404d0..0xd405b0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x167f5b4 (88 bytes, 22 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167f5b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5040));
        if (x8 == 0) {
            operator_new@plt(72);
            sub_167f664();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5040));
        }
        return ((x8 == 0) ? 0 : (x8 - 8));
        // 0x167f5b4..0x167f60c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1680390 (88 bytes, 22 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1680390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        EA_Nimble_Base_Network_getComponent@plt(/* sret_x8= */ sp);
        auto call_0_2 = EA_Nimble_Base_Network_getNetworkStatus@plt(sp);
        x0 = (int64_t)((((int32_t)(call_0_2)) == 3));
        return x0;
        // 0x1680390..0x16803e8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1683ce0 (80 bytes, 20 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1683ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a5090));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(120);
            sub_1683124();
            *(int64_t*)(&g_data_0x25a5090) = call_1_1;
            x19 = (int64_t)(call_1_1);
        }
        return x19;
        // 0x1683ce0..0x1683d30: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1683f70 (88 bytes, 22 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1683f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5098));
        if (x8 == 0) {
            operator_new@plt(240);
            sub_1684020();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5098));
        }
        return ((x8 == 0) ? 0 : (x8 - 8));
        // 0x1683f70..0x1683fc8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1684020 (1544 bytes, 386 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1684020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_NimbleAgeVerificationService), 1, (&vtable_Sexy_NimbleAgeVerificationService + 152));
        *(int64_t*)(&g_data_0x25a5098) = (arg0 + 8);
        *(__int128*)(arg0) = fv0_1;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = &vtable_Sexy_Event1_int;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = &vtable_Sexy_Event1_bool;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(uint16_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(__int128*)(&local_68) = simd_insert_u64(0.0, 0, g_data_0x1684628);
        EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_38, &local_60);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_0_3 = operator_new@plt(48);
        local_70 = (int64_t)(call_0_3);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_0_3) + 0x1b) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x1b);
        *(__int128*)(call_0_3) = *(__int128*)("nimble.notification.ageCompliance.dobUpdate");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x10);
        local_10 = (int64_t)(local_38);
        *(uint8_t*)((char*)(call_0_3) + 0x2b) = 0;
        x8 = (int64_t)(local_40);
        x20 = (int64_t)((arg0 + 16));
        x21 = (int64_t)((arg0 + 64));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(__int128*)(&local_20) = *(__int128*)(&local_48);
        EA_Nimble_Base_NotificationCenter_registerListener@plt(&local_60, &local_10);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_16842ac;
        }
        if (((local_60) & 1) != 0) {
            loc_168418c: // loop header
            operator_delete@plt(local_70);
        }
        loc_1684194: // loop header
        auto call_9_1 = sub_167f5b4();
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x16848f4);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        call_9_1->vfunc_2(&local_c8);
        auto call_9_3 = sub_1683ce0();
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1684914);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        call_9_3->vfunc_6(&local_98);
        auto v9_5 = &vtable_std_function_func_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_std_allocator_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_void_bool_EA_Nimble_Base_NimbleCppError_const;
        local_60 = (int64_t)((v9_5 + 16));
        local_68 = (int64_t)(arg0);
        local_80 = (int64_t)(&local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != x0) {
            if (x0 == 0) goto loc_1684278;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1684274;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1684274:
        ((auto(*)(...))(x8))(x0);
        loc_1684278:
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x8 = (int64_t)(local_80);
        if (x8 != 0) {
            if (&local_60 == x8) goto loc_16842d0;
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
            local_80 = 0;
            x0 = 0;
            goto loc_16842ec;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x0 = 0;
        loc_16842ec:
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_1684314;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1684310;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1684310:
        ((auto(*)(...))(x8))(x0);
        loc_1684314:
        auto v26_1 = &vtable_std_function_func_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_1_std_allocator_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_1_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const;
        local_60 = (int64_t)((v26_1 + 16));
        local_68 = (int64_t)(arg0);
        local_80 = (int64_t)(&local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x21 != x0) {
            if (x0 == 0) goto loc_1684354;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1684350;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1684350:
        ((auto(*)(...))(x8))(x0);
        loc_1684354:
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        x8 = (int64_t)(local_80);
        if (x8 != 0) {
            if (&local_60 == x8) goto loc_1684388;
            *(int64_t*)((char*)(arg0) + 0x60) = x8;
            local_80 = 0;
            x0 = 0;
            goto loc_16843a4;
        }
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        x0 = 0;
        loc_16843a4:
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_16843cc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_16843c8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_16843c8:
        ((auto(*)(...))(x8))(x0);
        loc_16843cc:
        auto vcall_41_1 = arg0->vfunc_10();
        x0 = (int64_t)(vcall_41_1);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_43_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_43_1 - 1);
                x9 = (int64_t)(excl_43_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                auto call_45_2 = std_shared_weak_count_release_weak@plt(arg0);
                x0 = (int64_t)(call_45_2);
            }
        }
        return x0;
        loc_16842ac:
        x22->vfunc_2();
        std_shared_weak_count_release_weak@plt(x22);
        if (((local_60) & 1) != 0) goto loc_168418c;
        goto loc_1684194;
        loc_16842d0:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        x8->vfunc_3(x20);
        x0 = (int64_t)(local_80);
        goto loc_16842ec;
        loc_1684388:
        *(int64_t*)((char*)(arg0) + 0x60) = x21;
        x8->vfunc_3(x21);
        x0 = (int64_t)(local_80);
        goto loc_16843a4;
        // 0x1684020..0x1684628: 386 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 94 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (107 slots of 0x242b230) ---
    //   [0] 0xd40404  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd405b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xce923c  inherited, implemented by AdaptorSyncSpinner; introduced by Sexy::RtObject
    //   [3] 0xd40b38  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0xd4073c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5dc6a8  inherited, implemented by AdaptorSyncSpinner; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0xd4088c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xce961c  inherited, implemented by AdaptorSyncSpinner; introduced by HotUIAdaptor
    //   [99] 0xce9770  inherited, implemented by AdaptorSyncSpinner; introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0xce95b0  inherited, implemented by AdaptorSyncSpinner; introduced by AdaptorSyncSpinner
    //   [102] 0xce95ec  inherited, implemented by AdaptorSyncSpinner; introduced by AdaptorSyncSpinner
    //   [103] 0xce95f0  inherited, implemented by AdaptorSyncSpinner; introduced by AdaptorSyncSpinner
    //   [104] 0xd409e8  own implementation (rendered above); introduced by AdaptorSyncSpinner
    //   [105] 0xce9608  inherited, implemented by AdaptorSyncSpinner; introduced by AdaptorSyncSpinner
    //   [106] 0xce9614  inherited, implemented by AdaptorSyncSpinner; introduced by AdaptorSyncSpinner
};
