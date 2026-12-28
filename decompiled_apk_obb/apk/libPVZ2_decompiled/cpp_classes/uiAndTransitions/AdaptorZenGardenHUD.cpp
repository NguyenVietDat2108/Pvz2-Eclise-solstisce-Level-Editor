// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorZenGardenHUD | VTable: 0x23984d0 (101 virtual slots) | type_info 0x2398880 | sizeof: 0x118 (280 bytes)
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fea0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorZenGardenHUD", call_1_2, &AdaptorZenGardenHUD_construct_0x77998c);
            AdaptorZenGardenHUD_registerClass_0x7799f0();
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
    // helper @ 0x608df4 (100 bytes, 25 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_a29334(arg0);
        auto call_0_2 = sub_a29c20(arg0, /* sret_x8= */ sp);
        *(uint16_t*)((char*)(arg0) + 0x68) = 0x100;
        *(__int128*)((char*)(arg0) + 0x6c) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x608df4..0x608e58: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x608e58 (8 bytes, 2 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint16_t*)((char*)(arg0) + 0x68) = 0;
        return;
        // 0x608e58..0x608e60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692c24 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692c24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x692c24..0x692c28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692c28 (36 bytes, 9 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0x692eb4 (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0);
        // 0x692eb4..0x692ec4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692ed4 (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 2);
        // 0x692ed4..0x692ee4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x70dd9c (476 bytes, 119 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70dd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_70de2c: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_70de24;
                goto loc_70de9c;
            }
            if ((nzcv & 2u) != 0u) goto loc_70de60;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_70de60;
            x25 = (int64_t)(x8);
            goto loc_70de2c;
        }
        x25 = (int64_t)(x24);
        loc_70de60:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_70de68: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_70dec4:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_70ded0: // loop header
            auto call_21_1 = sub_7110a4(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_70ded0;
                goto loc_70df44;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_70df78(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_70df44:
        return x19;
        loc_70de24: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_70de2c;
        loc_70de9c:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_70de68;
        }
        goto loc_70dec4;
        // 0x70dd9c..0x70df78: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x70df78 (372 bytes, 93 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70df78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_ZenGardenState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_ZenGardenState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_70e068;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_70e0c4;
        }
        return sub_712004(arg0, x2);
        loc_70e068:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_70e0b0;
                goto loc_70e0c0;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_70e0b0:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_70e0c0:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_70e0c4:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x70df78..0x70e0ec: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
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

    // helper @ 0x7110a4 (144 bytes, 36 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7110a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_711124;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_7110a4(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_711128:
                return x0;
            }
            auto call_7_1 = sub_70dd9c(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_711128;
        }
        x0 = 0;
        goto loc_711128;
        loc_711124:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_711128;
        // 0x7110a4..0x711134: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x711134 (256 bytes, 64 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_711188;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_711188:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_711220;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_711220:
            x0 = 1;
        }
        return x0;
        // 0x711134..0x711234: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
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

    // helper @ 0x712004 (804 bytes, 201 instructions, role=helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_712004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_7122f8;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_7120ac: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_ZenGardenState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_ZenGardenState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_ZenGardenState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_712308;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_7121a0;
                    goto loc_7121b0;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_7121a0:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_7121b0:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_ZenGardenState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7122f8:
        x21 = 0;
        goto loc_7120ac;
        loc_712308:
        throw_length_error_0x5ac64c(x23);
        // 0x712004..0x712328: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x7798bc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto AdaptorZenGardenHUD_getRtClass_0x7798bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fea0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fea0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorZenGardenHUD", call_1_2, &AdaptorZenGardenHUD_construct_0x77998c);
            AdaptorZenGardenHUD_registerClass_0x7799f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fea0));
        }
        return x0;
        // 0x7798bc..0x779924: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x77998c (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto AdaptorZenGardenHUD_construct_0x77998c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZenGardenHUD + 840)), 1, (&vtable_AdaptorZenGardenHUD + 928));
        *(int64_t*)(call_0_1) = &vtable_AdaptorZenGardenHUD;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        return call_0_1;
        // 0x77998c..0x7799f0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x7799f0 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto AdaptorZenGardenHUD_registerClass_0x7799f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorZenGardenHUD";
                auto vcall_2_1 = x0->vfunc_5(sp, &AdaptorZenGardenHUD_buildSymbols_0x779ac0, 280, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7799f0..0x779ab8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x779ac0 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto AdaptorZenGardenHUD_buildSymbols_0x779ac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fea0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fea0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorZenGardenHUD", call_1_2, &AdaptorZenGardenHUD_construct_0x77998c);
            AdaptorZenGardenHUD_registerClass_0x7799f0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256fea0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fea0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fea0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorZenGardenHUD", call_3_2, &AdaptorZenGardenHUD_construct_0x77998c);
            AdaptorZenGardenHUD_registerClass_0x7799f0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256fea0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x779ac0..0x779c50: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x779d84 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto AdaptorZenGardenHUD_0xb8_vfunc_0_0x779d84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        // 0x779d84..0x779d8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x779d8c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto AdaptorZenGardenHUD_0xc0_vfunc_0_0x779d8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        // 0x779d8c..0x779d94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x779db8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto AdaptorZenGardenHUD_0xb8_vfunc_1_0x779db8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        return operator_delete@plt((this - 184));
        // 0x779db8..0x779de0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x779de0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto AdaptorZenGardenHUD_0xc0_vfunc_1_0x779de0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        return operator_delete@plt((this - 192));
        // 0x779de0..0x779e08: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x77a148 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto AdaptorZenGardenHUD_0xb8_vfunc_2_0x77a148(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorZenGardenHUD_vfunc_93_0x77a02c(this);
        // 0x77a148..0x77a14c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x77a290 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto AdaptorZenGardenHUD_0xb8_vfunc_4_0x77a290(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorZenGardenHUD_vfunc_94_0x77a14c((this - 184));
        // 0x77a290..0x77a298: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x77a394 (368 bytes, 92 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77a394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        x20 = (int64_t)(arg0);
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
        auto call_2_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_10);
        x21 = (int64_t)(call_2_1);
        auto call_4_1 = sub_692ed4(x19);
        sub_8f61a8(x21, (((int32_t)(call_4_1)) & 1));
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 40;
        local_21 = 0x65766f6c;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        auto call_4_3 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_10);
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

    // helper @ 0x8f61a8 (12 bytes, 3 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f61a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12bcfc4(*(int64_t*)((char*)(arg0) + 0x248), (((int32_t)(arg1)) & 1));
        // 0x8f61a8..0x8f61b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa29334 (456 bytes, 114 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 72));
        x19 = (int64_t)((arg0 + 72));
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x22 != 0) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x50)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x50))) >> 1) : *(int64_t*)((char*)((arg0 + 0x50)) + 0x8));
                auto v6_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v6_1);
                x8 = (int64_t)((arg0 + 0x50));
                x9 = (int64_t)(*(uint8_t*)((arg0 + 0x50)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x50))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_2) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x60) : (x8 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_a294b4;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_a29454;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_a294b4;
                    }
                    if (x2 == 0) goto loc_a294b4;
                    auto call_14_1 = memcmp@plt();
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) == 0) goto loc_a294b4;
                }
                loc_a29454:
                sub_a29580(arg0);
            }
        }
        x21 = (int64_t)((arg0 + 80));
        if (x21 != arg1) {
            auto v17_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x21, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v17_1);
        }
        auto call_18_1 = PopAnimRig_getRtClass_0x9d8dac();
        sub_a296f4(call_18_1, x21, call_18_1, 1, /* sret_x8= */ sp);
        sub_14d91c8(x19, sp);
        auto call_18_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_18_4);
        loc_a294b4:
        return x0;
        // 0xa29334..0xa294fc: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xa29580 (240 bytes, 60 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_a29960((arg0 + 72));
        x19 = (int64_t)((arg0 + 72));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa29580..0xa29670: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa296f4 (620 bytes, 155 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a296f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1641c4c();
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8)))->vfunc_2(call_0_1, arg1, (((int32_t)(((int32_t)(arg3)))) & 1), /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(arg2);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_1) & 1) == 0) goto loc_a2988c;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 == 0) goto loc_a2988c;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x21 != 0) {
            auto call_12_1 = sub_9da144(x21, arg2);
            x20 = (int64_t)(call_12_1);
            if (x20 == 0) goto loc_a298a4;
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            goto loc_a298ac;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_a298ac:
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_1);
        return x0;
        loc_a2988c:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        goto loc_a298ac;
        loc_a298a4:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        goto loc_a298ac;
        // 0xa296f4..0xa29960: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (10 unwind)
    }

    // helper @ 0xa29960 (208 bytes, 52 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_a299f0;
        // 0xa29960..0xa29a30: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa29c20 (224 bytes, 56 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        auto call_0_1 = sub_a29960((arg0 + 72));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 72));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto vcall_5_2 = x20->vfunc_16(sret_x8);
            x0 = (int64_t)(vcall_5_2);
        }
        return x0;
        // 0xa29c20..0xa29d00: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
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

    // helper @ 0x12bcfc4 (132 bytes, 33 instructions, role=helper_d3, classCallers=9)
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
