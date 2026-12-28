// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameModeSelectionScreenTopHUD | VTable: 0x24a2a30 (94 virtual slots) | type_info 0x24a2d20 | sizeof: 0xd8 (216 bytes)
// C++ name: GameModeSelectionScreenTopHUD
// Inheritance (RTTI primary bases): GameModeSelectionScreenTopHUD -> PVZGameStateTopHUDController -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class GameModeSelectionScreenTopHUD : public PVZGameStateTopHUDController {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_44; // +0x44
    int32_t i32_48; // +0x48
    uint8_t u8_71; // +0x71
    uint8_t u8_bc; // +0xbc
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8

    // vtable[0] @ 0x1199258 (104 bytes, 26 instructions)
    // strings: ["GameModeSelectionScreenTopHUD"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258cde0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258cde0) = call_1_1;
            auto call_1_2 = PVZGameStateTopHUDController_getRtClass_0xc341e0();
            call_1_1->vfunc_8("GameModeSelectionScreenTopHUD", call_1_2, &GameModeSelectionScreenTopHUD_construct_0x11992c0);
            GameModeSelectionScreenTopHUD_registerClass_0x119931c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258cde0));
        }
        return x0;
        // 0x1199258..0x11992c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11993fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11993fc..0x1199404: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x119a5d0 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GameModeSelectionScreenTopHUD;
        x0 = (int64_t)(this->ptr_c0);
        if (x0 != 0) {
            this->ptr_c8 = x0;
            operator_delete@plt(x0);
        }
        return PVZGameStateTopHUDController_vfunc_2_0xc3465c(this);
        // 0x119a5d0..0x119a610: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x119a610 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GameModeSelectionScreenTopHUD;
        x0 = (int64_t)(this->ptr_c0);
        if (x0 != 0) {
            this->ptr_c8 = x0;
            operator_delete@plt(x0);
        }
        PVZGameStateTopHUDController_vfunc_2_0xc3465c(this);
        return operator_delete@plt(this);
        // 0x119a610..0x119a658: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x119a548 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_5bfdbc(((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))), 200);
        x19 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        if (call_0_1 != 0) {
            *(uint8_t*)(arg4) = 1;
            if (arg5 != 0) {
                *(int32_t*)(arg5) = ((int32_t)((((int32_t)x23) - ((int32_t)(this->i32_44)))));
            }
            if (arg6 == 0) {
                loc_119a5b8:
                return x19;
            }
            *(int32_t*)(arg6) = ((int32_t)((((int32_t)x21) - ((int32_t)(this->i32_48)))));
            goto loc_119a5b8;
        }
        x19 = 0;
        goto loc_119a5b8;
        // 0x119a548..0x119a5d0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x119a314 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZGameStateTopHUDController_vfunc_33_0xc346c0(this);
        return sub_119a338(this);
        // 0x119a314..0x119a338: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x1199598 (2308 bytes, 577 instructions)
    // strings: ["UIWorldMapBackButton","UIWorldMapSettingsButton","UIWorldMapAlmanacButton","UIWorldMapStoreButton","UIWorldMapZenGardenButton","UIWorldMapNewsButton","UIWorldMapCoinBank","UIWorldMapGemBank","UIWorldMapMintBank","GameModeSelection","U","U","U","("]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_72 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a3 = 0, local_a5 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0;
        sub_5bf5f8(this);
        local_90 = 0;
        local_98 = 0;
        local_90 = 40;
        local_78 = 0;
        local_88 = 0;
        local_60 = 0;
        local_68 = 0;
        local_50 = 0;
        local_58 = 0;
        local_40 = 0;
        local_48 = 0;
        local_72 = 0;
        local_70 = 0;
        local_a0 = 0;
        local_a8 = 0;
        *(int32_t*)((char*)(&local_90) + 0x11) = 0x6e6f7474;
        *(__int128*)((char*)(&local_90) + 0x1) = *(__int128*)("UIWorldMapBackButton");
        local_a5 = 0;
        local_b0 = 0;
        local_b8 = 0;
        auto call_0_2 = operator_new@plt(32);
        local_b8 = (int64_t)(call_0_2);
        *(uint8_t*)((char*)(call_0_2) + 0x18) = 0;
        *(__int128*)((char*)(&local_90) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x10) = *(int64_t*)((char*)("UIWorldMapSettingsButton") + 0x10);
        *(__int128*)(call_0_2) = *(__int128*)("UIWorldMapSettingsButton");
        sub_6de860(&local_40, &local_90, ((char*)(&local_90) + 48));
        x22 = (int64_t)(&local_90);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        auto call_4_1 = sub_8bf6fc();
        auto call_4_2 = sub_1245b9c(call_4_1, 20);
        if (((call_4_2) & 1) == 0) {
            auto call_5_1 = sub_8bf6fc();
            auto call_5_2 = sub_1245b9c(call_5_1, 2);
            if (((call_5_2) & 1) == 0) goto loc_1199728;
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_a0 = (int64_t)(call_6_1);
        *(__int128*)(x22) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("UIWorldMapAlmanacButton") + 0xf);
        *(__int128*)(call_6_1) = *(__int128*)("UIWorldMapAlmanacButton");
        *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
        x8 = (int64_t)(local_48);
        if ((uint64_t)(x8) < (uint64_t)(local_50)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_a0;
            *(__int128*)(x8) = *(__int128*)(x22);
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_48 = (int64_t)((local_48 + 24));
        } else {
            sub_5b102c(&local_40, &local_90);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
        }
        loc_1199728:
        auto call_10_1 = sub_8bf6fc();
        auto call_10_2 = sub_1245b9c(call_10_1, 22);
        if (((call_10_2) & 1) == 0) {
            auto call_11_1 = sub_8bf6fc();
            auto call_11_2 = sub_1245b9c(call_11_1, 9);
            if (((call_11_2) & 1) == 0) goto loc_11997c8;
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 42;
        *(__int128*)((char*)(x22) + 0x1) = *(__int128*)("UIWorldMapStoreButton");
        *(int64_t*)((char*)(x22) + 0xe) = *(int64_t*)((char*)("UIWorldMapStoreButton") + 0xd);
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_a0;
            *(__int128*)(x8) = *(__int128*)(x22);
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_60 = (int64_t)((local_60 + 24));
        } else {
            sub_5b102c(((char*)(&local_40) + 24), &local_90, /* sret_x8= */ &local_40);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
        }
        loc_11997c8:
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        auto call_16_1 = operator_new@plt(32);
        local_a0 = (int64_t)(call_16_1);
        *(__int128*)(x22) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_16_1) + 0x9) = *(__int128*)((char*)("UIWorldMapZenGardenButton") + 0x9);
        *(__int128*)(call_16_1) = *(__int128*)("UIWorldMapZenGardenButton");
        *(uint8_t*)((char*)(call_16_1) + 0x19) = 0;
        x8 = (int64_t)(local_48);
        if ((uint64_t)(x8) < (uint64_t)(local_50)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_a0;
            *(__int128*)(x8) = *(__int128*)(x22);
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_48 = (int64_t)((local_48 + 24));
        } else {
            sub_5b102c(&local_40, &local_90);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x22) + 0x11) = 0x6e6f7474;
        *(__int128*)((char*)(x22) + 0x1) = *(__int128*)("UIWorldMapNewsButton");
        local_a5 = 0;
        x8 = (int64_t)(local_48);
        if ((uint64_t)(x8) < (uint64_t)(local_50)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_a0;
            *(__int128*)(x8) = *(__int128*)(x22);
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_48 = (int64_t)((local_48 + 24));
        } else {
            sub_5b102c(&local_40, &local_90);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 36;
        *(uint16_t*)((char*)(x22) + 0x11) = 27502;
        *(__int128*)((char*)(x22) + 0x1) = *(__int128*)("UIWorldMapCoinBank");
        local_a3 = 0;
        x8 = (int64_t)(local_60);
        x20 = (int64_t)(((char*)(&local_40) + 24));
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_a0;
            *(__int128*)(x8) = *(__int128*)(x22);
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_60 = (int64_t)((local_60 + 24));
        } else {
            sub_5b102c(x20, &local_90);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 34;
        *(__int128*)((char*)(x22) + 0x1) = *(__int128*)("UIWorldMapGemBank");
        *(uint16_t*)((char*)(x22) + 0x11) = 107;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_a0;
            *(__int128*)(x8) = *(__int128*)(x22);
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_60 = (int64_t)((local_60 + 24));
        } else {
            sub_5b102c(x20, &local_90);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 36;
        *(uint16_t*)((char*)(x22) + 0x11) = 27502;
        *(__int128*)((char*)(x22) + 0x1) = *(__int128*)("UIWorldMapMintBank");
        local_a3 = 0;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_a0;
            *(__int128*)(x8) = *(__int128*)(x22);
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_60 = (int64_t)((local_60 + 24));
        } else {
            sub_5b102c(x20, &local_90);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
        }
        local_70 = 1;
        local_72 = 1;
        sub_5afa28(((char*)(&local_40) + 56), "GameModeSelection", 17, /* sret_x8= */ &local_40);
        sub_7d97d4(&local_38, &local_40);
        auto call_36_3 = sub_c75130();
        if (((call_36_3) & 1) != 0) {
            auto call_37_1 = sub_c74e4c();
            x20 = (int64_t)((call_37_1 != 0));
        } else {
            x20 = 0;
        }
        auto call_39_1 = sub_8bf6fc();
        auto call_39_2 = sub_1245b9c(call_39_1, 18);
        if (((call_39_2) & 1) != 0) {
            if (((int32_t)x20) == 0) goto loc_1199b5c;
            auto call_41_1 = sub_14d8788();
            auto call_41_2 = sub_14d8934(call_41_1, "U");
            local_28 = (int64_t)(((int32_t)(call_41_2)));
            auto call_41_3 = sub_14d8788();
            sub_14d89c4(call_41_3, local_28);
            auto call_41_5 = sub_14d8788();
            auto call_41_6 = sub_14d896c(call_41_5, local_28);
            local_30 = (int64_t)(call_41_6);
            sub_5beed8(&local_28, 1);
            auto call_41_8 = sub_14d8788();
            sub_14d89ec(call_41_8, local_28);
            local_30 = (int64_t)(g_data_0x1c48058);
            goto loc_1199b0c;
        }
        if (((int32_t)x20) != 0) {
            loc_1199b0c:
            auto call_43_1 = sub_14d8788();
            auto call_43_2 = sub_14d8934(call_43_1, "U");
            local_8 = (int64_t)(((int32_t)(call_43_2)));
            auto call_43_3 = sub_14d8788();
            sub_14d89c4(call_43_3, local_8);
            auto call_43_5 = sub_14d8788();
            auto call_43_6 = sub_14d896c(call_43_5, local_8);
            sub_5beed8(&local_8, 1);
            auto call_43_8 = sub_14d8788();
            sub_14d89ec(call_43_8, local_8);
            x20 = (int64_t)(&local_8);
            loc_1199ba8:
            *(int64_t*)((x20 + 8)) = g_data_0x1c48058;
        }
        auto call_46_1 = sub_13ff3e4();
        if (((call_46_1) & 1) != 0) {
            sub_1199e9c(this);
        }
        local_a8 = (int64_t)(this);
        local_b0 = 1;
        *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x119a308);
        local_90 = (int64_t)(&vtable_Sexy_Delegate1_bool);
        local_b8 = (int64_t)(g_data_0x119a66c);
        auto call_48_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x877a90, &local_90);
        this->u8_71 = 0;
        x0 = (int64_t)(call_48_1);
        if (((local_78) & 1) != 0) {
            auto call_49_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_49_1);
        }
        if (this != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_58);
                goto loc_1199c74;
            }
            x0 = (int64_t)(this);
            loc_1199c74:
            auto call_58_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_58_1);
        }
        if (this != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_40);
                goto loc_1199cbc;
            }
            x0 = (int64_t)(this);
            loc_1199cbc:
            auto call_67_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_67_1);
        }
        return x0;
        loc_1199b5c:
        auto call_44_1 = sub_14d8788();
        auto call_44_2 = sub_14d8934(call_44_1, "U");
        local_18 = (int64_t)(((int32_t)(call_44_2)));
        auto call_44_3 = sub_14d8788();
        sub_14d89c4(call_44_3, local_18);
        auto call_44_5 = sub_14d8788();
        auto call_44_6 = sub_14d896c(call_44_5, local_18);
        sub_5beed8(&local_18, 1);
        auto call_44_8 = sub_14d8788();
        sub_14d89ec(call_44_8, local_18);
        x20 = (int64_t)(&local_18);
        goto loc_1199ba8;
        // 0x1199598..0x1199e9c: 577 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 117 basic blocks (17 unwind)
    }

    // vtable[93] @ 0x119a658 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_bc)) != 0) {
            return 0;
        }
        return PVZGameStateTopHUDController_vfunc_93_0xc3491c();
        // 0x119a658..0x119a66c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bfdbc (560 bytes, 140 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bfdbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, 62, /* sret_x8= */ &local_18);
        loc_5bfe7c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_8_2 = x22->vfunc_19(((int32_t)x21), ((int32_t)x20));
            if (((vcall_8_2) & 1) != 0) {
                auto call_9_1 = sub_5bffec(x22);
                if ((uint64_t)(((int32_t)((((int32_t)(call_9_1)) & 255)))) <= (uint64_t)(((uint8_t)(((int32_t)x19))))) goto loc_5bff54;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5bfe7c;
        }
        x22 = 0;
        loc_5bff5c:
        sub_14ea1fc(&local_18);
        return x22;
        loc_5bff54:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_5bff5c;
        // 0x5bfdbc..0x5bffec: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x5bffec (208 bytes, 52 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bffec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xaa))) != 0) {
            x8 = (int64_t)((arg0 + 169));
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 80));
            x8 = (int64_t)((x19 + 210));
        }
        x0 = (int64_t)(*(uint8_t*)(x8));
        return x0;
        // 0x5bffec..0x5c00bc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5e76e4 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e76e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x1f8) = ((int32_t)(arg1));
        return;
        // 0x5e76e4..0x5e76ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5e76ec (676 bytes, 169 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e76ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        sub_5b5dd8(arg1, ((int32_t)(*(int32_t*)(0x2574508))), /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_5b5dd8(arg2, *(int32_t*)(0x2574508), /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1f8));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_5e77b8;
            x22 = (int64_t)(g_data_0x256a798);
            x23 = (int64_t)(g_data_0x256a770);
            goto loc_5e77c8;
        }
        x22 = (int64_t)(g_data_0x256a748);
        x23 = (int64_t)(g_data_0x256a720);
        loc_5e77c8:
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_14d90fc(&local_8, (x20 + 8));
        RtWeakPtr_CopyAssign_0x14d920c((x23 + 32), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_14d90fc(sp, (x20 + 8));
        RtWeakPtr_CopyAssign_0x14d920c((x22 + 32), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(arg0) + 0x1a0) = x23;
        *(int64_t*)((char*)(arg0) + 0x1a8) = x22;
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_13_6 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_13_6);
        return x0;
        loc_5e77b8:
        x22 = (int64_t)(g_data_0x256a6f8);
        x23 = (int64_t)(g_data_0x256a6d0);
        goto loc_5e77c8;
        // 0x5e76ec..0x5e7990: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (10 unwind)
    }

    // helper @ 0x6de860 (788 bytes, 197 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6de860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_6dea44;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_6dea2c;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6dea30;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)(v8_1);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x24 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x24 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x24 == arg2) {
                loc_6deb44:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x25);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6deb64;
                    x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_6de9c8;
                        goto loc_6de9d8;
                    }
                    auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x8) = x22;
                    *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                    *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_21_1);
                    loc_6de9c8:
                    auto call_22_1 = memcpy@plt(x21, x23, x22);
                    x0 = (int64_t)(call_22_1);
                    loc_6de9d8:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x25 = (int64_t)((x25 + 24));
            } while (arg2 != x25);
            goto loc_6deb44;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_29_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_6deb44;
        loc_6dea2c:
        x0 = (int64_t)(x22);
        loc_6dea30:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_6dea44:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_37_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_37_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_37_1);
            x22 = (int64_t)(call_37_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x21);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6deb5c;
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                            x22 = (int64_t)((x22 + 0x1));
                            if (x23 != 0) goto loc_6deb18;
                            goto loc_6deb28;
                        }
                        auto call_44_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x22) + 0x8) = x23;
                        *(int64_t*)((char*)(x22) + 0x10) = call_44_1;
                        *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                        x22 = (int64_t)(call_44_1);
                        loc_6deb18:
                        auto call_45_1 = memcpy@plt(x22, x24, x23);
                        x0 = (int64_t)(call_45_1);
                        loc_6deb28:
                        *(uint8_t*)((char*)(x22) + x23) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while (arg2 != x21);
            }
            goto loc_6deb44;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6deb5c:
        throw_length_error_0x5ac64c(x22);
        loc_6deb64:
        throw_length_error_0x5ac64c(x21);
        // 0x6de860..0x6deb74: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // helper @ 0x7d97d4 (308 bytes, 77 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d97d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_7d9908();
        auto call_0_2 = sub_7d9b88(call_0_1, (arg1 + 24));
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) != 0) {
            sub_7d9e08(x0, *(uint8_t*)((char*)(arg1) + 0x31));
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x32))) != 0) goto loc_7d985c;
            goto loc_7d98b0;
        }
        x20 = (int64_t)(*(int64_t*)(g_data_0x2570d20));
        x22 = (int64_t)(*(int64_t*)((char*)(g_data_0x2570d20) + 0x8));
        if (x20 != x22) {
            do {
                auto call_4_1 = sub_5beb44(x20);
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    sub_5bfbbc(x0, 0);
                }
                x20 = (int64_t)((x20 + 24));
            } while (x22 != x20);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x32))) != 0) {
            loc_7d985c:
            std::string sso_0 = "UIWorldMapEventBar";
            auto call_8_1 = sub_7da2dc(sp);
            x20 = (int64_t)(call_8_1);
            sub_5bfbbc(x20, 1);
        }
        loc_7d98b0:
        auto call_11_1 = sub_94259c(*(int64_t*)(0x2593760), (arg1 + 56));
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x7d97d4..0x7d9908: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x7d9908 (640 bytes, 160 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        local_30 = 16;
        auto call_0_1 = sub_7da07c(&local_30);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(((int32_t)(call_2_1)));
        x26 = 0x25a4618;
        x27 = (int64_t)(*(int64_t*)(arg1));
        x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x27 != x28) {
            x25 = 1;
            do {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x27);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7d9b4c;
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_7d9a28;
                        goto loc_7d9a38;
                    }
                    auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_10_1);
                    loc_7d9a28:
                    memcpy@plt(x23, x22, x21);
                    loc_7d9a38:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_13_1 = sub_7da07c(&local_10);
                x21 = (int64_t)(call_13_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sub_5be3c0(x21, x19);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) | 8)));
                sub_5bfbbc(x21, 1);
                *(int32_t*)((char*)(x21) + 0x6c) = ((int32_t)x25);
                sub_5bd7b0(x21);
                *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)x25);
                sub_5bd7b0(x21);
                auto call_15_5 = sub_5bdc04(x21);
                auto call_15_6 = sub_6d0e88(*(int64_t*)(x26), *(float*)(call_15_5));
                auto call_15_7 = sub_6d0e88(*(int64_t*)(x26), *(float*)((char*)(call_15_5) + 0x4), *(float*)((char*)(call_15_5) + 0x4));
                sub_5c1a08(x21, (call_15_6 + ((float)((int32_t)x20))), call_15_7);
                s8 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x60))); // 0x7d9ae0
                auto call_15_9 = sub_6d0e88(*(int64_t*)(x26), *(float*)(call_15_5), *(float*)((char*)(x21) + 0x60));
                auto call_15_10 = sub_6d0e74(*(int64_t*)(x26), 9);
                float fv15_11 = (((call_15_9 + s8) + ((float)((int32_t)(((int32_t)(call_15_10)))))) + ((float)((int32_t)x20)));
                x0 = (int64_t)(call_15_10);
                x20 = (int64_t)(((int32_t)(fv15_11)));
                x27 = (int64_t)((x27 + 24));
            } while (x28 != x27);
        }
        return x0;
        loc_7d9b4c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7d9908..0x7d9b88: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x7d9b88 (640 bytes, 160 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        local_30 = 16;
        auto call_0_1 = sub_7da07c(&local_30);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        x0 = (int64_t)(call_2_1);
        x25 = 0x25a4618;
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            x24 = 3;
            x28 = (int64_t)((-((int32_t)x0)));
            do {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x26);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7d9dcc;
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x20 << 1))));
                        if (x20 != 0) goto loc_7d9ca8;
                        goto loc_7d9cb8;
                    }
                    auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_10_1);
                    loc_7d9ca8:
                    memcpy@plt(x22, x21, x20);
                    loc_7d9cb8:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_13_1 = sub_7da07c(&local_10);
                x20 = (int64_t)(call_13_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sub_5be3c0(x20, x19);
                *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 8)));
                sub_5bfbbc(x20, 1);
                *(int32_t*)((char*)(x20) + 0x6c) = ((int32_t)x24);
                sub_5bd7b0(x20);
                *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)x24);
                sub_5bd7b0(x20);
                auto call_15_5 = sub_5bdc04(x20);
                auto call_15_6 = sub_6d0e88(*(int64_t*)(x25), *(float*)(call_15_5));
                auto call_15_7 = sub_6d0e88(*(int64_t*)(x25), *(float*)((char*)(call_15_5) + 0x4), *(float*)((char*)(call_15_5) + 0x4));
                sub_5c1a08(x20, (call_15_6 + ((float)((int32_t)x28))), call_15_7);
                s8 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x60))); // 0x7d9d60
                auto call_15_9 = sub_6d0e88(*(int64_t*)(x25), *(float*)(call_15_5), *(float*)((char*)(x20) + 0x60));
                auto call_15_10 = sub_6d0e74(*(int64_t*)(x25), 5);
                float fv15_11 = (((float)((int32_t)x28)) - ((call_15_9 + s8) + ((float)((int32_t)(((int32_t)(call_15_10)))))));
                x0 = (int64_t)(call_15_10);
                x26 = (int64_t)((x26 + 24));
                x28 = (int64_t)(((int32_t)(fv15_11)));
            } while (x27 != x26);
        }
        return x0;
        loc_7d9dcc:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7d9b88..0x7d9e08: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x7d9e08 (360 bytes, 90 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(((((arg1) & 1) != 0) ? g_data_0x2570d38 : g_data_0x2570d20)));
        x25 = (int64_t)(*(int64_t*)((char*)(((((arg1) & 1) != 0) ? g_data_0x2570d38 : g_data_0x2570d20)) + 0x8));
        if (x24 != x25) {
            x26 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x24);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_7d9f48;
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x19 << 1))));
                        x21 = (int64_t)(x26);
                        if (x19 != 0) goto loc_7d9ecc;
                        goto loc_7d9edc;
                    }
                    auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_8_1);
                    loc_7d9ecc:
                    memcpy@plt(x21, x20, x19);
                    loc_7d9edc:
                    *(uint8_t*)((char*)(x21) + x19) = 0;
                }
                auto call_11_1 = sub_7da1ac(sp);
                x19 = (int64_t)(call_11_1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_13_1 = sub_a3e2d8(x19);
                *(int32_t*)((char*)(x19) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x90))) & 0xfffffff7)));
                x0 = (int64_t)(call_13_1);
                x24 = (int64_t)((x24 + 24));
            } while (x25 != x24);
        }
        return x0;
        loc_7d9f48:
        throw_length_error_0x5ac64c(sp);
        // 0x7d9e08..0x7d9f70: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x7da07c (304 bytes, 76 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5beb44(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14cfa34(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_14d8788();
            auto call_1_3 = sub_14d8934(call_1_2, ((((local_0) & 1) == 0) ? (sp | 4) : x22));
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_4 = sub_14d8788();
            sub_14d89c4(call_1_4, ((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_6 = sub_14d8788();
            auto call_1_7 = sub_14d896c(call_1_6, ((int32_t)(((int32_t)(call_1_3)))));
            local_20 = (int64_t)(call_1_7);
            auto call_1_8 = sub_5beed8(&local_18, 1);
            auto call_1_9 = sub_14d8788();
            sub_14d89ec(call_1_9, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            x19 = (int64_t)(call_1_8);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return x19;
        // 0x7da07c..0x7da1ac: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x7da1ac (304 bytes, 76 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da1ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5beb44(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14cfa34(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_14d8788();
            auto call_1_3 = sub_14d8934(call_1_2, ((((local_0) & 1) == 0) ? (sp | 4) : x22));
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_4 = sub_14d8788();
            sub_14d89c4(call_1_4, ((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_6 = sub_14d8788();
            auto call_1_7 = sub_14d896c(call_1_6, ((int32_t)(((int32_t)(call_1_3)))));
            local_20 = (int64_t)(call_1_7);
            auto call_1_8 = sub_5beed8(&local_18, 1);
            auto call_1_9 = sub_14d8788();
            sub_14d89ec(call_1_9, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            x19 = (int64_t)(call_1_8);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return x19;
        // 0x7da1ac..0x7da2dc: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x7da2dc (304 bytes, 76 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5beb44(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14cfa34(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_14d8788();
            auto call_1_3 = sub_14d8934(call_1_2, ((((local_0) & 1) == 0) ? (sp | 4) : x22));
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_4 = sub_14d8788();
            sub_14d89c4(call_1_4, ((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_6 = sub_14d8788();
            auto call_1_7 = sub_14d896c(call_1_6, ((int32_t)(((int32_t)(call_1_3)))));
            local_20 = (int64_t)(call_1_7);
            auto call_1_8 = sub_5beed8(&local_18, 1);
            auto call_1_9 = sub_14d8788();
            sub_14d89ec(call_1_9, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            x19 = (int64_t)(call_1_8);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return x19;
        // 0x7da2dc..0x7da40c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x877a90 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_877a90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x877a90..0x877a94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8f5670 (556 bytes, 139 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f5670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x19 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x28) {
            local_8 = (int64_t)(x0);
            local_10 = (int64_t)(x19);
            x19 = (int64_t)((&local_18 | 1));
            x27 = (int64_t)((&local_30 | 1));
            do {
                local_30 = 0;
                local_40 = 0;
                auto call_2_1 = strlen@plt(arg3);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5838;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_8f572c;
                    goto loc_8f573c;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_8f572c:
                memcpy@plt(x25, arg3, x24);
                loc_8f573c:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                local_18 = 0;
                local_28 = 0;
                auto call_8_1 = strlen@plt(arg5);
                x24 = (int64_t)(call_8_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5840;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x19);
                    if (x24 != 0) goto loc_8f5798;
                    goto loc_8f57a8;
                }
                auto call_12_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_12_1);
                loc_8f5798:
                memcpy@plt(x25, arg5, x24);
                loc_8f57a8:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                x22->vfunc_5(&local_30, ((int32_t)x21), &local_18);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x22 = (int64_t)((x22 + 48));
            } while (x28 != x22);
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(*(int32_t*)((char*)(local_8) + 0x50));
            x19 = (int64_t)(local_10);
        }
        *(int32_t*)((char*)(x0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_21_1 = sub_96c98c();
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_8f5838:
        throw_length_error_0x5ac64c(&local_30);
        loc_8f5840:
        throw_length_error_0x5ac64c(&local_18);
        // 0x8f5670..0x8f589c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0xa3e2d8 (88 bytes, 22 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3e2d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        sub_a3e330(arg0);
        auto vcall_0_2 = arg0->vfunc_53();
        if (((vcall_0_2) & 1) != 0) {
            sub_13f7a84(arg0);
            x8 = 1;
        } else {
            sub_13f7ae4(arg0);
            x8 = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x209) = ((int32_t)x8);
        return sub_a3e444(arg0);
        // 0xa3e2d8..0xa3e330: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa3e330 (276 bytes, 69 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3e330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_34 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x208))) == 0) {
            auto call_1_1 = sub_5bdc04(arg0);
            local_30 = (int64_t)(*(int64_t*)(call_1_1));
            local_28 = 0;
            local_10 = 0;
            local_18 = 0;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x64))); // 0xa3e380
            local_0 = 0;
            *(float*)(&local_34) = (std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)(call_1_1)) >> 32)))) + (s0 * -0.8f));
            auto call_1_2 = sub_13f7ea0(arg0, &local_30, &local_18, sp, 3, 2, 0.3f, std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)(call_1_1)) >> 32)))));
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
            if (((local_18) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_4_1);
            }
            *(uint8_t*)((char*)(arg0) + 0x208) = 1;
        }
        return x0;
        // 0xa3e330..0xa3e444: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa3e444 (496 bytes, 124 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3e444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_ce4dc8(arg0);
        auto call_0_2 = sub_cabc68();
        x19 = (int64_t)(arg0);
        if (((int32_t)(call_0_2)) == 11) {
            auto call_1_1 = sub_c5e294();
            auto vcall_1_2 = call_1_1->vfunc_13();
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(((int32_t)(vcall_1_2)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x209))) == 0) goto loc_a3e570;
            auto vcall_2_1 = x20->vfunc_3(0xd21c78);
            x2 = (int64_t)(vcall_2_1);
            x3 = (int64_t)("EASQMap");
            x19 = 0xd21c78;
            goto loc_a3e530;
        }
        sub_ce4dc8();
        auto call_3_2 = sub_cabc68();
        x0 = (int64_t)(call_3_2);
        if (((int32_t)(x0)) == 12) {
            auto call_4_1 = sub_c5e294();
            auto vcall_4_2 = call_4_1->vfunc_13();
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(((int32_t)(vcall_4_2)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x209))) == 0) goto loc_a3e5b8;
            auto vcall_5_1 = x20->vfunc_3(0xd21c78);
            x2 = (int64_t)(vcall_5_1);
            x3 = (int64_t)("EASQZen");
            x19 = 0xd21c78;
            loc_a3e530:
            auto call_6_1 = sub_8f5670(x20, x19, x2, x3, ((int32_t)x21), "ButtonShowing");
            x0 = (int64_t)(call_6_1);
        }
        loc_a3e548: // loop header
        return x0;
        loc_a3e570:
        arg0->vfunc_48(/* sret_x8= */ &local_20);
        auto call_9_2 = sub_8f5008(x20, 0xd21c78, "EASQMap", ((int32_t)x21), &local_20);
        x0 = (int64_t)(call_9_2);
        if (((local_20) & 1) == 0) goto loc_a3e548;
        auto call_10_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_10_1);
        goto loc_a3e548;
        loc_a3e5b8:
        arg0->vfunc_48(/* sret_x8= */ &local_8);
        auto call_11_2 = sub_8f5008(x20, 0xd21c78, "EASQZen", ((int32_t)x21), &local_8);
        x0 = (int64_t)(call_11_2);
        if (((local_8) & 1) == 0) goto loc_a3e548;
        auto call_12_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_12_1);
        goto loc_a3e548;
        // 0xa3e444..0xa3e634: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xc341d8 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c341d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc341d8..0xc341dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc341dc (4 bytes, 1 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c341dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc341dc..0xc341e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc34524 (280 bytes, 70 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c34524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb6) = 0;
        *(int64_t*)(arg0) = &vtable_PVZGameStateTopHUDController;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc3463c);
        sub_96c3ec(*(int64_t*)(0x2513070), g_data_0xc341d8, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc3464c);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), g_data_0xc341dc, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xc34524..0xc3463c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xc3463c (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3463c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) + 1)));
        return;
        // 0xc3463c..0xc3464c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3464c (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3464c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) - 1)));
        return;
        // 0xc3464c..0xc3465c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc34960 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c34960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc34960..0xc3497c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc74e4c (460 bytes, 115 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c74e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "C");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_c75018(x19, 126, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0xc74e4c..0xc75018: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xc75018 (280 bytes, 70 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c75018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xc75018..0xc75130: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xc75130 (200 bytes, 50 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c75130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            auto call_1_2 = sub_1243d60(call_1_1, 117);
            x19 = (int64_t)(((int32_t)(call_1_2)));
            if (((local_0) & 1) != 0) {
                loc_c7519c: // loop header
                operator_delete@plt(local_10);
            }
            loc_c751a4: // loop header
            return (((int32_t)x19) & 1);
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_c7519c;
        goto loc_c751a4;
        // 0xc75130..0xc751f8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xd21c78 (4 bytes, 1 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d21c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd21c78..0xd21c7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111b4fc (8 bytes, 2 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x64);
        // 0x111b4fc..0x111b504: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11991f0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto GameModeSelectionScreenTopHUD_getRtClass_0x11991f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258cde0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258cde0) = call_1_1;
            auto call_1_2 = PVZGameStateTopHUDController_getRtClass_0xc341e0();
            call_1_1->vfunc_8("GameModeSelectionScreenTopHUD", call_1_2, &GameModeSelectionScreenTopHUD_construct_0x11992c0);
            GameModeSelectionScreenTopHUD_registerClass_0x119931c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258cde0));
        }
        return x0;
        // 0x11991f0..0x1199258: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11992c0 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto GameModeSelectionScreenTopHUD_construct_0x11992c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(216);
        sub_c34524();
        *(uint8_t*)((char*)(call_0_1) + 0xbc) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int64_t*)(call_0_1) = &vtable_GameModeSelectionScreenTopHUD;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        return call_0_1;
        // 0x11992c0..0x119931c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x119931c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto GameModeSelectionScreenTopHUD_registerClass_0x119931c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, &GameModeSelectionScreenTopHUD_buildSymbols_0x1199404, 216, 0);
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

    // helper @ 0x1199404 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto GameModeSelectionScreenTopHUD_buildSymbols_0x1199404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258cde0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258cde0) = call_1_1;
            auto call_1_2 = PVZGameStateTopHUDController_getRtClass_0xc341e0();
            call_1_1->vfunc_8("GameModeSelectionScreenTopHUD", call_1_2, &GameModeSelectionScreenTopHUD_construct_0x11992c0);
            GameModeSelectionScreenTopHUD_registerClass_0x119931c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258cde0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258cde0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258cde0) = call_3_1;
            auto call_3_2 = PVZGameStateTopHUDController_getRtClass_0xc341e0();
            call_3_1->vfunc_8("GameModeSelectionScreenTopHUD", call_3_2, &GameModeSelectionScreenTopHUD_construct_0x11992c0);
            GameModeSelectionScreenTopHUD_registerClass_0x119931c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258cde0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("PVZGameStateTopHUDController") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("PVZGameStateTopHUDController");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1199404..0x1199598: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1199e9c (1132 bytes, 283 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_1199e9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0;
        sub_13fe9e0(this, /* sret_x8= */ &local_d0);
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)((local_d8 - local_d0));
        x21 = (int64_t)(local_d0);
        x24 = (int64_t)(__tp_idr_el0());
        if (x20 != 0) {
            x23 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_119a1f8;
            auto call_2_1 = operator_new@plt(x20);
            local_b0 = (int64_t)((call_2_1 + (x23 << 3)));
            x22 = (int64_t)(call_2_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_a8 = (int64_t)((x22 + x20));
            }
        }
        sub_13fc644(&local_a0, /* sret_x8= */ &local_b8);
        x0 = (int64_t)(local_a0);
        if (x0 != 0) {
            local_a8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)((this + 0xc0)) + 0x8) = *(int64_t*)((this + 0xc0));
        x20 = (int64_t)(local_b8);
        x28 = (int64_t)(local_c0);
        if (x20 != x28) {
            local_18 = (int64_t)((&local_48 | 4));
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            x21 = (int64_t)("%d");
            x22 = 0;
            x23 = (int64_t)("UIWorldMapThymedEventButtonMain");
            x26 = (int64_t)((&local_80 | 1));
            loc_1199f98: // loop header
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            auto call_8_1 = operator_new@plt(32);
            local_90 = (int64_t)(call_8_1);
            *(__int128*)((char*)(call_8_1) + 0xf) = *(__int128*)((char*)(x23) + 0xf);
            *(__int128*)(call_8_1) = *(__int128*)(x23);
            *(__int128*)(&local_80) = *(__int128*)(&local_20);
            *(uint8_t*)((char*)(call_8_1) + 0x1f) = 0;
            x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0x48));
            x27 = (int64_t)(*(int64_t*)(x20));
            if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(3)) {
                sub_14d5764(x21, ((int32_t)((((int32_t)x22) + 1))), /* sret_x8= */ &local_48);
                auto call_9_2 = sub_757acc(&local_48, 0, ((((local_80) & 1) == 0) ? x26 : local_90), ((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
                local_70 = (int64_t)(*(int64_t*)((char*)(call_9_2) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(call_9_2);
                *(int64_t*)((char*)(call_9_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_9_2) + 0x10) = 0;
                *(int64_t*)(call_9_2) = 0;
                x22 = (int64_t)((((int32_t)x22) + 1));
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                sub_14cfd1c(&local_60, /* sret_x8= */ &local_48);
                auto call_11_2 = sub_14d8788();
                auto call_11_3 = sub_14d8934(call_11_2, ((((local_48) & 1) == 0) ? local_18 : x26));
                auto call_11_4 = sub_14d8788();
                sub_14d89c4(call_11_4, ((int32_t)(((int32_t)(call_11_3)))));
                auto call_11_6 = sub_14d8788();
                sub_14d896c(call_11_6, ((int32_t)(((int32_t)(call_11_3)))));
                int64_t prev_x19_11 = x19;
                x19 = (int64_t)(x23);
                x21 = (int64_t)(x28);
                x23 = (int64_t)(x26);
                x24 = (int64_t)(((int32_t)(call_11_3)));
                x28 = (int64_t)(prev_x19_11);
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                local_38 = (int64_t)(((int32_t)x24));
                auto call_13_1 = sub_14d8788();
                sub_14d89c4(call_13_1, local_38);
                auto call_13_3 = sub_14d8788();
                auto call_13_4 = sub_14d896c(call_13_3, local_38);
                local_40 = (int64_t)(call_13_4);
                auto call_13_5 = sub_5beed8(&local_38, 1);
                auto call_13_6 = sub_14d8788();
                sub_14d89ec(call_13_6, local_38);
                local_40 = (int64_t)(g_data_0x1c48058);
                local_48 = (int64_t)(call_13_5);
                sub_5e76e4(call_13_5, ((int32_t)x25));
                sub_5e76ec(local_48, (x27 + 192), (x27 + 216));
                bool cond_13 = (*(int64_t*)((char*)(x28) + 0xc8) == *(int64_t*)((char*)(x28) + 0xd0));
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0xc8));
                int64_t prev_x19_13 = x19;
                x19 = (int64_t)(x28);
                int64_t prev_x21_13 = x21;
                x21 = (int64_t)("%d");
                int64_t prev_x23_13 = x23;
                x23 = (int64_t)(prev_x19_13);
                x26 = (int64_t)(prev_x23_13);
                x28 = (int64_t)(prev_x21_13);
                if (cond_13) goto loc_119a148;
                *(int64_t*)(x8) = local_48;
                *(int64_t*)((char*)(x19) + 0xc8) = (*(int64_t*)((char*)(x19) + 0xc8) + 8);
                goto loc_119a154;
            }
            x24 = (int64_t)((((int32_t)x22) == 3));
            loc_119a188:
            operator_delete@plt(local_90);
            if ((((int32_t)x24) & 1) == 0) {
                loc_119a194:
                x20 = (int64_t)((x20 + 8));
                if (x28 != x20) goto loc_1199f98;
            }
            loc_119a1a0:
            x20 = (int64_t)(local_b8);
        }
        if (x20 != 0) {
            local_c0 = (int64_t)(x20);
            operator_delete@plt(x20);
        }
        x0 = (int64_t)(local_d0);
        if (x0 != 0) {
            local_d8 = (int64_t)(x0);
            auto call_28_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_119a148:
        sub_119a68c(local_10, &local_48);
        loc_119a154:
        auto call_17_1 = sub_14d8788();
        sub_14d89ec(call_17_1, ((int32_t)x24));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        x24 = (int64_t)((((int32_t)x22) == 3));
        if (((local_80) & 1) == 0) {
            if ((nzcv & 4u) == 0u) goto loc_119a194;
            goto loc_119a1a0;
        }
        goto loc_119a188;
        loc_119a1f8:
        throw_length_error_0x5ac8b8(&local_a0);
        // 0x1199e9c..0x119a308: 283 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 60 basic blocks (11 unwind)
    }

    // helper @ 0x119a308 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119a308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xbc) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x119a308..0x119a314: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x119a338 (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_119a338(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_13ff3e4(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            sub_13fe9e0(/* sret_x8= */ &local_30);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            x20 = (int64_t)((x8 - x21));
            if (x20 != 0) {
                x24 = (int64_t)(((int64_t)(x20) >> 3));
                if (((uint64_t)(x24) >> 61) != 0) goto loc_119a4ac;
                auto call_3_1 = operator_new@plt(x20);
                local_10 = (int64_t)((call_3_1 + (x24 << 3)));
                x22 = (int64_t)(call_3_1);
                if (x20 >= 1) {
                    memcpy@plt(x22, x21, x20);
                    local_8 = (int64_t)((x22 + x20));
                }
            }
            sub_13fc644(sp, /* sret_x8= */ &local_18);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_18);
            if ((local_20 - x0) != (this->ptr_c8 - this->ptr_c0)) {
                auto call_8_1 = sub_d6f850();
                *(uint8_t*)((char*)(call_8_1) + 0xa0) = 1;
                x20 = (int64_t)(this->ptr_c0);
                x21 = (int64_t)(this->ptr_c8);
                if (x20 != x21) {
                    do {
                        sub_8aeb28(*(int64_t*)(x20));
                        x20 = (int64_t)((x20 + 8));
                    } while (x21 != x20);
                    x20 = (int64_t)(this->ptr_c0);
                }
                this->ptr_c8 = x20;
                sub_1199e9c(this);
                x0 = (int64_t)(local_18);
            }
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_30);
            if (x0 == 0) goto loc_119a480;
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
            goto loc_119a480;
        }
        x20 = (int64_t)(this->ptr_c0);
        x21 = (int64_t)(this->ptr_c8);
        if (x20 != x21) {
            do {
                auto call_17_1 = sub_8aeb28(*(int64_t*)(x20));
                x0 = (int64_t)(call_17_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x21 != x20);
            x20 = (int64_t)(this->ptr_c0);
        }
        this->ptr_c8 = x20;
        loc_119a480:
        return x0;
        loc_119a4ac:
        throw_length_error_0x5ac8b8(sp);
        // 0x119a338..0x119a500: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0x119a66c (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119a66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0, (((int32_t)x1) & 1));
        // 0x119a66c..0x119a68c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x119a68c (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119a68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_119a7ac;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_119a738;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_119a738:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_119a744: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_119a7ac:
        x23 = 0;
        goto loc_119a744;
        // 0x119a68c..0x119a7d0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x13f7a84 (96 bytes, 24 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = 1;
        sub_5c1a08(arg0, *(double*)((char*)(arg0) + 0x1b0), *(float*)((char*)(arg0) + 0x1b4));
        *(int32_t*)((char*)(arg0) + 0x1f4) = 0x3f800000;
        auto vcall_0_2 = arg0->vfunc_21();
        x0 = (int64_t)(vcall_0_2);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_5bfbbc(arg0, 1);
        // 0x13f7a84..0x13f7ae4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f7ae4 (92 bytes, 23 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = 4;
        sub_5c1a08(arg0, *(double*)((char*)(arg0) + 0x1b8), *(float*)((char*)(arg0) + 0x1bc));
        *(int32_t*)((char*)(arg0) + 0x1f4) = 0;
        auto vcall_0_2 = arg0->vfunc_21();
        x0 = (int64_t)(vcall_0_2);
        if (((x0) & 1) != 0) {
            return sub_5bfbbc(arg0, 0);
        }
        return x0;
        // 0x13f7ae4..0x13f7b40: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f7ea0 (180 bytes, 45 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7ea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(float*)((char*)(arg0) + 0x1a0) = farg0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = *(int64_t*)(arg1);
        auto call_0_1 = sub_5bdc04(arg0);
        *(int64_t*)((char*)(arg0) + 0x1b0) = *(int64_t*)(call_0_1);
        x0 = (int64_t)((arg0 + 448));
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg4)));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 472));
        if (x0 != arg3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            auto call_3_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        *(int32_t*)((char*)(arg0) + 0x1a8) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0x1ac) = ((int32_t)x19);
        *(uint16_t*)((char*)(arg0) + 0x1f0) = 257;
        return x0;
        // 0x13f7ea0..0x13f7f54: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13ff3e4 (180 bytes, 45 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ff3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_13fdad0();
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_111b26c(x19);
            if (((call_3_1) & 1) == 0) goto loc_13ff454;
            x0 = 1;
            goto loc_13ff448;
        }
        x0 = 0;
        loc_13ff448:
        return x0;
        loc_13ff454:
        x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        if (x19 == 0) {
            auto call_8_1 = operator_new@plt(104);
            memset@plt(call_8_1, 0, 104);
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(call_8_1) = &vtable_TimeMgr;
            x19 = (int64_t)(call_8_1);
        }
        return sub_111b4fc(x19);
        // 0x13ff3e4..0x13ff498: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (94 slots of 0x24a2a30) ---
    //   [0] 0x1199258  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11993fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x119a5d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x119a610  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x119a548  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [33] 0x119a314  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0xc346fc  inherited, implemented by PVZGameStateTopHUDController; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [76] 0xc34818  inherited, implemented by PVZGameStateTopHUDController; introduced by Sexy::Widget
    //   [77] 0xc34858  inherited, implemented by PVZGameStateTopHUDController; introduced by Sexy::Widget
    //   [78] 0xc34898  inherited, implemented by PVZGameStateTopHUDController; introduced by Sexy::Widget
    //   [79] 0xc348d8  inherited, implemented by PVZGameStateTopHUDController; introduced by Sexy::Widget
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
    //   [92] 0x1199598  own implementation (rendered above); introduced by PVZGameStateTopHUDController
    //   [93] 0x119a658  own implementation (rendered above); introduced by PVZGameStateTopHUDController
};
