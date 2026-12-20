// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorZenGardenHUD | VTable: 0x23984d0 (101 virtual slots) | type_info 0x2398880
// C++ name: AdaptorZenGardenHUD
// Inheritance (RTTI primary bases): AdaptorZenGardenHUD -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2398808 (offset_to_top -184, 9 slots): 0x779d84, 0x779db8, 0x77a148, 0x5afa04, 0x77a290, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2398860 (offset_to_top -192, 4 slots): 0x779d8c, 0x779de0, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorZenGardenHUD : public HotUIAdaptor {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_e8; // +0xe8

    // vtable[0] @ 0x779924 (104 bytes, 26 instructions)
    // strings: ["AdaptorZenGardenHUD"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fea0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256fea0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorZenGardenHUD", call_1_2, g_data_0x77998c);
            sub_7799f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fea0));
        }
        return x0;
        // 0x779924..0x77998c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x779ab8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x779ab8..0x779ac0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x779d80 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x779d80..0x779d84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x779d94 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x779d94..0x779db8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x77a298 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_cae438(*(int64_t*)(0x2574520), 5, 5);
        return 1;
        // 0x77a298..0x77a2c4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x77a02c (284 bytes, 71 instructions)
    // strings: ["Play_UI_ZG_Game_Shovel_On"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            if (((int32_t)x19) != 1) {
                loc_77a10c:
                return x0;
            }
            loc_77a054: // loop header
            sub_692c84(x0, 2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_3_1 = operator_new@plt(72);
                memset@plt(call_3_1, 0, 72);
                *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                *(int64_t*)((call_3_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x20) + 0x180) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                auto call_3_3 = operator_new@plt(16);
                *(int32_t*)(call_3_3) = 0;
                *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
            }
            return sub_a38d18(x8, "Play_UI_ZG_Game_Shovel_On", 0);
        }
        operator_new@plt(32);
        sub_692c28();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        if (((int32_t)x19) == 1) goto loc_77a054;
        goto loc_77a10c;
        // 0x77a02c..0x77a148: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[94] @ 0x77a14c (324 bytes, 81 instructions)
    // strings: ["Play_UI_Menu_Leave_Release"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x8 != 0) {
            if (((int32_t)x20) == 1) goto loc_77a244;
            loc_77a178: // loop header
            if (((int32_t)x20) != 0) {
                return x0;
            }
            sub_692e70(x8);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_4_1 = operator_new@plt(72);
                memset@plt(call_4_1, 0, 72);
                *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                *(int64_t*)((call_4_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                auto call_4_3 = operator_new@plt(16);
                *(int32_t*)(call_4_3) = 0;
                *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Menu_Leave_Release", 0);
            return this->vfunc_41() /* AdaptorZenGardenHUD::vfunc_41 */;
        }
        operator_new@plt(32);
        auto call_6_2 = sub_692c28();
        x0 = (int64_t)(call_6_2);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        if (((int32_t)x20) != 1) goto loc_77a178;
        loc_77a244:
        return sub_692cf4(x8, 2);
        // 0x77a14c..0x77a290: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[98] @ 0x77a504 (292 bytes, 73 instructions)
    // strings: ["ZenGardenHUD"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0;
        local_28 = 0;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_d1b8a0(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_8 = "ZenGardenHUD";
        auto call_2_1 = sub_d1c45c(x0, &sso_8, &local_20);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x77a504..0x77a628: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x77a2c4 (208 bytes, 52 instructions)
    // strings: ["ButtonGardeningGlove"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "ButtonGardeningGlove";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_1);
        sub_a3b324(x20, 1, (this + 184));
        auto call_2_2 = sub_77a394(this);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x77a2c4..0x77a394: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x692c28 (36 bytes, 9 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256cbb8) = arg0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_ZenGardenInputManager;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x692c28..0x692c4c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692c84 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) == ((int32_t)(x1))) {
            if (((int32_t)x8) != 1) goto loc_692cbc;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            goto loc_692cc0;
        }
        if (((int32_t)x8) == 1) {
            *(int64_t*)((char*)(x0) + 0x10) = 0;
        }
        *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x1);
        loc_692cc4:
        sub_692d54();
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x692c24);
        loc_692cbc:
        if (((int32_t)x1) != 0) {
            loc_692cc0:
            *(int32_t*)((char*)(x0) + 0x8) = 0;
            goto loc_692cc4;
        }
        return x0;
        // 0x692c84..0x692cec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x692cf4 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) == 1) {
            *(int64_t*)((char*)(x0) + 0x10) = 0;
        }
        if (((int32_t)x8) == ((int32_t)x1)) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x1);
        sub_692d54(x0);
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x692c24);
        // 0x692cf4..0x692d3c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x692d54 (284 bytes, 71 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 2) {
            if (((int32_t)x8) != 3) goto loc_692e24;
            auto call_2_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_2_1);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
            *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("POPANIM_ZEN_GARDEN_CURSORS_BEE_CURSOR") + 0x1d);
            *(__int128*)(call_2_1) = *(__int128*)("POPANIM_ZEN_GARDEN_CURSORS_BEE_CURSOR");
            *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_CURSORS_BEE_CURSOR") + 0x10);
            *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
            auto call_2_2 = sub_711280(*(int64_t*)((char*)(x0) + 0x18), sp);
            x0 = (int64_t)(call_2_2);
            goto loc_692e10;
        }
        auto call_3_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_3_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_3_1) + 0x19) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_CURSORS_REMOVAL_CURSOR") + 0x19);
        *(__int128*)(call_3_1) = *(__int128*)("POPANIM_ZEN_GARDEN_CURSORS_REMOVAL_CURSOR");
        *(__int128*)((char*)(call_3_1) + 0x10) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_CURSORS_REMOVAL_CURSOR") + 0x10);
        *(uint8_t*)((char*)(call_3_1) + 0x29) = 0;
        auto call_3_2 = sub_711280(*(int64_t*)((char*)(x0) + 0x18), sp);
        x0 = (int64_t)(call_3_2);
        loc_692e10:
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        loc_692e2c:
        return x0;
        loc_692e24:
        auto call_6_1 = sub_711288(*(int64_t*)((char*)(x0) + 0x18));
        x0 = (int64_t)(call_6_1);
        goto loc_692e2c;
        // 0x692d54..0x692e70: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x692e70 (68 bytes, 17 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 0) {
            if (((int32_t)x8) == 1) {
                *(int64_t*)((char*)(x0) + 0x10) = 0;
            }
            *(int32_t*)((char*)(x0) + 0x8) = 0;
            sub_692d54(x0);
            return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x692c24);
        }
        return x0;
        // 0x692e70..0x692eb4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x692eb4 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0);
        // 0x692eb4..0x692ec4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692ed4 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 2);
        // 0x692ed4..0x692ee4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x70e90c (532 bytes, 133 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70e90c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x21 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_5();
        auto call_2_2 = sub_7110a4(x21, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        auto v2_5 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x30);
        double fv2_6 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)(&local_54) = fv2_6;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x40);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x60);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_b0 = 0;
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(((char*)(&local_8) + 152));
        x8 = (int64_t)(*(int64_t*)(call_2_2));
        x9 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x20)) * 176)));
            x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x20)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_70eb00;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_70ea94;
                goto loc_70eaa4;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_70ea94:
            memcpy@plt(x22, x21, x20);
            loc_70eaa4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_11_1 = sub_711134((arg0 + 216), &local_8);
        x0 = (int64_t)(call_11_1);
        if (((local_a0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_70eb00:
        throw_length_error_0x5ac64c();
        // 0x70e90c..0x70eb20: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x711280 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_608df4((arg0 + 472));
        // 0x711280..0x711288: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711288 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_608e58((arg0 + 472));
        // 0x711288..0x711290: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711e90 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_70e90c(arg0, 3);
        // 0x711e90..0x711e98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7799f0 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7799f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorZenGardenHUD";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x779ac0, 280, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7799f0..0x779ab8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x77a394 (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_77a394(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        x20 = (int64_t)(this);
        if (x19 == 0) {
            operator_new@plt(32);
            sub_692c28();
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 40;
        local_21 = 0x65766f6c;
        *(__int128*)(&local_0) = *(__int128*)("ButtonGardeningGlove");
        std::string sso_10 = "ButtonGardeningGlove";
        auto call_2_1 = sub_125bf1c(this->ptr_e8, &sso_10);
        x21 = (int64_t)(call_2_1);
        auto call_4_1 = sub_692ed4(x19);
        sub_8f61a8(x21, (((int32_t)(call_4_1)) & 1));
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 40;
        local_21 = 0x65766f6c;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        auto call_4_3 = sub_125bf1c(this->ptr_e8, &local_10);
        x20 = (int64_t)(call_4_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_6_1 = sub_692eb4(x19);
        auto vcall_6_2 = x20->vfunc_18((((int32_t)((~((int32_t)(call_6_1))))) & 1));
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x77a394..0x77a504: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8f61a8 (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f61a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12bcfc4(*(int64_t*)((char*)(arg0) + 0x248), (((int32_t)(arg1)) & 1));
        // 0x8f61a8..0x8f61b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcad11c (752 bytes, 188 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cad11c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        *(int32_t*)((char*)(arg0) + 0x13d0) = ((int32_t)(arg3));
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("ShowWorldMapInterstitials") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("ShowWorldMapInterstitials");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, &local_30);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 0;
        local_28 = 0;
        local_18 = 10;
        sub_1430728(&local_18, /* sret_x8= */ &local_30);
        x24 = (int64_t)(local_30);
        if (((local_50) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_cad260;
            loc_cad1f4: // loop header
            if (((local_18) & 1) != 0) {
                loc_cad1fc: // loop header
                operator_delete@plt(local_28);
            }
            loc_cad204: // loop header
            local_0 = 0;
            local_10 = 0;
            local_0 = 10;
            sub_1431320(sp, /* sret_x8= */ &local_30);
            x25 = (int64_t)(local_30);
            if (((local_38) & 1) != 0) goto loc_cad274;
            if (((local_0) & 1) != 0) goto loc_cad284;
            loc_cad248: // loop header
            if ((((int32_t)x22) & 1) != 0) goto loc_cad290;
            goto loc_cad340;
        }
        operator_delete@plt(local_60);
        if (((local_38) & 1) == 0) goto loc_cad1f4;
        loc_cad260:
        operator_delete@plt(local_48);
        if (((local_18) & 1) != 0) goto loc_cad1fc;
        goto loc_cad204;
        loc_cad274:
        operator_delete@plt(local_48);
        if (((local_0) & 1) == 0) goto loc_cad248;
        loc_cad284:
        operator_delete@plt(local_10);
        if ((((int32_t)x22) & 1) != 0) {
            loc_cad290:
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            x22 = 0x2593760;
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
                loc_cad2a8: // loop header
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_17_1 = operator_new@plt(64);
                    *(int64_t*)(call_17_1) = &vtable_CheatManager;
                    *(int64_t*)((call_17_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
                    *(int64_t*)((call_17_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x26) + 0xd0) = call_17_1;
                    *(int32_t*)((char*)(call_17_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x20) = (call_17_1 + 0x28);
                    *(uint8_t*)((char*)(call_17_1) + 0x3c) = 0;
                }
                if ((((int32_t)((((int32_t)((((int32_t)x25) | ((int32_t)x24)))) | ((int32_t)(*(uint8_t*)((char*)(arg0) + 5063)))))) & 255) != 0) goto loc_cad340;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9b0));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) goto loc_cad388;
                loc_cad320: // loop header
                goto loc_cad3a4;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_22_1 = x0->vfunc_3();
                if (((vcall_22_1) & 1) != 0) goto loc_cad2a8;
            }
        }
        loc_cad340:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        loc_cad358: // loop header
        auto call_24_1 = sub_665140();
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_cad388:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
        if (x0 != 0) {
            auto vcall_27_1 = x0->vfunc_3();
            if (((vcall_27_1) & 1) != 0) goto loc_cad320;
        }
        loc_cad3a4:
        *(int32_t*)((char*)(arg0) + 0x12d0) = 11;
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        goto loc_cad358;
        // 0xcad11c..0xcad40c: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // helper @ 0xcae438 (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_711e90(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xae8));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12bc));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 17)))) <= (uint64_t)(1)) {
            *(int32_t*)((char*)(arg0) + 0x12bc) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x12d0)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12d0));
        }
        if (((int32_t)x8) != -1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((arg0 + 4824)))) & 1) == 0) ? (arg0 + 4825) : *(int64_t*)((char*)(arg0) + 0x12e8));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((arg0 + 4824)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 4824))) >> 1) : *(int64_t*)((char*)(arg0) + 0x12e0));
            sub_5afa28((arg0 + 4936), v3_1, v3_2);
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
            sub_665140(*(int64_t*)((char*)(arg0) + 0x8), *(int32_t*)((char*)(arg0) + 0x12bc), ((int32_t)x20), ((int32_t)x19));
            *(int32_t*)((char*)(arg0) + 0x12bc) = -1;
            auto call_3_5 = sub_5afa28((arg0 + 4824), g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_3_5);
        } else {
            auto call_4_1 = operator_new@plt(64);
            local_10 = (int64_t)(call_4_1);
            *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1ba5f10: i32x4={65, 0, 57, 0} */;
            *(__int128*)((char*)(call_4_1) + 0x29) = *(__int128*)((char*)("[#43966] GameStateMgr::ExitZenGarden - Showing world map.") + 0x29);
            *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("[#43966] GameStateMgr::ExitZenGarden - Showing world map.") + 0x10);
            *(__int128*)((char*)(call_4_1) + 0x20) = *(__int128*)((char*)("[#43966] GameStateMgr::ExitZenGarden - Showing world map.") + 0x20);
            *(__int128*)(call_4_1) = *(__int128*)("[#43966] GameStateMgr::ExitZenGarden - Showing world map.");
            *(uint8_t*)((char*)(call_4_1) + 0x39) = 0;
            sub_1687d10(sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_6_1 = sub_cad11c(arg0, ((int32_t)x20), ((int32_t)x19), 0);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xcae438..0xcae5c4: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x12bcfc4 (132 bytes, 33 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bcfc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) == 1) {
            if ((((int32_t)x1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1b8));
                x9 = (int64_t)((*(int64_t*)((char*)(x0) + 0x1c0) - *(int64_t*)((char*)(x0) + 0x1b8)));
                if ((*(int64_t*)((char*)(x0) + 0x1c0) - x8) != 0) {
                    int64_t prev_x9_3 = x9;
                    x9 = (int64_t)(((int64_t)(x9) >> 3));
                    x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_3) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_3) >> 3) : (0 + 1)));
                    if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(2)) {
                        x10 = 0;
                    } else {
                        x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                        x12 = (int64_t)((x8 + 8));
                        x13 = (int64_t)((x11 & 0xfffffffffffffffe));
                        do {
                            *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x1a0) = 0;
                            *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x1a0) = 0;
                            x12 = (int64_t)((x12 + 16));
                            x13 = (int64_t)((x13 - 2));
                        } while (x13 != 0);
                        if (x11 == x10) {
                            loc_12bd044:
                            return x0;
                        }
                    }
                    do {
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x1a0) = 0;
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x9) > (uint64_t)(x10));
                }
            }
        }
        goto loc_12bd044;
        // 0x12bcfc4..0x12bd048: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1430728 (3064 bytes, 766 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1430728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_91 = 0, local_95 = 0, local_97 = 0, local_98 = 0, local_a0 = 0;
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        local_58 = 0;
        local_80 = 0;
        local_88 = 0;
        local_70 = 0;
        local_78 = 0;
        local_60 = 0;
        local_68 = 0;
        local_50 = (int64_t)((sret_x8 + 0x8));
        *(int64_t*)((char*)(sret_x8) + 0x28) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x30) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(arg0);
        x25 = (int64_t)(__tp_idr_el0());
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x22 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d957c0(call_3_1, arg0);
            local_40 = (int64_t)(call_3_2);
            local_48 = (int64_t)((sret_x8 + 32));
            local_28 = (int64_t)(((char*)(&local_58) + 8));
            local_30 = (int64_t)(((char*)(&local_58) + 32));
            local_38 = (int64_t)((&local_90 | 1));
            local_18 = (int64_t)(((char*)(&local_58) + 33));
            local_20 = (int64_t)(((char*)(((char*)(&local_58) + 8)) + 1));
            x20 = 0xaaaaaaaaaaaaaaab;
            x23 = (int64_t)(call_3_1);
            x25 = 0;
            loc_1430824:
            auto call_5_1 = sub_d95300(x23);
            x0 = (int64_t)(call_5_1);
            if (((int32_t)x25) < ((int32_t)(x0))) {
                auto call_6_1 = sub_d95310(x23, ((int32_t)x25));
                x21 = (int64_t)(call_6_1);
                x26 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x20));
                if (*(int64_t*)((char*)(x21) + 0x28) != *(int64_t*)((char*)(x21) + 0x20)) {
                    x27 = 0;
                    x28 = 0;
                    do {
                        auto call_8_1 = sub_142ad10((x26 + x27), x22);
                        x0 = (int64_t)(call_8_1);
                        if (((int32_t)(x0)) >= 3) {
                            x8 = (int64_t)(*(uint8_t*)((char*)((x26 + x27)) + 0xe8));
                            x24 = (int64_t)((x26 + x27));
                            if (((x8) & 1) != 0) goto loc_14308bc;
                            if (((uint64_t)(x8) >> 1) == 0) goto loc_1430b08;
                            loc_1430880: // loop header
                            if ((((int32_t)x8) & 1) != 0) goto loc_14308c8;
                            goto loc_14308d0;
                        }
                        if (((int32_t)x0) == 2) {
                            x8 = (int64_t)(*(uint8_t*)((char*)((x26 + x27)) + 0xd0));
                            x24 = (int64_t)((x26 + x27));
                            if (((x8) & 1) == 0) {
                                if (((uint64_t)(x8) >> 1) == 0) goto loc_1430b08;
                                loc_14308ac: // loop header
                                if ((((int32_t)x8) & 1) != 0) goto loc_1430980;
                                goto loc_1430988;
                            }
                            if (*(int64_t*)((char*)(x24) + 0xd8) != 0) goto loc_14308ac;
                        }
                        loc_1430b08:
                        x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                        x27 = (int64_t)((x27 + 384));
                        x28 = (int64_t)((x28 + 1));
                    } while ((uint64_t)(x28) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x28) - x26)) >> 7) * x20)));
                }
                x8 = (int64_t)(local_58);
                if (((int32_t)(x8)) == 0) goto loc_1430820;
                *(uint8_t*)(sret_x8) = ((int32_t)x8);
                if (&local_58 == sret_x8) goto loc_1430820;
                sub_5afa28(local_50, ((((local_60) & 1) == 0) ? local_20 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
                sub_5afa28(local_48, ((((local_78) & 1) == 0) ? local_18 : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
                goto loc_1430820;
            }
            if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                auto call_49_1 = sub_141cb38();
                if (((call_49_1) & 1) == 0) {
                    auto call_50_1 = sub_75c2b8();
                    auto call_50_2 = operator_new@plt(32);
                    local_a0 = (int64_t)(call_50_2);
                    *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                    *(__int128*)((char*)(call_50_2) + 0x9) = *(__int128*)((char*)("ShowWorldMapQuestTutorial") + 0x9);
                    *(__int128*)(call_50_2) = *(__int128*)("ShowWorldMapQuestTutorial");
                    *(uint8_t*)((char*)(call_50_2) + 0x19) = 0;
                    auto call_50_3 = sub_75c7c0(call_50_1, &local_90);
                    x21 = (int64_t)(((int32_t)(call_50_3)));
                    if (((local_90) & 1) != 0) {
                        operator_delete@plt(local_a0);
                    }
                    if ((((int32_t)x21) & 1) == 0) goto loc_1430d60;
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                if (x0 == 0) {
                    auto call_54_1 = operator_new@plt(232);
                    sub_9ea554(call_54_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                }
                auto vcall_55_1 = x0->vfunc_3();
                auto call_55_2 = sub_1245b9c(vcall_55_1, 17);
                x21 = (int64_t)(vcall_55_1);
                if (((call_55_2) & 1) != 0) {
                    x22 = 0;
                } else {
                    auto call_57_1 = sub_d6fb2c(0);
                    x22 = (int64_t)(((int32_t)(call_57_1)));
                }
                auto call_58_1 = sub_1245b9c(x21, 17);
                if (((call_58_1) & 1) != 0) {
                    auto call_59_1 = sub_1245b9c(x21, 18);
                    if (((call_59_1) & 1) == 0) goto loc_1430c80;
                }
                x23 = 0;
                loc_1430c88:
                local_98 = 0;
                local_a0 = 0;
                local_90 = 12;
                local_95 = 13940;
                local_91 = 0x70796765;
                local_97 = 0;
                auto call_62_1 = sub_1241534(x21, &local_90);
                x24 = (int64_t)(((int32_t)(call_62_1)));
                if (((local_90) & 1) != 0) {
                    operator_delete@plt(local_a0);
                }
                if ((((int32_t)x23) & 1) != 0) {
                    std::string sso_90 = "nar_quest_intro";
                    sub_1245f5c(x21, &sso_90);
                    sub_1245a78(x21, 17);
                }
                if ((((int32_t)((((int32_t)((((int32_t)x22) | ((int32_t)x23)))) & ((int32_t)x24)))) & 1) != 0) {
                    *(uint8_t*)(sret_x8) = 1;
                    sub_5afa28(local_50, "QUEST_INTRO", 11);
                    auto call_69_2 = sub_5afa28(local_48, "nar_quest_intro", 15);
                    x0 = (int64_t)(call_69_2);
                } else {
                    loc_1430d60:
                    auto call_70_1 = sub_141cb38();
                    if (((call_70_1) & 1) == 0) {
                        auto call_71_1 = sub_75c2b8();
                        auto call_71_2 = operator_new@plt(32);
                        local_a0 = (int64_t)(call_71_2);
                        *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                        *(__int128*)((char*)(call_71_2) + 0x9) = *(__int128*)((char*)("ShowWorldMapQuestTutorial") + 0x9);
                        *(__int128*)(call_71_2) = *(__int128*)("ShowWorldMapQuestTutorial");
                        *(uint8_t*)((char*)(call_71_2) + 0x19) = 0;
                        auto call_71_3 = sub_75c7c0(call_71_1, &local_90);
                        x0 = (int64_t)(call_71_3);
                        x21 = (int64_t)(((int32_t)(call_71_3)));
                        if (((local_90) & 1) != 0) {
                            auto call_72_1 = operator_delete@plt(local_a0);
                            x0 = (int64_t)(call_72_1);
                        }
                        if ((((int32_t)x21) & 1) == 0) goto loc_1430edc;
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                    if (x0 == 0) {
                        auto call_75_1 = operator_new@plt(232);
                        sub_9ea554(call_75_1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                    }
                    auto vcall_76_1 = x0->vfunc_3();
                    auto call_76_2 = sub_1245b9c(vcall_76_1, 17);
                    x21 = (int64_t)(vcall_76_1);
                    if (((call_76_2) & 1) != 0) {
                        auto call_77_1 = sub_1245b9c(x21, 19);
                        if (((call_77_1) & 1) == 0) goto loc_1430e20;
                    }
                    x22 = 0;
                    loc_1430e28:
                    auto call_80_1 = sub_1245b9c(x21, 19);
                    x0 = (int64_t)(call_80_1);
                    if (((x0) & 1) != 0) {
                        auto call_81_1 = sub_1245b9c(x21, 18);
                        x0 = (int64_t)(call_81_1);
                        if (((x0) & 1) == 0) {
                            auto call_82_1 = sub_147d6e4();
                            x0 = (int64_t)(call_82_1);
                            if (((x0) & 1) != 0) {
                                sso_90 = "nar_elder_quest_intro";
                                sub_1245f5c(x21, &sso_90);
                                sub_1245a78(x21, 19);
                                goto loc_1430eac;
                            }
                        }
                    }
                    if ((((int32_t)x22) & 1) != 0) {
                        loc_1430eac:
                        *(uint8_t*)(sret_x8) = 1;
                        sub_5afa28(local_50, "ELDER_QUEST_INTRO", 17);
                        auto call_87_2 = sub_5afa28(local_48, "nar_elder_quest_intro", 21);
                        x0 = (int64_t)(call_87_2);
                    }
                }
                loc_1430edc:
                if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                    auto call_89_1 = sub_8a5018();
                    if (((call_89_1) & 1) != 0) {
                        *(uint8_t*)(sret_x8) = 1;
                        sub_5afa28(local_50, "ALMANAC_INTRO", 13);
                        auto call_90_2 = sub_5afa28(local_48, "nar_almanac_intro", 17);
                        x0 = (int64_t)(call_90_2);
                    } else {
                        auto call_91_1 = sub_8a50b8();
                        if (((call_91_1) & 1) != 0) {
                            *(uint8_t*)(sret_x8) = 1;
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                            if (x0 == 0) {
                                auto call_93_1 = operator_new@plt(232);
                                sub_9ea554(call_93_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                            }
                            auto vcall_94_1 = x0->vfunc_3();
                            auto call_94_2 = sub_1245b9c(vcall_94_1, 2);
                            if (((call_94_2) & 1) == 0) goto loc_1430fd0;
                            sub_5afa28(local_50, "ELDER_ALMANAC_INTRO", 19);
                            auto call_95_2 = sub_5afa28(local_48, "nar_elder_almanac_intro", 23);
                            x0 = (int64_t)(call_95_2);
                            goto loc_1430ff8;
                        }
                        auto call_96_1 = sub_8a51c8();
                        x0 = (int64_t)(call_96_1);
                        if (((x0) & 1) != 0) {
                            *(uint8_t*)(sret_x8) = 1;
                            sub_5afa28(local_50, "ELDER_ALMANAC_OUTRO", 19);
                            auto call_97_2 = sub_5afa28(local_48, "nar_elder_almanac_outro", 23);
                            x0 = (int64_t)(call_97_2);
                        }
                    }
                    loc_1430ff8:
                    if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                        if (x0 == 0) {
                            auto call_101_1 = operator_new@plt(232);
                            sub_9ea554(call_101_1);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                        }
                        auto vcall_102_1 = x0->vfunc_3();
                        auto call_102_2 = sub_147d6e4();
                        x21 = (int64_t)(vcall_102_1);
                        if (((call_102_2) & 1) != 0) {
                            auto call_103_1 = sub_ce4dc8();
                            if (((int32_t)(*(uint8_t*)((char*)(call_103_1) + 5063))) == 0) {
                                auto call_104_1 = sub_1245b9c(x21, 22);
                                if (((call_104_1) & 1) == 0) {
                                    local_98 = 0;
                                    local_a0 = 0;
                                    local_90 = 12;
                                    local_95 = 13684;
                                    local_91 = 0x70796765;
                                    local_97 = 0;
                                    auto call_105_1 = sub_1241550(x21, &local_90);
                                    x21 = (int64_t)(((int32_t)(call_105_1)));
                                    if (((local_90) & 1) != 0) {
                                        operator_delete@plt(local_a0);
                                    }
                                    if (((int32_t)x21) == 3) {
                                        *(uint8_t*)(sret_x8) = 1;
                                        sub_5afa28(local_50, "STORE_OPEN_PINATAS", 18);
                                        auto call_108_2 = sub_5afa28(local_48, "nar_elder_store_intro", 21);
                                        x0 = (int64_t)(call_108_2);
                                        goto loc_1431160;
                                    }
                                }
                            }
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                        if (x0 == 0) {
                            auto call_110_1 = operator_new@plt(232);
                            sub_9ea554(call_110_1);
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                        }
                        auto vcall_111_1 = x0->vfunc_3();
                        auto call_111_2 = sub_147d6e4();
                        x0 = (int64_t)(call_111_2);
                        x21 = (int64_t)(vcall_111_1);
                        if (((x0) & 1) != 0) {
                            auto call_112_1 = sub_1245b9c(x21, 22);
                            x0 = (int64_t)(call_112_1);
                            if (((x0) & 1) != 0) {
                                auto call_113_1 = sub_1245b9c(x21, 23);
                                x0 = (int64_t)(call_113_1);
                                if (((x0) & 1) == 0) {
                                    *(uint8_t*)(sret_x8) = 1;
                                    sub_5afa28(local_50, "STORE_MORE_GEMS", 15);
                                    auto call_114_2 = sub_5afa28(local_48, "nar_elder_store_outro", 21);
                                    x0 = (int64_t)(call_114_2);
                                }
                            }
                        }
                    }
                }
            }
            loc_1431160:
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_116_1 = operator_new@plt(64);
                *(int64_t*)((call_116_1 + 0x10)) = 0;
                *(int64_t*)(call_116_1) = &vtable_CheatManager;
                *(int64_t*)((char*)(call_116_1) + 0x8) = (call_116_1 + 0x10);
                *(int64_t*)((call_116_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_116_1;
                *(int64_t*)((char*)(call_116_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_116_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_116_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_116_1) + 0x20) = (call_116_1 + 0x28);
                *(uint8_t*)((char*)(call_116_1) + 0x3c) = 0;
                x0 = (int64_t)(call_116_1);
            }
            if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                auto call_118_1 = sub_a2e018();
                x0 = (int64_t)(call_118_1);
                if (((x0) & 1) != 0) {
                    *(uint8_t*)(sret_x8) = 1;
                    sub_5afa28(local_50, "MINIGAME_INTRO", 14);
                    auto call_119_2 = sub_5afa28(local_48, "nar_minigame_intro", 18);
                    x0 = (int64_t)(call_119_2);
                }
            }
        }
        if (((local_78) & 1) != 0) {
            auto call_121_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_121_1);
        }
        if (((local_60) & 1) != 0) {
            auto call_123_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_123_1);
        }
        return x0;
        loc_1430820: // loop header
        x25 = (int64_t)((((int32_t)x25) + 1));
        goto loc_1430824;
        loc_14308bc:
        if (*(int64_t*)((char*)(x24) + 0xf0) != 0) goto loc_1430880;
        goto loc_1430b08;
        loc_14308c8:
        loc_14308d0:
        sub_14d5764("nar_%s", /* sret_x8= */ &local_90);
        auto call_21_2 = sub_1246048(x22, &local_90);
        if (((call_21_2) & 1) == 0) {
            if (local_40 != x21) {
                *(uint8_t*)(sret_x8) = 1;
                if (((sret_x8 - x26) - 224) != x27) {
                    auto v24_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xe8))) & 1) == 0) ? ((x26 + x27) + 233) : *(int64_t*)((char*)((x26 + x27)) + 0xf8));
                    auto v24_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0xe8)) >> 1) : *(int64_t*)((char*)((x26 + x27)) + 0xf0));
                    sub_5afa28(local_50, v24_1, v24_2);
                }
                if (local_48 == &local_90) goto loc_1430af8;
                sub_5afa28(local_48, ((((local_90) & 1) == 0) ? local_38 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                goto loc_1430af8;
            }
            local_58 = 1;
            if (((char*)(((char*)(&local_58) - x26)) - 224) != x27) {
                auto v37_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xe8))) & 1) == 0) ? ((x26 + x27) + 233) : *(int64_t*)((char*)((x26 + x27)) + 0xf8));
                auto v37_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0xe8)) >> 1) : *(int64_t*)((char*)((x26 + x27)) + 0xf0));
                sub_5afa28(local_28, v37_1, v37_2);
            }
            sub_5afa28(local_30, ((((local_90) & 1) == 0) ? local_38 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
        }
        loc_1430af8:
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        goto loc_1430b08;
        loc_1430980:
        loc_1430988:
        sub_14d5764("nar_%s", /* sret_x8= */ &local_90);
        auto call_30_2 = sub_1246048(x22, &local_90);
        if (((call_30_2) & 1) == 0) {
            if (local_40 != x21) {
                *(uint8_t*)(sret_x8) = 1;
                if (((sret_x8 - x26) - 200) != x27) {
                    auto v33_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xd0))) & 1) == 0) ? ((x26 + x27) + 209) : *(int64_t*)((char*)((x26 + x27)) + 0xe0));
                    auto v33_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0xd0)) >> 1) : *(int64_t*)((char*)((x26 + x27)) + 0xd8));
                    sub_5afa28(local_50, v33_1, v33_2);
                }
                if (local_48 == &local_90) goto loc_1430af8;
                sub_5afa28(local_48, ((((local_90) & 1) == 0) ? local_38 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                goto loc_1430af8;
            }
            local_58 = 1;
            if (((char*)(((char*)(&local_58) - x26)) - 200) != x27) {
                auto v40_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xd0))) & 1) == 0) ? ((x26 + x27) + 209) : *(int64_t*)((char*)((x26 + x27)) + 0xe0));
                auto v40_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0xd0)) >> 1) : *(int64_t*)((char*)((x26 + x27)) + 0xd8));
                sub_5afa28(local_28, v40_1, v40_2);
            }
            sub_5afa28(local_30, ((((local_90) & 1) == 0) ? local_38 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
        }
        goto loc_1430af8;
        loc_1430c80:
        auto call_61_1 = sub_147d6e4();
        x23 = (int64_t)(((int32_t)(call_61_1)));
        goto loc_1430c88;
        loc_1430e20:
        auto call_79_1 = sub_147d6e4();
        x22 = (int64_t)(((int32_t)(call_79_1)));
        goto loc_1430e28;
        loc_1430fd0:
        sub_5afa28(local_50, "ALMANAC_INTRO", 13);
        auto call_98_2 = sub_5afa28(local_48, "nar_almanac_intro", 17);
        x0 = (int64_t)(call_98_2);
        goto loc_1430ff8;
        // 0x1430728..0x1431320: 766 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 160 basic blocks (18 unwind)
    }

    // helper @ 0x1431320 (1956 bytes, 489 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1431320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
        local_d0 = 0;
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_d8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(arg0);
        x23 = (int64_t)((sret_x8 + 0x8));
        x24 = (int64_t)(__tp_idr_el0());
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x22 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d957c0(call_3_1, arg0);
            local_38 = (int64_t)(call_3_2);
            local_70 = 0;
            local_60 = 0;
            x20 = (int64_t)(call_3_1);
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                local_70 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(arg0);
            } else {
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_14319e0;
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_60 = (int64_t)(((int32_t)((x25 << 1))));
                    x27 = (int64_t)((&local_60 | 1));
                    if (x25 != 0) goto loc_143143c;
                    goto loc_143144c;
                }
                auto call_9_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_60 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_9_1);
                loc_143143c:
                memcpy@plt(x27, x26, x25);
                loc_143144c:
                *(uint8_t*)((char*)(x27) + x25) = 0;
            }
            auto call_12_1 = sub_1430728(&local_60, /* sret_x8= */ &local_78);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_c0 = (int64_t)(local_90);
            *(__int128*)(&local_b0) = *(__int128*)(&local_80);
            x0 = (int64_t)(call_12_1);
            if (((local_98) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_a8);
                x0 = (int64_t)(call_13_1);
                if (((local_80) & 1) != 0) {
                    auto call_14_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_14_1);
                }
            }
            if (((local_60) & 1) != 0) {
                auto call_16_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_16_1);
            }
            x8 = (int64_t)(local_b0);
            x9 = (int64_t)((((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8) - 11));
            if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_b8) - 11)) <= (uint64_t)(8)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c42784) + (x9 << 2)) + g_data_0x1c42784)))))) { // jump table @ 0x1c42784
                    case 0: goto loc_14314d8;
                    case 1: case 3: case 5: goto loc_143161c;
                    case 2: goto loc_1431584;
                    case 4: goto loc_1431508;
                    case 6: goto loc_14315c4;
                    case 7: goto loc_14315f4;
                    case 8: goto loc_1431538;
                    default: goto loc_143161c;
                }
                loc_14314d8:
                auto call_19_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "QUEST_INTRO", 11);
                x0 = (int64_t)(call_19_1);
                if (((int32_t)(x0)) == 0) {
                    x8 = 17;
                    goto loc_1431790;
                }
            }
            loc_143161c:
            if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                local_18 = (int64_t)((sret_x8 - 24));
                local_8 = (int64_t)(((char*)(&local_d0) + 8));
                local_10 = (int64_t)(((char*)(&local_d0) - 24));
                x25 = 0xaaaaaaaaaaaaaaab;
                x26 = 0;
                loc_1431660:
                auto call_34_1 = sub_d95300(x20);
                x0 = (int64_t)(call_34_1);
                if (((int32_t)x26) >= ((int32_t)(x0))) goto loc_14317ec;
                auto call_35_1 = sub_d95310(x20, ((int32_t)x26));
                x23 = (int64_t)(*(int64_t*)((char*)(call_35_1) + 0x20));
                x27 = (int64_t)(call_35_1);
                if (*(int64_t*)((char*)(x27) + 0x28) == x23) goto loc_1431658;
                x20 = 0;
                x24 = 0;
                do {
                    auto call_37_1 = sub_142ad10((x23 + x24), x22);
                    x0 = (int64_t)(call_37_1);
                    if (((int32_t)(*(int32_t*)((char*)((x23 + x24)) + 0x100))) != 0) {
                        if (((int32_t)x0) >= ((int32_t)(*(int32_t*)((char*)((x23 + x24)) + 0x104)))) {
                            auto call_39_1 = sub_1245b9c(x22);
                            if (((call_39_1) & 1) == 0) {
                                if (local_38 != x27) {
                                    if ((local_18 - x23) == x24) goto loc_1431754;
                                    auto v42_1 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((x23 + x24) + 33) : *(int64_t*)((char*)((x23 + x24)) + 0x30));
                                    auto v42_2 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20)) >> 1) : *(int64_t*)((char*)((x23 + x24)) + 0x28));
                                    sub_5afa28(local_30, v42_1, v42_2);
                                    x8 = (int64_t)(sret_x8);
                                    goto loc_1431758;
                                }
                                if ((local_10 - x23) != x24) {
                                    auto v44_1 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((x23 + x24) + 33) : *(int64_t*)((char*)((x23 + x24)) + 0x30));
                                    auto v44_2 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20)) >> 1) : *(int64_t*)((char*)((x23 + x24)) + 0x28));
                                    sub_5afa28(local_8, v44_1, v44_2);
                                }
                                x8 = (int64_t)(&local_d0);
                                loc_1431758:
                                *(uint8_t*)(x8) = 1;
                            }
                        }
                    }
                    x20 = (int64_t)((x20 + 1));
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x20));
                    x24 = (int64_t)((x24 + 384));
                } while ((uint64_t)(x20) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x27) + 0x28) - x23)) >> 7) * x25)));
                goto loc_1431658;
            }
            loc_143179c: // loop header
            if (((local_b0) & 1) != 0) {
                loc_14317a4: // loop header
                auto call_54_1 = operator_delete@plt(local_c0);
                x0 = (int64_t)(call_54_1);
            }
        }
        loc_14317ac: // loop header
        if (((local_d8) & 1) != 0) {
            auto call_56_1 = operator_delete@plt(local_e8);
            x0 = (int64_t)(call_56_1);
        }
        return x0;
        loc_1431508:
        auto call_21_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "STORE_MORE_GEMS", 15);
        x0 = (int64_t)(call_21_1);
        if (((int32_t)(x0)) == 0) {
            x8 = 23;
            goto loc_1431790;
        }
        goto loc_143161c;
        loc_1431538:
        auto call_23_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "ELDER_ALMANAC_INTRO", 19);
        x0 = (int64_t)(call_23_1);
        x25 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0));
        if (((int32_t)(x0)) != 0) {
            auto call_24_1 = memcmp@plt(x25, "ELDER_ALMANAC_OUTRO", 19);
            x0 = (int64_t)(call_24_1);
            if (((int32_t)(x0)) == 0) {
                x8 = 21;
                goto loc_1431790;
            }
            goto loc_143161c;
        }
        x8 = 20;
        loc_1431790:
        *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)x8);
        *(uint8_t*)(sret_x8) = 1;
        goto loc_143179c;
        loc_1431584:
        auto call_26_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "ALMANAC_INTRO", 13);
        x0 = (int64_t)(call_26_1);
        if (((int32_t)(x0)) == 0) {
            auto call_27_1 = sub_147d6e4();
            x0 = (int64_t)(call_27_1);
            x8 = (int64_t)(((((call_27_1) & 1) != 0) ? 20 : 2));
            goto loc_1431790;
        }
        goto loc_143161c;
        loc_14315c4:
        auto call_28_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "ELDER_QUEST_INTRO", 17);
        x0 = (int64_t)(call_28_1);
        if (((int32_t)(x0)) == 0) {
            x8 = 19;
            goto loc_1431790;
        }
        goto loc_143161c;
        loc_14315f4:
        auto call_30_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "STORE_OPEN_PINATAS", 18);
        x0 = (int64_t)(call_30_1);
        if (((int32_t)(x0)) == 0) goto loc_143178c;
        goto loc_143161c;
        loc_1431658: // loop header
        x26 = (int64_t)((((int32_t)x26) + 1));
        goto loc_1431660;
        loc_1431754:
        x8 = (int64_t)(sret_x8);
        goto loc_1431758;
        loc_143178c:
        x8 = 22;
        goto loc_1431790;
        loc_14317ec:
        x8 = (int64_t)(local_d0);
        if (((int32_t)(x8)) != 0) {
            *(uint8_t*)(sret_x8) = ((int32_t)x8);
            if (&local_d0 != sret_x8) {
                auto call_61_1 = sub_5afa28(x23, ((((local_d8) & 1) != 0) ? local_e8 : (local_8 + 1)), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
                x0 = (int64_t)(call_61_1);
            }
            *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)(local_f0));
        }
        if (((int32_t)(*(uint8_t*)(sret_x8))) != 0) goto loc_143179c;
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x21);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14319e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_40 | 1));
                if (x22 != 0) goto loc_14318b0;
                goto loc_14318c0;
            }
            auto call_70_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_70_1);
            loc_14318b0:
            memcpy@plt(x23, x21, x22);
            loc_14318c0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        auto call_73_1 = sub_1430728(&local_40, /* sret_x8= */ &local_78);
        x0 = (int64_t)(call_73_1);
        x20 = (int64_t)(&local_78);
        x21 = (int64_t)((((int32_t)(local_80)) & 1));
        if (((x21 == 0) ? ((uint64_t)(local_80) >> 1) : local_88) == 14) {
            auto call_74_1 = memcmp@plt(((((int32_t)x21) != 0) ? local_90 : ((x20 + 8) + 1)), "MINIGAME_INTRO", 14);
            x0 = (int64_t)(call_74_1);
            x20 = (int64_t)((((int32_t)(call_74_1)) == 0));
            if (((local_98) & 1) != 0) {
                loc_1431928: // loop header
                auto call_75_1 = operator_delete@plt(local_a8);
                x0 = (int64_t)(call_75_1);
                x21 = (int64_t)((((int32_t)(local_80)) & 1));
            }
            loc_1431938: // loop header
            if (((int32_t)x21) != 0) {
                auto call_77_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_77_1);
            }
            if (((local_40) & 1) != 0) {
                auto call_79_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_79_1);
            }
            if (((int32_t)x20) == 0) goto loc_1431984;
            x8 = 16;
            loc_143195c: // loop header
            *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)x8);
            *(uint8_t*)(sret_x8) = 1;
            if (((local_b0) & 1) != 0) goto loc_14317a4;
            goto loc_14317ac;
        }
        x20 = 0;
        if (((local_98) & 1) == 0) goto loc_1431938;
        goto loc_1431928;
        loc_1431984:
        if (((int32_t)(*(uint8_t*)(sret_x8))) != 0) goto loc_143179c;
        auto call_87_1 = sub_690284();
        x0 = (int64_t)(call_87_1);
        if (((x0) & 1) != 0) {
            x8 = 13;
            goto loc_143195c;
        }
        auto call_89_1 = sub_6903fc();
        if (((call_89_1) & 1) != 0) {
            auto call_90_1 = sub_13ab944();
            if (((call_90_1) & 1) != 0) {
                auto call_91_1 = sub_13ab9b4();
                x0 = (int64_t)(call_91_1);
                if (((x0) & 1) == 0) goto loc_14319d4;
            }
        }
        auto call_92_1 = sub_6903fc();
        x0 = (int64_t)(call_92_1);
        if (((x0) & 1) == 0) goto loc_143179c;
        auto call_93_1 = sub_13ab998();
        x0 = (int64_t)(call_93_1);
        if (((x0) & 1) == 0) goto loc_143179c;
        auto call_94_1 = sub_13ab9d0();
        x0 = (int64_t)(call_94_1);
        if (((x0) & 1) != 0) goto loc_143179c;
        x8 = 14;
        goto loc_143195c;
        loc_14319d4:
        x8 = 15;
        goto loc_143195c;
        loc_14319e0:
        throw_length_error_0x5ac64c(&local_60);
        loc_14319e8:
        throw_length_error_0x5ac64c(&local_40);
        // 0x1431320..0x1431ac4: 489 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 125 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23984d0) ---
    //   [0] 0x779924  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x779ab8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x779d80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x779d94  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x77a298  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [93] 0x77a02c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [94] 0x77a14c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x77a504  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x77a2c4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
