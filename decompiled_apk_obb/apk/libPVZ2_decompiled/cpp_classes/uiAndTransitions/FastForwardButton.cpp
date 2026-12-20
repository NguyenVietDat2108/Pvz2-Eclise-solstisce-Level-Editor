// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FastForwardButton | VTable: 0x24b2dc0 (46 virtual slots) | type_info 0x24b2f90
// C++ name: FastForwardButton
// Inheritance (RTTI primary bases): FastForwardButton -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24b2f40 (offset_to_top -16, 4 slots): 0x1230230, 0x1230238, 0x12300e4, 0x5c2384
// Secondary vtable 0x24b2f70 (offset_to_top -24, 3 slots): 0x1230260, 0x1230268, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class FastForwardButton : public UIWidget {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_60; // +0x60
    int32_t i32_64; // +0x64
    uint8_t u8_19a; // +0x19a

    // vtable[0] @ 0x122fb30 (104 bytes, 26 instructions)
    // strings: ["FastForwardButton"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e040));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e040) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("FastForwardButton", call_1_2, g_data_0x122fb98);
            sub_122fc00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e040));
        }
        return x0;
        // 0x122fb30..0x122fb98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x122fcc4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x122fcc4..0x122fccc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x123020c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x123020c..0x1230230: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x122ff0c (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x122fff8);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xdc3048, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1230024);
        auto call_0_2 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x122ff0c..0x122fff8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1230034 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        if (((int32_t)(this->u8_19a)) != 0) {
            auto call_1_1 = sub_5e7aa4(g_data_0x258e018);
            sub_15506a8(arg1, call_1_1, 0, 0, this->i32_60, this->i32_64);
        } else {
            auto call_2_1 = sub_5e7aa4(g_data_0x258dff0);
            sub_15506a8(arg1, call_2_1, 0, 0, this->i32_60, this->i32_64);
        }
        auto call_3_1 = sub_154eb48(arg1);
        return call_3_1;
        // 0x1230034..0x12300e4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x12300ec (252 bytes, 63 instructions)
    // strings: ["Play_UI_Game_Button_Fast_Forward_On","Play_UI_Game_Button_Fast_Forward_Off"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        this->u8_19a = ((int32_t)((((int32_t)(this->u8_19a)) ^ 1)));
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x122fabc);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x20 = (int64_t)(this->u8_19a);
        if (x0 != 0) {
            if (((int32_t)x20) == 0) goto loc_12301b4;
            loc_1230138: // loop header
            x1 = (int64_t)("Play_UI_Game_Button_Fast_Forward_On");
            goto loc_12301bc;
        }
        auto call_3_1 = operator_new@plt(72);
        memset@plt(call_3_1, 0, 72);
        *(int64_t*)(call_3_1) = &vtable_AudioMgr;
        *(int64_t*)((call_3_1 + 0x18)) = 0;
        *(int64_t*)(&g_data_0x256a180) = call_3_1;
        *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
        auto call_3_3 = operator_new@plt(16);
        *(int32_t*)(call_3_3) = 0;
        *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
        __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
        __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
        *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
        *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (((int32_t)x20) != 0) goto loc_1230138;
        loc_12301b4:
        x1 = (int64_t)("Play_UI_Game_Button_Fast_Forward_Off");
        loc_12301bc:
        return sub_a38d18(x0, x1, 0);
        // 0x12300ec..0x12301e8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x122fc00 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122fc00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "FastForwardButton";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x122fccc, 416, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x122fc00..0x122fcc4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x24b2dc0) ---
    //   [0] 0x122fb30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x122fcc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5bd120  inherited, implemented by UIWidget; introduced by Sexy::RtObject
    //   [3] 0x123020c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x122ff0c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x1230034  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x12300ec  own implementation (rendered above); introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
};
