// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameModeSelectionScreenState | VTable: 0x2425320 (18 virtual slots) | type_info 0x24253b0
// C++ name: GameModeSelectionScreenState
// Inheritance (RTTI primary bases): GameModeSelectionScreenState -> PVZHotUIGameState -> PVZGameState -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GameModeSelectionScreenState : public PVZHotUIGameState {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0xcefb94 (104 bytes, 26 instructions)
    // strings: ["GameModeSelectionScreenState"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25832e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25832e0) = call_1_1;
            auto call_1_2 = sub_11e1598();
            call_1_1->vfunc_8("GameModeSelectionScreenState", call_1_2, g_data_0xcefbfc);
            sub_cefc4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25832e0));
        }
        return x0;
        // 0xcefb94..0xcefbfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcefd2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xcefd2c..0xcefd34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xcf02c0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xcf02c0..0xcf02e4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xcf02e4 (88 bytes, 22 instructions)
    // strings: ["Play_Amb_WorldMap_Space_BG_LP"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xd) = *(__int128*)((char*)("Play_Amb_WorldMap_Space_BG_LP") + 0xd);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Amb_WorldMap_Space_BG_LP");
        *(uint8_t*)((char*)(call_0_1) + 0x1d) = 0;
        return call_0_1;
        // 0xcf02e4..0xcf033c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xcf033c (88 bytes, 22 instructions)
    // strings: ["Stop_Amb_WorldMap_Space_BG_LP"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xd) = *(__int128*)((char*)("Stop_Amb_WorldMap_Space_BG_LP") + 0xd);
        *(__int128*)(call_0_1) = *(__int128*)("Stop_Amb_WorldMap_Space_BG_LP");
        *(uint8_t*)((char*)(call_0_1) + 0x1d) = 0;
        return call_0_1;
        // 0xcf033c..0xcf0394: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xcf02b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_11991f0(this);
        // 0xcf02b4..0xcf02b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xcf02b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_877a98(this);
        // 0xcf02b8..0xcf02bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xcefebc (1016 bytes, 254 instructions)
    // strings: ["UI_Joust_Icicles","UI_Rift_Icicles","UI_Joust_Connectivity","UI_Calendar","UI_Quests","UI_QuestTinyPinatas","UI_WorldMap"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0;
        local_28 = 0;
        local_28 = 42;
        local_10 = 0;
        local_10 = 32;
        std::string sso_40 = "UI_Rift_Icicles";
        local_58 = 0;
        std::string sso_10 = "UI_Joust_Icicles";
        std::string sso_58 = "UI_Calendar";
        local_38 = 0;
        std::string sso_70 = "UI_Quests";
        std::string sso_28 = "UI_Joust_Connectivity";
        local_70 = 18;
        local_88 = 0;
        local_88 = 38;
        local_58 = 22;
        local_98 = 0;
        local_a0 = 0;
        *(uint16_t*)((char*)(&sso_10) + 0x89) = 24948;
        local_a0 = 22;
        std::string sso_88 = "UI_QuestTinyPinatas";
        local_b0 = 0;
        *(uint16_t*)((char*)(&sso_10) + 0x99) = 24909;
        *(int64_t*)((char*)(&sso_10) + 0x91) = *(int64_t*)("UI_WorldMap");
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(168);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x10) = (call_0_1 + 168);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        x25 = (int64_t)(&sso_10);
        x26 = 0;
        do {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)((x25 + x26));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_cf01b4;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x21 != 0) goto loc_cf00b4;
                    goto loc_cf00c4;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x21;
                *(int64_t*)((char*)(x20) + 0x10) = call_7_1;
                *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_7_1);
                loc_cf00b4:
                auto call_8_1 = memcpy@plt(x20, x22, x21);
                x0 = (int64_t)(call_8_1);
                loc_cf00c4:
                *(uint8_t*)((char*)(x20) + x21) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            }
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x20 + 24);
            x20 = (int64_t)((x20 + 24));
            x26 = (int64_t)((x26 + 24));
        } while (x26 != 168);
        if (((local_a0) & 1) == 0) {
            if (((local_88) & 1) != 0) goto loc_cf0160;
            loc_cf00f0: // loop header
            if (((local_70) & 1) != 0) goto loc_cf0170;
            loc_cf00f8: // loop header
            if (((local_58) & 1) != 0) goto loc_cf0180;
            loc_cf0100: // loop header
            if (((local_40) & 1) != 0) goto loc_cf0190;
            loc_cf0108: // loop header
            if (((local_28) & 1) != 0) goto loc_cf01a0;
            loc_cf0110: // loop header
            loc_cf0120: // loop header
            return x0;
        }
        auto call_21_1 = operator_delete@plt(local_b0);
        x0 = (int64_t)(call_21_1);
        if (((local_88) & 1) == 0) goto loc_cf00f0;
        loc_cf0160:
        auto call_22_1 = operator_delete@plt(local_98);
        x0 = (int64_t)(call_22_1);
        if (((local_70) & 1) == 0) goto loc_cf00f8;
        loc_cf0170:
        auto call_23_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_23_1);
        if (((local_58) & 1) == 0) goto loc_cf0100;
        loc_cf0180:
        auto call_24_1 = operator_delete@plt(local_68);
        x0 = (int64_t)(call_24_1);
        if (((local_40) & 1) == 0) goto loc_cf0108;
        loc_cf0190:
        auto call_25_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_25_1);
        if (((local_28) & 1) == 0) goto loc_cf0110;
        loc_cf01a0:
        auto call_26_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_26_1);
        if (((local_10) & 1) != 0) goto loc_cf0118;
        goto loc_cf0120;
        loc_cf01b4:
        throw_length_error_0x5ac64c(x20);
        // 0xcefebc..0xcf02b4: 254 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // vtable[17] @ 0xcf02bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_11e2170(this);
        // 0xcf02bc..0xcf02c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x877a98 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto sub_877a98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572210));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572210) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorGameModeSelectionScreen", call_1_2, g_data_0x877b68);
            sub_877ba8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572210));
        }
        return x0;
        // 0x877a98..0x877b00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x877ba8 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_877ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("AdaptorGameModeSelectionScreen") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorGameModeSelectionScreen");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x877c90, 344, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x877ba8..0x877c88: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc341e0 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c341e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582070));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582070) = call_1_1;
            auto call_1_2 = sub_14cba4c();
            call_1_1->vfunc_8("PVZGameStateTopHUDController", call_1_2, g_data_0xc342b0);
            sub_c342b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582070));
        }
        return x0;
        // 0xc341e0..0xc34248: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc342b8 (224 bytes, 56 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c342b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("PVZGameStateTopHUDController") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("PVZGameStateTopHUDController");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xc343a0, 192, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xc342b8..0xc34398: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xcefc4c (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cefc4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("GameModeSelectionScreenState") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("GameModeSelectionScreenState");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xcefd34, 32, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xcefc4c..0xcefd2c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11991f0 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_11991f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258cde0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258cde0) = call_1_1;
            auto call_1_2 = sub_c341e0();
            call_1_1->vfunc_8("GameModeSelectionScreenTopHUD", call_1_2, g_data_0x11992c0);
            sub_119931c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258cde0));
        }
        return x0;
        // 0x11991f0..0x1199258: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x119931c (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119931c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("GameModeSelectionScreenTopHUD") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("GameModeSelectionScreenTopHUD");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1199404, 216, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x119931c..0x11993fc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11e13d8 (204 bytes, 51 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e13d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PVZGameState";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11e14ac, 8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11e13d8..0x11e14a4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11e1598 (176 bytes, 44 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e1598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d640));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d640) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258d638));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x638) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("PVZGameState", call_2_2, g_data_0x11e13d0);
                sub_11e13d8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x638));
            }
            ((auto(*)(...))(x22))(x19, "PVZHotUIGameState", x2, g_data_0x11e164c);
            sub_11e1654();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d640));
        }
        return x0;
        // 0x11e1598..0x11e1648: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11e1654 (196 bytes, 49 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e1654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PVZHotUIGameState";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11e1720, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11e1654..0x11e1718: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11e2170 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto sub_11e2170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_22(this->ptr_10);
        // 0x11e2170..0x11e2194: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2425320) ---
    //   [0] 0xcefb94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xcefd2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0xcf02c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11e1850  inherited, implemented by PVZHotUIGameState; introduced by PVZGameState
    //   [8] 0x11e1860  inherited, implemented by PVZHotUIGameState; introduced by PVZGameState
    //   [9] 0x11e18d0  inherited, implemented by PVZHotUIGameState; introduced by PVZGameState
    //   [10] 0x11e2000  inherited, implemented by PVZHotUIGameState; introduced by PVZGameState
    //   [11] 0xcf02e4  own implementation (rendered above); introduced by PVZGameState
    //   [12] 0xcf033c  own implementation (rendered above); introduced by PVZGameState
    //   [13] 0x11e18e4  inherited, implemented by PVZHotUIGameState; introduced by PVZHotUIGameState
    //   [14] 0xcf02b4  own implementation (rendered above); introduced by PVZHotUIGameState
    //   [15] 0xcf02b8  own implementation (rendered above); introduced by PVZHotUIGameState
    //   [16] 0xcefebc  own implementation (rendered above); introduced by PVZHotUIGameState
    //   [17] 0xcf02bc  own implementation (rendered above); introduced by PVZHotUIGameState
};
