// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BeghouledModule | VTable: 0x24b6360 (19 virtual slots) | type_info 0x24b6780
// C++ name: BeghouledModule
// Inheritance (RTTI primary bases): BeghouledModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class BeghouledModule : public LevelModule {
public:
    // Member Fields (23 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    uint8_t u8_1a; // +0x1a
    int32_t i32_1c; // +0x1c
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int32_t i32_50; // +0x50
    int32_t i32_54; // +0x54
    int64_t ptr_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int32_t i32_80; // +0x80
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100

    // vtable[0] @ 0x1280e84 (104 bytes, 26 instructions)
    // strings: ["BeghouledModule"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e780));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e780) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("BeghouledModule", call_1_2, g_data_0x1280eec);
            sub_1280f2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e780));
        }
        return x0;
        // 0x1280e84..0x1280eec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1284c70 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1284c70..0x1284c78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x128d124 (436 bytes, 109 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_BeghouledModule;
        x21 = (int64_t)(this->ptr_f8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_100);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_f8);
                goto loc_128d17c;
            }
            x0 = (int64_t)(x21);
            loc_128d17c:
            this->ptr_100 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_e0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_e8);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_e0);
                goto loc_128d1b8;
            }
            x0 = (int64_t)(x21);
            loc_128d1b8:
            this->ptr_e8 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_c8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_d0);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_c8);
                goto loc_128d1f4;
            }
            x0 = (int64_t)(x21);
            loc_128d1f4:
            this->ptr_d0 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_b0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_b8);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_b0);
                goto loc_128d230;
            }
            x0 = (int64_t)(x21);
            loc_128d230:
            this->ptr_b8 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_98);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_a0);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_98);
                goto loc_128d26c;
            }
            x0 = (int64_t)(x21);
            loc_128d26c:
            this->ptr_a0 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154((this + 136));
        x0 = (int64_t)(this->ptr_68);
        if (x0 != 0) {
            this->ptr_70 = x0;
            operator_delete@plt(x0);
        }
        sub_128e270((this + 56), this->ptr_40);
        sub_128e270((this + 32), this->ptr_28);
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 16));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x128d124..0x128d2d8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x128d2d8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BeghouledModule_vfunc_2_0x128d124(this);
        return operator_delete@plt(this);
        // 0x128d2d8..0x128d2fc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1285c48 (968 bytes, 242 instructions)
    // strings: ["xǂ","D^"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_18 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_80 = 0, local_a0 = 0, local_a8 = 0, local_d0 = 0, local_d8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)((char*)(&local_a8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1286010);
        local_a8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        local_d0 = (int64_t)(g_data_0x128e2cc);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x248));
        x9 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        x22 = (int64_t)(&local_a8);
        if (*(int64_t*)((char*)(x0) + 0x248) != *(int64_t*)((char*)(x0) + 0x250)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x22 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x22 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_d0;
            *(int64_t*)((char*)(x0) + 0x248) = (*(int64_t*)((char*)(x0) + 0x248) + 48);
        } else {
            sub_5f5c04((x0 + 576), &local_a8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x1286230);
        local_78 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x23 = (int64_t)(&vtable_Sexy_Delegate0);
        x24 = (int64_t)(g_data_0x128e2e8);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_78) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_78) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_a0;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_78);
        }
        local_48 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x1286660);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        local_18 = (int64_t)((x23 + 16));
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_48, 0, &local_10, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12867c4);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_100 = (int64_t)(g_data_0x128e320);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12868a8);
        local_d8 = (int64_t)((x23 + 16));
        local_100 = (int64_t)(x24);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6e8, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x1286b08);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_std_string);
        local_100 = (int64_t)(g_data_0x128e33c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1222804, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x1286f6c);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate2_int_int);
        local_100 = (int64_t)(g_data_0x128e358);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc2b21c, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x128712c);
        local_d8 = (int64_t)((x23 + 16));
        local_100 = (int64_t)(x24);
        auto call_6_8 = sub_96c3ec(*(int64_t*)(0x2513070), 0xc2b220, &local_d8);
        x0 = (int64_t)(call_6_8);
        return x0;
        // 0x1285c48..0x1286010: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1285c44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1285c44..0x1285c48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x12873bc (1396 bytes, 349 instructions)
    // strings: ["powerupbeghouledshuffle","beghouled_powerups","powerupbeghouledshovel","powerupbeghouledwizardfinger"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_4b = 0, local_50 = 0, local_60 = 0, local_68 = 0;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x500) = 1;
        sub_abad94(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x22 = (int64_t)(__tp_idr_el0());
        if (x20 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x20->vfunc_2();
        if (((vcall_2_1) & 1) != 0) {
            auto vcall_3_1 = x20->vfunc_3();
            x20 = (int64_t)(vcall_3_1);
            if (x20 != 0) {
                auto call_4_1 = sub_1243d60(x20, 69);
                if (((call_4_1) & 1) == 0) {
                    auto call_5_1 = sub_138b7bc();
                    sub_8a293c(&local_68, x20, call_5_1);
                    auto call_5_3 = operator_new@plt(32);
                    local_60 = (int64_t)(call_5_3);
                    *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                    *(int64_t*)((char*)(call_5_3) + 0xf) = *(int64_t*)((char*)("powerupbeghouledshuffle") + 0xf);
                    *(__int128*)(call_5_3) = *(__int128*)("powerupbeghouledshuffle");
                    *(uint8_t*)((char*)(call_5_3) + 0x17) = 0;
                    local_38 = 0;
                    local_40 = 0;
                    local_48 = 0;
                    local_38 = 36;
                    local_49 = 29552;
                    *(__int128*)(&local_10) = *(__int128*)("beghouled_powerups");
                    std::string sso_38 = "beghouled_powerups";
                    sub_8a3c1c(&local_68, &local_50, &sso_38);
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    local_50 = 44;
                    local_38 = 0;
                    local_40 = 0;
                    local_38 = 36;
                    local_48 = 0;
                    local_49 = 29552;
                    *(__int128*)(&local_39) = *(__int128*)(&local_10);
                    std::string sso_50 = "powerupbeghouledshovel";
                    local_4b = 0;
                    sub_8a3c1c(&local_68, &sso_50, &local_38);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    auto call_13_1 = operator_new@plt(32);
                    local_38 = 0;
                    local_40 = 0;
                    local_38 = 36;
                    local_48 = 0;
                    *(__int128*)(&local_39) = *(__int128*)(&local_10);
                    *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                    local_60 = (int64_t)(call_13_1);
                    *(uint8_t*)((char*)(call_13_1) + 0x1c) = 0;
                    local_49 = 29552;
                    *(__int128*)((char*)(call_13_1) + 0xc) = *(__int128*)((char*)("powerupbeghouledwizardfinger") + 0xc);
                    *(__int128*)(call_13_1) = *(__int128*)("powerupbeghouledwizardfinger");
                    local_4b = 0;
                    sub_8a3c1c(&local_68, &local_50, &local_38);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                }
            }
        }
        sub_1287930(this);
        sub_1287a60(this);
        this->i32_1c = 0;
        this->u8_18 = 0;
        this->u8_1a = 0;
        this->i32_80 = 0;
        this->i32_50 = 0x7f7fffff;
        this->i32_54 = 0;
        this->ptr_58 = 0;
        sub_14d90e4(&local_50, 0);
        sub_14d91c8((this + 136), &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_14d90e4(&local_50, 0);
        sub_14d91c8((this + 144), &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        local_50 = 0;
        x8 = (int64_t)(this->ptr_70);
        x20 = (int64_t)((this + 104));
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_78)) {
            *(int32_t*)(x8) = 0;
            this->ptr_70 = (x8 + 0x4);
        } else {
            sub_128e374(x20, &local_50);
        }
        auto call_20_1 = sub_5f5ebc(this);
        x0 = (int64_t)(call_20_1);
        x27 = (int64_t)(*(int64_t*)((char*)(call_20_1) + 0x80));
        x28 = (int64_t)(*(int64_t*)((char*)(call_20_1) + 0x88));
        if (*(int64_t*)((char*)(x0) + 0x80) != *(int64_t*)((char*)(x0) + 0x88)) {
            local_10 = (int64_t)((&local_50 | 1));
            x21 = (int64_t)((this + 32));
            x26 = (int64_t)((this + 40));
            do {
                local_60 = 0;
                local_50 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_60 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_50) = *(__int128*)(x27);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_12878a0;
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_1287750;
                        goto loc_1287760;
                    }
                    auto call_28_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_28_1);
                    loc_1287750:
                    memcpy@plt(x24, x23, x22);
                    loc_1287760:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                local_20 = 0;
                local_30 = 0;
                if (((local_50) & 1) == 0) {
                    local_30 = (int64_t)(local_60);
                    *(__int128*)(&local_20) = *(__int128*)(&local_50);
                } else {
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1287898;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_12877d4;
                        goto loc_12877e4;
                    }
                    auto call_37_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_37_1);
                    loc_12877d4:
                    memcpy@plt(x24, x23, x22);
                    loc_12877e4:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_40_1 = sub_128e5d0(x21, &local_20);
                x0 = (int64_t)(call_40_1);
                if (x26 != x0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
                } else {
                    x8 = 0;
                }
                local_38 = (int64_t)(((int32_t)x8));
                x9 = (int64_t)(this->ptr_70);
                if ((uint64_t)(x9) < (uint64_t)(this->ptr_78)) {
                    *(int32_t*)(x9) = ((int32_t)x8);
                    this->ptr_70 = (x9 + 0x4);
                    if (((local_20) & 1) != 0) goto loc_1287840;
                    goto loc_1287848;
                }
                auto call_46_1 = sub_128e374(x20, &local_38);
                x0 = (int64_t)(call_46_1);
                if (((local_20) & 1) != 0) {
                    loc_1287840:
                    auto call_47_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_47_1);
                }
                loc_1287848:
                if (((local_50) & 1) != 0) {
                    auto call_49_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_49_1);
                }
                x27 = (int64_t)((x27 + 24));
            } while (x28 != x27);
        }
        return x0;
        loc_1287898:
        throw_length_error_0x5ac64c(&local_20);
        loc_12878a0:
        throw_length_error_0x5ac64c(&local_50);
        // 0x12873bc..0x1287930: 349 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 70 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8a3c1c (676 bytes, 169 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3c1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        sub_8a3ec0(&local_28, (*(int64_t*)(arg0) + 1096));
        sub_a92228(arg1, arg2, &local_28);
        sub_124c9f4(*(int64_t*)(arg0), &local_28);
        auto call_0_4 = sub_138c988(*(int64_t*)((char*)(arg0) + 0x8), arg2);
        auto call_0_5 = sub_138e924(call_0_4, arg1);
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((call_0_5 + 0x48));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x48)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8a3e10;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x58));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_8a3d04;
                goto loc_8a3d14;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_8a3d04:
            memcpy@plt(x22, x21, x20);
            loc_8a3d14:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_10813b4(sp, /* sret_x8= */ &local_20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x20 = (int64_t)(call_11_1);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_12425fc(x19, *(int32_t*)((char*)(x20) + 0x68));
        auto call_15_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_15_3);
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    ((RtObject*)((x19 - 0x28)))->vfunc_0();
                    x19 = (int64_t)((x19 - 0x28));
                } while (x20 != x19);
                x0 = (int64_t)(local_28);
                goto loc_8a3ddc;
            }
            x0 = (int64_t)(x20);
            loc_8a3ddc:
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_8a3e10:
        throw_length_error_0x5ac64c(sp);
        // 0x8a3c1c..0x8a3ec0: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0x8a3ec0 (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_8a3f80;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                x22 = (int64_t)(&vtable_PowerUpCollectionProgress);
                do {
                    *(int64_t*)(x0) = x22;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    sub_8a4414((x0 + 16), (x21 + 16));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_8a3f80:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a3ec0..0x8a3fd8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8a4414 (252 bytes, 63 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_8a44bc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != x9) {
                x10 = (int64_t)(((x9 - 16) - x8));
                x11 = (int64_t)(&vtable_PowerUpProgress);
                x12 = (int64_t)(x0);
                do {
                    *(int64_t*)(x12) = x11;
                    *(int64_t*)((char*)(x12) + 0x8) = *(int64_t*)((char*)(x8) + 0x8);
                    x8 = (int64_t)((x8 + 16));
                    x12 = (int64_t)((x12 + 16));
                } while (x9 != x8);
                *(int64_t*)((char*)(arg0) + 0x8) = ((x0 + (x10 & 0xfffffffffffffff0)) + 16);
            }
        }
        return x0;
        loc_8a44bc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a4414..0x8a4510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x9f4838 (580 bytes, 145 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f4838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xcccccccccccccccd));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x24 == 0) goto loc_9f49b4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x24) goto loc_9f499c;
            do {
                ((RtObject*)((x22 - 0x28)))->vfunc_0();
                x22 = (int64_t)((x22 - 0x28));
            } while (x24 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f49a0;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x26 = (int64_t)(v5_1);
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x9));
        if (x26 != arg1) {
            x22 = (int64_t)((x24 + 16));
            do {
                *(int32_t*)((char*)(x22) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                if (x21 != (x22 - 16)) {
                    auto call_8_1 = sub_9f4a7c(x22, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x18));
                    x0 = (int64_t)(call_8_1);
                }
                x21 = (int64_t)((x21 + 40));
                x22 = (int64_t)((x22 + 40));
            } while (x26 != x21);
            x24 = (int64_t)((x22 - 16));
        }
        if ((uint64_t)(x23) > (uint64_t)(x27)) {
            if (x26 == arg2) {
                loc_9f4a58:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(&vtable_PowerUpCollectionProgress);
            do {
                *(int64_t*)(x8) = x21;
                *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x8)));
                auto call_14_1 = sub_8a4414((x8 + 16), (x25 + 16));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                x0 = (int64_t)(call_14_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                x25 = (int64_t)((x25 + 40));
            } while (arg2 != x25);
            goto loc_9f4a58;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                auto vcall_17_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                x0 = (int64_t)(vcall_17_1);
                x20 = (int64_t)((x20 - 0x28));
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f4a58;
        loc_9f499c:
        x0 = (int64_t)(x24);
        loc_9f49a0:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f49b4:
        x9 = 0x666666666666666;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_24_1 = operator_new@plt(((x9 + (x9 << 2)) << 3));
            *(int64_t*)(arg0) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_24_1 + ((x9 + (x9 << 2)) << 3));
            x0 = (int64_t)(call_24_1);
            if (arg1 != arg2) {
                x22 = (int64_t)(&vtable_PowerUpCollectionProgress);
                do {
                    *(int64_t*)(x0) = x22;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    sub_8a4414((x0 + 16), (x21 + 16));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (arg2 != x21);
            }
            goto loc_9f4a58;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f4838..0x9f4a7c: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0xa92228 (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a92228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto call_0_3 = sub_a9233c(call_0_2, arg2);
        auto v0_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_5 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_4, 0x811c9dc5);
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((call_0_3 + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x18));
        x10 = (int64_t)(*(int64_t*)((call_0_3 + 0x10)));
        x19 = (int64_t)(call_0_3);
        if (*(int64_t*)(x8) != x9) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) == ((int32_t)x0)) goto loc_a92310;
                x10 = (int64_t)((x10 + 16));
            } while (x9 != x10);
        }
        local_8 = (int64_t)(&vtable_PowerUpProgress);
        x10 = (int64_t)(&vtable_PowerUpProgress);
        if (x9 != *(int64_t*)((char*)(x19) + 0x20)) {
            *(int64_t*)(x9) = x10;
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x0);
            *(int32_t*)((char*)(x9) + 0xc) = 0;
            *(int64_t*)((char*)(x19) + 0x18) = (x9 + 16);
        } else {
            auto call_5_1 = sub_a9302c(x8, &local_8);
            x0 = (int64_t)(call_5_1);
        }
        loc_a92310:
        return x0;
        // 0xa92228..0xa9233c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa9233c (372 bytes, 93 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9233c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(*(int64_t*)(arg1));
        x20 = (int64_t)(arg1);
        if (x19 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) == ((int32_t)x0)) goto loc_a92430;
                x19 = (int64_t)((x19 + 40));
            } while (x8 != x19);
        }
        local_10 = 0;
        local_0 = (int64_t)(&vtable_PowerUpCollectionProgress);
        x9 = (int64_t)(&vtable_PowerUpCollectionProgress);
        x19 = (int64_t)(&vtable_PowerUpCollectionProgress);
        if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x0);
            *(int64_t*)(x8) = x9;
            sub_8a4414((x8 + 16), (sp + 16));
            *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 40);
            x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) + 40));
        } else {
            sub_a92e74(arg1, sp);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        local_0 = (int64_t)((x19 + 16));
        x19 = (int64_t)((x8 - 40));
        if (x22 != 0) {
            if (arg1 != x22) {
                do {
                    ((RtObject*)((x20 - 0x10)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x10));
                } while (x22 != x20);
                x0 = (int64_t)(local_10);
                goto loc_a92428;
            }
            x0 = (int64_t)(x22);
            loc_a92428:
            operator_delete@plt(x0);
        }
        loc_a92430:
        return x19;
        // 0xa9233c..0xa924b0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa9302c (404 bytes, 101 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9302c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_a9319c;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_a930d4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_a930d4:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_a930dc: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = &vtable_PowerUpProgress;
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)((x0 + (x23 << 4)));
            x9 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)(((x0 + (x23 << 4)) + 16));
            x11 = (int64_t)(&vtable_PowerUpProgress);
            if (x20 != x19) {
                x12 = (int64_t)(((x20 - 16) - x19));
                x13 = (int64_t)((x8 - 8));
                x14 = (int64_t)(x20);
                do {
                    *(int64_t*)((char*)(x13) - 0x8) = x11;
                    *(int64_t*)(x13) = *(int64_t*)((char*)(x14) - 0x8);
                    x13 = (int64_t)((x13 - 0x10));
                    x14 = (int64_t)((x14 - 16));
                } while (x19 != x14);
                *(int64_t*)(arg0) = (x8 + ((~x12) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                if (x20 != x19) {
                    do {
                        auto vcall_11_1 = ((RtObject*)((x20 - 0x10)))->vfunc_0();
                        x0 = (int64_t)(vcall_11_1);
                        x20 = (int64_t)((x20 - 0x10));
                    } while (x19 != x20);
                }
                if (x19 == 0) {
                    loc_a93188:
                    return x0;
                }
                loc_a93164: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x19 != 0) goto loc_a93164;
            goto loc_a93188;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a9319c:
        x0 = 0;
        goto loc_a930dc;
        // 0xa9302c..0xa931c0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xabad94 (164 bytes, 41 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abad94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(((int32_t)(arg1))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6c0);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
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
        // 0xabad94..0xabae38: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1081284 (32 bytes, 8 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(122)) {
            return *(int64_t*)((char*)(0x1c0e645) + (((int64_t)(int32_t)(((int32_t)x0))) << 3));
        }
        return 0;
        // 0x1081284..0x10812a4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10813b4 (612 bytes, 153 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10813b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
        sub_11beef0(x21, 41, /* sret_x8= */ &local_8);
        x23 = (int64_t)((arg0 + 1));
        loc_1081474: // loop header
        auto call_3_1 = sub_14ea3cc(&local_8);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_8, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            auto call_8_2 = sub_1081284(*(int32_t*)((char*)(x21) + 0x68));
            auto call_8_3 = strlen@plt(call_8_2);
            auto v8_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x8 = (int64_t)(call_8_3);
            x9 = (int64_t)(*(uint8_t*)(arg0));
            x21 = (int64_t)(call_8_2);
            if (x8 == v8_4) {
                if (x8 == 0) goto loc_108156c;
                if (x8 == -1) goto loc_10815b0;
                auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10)), x21, x8);
                if (((int32_t)(call_11_1)) == 0) goto loc_108156c;
            }
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_8);
            goto loc_1081474;
        }
        sub_14ea1fc(&local_8);
        auto call_16_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_2);
        goto loc_1081574;
        loc_108156c:
        auto call_13_1 = sub_14ea1fc(&local_8);
        x0 = (int64_t)(call_13_1);
        loc_1081574: // loop header
        return x0;
        loc_10815b0:
        throw_length_error_0x6aab58(arg0);
        // 0x10813b4..0x1081618: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x1081618 (284 bytes, 71 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1081284();
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_1_1 = strlen@plt(x20);
            x21 = (int64_t)(call_1_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1081710;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_1081694;
            local_0 = (int64_t)(((int32_t)((x21 << 1))));
            x22 = (int64_t)((sp | 1));
            if (x21 != 0) goto loc_10816b4;
            goto loc_10816c4;
        }
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_10816e4:
        return x0;
        loc_1081694:
        auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_6_1);
        loc_10816b4:
        memcpy@plt(x22, x20, x21);
        loc_10816c4:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        auto call_8_1 = sub_10813b4(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        goto loc_10816e4;
        loc_1081710:
        throw_length_error_0x5ac64c(sp);
        // 0x1081618..0x1081734: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x12425fc (528 bytes, 132 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12425fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_c = 0;
        local_c = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e8));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1f0) == *(int64_t*)((char*)(x0) + 0x1e8)) {
        } else {
            loc_1242644:
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) goto loc_1242638;
        }
        do {
            if (x8 == x9) {
                if (x8 != *(int64_t*)((char*)(x19) + 0x1f8)) {
                    *(int32_t*)(x8) = ((int32_t)x1);
                    *(int64_t*)((char*)(x19) + 0x1f0) = (x8 + 0x4);
                } else {
                    sub_1254ca8((x19 + 488), &local_c);
                }
                sub_1081618(local_c, /* sret_x8= */ sp);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if (x20 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x6c))) != 0) {
                        sub_12437fc(x19, (x20 + 8), 1);
                    }
                }
                auto vcall_15_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1237e48);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                x20 = (int64_t)(local_c);
                x21 = (int64_t)(*(int64_t*)(vcall_15_1));
                x23 = (int64_t)(*(int64_t*)((char*)(vcall_15_1) + 0x8));
                if (x21 != x23) {
                    do {
                        x21->vfunc_5(((int32_t)x20));
                        x21 = (int64_t)((x21 + 48));
                    } while (x23 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x19);
                }
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_22_1 = sub_9ebcec();
                x0 = (int64_t)(call_22_1);
            }
            return x0;
            loc_1242638: // loop header
            x9 = (int64_t)((x9 + 4));
        } while (x8 == x9);
        goto loc_1242644;
        // 0x12425fc..0x124280c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x12437fc (792 bytes, 198 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12437fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2a8) - *(int64_t*)((char*)(arg0) + 0x2a0)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a8));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
        x25 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(arg0);
        if (x8 == 0) {
            x26 = -1;
            if ((((int32_t)x22) & 1) != 0) goto loc_1243974;
            loc_124384c: // loop header
            if ((((int32_t)x26) & (1ULL << 31)) != 0) goto loc_1243a08;
            x21 = (int64_t)((x24 + (((int32_t)(x26)) << 5)));
            if ((x21 + 32) != x20) {
                int64_t prev_x20_4 = x20;
                x20 = (int64_t)(x21);
                x22 = (int64_t)((prev_x20_4 - 32));
                do {
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        *(uint16_t*)(x20) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                        *(int64_t*)((char*)(x20) + 0x8) = 0;
                    }
                    sub_5c4644(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x20) = 0;
                    *(int64_t*)((char*)(x20) + 0x28) = 0;
                    *(int64_t*)((char*)(x20) + 0x30) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x30);
                    *(__int128*)(x20) = *(__int128*)((char*)(x20) + 0x20);
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x38)));
                    int64_t prev_x20_8 = x20;
                    x20 = (int64_t)((x20 + 32));
                    x21 = (int64_t)((prev_x20_8 + 32));
                } while (x22 != x20);
                x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x2a8));
                if (x20 == x21) goto loc_12438f0;
            }
            x19 = (int64_t)(x20);
            do {
                x19 = (int64_t)((x19 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                }
                x20 = (int64_t)(x19);
            } while (x21 != x20);
            loc_12438f0:
            *(int64_t*)((char*)(x27) + 0x2a8) = x21;
            goto loc_1243a08;
        }
        auto v15_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x25 = (int64_t)((x24 + 16));
        x26 = 0;
        x27 = (int64_t)(((int64_t)(x8) >> 5));
        x28 = (int64_t)(v15_1);
        loc_1243920: // loop header
        x8 = (int64_t)(*(uint8_t*)((char*)(x25) - 0x10));
        if (((x8) & 1) == 0) {
            x0 = (int64_t)((x25 - 15));
            x19 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x0 = (int64_t)(*(int64_t*)(x25));
            x19 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
        }
        if ((((uint64_t)(x28) < (uint64_t)(x19)) ? x28 : x19) != 0) {
            auto call_20_1 = memcmp@plt(x0, x23);
            if (((int32_t)(call_20_1)) != 0) goto loc_1243958;
        }
        if (x19 != x28) {
            loc_1243958:
            x25 = (int64_t)((x25 + 32));
            x26 = (int64_t)((x26 + 1));
            if ((uint64_t)(x27) > (uint64_t)(x26)) goto loc_1243920;
            x26 = -1;
        }
        if ((((int32_t)x22) & 1) == 0) goto loc_124384c;
        loc_1243974:
        if (((int32_t)x26) == -1) {
            local_18 = 0;
            local_30 = 0;
            local_28 = 0;
            if (&local_18 != arg1) {
                auto v27_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(&local_18, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v27_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x2a8));
            }
            local_30 = 0;
            if (x20 != *(int64_t*)((char*)(x27) + 0x2b0)) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if (((local_18) & 1) != 0) goto loc_1243a5c;
                *(int64_t*)((char*)(x20) + 0x10) = local_28;
                *(__int128*)(x20) = *(__int128*)(&local_18);
                goto loc_1243abc;
            }
            sub_125460c((x27 + 672), &local_18);
            if (((local_18) & 1) != 0) {
                loc_1243a00: // loop header
                operator_delete@plt(local_28);
            }
        }
        loc_1243a08: // loop header
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_35_1 = sub_9ebcec();
        x0 = (int64_t)(call_35_1);
        return x0;
        loc_1243a5c:
        if ((uint64_t)(arg1) < (uint64_t)(-16)) {
            if ((uint64_t)(arg1) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((arg1 << 1)));
                x23 = (int64_t)((x20 + 0x1));
                if (arg1 != 0) goto loc_1243aa8;
                goto loc_1243ab8;
            }
            auto call_41_1 = operator_new@plt(((arg1 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = arg1;
            *(int64_t*)((char*)(x20) + 0x10) = call_41_1;
            *(int64_t*)(x20) = (((arg1 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_41_1);
            loc_1243aa8:
            memcpy@plt(x23, x22, arg1);
            loc_1243ab8:
            *(uint8_t*)((char*)(x23) + arg1) = 0;
            loc_1243abc:
            *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(local_30));
            *(int64_t*)((char*)(x27) + 0x2a8) = (*(int64_t*)((char*)(x27) + 0x2a8) + 32);
            if (((local_18) & 1) != 0) goto loc_1243a00;
            goto loc_1243a08;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x12437fc..0x1243b14: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 52 basic blocks (2 unwind)
    }

    // helper @ 0x124c9f4 (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124c9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 1096));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            sub_9f4838(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x124c9f4..0x124ca58: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1254ca8 (324 bytes, 81 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1254dc8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_1254d54;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_1254d54:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1254d60: // loop header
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
        loc_1254dc8:
        x23 = 0;
        goto loc_1254d60;
        // 0x1254ca8..0x1254dec: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1280f2c (15684 bytes, 3921 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1280f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0;
        local_48 = 0;
        local_50 = 0;
        local_50 = 32;
        local_38 = 0;
        local_40 = 0;
        std::string sso_50 = "BEGHOULED_Crater";
        local_68 = -1;
        sub_5baa34(&local_38, &sso_50);
        sso_50 = "BEGHOULED_Empty_Spot";
        local_68 = 0;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Peashooter";
        local_68 = 1;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Wallnut";
        local_68 = 2;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Cabbagepult";
        local_68 = 3;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Puffshroom";
        local_68 = 4;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_LightningReed") + 0xf);
        *(__int128*)(call_22_1) = *(__int128*)("BEGHOULED_LightningReed");
        local_68 = 5;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_26_1) + 0x10) = *(int64_t*)((char*)("BEGHOULED_FirePeashooter") + 0x10);
        *(__int128*)(call_26_1) = *(__int128*)("BEGHOULED_FirePeashooter");
        local_68 = 6;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Repeater";
        local_68 = 7;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Threepeater";
        local_68 = 8;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Tallnut";
        local_68 = 9;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Endurian";
        local_68 = 10;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Pepperpult";
        local_68 = 11;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Melonpult";
        local_68 = 12;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Wintermelon";
        local_68 = 13;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Fumeshroom";
        local_68 = 14;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_LaserBean";
        local_68 = 15;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_66_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x1b) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_66_1) + 0xb) = *(__int128*)((char*)("BEGHOULED_ElectricBlueberry") + 0xb);
        *(__int128*)(call_66_1) = *(__int128*)("BEGHOULED_ElectricBlueberry");
        local_68 = 16;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Iceburg";
        local_68 = 17;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Stallia";
        local_68 = 18;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_78_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_78_1);
        *(uint8_t*)((char*)(call_78_1) + 0x1a) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_78_1) + 0xa) = *(__int128*)((char*)("BEGHOULED_PrimalPeashooter") + 0xa);
        *(__int128*)(call_78_1) = *(__int128*)("BEGHOULED_PrimalPeashooter");
        local_68 = 19;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Kernelpult";
        local_68 = 20;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Akee";
        local_68 = 21;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_XShot";
        local_68 = 22;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Starfruit";
        local_68 = 23;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Snapdragon";
        local_68 = 24;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_102_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_102_1);
        *(uint8_t*)((char*)(call_102_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_102_1) + 0x10) = *(int64_t*)((char*)("BEGHOULED_ColdSnapdragon") + 0x10);
        *(__int128*)(call_102_1) = *(__int128*)("BEGHOULED_ColdSnapdragon");
        local_68 = 25;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SunBean";
        local_68 = 26;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Hypnoshroom";
        local_68 = 27;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Stunion";
        local_68 = 28;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_LavaGuava";
        local_68 = 29;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Violet";
        local_68 = 30;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Shadowshroom";
        local_68 = 31;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Bloomerang";
        local_68 = 32;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_BonkChoy";
        local_68 = 33;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Spikeweed";
        local_68 = 34;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Spikerock";
        local_68 = 35;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SpringBean";
        local_68 = 36;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SplitPea";
        local_68 = 37;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Torchwood";
        local_68 = 38;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Citron";
        local_68 = 39;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Infinut";
        local_68 = 40;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Peanut";
        local_68 = 41;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Magnetshroom";
        local_68 = 42;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Chomper";
        local_68 = 43;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_BowlingBulb";
        local_68 = 44;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_182_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_182_1);
        *(uint8_t*)((char*)(call_182_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_182_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_HomingThistle") + 0xf);
        *(__int128*)(call_182_1) = *(__int128*)("BEGHOULED_HomingThistle");
        local_68 = 45;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ChardGuard";
        local_68 = 46;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_RedStinger";
        local_68 = 47;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Toadstool";
        local_68 = 48;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Cactus";
        local_68 = 49;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_PhatBeet";
        local_68 = 50;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Garlic";
        local_68 = 51;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_210_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_210_1);
        *(uint8_t*)((char*)(call_210_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_210_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_PrimalWallnut") + 0xf);
        *(__int128*)(call_210_1) = *(__int128*)("BEGHOULED_PrimalWallnut");
        local_68 = 52;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Nightshade";
        local_68 = 53;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Dusklobber";
        local_68 = 54;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Guacodile";
        local_68 = 55;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_226_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_226_1);
        *(uint8_t*)((char*)(call_226_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_226_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_CoconutCannon") + 0xf);
        *(__int128*)(call_226_1) = *(__int128*)("BEGHOULED_CoconutCannon");
        local_68 = 56;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_230_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_230_1);
        *(uint8_t*)((char*)(call_230_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_230_1) + 0x9) = *(__int128*)((char*)("BEGHOULED_MagnifyingGrass") + 0x9);
        *(__int128*)(call_230_1) = *(__int128*)("BEGHOULED_MagnifyingGrass");
        local_68 = 57;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_GhostPepper";
        local_68 = 58;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_JackOLantern";
        local_68 = 59;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Dandelion";
        local_68 = 60;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_246_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_246_1);
        *(uint8_t*)((char*)(call_246_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_246_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_BloomingHeart") + 0xf);
        *(__int128*)(call_246_1) = *(__int128*)("BEGHOULED_BloomingHeart");
        local_68 = 61;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SweetPotato";
        local_68 = 62;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Moonflower";
        local_68 = 63;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Sunshroom";
        local_68 = 64;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Sunflower";
        local_68 = 65;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_266_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_266_1);
        *(uint8_t*)((char*)(call_266_1) + 0x19) = 0;
        *(__int128*)((char*)(call_266_1) + 0x9) = *(__int128*)((char*)("BEGHOULED_PrimalSunflower") + 0x9);
        *(__int128*)(call_266_1) = *(__int128*)("BEGHOULED_PrimalSunflower");
        local_68 = 66;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_270_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_270_1);
        *(uint8_t*)((char*)(call_270_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_270_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_TwinSunflower") + 0xf);
        *(__int128*)(call_270_1) = *(__int128*)("BEGHOULED_TwinSunflower");
        local_68 = 67;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_WasabiWhip";
        local_68 = 68;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ExplodeONut";
        local_68 = 69;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Aloe";
        local_68 = 70;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Kiwibeast";
        local_68 = 71;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_AppleMortar";
        local_68 = 72;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_WitchHazel";
        local_68 = 73;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SnowPea";
        local_68 = 74;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_302_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_302_1);
        *(uint8_t*)((char*)(call_302_1) + 0x1c) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_302_1) + 0xc) = *(__int128*)((char*)("BEGHOULED_ElectricPeashooter") + 0xc);
        *(__int128*)(call_302_1) = *(__int128*)("BEGHOULED_ElectricPeashooter");
        local_68 = 75;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Dartichoke";
        local_68 = 76;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Pokra";
        local_68 = 77;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Ultomato";
        local_68 = 78;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ZoybeanPod";
        local_68 = 79;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Turkeypult";
        local_68 = 80;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_326_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        local_60 = (int64_t)(call_326_1);
        *(uint8_t*)((char*)(call_326_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_326_1) + 0xa) = *(__int128*)((char*)("BEGHOULED_ShadowPeashooter") + 0xa);
        *(__int128*)(call_326_1) = *(__int128*)("BEGHOULED_ShadowPeashooter");
        local_68 = 81;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_330_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        local_60 = (int64_t)(call_330_1);
        *(uint8_t*)((char*)(call_330_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_330_1) + 0xa) = *(__int128*)((char*)("BEGHOULED_PoisonPeashooter") + 0xa);
        *(__int128*)(call_330_1) = *(__int128*)("BEGHOULED_PoisonPeashooter");
        local_68 = 82;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Parsnip";
        local_68 = 83;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_338_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_338_1);
        *(uint8_t*)((char*)(call_338_1) + 0x19) = 0;
        *(__int128*)((char*)(call_338_1) + 0x9) = *(__int128*)((char*)("BEGHOULED_ElectricCurrant") + 0x9);
        *(__int128*)(call_338_1) = *(__int128*)("BEGHOULED_ElectricCurrant");
        local_68 = 84;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Sapfling";
        local_68 = 85;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Caulipower";
        local_68 = 86;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SlingPea";
        local_68 = 87;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_354_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_354_1);
        *(uint8_t*)((char*)(call_354_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_354_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_Reincarnation") + 0xf);
        *(__int128*)(call_354_1) = *(__int128*)("BEGHOULED_Reincarnation");
        local_68 = 88;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Blastberry";
        local_68 = 89;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Pumpkin";
        local_68 = 90;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_PyreVine";
        local_68 = 91;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ShineVine";
        local_68 = 92;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_OlivePit";
        local_68 = 93;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ExplodeOVine";
        local_68 = 94;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Murkadamia";
        local_68 = 95;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        auto call_386_1 = sub_1624024();
        if (call_386_1 != 0) {
            auto call_387_1 = sub_162413c();
            x0 = (int64_t)(call_387_1);
            if (x0 != 0) {
                sso_50 = "BeghouledPlantType";
                x0->vfunc_6(&sso_50, &local_38, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_38);
                goto loc_12845f8;
            }
            x0 = (int64_t)(x20);
            loc_12845f8:
            operator_delete@plt(x0);
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sso_50 = "BeghouledInitializing";
        local_68 = 0;
        sub_5baa34(&local_38, &sso_50);
        sso_50 = "BeghouledPlaying";
        local_68 = 1;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BeghouledMovingPlants";
        local_68 = 2;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BeghouledFillingHoles";
        local_68 = 3;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BeghouledNoMatches";
        local_68 = 4;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        auto call_417_1 = sub_1624024();
        if (call_417_1 != 0) {
            auto call_418_1 = sub_162413c();
            x0 = (int64_t)(call_418_1);
            if (x0 != 0) {
                sso_50 = "BeghouledGameplayState";
                x0->vfunc_6(&sso_50, &local_38, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_38);
                goto loc_1284918;
            }
            x0 = (int64_t)(x20);
            loc_1284918:
            operator_delete@plt(x0);
        }
        auto call_430_1 = sub_1624024();
        x0 = (int64_t)(call_430_1);
        if (x0 != 0) {
            auto call_431_1 = sub_162413c();
            x0 = (int64_t)(call_431_1);
            if (x0 != 0) {
                sso_50 = "BeghouledModule";
                auto vcall_432_1 = x0->vfunc_5(&sso_50, g_data_0x1284c78, 272, 0);
                x0 = (int64_t)(vcall_432_1);
            }
        }
        return x0;
        // 0x1280f2c..0x1284c70: 3921 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 583 basic blocks (121 unwind)
    }

    // helper @ 0x1287930 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto sub_1287930(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)((this + 32));
        x25 = 0;
        do {
            sub_1287cbc(((int32_t)((((int32_t)x25) + 1))), /* sret_x8= */ &local_8);
            auto call_1_2 = sub_128e4b8(x20, &local_20, &local_8);
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)((((int32_t)x25) + 1));
            x22 = (int64_t)(*(int64_t*)(call_1_2));
            x23 = (int64_t)(call_1_2);
            if (*(int64_t*)(x0) == 0) {
                auto call_2_1 = operator_new@plt(64);
                local_18 = 0;
                local_8 = 0;
                *(int32_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = local_18;
                *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(call_2_1) + 0x10) = local_20;
                *(int64_t*)(x23) = call_2_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
                x22 = (int64_t)(call_2_1);
                if (x8 != 0) {
                    *(int64_t*)(x20) = x8;
                } else {
                }
                auto call_5_1 = sub_5ad004(this->ptr_28);
                this->ptr_30 = (this->ptr_30 + 1);
                x0 = (int64_t)(call_5_1);
            }
            *(int32_t*)((char*)(x22) + 0x38) = ((int32_t)x21);
            if (((local_8) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_7_1);
            }
            x25 = (int64_t)((((int32_t)x25) + 1));
        } while ((uint64_t)(((int32_t)(x25))) < (uint64_t)(95));
        return x0;
        // 0x1287930..0x1287a60: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1287a60 (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto sub_1287a60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x98));
        x21 = (int64_t)(this);
        x28 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa0));
        if (*(int64_t*)((char*)(x0) + 0x98) != *(int64_t*)((char*)(x0) + 0xa0)) {
            x20 = (int64_t)((this + 32));
            x21 = (int64_t)((this + 56));
            x22 = (int64_t)(((char*)(&local_28) + 24));
            x27 = (int64_t)((this + 40));
            do {
                sub_1289fc0(&local_28, x19);
                local_10 = 0;
                local_20 = 0;
                if (((local_28) & 1) == 0) {
                    local_20 = (int64_t)(local_38);
                    *(__int128*)(&local_10) = *(__int128*)(&local_28);
                } else {
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1287c0c;
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x23 << 1))));
                        if (x23 != 0) goto loc_1287b68;
                        goto loc_1287b78;
                    }
                    auto call_11_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = (int64_t)(call_11_1);
                    loc_1287b68:
                    memcpy@plt(x25, x24, x23);
                    loc_1287b78:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                }
                auto call_14_1 = sub_128e5d0(x20, &local_10);
                x0 = (int64_t)(call_14_1);
                if (x27 != x0) {
                    x23 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
                } else {
                    x23 = 0;
                }
                auto call_17_1 = sub_128a128(x21, x22);
                *(int32_t*)(call_17_1) = ((int32_t)x23);
                x0 = (int64_t)(call_17_1);
                if (((local_10) & 1) != 0) goto loc_1287ac8;
                if (((local_40) & 1) != 0) goto loc_1287ad8;
                loc_1287bbc:
                if (((local_28) & 1) != 0) {
                    loc_1287bc4:
                    auto call_20_1 = operator_delete@plt(local_38);
                    x0 = (int64_t)(call_20_1);
                }
                loc_1287bcc:
                x19 = (int64_t)((x19 + 48));
            } while (x28 != x19);
        }
        return x0;
        loc_1287ac8: // loop header
        auto call_2_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_2_1);
        if (((local_40) & 1) != 0) {
            loc_1287ad8: // loop header
            auto call_3_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_3_1);
            if (((local_28) & 1) != 0) goto loc_1287bc4;
            goto loc_1287bcc;
        }
        goto loc_1287bbc;
        loc_1287c0c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1287a60..0x1287c80: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0x1287cbc (3144 bytes, 786 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1287cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)((((int32_t)(arg0)) + 1));
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) + 1)))) <= (uint64_t)(96)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2c948) + (x9 << 2)) + g_data_0x1c2c948)))))) { // jump table @ 0x1c2c948
                case 0: goto loc_1287cdc;
                case 1: goto loc_1287d10;
                case 2: goto loc_1287d2c;
                case 3: goto loc_1287d44;
                case 4: goto loc_1287d64;
                case 5: goto loc_1287d84;
                case 6: goto loc_1287d9c;
                case 7: goto loc_1287db0;
                case 8: goto loc_1287dc4;
                case 9: goto loc_1287de4;
                case 10: goto loc_1287e04;
                case 11: goto loc_1287e24;
                case 12: goto loc_1287e44;
                case 13: goto loc_1287e5c;
                case 14: goto loc_1287e74;
                case 15: goto loc_1287e94;
                case 16: goto loc_1287eb4;
                case 17: goto loc_1287ecc;
                case 18: goto loc_1287f00;
                case 19: goto loc_1287f20;
                case 20: goto loc_1287f40;
                case 21: goto loc_1287f50;
                case 22: goto loc_1287f68;
                case 23: goto loc_1287f80;
                case 24: goto loc_1287f9c;
                case 25: goto loc_1287fb4;
                case 26: goto loc_1287fd4;
                case 27: goto loc_1287fe8;
                case 28: goto loc_1288008;
                case 29: goto loc_1288028;
                case 30: goto loc_1288048;
                case 31: goto loc_1288068;
                case 32: goto loc_128807c;
                case 33: goto loc_1288094;
                case 34: goto loc_12880b4;
                case 35: goto loc_12880d4;
                case 36: goto loc_12880ec;
                case 37: goto loc_128810c;
                case 38: goto loc_128812c;
                case 39: goto loc_128813c;
                case 40: goto loc_128815c;
                case 41: goto loc_1288178;
                case 42: goto loc_1288198;
                case 43: goto loc_12881b4;
                case 44: goto loc_12881d8;
                case 45: goto loc_12881f8;
                case 46: goto loc_1288218;
                case 47: goto loc_128822c;
                case 48: goto loc_128824c;
                case 49: goto loc_1288264;
                case 50: goto loc_1288284;
                case 51: goto loc_12882a0;
                case 52: goto loc_12882c0;
                case 53: goto loc_12882f0;
                case 54: goto loc_1288304;
                case 55: goto loc_1288324;
                case 56: goto loc_128833c;
                case 57: goto loc_1288354;
                case 58: goto loc_1288368;
                case 59: goto loc_128837c;
                case 60: goto loc_128839c;
                case 61: goto loc_12883c0;
                case 62: goto loc_12883e0;
                case 63: goto loc_1288414;
                case 64: goto loc_1288434;
                case 65: goto loc_128844c;
                case 66: goto loc_128846c;
                case 67: goto loc_128848c;
                case 68: goto loc_12884a0;
                case 69: goto loc_12884b4;
                case 70: goto loc_12884d4;
                case 71: goto loc_12884f4;
                case 72: goto loc_128851c;
                case 73: goto loc_128853c;
                case 74: goto loc_1288578;
                case 75: goto loc_1288598;
                case 76: goto loc_12885b8;
                case 77: goto loc_12885ec;
                case 78: goto loc_128860c;
                case 79: goto loc_128863c;
                case 80: goto loc_128865c;
                case 81: goto loc_128867c;
                case 82: goto loc_128869c;
                case 83: goto loc_12886ac;
                case 84: goto loc_12886d8;
                case 85: goto loc_12886f8;
                case 86: goto loc_1288728;
                case 87: goto loc_1288748;
                case 88: goto loc_128877c;
                case 89: goto loc_128879c;
                case 90: goto loc_12887d0;
                case 91: goto loc_12887f0;
                case 92: goto loc_1288828;
                case 93: goto loc_1288848;
                case 94: goto loc_128887c;
                case 95: goto loc_12888ac;
                case 96: goto loc_12888e4;
                default: goto loc_1287cf8;
            }
            loc_1287cdc:
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            x9 = 12;
            x10 = 29285;
            x11 = 0x74617263;
            goto loc_12882d8;
        }
        loc_1287cf8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 8;
        x10 = 0x656e6f6e;
        loc_1288508:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)x10);
        *(uint8_t*)((x8 + 5)) = 0;
        return x0;
        loc_1287d10:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 10;
        x10 = 89;
        x11 = 0x54504d45;
        loc_1288624:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(uint8_t*)((char*)(x8) + 0x5) = ((int32_t)x10);
        *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)x11);
        *(uint8_t*)((x8 + 6)) = 0;
        return x0;
        loc_1287d2c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("peashooter");
        loc_128875c:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 29285;
        loc_1288764: // loop header
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(uint16_t*)((char*)(x8) + 0x9) = ((int32_t)x11);
        *(int64_t*)((char*)(x8) + 0x1) = x10;
        *(uint8_t*)((x8 + 11)) = 0;
        return x0;
        loc_1287d44:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 116;
        x12 = 30062;
        x13 = 0x6c6c6177;
        loc_128880c:
        *(int64_t*)((x9 + 0x8)) = 0;
        *(uint8_t*)(x8) = ((int32_t)x10);
        *(uint8_t*)((char*)(x8) + 0x7) = ((int32_t)x11);
        *(uint16_t*)((char*)(x8) + 0x5) = ((int32_t)x12);
        *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)x13);
        *(uint8_t*)((x9 + 0x8)) = 0;
        return x0;
        loc_1287d64:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 116;
        x11 = 27765;
        x12 = (int64_t)("cabbagepult");
        loc_1288558:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(uint8_t*)((char*)(x8) + 0xb) = ((int32_t)x10);
        *(uint16_t*)((char*)(x8) + 0x9) = ((int32_t)x11);
        *(int64_t*)((char*)(x8) + 0x1) = *(int64_t*)(x12);
        *(uint8_t*)((x8 + 12)) = 0;
        return x0;
        loc_1287d84:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("puffshroom");
        loc_1287ea8:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 28015;
        goto loc_1288764;
        loc_1287d9c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("lightningreed");
        loc_12887ac:
        *(uint8_t*)(x8) = 26;
        *(int64_t*)((char*)(x8) + 0x6) = *(int64_t*)((char*)(x9) + 0x5);
        *(int64_t*)((char*)(x8) + 0x1) = *(int64_t*)(x9);
        *(uint8_t*)((x8 + 14)) = 0;
        return x0;
        loc_1287db0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("firepeashooter");
        loc_12883f0:
        *(uint8_t*)(x8) = 28;
        *(int64_t*)((char*)(x8) + 0x7) = *(int64_t*)((char*)(x9) + 0x6);
        *(int64_t*)((char*)(x8) + 0x1) = *(int64_t*)(x9);
        *(uint8_t*)((x8 + 15)) = 0;
        return x0;
        loc_1287dc4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x7265746165706572;
        loc_1288898:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(int64_t*)((char*)(x8) + 0x1) = x10;
        *(uint8_t*)((x8 + 9)) = 0;
        return x0;
        loc_1287de4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 114;
        x11 = 25972;
        x12 = (int64_t)("threepeater");
        goto loc_1288558;
        loc_1287e04:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 116;
        x12 = 30062;
        x13 = 0x6c6c6174;
        goto loc_128880c;
        loc_1287e24:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x6e61697275646e65;
        goto loc_1288898;
        loc_1287e44:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("pepperpult");
        loc_1288690:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 29804;
        goto loc_1288764;
        loc_1287e5c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("melonpult");
        loc_1288530:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 116;
        loc_1288864:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(uint8_t*)((char*)(x8) + 0x9) = ((int32_t)x11);
        *(int64_t*)((char*)(x8) + 0x1) = x10;
        *(uint8_t*)((x8 + 10)) = 0;
        return x0;
        loc_1287e74:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 110;
        x11 = 28524;
        x12 = (int64_t)("wintermelon");
        goto loc_1288558;
        loc_1287e94:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("fumeshroom");
        goto loc_1287ea8;
        loc_1287eb4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("laser_bean");
        loc_1288120:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 28257;
        goto loc_1288764;
        loc_1287ecc:
        *(int64_t*)(x8) = 0;
        *(uint8_t*)(x8) = 34;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        *(uint8_t*)((char*)(x8) + 0x11) = 121;
        *(__int128*)((char*)(x8) + 0x1) = *(__int128*)("electricblueberry");
        *(uint8_t*)((x8 + 18)) = 0;
        return *(__int128*)("electricblueberry");
        loc_1287f00:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 103;
        x12 = 29301;
        x13 = 0x62656369;
        goto loc_128880c;
        loc_1287f20:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 97;
        x12 = 26988;
        x13 = 0x6c617473;
        goto loc_128880c;
        loc_1287f40:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        x9 = (int64_t)("primalpeashooter");
        loc_12886b8:
        *(uint8_t*)(x8) = 32;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        *(__int128*)((char*)(x8) + 0x1) = *(__int128*)(x9);
        *(uint8_t*)((x8 + 17)) = 0;
        return *(__int128*)(x9);
        loc_1287f50:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("kernelpult");
        goto loc_1288690;
        loc_1287f68:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 8;
        x10 = 0x65656b61;
        goto loc_1288508;
        loc_1287f80:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 10;
        x10 = 116;
        x11 = 0x6f687378;
        goto loc_1288624;
        loc_1287f9c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("starfruit");
        goto loc_1288530;
        loc_1287fb4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("snapdragon"));
        x11 = 28271;
        goto loc_1288764;
        loc_1287fd4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("coldsnapdragon");
        goto loc_12883f0;
        loc_1287fe8:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 110;
        x12 = 24933;
        x13 = 0x626e7573;
        goto loc_128880c;
        loc_1288008:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 109;
        x11 = 28527;
        x12 = (int64_t)("hypnoshroom");
        goto loc_1288558;
        loc_1288028:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 110;
        x12 = 28521;
        x13 = 0x6e757473;
        goto loc_128880c;
        loc_1288048:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)(*(int64_t*)("lavaguava"));
        x11 = 97;
        goto loc_1288864;
        loc_1288068:
        x9 = (int64_t)(x8);
        x10 = 30;
        x11 = (int64_t)("shrinkingviolet");
        loc_1288708:
        *(int64_t*)((x9 + 0x10)) = 0;
        *(uint8_t*)(x8) = ((int32_t)x10);
        *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(x11) + 0x7);
        *(int64_t*)((char*)(x8) + 0x1) = *(int64_t*)(x11);
        *(uint8_t*)((x9 + 0x10)) = 0;
        return x0;
        loc_128807c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 24;
        x10 = (int64_t)("shadowshroom");
        loc_12881c8:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 0x6d6f6f72;
        loc_12888cc:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(int32_t*)((char*)(x8) + 0x9) = ((int32_t)x11);
        *(int64_t*)((char*)(x8) + 0x1) = x10;
        *(uint8_t*)((x8 + 13)) = 0;
        return x0;
        loc_1288094:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("bloomerang"));
        x11 = 26478;
        goto loc_1288764;
        loc_12880b4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x796f68636b6e6f62;
        goto loc_1288898;
        loc_12880d4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("spikeweed");
        loc_1288150:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 100;
        goto loc_1288864;
        loc_12880ec:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)(*(int64_t*)("spikerock"));
        x11 = 107;
        goto loc_1288864;
        loc_128810c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("springbean");
        goto loc_1288120;
        loc_128812c:
        x10 = 0x7074696c7073;
        loc_1288788:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x6165000000000000;
        goto loc_1288898;
        loc_128813c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("torchwood");
        goto loc_1288150;
        loc_128815c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 12;
        x10 = 28271;
        x11 = 0x72746963;
        loc_12882d8:
        *(uint8_t*)(x8) = ((int32_t)x9);
        *(uint16_t*)((char*)(x8) + 0x5) = ((int32_t)x10);
        *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)x11);
        *(uint8_t*)((x8 + 7)) = 0;
        return x0;
        loc_1288178:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 116;
        x12 = 30062;
        x13 = 0x6f6c6f68;
        goto loc_128880c;
        loc_1288198:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 12;
        x10 = 29813;
        x11 = 0x6e616570;
        goto loc_12882d8;
        loc_12881b4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 24;
        x10 = (int64_t)("magnetshroom");
        goto loc_12881c8;
        loc_12881d8:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 114;
        x12 = 25968;
        x13 = 0x6d6f6863;
        goto loc_128880c;
        loc_12881f8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 98;
        x11 = 27765;
        x12 = (int64_t)("bowlingbulb");
        goto loc_1288558;
        loc_1288218:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("homingthistle");
        goto loc_12887ac;
        loc_128822c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("chardguard"));
        x11 = 25714;
        goto loc_1288764;
        loc_128824c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("redstinger");
        goto loc_128875c;
        loc_1288264:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)(*(int64_t*)("toadstool"));
        x11 = 108;
        goto loc_1288864;
        loc_1288284:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 12;
        x10 = 29557;
        x11 = 0x74636163;
        goto loc_12882d8;
        loc_12882a0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x7465656274616870;
        goto loc_1288898;
        loc_12882c0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 12;
        x10 = 25449;
        x11 = 0x6c726167;
        goto loc_12882d8;
        loc_12882f0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("primalwallnut");
        goto loc_12887ac;
        loc_1288304:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("nightshade"));
        x11 = 25956;
        goto loc_1288764;
        loc_1288324:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("dusklobber");
        goto loc_128875c;
        loc_128833c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("guacodile");
        loc_128885c:
        x10 = (int64_t)(*(int64_t*)(x10));
        x11 = 101;
        goto loc_1288864;
        loc_1288354:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("coconutcannon");
        goto loc_12887ac;
        loc_1288368:
        x9 = (int64_t)(x8);
        x10 = 30;
        x11 = (int64_t)("magnifyinggrass");
        goto loc_1288708;
        loc_128837c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 114;
        x11 = 25968;
        x12 = (int64_t)("ghostpepper");
        goto loc_1288558;
        loc_128839c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 24;
        x10 = (int64_t)(*(int64_t*)("jackolantern"));
        x11 = 0x6e726574;
        goto loc_12888cc;
        loc_12883c0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)(*(int64_t*)("dandelion"));
        x11 = 110;
        goto loc_1288864;
        loc_12883e0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("bloominghearts");
        goto loc_12883f0;
        loc_1288414:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 111;
        x11 = 29793;
        x12 = (int64_t)("sweetpotato");
        goto loc_1288558;
        loc_1288434:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("moonflower");
        goto loc_128875c;
        loc_128844c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)(*(int64_t*)("sunshroom"));
        x11 = 109;
        goto loc_1288864;
        loc_128846c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)(*(int64_t*)("sunflower"));
        x11 = 114;
        goto loc_1288864;
        loc_128848c:
        x9 = (int64_t)(x8);
        x10 = 30;
        x11 = (int64_t)("primalsunflower");
        goto loc_1288708;
        loc_12884a0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("twinsunflower");
        goto loc_12887ac;
        loc_12884b4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("wasabiwhip"));
        x11 = 28777;
        goto loc_1288764;
        loc_12884d4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 116;
        x11 = 30062;
        x12 = (int64_t)("explodeonut");
        goto loc_1288558;
        loc_12884f4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 8;
        x10 = 0x656f6c61;
        goto loc_1288508;
        loc_128851c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("kiwibeast");
        goto loc_1288530;
        loc_128853c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 22;
        x10 = 114;
        x11 = 24948;
        x12 = (int64_t)("applemortar");
        goto loc_1288558;
        loc_1288578:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("witchhazel"));
        x11 = 27749;
        goto loc_1288764;
        loc_1288598:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 97;
        x12 = 25968;
        x13 = 0x776f6e73;
        goto loc_128880c;
        loc_12885b8:
        *(int64_t*)(x8) = 0;
        *(uint8_t*)(x8) = 36;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        *(uint16_t*)((char*)(x8) + 0x11) = 29285;
        *(__int128*)((char*)(x8) + 0x1) = *(__int128*)("electricpeashooter");
        *(uint8_t*)((x8 + 19)) = 0;
        return *(__int128*)("electricpeashooter");
        loc_12885ec:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("dartichoke"));
        x11 = 25963;
        goto loc_1288764;
        loc_128860c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 10;
        x10 = 97;
        x11 = 0x726b6f70;
        goto loc_1288624;
        loc_128863c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x6f74616d6f746c75;
        goto loc_1288898;
        loc_128865c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("zoybeanpod"));
        x11 = 25711;
        goto loc_1288764;
        loc_128867c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("turkeypult");
        goto loc_1288690;
        loc_128869c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        x9 = (int64_t)("shadowpeashooter");
        goto loc_12886b8;
        loc_12886ac:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        x9 = (int64_t)("poisonpeashooter");
        goto loc_12886b8;
        loc_12886d8:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 112;
        x12 = 26990;
        x13 = 0x73726170;
        goto loc_128880c;
        loc_12886f8:
        x9 = (int64_t)(x8);
        x10 = 30;
        x11 = (int64_t)("electriccurrant");
        goto loc_1288708;
        loc_1288728:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x676e696c66706173;
        goto loc_1288898;
        loc_1288748:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)("caulipower");
        goto loc_128875c;
        loc_128877c:
        x10 = 0x70676e696c73;
        goto loc_1288788;
        loc_128879c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)("reincarnation");
        goto loc_12887ac;
        loc_12887d0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("blastberry"));
        x11 = 31090;
        goto loc_1288764;
        loc_12887f0:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = (int64_t)(x8);
        x10 = 14;
        x11 = 110;
        x12 = 26987;
        x13 = 0x706d7570;
        goto loc_128880c;
        loc_1288828:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x656e697665727970;
        goto loc_1288898;
        loc_1288848:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 18;
        x10 = (int64_t)("shinevine");
        goto loc_128885c;
        loc_128887c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 16;
        x10 = 0x7469706576696c6f;
        goto loc_1288898;
        loc_12888ac:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 24;
        x10 = (int64_t)(*(int64_t*)("explodeovine"));
        x11 = 0x656e6976;
        goto loc_12888cc;
        loc_12888e4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        x9 = 20;
        x10 = (int64_t)(*(int64_t*)("murkadamia"));
        x11 = 24937;
        goto loc_1288764;
        // 0x1287cbc..0x1288904: 786 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 122 basic blocks (0 unwind)
    }

    // helper @ 0x1289fc0 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1289fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_128a0fc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_128a04c;
                goto loc_128a05c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_128a04c:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_128a05c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_128a104;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_128a0d4;
                goto loc_128a0e4;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_128a0d4:
            auto call_16_1 = memcpy@plt(x21, x20, x22);
            x0 = (int64_t)(call_16_1);
            loc_128a0e4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        return x0;
        loc_128a0fc:
        throw_length_error_0x5ac64c(arg0);
        loc_128a104:
        throw_length_error_0x5ac64c(x21);
        // 0x1289fc0..0x128a128: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x128a128 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128a128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_128e4b8(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_128a278;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_128a1ec;
                    goto loc_128a1fc;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_128a1ec:
                memcpy@plt(x24, x23, x22);
                loc_128a1fc:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int32_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_128a278:
        throw_length_error_0x5ac64c();
        // 0x128a128..0x128a290: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x128e270 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_128e270(arg0, *(int64_t*)(arg1));
            sub_128e270(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x128e270..0x128e2cc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x128e374 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_128e494;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_128e420;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_128e420:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_128e42c: // loop header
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
        loc_128e494:
        x23 = 0;
        goto loc_128e42c;
        // 0x128e374..0x128e4b8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x128e4b8 (280 bytes, 70 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e4b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_128e504:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_128e578;
                    loc_128e544: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_128e588;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_128e588;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_128e590;
                    goto loc_128e59c;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_128e544;
            loc_128e578:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_128e5ac;
            x20 = (int64_t)(x22);
            goto loc_128e500;
        }
        *(int64_t*)(arg1) = arg0;
        loc_128e5b4:
        return x20;
        loc_128e500: // loop header
        x22 = (int64_t)(x8);
        goto loc_128e504;
        loc_128e588:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_128e590:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_128e500;
        }
        loc_128e59c:
        *(int64_t*)(arg1) = x22;
        goto loc_128e5b4;
        loc_128e5ac:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_128e5b4;
        // 0x128e4b8..0x128e5d0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x128e5d0 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128e5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_128e658;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_128e658:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_128e6c4;
                        goto loc_128e6c8;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_128e6c8:
                    return x20;
                }
            }
        }
        loc_128e6c4:
        x20 = (int64_t)(arg0);
        goto loc_128e6c8;
        // 0x128e5d0..0x128e6e0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x138980c (104 bytes, 26 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138980c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25922a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25922a0) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("ArcadePropertySheet", call_1_2, g_data_0x13898dc);
            sub_1389940();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25922a0));
        }
        return x0;
        // 0x138980c..0x1389874: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x138c988 (24 bytes, 6 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138ca24((arg0 + 64));
        return call_0_1;
        // 0x138c988..0x138c9a0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138ca24 (292 bytes, 73 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138ca24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138cae8:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138cac4;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138cae8;
                    }
                    if (x20 == 0) goto loc_138cae8;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138cae8;
                }
                loc_138cac4:
                x19 = (int64_t)((x19 + 48));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592900), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25928d0);
            goto loc_138cae8;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2592900);
        x19 = (int64_t)(g_data_0x25928d0);
        if (((int32_t)(call_15_1)) == 0) goto loc_138cae8;
        *(__int128*)((char*)(x19) + 0x10) = 0.0;
        *(__int128*)((char*)(x19) + 0x20) = 0.0;
        *(__int128*)(x19) = 0.0;
        __cxa_atexit@plt(g_data_0x138c9a8, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592900);
        goto loc_138cae8;
        // 0x138ca24..0x138cb48: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x138e924 (24 bytes, 6 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138e93c((arg0 + 24));
        return call_0_1;
        // 0x138e924..0x138e93c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138e93c (296 bytes, 74 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138ea00:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138e9dc;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138ea00;
                    }
                    if (x20 == 0) goto loc_138ea00;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138ea00;
                }
                loc_138e9dc:
                x19 = (int64_t)((x19 + 168));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592aa0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25929f8);
            goto loc_138ea00;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2592aa0);
        x19 = (int64_t)(g_data_0x25929f8);
        if (((int32_t)(call_15_1)) == 0) goto loc_138ea00;
        memset@plt(x19, 0, 168);
        __cxa_atexit@plt(g_data_0x75ebcc, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592aa0);
        goto loc_138ea00;
        // 0x138e93c..0x138ea64: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24b6360) ---
    //   [0] 0x1280e84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1284c70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x128d124  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x128d2d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1285c48  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1285c44  own implementation (rendered above); introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x12873bc  own implementation (rendered above); introduced by LevelModule
};
