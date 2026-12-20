// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameModeSelectionScreenTopHUD | VTable: 0x24a2a30 (94 virtual slots) | type_info 0x24a2d20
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
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258cde0) = call_1_1;
            auto call_1_2 = sub_c341e0();
            call_1_1->vfunc_8("GameModeSelectionScreenTopHUD", call_1_2, g_data_0x11992c0);
            sub_119931c();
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
    // helper @ 0x5be3c0 (304 bytes, 76 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            auto call_1_3 = sub_5ab660(&local_8, (arg0 + 112));
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_4);
            x21 = (int64_t)((arg1 + 8));
            if ((((int32_t)(((int32_t)(call_1_3)))) & 1) != 0) goto loc_5be488;
            sub_5bdf20(arg0);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            sub_14d90fc(&local_10, sp);
            sub_14d91c8((arg0 + 112), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_5be288(arg1, arg0);
            auto call_2_9 = sub_5bd7b0(arg0);
            x0 = (int64_t)(call_2_9);
            goto loc_5be488;
        }
        auto call_3_1 = sub_5bdf20(arg0);
        x0 = (int64_t)(call_3_1);
        loc_5be488:
        return x0;
        // 0x5be3c0..0x5be4f0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x5bf434 (444 bytes, 111 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == -1) {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 80));
            x1 = (int64_t)((x21 + 0x60));
            x8 = (int64_t)(*(uint8_t*)((x21 + 0x60)));
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_5bf4dc;
                goto loc_5bf580;
            }
            if (*(int64_t*)((char*)(x21) + 0x68) != 0) {
                loc_5bf4dc:
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                if (x20 != *(int64_t*)((char*)(arg0) + 0xc0)) {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_5bf518;
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(x1);
                    goto loc_5bf574;
                }
                sub_5ac6ac((arg0 + 176));
            }
            loc_5bf580:
            arg0->vfunc_22();
            auto vcall_21_2 = arg0->vfunc_26(0);
            x0 = (int64_t)(vcall_21_2);
        }
        return x0;
        loc_5bf518:
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x68));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x70));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_5bf560;
                goto loc_5bf570;
            }
            auto call_17_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x22;
            *(int64_t*)((char*)(x20) + 0x10) = call_17_1;
            *(int64_t*)(x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_17_1);
            loc_5bf560:
            memcpy@plt(x20, x21, x22);
            loc_5bf570:
            *(uint8_t*)((char*)(x20) + x22) = 0;
            loc_5bf574:
            *(int64_t*)((char*)(arg0) + 0xb8) = (*(int64_t*)((char*)(arg0) + 0xb8) + 24);
            goto loc_5bf580;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x5bf434..0x5bf5f0: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x5bf5f8 (668 bytes, 167 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf5f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        sub_14d91c8(g_data_0x256a050, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 62, /* sret_x8= */ &local_18);
        loc_5bf6c8: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x19 != 0) {
                sub_8aeb28(x19);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5bf6c8;
        }
        sub_14ea1fc(&local_18);
        x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x19 == 0) {
            auto call_12_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_12_1;
            *(int32_t*)((char*)(call_12_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_12_1) + 0x88) = 0;
            *(int64_t*)(call_12_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_12_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_12_1 + 0x80)) = 0;
            memset@plt((call_12_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_12_1) + 0x78) = (call_12_1 + 0x80);
            *(int64_t*)((call_12_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_12_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_12_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x90) = (call_12_1 + 0x98);
            *(int32_t*)((char*)(call_12_1) + 0xa8) = 141;
            x19 = (int64_t)(call_12_1);
        }
        auto call_13_1 = sub_11bf240(x19);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x5bf5f8..0x5bf894: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x5bf894 (264 bytes, 66 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        auto call_0_2 = sub_8ae4cc(call_0_1, 62, 1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(*(int32_t*)(arg1))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(*(int32_t*)(arg1))));
        sub_5bf99c(call_0_2, &local_8);
        auto call_0_8 = sub_14d8788();
        sub_14d89ec(call_0_8, ((int32_t)(*(int32_t*)(arg1))));
        sub_5bf434(call_0_2);
        auto v0_11 = (((((int32_t)(((int32_t)(arg2)))) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x90))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x90))) & 0xfffffffe))));
        *(int32_t*)((char*)(call_0_2) + 0x90) = ((int32_t)(v0_11));
        call_0_2->vfunc_27((((int32_t)(((int32_t)(arg2)))) & 1));
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0x5bf894..0x5bf99c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5bf99c (544 bytes, 136 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        local_20 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_2_1 = sub_14d8788();
        sub_14d89c4(call_2_1, ((int32_t)(*(int32_t*)(arg1))));
        auto call_2_3 = sub_14d8788();
        auto call_2_4 = sub_14d896c(call_2_3, ((int32_t)(*(int32_t*)(arg1))));
        local_28 = (int64_t)(call_2_4);
        sub_5bfbe4(x21, 36, &local_20, /* sret_x8= */ &local_30);
        auto call_2_6 = sub_14d8788();
        sub_14d89ec(call_2_6, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        auto call_2_8 = sub_14d8788();
        auto call_2_9 = sub_14d896c(call_2_8, *(int32_t*)(arg1));
        local_8 = 0;
        local_18 = 0;
        auto call_2_10 = wcslen@plt(call_2_9);
        sub_5b5b84(&local_8, call_2_9, call_2_10);
        x20 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x48)) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_18;
        *(__int128*)(x20) = *(__int128*)(&local_8);
        sub_14d90fc(&local_8, &local_30);
        sub_14d91c8((arg0 + 80), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_5be5b4(arg0);
        auto call_5_6 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_5_6);
        return x0;
        // 0x5bf99c..0x5bfbbc: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // helper @ 0x5bfdbc (560 bytes, 140 instructions, role=helper_d1, classCallers=10)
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

    // helper @ 0x5bffec (208 bytes, 52 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0x6de860 (788 bytes, 197 instructions, role=helper_d1, classCallers=9)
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

    // helper @ 0x7d97d4 (308 bytes, 77 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x7d9908 (640 bytes, 160 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0x7d9b88 (640 bytes, 160 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0x7d9e08 (360 bytes, 90 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0x7da07c (304 bytes, 76 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x7da1ac (304 bytes, 76 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x7da2dc (304 bytes, 76 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0x94259c (56 bytes, 14 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94259c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 3264));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x94259c..0x9425d4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3e2d8 (88 bytes, 22 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0xc341e0 (104 bytes, 26 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0xc342b8 (224 bytes, 56 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0xc74e4c (460 bytes, 115 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0xc75018 (280 bytes, 70 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0xc75130 (200 bytes, 50 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0xd7511c (356 bytes, 89 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7511c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        x21 = (int64_t)(arg1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)((char*)(x22) + 0xcf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_1_1);
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d7525c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_d751f8;
                goto loc_d75208;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_d751f8:
            memcpy@plt(x23, x21, x22);
            loc_d75208:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        auto call_11_1 = sub_d7104c(x20, sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_11_1);
        if (((local_0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_d7525c:
        throw_length_error_0x5ac64c(sp);
        // 0xd7511c..0xd75280: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x111b4fc (8 bytes, 2 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x64);
        // 0x111b4fc..0x111b504: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x119931c (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x11bf240 (216 bytes, 54 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x30)) {
            x21 = 0;
            x22 = 0;
            do {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetTable_0x14f31a4(call_2_1, ((int32_t)(*(int32_t*)((char*)(x8) + x21))));
                auto call_2_3 = sub_14ec6cc();
                x0 = (int64_t)(call_2_3);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x21 = (int64_t)((x21 + 128));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x8)) >> 7)) > (uint64_t)(x22));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa8));
        if (((int32_t)(x8)) >= 142) {
            x20 = 142;
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                if (x9 == x10) goto loc_11bf2ac;
                loc_11bf2dc: // loop header
                if (((int32_t)(*(int32_t*)(x10))) != ((int32_t)x20)) {
                    x10 = (int64_t)((x10 + 4));
                    if (x9 != x10) goto loc_11bf2dc;
                }
                if (x9 == x10) goto loc_11bf2b8;
                loc_11bf2fc:
                bool cond_11 = (((int32_t)x20) < ((int32_t)x8));
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while (cond_11);
        }
        return x0;
        loc_11bf2ac: // loop header
        if (x9 == x9) {
            loc_11bf2b8: // loop header
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetTable_0x14f31a4(call_6_1, ((int32_t)x20));
            auto call_6_3 = sub_14ec6cc();
            x0 = (int64_t)(call_6_3);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa8));
        }
        goto loc_11bf2fc;
        // 0x11bf240..0x11bf318: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1240184 (36 bytes, 9 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(24)))) + 0x8);
        return ((((int32_t)(v0_1)) & ((int32_t)((1 << (((int32_t)(arg2)) & 31))))) != 0);
        // 0x1240184..0x12401a8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1245bf0 (252 bytes, 63 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x228) == *(int64_t*)((char*)(x0) + 0x220)) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))) >= 1) {
                local_4 = 1;
                x20 = (int64_t)((arg0 + 544));
                do {
                    auto call_3_1 = sub_142ca90(&local_4);
                    if (((call_3_1) & 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
                        if (x8 != *(int64_t*)((char*)(arg0) + 0x230)) {
                            *(int32_t*)(x8) = ((int32_t)(local_4));
                            *(int64_t*)((char*)(arg0) + 0x228) = (x8 + 0x4);
                        } else {
                            sub_1254b64(x20, &local_4);
                        }
                    }
                    local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) + 1))));
                } while (((int32_t)(local_4)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))));
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_10_1 = sub_9ebcec();
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x1245bf0..0x1245cec: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x124ca58 (136 bytes, 34 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124ca58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        if (x9 != x8) {
            loc_124ca9c: // loop header
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) {
                x8 = (int64_t)((x8 + 16));
                if (x9 != x8) goto loc_124ca9c;
                goto loc_124cad0;
            }
            if (x9 != x8) {
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) > 1));
                goto loc_124cad4;
            }
        }
        loc_124cad0:
        x0 = 0;
        loc_124cad4:
        return x0;
        // 0x124ca58..0x124cae0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1254b64 (324 bytes, 81 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_1254c84;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_1254c10;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_1254c10:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1254c1c: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_1254c84:
        x23 = 0;
        goto loc_1254c1c;
        // 0x1254b64..0x1254ca8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12de8f8 (332 bytes, 83 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12de8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((char*)(arg0) + 0x8) = &vtable_GeneralAwardSet;
        auto call_0_1 = sub_7de3f8((arg0 + 16), (arg1 + 0x10));
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((arg1 + 0x28));
        x20 = (int64_t)((arg0 + 0x28));
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12de9d0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_12de9a8;
                goto loc_12de9b8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x21;
            *(int64_t*)((char*)(arg0) + 0x38) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_6_1);
            loc_12de9a8:
            auto call_7_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_12de9b8:
            *(uint8_t*)((char*)(x20) + x21) = 0;
        }
        return x0;
        loc_12de9d0:
        throw_length_error_0x5ac64c(arg0);
        // 0x12de8f8..0x12dea44: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x13fc644 (1588 bytes, 397 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fc644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)(arg0));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x28 = (int64_t)((&local_50 | 1));
            do {
                local_60 = 0;
                local_50 = 0;
                local_68 = (int64_t)(*(int64_t*)(x26));
                x8 = (int64_t)(*(int64_t*)(x26));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_50) = *(__int128*)(x8);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13fcb4c;
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x28);
                        if (x20 != 0) goto loc_13fc714;
                        goto loc_13fc724;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    x23 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
                    loc_13fc714:
                    memcpy@plt(x22, x21, x20);
                    loc_13fc724:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_11_1 = sub_d6f850();
                local_30 = 0;
                local_40 = 0;
                x20 = (int64_t)(call_11_1);
                if (((local_50) & 1) == 0) {
                    local_40 = (int64_t)(local_60);
                    *(__int128*)(&local_30) = *(__int128*)(&local_50);
                } else {
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13fcb54;
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_13fc7a0;
                        goto loc_13fc7b0;
                    }
                    auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_17_1);
                    loc_13fc7a0:
                    memcpy@plt(x23, x22, x21);
                    loc_13fc7b0:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                sub_d7511c(x20, &local_30, /* sret_x8= */ &local_48);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                auto call_22_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_48);
                if (((call_22_1) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    if (x20 != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
                        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) == 2) {
                            auto call_33_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_33_1, &local_48, /* sret_x8= */ &local_10);
                            auto call_33_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                            x20 = (int64_t)(call_33_1);
                            if (((call_33_3) & 1) != 0) goto loc_13fc930;
                            auto call_34_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_34_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_34_1)));
                            x0 = (int64_t)(call_34_2);
                            if (x0 == 0) goto loc_13fc930;
                            auto call_35_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                            x20 = (int64_t)(call_35_1);
                            goto loc_13fc934;
                        }
                    }
                }
                auto call_36_1 = sub_8bf6fc();
                auto call_36_2 = sub_124ca58(call_36_1, local_68);
                if (((call_36_2) & 1) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)(x8) = local_68;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        sub_1401c90(sret_x8, &local_68);
                    }
                }
                loc_13fca84:
                auto call_56_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
                x0 = (int64_t)(call_56_1);
                if (((local_50) & 1) != 0) {
                    auto call_57_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_57_1);
                }
                x26 = (int64_t)((x26 + 8));
            } while (x26 != x27);
        }
        return x0;
        loc_13fc930:
        x20 = 0;
        loc_13fc934:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1314adc(x20, /* sret_x8= */ &local_28);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(x20) + 0x1c0) - *(int64_t*)((char*)(x20) + 0x1b8)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 6));
            if (((uint64_t)(x21) >> 58) != 0) goto loc_13fcb5c;
            auto call_47_1 = operator_new@plt(x0);
            local_10 = (int64_t)(call_47_1);
            local_18 = (int64_t)(call_47_1);
            local_20 = (int64_t)((call_47_1 + (x21 << 6)));
            bool cond_47 = (*(int64_t*)((char*)(x20) + 0x1b8) == *(int64_t*)((char*)(x20) + 0x1c0));
            x0 = (int64_t)(call_47_1);
            int64_t prev_x20_47 = x20;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c0));
            x21 = (int64_t)(*(int64_t*)((char*)(prev_x20_47) + 0x1b8));
            if (!cond_47) {
                do {
                    sub_12de8f8(x0, x21);
                    local_18 = (int64_t)((local_18 + 64));
                    x0 = (int64_t)((local_18 + 64));
                    x21 = (int64_t)((x21 + 64));
                } while (x20 != x21);
                if (local_10 != x0) goto loc_13fcaac;
            }
        }
        do {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
            x20->vfunc_18(1);
            loc_13fca7c: // loop header
            sub_13fcc78(&local_10);
            goto loc_13fca84;
            loc_13fcaac:
            x20 = 0;
            x21 = 1;
            do {
                auto call_61_1 = sub_8bf6fc();
                auto call_61_2 = sub_1240184(call_61_1, *(int32_t*)((char*)(local_68) + 0x48), ((int32_t)x20));
                x20 = (int64_t)((x20 + 1));
                x21 = (int64_t)((((int32_t)x21) & ((int32_t)(call_61_2))));
            } while ((uint64_t)(((int64_t)((local_18 - local_10)) >> 6)) > (uint64_t)(x20));
        } while ((((int32_t)x21) & 1) != 0);
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
            *(int64_t*)(x8) = local_68;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
            goto loc_13fca7c;
        }
        sub_1401c90(sret_x8, &local_68);
        goto loc_13fca7c;
        loc_13fcb4c:
        throw_length_error_0x5ac64c(&local_50);
        loc_13fcb54:
        throw_length_error_0x5ac64c(&local_30);
        loc_13fcb5c:
        throw_length_error_0x5ac8b8(&local_10);
        // 0x13fc644..0x13fcc78: 397 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 107 basic blocks (15 unwind)
    }

    // helper @ 0x13fcc78 (248 bytes, 62 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fcc78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_13fcd50;
            x21 = (int64_t)(&vtable_GeneralAwardSet);
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x8));
                }
                *(int64_t*)((char*)(x22) - 0x38) = x21;
                x23 = (int64_t)((x22 - 64));
                x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x30));
                if (x24 != 0) {
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) - 0x28));
                    if (x25 != x24) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                            }
                            x26 = (int64_t)((x25 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                            }
                            x25 = (int64_t)(x26);
                        } while (x24 != x25);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x30));
                        goto loc_13fcd1c;
                    }
                    x0 = (int64_t)(x24);
                    loc_13fcd1c:
                    *(int64_t*)((char*)(x22) - 0x28) = x24;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_13fcd54;
        }
        return x0;
        loc_13fcd50:
        x0 = (int64_t)(x20);
        loc_13fcd54:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x13fcc78..0x13fcd70: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x13fcd70 (460 bytes, 115 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fcd70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "T");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_13fcf3c(x19, 130, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x13fcd70..0x13fcf3c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13fdad0 (500 bytes, 125 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fdad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_13fe9e0(/* sret_x8= */ &local_50);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x19 = (int64_t)((x8 - x20));
        if (x19 != 0) {
            x23 = (int64_t)(((int64_t)(x19) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_13fdc54;
            auto call_2_1 = operator_new@plt(x19);
            local_30 = (int64_t)((call_2_1 + (x23 << 3)));
            x21 = (int64_t)(call_2_1);
            if (x19 >= 1) {
                memcpy@plt(x21, x20, x19);
                local_28 = (int64_t)((x21 + x19));
            }
        }
        sub_13fc644(&local_20, /* sret_x8= */ &local_38);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_6_1 = sub_ce4214();
        if (((call_6_1) & 1) != 0) {
            auto call_7_1 = sub_75c2b8();
            std::string sso_8 = "ThymedEvents";
            auto call_7_2 = sub_75c7c0(call_7_1, &sso_8);
            if (((call_7_2) & 1) == 0) goto loc_13fdbf0;
            auto call_8_1 = sub_8bf6fc();
            auto call_8_2 = sub_1243d60(call_8_1, 120);
            if (((call_8_2) & 1) == 0) goto loc_13fdbf0;
            x19 = (int64_t)((local_40 != local_38));
            if (((local_8) & 1) != 0) goto loc_13fdbfc;
            goto loc_13fdc04;
        }
        x0 = (int64_t)(local_38);
        x19 = 0;
        if (x0 == 0) {
        } else {
            loc_13fdc0c:
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        do {
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            return ((int32_t)x19);
            loc_13fdbf0:
            x19 = 0;
            loc_13fdc04:
            x0 = (int64_t)(local_38);
        } while (x0 == 0);
        goto loc_13fdc0c;
        loc_13fdc54:
        throw_length_error_0x5ac8b8(&local_20);
        // 0x13fdad0..0x13fdcc4: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0x13fe9e0 (524 bytes, 131 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fe9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13fcd70();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x21);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x21 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(x20) + 0x28) != x8) {
            do {
                x22 = (int64_t)((x8 - 304));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x8) - 0x40));
                    if (x9 != 0) {
                        if ((uint64_t)(x9) <= (uint64_t)(x21)) goto loc_13fea98;
                        goto loc_13fead0;
                    }
                    if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xe0)) <= (uint64_t)(x21)) {
                        loc_13fea98:
                        if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xd8)) > (uint64_t)(x21)) {
                            x8 = (int64_t)(local_10);
                            if (x8 != local_18) {
                                *(int64_t*)(x8) = x22;
                                local_10 = (int64_t)((local_10 + 8));
                            } else {
                                sub_1401c90(&local_8, &local_20);
                            }
                        }
                    }
                }
                loc_13fead0:
                x8 = (int64_t)(x22);
            } while (x8 != *(int64_t*)((char*)(x20) + 0x28));
            goto loc_13feaf0;
        }
        x20 = 0;
        x22 = 0;
        loc_13feaf0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)((x22 - x20));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_13feb9c;
            auto call_17_1 = operator_new@plt(x0);
            *(int64_t*)(sret_x8) = call_17_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_17_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_17_1 + (x23 << 3));
            bool cond_17 = ((x22 - x20) < 1);
            x21 = (int64_t)(call_17_1);
            int64_t prev_x22_17 = x22;
            x22 = (int64_t)(call_17_1);
            x23 = (int64_t)((prev_x22_17 - x20));
            if (cond_17) goto loc_13feb54;
            memcpy@plt(x21, x20, x23);
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + x23);
            x21 = (int64_t)((x21 + x23));
            goto loc_13feb54;
        }
        x21 = 0;
        x22 = 0;
        loc_13feb54:
        sub_1402820(x22, x21);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_21_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_13feb9c:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x13fe9e0..0x13febec: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0x13ff3e4 (180 bytes, 45 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x1401c90 (324 bytes, 81 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1401c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1401db0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_1401d3c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_1401d3c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1401d48: // loop header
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
        loc_1401db0:
        x23 = 0;
        goto loc_1401d48;
        // 0x1401c90..0x1401dd4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1402820 (1632 bytes, 408 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1402820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = 7993;
        x26 = 1;
        x27 = 21;
        loc_1402864: // loop header
        x21 = (int64_t)((x20 - 8));
        x28 = (int64_t)((x20 - 16));
        loc_1402880:
        x8 = (int64_t)(((int64_t)((x20 - x19)) >> 3));
        x9 = (int64_t)((x20 - x19));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_1402c58;
            x22 = (int64_t)((x19 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_1402e80(x19, (x19 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                auto v7_2 = *(int32_t*)((char*)(*(int64_t*)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)))) + 0x50);
                x0 = (int64_t)(call_7_1);
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x21));
                x9 = (int64_t)(*(int64_t*)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8))));
                x23 = (int64_t)((x19 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                x24 = (int64_t)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) >= ((int32_t)(v7_2))) goto loc_1402a24;
                *(int64_t*)(x24) = x8;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x24));
                x9 = (int64_t)(*(int64_t*)(x22));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x50)))) goto loc_14029d8;
                *(int64_t*)(x22) = x8;
                *(int64_t*)(x24) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x50)))) goto loc_1402a18;
                *(int64_t*)(x23) = x8;
                *(int64_t*)(x22) = x9;
                x8 = (int64_t)(*(int64_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x50)))) goto loc_1402a20;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x23) = x9;
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_1402a24;
            }
            x8 = (int64_t)(*(int64_t*)(x19));
            x9 = (int64_t)(*(int64_t*)(x22));
            x10 = (int64_t)(*(int64_t*)(x21));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x50));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x50));
            x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x50));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x50))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x50)))) {
                if (((int32_t)x13) >= ((int32_t)x12)) goto loc_14029e0;
                *(int64_t*)(x19) = x10;
                *(int64_t*)(x21) = x8;
                x0 = 1;
                goto loc_1402a24;
            }
            if (((int32_t)x13) < ((int32_t)x12)) {
                *(int64_t*)(x22) = x10;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x50)))) goto loc_1402a10;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x22) = x9;
                loc_1402a00:
                x0 = 2;
                goto loc_1402a24;
            }
            x0 = 0;
            loc_1402a24:
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x50));
            x10 = (int64_t)(*(int64_t*)(x19));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x50));
            if (((int32_t)(x9)) < ((int32_t)(x11))) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x19 == x8) goto loc_1402b50;
                loc_1402a50: // loop header
                x12 = (int64_t)(*(int64_t*)(x8));
                if (((int32_t)(*(int32_t*)((char*)(x12) + 0x50))) >= ((int32_t)x11)) {
                    x8 = (int64_t)((x8 - 8));
                    if (x19 != x8) goto loc_1402a50;
                    goto loc_1402b50;
                }
                *(int64_t*)(x19) = x12;
                *(int64_t*)(x8) = x10;
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x19 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_1402aec;
                goto loc_1402b10;
            }
            loc_1402aa8:
            x9 = (int64_t)((x23 - 8));
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x50));
            do {
                int64_t prev_x9_38 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x11 = (int64_t)(*(int64_t*)((prev_x9_38 + 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x50))) < ((int32_t)x10));
            x23 = (int64_t)((x9 + 8));
            do {
                int64_t prev_x8_40 = x8;
                x8 = (int64_t)((x8 - 0x8));
                x12 = (int64_t)(*(int64_t*)((prev_x8_40 - 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x50))) >= ((int32_t)x10));
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_1402a94;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_1402aec:
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x50)))) {
                    *(int64_t*)(x23) = x8;
                    *(int64_t*)(x22) = x9;
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_1402b10:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_1402fd8(x19, x23);
                auto call_46_2 = sub_1402fd8((x23 + 8), x20);
                x0 = (int64_t)(call_46_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_1402c04;
                if ((((int32_t)x24) & 1) != 0) goto loc_1402c14;
            }
            if ((x23 - x19) < (x20 - x23)) goto loc_1402870;
            goto loc_1402854;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c40cd4) + (x8 << 2)) + g_data_0x1c40cd4)))))) { // jump table @ 0x1c40cd4
            case 0: case 1: goto loc_1402d30;
            case 2: goto loc_1402c34;
            case 3: goto loc_1402d4c;
            case 4: goto loc_1402d7c;
            default: goto loc_1402d30;
        }
        loc_1402d30: // loop header
        return x0;
        loc_1402854: // loop header
        auto call_1_1 = sub_1402820((x23 + 8), x20);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x23);
        goto loc_1402864;
        loc_1402870: // loop header
        auto call_3_1 = sub_1402820(x19, x23);
        x0 = (int64_t)(call_3_1);
        x19 = (int64_t)((x23 + 8));
        goto loc_1402880;
        loc_14029d8:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_1402a24;
        loc_14029e0:
        *(int64_t*)(x19) = x9;
        *(int64_t*)(x22) = x8;
        x9 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x50))) < ((int32_t)x11)) {
            *(int64_t*)(x22) = x9;
            *(int64_t*)(x21) = x8;
            goto loc_1402a00;
        }
        loc_1402a10:
        x0 = 1;
        goto loc_1402a24;
        loc_1402a18:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_1402a24;
        loc_1402a20:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_1402a24;
        loc_1402a94: // loop header
        *(int64_t*)(x9) = x12;
        *(int64_t*)(x8) = x11;
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_1402aa8;
        loc_1402b50:
        x8 = (int64_t)((x19 + 8));
        x10 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x50)))) {
            if (x8 == x21) goto loc_1402d30;
            x8 = (int64_t)((x19 + 16));
            loc_1402b70: // loop header
            x11 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x11) + 0x50)))) {
                x8 = (int64_t)((x8 + 8));
                if (x20 != x8) goto loc_1402b70;
                goto loc_1402d30;
            }
            *(int64_t*)((char*)(x8) - 0x8) = x10;
            *(int64_t*)(x21) = x11;
        }
        if (x8 == x21) {
        } else {
            loc_1402bac:
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x50));
            do {
                bool cond_61 = (((int32_t)x10) >= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x50))));
                int64_t prev_x8_61 = x8;
                x8 = (int64_t)((x8 + 0x8));
                x9 = (int64_t)(*(int64_t*)(prev_x8_61));
            } while (cond_61);
            x11 = (int64_t)((x8 - 8));
            do {
                x12 = (int64_t)(*(int64_t*)((x21 - 0x8)));
                x21 = (int64_t)((x21 - 0x8));
            } while (((int32_t)x10) < ((int32_t)(*(int32_t*)((char*)(x12) + 0x50))));
            if ((uint64_t)(x11) < (uint64_t)(x21)) goto loc_1402ba4;
            x8 = 4;
            x19 = (int64_t)(x11);
            loc_1402be8: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_1402864;
            }
        }
        goto loc_1402d30;
        loc_1402ba4: // loop header
        *(int64_t*)((char*)(x8) - 0x8) = x12;
        *(int64_t*)(x21) = x9;
        goto loc_1402bac;
        loc_1402c04:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x23));
        goto loc_1402be8;
        loc_1402c14:
        x8 = 2;
        x19 = (int64_t)(x22);
        goto loc_1402be8;
        loc_1402c34:
        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x50)))) {
            *(int64_t*)(x19) = x8;
            *(int64_t*)((char*)(x20) - 0x8) = x9;
        }
        goto loc_1402d30;
        loc_1402c58:
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x50));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x50));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x50));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x50)))) {
            if (((int32_t)x12) >= ((int32_t)x13)) goto loc_1402ca0;
            *(int64_t*)(x19) = x10;
            goto loc_1402cb0;
        }
        if (((int32_t)x12) < ((int32_t)x13)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            *(int64_t*)((char*)(x19) + 0x10) = x8;
            if (((int32_t)x12) >= ((int32_t)x11)) goto loc_1402cc0;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x19) + 0x8) = x9;
            goto loc_1402cc0;
        }
        loc_1402cbc:
        x8 = (int64_t)(x10);
        loc_1402cc0:
        x9 = (int64_t)((x19 + 24));
        if (x9 != x20) {
            x10 = 0;
            loc_1402ce0:
            x11 = (int64_t)(*(int64_t*)(x9));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x50));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x50))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x50)))) {
                x8 = (int64_t)(x10);
                loc_1402cf8: // loop header
                *(int64_t*)((char*)((x19 + x8)) + 0x18) = *(int64_t*)((char*)((x19 + x8)) + 0x10);
                x13 = (int64_t)((x19 + x8));
                if (x8 != -16) {
                    x8 = (int64_t)((x8 - 8));
                    if (((int32_t)x12) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x13) + 0x8)) + 0x50)))) goto loc_1402cf8;
                }
                *(int64_t*)((char*)(x13) + 0x10) = x11;
            }
            x11 = (int64_t)((x9 + 8));
            if (x11 != x20) goto loc_1402cd4;
        }
        goto loc_1402d30;
        loc_1402ca0:
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        if (((int32_t)x12) < ((int32_t)x11)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            loc_1402cb0:
            *(int64_t*)((char*)(x19) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_1402cc0;
        }
        goto loc_1402cbc;
        loc_1402cd4: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x11);
        x10 = (int64_t)((x10 + 8));
        goto loc_1402ce0;
        loc_1402d4c:
        x8 = (int64_t)(*(int64_t*)(x19));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x50));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x50));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x50));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x50))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x50)))) {
            if (((int32_t)x13) >= ((int32_t)x12)) goto loc_1402e60;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x20) - 0x8) = x8;
            goto loc_1402d30;
        }
        if (((int32_t)x13) >= ((int32_t)x12)) goto loc_1402d30;
        *(int64_t*)((char*)(x19) + 0x8) = x10;
        *(int64_t*)((char*)(x20) - 0x8) = x9;
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x50)))) goto loc_1402d30;
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        goto loc_1402d30;
        loc_1402d7c:
        return sub_1402e80(x19, (x19 + 8), (x19 + 16), x21);
        loc_1402e60:
        *(int64_t*)(x19) = x9;
        *(int64_t*)((char*)(x19) + 0x8) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x50))) >= ((int32_t)x11)) goto loc_1402d30;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        *(int64_t*)((char*)(x20) - 0x8) = x8;
        goto loc_1402d30;
        // 0x1402820..0x1402e80: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 108 basic blocks (1 unwind)
    }

    // helper @ 0x142ca90 (88 bytes, 22 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ca90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        x9 = (int64_t)(*(int32_t*)(arg0));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(13)) {
            x8 = 1;
            if ((((int32_t)((1 << (((int32_t)x9) & 31)))) & 7664) != 0) {
                return (((int32_t)x8) & 1);
            }
            if (((int32_t)x9) == 13) {
                auto call_4_1 = sub_6904a4();
                return (((int32_t)((((int32_t)(call_4_1)) ^ 1))) & 1);
            }
        }
        return (0 & 1);
        // 0x142ca90..0x142cae8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14dea08 (324 bytes, 81 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dea08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_14deb28;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_14deab4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_14deab4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_14deac0: // loop header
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
        loc_14deb28:
        x23 = 0;
        goto loc_14deac0;
        // 0x14dea08..0x14deb4c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14deb4c (272 bytes, 68 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14deb4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x22 = (int64_t)((arg0 + 8));
            loc_14deb84: // loop header
            auto call_3_1 = wcscmp@plt(*(int64_t*)(x21), *(int64_t*)((char*)(x23) + 0x20));
            if ((((int32_t)(call_3_1)) & (1ULL << 31)) == 0) {
                auto call_4_1 = wcscmp@plt(*(int64_t*)((char*)(x23) + 0x20), *(int64_t*)(x21));
                if ((((int32_t)(call_4_1)) & (1ULL << 31)) == 0) goto loc_14debcc;
                x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                x22 = (int64_t)((x23 + 0x8));
                if (x8 != 0) goto loc_14deb80;
                goto loc_14debcc;
            }
            x8 = (int64_t)(*(int64_t*)(x23));
            if (x8 == 0) goto loc_14debdc;
            x22 = (int64_t)(x23);
            x23 = (int64_t)(x8);
            goto loc_14deb84;
        }
        x23 = (int64_t)(arg0);
        loc_14debcc:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_14debd4: // loop header
        } else {
            loc_14debe8:
            auto call_13_1 = operator_new@plt(48);
            *(int32_t*)((char*)(call_13_1) + 0x28) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
            *(int64_t*)((char*)(call_13_1) + 0x20) = *(int64_t*)(*(int64_t*)(arg3));
            *(int64_t*)(x22) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_14deb80: // loop header
        x23 = (int64_t)(x8);
        goto loc_14deb84;
        loc_14debdc:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_14debd4;
        goto loc_14debe8;
        // 0x14deb4c..0x14dec5c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14ec6cc (116 bytes, 29 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ec6cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        x21 = (int64_t)((arg0 + 136));
        if (*(int64_t*)((char*)(x0) + 0x90) == (x0 + 136)) {
        } else {
            loc_14ec710:
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if (x0 == 0) goto loc_14ec6f4;
            x0->vfunc_3();
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            goto loc_14ec6f4;
        }
        do {
            *(int32_t*)((char*)(arg0) + 0xb8) = 0;
            return x0;
            loc_14ec6f4: // loop header
            auto call_2_1 = sub_14e9f2c(arg0, x20, 0);
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        } while (x20 == x21);
        goto loc_14ec710;
        // 0x14ec6cc..0x14ec740: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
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
