// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ActionShowZombossHologram | VTable: 0x23786c8 (11 virtual slots) | type_info 0x2378720
// C++ name: ActionShowZombossHologram
// Inheritance (RTTI primary bases): ActionShowZombossHologram -> WorldMapAction -> CustomAction -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ActionShowZombossHologram : public WorldMapAction {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_9; // +0x9
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x5d2a24 (168 bytes, 42 instructions)
    // strings: ["WorldMapAction","ActionShowZombossHologram"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a248));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a248) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a200));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x200) = call_2_1;
                auto call_2_2 = sub_12ce8b4();
                call_2_1->vfunc_8("WorldMapAction", call_2_2, g_data_0x5d0ac4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
            }
            ((auto(*)(...))(x22))(x19, "ActionShowZombossHologram", x2, g_data_0x5d2acc);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a248));
        }
        return x0;
        // 0x5d2a24..0x5d2acc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5d2b24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5d2b24..0x5d2b2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5d4f80 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CustomAction;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x5d4f80..0x5d4fe0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x5d2b2c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_9dc500(this->ptr_10);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_13ad0f0(this->ptr_10, (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)) + 0x2b0) + 56));
            x0 = (int64_t)(call_1_1);
        }
        this->u8_9 = 1;
        return x0;
        // 0x5d2b2c..0x5d2b7c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7b3a3c (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b3a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x3b4) = 0x3f800000;
        return;
        // 0x7b3a3c..0x7b3a48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4e14 (20 bytes, 5 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8);
        // 0xce4e14..0xce4e28: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ad0f0 (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ad0f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_5 = 0, local_8 = 0;
        auto call_0_1 = sub_142c200(arg1);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x172))) != 0) {
                *(int32_t*)((char*)(arg0) + 0x24c) = 3;
                local_0 = 0;
                local_8 = 0;
                local_0 = 8;
                local_1 = 0x6e65706f;
                local_38 = 1;
                local_10 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x13ad5bc);
                local_5 = 0;
                local_40 = (int64_t)(g_data_0x13adeb8);
                sub_9dbce4(arg0, sp, 0, &local_18);
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x171))) == 0) goto loc_13ad250;
                *(int32_t*)((char*)(arg0) + 0x24c) = 1;
                local_0 = 0;
                local_8 = 0;
                local_0 = 8;
                local_1 = 0x6e65706f;
                local_38 = 1;
                local_5 = 0;
                *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x13ad5bc);
                local_10 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                local_40 = (int64_t)(g_data_0x13adeb8);
                sub_9dbce4(arg0, sp, 0, &local_18);
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_7_1 = sub_ce4e14();
            *(uint8_t*)((char*)(call_7_1) + 0x3b0) = 1;
            x0 = (int64_t)(call_7_1);
        }
        loc_13ad230: // loop header
        return x0;
        loc_13ad250:
        *(int32_t*)((char*)(arg0) + 0x24c) = 2;
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_1 = 0x6e65706f;
        local_38 = 1;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x13ad5bc);
        local_5 = 0;
        local_40 = (int64_t)(g_data_0x13adeb8);
        sub_9dbce4(arg0, sp, 0, &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_ce4e14();
        auto call_12_2 = sub_7b3a3c();
        x0 = (int64_t)(call_12_2);
        goto loc_13ad230;
        // 0x13ad0f0..0x13ad308: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x142bd60 (364 bytes, 91 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142bd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_142becc();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_8 = 0;
            local_10 = 0;
            sub_d95b88(*(int64_t*)(&g_data_0x25947e8), x20, &local_8);
            x8 = (int64_t)(local_10);
            if (local_8 != x8) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if (*(int64_t*)((char*)(x8) + 0x168) == *(int64_t*)((char*)(x20) + 0x168)) {
                    if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) != 6) {
                        local_20 = (int64_t)(x8);
                        x20 = (int64_t)(x8);
                    }
                }
            }
            *(int64_t*)((char*)(arg1) + 0x8) = *(int64_t*)(arg1);
            loc_142bdec: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x14))) != 6) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                    *(int64_t*)(x8) = x20;
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                } else {
                    sub_142e968(arg1, &local_20);
                }
                x20 = (int64_t)(*(int64_t*)((char*)(local_20) + 0x130));
                if (x20 != 0) goto loc_142bdec;
            }
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x8) {
                if ((uint64_t)((x9 - 8)) > (uint64_t)(x8)) {
                    x9 = (int64_t)((x9 - 16));
                    do {
                        *(int64_t*)(x8) = *(int64_t*)((char*)(x9) + 0x8);
                        *(int64_t*)((char*)(x9) + 0x8) = *(int64_t*)(x8);
                        bool cond_14 = ((uint64_t)(x9) > (uint64_t)((x8 + 0x8)));
                        x8 = (int64_t)((x8 + 0x8));
                        x9 = (int64_t)((x9 - 8));
                    } while (cond_14);
                }
            }
            x0 = (int64_t)(local_8);
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = 1;
        }
        return x0;
        // 0x142bd60..0x142becc: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x142c200 (204 bytes, 51 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_142bd60(arg0, sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        if (x0 == x8) {
        } else {
            loc_142c248:
            x19 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x14))) != 1) goto loc_142c23c;
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x108))) != 3) goto loc_142c23c;
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x171))) == 0) goto loc_142c23c;
            if (x0 != 0) {
                loc_142c270: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_142c278: // loop header
            return x19;
        }
        do {
            x19 = 0;
            if (x0 != 0) goto loc_142c270;
            goto loc_142c278;
            loc_142c23c: // loop header
            x8 = (int64_t)((x8 - 8));
        } while (x0 == x8);
        goto loc_142c248;
        // 0x142c200..0x142c2cc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x23786c8) ---
    //   [0] 0x5d2a24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5d2b24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5d50d8  inherited, implemented by CustomAction; introduced by Sexy::RtObject
    //   [3] 0x5d4f80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d2b2c  own implementation (rendered above); introduced by CustomAction
    //   [8] 0x5d4c3c  inherited, implemented by CustomAction; introduced by CustomAction
    //   [9] 0x5d4c40  inherited, implemented by CustomAction; introduced by CustomAction
    //   [10] 0x5d4c44  inherited, implemented by WorldMapAction; introduced by WorldMapAction
};
