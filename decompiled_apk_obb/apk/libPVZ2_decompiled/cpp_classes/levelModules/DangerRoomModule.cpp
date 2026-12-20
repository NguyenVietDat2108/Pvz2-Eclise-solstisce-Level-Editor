// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomModule | VTable: 0x24d0700 (20 virtual slots) | type_info 0x24d09a0
// C++ name: DangerRoomModule
// Inheritance (RTTI primary bases): DangerRoomModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomModule : public LevelModule {
public:
    // Member Fields (27 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int32_t i32_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_5e; // +0x5e
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    uint8_t u8_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    uint16_t u16_b8; // +0xb8
    uint8_t u8_ba; // +0xba
    int32_t i32_bc; // +0xbc
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128

    // vtable[0] @ 0x13df930 (104 bytes, 26 instructions)
    // strings: ["DangerRoomModule"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bd0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593bd0) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("DangerRoomModule", call_1_2, g_data_0x13df998);
            sub_13df9d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bd0));
        }
        return x0;
        // 0x13df930..0x13df998: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13dfa98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13dfa98..0x13dfaa0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13e0290 (572 bytes, 143 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        this->vtable = &vtable_DangerRoomModule;
        sub_5c95e4((this + 288), this->ptr_128);
        *(int64_t*)((this + 0xc0)) = &vtable_DangerRoomObstaclePlacer;
        x20 = (int64_t)((this + 0xc0));
        x22 = (int64_t)(*(int64_t*)((char*)((this + 0xc0)) + 0x48));
        if (*(int64_t*)((char*)(x20) + 0x48) != 0) {
            x24 = (int64_t)(this->ptr_110);
            if (x24 != x22) {
                x23 = (int64_t)(x24);
                do {
                    int64_t prev_x23_3 = x23;
                    x23 = (int64_t)((x23 - 0x18));
                    x25 = (int64_t)(*(int64_t*)((prev_x23_3 - 0x18)));
                    if (*(int64_t*)(x23) != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                        if (x21 != x25) {
                            do {
                                sub_875438((x21 - 24), *(int64_t*)((char*)(x21) - 0x10));
                                x21 = (int64_t)((x21 - 24));
                            } while (x25 != x21);
                            x0 = (int64_t)(*(int64_t*)(x23));
                            goto loc_13e032c;
                        }
                        x0 = (int64_t)(x25);
                        loc_13e032c:
                        *(int64_t*)((char*)(x24) - 0x10) = x25;
                        operator_delete@plt(x0);
                    }
                    x24 = (int64_t)(x23);
                } while (x24 != x22);
                x0 = (int64_t)(this->ptr_108);
                goto loc_13e034c;
            }
            x0 = (int64_t)(x22);
            loc_13e034c:
            this->ptr_110 = x22;
            operator_delete@plt(x0);
        }
        *(int64_t*)((this + 0xc8)) = &vtable_BoardGridMapProps;
        x21 = (int64_t)((this + 0xc8));
        x22 = (int64_t)(*(int64_t*)((char*)((this + 0xc8)) + 0x28));
        if (*(int64_t*)((char*)(x21) + 0x28) != 0) {
            x8 = (int64_t)(this->ptr_f8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x23 - 0x18)));
                    x23 = (int64_t)((x23 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_f0);
                goto loc_13e03a8;
            }
            x0 = (int64_t)(x22);
            loc_13e03a8:
            this->ptr_f8 = x22;
            operator_delete@plt(x0);
        }
        this->ptr_c8 = &vtable_PropertySheetBase;
        x22 = (int64_t)(this->ptr_d8);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_e0);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_d8);
                goto loc_13e0400;
            }
            x0 = (int64_t)(x22);
            loc_13e0400:
            this->ptr_e0 = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x21);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        x0 = (int64_t)(this->ptr_a0);
        if (x0 != 0) {
            this->ptr_a8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_88);
        if (x0 != 0) {
            this->ptr_90 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_68);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_70);
            if (x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_68);
                goto loc_13e0470;
            }
            x0 = (int64_t)(x20);
            loc_13e0470:
            this->ptr_70 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            this->ptr_48 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x13e0290..0x13e04cc: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13e04cc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomModule_vfunc_2_0x13e0290(this);
        return operator_delete@plt(this);
        // 0x13e04cc..0x13e04f0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13e07a4 (1040 bytes, 260 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x13e0bb4);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_f0 = (int64_t)(g_data_0x13e3ef4);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(&local_98);
        x23 = (int64_t)(&vtable_Sexy_Delegate0);
        x24 = (int64_t)(g_data_0x13e3ef4);
        if (x8 != *(int64_t*)((char*)(x20) + 0xb0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_c8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_c8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f0;
            *(int64_t*)((char*)(x20) + 0xa8) = (*(int64_t*)((char*)(x20) + 0xa8) + 48);
        } else {
            sub_5c433c((x20 + 160), &local_c8);
        }
        *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x13e0cf4);
        local_98 = (int64_t)((x23 + 16));
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc8));
        if (x9 != *(int64_t*)((char*)(x20) + 0xd0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_c0;
            *(int64_t*)((char*)(x20) + 0xc8) = (*(int64_t*)((char*)(x20) + 0xc8) + 48);
        } else {
            sub_5c433c((x20 + 192), &local_98);
        }
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x13e0cfc);
        local_68 = (int64_t)((x23 + 16));
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0xe8));
        if (x9 != *(int64_t*)((char*)(x20) + 0xf0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x20) + 0xe8) = (*(int64_t*)((char*)(x20) + 0xe8) + 48);
        } else {
            sub_5c433c((x20 + 224), &local_68);
        }
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x13e0d24);
        local_38 = (int64_t)((x23 + 16));
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x128));
        if (x9 != *(int64_t*)((char*)(x20) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x20) + 0x128) = (*(int64_t*)((char*)(x20) + 0x128) + 48);
        } else {
            sub_5c433c((x20 + 288), &local_38);
        }
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13e11ac);
        local_8 = (int64_t)((x23 + 16));
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c8));
        if (x9 != *(int64_t*)((char*)(x20) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x20) + 0x1c8) = (*(int64_t*)((char*)(x20) + 0x1c8) + 48);
        } else {
            sub_5c433c((x20 + 448), &local_8);
        }
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x22) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x13e11b0);
        local_f8 = (int64_t)((x23 + 16));
        local_120 = (int64_t)(x24);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xc2dac4, &local_f8);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x22) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x13e12f4);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate1_LawnMower);
        local_120 = (int64_t)(g_data_0x13e3f10);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc67928, &local_f8);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x22) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x13e1324);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate1_LawnMower);
        local_120 = (int64_t)(g_data_0x13e3f10);
        auto call_15_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc67930, &local_f8);
        x0 = (int64_t)(call_15_3);
        return x0;
        // 0x13e07a4..0x13e0bb4: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x13e1bb0 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x24 = (int64_t)((this + 296));
        x25 = (int64_t)(this->ptr_120);
        if (x0->ptr_120 != (x0 + 296)) {
            x20 = (int64_t)((arg1 + 8));
            loc_13e1bf0: // loop header
            auto call_2_1 = sub_8daa04(arg1, x20, &local_8, sp, (x25 + 32));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)((x25 + 32));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_13e1c74;
                goto loc_13e1c84;
            }
            sub_5d0634(arg1, x22, /* sret_x8= */ &local_10);
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
            *(int64_t*)(x21) = local_10;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            if (x8 != 0) {
                *(int64_t*)(arg1) = x8;
            }
            auto call_7_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                loc_13e1c74: // loop header
                int64_t prev_x8_8 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_8);
                if (x25 != 0) goto loc_13e1c74;
                goto loc_13e1cb0;
            }
            loc_13e1c84:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_11 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_11) + 0x10)));
                } while (cond_11);
                loc_13e1cb0:
                if (x25 != x24) goto loc_13e1bf0;
                goto loc_13e1cc8;
            }
            x25 = (int64_t)(x9);
            if (x25 != x24) goto loc_13e1bf0;
        }
        loc_13e1cc8:
        return x0;
        // 0x13e1bb0..0x13e1cf8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x13e04f0 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u16_b8 = 0;
        this->u8_80 = 0;
        this->u8_ba = 0;
        this->i32_bc = 0;
        return this->vfunc_19(0, 1) /* DangerRoomModule::vfunc_19 */;
        // 0x13e04f0..0x13e0514: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x13e1358 (2136 bytes, 534 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_8e = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_1429ba8();
        sub_1240f14(vcall_2_1, /* sret_x8= */ &local_d0);
        auto call_2_4 = sub_d95710(call_2_2, &local_d0);
        x20 = (int64_t)(vcall_2_1);
        x21 = (int64_t)(call_2_4);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        auto call_4_1 = sub_1429ba8();
        auto call_4_2 = sub_d95894(call_4_1, x21);
        sub_14cf3cc((call_4_2 + 56), /* sret_x8= */ &local_b0);
        auto call_4_4 = sub_12443f4(x20, &local_b0);
        sub_8200bc(&local_48, call_4_4);
        auto call_4_6 = sub_d6b90c(&local_48);
        if (((call_4_6) & 1) != 0) {
            sub_d6ba94(&local_48);
        }
        sub_aa390c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), local_68);
        sub_ab9d94(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), local_60);
        auto call_6_3 = sub_ce4d8c();
        auto call_6_4 = sub_8cf3dc();
        auto call_6_5 = sub_a84a1c(*(int64_t*)((char*)(call_6_3) + 0x3e0), call_6_4);
        x20 = (int64_t)(call_6_5);
        x26 = 0x2593760;
        if (x20 != 0) {
            auto call_7_1 = sub_aa3184(1);
            sub_1557d34(&local_d0, ((int32_t)(call_7_1)));
            auto call_7_3 = sub_8ce544();
            auto call_7_4 = sub_8ae4cc(call_7_3, 79, 1);
            auto call_7_5 = sub_5f5ebc(this);
            sub_10b921c(this);
            auto call_7_7 = sub_13338d8();
            local_28 = (int64_t)(((int32_t)(local_60)));
            local_38 = (int64_t)((this + 192));
            x21 = (int64_t)(call_7_4);
            x22 = (int64_t)(call_7_5);
            x23 = (int64_t)(*(int64_t*)((char*)(call_7_5) + 0x88));
            x27 = (int64_t)(*(int64_t*)((char*)(call_7_5) + 0x90));
            if (*(int64_t*)((char*)(x22) + 0x88) != *(int64_t*)((char*)(x22) + 0x90)) {
                do {
                    x24 = (int64_t)RtWeakPtr_Resolve(x23);
                    x24->vfunc_15(&local_28);
                    x23 = (int64_t)((x23 + 8));
                } while (x27 != x23);
            }
            sub_10b921c(this);
            auto call_13_2 = sub_13338d8();
            auto call_13_3 = sub_874ae4(local_38);
            sub_10ee850(call_13_2, call_13_3);
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
            x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x90));
            if (x23 != x27) {
                do {
                    x24 = (int64_t)RtWeakPtr_Resolve(x23);
                    x24->vfunc_16(&local_28);
                    x23 = (int64_t)((x23 + 8));
                } while (x27 != x23);
                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
                x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x90));
                if (x23 != x27) {
                    do {
                        x24 = (int64_t)RtWeakPtr_Resolve(x23);
                        x24->vfunc_19(&local_28, x21);
                        x23 = (int64_t)((x23 + 8));
                    } while (x27 != x23);
                    x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
                    x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x90));
                    if (x23 != x27) {
                        do {
                            x24 = (int64_t)RtWeakPtr_Resolve(x23);
                            x24->vfunc_20(&local_28, x21);
                            x23 = (int64_t)((x23 + 8));
                        } while (x27 != x23);
                        bool cond_31 = (*(int64_t*)((char*)(x22) + 0x88) == *(int64_t*)((char*)(x22) + 0x90));
                        int64_t prev_x22_31 = x22;
                        x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
                        x27 = (int64_t)(*(int64_t*)((char*)(prev_x22_31) + 0x90));
                        if (!cond_31) {
                            x23 = (int64_t)((this + 288));
                            do {
                                x24 = (int64_t)RtWeakPtr_Resolve(x22);
                                x24->vfunc_14(&local_28, x23);
                                x22 = (int64_t)((x22 + 8));
                            } while (x27 != x22);
                        }
                    }
                }
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8) + 984));
            x21 = (int64_t)RtWeakPtr_Resolve((x22 + 184));
            sub_8d14d4((x20 + 24), &local_20, x21, 0);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_46_6 = sub_aa3184(1);
            sub_8d60f8((x20 + 24), ((int32_t)(call_46_6)));
        }
        x0 = (int64_t)((this + 24));
        x8 = (int64_t)(&local_48);
        x20 = (int64_t)(((char*)(&local_48) + 24));
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_48) & 1) == 0) ? (x8 | 1) : local_58), ((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50));
            this->i32_38 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
            this->ptr_30 = *(int64_t*)(x20);
            sub_7c3464((this + 64), local_70, local_78);
            this->ptr_5e = local_8e;
            this->ptr_58 = local_88;
            sub_9f560c((this + 104), local_98, local_a0);
            if (this == 0) goto loc_13e19a8;
            loc_13e1954: // loop header
            x8 = (int64_t)(local_a0);
            if (x8 == this) goto loc_13e1a0c;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x8 = (int64_t)((x8 - 16));
            } while (this != x8);
            x0 = (int64_t)(local_98);
            goto loc_13e1a10;
        }
        this->i32_38 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
        this->ptr_30 = *(int64_t*)(x20);
        this->ptr_58 = local_88;
        this->ptr_5e = local_8e;
        if (this != 0) goto loc_13e1954;
        loc_13e19a8:
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            loc_13e19b0: // loop header
            local_78 = (int64_t)(x0);
            auto call_54_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_54_1);
        }
        loc_13e19b8: // loop header
        if (((local_48) & 1) != 0) {
            auto call_56_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_56_1);
        }
        if (((local_b0) & 1) != 0) {
            auto call_58_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_58_1);
        }
        return x0;
        loc_13e1a0c:
        x0 = (int64_t)(this);
        loc_13e1a10:
        operator_delete@plt(x0);
        x0 = (int64_t)(local_70);
        if (x0 != 0) goto loc_13e19b0;
        goto loc_13e19b8;
        // 0x13e1358..0x13e1bb0: 534 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 119 basic blocks (30 unwind)
    }

    // vtable[19] @ 0x13e07a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13e07a0..0x13e07a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5dd1f8 (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dd1f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a5e0) = call_1_1;
            auto call_1_2 = sub_8d0554();
            call_1_1->vfunc_8("SpawnZombiesJitteredWaveActionProps", call_1_2, g_data_0x5dd2c8);
            sub_5dd308();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5e0));
        }
        return x0;
        // 0x5dd1f8..0x5dd260: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5dd308 (1596 bytes, 399 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dd308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12546;
        local_22 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 12802;
        local_30 = 0;
        local_22 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 13058;
        local_30 = 0;
        local_22 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 13314;
        local_30 = 0;
        local_22 = 0;
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 13570;
        local_30 = 0;
        local_22 = 0;
        local_38 = 4;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16130;
        local_30 = 0;
        local_22 = 0;
        local_38 = 5;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_38 = 6;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_26_1 = sub_1624024();
        if (call_26_1 != 0) {
            auto call_27_1 = sub_162413c();
            x19 = (int64_t)(call_27_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_28_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_28_1);
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
                *(int64_t*)((char*)(call_28_1) + 0x20) = *(int64_t*)((char*)("RowSpawnInstruction::RowSpawnInstruction") + 0x20);
                *(__int128*)(call_28_1) = *(__int128*)("RowSpawnInstruction::RowSpawnInstruction");
                *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("RowSpawnInstruction::RowSpawnInstruction") + 0x10);
                *(uint8_t*)((char*)(call_28_1) + 0x28) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_5dd6e8;
            }
            x0 = (int64_t)(x19);
            loc_5dd6e8:
            operator_delete@plt(x0);
        }
        auto call_39_1 = sub_1624024();
        if (call_39_1 != 0) {
            auto call_40_1 = sub_162413c();
            x19 = (int64_t)(call_40_1);
            if (x19 != 0) {
                auto call_41_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_41_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_41_1) + 0xf) = *(__int128*)((char*)("SpawnZombiesJitteredInstruction") + 0xf);
                *(__int128*)(call_41_1) = *(__int128*)("SpawnZombiesJitteredInstruction");
                *(uint8_t*)((char*)(call_41_1) + 0x1f) = 0;
                x19->vfunc_5(&local_20, g_data_0x5dda34, 16, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_43_1 = sub_1624024();
        if (call_43_1 != 0) {
            auto call_44_1 = sub_162413c();
            x19 = (int64_t)(call_44_1);
            if (x19 != 0) {
                auto call_45_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_45_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_45_1) + 0xa) = *(__int128*)((char*)("ZombieSpawnerConditionData") + 0xa);
                *(__int128*)(call_45_1) = *(__int128*)("ZombieSpawnerConditionData");
                *(uint8_t*)((char*)(call_45_1) + 0x1a) = 0;
                x19->vfunc_5(&local_20, g_data_0x5ddd10, 8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_47_1 = sub_1624024();
        x0 = (int64_t)(call_47_1);
        if (x0 != 0) {
            auto call_48_1 = sub_162413c();
            x0 = (int64_t)(call_48_1);
            x19 = (int64_t)(call_48_1);
            if (x0 != 0) {
                auto call_49_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_49_1);
                *(uint8_t*)((char*)(call_49_1) + 0x22) = 115;
                *(uint16_t*)((char*)(call_49_1) + 0x20) = 28783;
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_49_1) = *(__int128*)("SpawnZombiesJitteredWaveActionProps");
                *(__int128*)((char*)(call_49_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesJitteredWaveActionProps") + 0x10);
                *(uint8_t*)((char*)(call_49_1) + 0x23) = 0;
                auto vcall_49_2 = x19->vfunc_5(&local_20, g_data_0x5dde9c, 192, 0);
                x0 = (int64_t)(vcall_49_2);
                if (((local_20) & 1) != 0) {
                    auto call_50_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_50_1);
                }
            }
        }
        return x0;
        // 0x5dd308..0x5dd944: 399 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 80 basic blocks (9 unwind)
    }

    // helper @ 0x5e473c (388 bytes, 97 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e473c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5e48a4;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5e4814;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5e489c;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5e4818;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5e4884:
        return x0;
        loc_5e4814:
        x25 = 0x3fffffffffffffff;
        loc_5e4818:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5e4824: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5e4884;
        loc_5e489c:
        x23 = 0;
        goto loc_5e4824;
        loc_5e48a4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5e473c..0x5e48c0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x7a1868 (260 bytes, 65 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a1868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        auto call_0_1 = sub_5afa28(arg0, g_data_0x1c7dc30, 0);
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(double*)((char*)(arg0) + 0x18) = simd_splat_imm(0x100000001);
        *(uint16_t*)((char*)(arg0) + 0x22) = 255;
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg0) + 0x28);
        *(uint16_t*)((char*)(arg0) + 0x4c) = 1;
        return call_0_1;
        // 0x7a1868..0x7a196c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x7c248c (496 bytes, 124 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c248c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((x20 - x22)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x23 == 0) goto loc_7c25f0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x23) goto loc_7c25d8;
            x24 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x24 - 0x18)));
                x24 = (int64_t)((x24 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_7c25dc;
        }
        auto v8_1 = (((uint64_t)(x21) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)) : arg2);
        x24 = (int64_t)(v8_1);
        x25 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3) * x9));
        if (x24 != arg1) {
            do {
                if (x22 != x23) {
                    auto call_10_1 = sub_7c2754(x23, *(int64_t*)(x22), *(int64_t*)((char*)(x22) + 0x8));
                    x0 = (int64_t)(call_10_1);
                }
                x22 = (int64_t)((x22 + 24));
                x23 = (int64_t)((x23 + 24));
            } while (x24 != x22);
        }
        if ((uint64_t)(x21) > (uint64_t)(x25)) {
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != x23) {
                x20 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x20 - 0x18)));
                    x20 = (int64_t)((x20 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        auto call_17_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_17_1);
                    }
                    x8 = (int64_t)(x20);
                } while (x23 != x8);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            return x0;
        }
        loc_7c265c:
        return sub_7c267c();
        loc_7c25d8:
        x0 = (int64_t)(x23);
        loc_7c25dc:
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_7c25f0:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x21) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
            }
            auto call_25_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_25_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_25_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_25_1 + ((x9 + (x9 << 1)) << 3));
            goto loc_7c265c;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x7c248c..0x7c267c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x8200bc (320 bytes, 80 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8200bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x28));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_2 = sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(uint8_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20)));
        *(uint16_t*)((char*)(arg0) + 0x22) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x22)));
        if (arg0 != arg1) {
            auto call_3_1 = sub_7c3464(arg0, *(int64_t*)((char*)(arg1) + 0x28), *(int64_t*)((char*)(arg1) + 0x30));
            x0 = (int64_t)(call_3_1);
        }
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(uint8_t*)((char*)(arg0) + 0x4c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4c)));
        *(uint8_t*)((char*)(arg0) + 0x4d) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4d)));
        return x0;
        // 0x8200bc..0x8201fc: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x823220 (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_823220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            return sub_8233b0(x0, (((int32_t)x1) - 1));
        }
        return sub_823230();
        // 0x823220..0x823230: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8233b0 (512 bytes, 128 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8233b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x100) - *(int64_t*)((char*)(call_0_1) + 0xf8))) >> 3))) * 0xaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xf8));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (((int32_t)(v0_2)) > ((int32_t)(x20))) {
            local_10 = 0;
            local_0 = 0;
            x9 = (int64_t)((x8 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24))));
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) goto loc_823444;
            local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x9);
            goto loc_8234b4;
        }
        auto call_3_1 = sub_823230(arg0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_3_1);
        loc_823548:
        return x0;
        loc_823444:
        int64_t prev_x8_4 = x8;
        x8 = (int64_t)((x8 + (((int32_t)(x20)) * 24)));
        x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x20)) * 24))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_8234a0;
                goto loc_8234b0;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_8234a0:
            memcpy@plt(x22, x21, x20);
            loc_8234b0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_8234b4:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x20 == 0) {
                auto call_12_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                *(int64_t*)((call_12_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x620) = call_12_1;
                *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                x20 = (int64_t)(call_12_1);
            }
            auto call_13_1 = sub_5e5924((x20 + 8), sp);
            x21 = (int64_t)(call_13_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                auto call_14_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
                x0 = (int64_t)(call_14_2);
            } else {
                auto call_15_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                x0 = (int64_t)(call_15_1);
            }
            if (((local_0) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_17_1);
            }
            goto loc_823548;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x8233b0..0x8235b0: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x874ae4 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_874ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 8);
        // 0x874ae4..0x874aec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x875438 (92 bytes, 23 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_875438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_875438(arg0, *(int64_t*)(arg1));
            sub_875438(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x38));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x875438..0x875494: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x894154 (1080 bytes, 270 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_894154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        local_48 = 0;
        local_58 = 0;
        auto call_0_1 = sub_893814(arg0);
        local_30 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_892ca0(arg0, arg1, &local_30);
        sub_893320(&local_30);
        x20 = (int64_t)(call_0_1);
        d8 = (double)(farg0);
        if (x9 == x27) {
            x8 = (int64_t)(x9);
        } else {
            x21 = 0;
            x22 = 0;
            x23 = 0x8e38e38e38e38e39;
            do {
                auto call_3_1 = sub_89289c(x20, (x27 + x21));
                *(double*)((char*)(call_3_1) + 0x18) = (*(double*)((char*)(call_3_1) + 0x18) + d8);
                local_60 = 0;
                x8 = (int64_t)(local_20);
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int32_t*)(x8) = 0;
                    local_20 = (int64_t)((x8 + 0x4));
                    x8 = (int64_t)((x8 + 0x4));
                } else {
                    sub_7be730(&local_18, &local_60);
                }
                x21 = (int64_t)((x21 + 144));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x27)) >> 4) * x23)) > (uint64_t)(x22));
            x9 = (int64_t)(x27);
        }
        x25 = 144;
        x26 = (int64_t)((&local_60 | 1));
        x28 = 0x8e38e38e38e38e39;
        s8 = (float)(1.0f);
        loc_894284: // loop header
        if (x8 != x9) {
            local_14 = 0;
            x21 = 0;
            do {
                x0 = (int64_t)(*(int32_t*)((char*)(local_18) + (x21 << 2)));
                x8 = (int64_t)(*(int32_t*)(((x27 + (x21 * x25)) + 0x18)));
                x23 = (int64_t)(((x27 + (x21 * x25)) + 0x18));
                if (((int32_t)(x8)) != 12) {
                    if (((int32_t)x8) == 11) goto loc_89447c;
                    if (((int32_t)x8) != 3) goto loc_8942d4;
                    if (((int32_t)x0) < 10) goto loc_8942d4;
                    goto loc_89447c;
                }
                auto call_16_1 = sub_893f74();
                if (((call_16_1) & 1) != 0) {
                    loc_8942d4:
                    auto call_17_1 = sub_89289c(x20, (x27 + (x21 * x25)));
                    nzcv = arm64_fcmp_nzcv(*(double*)((char*)(call_17_1) + 0x20), *(double*)((char*)(call_17_1) + 0x18)); // 0x8942ec
                    x22 = (int64_t)(call_17_1);
                    x24 = (int64_t)((x27 + (x21 * x25)));
                    d0 = (double)(*(double*)((char*)(call_17_1) + 0x18));
                    if (*(double*)((char*)(x22) + 0x20) < *(double*)((char*)(x22) + 0x18)) {
                        auto call_18_1 = sub_14a4318(*(int32_t*)((char*)((x27 + (x21 * x25))) + 0x1c), *(int32_t*)((char*)((x27 + (x21 * x25))) + 0x20));
                        x25 = (int64_t)(((int32_t)(call_18_1)));
                        if (((int32_t)(x25)) >= 1) {
                            x28 = 0;
                            do {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                                if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                                    *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x23)));
                                    *(int64_t*)((char*)(arg2) + 0x8) = (x8 + 0x4);
                                } else {
                                    sub_897a88(arg2, x23);
                                }
                                sub_66f5bc(x24, "\n", /* sret_x8= */ &local_60);
                                sub_60fb50(&local_48, ((((local_60) & 1) == 0) ? x26 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
                                if (((local_60) & 1) != 0) {
                                    operator_delete@plt(local_70);
                                }
                                x28 = (int64_t)((((int32_t)x28) + 1));
                            } while (((int32_t)(x28)) < ((int32_t)x25));
                        }
                        *(int64_t*)((char*)(x22) + 0x20) = 0x47efffffe0000000;
                        x8 = 0x47efffffe0000000;
                        x25 = 144;
                        x28 = 0x8e38e38e38e38e39;
                        d0 = (double)(*(double*)((char*)(x22) + 0x18));
                    }
                    nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x22) + 0x28), d0); // 0x8943b4
                    if (*(double*)((char*)(x22) + 0x28) < d0) {
                        if (((int32_t)(*(int32_t*)((char*)(local_18) + (x21 << 2)))) == 0) {
                            if (((int32_t)(*(int32_t*)(x23))) == 12) {
                                local_60 = 0;
                                local_68 = 0;
                                local_60 = 38;
                                local_70 = 0;
                                *(uint8_t*)((char*)(x26) + 0x12) = 108;
                                *(uint16_t*)((char*)(x26) + 0x10) = 24937;
                                *(__int128*)(x26) = *(__int128*)("nar_sprout_tutorial");
                                auto call_30_1 = sub_91eb24(&local_60);
                                x23 = (int64_t)(((int32_t)(call_30_1)));
                                if (((local_60) & 1) != 0) {
                                    operator_delete@plt(local_70);
                                }
                                if ((((int32_t)x23) & 1) == 0) goto loc_894438;
                            }
                        }
                        loc_894438:
                        auto call_34_1 = sub_14a4210(0.0f);
                        *(double*)((char*)(x22) + 0x20) = (*(double*)((char*)(x22) + 0x28) + ((double)(call_34_1)));
                        *(double*)((char*)(x22) + 0x28) = (*(double*)((char*)(x22) + 0x28) + *(double*)((char*)((x27 + (x21 * x25))) + 0x28));
                        *(int32_t*)((char*)(local_18) + (x21 << 2)) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(local_18) + (x21 << 2)))) + 1)));
                        local_14 = 1;
                        x8 = 1;
                    }
                }
                loc_89447c:
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x27)) >> 4) * x28)) > (uint64_t)(x21));
            x9 = (int64_t)(x27);
            if (((local_14) & 1) != 0) goto loc_894284;
        }
        sub_893700();
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_39_1 = sub_89458c(&local_30);
        x0 = (int64_t)(call_39_1);
        if (((local_48) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        // 0x894154..0x89458c: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 23 stack-frame save/restore/adjust; 62 basic blocks (9 unwind)
    }

    // helper @ 0x8ce544 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ce544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e78));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572e78) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("WaveManagerProperties", call_1_2, g_data_0x8ce614);
            sub_8ce654();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e78));
        }
        return x0;
        // 0x8ce544..0x8ce5ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8ce654 (200 bytes, 50 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ce654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WaveManagerProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8cead0, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8ce654..0x8ce71c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8cf554 (196 bytes, 49 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cf554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WaveManagerModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8cf620, 5112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8cf554..0x8cf618: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8d14d4 (4396 bytes, 1099 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d14d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_64 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_90);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_90);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                x22 = (int64_t)(call_2_1);
                goto loc_8d1560;
            }
        }
        x22 = 0;
        loc_8d1560:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        auto call_4_2 = sub_aa3184(((((int32_t)(*(uint8_t*)((char*)(x22) + 0x64))) == 0) ? 26 : (0 + 1)));
        sub_1557d84((arg0 + 72), ((int32_t)(call_4_2)));
        *(uint8_t*)((char*)(arg0) + 0x42) = ((int32_t)((((int32_t)x21) & 1)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), arg1);
        x20 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        x22 = (int64_t)((arg0 + 8));
        x23 = (int64_t)((arg0 + 0x10));
        if (x21 != x20) {
            do {
                x25 = (int64_t)((x21 - 32));
                x26 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x26 != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x24 != x26) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x24 - 8));
                            x24 = (int64_t)((x24 - 8));
                        } while (x26 != x24);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_8d15f4;
                    }
                    x0 = (int64_t)(x26);
                    loc_8d15f4:
                    *(int64_t*)((char*)(x21) - 0x10) = x26;
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)(x25);
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = x20;
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x40))) >= 1) {
            x24 = (int64_t)RtWeakPtr_Resolve(x22);
            x28 = (int64_t)(*(int32_t*)((char*)(x24) + 0x40));
            goto loc_8d16cc;
        }
        x28 = 0;
        loc_8d16cc:
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        x24 = (int64_t)(call_27_2);
        x20 = (int64_t)RtWeakPtr_Resolve(x22);
        if (((int32_t)x20) != 0) {
            x25 = (int64_t)RtWeakPtr_Resolve(x22);
            auto v36_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x25) + 0x30) - *(int64_t*)((char*)(x25) + 0x28))) >> 3))) * 0xaaaaaaab);
            auto v36_3 = ((((int32_t)(*(int32_t*)((char*)(x24) + 0x60))) > ((int32_t)(v36_2))) ? ((int32_t)(v36_2)) : ((int32_t)(*(int32_t*)((char*)(x24) + 0x60))));
            auto call_36_4 = sub_b66718();
            x20 = (int64_t)(v36_3);
            if (((call_36_4) & 1) == 0) goto loc_8d1880;
            loc_8d17fc: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_39_1 = x0->vfunc_3();
            sub_1240f14(/* sret_x8= */ &local_90);
            auto call_39_3 = sub_124414c(vcall_39_1);
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = 0;
            x0 = (int64_t)(call_39_3);
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) goto loc_8d1890;
            local_d0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_c0) = *(__int128*)(x0);
            goto loc_8d18f4;
        }
        auto v41_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x24) + 0x30) - *(int64_t*)((char*)(x24) + 0x28))) >> 3))) * 0xaaaaaaab);
        auto call_41_2 = sub_b66718();
        x20 = (int64_t)(v41_1);
        if (((call_41_2) & 1) != 0) goto loc_8d17fc;
        loc_8d1880:
        x21 = (int64_t)((((int32_t)x20) - 1));
        x24 = -1;
        if (x21 < 0) {
        } else {
            loc_8d19b4:
            local_40 = (int64_t)(((int32_t)x24));
            local_28 = 0;
            local_30 = (int64_t)(((int32_t)(x20)));
            local_24 = (int64_t)(((int32_t)((((int32_t)x28) - 1))));
            local_38 = (int64_t)((&local_90 | 1));
            local_18 = (int64_t)(((char*)(&local_c0) + 8));
            local_8 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            local_64 = (int64_t)(((int32_t)x28));
            local_14 = (int64_t)(((int32_t)x24));
            x20 = (int64_t)(((char*)(&local_90) + 8));
            x25 = 0;
            x26 = 1;
            loc_8d1bd0: // loop header
            local_90 = (int64_t)(((int32_t)x26));
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
                *(int32_t*)(x8) = ((int32_t)x26);
                *(int64_t*)((char*)(x8) + 0x10) = 0;
                *(int64_t*)((char*)(x8) + 0x18) = 0;
                *(int64_t*)((char*)(x8) + 0x8) = 0;
                *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(&local_98);
                *(int64_t*)((char*)(x8) + 0x18) = local_a8;
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 32);
                x23 = (int64_t)(x21);
            } else {
                sub_8da1f8(x23, &local_90);
                x23 = (int64_t)(x21);
                if (x23 != 0) {
                    if (x26 != x21) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x26 - 8));
                            x26 = (int64_t)((x26 - 8));
                        } while (x21 != x26);
                        x0 = (int64_t)(local_98);
                        goto loc_8d1c64;
                    }
                    x0 = (int64_t)(x21);
                    loc_8d1c64:
                    operator_delete@plt(x0);
                }
            }
            x26 = (int64_t)(call_85_1);
            x24 = (int64_t)RtWeakPtr_Resolve(x22);
            bool cond_89 = (*(int64_t*)((*(int64_t*)((char*)(x26) + 0x28) + (x25 * 24))) == *(int64_t*)((char*)((*(int64_t*)((char*)(x26) + 0x28) + (x25 * 24))) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(x26) + 0x28) + (x25 * 24))) + 0x8));
            x26 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(x26) + 0x28) + (x25 * 24))));
            if (!cond_89) {
                x27 = (int64_t)((x24 - 24));
                do {
                    x28 = (int64_t)RtWeakPtr_Resolve(x26);
                    auto vcall_95_2 = x28->vfunc_14();
                    auto call_95_3 = sub_8ae4cc(vcall_95_2, 79, 1);
                    RtWeakPtr_InitNull_0x14d90dc(&local_88);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_88, &local_c0);
                    RtWeakPtr_CopyAssign_0x14d920c((call_95_3 + 16), &local_88);
                    call_95_3->vfunc_17(local_68, ((int32_t)x25));
                    RtWeakPtr_Reset_0x14d9154(&local_88);
                    RtWeakPtr_InitNull_0x14d90dc(&local_b0);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_b0, (call_95_3 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_90);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_90, &local_b0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                    if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x24) - 0x8))) {
                        sub_14d90ec(x0, &local_90);
                        *(int64_t*)((char*)(x24) - 0x10) = (*(int64_t*)((char*)(x24) - 0x10) + 8);
                        x28 = (int64_t)(local_64);
                    } else {
                        sub_8da3f8(x27, &local_90);
                        x28 = (int64_t)(local_64);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_90);
                    RtWeakPtr_Reset_0x14d9154(&local_b0);
                    x26 = (int64_t)((x26 + 8));
                } while (x21 != x26);
            }
            x26 = (int64_t)RtWeakPtr_Resolve(x22);
            if (((int32_t)x28) >= 1) {
                if (x25 == x21) goto loc_8d1f04;
                auto v106_1 = (((int32_t)x25) - (((int32_t)(((int32_t)(((int32_t)x25)) / (int32_t)(((int32_t)x28))))) * ((int32_t)x28)));
                if (((int32_t)(v106_1)) != ((int32_t)(local_24))) goto loc_8d1ec8;
                goto loc_8d1f04;
            }
            if (x25 != x21) {
                loc_8d1ec8:
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x50));
                x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x48));
                if (x8 != x9) {
                    loc_8d1ed4: // loop header
                    if (x25 != *(int32_t*)(x9)) {
                        x9 = (int64_t)((x9 + 4));
                        if (x8 != x9) goto loc_8d1ed4;
                    }
                    if (x8 != x9) goto loc_8d1f04;
                    goto loc_8d1f68;
                }
                if (x8 == x8) goto loc_8d1f68;
            }
            loc_8d1f04:
            *(int32_t*)((char*)(x24) - 0x20) = 2;
            x26 = (int64_t)RtWeakPtr_Resolve(x22);
            if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x65))) != 0) {
                loc_8d1f68:
                x26 = 1;
                loc_8d1f6c:
                if (x25 != local_40) goto loc_8d2344;
                auto call_122_1 = sub_5dd1f8();
                auto call_122_2 = sub_8ae4cc(call_122_1, 79, 1);
                RtWeakPtr_InitNull_0x14d90dc(&local_c0);
                local_c8 = 5;
                local_cc = 0;
                x26 = (int64_t)(call_122_2);
                x27 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                if (x27 == 0) {
                    auto call_123_1 = operator_new@plt(64);
                    *(int64_t*)(&g_data_0x256a620) = call_123_1;
                    *(int64_t*)((char*)(call_123_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_123_1) + 0x20) = 0;
                    *(int64_t*)((call_123_1 + 0x10)) = 0;
                    *(int64_t*)(call_123_1) = &vtable_ObjectTypeDirectory_ZombieType;
                    *(int64_t*)((char*)(call_123_1) + 0x8) = (call_123_1 + 0x10);
                    *(int64_t*)((char*)(call_123_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_123_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_123_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_123_1) + 0x3c) = -1;
                    x27 = (int64_t)(call_123_1);
                }
                local_90 = 0;
                local_98 = 0;
                local_90 = 24;
                local_a0 = 0;
                *(int32_t*)((char*)(local_38) + 0x8) = 0x69746579;
                *(int64_t*)(local_38) = *(int64_t*)("treasureyeti");
                auto call_124_1 = sub_5e5924((x27 + 8), &local_90);
                x28 = (int64_t)(call_124_1);
                if ((x27 + 16) == x28) goto loc_8d20a8;
                RtWeakPtr_InitNull_0x14d90dc(&local_b0);
                RtWeakPtr_CopyAssign_0x14d920c(&local_b0, (x28 + 56));
                goto loc_8d20b0;
            }
            auto call_126_1 = sub_5dd1f8();
            auto call_126_2 = sub_8ae4cc(call_126_1, 79, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_c0);
            local_c8 = 5;
            local_cc = 0;
            auto call_126_4 = sub_8d330c(arg0);
            x8 = (int64_t)(*(int64_t*)((char*)(call_126_4) + 0x68));
            x9 = (int64_t)(((int32_t)(local_28)));
            x26 = (int64_t)(call_126_2);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(call_126_4) + 0x70) - x8)) >> 2)) > (uint64_t)(x9)) {
                x27 = (int64_t)(*(int32_t*)((char*)(x8) + (x9 << 2)));
            } else {
                x27 = 0;
            }
            auto call_134_1 = sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            sub_823220(call_134_1, ((int32_t)x27), /* sret_x8= */ &local_90);
            sub_14d91c8(&local_c0, &local_90);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            auto call_134_5 = sub_75c2b8();
            local_90 = 0;
            local_98 = 0;
            local_90 = 18;
            local_a0 = 0;
            *(uint8_t*)((char*)(local_38) + 0x8) = 101;
            *(int64_t*)(local_38) = *(int64_t*)("PetZombie");
            auto call_134_6 = sub_75c7c0(call_134_5, &local_90);
            x27 = (int64_t)(((int32_t)(call_134_6)));
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            if ((((int32_t)x27) & 1) == 0) goto loc_8d1a70;
            auto call_137_1 = sub_8bf6fc();
            x28 = (int64_t)(call_137_1);
            if (*(int64_t*)((char*)(x28) + 0x418) == *(int64_t*)((char*)(x28) + 0x420)) goto loc_8d1a70;
            x27 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x27 == 0) {
                auto call_139_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x256a620) = call_139_1;
                *(int64_t*)((char*)(call_139_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_139_1) + 0x20) = 0;
                *(int64_t*)(call_139_1) = local_8;
                *(int64_t*)((call_139_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_139_1) + 0x8) = (call_139_1 + 0x10);
                *(uint8_t*)((char*)(call_139_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_139_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_139_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_139_1) + 0x3c) = -1;
                x27 = (int64_t)(call_139_1);
            }
            auto call_140_1 = sub_5e5924((x27 + 8));
            x28 = (int64_t)(call_140_1);
            if ((x27 + 16) == x28) goto loc_8d1a4c;
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
            RtWeakPtr_CopyAssign_0x14d920c(&local_90, (x28 + 56));
            goto loc_8d1a54;
        }
        loc_8d2354:
        auto call_148_1 = sub_8d417c(arg0, local_50);
        *(int32_t*)((char*)(arg0) + 0x3c) = 1;
        x0 = (int64_t)(call_148_1);
        return x0;
        loc_8d1890:
        x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_c0 | 1));
                if (x24 != 0) goto loc_8d18e0;
                goto loc_8d18f0;
            }
            auto call_48_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_c8 = (int64_t)(x24);
            local_d0 = (int64_t)(call_48_1);
            local_c0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_48_1);
            loc_8d18e0:
            memcpy@plt(x26, x25, x24);
            loc_8d18f0:
            *(uint8_t*)((char*)(x26) + x24) = 0;
            loc_8d18f4:
            x2 = (int64_t)(((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
            x9 = (int64_t)(local_90);
            x10 = (int64_t)(((uint64_t)(local_90) >> 1));
            x21 = (int64_t)((((int32_t)(local_c0)) & 1));
            if (x2 == ((x21 == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8)) {
                x1 = (int64_t)(((((int32_t)x21) == 0) ? (&local_c0 | 1) : local_d0));
                x8 = (int64_t)((&local_90 | 1));
                if ((((int32_t)x9) & 1) == 0) {
                    if (x2 == 0) goto loc_8d1a0c;
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_8d198c;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_8d1a0c;
                }
                if (x2 == 0) goto loc_8d1a0c;
                auto call_59_1 = memcmp@plt();
                if (((int32_t)(call_59_1)) == 0) goto loc_8d1a0c;
            }
            loc_8d198c:
            x24 = -1;
            if (((int32_t)x21) != 0) {
                loc_8d1994: // loop header
                operator_delete@plt(local_d0);
            }
            loc_8d199c: // loop header
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            x21 = (int64_t)((((int32_t)x20) - 1));
            if (x21 < 0) goto loc_8d2354;
            goto loc_8d19b4;
        }
        throw_length_error_0x5ac64c(&local_c0);
        loc_8d1a0c:
        auto v66_1 = (((int32_t)(((int32_t)(((int32_t)(((((int32_t)x20) >= 0) ? ((int32_t)x20) : (((int32_t)x20) + 1))))) >> 1))) - 1);
        local_b0 = 0;
        auto call_66_2 = sub_14ceebc();
        auto call_66_3 = sub_5ccfd0(&local_b0, call_66_2, &local_b0);
        auto v66_4 = (((int32_t)(call_66_3)) + ((int32_t)(((int32_t)(((int32_t)(((((int32_t)x20) >= 0) ? ((int32_t)x20) : (((int32_t)x20) + 1))))) >> 1))));
        x24 = (int64_t)(v66_4);
        if (((int32_t)((((int32_t)(local_c0)) & 1))) != 0) goto loc_8d1994;
        goto loc_8d199c;
        loc_8d1a4c: // loop header
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        loc_8d1a54: // loop header
        sub_14d91c8(&local_c0, &local_90);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        local_cc = 1;
        loc_8d1a70: // loop header
        x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x60));
        x28 = (int64_t)((x26 + 88));
        if (x27 != *(int64_t*)((char*)(x26) + 0x68)) {
            RtWeakPtr_InitNull_0x14d90dc(x27);
            RtWeakPtr_CopyAssign_0x14d920c(x27, &local_c0);
            *(uint8_t*)((char*)(x27) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(local_18) + 0x4)));
            *(int32_t*)((char*)(x27) + 0x8) = ((int32_t)(*(int32_t*)(local_18)));
            *(int64_t*)((char*)(x28) + 0x8) = (*(int64_t*)((char*)(x28) + 0x8) + 16);
        } else {
            sub_8da5e8(x28, &local_c0);
        }
        auto vcall_73_1 = x26->vfunc_14();
        auto call_73_2 = sub_8ae4cc(vcall_73_1, 79, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        RtWeakPtr_CopyAssign_0x14d920c(&local_90, (x26 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_90);
        RtWeakPtr_CopyAssign_0x14d920c((call_73_2 + 16), &local_80);
        call_73_2->vfunc_17(local_68, ((int32_t)x25));
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b0, (call_73_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        RtWeakPtr_CopyAssign_0x14d920c(&local_90, &local_b0);
        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x24) - 0x8))) {
            sub_14d90ec(x0, &local_90);
            *(int64_t*)((char*)(x24) - 0x10) = (*(int64_t*)((char*)(x24) - 0x10) + 8);
            x26 = 1;
            x28 = (int64_t)(local_64);
        } else {
            sub_8da3f8((x24 - 24), &local_90);
            x26 = 1;
            x28 = (int64_t)(local_64);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        local_28 = (int64_t)((((int32_t)(local_28)) + 1));
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        goto loc_8d1f6c;
        loc_8d20a8:
        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
        loc_8d20b0:
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        RtWeakPtr_CopyAssign_0x14d920c(&local_c0, &local_b0);
        x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x60));
        x28 = (int64_t)((x26 + 88));
        if (x27 != *(int64_t*)((char*)(x26) + 0x68)) {
            RtWeakPtr_InitNull_0x14d90dc(x27);
            RtWeakPtr_CopyAssign_0x14d920c(x27, &local_c0);
            *(uint8_t*)((char*)(x27) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(local_18) + 0x4)));
            *(int32_t*)((char*)(x27) + 0x8) = ((int32_t)(*(int32_t*)(local_18)));
            *(int64_t*)((char*)(x28) + 0x8) = (*(int64_t*)((char*)(x28) + 0x8) + 16);
        } else {
            sub_8da5e8(x28, &local_c0);
        }
        auto vcall_143_1 = x26->vfunc_14();
        auto call_143_2 = sub_8ae4cc(vcall_143_1, 79, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        RtWeakPtr_CopyAssign_0x14d920c(&local_90, (x26 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_78);
        RtWeakPtr_CopyAssign_0x14d920c(&local_78, &local_90);
        RtWeakPtr_CopyAssign_0x14d920c((call_143_2 + 16), &local_78);
        call_143_2->vfunc_17(local_68, local_14);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_InitNull_0x14d90dc(&local_70);
        RtWeakPtr_CopyAssign_0x14d920c(&local_70, (call_143_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        RtWeakPtr_CopyAssign_0x14d920c(&local_90, &local_70);
        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x24) - 0x8))) {
            sub_14d90ec(x0, &local_90);
            *(int64_t*)((char*)(x24) - 0x10) = (*(int64_t*)((char*)(x24) - 0x10) + 8);
            x26 = 1;
            x28 = (int64_t)(local_64);
        } else {
            sub_8da3f8((x24 - 24), &local_90);
            x26 = 1;
            x28 = (int64_t)(local_64);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        loc_8d2344:
        x25 = (int64_t)((x25 + 1));
        if (x25 < local_30) goto loc_8d1bd0;
        goto loc_8d2354;
        // 0x8d14d4..0x8d2600: 1099 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 238 basic blocks (58 unwind)
    }

    // helper @ 0x8d330c (188 bytes, 47 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d330c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 8), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_8d337c;
            }
        }
        x19 = 0;
        loc_8d337c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x8d330c..0x8d33c8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x8d417c (1824 bytes, 456 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d417c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(arg0);
        x27 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)((char*)(x0) + 0x18) == *(int64_t*)((char*)(x0) + 0x10)) {
            x23 = 0;
            loc_8d41c4: // loop header
            if (x1 == 0) goto loc_8d46d4;
            loc_8d41c8: // loop header
            if (((int32_t)x23) < 1) goto loc_8d46d4;
            if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x8))) != 0) goto loc_8d46d4;
            nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x1) + 0x10), -1.0); // 0x8d41e0
            d0 = (double)(*(double*)((char*)(x1) + 0x10));
            if (d0 == -1.0) {
                float fv6_1 = ((float)((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10))) >> 5))));
                d0 = (double)(((double)((((fv6_1 + -10.0f) / 3.0f) + 4.0f))));
            }
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            sub_894154((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232), x1, &local_18, ((double)(((float)(d0)))));
            *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x2e8) = ((int32_t)(((uint64_t)((x24 - x22)) >> 2)));
            x19 = 0x2593760;
            if (x22 == x24) goto loc_8d46c0;
            loc_8d4264: // loop header
            local_8 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
            x20 = (int64_t)(*(int32_t*)(x22));
            if (((int32_t)x23) >= 1) {
                local_68 = 0;
                auto call_9_1 = sub_14ceebc();
                auto call_9_2 = sub_5ccfd0(&local_68, call_9_1, &local_68);
                x19 = (int64_t)(call_9_2);
            } else {
                x19 = 0;
            }
            if (x27 == x25) goto loc_8d46c0;
            x26 = 0;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                x9 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                if (x9 != x8) {
                    x28 = 0;
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x27) + 0x20)) + (x28 << 2)))) == 0) {
                            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + (x28 << 3)) + 224));
                            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0xbc));
                            x26 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xbc))) + ((int32_t)x26)));
                            if (((int32_t)((((int32_t)(x8)) + ((int32_t)x26)))) > ((int32_t)x19)) goto loc_8d4360;
                            x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                            x9 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                        }
                        x28 = (int64_t)((x28 + 1));
                    } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x28));
                }
                x27 = (int64_t)((x27 + 56));
            } while (x27 != x25);
            goto loc_8d46c0;
        }
        local_8 = (int64_t)(x1);
        local_10 = (int64_t)(x27);
        x23 = 0;
        x24 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)(((char*)(&local_18) + 32));
        do {
            x19 = (int64_t)(*(int64_t*)(((x8 + (x23 << 5)) + 0x8)));
            x26 = (int64_t)(((x8 + (x23 << 5)) + 0x8));
            x27 = (int64_t)((((x8 + (x23 << 5)) + 0x8) + 0x8));
            if (*(int64_t*)((x26 + 0x8)) != x19) goto loc_8d4424;
            loc_8d4608:
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x8)) >> 5)) > (uint64_t)(x23));
        if (x22 != x24) {
            x23 = 0;
            do {
                x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                x26 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x25 != x26) {
                    do {
                        x21 = (int64_t)(call_64_1);
                        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x25) + 224));
                        x0 = (int64_t)(call_68_1);
                        x23 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0xbc))) + ((int32_t)x23)));
                        x25 = (int64_t)((x25 + 8));
                    } while (x26 != x25);
                }
                x1 = (int64_t)(local_8);
                x22 = (int64_t)((x22 + 56));
            } while (x22 != x24);
            goto loc_8d41c4;
        }
        x1 = (int64_t)(local_8);
        x23 = 0;
        x27 = (int64_t)(local_10);
        if (x1 != 0) goto loc_8d41c8;
        goto loc_8d46d4;
        loc_8d4360:
        x12 = (int64_t)(local_8);
        if ((uint64_t)(((int32_t)(x12))) <= (uint64_t)(8)) {
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            switch (((uint32_t)(((int32_t)x12)))) { // jump table @ 0x1bb4a40
                case 0: {
                    *(int32_t*)((char*)(x9) + 0x2e8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2e8))) + 1)));
                    break;
                }
                case 1: {
                    *(int32_t*)((char*)(x9) + 0x2ec) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2ec))) + 1)));
                    break;
                }
                case 2: {
                    *(int32_t*)((char*)(x9) + 0x2f0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2f0))) + 1)));
                    break;
                }
                case 3: {
                    *(int32_t*)((char*)(x9) + 0x2f4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2f4))) + 1)));
                    break;
                }
                case 4: case 5: case 6: case 7: {
                    *(int32_t*)((char*)(x9) + 0x300) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x300))) + 1)));
                    break;
                }
                case 8: {
                    *(int32_t*)((char*)(x9) + 0x2f8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2f8))) + 1)));
                    break;
                }
                default: break;
            }
        }
        loc_8d43a0: // loop header
        *(int32_t*)((char*)(*(int64_t*)((char*)(x27) + 0x20)) + (x28 << 2)) = ((int32_t)x12);
        x22 = (int64_t)((x22 + 4));
        x23 = (int64_t)((((int32_t)x23) - ((int32_t)x8)));
        if (x22 != x24) goto loc_8d4264;
        loc_8d46c0:
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            auto call_72_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_72_1);
        }
        loc_8d46d4: // loop header
        if (x19 != x20) {
            do {
                auto vcall_75_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_19((x19 + 0x20));
                x0 = (int64_t)(vcall_75_1);
                x19 = (int64_t)(((x19 + 0x20) + 24));
            } while (x19 != x20);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x30));
                    x21 = (int64_t)((x20 - 56));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x28) = x0;
                        operator_delete@plt(x0);
                    }
                    x20 = (int64_t)(x21);
                } while (x19 != x20);
                x0 = (int64_t)(local_50);
                goto loc_8d4750;
            }
            x0 = (int64_t)(x19);
            loc_8d4750:
            auto call_86_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_86_1);
        }
        return x0;
        loc_8d4424: // loop header
        x22 = 0;
        x28 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x19 + x28));
            x0 = (int64_t)(call_41_1);
            if (x21 != 0) {
                auto call_42_1 = sub_8d025c();
                auto vcall_42_2 = x21->vfunc_4(call_42_1);
                x0 = (int64_t)(vcall_42_2);
                x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x20));
                if (((x0) & 1) != 0) {
                    local_48 = 0;
                    *(__int128*)(&local_38) = 0.0;
                    *(__int128*)(&local_28) = 0.0;
                    *(__int128*)(&local_18) = 0.0;
                    x8 = (int64_t)(local_58);
                    d0 = (double)(0.0);
                    if ((uint64_t)(x8) < (uint64_t)(local_60)) {
                        *(__int128*)(x8) = d0;
                        *(__int128*)((char*)(x8) + 0x10) = d0;
                        *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(&local_20);
                        *(int64_t*)((char*)(x8) + 0x18) = local_30;
                        *(int64_t*)((char*)(x8) + 0x20) = 0;
                        *(int64_t*)((char*)(x24) + 0x8) = 0;
                        *(int64_t*)((char*)(x24) + 0x10) = 0;
                        *(int64_t*)(x24) = 0;
                        *(int64_t*)((char*)(x8) + 0x28) = 0;
                        *(int64_t*)((char*)(x8) + 0x30) = 0;
                        *(__int128*)((char*)(x8) + 0x20) = *(__int128*)(&local_38);
                        *(int64_t*)((char*)(x8) + 0x30) = local_48;
                        *(int64_t*)((char*)(x25) + 0x8) = 0;
                        *(int64_t*)((char*)(x25) + 0x10) = 0;
                        *(int64_t*)(x25) = 0;
                        local_58 = (int64_t)((local_58 + 56));
                        x0 = (int64_t)(local_20);
                        if (x0 != 0) goto loc_8d4538;
                        goto loc_8d4540;
                    }
                    sub_8da824(&local_50, &local_18);
                    x0 = (int64_t)(local_38);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_20);
                    if (x0 != 0) {
                        loc_8d4538:
                        local_28 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    loc_8d4540:
                    *(int64_t*)((char*)(x19) - 0x38) = x21;
                    x21->vfunc_18((x19 - 48));
                    auto v50_2 = ((int64_t)((*(int64_t*)((char*)((x19 - 0x18)) - 0x10) - *(int64_t*)((char*)((x19 - 0x18)) - 0x18))) >> 3);
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x8 = (int64_t)((x19 - 0x18));
                    x9 = (int64_t)(*(int64_t*)((char*)((x19 - 0x18)) + 0x8));
                    x10 = (int64_t)(v50_2);
                    if ((uint64_t)((x10 - ((int64_t)((*(int64_t*)((char*)(x8) + 0x8) - x0)) >> 2))) > (uint64_t)(0)) {
                        sub_5e473c(x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x19) - 0x18));
                        x9 = (int64_t)(*(int64_t*)((char*)(x19) - 0x10));
                        if (x0 != x9) goto loc_8d45b0;
                        goto loc_8d45c8;
                    }
                    if ((nzcv & 2u) == 0u) {
                        *(int64_t*)((char*)(x19) - 0x10) = (x0 + (x10 << 2));
                        x9 = (int64_t)((x0 + (x10 << 2)));
                    }
                    if (x0 != x9) {
                        loc_8d45b0:
                        auto call_56_1 = memset@plt(x0, 0, ((((x9 - 4) - x0) + 4) & 0xfffffffffffffffc));
                        x0 = (int64_t)(call_56_1);
                    }
                }
            }
            loc_8d45c8:
            x19 = (int64_t)(*(int64_t*)(x26));
            x22 = (int64_t)((x22 + 1));
            x28 = (int64_t)((x28 + 8));
        } while ((uint64_t)(((int64_t)((*(int64_t*)(x27) - x19)) >> 3)) > (uint64_t)(x22));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        goto loc_8d4608;
        // 0x8d417c..0x8d489c: 456 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 124 basic blocks (9 unwind)
    }

    // helper @ 0x8d60f8 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d60f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1557d84((arg0 + 72), ((int32_t)(arg1)));
        // 0x8d60f8..0x8d6104: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8da1f8 (512 bytes, 128 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da1f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)(x8) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x23 == 0) goto loc_8da3d4;
                if (((uint64_t)(x23) >> 59) == 0) goto loc_8da2a0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x23 = 0x7ffffffffffffff;
            loc_8da2a0:
            auto call_6_1 = operator_new@plt((x23 << 5));
            x0 = (int64_t)(call_6_1);
            loc_8da2a8: // loop header
            *(int64_t*)((char*)((x0 + (x22 << 5))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 << 5))) + 0x18) = 0;
            *(int32_t*)((x0 + (x22 << 5))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x0 + (x22 << 5))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x22 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            x8 = (int64_t)((x0 + (x22 << 5)));
            x9 = (int64_t)((x0 + (x23 << 5)));
            x10 = (int64_t)(((x0 + (x22 << 5)) + 32));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                x12 = (int64_t)(((x22 - 1) - ((uint64_t)(((x11 - 32) - x21)) >> 5)));
                x13 = 0;
                x14 = (int64_t)((x21 - x11));
                do {
                    *(int64_t*)((char*)((x8 + x13)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x13)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x13)) - 0x18) = 0;
                    *(int32_t*)((char*)((x8 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x13)) - 0x20)));
                    *(__int128*)((char*)((x8 + x13)) - 0x18) = *(__int128*)((char*)((x11 + x13)) - 0x18);
                    *(int64_t*)((char*)((x8 + x13)) - 0x8) = *(int64_t*)((char*)((x11 + x13)) - 0x8);
                    *(int64_t*)((char*)((x11 + x13)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x13)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x13)) - 0x8) = 0;
                    x13 = (int64_t)((x13 - 32));
                } while (x14 != x13);
                x8 = (int64_t)((x0 + (x12 << 5)));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_8da348;
            }
            x20 = (int64_t)(x21);
            loc_8da348:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 32));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x23 != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x19 != x23) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (x23 != x19);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_8da390;
                        }
                        x0 = (int64_t)(x23);
                        loc_8da390:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        auto call_18_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_18_1);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8da3d4:
        x0 = 0;
        goto loc_8da2a8;
        // 0x8da1f8..0x8da3f8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x8da3f8 (496 bytes, 124 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da3f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8da564;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8da4a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8da4a4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8da4b0: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8da504;
            }
            x24 = (int64_t)(x23);
            loc_8da504:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8da564:
        x19 = 0;
        goto loc_8da4b0;
        // 0x8da3f8..0x8da5e8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x8da5e8 (572 bytes, 143 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da5e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_8da790;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_8da698;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_8da698:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_8da6a4: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
            *(uint8_t*)((char*)((x19 + (x23 << 4))) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc)));
            *(int32_t*)((char*)((x19 + (x23 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 4)));
            x22 = (int64_t)(((x19 + (x23 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 16), (x27 - 16));
                    *(uint8_t*)((char*)(x20) - 0x4) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x4)));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8da728;
            }
            x24 = (int64_t)(x23);
            loc_8da728:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8da790:
        x19 = 0;
        goto loc_8da6a4;
        // 0x8da5e8..0x8da824: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x8da824 (480 bytes, 120 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x492492492492492;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x249249249249248)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_8da9f4;
            }
            auto call_3_1 = operator_new@plt((x21 * 56));
            x0 = (int64_t)(call_3_1);
            loc_8da8bc: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x18) = 0;
            *(int64_t*)((x0 + (x22 * 56))) = *(int64_t*)(arg1);
            *(__int128*)((char*)((x0 + (x22 * 56))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x28) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x30) = 0;
            *(__int128*)((char*)((x0 + (x22 * 56))) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(arg1) + 0x30) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            x8 = (int64_t)((x0 + (x22 * 56)));
            x9 = (int64_t)((x0 + (x21 * 56)));
            x10 = (int64_t)(((x0 + (x22 * 56)) + 56));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x28) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x38) = *(int64_t*)((char*)((x12 + x11)) - 0x38);
                    *(int64_t*)((char*)((x8 + x11)) - 0x30) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x30) = *(__int128*)((char*)((x12 + x11)) - 0x30);
                    *(int64_t*)((char*)((x8 + x11)) - 0x20) = *(int64_t*)((char*)((x12 + x11)) - 0x20);
                    *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x18) = *(__int128*)((char*)((x12 + x11)) - 0x18);
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = *(int64_t*)((char*)((x12 + x11)) - 0x8);
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x8) = 0;
                    x11 = (int64_t)((x11 - 56));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_8da98c;
            }
            x20 = (int64_t)(x22);
            loc_8da98c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x30));
                    x19 = (int64_t)((x22 - 56));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) - 0x28) = x0;
                        auto call_13_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_13_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x20 != x22);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8da9f4:
        x0 = 0;
        goto loc_8da8bc;
        // 0x8da824..0x8daa04: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x9f560c (520 bytes, 130 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x24 == 0) goto loc_9f5748;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x24) goto loc_9f5730;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x8 = (int64_t)((x8 - 16));
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f5734;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4));
        if (x25 != arg1) {
            do {
                *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x21)));
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c((x24 + 8), (x21 + 8));
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 0x10));
                x24 = (int64_t)((x24 + 0x10));
            } while (x21 != x25);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_9f57dc:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int32_t*)(x21) = ((int32_t)(*(int32_t*)(x22)));
                RtWeakPtr_InitNull_0x14d90dc((x21 + 0x8));
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 0x8), (x22 + 0x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                x22 = (int64_t)(((x22 + 0x8) + 8));
            } while (x22 != arg2);
            goto loc_9f57dc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x24) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x0 = (int64_t)(call_13_1);
                x8 = (int64_t)((x8 - 16));
            } while (x24 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f57dc;
        loc_9f5730:
        x0 = (int64_t)(x24);
        loc_9f5734:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f5748:
        if (((uint64_t)(x23) >> 60) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_9f5780;
            x8 = (int64_t)(((int64_t)(x8) >> 3));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_9f5784;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 60) == 0) goto loc_9f5784;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_9f5780:
        x23 = 0xfffffffffffffff;
        loc_9f5784:
        auto call_23_1 = operator_new@plt((x23 << 4));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x23 << 4));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x21)));
                RtWeakPtr_InitNull_0x14d90dc((x22 + 0x8));
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c((x22 + 0x8), (x21 + 0x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)(((x21 + 0x8) + 8));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            } while (x21 != arg2);
        }
        goto loc_9f57dc;
        // 0x9f560c..0x9f5814: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xa76718 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a76718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_7c248c((x0 + 40), *(int64_t*)((char*)(x1) + 0x28), *(int64_t*)((char*)(x1) + 0x30));
        }
        return x0;
        // 0xa76718..0xa76734: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa3184 (384 bytes, 96 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((x20) & 1) == 0) {
            x19 = 0;
            if ((((int32_t)x20) & (1ULL << 1)) != 0) goto loc_aa31f0;
            goto loc_aa3204;
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b214(x19);
        x19 = (int64_t)(call_5_1);
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            loc_aa31f0:
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9f8))) + ((int32_t)x19)));
        }
        loc_aa3204:
        if ((((int32_t)x20) & (1ULL << 2)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_10_1 = x0->vfunc_3();
            if (vcall_10_1 != 0) {
                auto call_11_1 = sub_123e68c();
                x19 = (int64_t)((((int32_t)(call_11_1)) + ((int32_t)x19)));
            }
        }
        if ((((int32_t)x20) & (1ULL << 3)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8)));
            x10 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8));
            if ((((int32_t)(*(uint8_t*)((x8 + 0xe8)))) & 1) == 0) {
            } else {
            }
            auto call_16_1 = crc32@plt(0);
            x19 = (int64_t)((((int32_t)x19) + ((int32_t)(call_16_1))));
        }
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_20_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_20_1);
            if (x0 != 0) {
                auto call_21_1 = sub_1241534(x0, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232));
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)(call_21_1)) & 1)))));
            }
        }
        return ((int32_t)x19);
        // 0xaa3184..0xaa3304: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xaa390c (176 bytes, 44 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa390c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))) > ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2e6)))) ? ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2e6))) : ((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))));
        *(uint8_t*)((char*)(arg0) + 0x140) = ((int32_t)(v0_1));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6b0);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(v0_1);
        x21 = (int64_t)(*(int64_t*)(vcall_0_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(((int32_t)x20));
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xaa390c..0xaa39bc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xab9d94 (56 bytes, 14 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab9d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(arg1));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x458));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x458) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xab9d94..0xab9dcc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb66718 (376 bytes, 94 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b66718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        x0->vfunc_3();
        auto call_2_2 = sub_124414c();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_2_2);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x0);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_b66860;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_b667e0;
                goto loc_b667f0;
            }
            auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_8_1);
            loc_b667e0:
            memcpy@plt(x21, x20, x19);
            loc_b667f0:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        auto call_11_1 = sub_1429ba8();
        auto call_11_2 = sub_d95720(call_11_1, sp);
        if (call_11_2 != 0) {
            auto call_12_1 = sub_b66890(sp);
            x19 = (int64_t)((((int32_t)(call_12_1)) ^ 1));
            if (((local_0) & 1) != 0) {
                loc_b66818: // loop header
                operator_delete@plt(local_10);
            }
            loc_b66820: // loop header
            return (((int32_t)x19) & 1);
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_b66818;
        goto loc_b66820;
        loc_b66860:
        throw_length_error_0x5ac64c(sp);
        // 0xb66718..0xb66890: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xb66890 (648 bytes, 162 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b66890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "T");
        local_10 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d8934(call_0_7, "P");
        local_0 = (int64_t)(((int32_t)(call_0_8)));
        auto call_0_9 = sub_14d8788();
        sub_14d89c4(call_0_9, local_0);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d896c(call_0_11, local_0);
        sub_14d913c(&local_20, &local_10, sp);
        x20 = (int64_t)(call_0_16);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_4 = sub_14d8788();
        sub_14d89ec(call_4_4, local_0);
        auto call_4_6 = sub_14d8788();
        sub_14d89ec(call_4_6, local_10);
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        if (x23 != x22) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x20 = (int64_t)(v5_1);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_b66a64;
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x19);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_b66a58;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_b66a64;
                    }
                    if (x20 == 0) goto loc_b66a64;
                    auto call_14_1 = memcmp@plt(x0, x19, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_b66a64;
                }
                loc_b66a58:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        loc_b66a64:
        x0 = (int64_t)((x23 != x22));
        return x0;
        // 0xb66890..0xb66b18: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0xd6b90c (16 bytes, 4 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6b90c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x22))) & 1) == 0);
        // 0xd6b90c..0xd6b91c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6ba94 (1232 bytes, 308 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6ba94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 1;
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        x20 = 1;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = ((int32_t)x20);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(uint16_t*)((char*)(arg0) + 0x22) = 255;
        *(uint16_t*)((char*)(arg0) + 0x4c) = ((int32_t)x20);
        sub_1182b6c();
        sub_13e2260(arg0, /* sret_x8= */ &local_30);
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = *(int64_t*)((arg0 + 0x28));
        x21 = (int64_t)((arg0 + 0x28));
        x22 = (int64_t)(call_2_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        x23 = (int64_t)(&local_10);
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
        x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
        if (x27 != x28) {
            x26 = (int64_t)((x23 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x27);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d6bee4;
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)(x26);
                        if (x22 != 0) goto loc_d6bc28;
                        goto loc_d6bc38;
                    }
                    auto call_14_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_14_1);
                    loc_d6bc28:
                    memcpy@plt(x24, x23, x22);
                    loc_d6bc38:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_17_1 = sub_1175f18(x20, &local_10);
                local_c = (int64_t)(((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x38))) {
                    *(int32_t*)(x8) = ((int32_t)x0);
                    *(int64_t*)((char*)(arg0) + 0x30) = (x8 + 0x4);
                    if (((local_10) & 1) != 0) goto loc_d6bc80;
                    goto loc_d6bc88;
                }
                sub_7be730(x21, &local_c);
                if (((local_10) & 1) != 0) {
                    loc_d6bc80:
                    operator_delete@plt(local_20);
                }
                loc_d6bc88:
                x27 = (int64_t)((x27 + 24));
            } while (x28 != x27);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        x8 = 0;
        x9 = 0;
        x24 = 0;
        x25 = 1;
        x26 = 0x3ffffffffffffffe;
        if ((uint64_t)(0) < (uint64_t)(0)) {
            loc_d6bccc:
            *(uint8_t*)(x9) = ((int32_t)x25);
            local_18 = (int64_t)((local_18 + 1));
            if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(3)) goto loc_d6bcbc;
            goto loc_d6bd6c;
        }
        do {
            int64_t prev_x9_28 = x9;
            x9 = (int64_t)(((x9 - x20) + 1));
            x21 = (int64_t)((prev_x9_28 - x20));
            if (x9 >= 0) {
                x8 = (int64_t)((x8 - x20));
                if ((uint64_t)(x8) <= (uint64_t)(x26)) {
                    x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x23 != 0) goto loc_d6bd20;
                    x22 = 0;
                    goto loc_d6bd2c;
                }
                x23 = 0x7fffffffffffffff;
                loc_d6bd20:
                auto call_33_1 = operator_new@plt(x23);
                x22 = (int64_t)(call_33_1);
                loc_d6bd2c:
                *(uint8_t*)((x22 + x21)) = ((int32_t)x25);
                if (x21 >= 1) {
                    memcpy@plt(x22, x20, x21);
                }
                if (x20 != 0) {
                    operator_delete@plt(x20);
                }
                if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(3)) goto loc_d6bcbc;
                loc_d6bd6c:
                *(uint16_t*)((char*)(arg0) + 0x22) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22))) | 1)));
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_41_1 = sub_111b214(x20);
                *(int64_t*)((char*)(arg0) + 0x40) = call_41_1;
                x8 = (int64_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22))) & 1));
                x9 = (int64_t)(local_10);
                x10 = (int64_t)((local_18 - local_10));
                if ((local_18 - x9) != 0) {
                    x11 = 1;
                    x12 = 0;
                    do {
                        x13 = (int64_t)((x12 + 1));
                        if (((int32_t)(*(uint8_t*)((char*)(x9) + x12))) != 0) {
                            auto v44_1 = (((int32_t)((((int32_t)x11) << (((int32_t)((((int32_t)x12) + 1))) & 31)))) | ((int32_t)((((int32_t)x8) & 0xffff))));
                            x8 = (int64_t)(v44_1);
                        }
                        x12 = (int64_t)(x13);
                    } while (x10 != x12);
                }
                *(uint16_t*)((char*)(arg0) + 0x22) = ((int32_t)x8);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x20 == 0) {
                    auto call_47_1 = operator_new@plt(104);
                    memset@plt(call_47_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_47_1;
                    *(int64_t*)(call_47_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_47_1);
                }
                auto call_48_1 = sub_111b214(x20);
                *(int64_t*)((char*)(arg0) + 0x40) = call_48_1;
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (x20 == 0) {
                    auto call_49_1 = operator_new@plt(104);
                    memset@plt(call_49_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_49_1;
                    *(int64_t*)(call_49_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_49_1);
                }
                auto call_50_1 = sub_111b214(x20);
                *(int64_t*)((char*)(arg0) + 0x40) = call_50_1;
                x0 = (int64_t)(local_10);
                if (x0 != 0) {
                    local_18 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                auto call_52_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
                x0 = (int64_t)(call_52_1);
                return x0;
            }
            throw_length_error_0x5ac8b8(&local_10);
            loc_d6bcbc: // loop header
            x8 = (int64_t)(local_20);
            x9 = (int64_t)(local_18);
            x24 = (int64_t)((((int32_t)x24) + 1));
        } while ((uint64_t)(x9) >= (uint64_t)(x8));
        goto loc_d6bccc;
        loc_d6bee4:
        throw_length_error_0x5ac64c(&local_10);
        // 0xd6ba94..0xd6bf64: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 70 basic blocks (6 unwind)
    }

    // helper @ 0xd95720 (160 bytes, 40 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        auto call_0_1 = sub_d95a3c(arg0, 1, arg1);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
            if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) == 0) {
                loc_d95750: // loop header
                x0 = 0;
            } else {
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                x11 = (int64_t)((x0 + 384));
                x12 = 0xaaaaaaaaaaaaaaab;
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if (x0 != 0) {
                        x14 = (int64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20)));
                        x15 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
                        if (x14 != 0) {
                            x13 = 0;
                            x14 = (int64_t)((((int64_t)(x14) >> 7) * x12));
                            x15 = (int64_t)((x11 - x15));
                            do {
                                x15 = (int64_t)((x15 - 384));
                                if (x15 == 0) {
                                    loc_d957b4:
                                    return x0;
                                }
                                x13 = (int64_t)((x13 + 1));
                            } while ((uint64_t)(x14) > (uint64_t)(x13));
                        }
                    }
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
                goto loc_d95750;
            }
        }
        goto loc_d957b4;
        // 0xd95720..0xd957c0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xd95894 (116 bytes, 29 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) == 0) {
            loc_d958a0: // loop header
            x0 = 0;
        } else {
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 3));
            x11 = (int64_t)((x1 + 384));
            x12 = 0xaaaaaaaaaaaaaaab;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                if (x0 != 0) {
                    x14 = (int64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20)));
                    x15 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
                    if (x14 != 0) {
                        x13 = 0;
                        x14 = (int64_t)((((int64_t)(x14) >> 7) * x12));
                        x15 = (int64_t)((x11 - x15));
                        do {
                            x15 = (int64_t)((x15 - 384));
                            if (x15 == 0) {
                                loc_d95904:
                                return x0;
                            }
                            x13 = (int64_t)((x13 + 1));
                        } while ((uint64_t)(x14) > (uint64_t)(x13));
                    }
                }
                x9 = (int64_t)((x9 + 1));
            } while ((uint64_t)(x10) > (uint64_t)(x9));
            goto loc_d958a0;
        }
        goto loc_d95904;
        // 0xd95894..0xd95908: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x10ee850 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ee850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a76718((arg0 + 264));
        // 0x10ee850..0x10ee858: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123e68c (8 bytes, 2 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe8);
        // 0x123e68c..0x123e694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x124414c (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124414c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 696);
        // 0x124414c..0x1244154: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12443f4 (724 bytes, 181 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12443f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_60 = 0, local_68 = 0;
        local_0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x22 = 0x100000000;
            x24 = 0;
            x25 = 0;
            x26 = (int64_t)((local_0 + 16));
            x27 = (int64_t)((((int64_t)(x8) >> 3) * 0x4ec4ec4ec4ec4ec5));
            x28 = (int64_t)(v1_1);
            do {
                x8 = (int64_t)(*(uint8_t*)((char*)(x26) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x26 - 15));
                    x23 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x26));
                    x23 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                }
                if ((((uint64_t)(x28) < (uint64_t)(x23)) ? x28 : x23) != 0) {
                    auto call_6_1 = memcmp@plt(x0, x21);
                    if (((int32_t)(call_6_1)) != 0) goto loc_12444bc;
                }
                if (x23 == x28) goto loc_12445fc;
                loc_12444bc:
                x24 = (int64_t)((x24 + x22));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)((x26 + 104));
            } while ((uint64_t)(x27) > (uint64_t)(x25));
        }
        do {
            sub_7a1868(&local_10);
            if (&local_10 != arg1) {
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(&local_10, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v10_1);
            }
            sub_d6ba94(&local_10);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_13_1 = sub_111b214(x20);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (x0 != *(int64_t*)((char*)(arg0) + 0x248)) {
                sub_8200bc(x0, &local_10);
                *(int64_t*)((char*)(arg0) + 0x240) = (*(int64_t*)((char*)(arg0) + 0x240) + 104);
                x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) + 104));
                if (arg0 != 0) goto loc_124459c;
                goto loc_12445d4;
            }
            sub_1254870((arg0 + 568), &local_10);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (arg0 != 0) {
                loc_124459c:
                x8 = (int64_t)(local_68);
                if (x8 != arg0) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 8));
                        x8 = (int64_t)((x8 - 16));
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_60);
                    goto loc_12445cc;
                }
                x0 = (int64_t)(arg0);
                loc_12445cc:
                operator_delete@plt(x0);
            }
            loc_12445d4:
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x19 = (int64_t)((x20 - 104));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            loc_1244610:
            return x19;
            loc_12445fc:
        } while ((((int32_t)x25) & (1ULL << 31)) != 0);
        x19 = (int64_t)((local_0 + (((int64_t)(x24) >> 32) * 104)));
        goto loc_1244610;
        // 0x12443f4..0x12446c8: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // helper @ 0x124fdec (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124fdec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_124fe14: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 104);
            x22 = (int64_t)((x21 - 104));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
            if (x23 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                if (x8 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 8));
                        x8 = (int64_t)((x8 - 16));
                    } while (x23 != x8);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    goto loc_124fe60;
                }
                x0 = (int64_t)(x23);
                loc_124fe60:
                *(int64_t*)((char*)(x21) - 0x10) = x23;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
            if (x0 != 0) {
                *(int64_t*)((char*)(x21) - 0x38) = x0;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_124fe14;
            goto loc_124fe0c;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_124fe0c: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
        goto loc_124fe14;
        // 0x124fdec..0x124feb4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1254870 (432 bytes, 108 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x24 = 0x276276276276276;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0x13b13b13b13b13b));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((sp + 24));
                x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x24 != 0) goto loc_1254934;
                x0 = 0;
                goto loc_1254940;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            loc_1254934:
            auto call_5_1 = operator_new@plt((x24 * 104));
            x0 = (int64_t)(call_5_1);
            loc_1254940:
            local_10 = (int64_t)((x0 + (x23 * 104)));
            local_18 = (int64_t)((x0 + (x24 * 104)));
            local_8 = (int64_t)((x0 + (x23 * 104)));
            sub_8200bc((x0 + (x23 * 104)), arg1);
            local_10 = (int64_t)((local_10 + 104));
            x9 = (int64_t)((local_10 + 104));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x20 != x23) {
                x8 = (int64_t)(local_8);
                do {
                    sub_8200bc((x8 - 104), (x20 - 104));
                    local_8 = (int64_t)((local_8 - 104));
                    x8 = (int64_t)((local_8 - 104));
                    x20 = (int64_t)((x20 - 104));
                } while (x23 != x20);
                x9 = (int64_t)(local_10);
                goto loc_12549b0;
            }
            x8 = (int64_t)(local_8);
            loc_12549b0:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
            auto call_11_1 = sub_124fdec(sp);
            x0 = (int64_t)(call_11_1);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x1254870..0x1254a20: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x13338d8 (188 bytes, 47 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13338d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 56), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1333948;
            }
        }
        x19 = 0;
        loc_1333948:
        RtWeakPtr_Reset_0x14d9154(sp);
        return (x19 + 712);
        // 0x13338d8..0x1333994: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13df9d8 (192 bytes, 48 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13df9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DangerRoomModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13dfaa0, 312, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13df9d8..0x13dfa98: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13e2260 (688 bytes, 172 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e2260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_14cf3cc(/* sret_x8= */ &local_50);
        auto call_0_2 = toupper@plt(*(uint8_t*)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60)));
        *(uint8_t*)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60)) = ((int32_t)(call_0_2));
        sub_14d5764("%sDangerRoomProps", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), /* sret_x8= */ &local_38);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        sub_14cfd1c(&local_38, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_8) & 1) == 0) ? (&local_8 | 4) : x23));
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_28 = (int64_t)(call_2_7);
        sub_11bedc4(x20, 10, &local_20, /* sret_x8= */ &local_30);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_3);
        if (((local_38) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x13e2260..0x13e2510: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 29 basic blocks (7 unwind)
    }

    // helper @ 0x1557d34 (80 bytes, 20 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(int64_t*)((char*)(arg0) + 0x1388) = ((arg1 == 0) ? 4357 : arg1);
        *(int64_t*)((char*)(arg0) + 0x1390) = 0;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        *(int64_t*)(arg0) = (((arg1 == 0) ? 4357 : arg1) & 0xffffffff);
        x0 = (int64_t)(arg0);
        x8 = 1;
        x9 = 0x6c078965;
        x10 = (int64_t)((((arg1 == 0) ? 4357 : arg1) & 0xffffffff));
        do {
            *(int64_t*)((char*)(x0) + (x8 << 3)) = (((int32_t)x8) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9)));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((x8 + 1));
            x10 = (int64_t)((((int32_t)prev_x8_1) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9))));
        } while (x8 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = ((int32_t)x8);
        return x0;
        // 0x1557d34..0x1557d84: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1557d84 (80 bytes, 20 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(int64_t*)((char*)(arg0) + 0x1388) = ((arg1 == 0) ? 4357 : arg1);
        *(int64_t*)((char*)(arg0) + 0x1390) = 0;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        *(int64_t*)(arg0) = (((arg1 == 0) ? 4357 : arg1) & 0xffffffff);
        x0 = (int64_t)(arg0);
        x8 = 1;
        x9 = 0x6c078965;
        x10 = (int64_t)((((arg1 == 0) ? 4357 : arg1) & 0xffffffff));
        do {
            *(int64_t*)((char*)(x0) + (x8 << 3)) = (((int32_t)x8) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9)));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((x8 + 1));
            x10 = (int64_t)((((int32_t)prev_x8_1) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9))));
        } while (x8 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = ((int32_t)x8);
        return x0;
        // 0x1557d84..0x1557dd4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x24d0700) ---
    //   [0] 0x13df930  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13dfa98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13e0290  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13e04cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x13e07a4  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x13e1bb0  own implementation (rendered above); introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x13e04f0  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x13e1358  own implementation (rendered above); introduced by LevelModule
    //   [19] 0x13e07a0  own implementation (rendered above); introduced by DangerRoomModule
};
