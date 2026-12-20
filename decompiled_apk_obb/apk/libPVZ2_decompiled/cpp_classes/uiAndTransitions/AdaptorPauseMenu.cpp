// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorPauseMenu | VTable: 0x2427770 (101 virtual slots) | type_info 0x2427b20
// C++ name: AdaptorPauseMenu
// Inheritance (RTTI primary bases): AdaptorPauseMenu -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2427aa8 (offset_to_top -184, 9 slots): 0xd11f14, 0xd11f48, 0xd1217c, 0x5afa04, 0xd124c4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2427b00 (offset_to_top -192, 4 slots): 0xd11f1c, 0xd11f70, 0xd12504, 0xd12668
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorPauseMenu : public HotUIAdaptor {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_e8; // +0xe8

    // vtable[0] @ 0xd11ba8 (104 bytes, 26 instructions)
    // strings: ["AdaptorPauseMenu"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25837d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25837d8) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorPauseMenu", call_1_2, g_data_0xd11c10);
            sub_d11c74();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25837d8));
        }
        return x0;
        // 0xd11ba8..0xd11c10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd11d34 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd11d34..0xd11d3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd11f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xd11f10..0xd11f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd11f24 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xd11f24..0xd11f48: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xd124c8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(0) /* AdaptorPauseMenu::vfunc_94 */;
        return 1;
        // 0xd124c8..0xd124ec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0xd11f98 (484 bytes, 121 instructions)
    // strings: ["Play_UI_Menu_Leave_Press","Play_UI_Menu_Replay_Press","Play_UI_Menu_Button_Continue_Press"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)((((int32_t)(x1)) - 2)))) < (uint64_t)(3)) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x20) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
            }
            x1 = (int64_t)("Play_UI_Menu_Leave_Press");
            goto loc_d12138;
        }
        if (((int32_t)x1) != 0) {
            if (((int32_t)x1) != 5) {
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_7_1 = operator_new@plt(72);
                memset@plt(call_7_1, 0, 72);
                *(int64_t*)(call_7_1) = &vtable_AudioMgr;
                *(int64_t*)((call_7_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x20) + 0x180) = call_7_1;
                *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
                auto call_7_3 = operator_new@plt(16);
                *(int32_t*)(call_7_3) = 0;
                *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
                *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
            }
            x1 = (int64_t)("Play_UI_Menu_Replay_Press");
            goto loc_d12138;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_10_1 = operator_new@plt(72);
            memset@plt(call_10_1, 0, 72);
            *(int64_t*)(call_10_1) = &vtable_AudioMgr;
            *(int64_t*)((call_10_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
            auto call_10_3 = operator_new@plt(16);
            *(int32_t*)(call_10_3) = 0;
            *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
            *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Menu_Button_Continue_Press");
        loc_d12138:
        return sub_a38d18(x8, x1, 0);
        // 0xd11f98..0xd1217c: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[94] @ 0xd12180 (836 bytes, 209 instructions)
    // strings: ["Play_UI_Menu_Button_Continue_Release","Play_UI_Menu_Button_Select","Play_UI_Menu_Leave_Release","Play_UI_Menu_Replay_Release"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bed9c4
                case 0: goto loc_d121ac;
                case 1: goto loc_d1225c;
                case 2: goto loc_d122dc;
                case 3: goto loc_d12330;
                case 4: goto loc_d12384;
                case 5: goto loc_d12404;
                default: goto loc_d12250;
            }
            loc_d121ac:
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
            sub_a38d18(x8, "Play_UI_Menu_Button_Continue_Release", 0);
            auto call_4_2 = sub_ce4d8c();
            x0 = (int64_t)(call_4_2);
            if (x0 != 0) {
                auto call_5_1 = sub_ce4d8c();
                return sub_aa6974(call_5_1, 0);
            }
        }
        loc_d12250:
        return x0;
        loc_d1225c:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            *(int32_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Menu_Button_Select");
        loc_d12480:
        return sub_a38d18(x8, x1, 0);
        loc_d122dc:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_11_1 = operator_new@plt(72);
            memset@plt(call_11_1, 0, 72);
            *(int64_t*)(call_11_1) = &vtable_AudioMgr;
            *(int64_t*)((call_11_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_11_1;
            *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
            auto call_11_3 = operator_new@plt(16);
            x0 = (int64_t)(call_11_3);
            x19 = (int64_t)(call_11_1);
            loc_d123d4:
            *(int32_t*)(x0) = 0;
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((x19 + 56)), x0, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((x19 + 48)), x0, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(x19) + 0x28) = x0;
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        loc_d123f8:
        x1 = (int64_t)("Play_UI_Menu_Leave_Release");
        goto loc_d12480;
        loc_d12330:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(72);
            memset@plt(call_13_1, 0, 72);
            *(int64_t*)(call_13_1) = &vtable_AudioMgr;
            *(int64_t*)((call_13_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
            auto call_13_3 = operator_new@plt(16);
            x0 = (int64_t)(call_13_3);
            x19 = (int64_t)(call_13_1);
            goto loc_d123d4;
        }
        goto loc_d123f8;
        loc_d12384:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            x0 = (int64_t)(call_15_3);
            x19 = (int64_t)(call_15_1);
            goto loc_d123d4;
        }
        goto loc_d123f8;
        loc_d12404:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_19_1 = operator_new@plt(72);
            memset@plt(call_19_1, 0, 72);
            *(int64_t*)(call_19_1) = &vtable_AudioMgr;
            *(int64_t*)((call_19_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_19_1;
            *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = (call_19_1 + 0x18);
            auto call_19_3 = operator_new@plt(16);
            *(int32_t*)(call_19_3) = 0;
            *(int64_t*)((char*)(call_19_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_19_1 + 56)), call_19_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_19_1 + 48)), call_19_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_19_1) + 0x28) = call_19_3;
            *(int64_t*)((char*)(call_19_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Menu_Replay_Release");
        goto loc_d12480;
        // 0xd12180..0xd124c4: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // vtable[95] @ 0xd124ec (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) {
                return x0;
            }
            return sub_ce4d28();
        }
        return sub_ce4cf8();
        // 0xd124ec..0xd12504: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xd1251c (332 bytes, 83 instructions)
    // strings: ["Play_UI_Menu_Music_Volume_Confirm","Play_UI_Menu_SFX_Volume_Confirm"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) goto loc_d1263c;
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
            x1 = (int64_t)("Play_UI_Menu_Music_Volume_Confirm");
            goto loc_d12630;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_6_1 = operator_new@plt(72);
            memset@plt(call_6_1, 0, 72);
            *(int64_t*)(call_6_1) = &vtable_AudioMgr;
            *(int64_t*)((call_6_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_6_1;
            *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
            auto call_6_3 = operator_new@plt(16);
            *(int32_t*)(call_6_3) = 0;
            *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
            *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Menu_SFX_Volume_Confirm");
        loc_d12630:
        sub_a38d18(x8, x1, 0);
        loc_d1263c:
        return sub_ce4ed0();
        // 0xd1251c..0xd12668: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[98] @ 0xd12d78 (1572 bytes, 393 instructions)
    // strings: ["$DIALOG_TITLE","[GAME_PAUSED]","$LABEL1_TEXT","[OPTIONS_SOUNDFX]","$LABEL2_TEXT","[OPTIONS_MUSIC_LABEL]","$BUTTON_1_LABEL","[BACK_TO_MAP]","$BUTTON_2_LABEL","[RESTART_BUTTON]","$BUTTON_3_LABEL","[RESUME_BUTTON]","PauseMenu"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_10 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        local_0 = 0;
        local_0 = 26;
        local_20 = 0;
        local_28 = 0;
        std::string sso_0 = "$DIALOG_TITLE";
        auto call_0_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[GAME_PAUSED]", 13);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$LABEL1_TEXT";
        auto call_7_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_7_1));
        x21 = (int64_t)(call_7_1);
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x48) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_8_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[OPTIONS_SOUNDFX]", 17);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$LABEL2_TEXT";
        auto call_14_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_14_1));
        x21 = (int64_t)(call_14_1);
        if (x20 == 0) {
            auto call_15_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x48) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_15_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[OPTIONS_MUSIC_LABEL]", 21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$BUTTON_1_LABEL";
        auto call_21_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_21_1));
        x21 = (int64_t)(call_21_1);
        if (x20 == 0) {
            auto call_22_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x48) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_22_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[BACK_TO_MAP]", 13);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$BUTTON_2_LABEL";
        auto call_28_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_28_1));
        x21 = (int64_t)(call_28_1);
        if (x20 == 0) {
            auto call_29_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x48) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_29_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[RESTART_BUTTON]", 16);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "$BUTTON_3_LABEL";
        auto call_35_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_35_1));
        x21 = (int64_t)(call_35_1);
        if (x20 == 0) {
            auto call_36_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_36_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x48) = 0;
            *(int64_t*)(call_36_1) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
            *(__int128*)((char*)(call_36_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_36_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_36_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_36_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_36_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "[RESUME_BUTTON]", 15);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_43_1 = operator_new@plt(40);
            sub_d1b8a0(call_43_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        sso_0 = "PauseMenu";
        auto call_44_1 = sub_d1c45c(x0, sp, &local_18);
        x20 = (int64_t)(call_44_1);
        sub_81c5cc(this, x20);
        auto call_46_2 = sub_5afb78(&local_18, local_20);
        x0 = (int64_t)(call_46_2);
        return x0;
        // 0xd12d78..0xd1339c: 393 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 60 basic blocks (7 unwind)
    }

    // vtable[99] @ 0xd1266c (1200 bytes, 300 instructions)
    // strings: ["ObjectivesStar","BobbingSunflower","DialogButton1","DialogButton2","DialogButton3","SoundSlider","MusicSlider"]
    // floats: [1,0]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        std::string sso_10 = "ObjectivesStar";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_10);
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_1);
        *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0xd12b1c);
        local_58 = (int64_t)(&vtable_Sexy_Delegate2_Sexy_Graphics_HotUIWidget);
        sub_8badc8(x21, &local_58);
        sso_10 = "BobbingSunflower";
        auto call_2_2 = sub_125bf1c(x19, &sso_10);
        x21 = (int64_t)(call_2_2);
        x22 = (int64_t)(&vtable_Sexy_Delegate2_Sexy_Graphics_HotUIWidget);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0xd12b20);
        local_28 = (int64_t)((x22 + 16));
        sub_8badc8(x21, &local_28);
        sso_10 = "DialogButton1";
        auto call_4_2 = sub_125bf1c(x19, &sso_10);
        x21 = (int64_t)(call_4_2);
        if (x21 != 0) {
            auto call_7_1 = sub_a39dc0();
            auto vcall_7_2 = x21->vfunc_4(call_7_1);
            x0 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x21 : 0));
        } else {
            x0 = 0;
        }
        sub_a3b324(x0, 2, (this + 184));
        sso_10 = "DialogButton2";
        auto call_9_2 = sub_125bf1c(x19, &sso_10);
        x21 = (int64_t)((this + 184));
        x22 = (int64_t)(call_9_2);
        if (x22 != 0) {
            auto call_12_1 = sub_a39dc0();
            auto vcall_12_2 = x22->vfunc_4(call_12_1);
            x0 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x22 : 0));
        } else {
            x0 = 0;
        }
        sub_a3b324(x0, 5, x21);
        sso_10 = "DialogButton3";
        auto call_14_2 = sub_125bf1c(x19, &sso_10);
        x22 = (int64_t)(call_14_2);
        if (x22 != 0) {
            auto call_17_1 = sub_a39dc0();
            auto vcall_17_2 = x22->vfunc_4(call_17_1);
            x0 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x22 : 0));
        } else {
            x0 = 0;
        }
        sub_a3b324(x0, 0, x21);
        sso_10 = "SoundSlider";
        auto call_19_2 = sub_125bf1c(x19, &sso_10);
        x21 = (int64_t)(call_19_2);
        if (x21 != 0) {
            auto call_22_1 = sub_1083238();
            auto vcall_22_2 = x21->vfunc_4(call_22_1);
            x21 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x21 : 0));
        }
        auto call_23_1 = sub_ce4ce0();
        nzcv = arm64_fcmp_nzcv(call_23_1, 1.0); // 0xd129c0
        *(double*)(&local_8) = call_23_1;
        local_10 = 0;
        nzcv = arm64_fcmp_nzcv(*(double*)(((call_23_1 < 1.0) ? &local_8 : sp)), 0.0); // 0xd129dc
        auto v23_2 = ((*(double*)(((call_23_1 < 1.0) ? &local_8 : sp)) > 0.0) ? ((call_23_1 < 1.0) ? &local_8 : sp) : &local_10);
        local_8 = (int64_t)(*(int64_t*)(v23_2));
        sub_1083fd8(x21, std::bit_cast<double>(*(int64_t*)(v23_2)));
        sub_1083ff0(x21, 1, (this + 192));
        sub_1083ff0(x21, 0, (this + 192));
        sso_10 = "MusicSlider";
        auto call_23_6 = sub_125bf1c(x19, &sso_10);
        x19 = (int64_t)(call_23_6);
        x20 = (int64_t)((this + 192));
        d8 = (double)(1.0);
        if (x19 != 0) {
            auto call_26_1 = sub_1083238();
            auto vcall_26_2 = x19->vfunc_4(call_26_1);
            x19 = (int64_t)(((((vcall_26_2) & 1) != 0) ? x19 : 0));
        }
        auto call_27_1 = sub_ce4d10();
        sub_1083fd8(x19, fmax(fmin(call_27_1, d8), 0.0), 0.0);
        auto call_27_3 = sub_1083ff0(x19, 0, x20);
        x0 = (int64_t)(call_27_3);
        return x0;
        // 0xd1266c..0xd12b1c: 300 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 39 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7deb04 (352 bytes, 88 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7deb04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        x22 = (int64_t)((arg0 + 0x10));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)((x0 + 0x10)) != 0) {
            x22 = (int64_t)((arg0 + 16));
            loc_7deb40: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x20)) > (uint64_t)(x20)) {
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 != 0) goto loc_7deb38;
                goto loc_7deb78;
            }
            if ((nzcv & 2u) != 0u) goto loc_7deb7c;
            x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x8 == 0) goto loc_7deb7c;
            x23 = (int64_t)(x8);
            goto loc_7deb40;
        }
        x23 = (int64_t)(arg0);
        loc_7deb7c:
        x8 = (int64_t)(x21);
        if (*(int64_t*)(x22) == 0) {
            auto call_12_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_12_1) + 0x20) = x20;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = x23;
            *(int64_t*)(x22) = call_12_1;
            x8 = (int64_t)(call_12_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            if (x9 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
            }
            auto call_14_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10), x8);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            x0 = (int64_t)(call_14_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 1));
        }
        if (x21 == 0) {
            if (x8 != 0) {
                sub_96c79c(*(int64_t*)((char*)(arg0) + 0x48), 0x5fe69c);
                auto v17_2 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 4) * 0xaaaaaaaaaaaaaaab);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                x8 = (int64_t)(v17_2);
                if (((int32_t)(x8)) >= 1) {
                    auto vcall_18_1 = x0->vfunc_5(1);
                    x0 = (int64_t)(vcall_18_1);
                    x20 = (int64_t)(((x8 & 0xffffffff) - 1));
                    if (x20 != 0) {
                        x21 = 88;
                        do {
                            auto vcall_20_1 = ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x28) + x21) - 0x28)))->vfunc_5(1);
                            x0 = (int64_t)(vcall_20_1);
                            x20 = (int64_t)((x20 - 1));
                            x21 = (int64_t)((x21 + 48));
                        } while (x20 != 0);
                    }
                }
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x34) = 1;
            }
        }
        return x0;
        loc_7deb38: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_7deb40;
        loc_7deb78:
        x22 = (int64_t)(x23);
        goto loc_7deb7c;
        // 0x7deb04..0x7dec64: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x7dec74 (356 bytes, 89 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dec74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        if (x0 != 0) {
            x9 = (int64_t)(x0);
            x20 = (int64_t)(x8);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x1)) ? (x9 + 8) : x9)));
                x20 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x9_2) + 0x20)) < (uint64_t)(x1)) ? x20 : prev_x9_2));
            } while (x9 != 0);
            if (x20 != x8) {
                if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x20)) <= (uint64_t)(x1)) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_7ded14;
                    }
                    x8 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                    x9 = (int64_t)((x20 + 0x10));
                    if (*(int64_t*)(x8) != x20) {
                        do {
                            bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_9);
                    }
                    loc_7ded14:
                    if (*(int64_t*)((char*)(arg0) + 0x8) == x20) {
                        *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    }
                    *(int64_t*)((char*)(arg0) + 0x18) = (x21 - 1);
                    sub_6ab0c0(x0, x20);
                    auto call_12_2 = operator_delete@plt(x20);
                    x0 = (int64_t)(call_12_2);
                }
            }
        }
        if (x21 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x18) == 0) goto loc_7ded58;
        }
        return x0;
        loc_7ded58:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x34) = 0;
        auto v16_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x8 = (int64_t)(v16_1);
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5(0);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x28) + x21) - 0x28)))->vfunc_5(0);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        return sub_96c79c(*(int64_t*)((char*)(arg0) + 0x48), 0x5fe6a0);
        // 0x7dec74..0x7dedd8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x8badc8 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8badc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 500)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((arg0 + 488)) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x208) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x8badc8..0x8badec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4ce0 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_60();
        // 0xce4ce0..0xce4cf8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4cf8 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_ce4cf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_64();
        // 0xce4cf8..0xce4d10: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4d10 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_59();
        // 0xce4d10..0xce4d28: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4d28 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_ce4d28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_64();
        // 0xce4d28..0xce4d40: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4ed0 (24 bytes, 6 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_20();
        // 0xce4ed0..0xce4ee8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd11c74 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d11c74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorPauseMenu";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd11d3c, 272, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd11c74..0xd11d34: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1083238 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1083238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b20));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589b20) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUISlider", call_1_2, g_data_0x1083308);
            sub_1083348();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b20));
        }
        return x0;
        // 0x1083238..0x10832a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1083348 (200 bytes, 50 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1083348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUISlider";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x108350c, 640, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1083348..0x1083410: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1083fd8 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1083fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x278)))->vfunc_92();
        // 0x1083fd8..0x1083fe8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1083ff0 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1083ff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x278)) + 0xc8) = ((int32_t)(arg1));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x278)) + 0xb8) = arg2;
        return;
        // 0x1083ff0..0x1084000: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x2427770) ---
    //   [0] 0xd11ba8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd11d34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd11f10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xd11f24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0xd124c8  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [93] 0xd11f98  own implementation (rendered above); introduced by HotUIAdaptor
    //   [94] 0xd12180  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0xd124ec  own implementation (rendered above); introduced by HotUIAdaptor
    //   [96] 0xd1251c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xd12d78  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xd1266c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
