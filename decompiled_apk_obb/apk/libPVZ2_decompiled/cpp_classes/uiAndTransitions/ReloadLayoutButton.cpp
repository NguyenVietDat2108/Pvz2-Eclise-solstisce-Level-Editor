// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ReloadLayoutButton | VTable: 0x24ccd00 (46 virtual slots) | type_info 0x24ccf20
// C++ name: ReloadLayoutButton
// Inheritance (RTTI primary bases): ReloadLayoutButton -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// All direct bases: UIWidget@+0x0, Sexy::ButtonListener@+0x1a0
// Secondary vtable 0x24cce80 (offset_to_top -16, 4 slots): 0x13aa31c, 0x13aa530, 0x13aa6a8, 0x5c2384
// Secondary vtable 0x24cceb0 (offset_to_top -24, 3 slots): 0x13aa3a0, 0x13aa538, 0x5c238c
// Secondary vtable 0x24cced8 (offset_to_top -416, 9 slots): 0x13aa420, 0x13aa540, 0x5daf20, 0x5afa04, 0x6d0fd4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class ReloadLayoutButton : public UIWidget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    int64_t ptr_60; // +0x60
    uint8_t u8_90; // +0x90
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0

    // vtable[0] @ 0x13a9e6c (100 bytes, 25 instructions)
    // strings: ["ReloadLayoutButton"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593110));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593110) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("ReloadLayoutButton", call_1_2, g_data_0x13a9ed0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593110));
        }
        return x0;
        // 0x13a9e6c..0x13a9ed0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13a9f10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13a9f10..0x13a9f18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13aa29c (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ReloadLayoutButton + 400)), 1, (&vtable_ReloadLayoutButton + 448));
        this->vtable = &vtable_ReloadLayoutButton;
        this->u8_10 = fv0_1;
        this->ptr_1a0 = (&vtable_ReloadLayoutButton + 488);
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        auto call_2_1 = sub_ce4d8c();
        sub_ab20e8(call_2_1, this);
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x13aa29c..0x13aa31c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x13aa4a8 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ReloadLayoutButton + 400)), 1, (&vtable_ReloadLayoutButton + 448));
        this->vtable = &vtable_ReloadLayoutButton;
        this->u8_10 = fv0_1;
        this->ptr_1a0 = (&vtable_ReloadLayoutButton + 488);
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        auto call_2_1 = sub_ce4d8c();
        sub_ab20e8(call_2_1, this);
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x13aa4a8..0x13aa530: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x13aa57c (300 bytes, 75 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        x21 = (int64_t)(this);
        if ((((int32_t)(x21->u8_90)) & (1ULL << 2)) == 0) {
            x20 = (int64_t)(this->ptr_1a8);
            x21 = (int64_t)((this + 424));
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_1a8)) + 0x178));
        } else {
            auto call_2_1 = sub_1482b60((this + 24));
            x20 = (int64_t)(this->ptr_1a8);
            x21 = (int64_t)((this + 424));
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_1a8)) + 0x178));
            if (((call_2_1) & 1) == 0) goto loc_13aa620;
        }
        sub_153bc10(&local_8, 128, 128, 128);
        ((auto(*)(...))(x23))(x20, 3, &local_8);
        loc_13aa63c:
        ((RtObject*)(*(int64_t*)(x21)))->vfunc_37(arg1);
        auto call_5_2 = sub_154eb48(arg1);
        x0 = (int64_t)(call_5_2);
        return x0;
        loc_13aa620:
        sub_153bc90(&local_8, 1);
        ((auto(*)(...))(x23))(x20, 3, &local_8);
        goto loc_13aa63c;
        // 0x13aa57c..0x13aa6a8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[18] @ 0x13aa78c (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x8) == 3) goto loc_13aa7d8;
            if (((int32_t)x8) != 4) goto loc_13aa7d0;
            x21 = 0;
            x22 = (int64_t)((this + 432));
            goto loc_13aa810;
        }
        if (this->ptr_1b0 != 0) {
            loc_13aa7d0:
            x21 = 0;
        } else {
            sub_13aa6b0(this, *(int64_t*)(arg1));
            x21 = 1;
        }
        loc_13aa83c:
        return ((int32_t)x21);
        loc_13aa7d8:
        x22 = (int64_t)((this + 432));
        if (*(int64_t*)(arg1) == this->ptr_1b0) {
            sub_96c79c(*(int64_t*)(0x2513070), g_data_0x13a9e04);
            x21 = 1;
        } else {
            x21 = 0;
        }
        loc_13aa810:
        if (*(int64_t*)(arg1) == *(int64_t*)(x22)) {
            sub_13aa1c4(this);
        }
        goto loc_13aa83c;
        // 0x13aa78c..0x13aa850: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x13aa548 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13aa548..0x13aa54c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x13aa54c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidget_vfunc_31_0x5c231c(this);
        this->ptr_60 = *(int64_t*)((char*)(this->ptr_1a8) + 0x4c);
        return sub_5bd7b0(this);
        // 0x13aa54c..0x13aa57c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13aa1c4 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13aa1c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        this->ptr_1b0 = 0;
        this->vfunc_26(2) /* UIWidget::vfunc_26 */;
        *(uint16_t*)((char*)(this->ptr_1a8) + 0x73) = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_UI_Menu_Button_LetsRock_Release", 0);
        // 0x13aa1c4..0x13aa29c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x13aa6b0 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13aa6b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        this->ptr_1b0 = arg1;
        this->vfunc_26(4) /* UIWidget::vfunc_26 */;
        *(uint16_t*)((char*)(this->ptr_1a8) + 0x73) = 257;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_UI_Menu_Button_LetsRock_Press", 0);
        // 0x13aa6b0..0x13aa78c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x145ec00 (224 bytes, 56 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145ec00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x1));
            x19 = (int64_t)(v1_1);
            if (x19 == 0) goto loc_145eccc;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if (x22 != x21) {
                x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
                do {
                    auto v4_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x21));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                    if (v4_1 == x19) {
                        if ((((int32_t)x8) & 1) == 0) {
                            x8 = (int64_t)((x21 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x20);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_145ecac;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_145ecb8;
                        }
                        auto call_10_1 = memcmp@plt(*(int64_t*)((char*)(x21) + 0x10), x20, x19);
                        if (((int32_t)(call_10_1)) == 0) goto loc_145ecb8;
                    }
                    loc_145ecac:
                    x21 = (int64_t)((x21 + 24));
                } while (x21 != x22);
            }
            loc_145ecb8:
            x0 = (int64_t)((x22 == x21));
            goto loc_145ecd0;
        }
        x0 = 0;
        loc_145ecd0:
        return x0;
        loc_145eccc:
        x0 = 1;
        goto loc_145ecd0;
        // 0x145ec00..0x145ece0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1482b60 (92 bytes, 23 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1482b60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569da0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(40);
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)(&g_data_0x2569da0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_TutorialInputManager;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            x8 = (int64_t)(call_1_1);
        }
        return sub_145ec00(x8, (arg0 + 8));
        // 0x1482b60..0x1482bbc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x24ccd00) ---
    //   [0] 0x13a9e6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13a9f10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13aa29c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x13aa4a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x13aa57c  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x13aa78c  own implementation (rendered above); introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x13aa548  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x13aa54c  own implementation (rendered above); introduced by UIWidget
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
