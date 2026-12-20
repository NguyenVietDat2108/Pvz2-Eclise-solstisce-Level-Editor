// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Zombie | VTable: 0x241d430 (204 virtual slots) | type_info 0x241dac0
// C++ name: Zombie
// Inheritance (RTTI primary bases): Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x241daa0 (offset_to_top -16, 4 slots): 0xc3b6ec, 0xc3b718, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class Zombie : public BoardEntity {
public:
    // Member Fields (94 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    uint8_t u8_24; // +0x24
    uint8_t u8_28; // +0x28
    int32_t i32_58; // +0x58
    int32_t i32_5c; // +0x5c
    int32_t i32_60; // +0x60
    int32_t i32_64; // +0x64
    uint8_t u8_68; // +0x68
    int32_t i32_7c; // +0x7c
    int32_t i32_80; // +0x80
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98
    int32_t i32_b0; // +0xb0
    int64_t ptr_f0; // +0xf0
    int64_t ptr_100; // +0x100
    int64_t ptr_110; // +0x110
    uint8_t u8_148; // +0x148
    int64_t ptr_158; // +0x158
    double f64_160; // +0x160
    float f32_164; // +0x164
    float f32_168; // +0x168
    int32_t i32_16c; // +0x16c
    int32_t i32_170; // +0x170
    uint8_t u8_171; // +0x171
    uint8_t u8_172; // +0x172
    uint8_t u8_173; // +0x173
    int32_t i32_174; // +0x174
    float f32_178; // +0x178
    float f32_17c; // +0x17c
    uint8_t u8_180; // +0x180
    float f32_184; // +0x184
    float f32_18c; // +0x18c
    float f32_190; // +0x190
    float f32_198; // +0x198
    float f32_19c; // +0x19c
    float f32_1a0; // +0x1a0
    int32_t i32_1a8; // +0x1a8
    float f32_1ac; // +0x1ac
    int32_t i32_1b0; // +0x1b0
    float f32_1b4; // +0x1b4
    float f32_1b8; // +0x1b8
    int32_t i32_1bc; // +0x1bc
    float f32_1c0; // +0x1c0
    float f32_1c4; // +0x1c4
    float f32_1c8; // +0x1c8
    float f32_1cc; // +0x1cc
    float f32_1d0; // +0x1d0
    float f32_1d4; // +0x1d4
    float f32_1d8; // +0x1d8
    int64_t ptr_1f0; // +0x1f0
    uint8_t u8_1f8; // +0x1f8
    double f64_208; // +0x208
    float f32_20c; // +0x20c
    int32_t i32_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    int64_t ptr_230; // +0x230
    int64_t ptr_238; // +0x238
    int64_t ptr_240; // +0x240
    int64_t ptr_250; // +0x250
    int64_t ptr_258; // +0x258
    float f32_268; // +0x268
    float f32_26c; // +0x26c
    float f32_270; // +0x270
    float f32_274; // +0x274
    int64_t ptr_280; // +0x280
    int64_t ptr_288; // +0x288
    int64_t ptr_2c8; // +0x2c8
    int64_t ptr_2d0; // +0x2d0
    int64_t ptr_2d8; // +0x2d8
    int64_t ptr_2e8; // +0x2e8
    int64_t ptr_2f0; // +0x2f0
    int64_t ptr_318; // +0x318
    int64_t ptr_320; // +0x320
    int64_t ptr_358; // +0x358
    int64_t ptr_360; // +0x360
    int64_t ptr_368; // +0x368
    int64_t ptr_390; // +0x390
    int64_t ptr_398; // +0x398
    int64_t ptr_3a8; // +0x3a8
    int64_t ptr_3b0; // +0x3b0
    int64_t ptr_3c0; // +0x3c0
    int64_t ptr_3c8; // +0x3c8
    int64_t ptr_3d8; // +0x3d8
    int64_t ptr_3e0; // +0x3e0
    int64_t ptr_3f8; // +0x3f8
    int64_t ptr_400; // +0x400
    int64_t ptr_410; // +0x410
    int64_t ptr_418; // +0x418
    uint8_t u8_43c; // +0x43c
    uint8_t u8_43d; // +0x43d

    // vtable[0] @ 0xc3704c (104 bytes, 26 instructions)
    // strings: ["Zombie"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582170));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582170) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("Zombie", call_1_2, g_data_0xc370b4);
            sub_c370f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582170));
        }
        return x0;
        // 0xc3704c..0xc370b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc3812c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc3812c..0xc38134: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc3b2b0 (1084 bytes, 271 instructions) - deleting destructor (calls operator delete)
    // strings: ["(\rf"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        this->vtable = &vtable_Zombie;
        this->ptr_10 = (&vtable_Zombie + 1664);
        sub_7bef8c(this);
        auto call_0_2 = sub_5d8abc((this + 168));
        x20 = (int64_t)((this + 168));
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154((this + 1088));
        x22 = (int64_t)(this->ptr_410);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_418);
            if (x21 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_410);
                goto loc_c3b3c0;
            }
            x0 = (int64_t)(x22);
            loc_c3b3c0:
            this->ptr_418 = x22;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_3f8);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_400);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_3f8);
                goto loc_c3b408;
            }
            x0 = (int64_t)(x21);
            loc_c3b408:
            this->ptr_400 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_3d8);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_3e0);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_3d8);
                goto loc_c3b450;
            }
            x0 = (int64_t)(x21);
            loc_c3b450:
            this->ptr_3e0 = x21;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_3c0);
        if (x0 != 0) {
            this->ptr_3c8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_3a8);
        if (x0 != 0) {
            this->ptr_3b0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_390);
        if (x0 != 0) {
            this->ptr_398 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_358 = &vtable_AttachedBoardEntityManager;
        x21 = (int64_t)((this + 856));
        x24 = (int64_t)(this->ptr_360);
        if (x24 != 0) {
            x22 = (int64_t)(this->ptr_368);
            if (x22 != x24) {
                do {
                    ((RtObject*)((x22 - 0x28)))->vfunc_0();
                    x22 = (int64_t)((x22 - 0x28));
                } while (x24 != x22);
                x0 = (int64_t)(this->ptr_360);
                goto loc_c3b4d4;
            }
            x0 = (int64_t)(x24);
            loc_c3b4d4:
            this->ptr_368 = x24;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x21);
        this->ptr_2c8 = &vtable_EntityConditionTracker_Zombie_ZombieResistance;
        RtWeakPtr_Reset_0x14d9154((this + 848));
        x0 = (int64_t)(this->ptr_318);
        if (x0 != 0) {
            this->ptr_320 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_2e8);
        if (x0 != 0) {
            this->ptr_2f0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_2d0);
        if (x0 != 0) {
            this->ptr_2d8 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_230 = &vtable_EntityConditionTracker_Zombie_ZombieConditions;
        RtWeakPtr_Reset_0x14d9154((this + 696));
        x0 = (int64_t)(this->ptr_280);
        if (x0 != 0) {
            this->ptr_288 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_250);
        if (x0 != 0) {
            this->ptr_258 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_238);
        if (x0 != 0) {
            this->ptr_240 = x0;
            operator_delete@plt(x0);
        }
        x22 = (int64_t)(this->ptr_218);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_220);
            if (x21 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_218);
                goto loc_c3b5a8;
            }
            x0 = (int64_t)(x22);
            loc_c3b5a8:
            this->ptr_220 = x22;
            operator_delete@plt(x0);
        }
        this->ptr_1f0 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 512));
        Sexy_RtObject_vfunc_2_0x163b344((this + 496));
        RtWeakPtr_Reset_0x14d9154((this + 488));
        RtWeakPtr_Reset_0x14d9154((this + 480));
        if (((this->u8_148) & 1) != 0) {
            operator_delete@plt(this->ptr_158);
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        RtWeakPtr_Reset_0x14d9154((this + 160));
        if (((this->u8_88) & 1) != 0) {
            operator_delete@plt(this->ptr_98);
        }
        auto call_64_1 = BoardEntity_vfunc_2_0x627d98(this);
        x0 = (int64_t)(call_64_1);
        return x0;
        // 0xc3b2b0..0xc3b6ec: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 71 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xc3b6f4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc3b6f4..0xc3b718: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc3c6d8 (844 bytes, 211 instructions)
    // strings: ["FemaleZombieCount","BasicZombieCount","Play_Zomb_Switch_Vox_Groan","Stop_Zomb_Switch_Vox_Groan"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_98 = 0, local_c8 = 0;
        auto call_0_1 = sub_1097460();
        auto call_0_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        local_18 = 0;
        local_20 = 0;
        local_18 = 34;
        local_c8 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Zombie_const);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_28 = 0;
        std::string sso_18 = "FemaleZombieCount";
        sub_10982d0(call_0_2, &local_c8, &local_50, &local_30, &sso_18);
        x19 = (int64_t)(call_0_2);
        x22 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Zombie_const);
        if (((local_18) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_c3c954;
            loc_c3c7ac: // loop header
            if (((local_50) & 1) != 0) {
                loc_c3c7b4: // loop header
                operator_delete@plt(local_60);
            }
            loc_c3c7bc: // loop header
            local_98 = (int64_t)((x22 + 16));
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sso_18 = "BasicZombieCount";
            sub_10982d0(x19, &local_98, &local_50, &local_30, &sso_18);
            if (((local_18) & 1) != 0) goto loc_c3c968;
            if (((local_30) & 1) != 0) goto loc_c3c978;
            loc_c3c838: // loop header
            if (((local_50) & 1) != 0) {
                loc_c3c840: // loop header
                operator_delete@plt(local_60);
            }
            loc_c3c848: // loop header
            local_50 = 0;
            local_58 = 0;
            local_68 = (int64_t)((x22 + 16));
            local_60 = 0;
            auto call_8_1 = operator_new@plt(32);
            local_60 = (int64_t)(call_8_1);
            *(uint8_t*)((char*)(call_8_1) + 0x1a) = 0;
            local_30 = 0;
            local_38 = 0;
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_8_1) + 0xa) = *(__int128*)((char*)("Play_Zomb_Switch_Vox_Groan") + 0xa);
            *(__int128*)(call_8_1) = *(__int128*)("Play_Zomb_Switch_Vox_Groan");
            local_40 = 0;
            auto call_8_2 = operator_new@plt(32);
            *(__int128*)(&local_30) = *(__int128*)(&local_0);
            local_40 = (int64_t)(call_8_2);
            *(uint8_t*)((char*)(call_8_2) + 0x1a) = 0;
            local_18 = 0;
            local_20 = 0;
            *(__int128*)((char*)(call_8_2) + 0xa) = *(__int128*)((char*)("Stop_Zomb_Switch_Vox_Groan") + 0xa);
            *(__int128*)(call_8_2) = *(__int128*)("Stop_Zomb_Switch_Vox_Groan");
            local_28 = 0;
            auto call_8_3 = sub_10982d0(x19, &local_68, &local_50, &local_30, &local_18);
            x0 = (int64_t)(call_8_3);
            if (((local_18) & 1) != 0) goto loc_c3c98c;
            if (((local_30) & 1) != 0) goto loc_c3c99c;
            loc_c3c90c: // loop header
            if (((local_50) & 1) != 0) {
                loc_c3c914: // loop header
                auto call_11_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_11_1);
            }
            loc_c3c91c: // loop header
            return x0;
        }
        operator_delete@plt(local_28);
        if (((local_30) & 1) == 0) goto loc_c3c7ac;
        loc_c3c954:
        operator_delete@plt(local_40);
        if (((local_50) & 1) != 0) goto loc_c3c7b4;
        goto loc_c3c7bc;
        loc_c3c968:
        operator_delete@plt(local_28);
        if (((local_30) & 1) == 0) goto loc_c3c838;
        loc_c3c978:
        operator_delete@plt(local_40);
        if (((local_50) & 1) != 0) goto loc_c3c840;
        goto loc_c3c848;
        loc_c3c98c:
        auto call_20_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_20_1);
        if (((local_30) & 1) == 0) goto loc_c3c90c;
        loc_c3c99c:
        auto call_21_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_21_1);
        if (((local_50) & 1) != 0) goto loc_c3c914;
        goto loc_c3c91c;
        // 0xc3c6d8..0xc3ca24: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // vtable[9] @ 0xc3d1ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return BoardEntity_vfunc_9_0x627f94(this);
        // 0xc3d1ec..0xc3d1f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xc3c288 (260 bytes, 65 instructions)
    // strings: ["̥|"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        BoardEntity_vfunc_11_0x628bf4(this);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 168));
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1be1200) /* rodata 0x1be1200: i32x4={1360, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        sub_9dbc20(x20, &local_8);
        auto call_4_3 = sub_c3c38c(this);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xc3c288..0xc3c38c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[12] @ 0xc40854 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->u8_43c = 1;
        sub_c40910(this);
        sub_c40ba8(this);
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35738);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_3));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_3) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(this);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        ModularRealObject_vfunc_12_0x7befe8(this);
        sub_13ef0ac((this + 496));
        return AttachedBoardEntityManager_vfunc_7_0x6632d0((this + 856));
        // 0xc40854..0xc40910: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xc4f718 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if ((((int32_t)(x0->u8_28)) & (1ULL << 2)) == 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x20), 0.0f); // 0xc4f740
            s0 = (float)(*(float*)((char*)(x0) + 0x20));
            if (s0 > 0.0f) goto loc_c4f774;
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x170))) & (1ULL << 6)) != 0) goto loc_c4f774;
            *(float*)(&local_10) = s0;
            local_8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            auto call_3_1 = sub_10b0428(x0, &local_8);
            x8 = (int64_t)((((int32_t)(call_3_1)) ^ 1));
            goto loc_c4f778;
        }
        x8 = 0;
        loc_c4f778:
        return (((int32_t)x8) & 1);
        loc_c4f774:
        x8 = 1;
        goto loc_c4f778;
        // 0xc4f718..0xc4f7a0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xc4f624 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x178))) == 0));
        return ((int32_t)x19);
        // 0xc4f624..0xc4f718: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[20] @ 0xc4d9ac (408 bytes, 102 instructions)
    // floats: [-1,1]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        float s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        x21 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0xa0)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(*(int32_t*)((char*)(x21) + 0xa4)));
        auto v4_3 = ((((int32_t)(*(int32_t*)((char*)(x21) + 0xa0))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x21) + 0xa0))) : (((int32_t)(*(int32_t*)((char*)(x21) + 0xa0))) + 1));
        s3 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x98))); // 0xc4da90
        s2 = (float)(((((int32_t)(this->i32_174)) == 0) ? 1.0f : -1.0f)); // 0xc4da94
        s4 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x9c))); // 0xc4da9c
        float fv4_4 = ((this->f32_1c - this->f32_20) - ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0xa4)))))));
        float fv4_5 = ((this->f32_18 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v4_3))) >> 1))))))) + (s2 * s3));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv4_5))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((fv4_4 + s4)))));
        auto call_4_6 = sub_67a3dc((this + 560), fv4_5, (fv4_4 + s4), (s2 * s3), s3);
        float fv4_7 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0xa4)))))) - (call_4_6 * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0xa4))))))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((fv4_7 + ((float)((int32_t)(((int32_t)(((int32_t)((fv4_4 + s4)))))))))))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0xa4)))))) - fv4_7)))));
        x0 = (int64_t)(call_4_6);
        return x0;
        // 0xc4d9ac..0xc4db44: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[21] @ 0xc4d594 (208 bytes, 52 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 2)) == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xb0));
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xb0))) - 3));
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 3)))) < (uint64_t)(12)) {
                if ((((int32_t)(((uint32_t)(2111) >> (((int32_t)((((int32_t)x9) & 0xffff))) & 31)))) & 1) != 0) goto loc_c4d61c;
            }
            if (((int32_t)((((int32_t)x8) | 1))) == 11) {
                nzcv = arm64_fcmp_nzcv(fmaxf(*(float*)((char*)(x0) + 0x178), 0.0f), 0.0f); // 0xc4d5d0
                if (fmaxf(*(float*)((char*)(x0) + 0x178), 0.0f) <= 0.0f) goto loc_c4d61c;
            }
        }
        x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x170));
        if ((((int32_t)(x9)) & (1ULL << 19)) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x238));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1f))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x22))) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3c))) == 0) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xb0));
                        if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(12)) goto loc_c4d628;
                        if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 5632) == 0) goto loc_c4d628;
                    }
                }
            }
        }
        loc_c4d61c: // loop header
        x8 = 0;
        loc_c4d620: // loop header
        return ((int32_t)x8);
        loc_c4d628:
        if ((((int32_t)x1) & 1) != 0) {
            if ((((int32_t)x9) & (1ULL << 6)) == 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x20), 0.0f); // 0xc4d634
                if (*(float*)((char*)(x0) + 0x20) <= 0.0f) {
                    return 1;
                }
            }
        }
        if ((((int32_t)x1) & (1ULL << 1)) == 0) goto loc_c4d61c;
        x8 = 1;
        if ((((int32_t)x9) & (1ULL << 6)) != 0) goto loc_c4d620;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x20), 0.0f); // 0xc4d658
        if (*(float*)((char*)(x0) + 0x20) <= 0.0f) goto loc_c4d61c;
        goto loc_c4d620;
        // 0xc4d594..0xc4d664: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[24] @ 0xc41374 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(x20) + 0x120);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xc41374..0xc4146c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[27] @ 0xc4e098 (4252 bytes, 1063 instructions)
    // strings: ["POPANIM_EFFECTS_MOWER_ZOMBIE_HIT","zombie_transform","PetZombie","IMAGE_ICETRAP"]
    // floats: [1,0.33,0.001,8,0,0.5,3.1415927,180,-1,-1,30,-30,0,10000,-10000,0.001,255,0,-20,0,0,0,1,-6,10,0,0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0, local_d4 = 0, local_d8 = 0, local_dc = 0, local_e0 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        sub_14cd32c(&local_c0);
        sub_14cd340(&local_c0);
        nzcv = arm64_fcmp_nzcv(*(double*)((char*)(arg1) + 0x18), 1.0f); // 0xc4e164
        d0 = (double)(*(double*)((char*)(arg1) + 0x18));
        s9 = (float)(1.0f);
        if (d0 == s9) {
            nzcv = arm64_fcmp_nzcv(simd_lane_f32(d0, 1), s9); // 0xc4e170
            if (simd_lane_f32(d0, 1) == s9) goto loc_c4e19c;
        }
        *(float*)(&local_c0) = (*(float*)(&local_c0) * s0);
        *(float*)(&local_c4) = (*(float*)(&local_c4) * s0);
        *(float*)(&local_c8) = (s0 * *(float*)(&local_c8));
        *(float*)(&local_cc) = (simd_lane_f32(d0, 1) * *(float*)(&local_cc));
        double fv6_1 = simd_pack_f32x2((*(float*)(&local_d0) * simd_lane_f32(d0, 1)), (*(float*)(&local_d4) * simd_lane_f32(d0, 1)));
        *(float*)(&local_d0) = (*(float*)(&local_d0) * simd_lane_f32(d0, 1));
        *(float*)(&local_d4) = (*(float*)(&local_d4) * simd_lane_f32(d0, 1));
        loc_c4e19c:
        x26 = (int64_t)(&local_90);
        if (((int32_t)(this->i32_b0)) == 7) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->f32_1ac);
            s10 = (float)((this->f32_1ac + 0.33f));
            if (x22 == 0) {
                auto call_9_1 = operator_new@plt(104);
                memset@plt(call_9_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_9_1;
                *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_9_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s10 - s8)), 0.001f); // 0xc4e204
            s0 = (float)((s10 - s8));
            if (fabsf(s0) >= 0.001f) goto loc_c4e26c;
            loc_c4e20c: // loop header
            x22 = 7;
            goto loc_c4e3e4;
        }
        nzcv = arm64_fcmp_nzcv(this->f32_1d4, 0.0f); // 0xc4e218
        if (this->f32_1d4 != 0.0f) {
            local_48 = 0;
            local_50 = 0;
            x22 = (int64_t)RtWeakPtr_Resolve((this + 168));
            x22->vfunc_16(&local_48);
            s1 = (float)(simd_scvtf(*(float*)(&local_50))); // 0xc4e2e0
            s2 = (float)(simd_scvtf(*(float*)(&local_54))); // 0xc4e2e4
            s0 = (float)(simd_scvtf(*(float*)(&local_48))); // 0xc4e2f4
            *(float*)(&local_c8) = (*(float*)(&local_c8) - ((s1 * 0.5f) + s0));
            s3 = (float)(simd_scvtf(*(float*)(&local_4c))); // 0xc4e30c
            *(float*)(&local_d4) = (*(float*)(&local_d4) - ((s2 * 0.5f) + s3));
            sub_6b03c8(&local_c0, ((this->f32_1d4 * 3.1415927f) / 180.0f), 3.1415927f, 180.0f, s3);
            *(float*)(&local_c8) = (((s1 * 0.5f) + s0) + *(float*)(&local_c8));
            *(float*)(&local_d4) = (((s2 * 0.5f) + s3) + *(float*)(&local_d4));
            auto call_21_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(x21) + 0xe4));
            auto call_21_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(x21) + 0xe8), *(float*)((char*)(x21) + 0xe8));
            s0 = (float)(call_21_5);
            s1 = (float)((*(float*)(&local_c8) - call_21_4));
            goto loc_c4e3d0;
        }
        s1 = (float)(((((int32_t)(this->i32_174)) == 0) ? s9 : -1.0f)); // 0xc4e39c
        auto call_22_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), (-(*(float*)((char*)(x21) + 0xe4) * (s0 * s1))), s1, *(float*)((char*)(x21) + 0xe4));
        auto call_22_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg1) + 0x1c) * *(float*)((char*)(x21) + 0xe8)), *(float*)((char*)(x21) + 0xe8));
        s0 = (float)(call_22_2);
        s1 = (float)((call_22_1 + *(float*)(&local_c8)));
        loc_c4e3d0:
        *(float*)(&local_c8) = s1;
        s0 = (float)((*(float*)(&local_d4) - s0));
        loc_c4e64c:
        *(float*)(&local_d4) = s0;
        sub_154e9ac(arg1);
        this->vfunc_30(arg1) /* RealObject::vfunc_30 */;
        auto call_34_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_18);
        float fv34_4 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_34_3 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv34_4);
        auto call_34_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->f32_1c - this->f32_20), *(float*)((char*)(arg1) + 0x10), *(float*)((char*)(arg1) + 0x18));
        float fv34_6 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_34_5 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + fv34_6);
        auto call_34_7 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)((char*)(arg1) + 0x14) + fv34_6), *(float*)((char*)(arg1) + 0x14), *(float*)((char*)(arg1) + 0x1c));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_34_7, (this + 168), /* sret_x8= */ &local_48);
        auto call_34_9 = RtWeakPtr_IsNull_0x14d926c(&local_48);
        x22 = (int64_t)((this + 168));
        x23 = (int64_t)(call_34_7);
        x27 = 0x25a4618;
        if (((call_34_9) & 1) == 0) {
            auto call_35_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_35_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_35_1)));
            x0 = (int64_t)(call_35_2);
            if (x0 != 0) {
                auto call_36_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
                x23 = (int64_t)(call_36_1);
                goto loc_c4e730;
            }
        }
        x23 = 0;
        loc_c4e730:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        sub_9e06cc(x23, /* sret_x8= */ &local_18);
        if (((int32_t)((((int32_t)(this->i32_170)) & 0x18000))) == 65536) {
            sub_dbfe08(&local_90, 158, 226);
            x24 = (int64_t)(call_39_2);
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_153bc10(&local_48, 255, ((int32_t)x23), ((int32_t)x23));
            sub_9e06dc(x24, &local_48);
        }
        *(uint8_t*)(this->ptr_280) = 1;
        x8 = (int64_t)(this->ptr_280);
        x23 = (int64_t)((this + 560));
        x28 = (int64_t)(this->i32_170);
        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
            x23->vfunc_3();
            *(uint8_t*)(this->ptr_280) = 0;
            x8 = (int64_t)(this->ptr_280);
        }
        if ((((int32_t)x28) & (1ULL << 24)) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3))) != 0) {
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    x23->vfunc_3();
                    *(uint8_t*)(this->ptr_280) = 0;
                }
                sub_153bb9c(&local_48, (this + 664));
                auto call_50_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_50_2, x22, /* sret_x8= */ &local_90);
                auto call_50_4 = RtWeakPtr_IsNull_0x14d926c(&local_90);
                x24 = (int64_t)(call_50_2);
                if (((call_50_4) & 1) != 0) goto loc_c4e904;
                auto call_51_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
                auto call_51_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_51_1)));
                x0 = (int64_t)(call_51_2);
                if (x0 == 0) goto loc_c4e904;
                auto call_52_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                x24 = (int64_t)(call_52_1);
                goto loc_c4e908;
            }
        }
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_9e06f8(x24);
        loc_c4e91c:
        x8 = (int64_t)(this->ptr_280);
        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
            x23->vfunc_3();
            *(uint8_t*)(this->ptr_280) = 0;
            x8 = (int64_t)(this->ptr_280);
        }
        if ((((int32_t)x28) & (1ULL << 24)) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x4))) != 0) {
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    x23->vfunc_3();
                    *(uint8_t*)(this->ptr_280) = 0;
                }
                sub_153bb9c(&local_48, (this + 680));
                auto call_66_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_66_2, x22, /* sret_x8= */ &local_90);
                auto call_66_4 = RtWeakPtr_IsNull_0x14d926c(&local_90);
                x24 = (int64_t)(call_66_2);
                if (((call_66_4) & 1) != 0) goto loc_c4ea2c;
                auto call_67_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
                auto call_67_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_67_1)));
                x0 = (int64_t)(call_67_2);
                if (x0 == 0) goto loc_c4ea2c;
                auto call_68_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                x24 = (int64_t)(call_68_1);
                goto loc_c4ea30;
            }
        }
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_9e0714(x24);
        loc_c4ea44:
        auto call_76_1 = sub_67a3dc(x23);
        double fv76_2 = simd_f32x4((*(float*)(&local_c0) * (call_76_1 * this->f32_1d8)), (*(float*)(&local_c4) * (call_76_1 * this->f32_1d8)), (*(float*)(&local_c8) * (call_76_1 * this->f32_1d8)), (*(float*)(&local_cc) * (call_76_1 * this->f32_1d8)));
        *(__int128*)(&local_c0) = fv76_2;
        *(float*)(&local_d0) = ((call_76_1 * this->f32_1d8) * *(float*)(&local_d0));
        *(float*)(&local_d4) = ((call_76_1 * this->f32_1d8) * *(float*)(&local_d4));
        x8 = (int64_t)(this->i32_b0);
        if (((int32_t)(x8)) != 14) {
            if (((int32_t)x8) != 4) goto loc_c4ec4c;
            nzcv = arm64_fcmp_nzcv(this->f64_160, 10000.0 /* rodata 0x1be1258: f32x2={0.0f, 6.1103516f} */); // 0xc4ea98
            if (this->f64_160 < 10000.0 /* rodata 0x1be1258: f32x2={0.0f, 6.1103516f} */) goto loc_c4ec4c;
            sub_153bb9c(&local_48, &local_18);
            nzcv = arm64_fcmp_nzcv(((((float)(this->f64_160)) + -10000.0f) + (((float)(this->f64_160)) + -10000.0f)), 0.0f); // 0xc4eac4
            s0 = (float)(((((float)(this->f64_160)) + -10000.0f) + (((float)(this->f64_160)) + -10000.0f)));
            if (s0 <= 0.0f) goto loc_c4eb68;
            nzcv = arm64_fcmp_nzcv(s0, s9); // 0xc4eacc
            if (s0 >= s9) goto loc_c4ebe0;
            auto call_81_1 = sub_7ca638(1);
            float fv81_2 = ((call_81_1 * ((float)((int32_t)(((int32_t)((-((int32_t)(local_24))))))))) + ((float)((int32_t)(((int32_t)(local_24))))));
            x8 = (int64_t)(((int32_t)(fv81_2)));
            goto loc_c4ebe4;
        }
        sub_153bc90(&local_48, 7);
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(x21) + 0x230)), 0.001f); // 0xc4eb18
        s0 = (float)(*(float*)((char*)(x21) + 0x230));
        if (fabsf(s0) < 0.001f) {
            loc_c4eb20: // loop header
            x8 = 255;
        } else {
            nzcv = arm64_fcmp_nzcv((((float)(this->f64_160)) / s0), 0.0f); // 0xc4eb34
            s0 = (float)((((float)(this->f64_160)) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, s9); // 0xc4eb3c
                if (s0 >= s9) goto loc_c4eb20;
                auto call_86_1 = sub_7ca638(1);
                x8 = (int64_t)(((int32_t)(((call_86_1 * 255.0f) + 0.0f))));
                goto loc_c4eb74;
            }
            x8 = 0;
        }
        loc_c4eb74:
        local_54 = (int64_t)(((int32_t)x8));
        x21 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_9e06e4(x21, &local_48);
        loc_c4ec4c:
        x21 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_9dd6b0(x21, arg1, &local_c0);
        x21 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_9e06dc(x21, &local_18);
        auto call_108_3 = sub_75c2b8();
        std::string sso_48 = "PetZombie";
        auto call_108_4 = sub_75c7c0(call_108_3, &sso_48);
        x21 = (int64_t)(((int32_t)(call_108_4)));
        if ((((int32_t)x21) & 1) != 0) {
            if ((((int32_t)(this->u8_172)) & (1ULL << 1)) != 0) {
                sub_14ce8dc(&local_48);
                auto call_112_2 = sub_6d0dd4(*(int64_t*)(x27), -20.0f);
                this->vfunc_88(/* sret_x8= */ &local_90) /* Zombie::vfunc_88 */;
                auto call_112_4 = sub_6d0dc0(*(int64_t*)(x27), local_9c);
                sub_14ce914(&local_48, 0.0f, (call_112_2 - ((float)((int32_t)(((int32_t)(call_112_4)))))));
                auto call_112_6 = sub_6d31f0(g_data_0x2582148);
                sub_1551518(arg1, call_112_6, &local_48, 0.0f, 0.0f);
            }
        }
        sub_1551be4(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_238) + 0x1))) != 0) {
            sub_14ce8dc(&local_48);
            local_90 = (int64_t)(this->ptr_18);
            local_98 = (int64_t)(((int32_t)(this->i32_20)));
            auto call_114_2 = sub_10b03c4(this, &local_90);
            auto call_114_3 = sub_6d0dd4(*(int64_t*)(x27), 1.0f);
            sub_14ce914(&local_48, (call_114_3 * 10.0f), ((call_114_2 + -6.0f) * call_114_3), (call_114_3 * 10.0f));
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_90 = 26;
            *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("IMAGE_ICETRAP");
            *(int64_t*)((char*)(x26) + 0x6) = *(int64_t*)((char*)("IMAGE_ICETRAP") + 0x5);
            sub_105cb38(&local_90, /* sret_x8= */ &local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            sub_1551518(arg1, x20, &local_48, 0.0f, 0.0f);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
        }
        auto call_120_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_120_1);
        return x0;
        loc_c4e26c:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x22) + 0x24) - s8) / s0), 0.0f); // 0xc4e278
        s0 = (float)(((*(float*)((char*)(x22) + 0x24) - s8) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, s9); // 0xc4e280
            if (s0 >= s9) goto loc_c4e20c;
            auto call_18_1 = sub_7ca638(1);
            x22 = (int64_t)(((int32_t)(((call_18_1 * 8.0f) + 0.0f))));
            if (((int32_t)(x22)) > 6) goto loc_c4e20c;
            goto loc_c4e3e4;
        }
        x22 = 0;
        loc_c4e3e4:
        sub_14cd32c(&local_48);
        sub_14cd340(&local_48);
        auto call_25_3 = operator_new@plt(48);
        local_a0 = (int64_t)(call_25_3);
        *(uint8_t*)((char*)(call_25_3) + 0x20) = 0;
        *(__int128*)(&local_90) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_25_3) = *(__int128*)("POPANIM_EFFECTS_MOWER_ZOMBIE_HIT");
        *(__int128*)((char*)(call_25_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_MOWER_ZOMBIE_HIT") + 0x10);
        sub_105cef0(&local_90, /* sret_x8= */ &local_40);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_40);
        std::string sso_28 = "zombie_transform";
        sub_9df2f4(x23, &sso_28, ((int32_t)x22), &local_48, 0);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_50 = 0;
        local_5c = 0;
        s0 = (float)(((((int32_t)(this->i32_174)) == 0) ? s9 : -1.0f)); // 0xc4e510
        auto call_33_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s0 * (*(float*)((char*)(x21) + 0xe4) + 30.0f)), (*(float*)((char*)(x21) + 0xe4) + 30.0f));
        auto call_33_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(x21) + 0xe8), *(float*)((char*)(x21) + 0xe8));
        *(float*)(&local_c8) = (*(float*)(&local_c8) - call_33_1);
        *(float*)(&local_d4) = (*(float*)(&local_d4) - call_33_2);
        sub_14cd32c(&local_90, (*(float*)(&local_d4) - call_33_2), *(float*)(&local_d4));
        double fv33_4 = simd_pack_f32x2((*(float*)(&local_c0) * *(float*)(&local_48)), (*(float*)(&local_c4) * *(float*)(&local_48)));
        double fv33_5 = simd_pack_f32x2((*(float*)((char*)(x26) + 0x3c) * *(float*)(&local_4c)), (*(float*)((char*)(x26) + 0x40) * *(float*)(&local_4c)));
        double fv33_6 = simd_pack_f32x2((*(float*)(&local_c0) * *(float*)(&local_54)), (*(float*)(&local_c4) * *(float*)(&local_54)));
        double fv33_7 = simd_pack_f32x2((*(float*)((char*)(x26) + 0x3c) * *(float*)(&local_58)), (*(float*)((char*)(x26) + 0x40) * *(float*)(&local_58)));
        double fv33_8 = simd_pack_f32x2((*(float*)(&local_c0) * *(float*)(&local_60)), (*(float*)(&local_c4) * *(float*)(&local_60)));
        double fv33_9 = simd_pack_f32x2((*(float*)((char*)(x26) + 0x3c) * *(float*)(&local_64)), (*(float*)((char*)(x26) + 0x40) * *(float*)(&local_64)));
        double fv33_10 = simd_pack_f32x2((*(float*)(&local_d8) * *(float*)(&local_50)), (*(float*)(&local_dc) * *(float*)(&local_50)));
        double fv33_11 = simd_pack_f32x2((*(float*)(&local_d8) * *(float*)(&local_5c)), (*(float*)(&local_dc) * *(float*)(&local_5c)));
        double fv33_12 = simd_pack_f32x2((*(float*)(&local_d8) * *(float*)(&local_68)), (*(float*)(&local_dc) * *(float*)(&local_68)));
        float vl33_13_x = ((*(float*)(&local_c0) * *(float*)(&local_48)) + (*(float*)((char*)(x26) + 0x3c) * *(float*)(&local_4c)));
        float vl33_14_y = ((*(float*)(&local_c4) * *(float*)(&local_48)) + (*(float*)((char*)(x26) + 0x40) * *(float*)(&local_4c)));
        float vl33_15_x = ((*(float*)(&local_c0) * *(float*)(&local_54)) + (*(float*)((char*)(x26) + 0x3c) * *(float*)(&local_58)));
        float vl33_16_y = ((*(float*)(&local_c4) * *(float*)(&local_54)) + (*(float*)((char*)(x26) + 0x40) * *(float*)(&local_58)));
        float vl33_17_x = ((*(float*)(&local_c0) * *(float*)(&local_60)) + (*(float*)((char*)(x26) + 0x3c) * *(float*)(&local_64)));
        float vl33_18_y = ((*(float*)(&local_c4) * *(float*)(&local_60)) + (*(float*)((char*)(x26) + 0x40) * *(float*)(&local_64)));
        double fv33_19 = simd_pack_f32x2((vl33_13_x + (*(float*)(&local_d8) * *(float*)(&local_50))), (vl33_14_y + (*(float*)(&local_dc) * *(float*)(&local_50))));
        float fv33_20 = (((*(float*)(&local_48) * *(float*)(&local_c8)) + (*(float*)(&local_4c) * *(float*)(&local_d4))) + (*(float*)(&local_50) * *(float*)(&local_e0)));
        double fv33_21 = simd_pack_f32x2((vl33_15_x + (*(float*)(&local_d8) * *(float*)(&local_5c))), (vl33_16_y + (*(float*)(&local_dc) * *(float*)(&local_5c))));
        float fv33_22 = (((*(float*)(&local_54) * *(float*)(&local_c8)) + (*(float*)(&local_58) * *(float*)(&local_d4))) + (*(float*)(&local_5c) * *(float*)(&local_e0)));
        double fv33_23 = simd_pack_f32x2((vl33_17_x + (*(float*)(&local_d8) * *(float*)(&local_68))), (vl33_18_y + (*(float*)(&local_dc) * *(float*)(&local_68))));
        float fv33_24 = (((*(float*)(&local_60) * *(float*)(&local_c8)) + (*(float*)(&local_64) * *(float*)(&local_d4))) + (*(float*)(&local_68) * *(float*)(&local_e0)));
        *(float*)(&local_90) = (vl33_13_x + (*(float*)(&local_d8) * *(float*)(&local_50)));
        *(float*)(&local_94) = (vl33_14_y + (*(float*)(&local_dc) * *(float*)(&local_50)));
        *(float*)(&local_98) = fv33_20;
        *(float*)((char*)(x26) + 0xc) = (vl33_15_x + (*(float*)(&local_d8) * *(float*)(&local_5c)));
        *(float*)((char*)(x26) + 0x10) = (vl33_16_y + (*(float*)(&local_dc) * *(float*)(&local_5c)));
        *(float*)(&local_a4) = fv33_22;
        *(float*)(&local_a8) = (vl33_17_x + (*(float*)(&local_d8) * *(float*)(&local_68)));
        *(float*)(&local_ac) = (vl33_18_y + (*(float*)(&local_dc) * *(float*)(&local_68)));
        *(float*)(&local_b0) = fv33_24;
        sub_14ce1bc(&local_c0, &local_90, fv33_20, fv33_21, fv33_22, fv33_23);
        s0 = (float)(((((int32_t)(this->i32_174)) == 0) ? 30.0f : -30.0f)); // 0xc4e62c
        auto call_33_26 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        *(float*)(&local_c8) = (call_33_26 + *(float*)(&local_c8));
        s0 = (float)((*(float*)(&local_d4) + 0.0f));
        goto loc_c4e64c;
        loc_c4e904:
        x24 = 0;
        loc_c4e908:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        sub_9e06e4(x24, &local_48);
        goto loc_c4e91c;
        loc_c4ea2c:
        x24 = 0;
        loc_c4ea30:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        sub_9e0700(x24, &local_48);
        goto loc_c4ea44;
        loc_c4eb68:
        x8 = (int64_t)(local_24);
        loc_c4ebe4:
        local_54 = (int64_t)(((int32_t)x8));
        x21 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_9e06dc(x21, &local_48);
        goto loc_c4ec4c;
        loc_c4ebe0:
        x8 = 0;
        goto loc_c4ebe4;
        // 0xc4e098..0xc4f134: 1063 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 188 basic blocks (45 unwind)
    }

    // vtable[28] @ 0xc4f814 (924 bytes, 231 instructions)
    // floats: [10000,0,0,-10000,1,0,0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        sub_154e9ac(arg1);
        auto call_4_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->f32_18 + *(float*)((char*)(x21) + 0xec)), *(float*)((char*)(x21) + 0xec));
        float fv4_5 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_4_4 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv4_5);
        auto call_4_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->f32_1c + *(float*)((char*)(x21) + 0xf0)), *(float*)((char*)(arg1) + 0x10), *(float*)((char*)(arg1) + 0x18));
        float fv4_7 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_4_6 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + fv4_7);
        sub_14cd32c(&local_20, (*(float*)((char*)(arg1) + 0x14) + fv4_7), *(float*)((char*)(arg1) + 0x14), *(float*)((char*)(arg1) + 0x1c));
        sub_14cd340(&local_20);
        double fv4_10 = simd_f32x4((*(float*)(&local_20) * *(float*)((char*)(x21) + 0xf4)), (*(float*)(&local_24) * *(float*)((char*)(x21) + 0xf4)), (*(float*)(&local_28) * *(float*)((char*)(x21) + 0xf4)), (*(float*)(&local_2c) * *(float*)((char*)(x21) + 0xf4)));
        *(__int128*)(&local_20) = fv4_10;
        *(float*)(&local_30) = (*(float*)((char*)(x21) + 0xf4) * *(float*)(&local_30));
        *(float*)(&local_34) = (*(float*)((char*)(x21) + 0xf4) * *(float*)(&local_34));
        auto call_4_11 = sub_67a3dc((this + 560), (*(float*)((char*)(x21) + 0xf4) * *(float*)(&local_34)), *(float*)(&local_34));
        auto vcall_4_12 = this->vfunc_50() /* Zombie::vfunc_50 */;
        this->vfunc_50() /* Zombie::vfunc_50 */;
        double fv4_14 = simd_pack_f32x2((*(float*)(&local_20) * (call_4_11 * vcall_4_12)), (*(float*)(&local_24) * (call_4_11 * vcall_4_12)));
        double fv4_15 = simd_pack_f32x2((*(float*)(&local_2c) * (call_4_11 * s1)), (*(float*)(&local_30) * (call_4_11 * s1)));
        float vl4_16_x = ((*(float*)(&local_20) * (call_4_11 * vcall_4_12)) * *(float*)((char*)(arg1) + 0x18));
        float vl4_17_y = ((*(float*)(&local_24) * (call_4_11 * vcall_4_12)) * *(float*)((char*)(arg1) + 0x18));
        float vl4_18_x = ((*(float*)(&local_2c) * (call_4_11 * s1)) * *(float*)((char*)(arg1) + 0x1c));
        float vl4_19_y = ((*(float*)(&local_30) * (call_4_11 * s1)) * *(float*)((char*)(arg1) + 0x1c));
        float fv4_20 = ((((call_4_11 * vcall_4_12) * *(float*)(&local_28)) * *(float*)((char*)(arg1) + 0x18)) * this->f32_1d8);
        *(float*)(&local_20) = (vl4_16_x * this->f32_1d8);
        *(float*)(&local_24) = (vl4_17_y * this->f32_1d8);
        *(float*)(&local_28) = fv4_20;
        *(float*)(&local_2c) = (vl4_18_x * this->f32_1d8);
        *(float*)(&local_30) = (vl4_19_y * this->f32_1d8);
        *(float*)(&local_34) = ((((call_4_11 * s1) * *(float*)(&local_34)) * *(float*)((char*)(arg1) + 0x1c)) * this->f32_1d8);
        if (((int32_t)(this->i32_b0)) == 4) {
            nzcv = arm64_fcmp_nzcv(this->f64_160, 10000.0 /* rodata 0x1be1258: f32x2={0.0f, 6.1103516f} */); // 0xc4fa18
            if (this->f64_160 >= 10000.0 /* rodata 0x1be1258: f32x2={0.0f, 6.1103516f} */) goto loc_c4fa48;
        }
        auto call_6_1 = sub_6d31f0(g_data_0x2582120);
        sub_1550f70(arg1, call_6_1, &local_20, 0.0f, 0.0f);
        loc_c4fb0c:
        auto call_13_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_13_1);
        return x0;
        loc_c4fa48:
        sub_153bb9c(&local_10, (arg1 + 56));
        sub_153bb9c(sp, &local_10);
        nzcv = arm64_fcmp_nzcv(((((float)(this->f64_160)) + -10000.0f) + (((float)(this->f64_160)) + -10000.0f)), 0.0f); // 0xc4fa80
        x21 = (int64_t)((arg1 + 56));
        x23 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x54));
        s0 = (float)(((((float)(this->f64_160)) + -10000.0f) + (((float)(this->f64_160)) + -10000.0f)));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xc4fa8c
            if (s0 >= 1.0f) goto loc_c4fac4;
            auto call_9_1 = sub_7ca638(1);
            float fv9_2 = ((call_9_1 * ((float)((int32_t)(((int32_t)((-((int32_t)(local_1c))))))))) + ((float)((int32_t)(((int32_t)(local_1c))))));
            x8 = (int64_t)(((int32_t)(fv9_2)));
            goto loc_c4fac8;
        }
        x8 = (int64_t)(local_1c);
        loc_c4fac8:
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)(x21) = *(__int128*)(&local_0);
        auto call_12_1 = sub_6d31f0(g_data_0x2582120);
        sub_1550f70(arg1, call_12_1, &local_20, 0.0f, 0.0f);
        *(__int128*)(x21) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(arg1) + 0x54) = ((int32_t)x23);
        goto loc_c4fb0c;
        loc_c4fac4:
        x8 = 0;
        goto loc_c4fac8;
        // 0xc4f814..0xc4fbb0: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (9 unwind)
    }

    // vtable[29] @ 0xc3d7a0 (1980 bytes, 495 instructions)
    // floats: [792,-1,1,-100,1000,0,0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x24 = 0;
        float s2 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_c = 0;
        ModularRealObject_vfunc_29_0x7bf6f8(this);
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_238) + 0x6))) != 0) {
            nzcv = arm64_fcmp_nzcv(this->f32_18, 792.0f); // 0xc3d7e8
            if (this->f32_18 <= 792.0f) {
                *(double*)((char*)(this->ptr_250) + 0x60) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(this->ptr_280) = 1;
                *(uint8_t*)((char*)(this->ptr_238) + 0x6) = 0;
                sub_c4bc48(this, 6);
            }
        }
        nzcv = arm64_fcmp_nzcv(this->f32_168, 0.0f); // 0xc3d824
        if (this->f32_168 != 0.0f) {
            x20 = (int64_t)((this + 232));
            x21 = (int64_t)(this->i32_b0);
            do {
                if (this->ptr_100 == 0) {
                    if (this->ptr_f0 == 0) goto loc_c3d860;
                }
                ((auto(*)(...))(this->ptr_110))(x20);
                bool cond_7 = (((int32_t)(this->i32_b0)) != ((int32_t)x21));
                x21 = (int64_t)(((int32_t)(this->i32_b0)));
            } while (cond_7);
            loc_c3d860:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->f32_168);
            if (x20 == 0) {
                auto call_9_1 = operator_new@plt(104);
                memset@plt(call_9_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_9_1;
                *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_9_1);
            }
            this->f64_160 = (this->f64_160 + ((double)((s8 * ((TimeMgr*)(x20))->m_deltaTime))));
        }
        sub_c3e06c((this + 560), this);
        x20 = (int64_t)((this + 560));
        if (((int32_t)(*(uint8_t*)(this->ptr_280))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(this->ptr_280) = 0;
        }
        nzcv = arm64_fcmp_nzcv(this->f32_270, 0.0f); // 0xc3d8ec
        s8 = (float)(this->f32_270);
        if (s8 != 0.0f) {
            x8 = (int64_t)(this->i32_b0);
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(14)) goto loc_c3dc1c;
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 16888) == 0) goto loc_c3dc1c;
        }
        loc_c3d914: // loop header
        if (((int32_t)(this->u8_180)) != 0) {
            loc_c3d91c: // loop header
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_184); // 0xc3d95c
            if (((TimeMgr*)(x20))->m_curTime >= this->f32_184) {
                x8 = (int64_t)(this->i32_b0);
                if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(14)) goto loc_c3dd34;
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 16888) == 0) goto loc_c3dd34;
            }
        }
        loc_c3d984: // loop header
        sub_c3e264(this);
        x21 = (int64_t)(call_22_2);
        x24 = (int64_t)(this->i32_170);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 168));
        sub_8dd084(x21, ((int32_t)((((int32_t)x24) & 1))));
        if ((((int32_t)x24) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_31_2 = sub_8dd978(x20);
            s2 = (float)(((((int32_t)(this->i32_174)) == 0) ? 1.0f : -1.0f)); // 0xc3da7c
            *(float*)(&local_8) = (this->f32_18 - (this->f32_19c * (call_31_2 * s2)));
            *(float*)(&local_c) = (this->f32_1c + 0.0f);
            *(float*)(&local_10) = (this->f32_20 + 0.0f);
            this->vfunc_13(&local_8, (this->f32_18 - (this->f32_19c * (call_31_2 * s2))), simd_pack_f32x2((this->f32_1c + 0.0f), (this->f32_20 + 0.0f)), s2, this->f32_18) /* BoardEntity::vfunc_13 */;
        }
        if ((((int32_t)(this->u8_170)) & (1ULL << 6)) == 0) {
            if (((int32_t)(this->i32_b0)) != 8) goto loc_c3dac4;
        }
        loc_c3dad4:
        this->vfunc_19() /* RealObject::vfunc_19 */;
        if (((int32_t)(this->u8_1f8)) == 0) {
            auto vcall_37_1 = this->vfunc_107() /* Zombie::vfunc_107 */;
            local_8 = (int64_t)(this->ptr_18);
            local_10 = (int64_t)(((int32_t)(this->i32_20)));
            auto call_37_2 = sub_10b0428(this, &local_8);
            x20 = (int64_t)((this + 496));
            x21 = (int64_t)(((int32_t)(vcall_37_1)));
            if (((call_37_2) & 1) != 0) {
                auto vcall_38_1 = this->vfunc_18() /* Zombie::vfunc_18 */;
                if (((vcall_38_1) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(this->f32_20, 0.0f); // 0xc3db3c
                    if (this->f32_20 <= 0.0f) {
                        if (((int32_t)x21) != -1) goto loc_c3db5c;
                    }
                }
            }
            x21 = (int64_t)((((((int32_t)(this->u8_173)) & 4) != 0) ? 4 : (~0)));
            loc_c3db5c:
            sub_13eef00(x20, this, ((int32_t)x21), 0);
        }
        sub_c3e460(this);
        this->vfunc_34() /* Zombie::vfunc_34 */;
        auto vcall_43_3 = this->vfunc_106() /* Zombie::vfunc_106 */;
        x0 = (int64_t)(vcall_43_3);
        if (((x0) & 1) == 0) {
            nzcv = arm64_fcmp_nzcv(this->f32_18, -100.0f); // 0xc3dba8
            if (this->f32_18 < -100.0f) {
                auto call_45_1 = sub_8aeb28(this);
                x0 = (int64_t)(call_45_1);
            }
        }
        if (((int32_t)(this->i32_174)) != 1) {
            if (((this->u8_24) & 1) == 0) goto loc_c3dbf0;
        }
        nzcv = arm64_fcmp_nzcv(this->f32_18, 1000.0f); // 0xc3dbd8
        if (this->f32_18 > 1000.0f) {
            auto vcall_49_1 = this->vfunc_180() /* Zombie::vfunc_180 */;
            x0 = (int64_t)(vcall_49_1);
        }
        loc_c3dbf0:
        return x0;
        loc_c3dac4:
        goto loc_c3dad4;
        loc_c3dc1c:
        if (((int32_t)((((int32_t)x8) | 1))) == 11) {
            nzcv = arm64_fcmp_nzcv(fmaxf(this->f32_178, 0.0f), 0.0f); // 0xc3dc34
            if (fmaxf(this->f32_178, 0.0f) <= 0.0f) goto loc_c3d914;
        }
        if ((((int32_t)(this->i32_170)) & 0x2001000) != 0) goto loc_c3d914;
        if (((int32_t)(*(uint8_t*)(this->ptr_280))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(this->ptr_280) = 0;
            s8 = (float)(this->f32_270);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        local_8 = 0;
        *(float*)(&local_10) = ((s8 * ((TimeMgr*)(x20))->m_deltaTime) * this->f32_17c);
        local_18 = 132;
        memset@plt(((char*)(&local_8) + 24), 0, 100, ((s8 * ((TimeMgr*)(x20))->m_deltaTime) * this->f32_17c), this->f32_17c);
        this->vfunc_35(&local_8) /* Zombie::vfunc_35 */;
        if (x20 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c3dde0;
            }
            x0 = (int64_t)(x20);
            loc_c3dde0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 == 0) goto loc_c3d914;
        local_28 = (int64_t)(x0);
        operator_delete@plt(x0);
        if (((int32_t)(this->u8_180)) != 0) goto loc_c3d91c;
        goto loc_c3d984;
        loc_c3dd34:
        if (((int32_t)((((int32_t)x8) | 1))) == 11) {
            nzcv = arm64_fcmp_nzcv(fmaxf(this->f32_178, 0.0f), 0.0f); // 0xc3dd4c
            if (fmaxf(this->f32_178, 0.0f) <= 0.0f) goto loc_c3d984;
        }
        if ((((int32_t)(this->i32_170)) & 0x2001000) != 0) goto loc_c3d984;
        local_8 = 0;
        local_10 = 0;
        memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
        local_18 = 1;
        this->vfunc_35(&local_8) /* Zombie::vfunc_35 */;
        if (x20 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c3de28;
            }
            x0 = (int64_t)(x20);
            loc_c3de28:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 == 0) goto loc_c3d984;
        local_28 = (int64_t)(x0);
        operator_delete@plt(x0);
        goto loc_c3d984;
        // 0xc3d7a0..0xc3df5c: 495 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 121 basic blocks (5 unwind)
    }

    // vtable[31] @ 0xc56e18 (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x17c), 0.0f); // 0xc56eb4
        x0 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(x19) + 0x17c));
        if (s8 == 0.0f) {
            auto call_5_1 = sub_aa1ef4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x0 = (int64_t)(call_5_1);
            s8 = (float)(*(float*)((char*)(call_5_1) + 0x68));
        }
        return d8;
        // 0xc56e18..0xc56f2c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[33] @ 0xc49830 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(this->ptr_238);
        if (((int32_t)(*(uint8_t*)((char*)(x0->ptr_238) + 0x2c))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2b))) == 0) {
                loc_c49870:
                return x0;
            }
        }
        if ((((int32_t)x2) & 1) == 0) {
            sub_67a3dc((x0 + 560));
            return sub_662118(arg1);
        }
        goto loc_c49870;
        // 0xc49830..0xc4987c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[34] @ 0xc4c714 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ModularRealObject_vfunc_34_0x7bf704(this);
        sub_67a3dc((this + 560));
        return sub_662dd8((this + 48));
        // 0xc4c714..0xc4c744: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xc43b90 (4536 bytes, 1134 instructions)
    // strings: ["your_hat_sir"]
    // floats: [0,100,0.25,0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_168 = 0, local_18 = 0, local_180 = 0, local_198 = 0, local_1b0 = 0, local_1b8 = 0, local_1d0 = 0, local_1d8 = 0, local_1e0 = 0, local_1e8 = 0, local_1f0 = 0, local_1f8 = 0, local_20 = 0, local_200 = 0, local_208 = 0, local_210 = 0, local_218 = 0, local_220 = 0, local_228 = 0, local_230 = 0, local_238 = 0, local_240 = 0, local_248 = 0, local_258 = 0, local_270 = 0, local_28 = 0, local_288 = 0, local_2a0 = 0, local_2b8 = 0, local_2c0 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_b0 = 0, local_b8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m10 = 0, local_m20 = 0, local_m28 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0, local_m58 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_b0);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x0->i32_b0))) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 16888) != 0) {
                loc_c43be8: // loop header
                return x0;
            }
        }
        if (((int32_t)((((int32_t)x8) | 1))) == 11) {
            nzcv = arm64_fcmp_nzcv(fmaxf(this->f32_178, 0.0f), 0.0f); // 0xc43c34
            if (fmaxf(this->f32_178, 0.0f) <= 0.0f) goto loc_c43be8;
        }
        if ((((int32_t)(this->u8_171)) & 48) != 0) goto loc_c43be8;
        x8 = (int64_t)(this->ptr_238);
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1f))) != 0) goto loc_c43be8;
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x22))) != 0) goto loc_c43be8;
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3c))) != 0) goto loc_c43be8;
        this->vfunc_55(arg1, /* sret_x8= */ &local_m88) /* Zombie::vfunc_55 */;
        nzcv = arm64_fcmp_nzcv((ceilf((*(float*)(&local_m80) * 100.0f)) / 100.0f), 0.0f); // 0xc43c94
        *(float*)(&local_m80) = (ceilf((*(float*)(&local_m80) * 100.0f)) / 100.0f);
        s8 = (float)(100.0f);
        if ((ceilf((*(float*)(&local_m80) * s8)) / s8) > 0.0f) {
            if ((((int32_t)(local_m78)) & (1ULL << 9)) != 0) {
                *(double*)((char*)(this->ptr_250) + 0x10) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(this->ptr_280) = 1;
                *(uint8_t*)((char*)(this->ptr_238) + 0x1) = 0;
                sub_c4bc48(this, 1);
                *(double*)(this->ptr_250) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(this->ptr_280) = 1;
                *(uint8_t*)(this->ptr_238) = 0;
                sub_c4bc48(this, 0);
            }
        }
        sub_c431bc(this, arg1);
        x8 = (int64_t)(local_m78);
        if ((((int32_t)(x8)) & (1ULL << 21)) == 0) {
            this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) | 0x100000)));
        }
        s9 = (float)(this->f32_190);
        if (((int32_t)(*(uint8_t*)(this->ptr_280))) != 0) {
            ((RtObject*)((this + 560)))->vfunc_3();
            *(uint8_t*)(this->ptr_280) = 0;
            x8 = (int64_t)(local_m78);
        }
        *(float*)(&local_m80) = (*(float*)(&local_m80) * (s9 * this->f32_274));
        s0 = (float)((*(float*)(&local_m80) * (s9 * this->f32_274)));
        if ((((int32_t)x8) & (1ULL << 9)) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((this + 1088));
            *(float*)(&local_m80) = (*(float*)((char*)(x21) + 0x58) * *(float*)(&local_m80));
            RtWeakPtr_Reset_0x14d9154(&local_40, (*(float*)((char*)(x21) + 0x58) * *(float*)(&local_m80)), *(float*)(&local_m80));
            s0 = (float)(*(float*)(&local_m80));
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xc43de8
        if (s0 > 0.0f) {
            if ((((int32_t)(this->u8_170)) & (1ULL << 5)) == 0) {
                if ((((int32_t)(local_m78)) & (1ULL << 7)) == 0) {
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    x22 = (int64_t)(this->ptr_250);
                    if (x21 == 0) {
                        auto call_27_1 = operator_new@plt(104);
                        memset@plt(call_27_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_27_1;
                        *(int64_t*)(call_27_1) = &vtable_TimeMgr;
                        x21 = (int64_t)(call_27_1);
                    }
                    s0 = (float)((*(float*)((char*)(x21) + 0x24) + 0.25f));
                    if (((int32_t)(*(uint8_t*)((char*)(this->ptr_238) + 0x1c))) != 0) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x1c4), s0); // 0xc43e58
                        if (*(float*)((char*)(x22) + 0x1c4) >= s0) goto loc_c43ec4;
                    }
                    if (x21 == 0) {
                        auto call_31_1 = operator_new@plt(104);
                        memset@plt(call_31_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_31_1;
                        *(int64_t*)(call_31_1) = &vtable_TimeMgr;
                        x21 = (int64_t)(call_31_1);
                    }
                    *(float*)((char*)(x22) + 0x1c4) = s0;
                    *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x24)));
                    *(uint8_t*)(this->ptr_280) = 1;
                    *(uint8_t*)((char*)(this->ptr_238) + 0x1c) = 1;
                    sub_c4987c(this, 28);
                }
            }
        }
        loc_c43ec4:
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x12))) & 5) != 0) {
            x1 = (int64_t)(*(int64_t*)(arg1));
            if (x1 != 0) {
                if ((((int32_t)(*(int32_t*)((char*)(x1) + 0x24))) & ((int32_t)(this->i32_24))) == 0) {
                    sub_c44e60(this, *(float*)(&local_m80));
                }
            }
        }
        x23 = (int64_t)(local_m78);
        if (((x23) & 1) == 0) {
            sub_7ca164(&local_1d0, &local_m88);
            x20 = (int64_t)(&local_d0);
            x22 = (int64_t)(&local_1d0);
            if (((int32_t)(this->i32_7c)) == 0) goto loc_c44490;
            if ((((int32_t)(local_m78)) & (1ULL << 2)) != 0) goto loc_c44490;
            this->vfunc_188(&local_m88, /* sret_x8= */ &local_d0) /* Zombie::vfunc_188 */;
            *(__int128*)((char*)(x20) + 0x100) = *(__int128*)(x20);
            local_1e0 = (int64_t)(local_e0);
            x0 = (int64_t)(local_1e8);
            x20 = (int64_t)(&local_1d0);
            x21 = (int64_t)(((char*)(&local_d0) + 24));
            x26 = (int64_t)(&local_d0);
            if (x0 != 0) {
                local_1f0 = (int64_t)(x0);
                operator_delete@plt(x0);
                *(int64_t*)((x20 + 24)) = 0;
                *(int64_t*)((char*)((x20 + 24)) + 0x8) = 0;
                *(int64_t*)((char*)((x20 + 24)) + 0x10) = 0;
                x22 = (int64_t)(&local_1d0);
            }
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(__int128*)((char*)(x22) + 0x18) = *(__int128*)((char*)(x26) + 0x18);
            *(int64_t*)(x21) = 0;
            local_1f8 = (int64_t)(local_f8);
            x0 = (int64_t)(local_200);
            x21 = (int64_t)(((char*)(&local_d0) + 48));
            x22 = (int64_t)(&local_d0);
            x24 = (int64_t)(&local_1d0);
            if (x0 != 0) {
                local_208 = (int64_t)(x0);
                operator_delete@plt(x0);
                *(int64_t*)((x20 + 48)) = 0;
                *(int64_t*)((char*)((x20 + 48)) + 0x8) = 0;
                *(int64_t*)((char*)((x20 + 48)) + 0x10) = 0;
            }
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            *(__int128*)((char*)(x24) + 0x30) = *(__int128*)((char*)(x26) + 0x30);
            local_210 = (int64_t)(local_110);
            x0 = (int64_t)(local_218);
            x20 = (int64_t)((x22 + 72));
            x21 = (int64_t)(&local_1d0);
            if (x0 != 0) {
                local_220 = (int64_t)(x0);
                operator_delete@plt(x0);
                *(int64_t*)((x21 + 72)) = 0;
                *(int64_t*)((char*)((x21 + 72)) + 0x8) = 0;
                *(int64_t*)((char*)((x21 + 72)) + 0x10) = 0;
                x22 = (int64_t)((x21 + 72));
            }
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            *(__int128*)((char*)(x24) + 0x48) = *(__int128*)((char*)(x26) + 0x48);
            local_228 = (int64_t)(local_128);
            x20 = (int64_t)(((char*)(&local_d0) + 96));
            x26 = (int64_t)(x23);
            if (x22 == 0) goto loc_c44310;
            x8 = (int64_t)(local_238);
            int64_t prev_x21_47 = x21;
            x21 = (int64_t)(((char*)(&local_1d0) + 104));
            x23 = (int64_t)((prev_x21_47 + 96));
            if (x8 == x22) goto loc_c4431c;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(local_230);
            goto loc_c44320;
        }
        x22 = (int64_t)(this->ptr_218);
        if (this->ptr_220 == x22) {
            loc_c44074: // loop header
            sub_7ca164(&local_1d0, &local_m88);
            local_1d8 = (int64_t)(((int32_t)(this->i32_80)));
            this->vfunc_188(&local_1d0, /* sret_x8= */ &local_150) /* Zombie::vfunc_188 */;
            if (x20 == 0) goto loc_c441f4;
            x8 = (int64_t)(local_1b8);
            if (x8 == x20) goto loc_c441e8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(local_1b0);
            goto loc_c441ec;
        }
        x21 = 0;
        do {
            x20 = (int64_t)RtWeakPtr_Resolve((x22 + (x21 << 3)));
            x20->vfunc_13(&local_m88, /* sret_x8= */ &local_258);
            if (x20 != 0) {
                x8 = (int64_t)(local_2c0);
                if (x8 != x20) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_2b8);
                    goto loc_c44190;
                }
                x0 = (int64_t)(x20);
                loc_c44190:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_2a0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_288);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_270);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x21 = (int64_t)((x21 + 1));
            x22 = (int64_t)(this->ptr_218);
        } while ((uint64_t)(((int64_t)((this->ptr_220 - x22)) >> 3)) > (uint64_t)(x21));
        goto loc_c44074;
        loc_c441e8:
        x0 = (int64_t)(x20);
        loc_c441ec:
        operator_delete@plt(x0);
        loc_c441f4:
        x0 = (int64_t)(local_198);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_180);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_168);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        sub_7ca164(&local_d0, &local_m88);
        *(float*)(&local_48) = this->f32_178;
        nzcv = arm64_fcmp_nzcv(this->f32_17c, this->f32_178); // 0xc44244
        sub_c450bc(this, &local_d0, this->f32_178, this->f32_17c);
        if (x20 != 0) {
            x8 = (int64_t)(local_138);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_130);
                goto loc_c442a0;
            }
            x0 = (int64_t)(x20);
            loc_c442a0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_118);
        if (x0 != 0) {
            local_120 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_100);
        if (x0 != 0) {
            local_108 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_e8);
        if (x0 != 0) {
            local_f0 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_238);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                loc_c44548:
                x0 = (int64_t)(local_230);
                goto loc_c4477c;
            }
            loc_c44778:
            x0 = (int64_t)(x20);
            loc_c4477c:
            operator_delete@plt(x0);
        }
        loc_c44784:
        x0 = (int64_t)(local_218);
        if (x0 != 0) {
            local_220 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_200);
        if (x0 != 0) {
            local_208 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_1e8);
        if (x0 != 0) {
            local_1f0 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if ((((int32_t)(this->u8_172)) & (1ULL << 4)) == 0) {
            x8 = (int64_t)(this->i32_b0);
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(14)) goto loc_c44930;
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 16888) == 0) goto loc_c44930;
            loc_c447dc: // loop header
            auto call_194_1 = sub_8a52f4();
            local_1d8 = 0;
            local_1e0 = 0;
            local_1d0 = 0;
            auto call_194_2 = strlen@plt(*(int64_t*)(0x25132c8));
            x20 = (int64_t)(call_194_1);
            x21 = (int64_t)(*(int64_t*)(0x25132c8));
            x22 = (int64_t)(call_194_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_c44a10;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_1d0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_1d0 | 1));
                if (x22 != 0) goto loc_c4484c;
                goto loc_c4485c;
            }
            auto call_198_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_1d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_198_1);
            loc_c4484c:
            memcpy@plt(x23, x21, x22);
            loc_c4485c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, &local_1d0, d8);
            if (((local_1d0) & 1) != 0) {
                operator_delete@plt(local_1e0);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        loc_c44888: // loop header
        sub_7ca164(&local_50, &local_m88);
        sub_c45aac(*(int64_t*)(0x2513070), g_data_0xc35748, this, &local_50);
        if (this != 0) {
            x8 = (int64_t)(local_b8);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_b0);
                goto loc_c448f8;
            }
            x0 = (int64_t)(this);
            loc_c448f8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_98);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            loc_c4498c:
            operator_delete@plt(x0);
        }
        loc_c44990:
        x19 = (int64_t)(local_m28);
        if (x19 != 0) {
            x8 = (int64_t)(local_m20);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_m28);
                goto loc_c449d0;
            }
            x0 = (int64_t)(x19);
            loc_c449d0:
            local_m20 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_m40);
        if (x0 != 0) {
            local_m38 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_m58);
        if (x0 != 0) {
            local_m50 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_m70);
        if (x0 == 0) goto loc_c43be8;
        local_m68 = (int64_t)(x0);
        auto call_244_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_244_1);
        goto loc_c43be8;
        loc_c44310:
        x21 = (int64_t)(((char*)(&local_1d0) + 104));
        loc_c44330:
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)(x20) = 0;
        local_230 = (int64_t)(local_130);
        *(int64_t*)(x21) = local_138;
        local_240 = (int64_t)(local_140);
        local_248 = (int64_t)(((int32_t)(local_148)));
        x0 = (int64_t)(local_118);
        if (x0 != 0) {
            local_120 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_100);
        if (x0 != 0) {
            local_108 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_e8);
        if (x0 != 0) {
            local_f0 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x90))) != 0) {
            if (this == 0) goto loc_c44960;
            x8 = (int64_t)(local_238);
            if (x8 == this) goto loc_c44954;
            x20 = (int64_t)(x8);
            loc_c44418: // loop header
            x20 = (int64_t)((x20 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x8 = (int64_t)(x20);
            if (this != x8) goto loc_c44418;
            goto loc_c44488;
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        s9 = (float)(*(float*)(&local_1d8));
        if ((((int32_t)(x26)) & (1ULL << 4)) == 0) {
            nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0xc4444c
            if (s9 <= 0.0f) {
                if (this == 0) goto loc_c44960;
                x8 = (int64_t)(local_238);
                if (x8 == this) goto loc_c44954;
                x20 = (int64_t)(x8);
                loc_c4446c: // loop header
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
                if (this != x8) goto loc_c4446c;
                loc_c44488:
                x0 = (int64_t)(local_230);
                goto loc_c44958;
            }
        }
        loc_c44490:
        x20 = (int64_t)(&local_1d0);
        x22 = (int64_t)(this->ptr_218);
        if (this->ptr_220 == x22) {
            loc_c444a8: // loop header
            if ((((int32_t)(local_10)) & (1ULL << 4)) != 0) {
                local_1e0 = (int64_t)(local_m78);
                *(__int128*)(x20) = *(__int128*)(&local_m88);
                sub_c586d8(((char*)(&local_1d0) + 24), local_m70, local_m68);
                sub_c5888c(((char*)(&local_1d0) + 48), local_m58, local_m50);
                sub_c58a40(((char*)(&local_1d0) + 72), local_m40, local_m38);
                sub_644574(((char*)(&local_1d0) + 96), local_m28, local_m20);
                local_248 = (int64_t)(((int32_t)(local_m10)));
                x20 = (int64_t)(&local_1d0);
            }
            if ((((int32_t)(local_m78)) & (1ULL << 5)) == 0) {
                sub_c450bc(this, &local_1d0);
            }
            if (x20 == 0) goto loc_c44784;
            x8 = (int64_t)(local_238);
            if (x8 == x20) goto loc_c44778;
            x21 = (int64_t)(x8);
            loc_c4452c: // loop header
            x21 = (int64_t)((x21 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
            }
            x8 = (int64_t)(x21);
            if (x20 != x8) goto loc_c4452c;
            goto loc_c44548;
        }
        local_28 = (int64_t)(((char*)(&local_1d0) + 24));
        local_20 = (int64_t)(((char*)(&local_1d0) + 48));
        local_18 = (int64_t)(((char*)(&local_1d0) + 72));
        x21 = (int64_t)(((char*)(&local_d0) + 48));
        x23 = (int64_t)(((char*)(&local_d0) + 72));
        x24 = 0;
        x26 = (int64_t)(((char*)(&local_1d0) + 96));
        x27 = (int64_t)(((char*)(&local_d0) + 24));
        x28 = (int64_t)(((char*)(&local_d0) + 96));
        loc_c44588: // loop header
        x20 = (int64_t)RtWeakPtr_Resolve((x22 + (x24 << 3)));
        x20->vfunc_13(&local_1d0, /* sret_x8= */ &local_d0);
        *(__int128*)(&local_1d0) = *(__int128*)(&local_d0);
        local_1e0 = (int64_t)(local_e0);
        x0 = (int64_t)(local_1e8);
        x20 = (int64_t)(&local_d0);
        x22 = (int64_t)(&local_1d0);
        if (x0 != 0) {
            local_1f0 = (int64_t)(x0);
            operator_delete@plt(x0);
            *(int64_t*)(local_28) = 0;
            *(int64_t*)((char*)(local_28) + 0x8) = 0;
            *(int64_t*)((char*)(local_28) + 0x10) = 0;
        }
        *(int64_t*)((char*)(x27) + 0x8) = 0;
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        *(int64_t*)(x27) = 0;
        *(__int128*)((char*)(x22) + 0x18) = *(__int128*)((char*)(x20) + 0x18);
        local_1f8 = (int64_t)(local_f8);
        x0 = (int64_t)(local_200);
        if (x0 != 0) {
            local_208 = (int64_t)(x0);
            operator_delete@plt(x0);
            *(int64_t*)(local_20) = 0;
            *(int64_t*)((char*)(local_20) + 0x8) = 0;
            *(int64_t*)((char*)(local_20) + 0x10) = 0;
        }
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)((char*)(x20) + 0x30);
        local_210 = (int64_t)(local_110);
        x0 = (int64_t)(local_218);
        if (x0 != 0) {
            local_220 = (int64_t)(x0);
            operator_delete@plt(x0);
            *(int64_t*)(local_18) = 0;
            *(int64_t*)((char*)(local_18) + 0x8) = 0;
            *(int64_t*)((char*)(local_18) + 0x10) = 0;
        }
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = 0;
        *(int64_t*)(x23) = 0;
        *(__int128*)((char*)(x22) + 0x48) = *(__int128*)((char*)(x20) + 0x48);
        local_228 = (int64_t)(local_128);
        if (x20 != 0) {
            x8 = (int64_t)(local_238);
            if (x8 != x20) {
                x22 = (int64_t)(x8);
                loc_c446c4: // loop header
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
                if (x20 != x8) goto loc_c446c4;
                x0 = (int64_t)(local_230);
                x22 = (int64_t)(&local_1d0);
                goto loc_c446f0;
            }
            x0 = (int64_t)(x20);
            loc_c446f0:
            operator_delete@plt(x0);
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
            *(int64_t*)((char*)(x26) + 0x10) = 0;
        }
        *(int64_t*)((char*)(x28) + 0x8) = 0;
        *(int64_t*)((char*)(x28) + 0x10) = 0;
        *(int64_t*)(x28) = 0;
        *(__int128*)((char*)(x22) + 0x60) = *(__int128*)((char*)(&local_d0) + 0x60);
        local_240 = (int64_t)(local_140);
        local_248 = (int64_t)(((int32_t)(local_148)));
        x0 = (int64_t)(local_118);
        if (x0 != 0) {
            local_120 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_100);
        if (x0 != 0) {
            local_108 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_e8);
        x20 = (int64_t)(&local_1d0);
        if (x0 != 0) {
            local_f0 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x22 = (int64_t)(this->ptr_218);
        x24 = (int64_t)((x24 + 1));
        if ((uint64_t)(((int64_t)((this->ptr_220 - x22)) >> 3)) > (uint64_t)(x24)) goto loc_c44588;
        goto loc_c444a8;
        loc_c4431c:
        x0 = (int64_t)(x22);
        loc_c44320:
        operator_delete@plt(x0);
        *(int64_t*)(x23) = 0;
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = 0;
        goto loc_c44330;
        loc_c44930:
        if (((int32_t)((((int32_t)x8) | 1))) != 11) goto loc_c44888;
        nzcv = arm64_fcmp_nzcv(fmaxf(this->f32_178, 0.0f), 0.0f); // 0xc44948
        if (fmaxf(this->f32_178, 0.0f) <= 0.0f) goto loc_c447dc;
        goto loc_c44888;
        loc_c44954:
        x0 = (int64_t)(this);
        loc_c44958:
        operator_delete@plt(x0);
        loc_c44960:
        x0 = (int64_t)(local_218);
        if (x0 != 0) {
            local_220 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_200);
        if (x0 != 0) {
            local_208 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_1e8);
        if (x0 != 0) {
            local_1f0 = (int64_t)(x0);
            goto loc_c4498c;
        }
        goto loc_c44990;
        loc_c44a10:
        throw_length_error_0x5ac64c(&local_1d0);
        // 0xc43b90..0xc44d48: 1134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 47 stack-frame save/restore/adjust; 349 basic blocks (17 unwind)
    }

    // vtable[36] @ 0xc46b90 (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8);
        local_18 = (int64_t)((local_18 | 1));
        this->vfunc_35(&local_8) /* Zombie::vfunc_35 */;
        if (this != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != this) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (this != x8);
                x0 = (int64_t)(local_68);
                goto loc_c46c24;
            }
            x0 = (int64_t)(this);
            loc_c46c24:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xc46b90..0xc46d20: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // vtable[38] @ 0xc4779c (424 bytes, 106 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(this->f32_17c, (this->f32_178 + farg0)); // 0xc477d8
        s0 = (float)(((this->f32_17c < (this->f32_178 + farg0)) ? this->f32_17c : (this->f32_178 + farg0))); // 0xc477dc
        this->f32_178 = s0;
        local_8 = 0;
        memset@plt(((char*)(&local_8) + 16), 0, 108, s0, this->f32_178, this->f32_17c, /* sret_x8= */ &local_8);
        this->vfunc_184(&local_8) /* Zombie::vfunc_184 */;
        if (this != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != this) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (this != x8);
                x0 = (int64_t)(local_68);
                goto loc_c47848;
            }
            x0 = (int64_t)(this);
            loc_c47848:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xc4779c..0xc47944: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // vtable[44] @ 0xc4d804 (212 bytes, 53 instructions)
    // floats: [-160,76,450,-10]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(this);
        if ((((int32_t)(x0->u8_170)) & (1ULL << 7)) == 0) {
            x1 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(x0) + 0x1c) + -160.0f) / 76.0f))));
            s0 = (float)(*(float*)((char*)(x0) + 0x1c));
            if (((int32_t)(x1)) != -1) goto loc_c4d86c;
            nzcv = arm64_fcmp_nzcv(s0, 450.0f); // 0xc4d83c
            if (s0 <= 450.0f) goto loc_c4d868;
            x1 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc));
            goto loc_c4d86c;
        }
        return 0xf4242;
        loc_c4d868:
        x1 = -1;
        loc_c4d86c:
        float fv6_1 = ((float)((int32_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) * 76))) + 222)))))) + -10.0f))))))));
        nzcv = arm64_fcmp_nzcv(s0, fv6_1); // 0xc4d890
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x1dc));
        s1 = (float)(fv6_1);
        if (s0 < s1) {
            return sub_abb938(401000, x1, (((int32_t)x8) - ((int32_t)(((int32_t)((s1 - s0)))))), (s1 - s0));
        }
        return sub_abb938((((((int32_t)(*(uint8_t*)((char*)(x0) + 0x24))) & 1) == 0) ? 407000 : ((int32_t)((407000 + 2000)))), x1, (((int32_t)x8) + ((int32_t)(((int32_t)((s0 - s1)))))), (s0 - s1));
        // 0xc4d804..0xc4d8d8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[46] @ 0xbfe40c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 2;
        // 0xbfe40c..0xbfe414: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[48] @ 0xbfe414 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 160), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_bfe484;
            }
        }
        x19 = 0;
        loc_bfe484:
        RtWeakPtr_Reset_0x14d9154(sp);
        return (x19 + 8);
        // 0xbfe414..0xbfe4d0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[49] @ 0xc3d1f0 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        if (((int32_t)(this->u8_1f8)) == 0) {
            auto vcall_1_1 = this->vfunc_107() /* Zombie::vfunc_107 */;
            local_8 = (int64_t)(this->ptr_18);
            auto call_1_2 = sub_10b0428(this, &local_8);
            x20 = (int64_t)((this + 496));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            if (((call_1_2) & 1) != 0) {
                auto vcall_2_1 = this->vfunc_18() /* Zombie::vfunc_18 */;
                if (((vcall_2_1) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(this->f32_20, 0.0f); // 0xc3d270
                    if (this->f32_20 <= 0.0f) {
                        if (((int32_t)x21) != -1) goto loc_c3d290;
                    }
                }
            }
            x21 = (int64_t)((((((int32_t)(this->u8_173)) & 4) != 0) ? 4 : (~0)));
            loc_c3d290:
            sub_13eef00(x20, this, ((int32_t)x21), 0);
        }
        auto vcall_7_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35730);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_7_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(this);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        auto call_12_1 = sub_c3d428(this, 1, 0);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xc3d1f0..0xc3d350: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xc40e28 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(x19) + 0xf8));
        s9 = (float)(*(float*)((char*)(x19) + 0xfc));
        return d8;
        // 0xc40e28..0xc40f20: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[51] @ 0xbfe4d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbfe4d0..0xbfe4d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0xbfe4d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbfe4d8..0xbfe4e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[53] @ 0xc41108 (300 bytes, 75 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        s8 = (float)(this->f32_80);
        s9 = (float)(this->f32_1a0);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0xc411ac
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x8c));
        if (s9 > 0.0f) {
            auto v5_1 = (((int32_t)((((int32_t)x19) - 1))) - ((int32_t)(((int32_t)((s8 / (s9 / ((float)((int32_t)x19)))))))));
            auto v5_2 = ((((int32_t)((((int32_t)x19) - 1))) < ((int32_t)((((int32_t)(v5_1)) & (~((int32_t)(((int32_t)(v5_1))) >> 31)))))) ? ((int32_t)((((int32_t)x19) - 1))) : ((int32_t)((((int32_t)(v5_1)) & (~((int32_t)(((int32_t)(v5_1))) >> 31))))));
            x0 = (int64_t)(v5_2);
        } else {
            x0 = 0;
        }
        return x0;
        // 0xc41108..0xc41234: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[54] @ 0xc4126c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if ((((int32_t)(x0->u8_24)) & (1ULL << 1)) == 0) {
            return 0;
        }
        return ((int32_t)((*(float*)((char*)(x0) + 0x178) + *(float*)((char*)(x0) + 0x80))));
        // 0xc4126c..0xc41290: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xc45c8c (1512 bytes, 378 instructions)
    // floats: [1,1]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_7ca164(sret_x8);
        local_50 = 0;
        local_48 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((sret_x8 + 0x60));
        x20 = (int64_t)(this);
        if (*(int64_t*)(x8) != *(int64_t*)((char*)(x8) + 0x8)) {
            if (&local_48 == x8) goto loc_c45d64;
            sub_644574(&local_48);
            goto loc_c45d64;
        }
        sub_c434dc(x0, *(int64_t*)(sret_x8), /* sret_x8= */ &local_60);
        sub_644574(&local_48, local_60, local_68);
        if (x22 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_60);
                goto loc_c45d5c;
            }
            x0 = (int64_t)(x22);
            loc_c45d5c:
            operator_delete@plt(x0);
        }
        loc_c45d64:
        x22 = (int64_t)(*(int64_t*)(sret_x8));
        if (x22 != 0) {
            auto call_13_1 = sub_126b964();
            auto vcall_13_2 = x22->vfunc_4(call_13_1);
            if (((vcall_13_2) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)(sret_x8));
                if (x22 != 0) {
                    auto call_15_1 = sub_126b964();
                    auto vcall_15_2 = x22->vfunc_4(call_15_1);
                    x22 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x22 : 0));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x22 + 312));
                auto call_16_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_3, &local_40, /* sret_x8= */ &local_60);
                auto call_16_5 = RtWeakPtr_IsNull_0x14d926c(&local_60);
                x22 = (int64_t)(call_16_3);
                if (((call_16_5) & 1) != 0) goto loc_c45e18;
                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_2);
                if (x0 == 0) goto loc_c45e18;
                auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
                x22 = (int64_t)(call_18_1);
                goto loc_c45e1c;
            }
        }
        s8 = (float)(*(float*)((char*)(arg1) + 0x78));
        loc_c45e30:
        auto call_22_1 = sub_c46834(this, &local_48, /* sret_x8= */ &local_60);
        x0 = (int64_t)(call_22_1);
        s0 = (float)(1.0f);
        if (x22 != x8) {
            x9 = (int64_t)(x22);
            do {
                int64_t prev_x9_24 = x9;
                x9 = (int64_t)((x9 + 32));
                s0 = (float)((s0 * *(float*)((char*)(prev_x9_24) + 0x18)));
            } while (x8 != x9);
        }
        s8 = (float)((s8 + s0));
        if (x22 != 0) {
            if (x22 != x8) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_60);
                goto loc_c45ea4;
            }
            x0 = (int64_t)(x22);
            loc_c45ea4:
            auto call_33_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_33_1);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        *(float*)((char*)(sret_x8) + 0x8) = (s8 * *(float*)((char*)(sret_x8) + 0x8));
        local_3c = 0x3f800000;
        if ((*(int64_t*)((char*)(arg1) + 0x10) & (1ULL << 47)) == 0) {
            auto call_35_1 = sub_67a430((this + 560), &local_60, &local_3c);
            x0 = (int64_t)(call_35_1);
            if (this != arg1) {
                x22 = (int64_t)((&local_20 | 1));
                x24 = (int64_t)((&local_8 | 1));
                do {
                    sub_14cf3cc(x20, /* sret_x8= */ &local_20);
                    auto call_42_2 = sub_14cf3cc(&local_60, /* sret_x8= */ &local_8);
                    x0 = (int64_t)(call_42_2);
                    x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    x8 = (int64_t)(((uint64_t)(local_20) >> 1));
                    x25 = (int64_t)(local_8);
                    x26 = (int64_t)((((int32_t)(local_20)) & 1));
                    if (x2 == ((((x25) & 1) == 0) ? ((uint64_t)(x25) >> 1) : local_10)) {
                        x0 = (int64_t)(((((int32_t)x26) == 0) ? x22 : local_30));
                        x1 = (int64_t)((((((int32_t)x25) & 1) == 0) ? x24 : local_18));
                        if (((int32_t)x26) != 0) goto loc_c45f00;
                        if (x2 == 0) goto loc_c45f18;
                        x8 = (int64_t)((-x8));
                        x9 = (int64_t)(x22);
                        loc_c45f98: // loop header
                        if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            if (x8 != 0) goto loc_c45f98;
                            goto loc_c45f18;
                        }
                    }
                    x27 = 0;
                    if ((((int32_t)x25) & 1) != 0) {
                        loc_c45fc4:
                        auto call_50_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_50_1);
                        x26 = (int64_t)((((int32_t)(local_20)) & 1));
                    }
                    loc_c45fd4:
                    if (((int32_t)x26) != 0) {
                        auto call_52_1 = operator_delete@plt(local_30);
                        x0 = (int64_t)(call_52_1);
                    }
                    if (((int32_t)x27) != 0) {
                        *(float*)((char*)(sret_x8) + 0x8) = (*(float*)(&local_3c) * *(float*)((char*)(sret_x8) + 0x8));
                    }
                    x20 = (int64_t)((x20 + 24));
                } while (x20 != arg1);
            }
        }
        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc46004
        if (s8 < 1.0f) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = (*(int64_t*)((char*)(sret_x8) + 0x10) & 0xfffffffffffffffe);
            if (((local_60) & 1) == 0) goto loc_c4603c;
            loc_c46020: // loop header
            auto call_58_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_58_1);
            if (sret_x8 != 0) goto loc_c46044;
            goto loc_c46084;
        }
        if (((local_60) & 1) != 0) goto loc_c46020;
        loc_c4603c:
        if (sret_x8 != 0) {
            loc_c46044:
            x8 = (int64_t)(local_50);
            if (x8 != sret_x8) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_48);
                goto loc_c4607c;
            }
            x0 = (int64_t)(sret_x8);
            loc_c4607c:
            auto call_69_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_69_1);
        }
        loc_c46084:
        return x0;
        loc_c45e18:
        x22 = 0;
        loc_c45e1c:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        s8 = (float)(*(float*)((char*)(x22) + 0x1c0));
        goto loc_c45e30;
        loc_c45f00: // loop header
        if (x2 != 0) {
            auto call_38_1 = memcmp@plt();
            x0 = (int64_t)(call_38_1);
            x27 = (int64_t)((((int32_t)(call_38_1)) == 0));
            if ((((int32_t)x25) & 1) != 0) goto loc_c45fc4;
            goto loc_c45fd4;
        }
        loc_c45f18: // loop header
        x27 = 1;
        if ((((int32_t)x25) & 1) == 0) {
            goto loc_c45fd4;
        }
        goto loc_c45fc4;
        // 0xc45c8c..0xc46274: 378 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 125 basic blocks (9 unwind)
    }

    // vtable[56] @ 0xbfe4e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe4e0..0xbfe4e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xc4cad4 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vfunc_13() /* BoardEntity::vfunc_13 */;
        auto v0_2 = (((((int32_t)(((int32_t)(arg2)))) & 1) != 0) ? ((int32_t)((((int32_t)(this->i32_170)) | 0x800))) : ((int32_t)((((int32_t)(this->i32_170)) & 0xfffff7ff))));
        this->i32_170 = ((int32_t)(v0_2));
        sub_c3d428(this, 9, 0);
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35730);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_4);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_4));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_4) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(this);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x20);
        // 0xc4cad4..0xc4cbac: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xbfe4e4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe4e4..0xbfe4e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xc4cc7c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_13() /* BoardEntity::vfunc_13 */;
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) | 0x800)));
        return sub_c3d428(this, 12, 0);
        // 0xc4cc7c..0xc4ccbc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0xc4c744 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        return props_0_1->vfunc_50(((int32_t)(((int32_t)(arg1)))));
        // 0xc4c744..0xc4c770: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xc41d18 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(this, 0, 0);
        // 0xc41d18..0xc41d24: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0xc41d24 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(this, 1, 0);
        // 0xc41d24..0xc41d30: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xc41d30 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(this, 15, 0);
        // 0xc41d30..0xc41d3c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[64] @ 0xbfe4e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe4e8..0xbfe4ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[65] @ 0xbfe4ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe4ec..0xbfe4f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0xbfe4f0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0xbfe4f0..0xbfe4fc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0xbfe4fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe4fc..0xbfe500: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0xc49730 (20 bytes, 5 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c40cc0(this, 2, arg1, farg0, 0.0f);
        // 0xc49730..0xc49744: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0xbfe500 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_68(0) /* Zombie::vfunc_68 */;
        // 0xbfe500..0xbfe510: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[70] @ 0xb41448 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c3e44c(this, 2);
        if (((call_0_1) & 1) != 0) {
            return 1;
        }
        return sub_c3e44c(this, 56);
        // 0xb41448..0xb41488: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xb18758 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb18758..0xb1875c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xb562ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb562ec..0xb562f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0xc554c0 (448 bytes, 112 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        if ((((int32_t)(this->u8_170)) & (1ULL << 2)) == 0) {
            auto vcall_1_1 = this->vfunc_62() /* Zombie::vfunc_62 */;
            x0 = (int64_t)(vcall_1_1);
        } else {
            local_8 = 0;
            memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
            this->vfunc_74(&local_8) /* Zombie::vfunc_74 */;
            if (this != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != this) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (this != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_c55584;
                }
                x0 = (int64_t)(this);
                loc_c55584:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                auto call_16_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_16_1);
            }
        }
        return x0;
        // 0xc554c0..0xc55680: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[74] @ 0xc485ac (672 bytes, 168 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc3573c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(this, arg1);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) | 0x200000)));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((x8 & 0x20000000002) != 0) {
            do {
                auto call_6_1 = sub_8aeb28(this);
                x0 = (int64_t)(call_6_1);
            } else {
                if ((((int32_t)x8) & (1ULL << 13)) == 0) {
                    if ((((int32_t)x8) & (1ULL << 6)) == 0) goto loc_c487a4;
                    auto vcall_9_1 = this->vfunc_191() /* Zombie::vfunc_191 */;
                    if (((vcall_9_1) & 1) == 0) goto loc_c487a0;
                    x1 = 5;
                    goto loc_c487d8;
                }
                x21 = (int64_t)(call_11_3);
                x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
            } while (((int32_t)(*(uint8_t*)((char*)(x21) + 0x77))) != 0);
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x78))) == 0) {
                x1 = 7;
            } else {
                loc_c487cc:
                x1 = 4;
            }
            loc_c487d8:
            auto call_30_1 = sub_c3d428(this, x1, 0);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        loc_c487a0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        loc_c487a4:
        if ((((int32_t)x8) & (1ULL << 11)) != 0) {
            auto vcall_24_1 = this->vfunc_192() /* Zombie::vfunc_192 */;
            if (((vcall_24_1) & 1) != 0) {
                x1 = 6;
                goto loc_c487d8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        if ((x8 & (1ULL << 40)) != 0) goto loc_c487d4;
        goto loc_c487cc;
        loc_c487d4:
        x1 = 14;
        goto loc_c487d8;
        // 0xc485ac..0xc4884c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (5 unwind)
    }

    // vtable[75] @ 0xc493b4 (212 bytes, 53 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x8 = (int64_t)(this->i32_b0);
        x9 = (int64_t)((((int32_t)(this->i32_b0)) - 3));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 3)))) < (uint64_t)(12)) {
            if ((((int32_t)(((uint32_t)(2111) >> (((int32_t)((((int32_t)x9) & 0xffff))) & 31)))) & 1) != 0) goto loc_c4945c;
        }
        if (((int32_t)((((int32_t)x8) | 1))) == 11) {
            nzcv = arm64_fcmp_nzcv(fmaxf(this->f32_178, 0.0f), 0.0f); // 0xc49400
            if (fmaxf(this->f32_178, 0.0f) <= 0.0f) goto loc_c4945c;
        }
        auto vcall_4_1 = this->vfunc_76() /* Zombie::vfunc_76 */;
        if (((vcall_4_1) & 1) == 0) {
            if ((((int32_t)(this->u8_171)) & (1ULL << 7)) == 0) {
                if (((this->u8_24) & 1) == 0) {
                    auto call_7_1 = sub_aa1370(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                    auto call_7_2 = sub_dc3b84();
                    nzcv = arm64_fcmp_nzcv(this->f32_18, call_7_2); // 0xc4944c
                    x20 = (int64_t)(call_7_1);
                    if (this->f32_18 >= call_7_2) goto loc_c49470;
                    x0 = 2;
                    goto loc_c49460;
                }
            }
        }
        loc_c4945c:
        x0 = 0;
        loc_c49460: // loop header
        return x0;
        loc_c49470:
        auto call_11_1 = sub_dc3b7c(x20);
        nzcv = arm64_fcmp_nzcv(this->f32_18, call_11_1); // 0xc4947c
        x0 = (int64_t)((this->f32_18 < call_11_1));
        goto loc_c49460;
        // 0xc493b4..0xc49488: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[76] @ 0xc4cec8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->i32_b0)) == 3);
        // 0xc4cec8..0xc4ced8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xc4ced8 (20 bytes, 5 instructions)
    // floats: [1.5]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(this->f64_160, 1.5); // 0xc4cee0
        return (this->f64_160 >= 1.5);
        // 0xc4ced8..0xc4ceec: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[78] @ 0xbfe510 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbfe510..0xbfe518: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[79] @ 0xbfe518 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe518..0xbfe51c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[80] @ 0xbfe51c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe51c..0xbfe520: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xc49078 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if ((((int32_t)(x0->u8_170)) & (1ULL << 1)) == 0) {
            auto vcall_1_1 = x0->vfunc_194();
            nzcv = arm64_fcmp_nzcv(vcall_1_1, 0.0f); // 0xc49094
            return (vcall_1_1 >= 0.0f);
        }
        return 0;
        // 0xc49078..0xc490ac: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[82] @ 0xc490ac (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_82(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if ((((int32_t)(x0->u8_170)) & (1ULL << 2)) == 0) {
            auto vcall_1_1 = x0->vfunc_195();
            return (((int32_t)((((int32_t)(vcall_1_1)) ^ 1))) & 1);
        }
        return (0 & 1);
        // 0xc490ac..0xc490e4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[83] @ 0xbfe520 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbfe520..0xbfe528: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[84] @ 0xbfe528 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbfe528..0xbfe530: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[85] @ 0xc56444 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_85(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)((((int32_t)(this->i32_7c)) - 2));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            return (((int32_t)(((uint32_t)(145) >> (((int32_t)((((int32_t)x8) & 255))) & 31)))) & 1);
        }
        return 0;
        // 0xc56444..0xc56470: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xc56470 (536 bytes, 134 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(this->ptr_218);
        x23 = (int64_t)(this->ptr_220);
        if (x19 != x23) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x38));
                if (((int32_t)(x8)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_c56598;
                    goto loc_c565f8;
                }
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x21 != 0) {
                    if ((((int32_t)(*(int32_t*)((char*)(x21) + 0x5c))) & 1) != 0) goto loc_c56598;
                    goto loc_c565f8;
                }
                x21 = (int64_t)RtWeakPtr_Resolve((x20 + 24));
                *(int64_t*)((char*)(x20) + 0x10) = x21;
                if ((((int32_t)(*(int32_t*)((char*)(x21) + 0x5c))) & 1) != 0) {
                    loc_c56598:
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x34))) == 0) goto loc_c56638;
                }
                loc_c565f8:
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        x0 = 0;
        loc_c56610: // loop header
        return x0;
        loc_c56638:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = 1;
        goto loc_c56610;
        // 0xc56470..0xc56688: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
    }

    // vtable[87] @ 0xc4db44 (820 bytes, 205 instructions)
    // floats: [-4,0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        double d1 = 0.0, d2 = 0.0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        x20 = (int64_t)(this);
        if ((((int32_t)(x20->u8_68)) & (1ULL << 2)) == 0) {
            this->vfunc_20(/* sret_x8= */ &local_18) /* Zombie::vfunc_20 */;
            this->i32_58 = ((int32_t)(local_18));
            this->i32_5c = ((int32_t)(local_1c));
            this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) | 4)));
            this->i32_60 = ((int32_t)(local_20));
            this->i32_64 = ((int32_t)(local_24));
            x21 = (int64_t)(local_24);
            x22 = (int64_t)(local_20);
            x23 = (int64_t)(local_1c);
            x24 = (int64_t)(local_18);
        } else {
            x21 = (int64_t)(this->i32_64);
            x22 = (int64_t)(this->i32_60);
            x23 = (int64_t)(this->i32_5c);
            x24 = (int64_t)(this->i32_58);
        }
        sub_153bc10(&local_18, 0, 255, 0);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_18);
        auto call_3_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x24));
        float fv3_3 = ((((float)((int32_t)(((int32_t)(call_3_2))))) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
        auto call_3_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x23), (*(float*)((char*)(arg1) + 0x20) + floorf(fv3_3)), *(float*)((char*)(arg1) + 0x18), ((float)((int32_t)(((int32_t)(call_3_2))))));
        float fv3_5 = ((((float)((int32_t)(((int32_t)(call_3_4))))) - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
        auto call_3_6 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x22), (*(float*)((char*)(arg1) + 0x24) + floorf(fv3_5)), *(float*)((char*)(arg1) + 0x1c), ((float)((int32_t)(((int32_t)(call_3_4))))));
        auto call_3_7 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x21), (*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_3_6)))))), ((float)((int32_t)(((int32_t)(call_3_6))))));
        auto v3_8 = ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_3_6))))))))));
        sub_154ef48(arg1, ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x20) + floorf(fv3_3)))))), ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x24) + floorf(fv3_5)))))), v3_8, ((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_7)))))))), (*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_7)))))), ((float)((int32_t)(((int32_t)(call_3_7))))));
        this->vfunc_88(/* sret_x8= */ &local_18) /* Zombie::vfunc_88 */;
        sub_153bc10(&local_8, 255, 0, 0);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        auto call_3_12 = sub_6d0dc0(*(int64_t*)(0x25a4618), local_18);
        float fv3_13 = ((((float)((int32_t)(((int32_t)(call_3_12))))) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
        local_18 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x20) + floorf(fv3_13)))))));
        auto call_3_14 = sub_6d0dc0(*(int64_t*)(0x25a4618), local_1c, (*(float*)((char*)(arg1) + 0x20) + floorf(fv3_13)), *(float*)((char*)(arg1) + 0x18), ((float)((int32_t)(((int32_t)(call_3_12))))));
        float fv3_15 = ((((float)((int32_t)(((int32_t)(call_3_14))))) - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
        local_1c = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x24) + floorf(fv3_15)))))));
        auto call_3_16 = sub_6d0dc0(*(int64_t*)(0x25a4618), local_20, (*(float*)((char*)(arg1) + 0x24) + floorf(fv3_15)), *(float*)((char*)(arg1) + 0x1c), ((float)((int32_t)(((int32_t)(call_3_14))))));
        local_20 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_3_16)))))))))));
        auto call_3_17 = sub_6d0dc0(*(int64_t*)(0x25a4618), local_24, (*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_3_16)))))), ((float)((int32_t)(((int32_t)(call_3_16))))));
        local_24 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_17)))))))))));
        sub_154ef48(arg1, local_18, local_1c, local_20, ((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_17)))))))), (*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_17)))))), ((float)((int32_t)(((int32_t)(call_3_17))))));
        sub_153bc10(&local_8, 255, 0, 255);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        auto call_3_20 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_18);
        auto call_3_21 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->f32_1c - this->f32_20));
        sub_154ee28(arg1, ((int32_t)(((int32_t)((call_3_20 + -4.0f))))), ((int32_t)((call_3_21 + -4.0f))), 8, 8, (call_3_21 + -4.0f));
        sub_153bc90(&local_8, 3);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        this->vfunc_90(0.0f) /* Zombie::vfunc_90 */;
        auto call_3_25 = sub_6d0dd4(*(int64_t*)(0x25a4618));
        auto call_3_26 = sub_6d0dd4(*(int64_t*)(0x25a4618), (d1 - d2));
        auto call_3_27 = sub_154ee28(arg1, ((int32_t)(((int32_t)((call_3_25 + -4.0f))))), ((int32_t)((call_3_26 + -4.0f))), 8, 8, (call_3_26 + -4.0f));
        x0 = (int64_t)(call_3_27);
        return x0;
        // 0xc4db44..0xc4de78: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[88] @ 0xc4de78 (364 bytes, 91 instructions)
    // floats: [-1,1]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        float s2 = 0.0f, s3 = 0.0f, s5 = 0.0f;
        x21 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0xb0)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(*(int32_t*)((char*)(x21) + 0xb4)));
        auto v4_3 = ((((int32_t)(*(int32_t*)((char*)(x21) + 0xb0))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x21) + 0xb0))) : (((int32_t)(*(int32_t*)((char*)(x21) + 0xb0))) + 1));
        s3 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0xa8))); // 0xc4df5c
        s2 = (float)(((((int32_t)(this->i32_174)) == 0) ? 1.0f : -1.0f)); // 0xc4df60
        s5 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0xac))); // 0xc4df68
        float fv4_4 = ((this->f32_1c - this->f32_20) - ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0xb4)))))));
        float fv4_5 = ((this->f32_18 - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v4_3))) >> 1))))))) + (s2 * s3));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv4_5))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((fv4_4 + s5)))));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xc4de78..0xc4dfe4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[89] @ 0xc4dfe4 (180 bytes, 45 instructions)
    // floats: [-64,-1,1]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_89(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s2 = 0.0f;
        double d9 = 0.0;
        x0 = (int64_t)(this);
        if (((int32_t)((((int32_t)(x0->i32_b0)) | 2))) == 3) {
            auto vcall_1_1 = this->vfunc_118() /* Zombie::vfunc_118 */;
            x0 = (int64_t)(vcall_1_1);
            d9 = (double)(vcall_1_1);
            if (((int32_t)(*(uint8_t*)(this->ptr_280))) != 0) {
                auto vcall_2_1 = ((RtObject*)((this + 560)))->vfunc_3();
                *(uint8_t*)(this->ptr_280) = 0;
                x0 = (int64_t)(vcall_2_1);
            }
            s2 = (float)(((((int32_t)(this->i32_174)) == 0) ? 1.0f : -1.0f)); // 0xc4e070
            goto loc_c4e084;
        }
        loc_c4e084:
        return x0;
        // 0xc4dfe4..0xc4e098: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[90] @ 0xc4d6e0 (292 bytes, 73 instructions)
    // floats: [0.333333]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s1 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        if ((((int32_t)(x0->u8_68)) & (1ULL << 2)) == 0) {
            auto vcall_1_1 = this->vfunc_20(/* sret_x8= */ &local_8) /* Zombie::vfunc_20 */;
            this->i32_58 = ((int32_t)(local_8));
            this->i32_5c = ((int32_t)(local_c));
            this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) | 4)));
            this->i32_60 = ((int32_t)(local_10));
            this->i32_64 = ((int32_t)(local_14));
            nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc4d748
            x0 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(local_8);
            x22 = (int64_t)(local_c);
            x23 = (int64_t)(local_10);
            x24 = (int64_t)(local_14);
            if (farg0 != 0.0f) goto loc_c4d768;
            loc_c4d750: // loop header
            s1 = (float)(this->f32_1c);
            goto loc_c4d7a4;
        }
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc4d760
        x21 = (int64_t)(this->i32_58);
        x22 = (int64_t)(this->i32_5c);
        x23 = (int64_t)(this->i32_60);
        x24 = (int64_t)(this->i32_64);
        if (farg0 == 0.0f) goto loc_c4d750;
        loc_c4d768:
        auto vcall_4_1 = this->vfunc_89(farg0) /* Zombie::vfunc_89 */;
        x0 = (int64_t)(vcall_4_1);
        x21 = (int64_t)(((int32_t)(((vcall_4_1 - this->f32_18) + ((float)((int32_t)x21))))));
        x22 = (int64_t)(((int32_t)(((d1 - this->f32_1c) + ((float)((int32_t)x22))))));
        s1 = (float)(this->f32_1c);
        loc_c4d7a4:
        x8 = (int64_t)(((((int32_t)x23) >= 0) ? ((int32_t)x23) : (((int32_t)x23) + 1)));
        float fv6_1 = (-(((((float)((int32_t)x24)) * 0.333333f) + ((float)((int32_t)x22))) - s1));
        return ((float)((int32_t)(((int32_t)((((int32_t)x21) + ((int32_t)(((int32_t)x8)) >> 1)))))));
        // 0xc4d6e0..0xc4d804: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[91] @ 0xc41d10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc41d10..0xc41d18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0xc490e4 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((this + 160));
        sub_105cef0((x20 + 128), /* sret_x8= */ sret_x8);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xc490e4..0xc491e0: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[93] @ 0xc5677c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if ((((int32_t)(x0->u8_172)) & (1ULL << 2)) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x238));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1f))) == 0) goto loc_c567a0;
            return 0;
        }
        return 0;
        loc_c567a0:
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x22))) != 0) {
            return 0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3c))) != 0) {
            return 0;
        }
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x0) + 0x24)))) >> 1) & 0x1);
        // 0xc5677c..0xc567cc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xc567cc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(this->u8_24))) >> 1) & 0x1);
        // 0xc567cc..0xc567d8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0xbfc95c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto call_0_1 = sub_c3e258(this);
        if (((call_0_1) & 1) == 0) {
            if ((((int32_t)(this->u8_173)) & (1ULL << 1)) == 0) {
                auto call_2_1 = sub_c496a0(this, 0);
                x8 = (int64_t)((((int32_t)(call_2_1)) ^ 1));
                goto loc_bfc994;
            }
        }
        x8 = 0;
        loc_bfc994:
        return (((int32_t)x8) & 1);
        // 0xbfc95c..0xbfc9a4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xc56908 (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(this);
        if ((((int32_t)(x19->u8_24)) & (1ULL << 1)) == 0) {
            x19 = 0;
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
            x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x229))) != 0));
        }
        return ((int32_t)x19);
        // 0xc56908..0xc56a0c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[97] @ 0xc4d2ec (480 bytes, 120 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_238);
        x19 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1f))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x22))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3a))) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3c))) == 0) {
                        if (((int32_t)((((int32_t)(this->i32_b0)) | 1))) != 11) goto loc_c4d368;
                    }
                }
            }
        }
        x19 = 0;
        loc_c4d344: // loop header
        return ((int32_t)x19);
        loc_c4d368:
        if (((int32_t)x1) != 1) {
            if (((int32_t)x1) != 0) goto loc_c4d434;
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 1088));
            auto call_10_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_3, &local_8, /* sret_x8= */ &local_10);
            auto call_10_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_10_3);
            if (((call_10_5) & 1) != 0) goto loc_c4d43c;
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 == 0) goto loc_c4d43c;
            auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x19 = (int64_t)(call_12_1);
            goto loc_c4d440;
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 1088));
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        x8 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x7d));
        loc_c4d468:
        RtWeakPtr_Reset_0x14d9154();
        x19 = (int64_t)((((int32_t)x8) != 0));
        goto loc_c4d344;
        loc_c4d434:
        x19 = 1;
        goto loc_c4d344;
        loc_c4d43c:
        x19 = 0;
        loc_c4d440:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x8 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x7c));
        goto loc_c4d468;
        // 0xc4d2ec..0xc4d4cc: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // vtable[98] @ 0xc4d684 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_238) + 0x28))) == 0) {
            auto vcall_1_1 = this->vfunc_97() /* Zombie::vfunc_97 */;
            if (((vcall_1_1) & 1) != 0) {
                if ((((int32_t)(this->u8_171)) & (1ULL << 2)) == 0) {
                    x0 = (int64_t)((((int32_t)((((int32_t)(this->i32_b0)) | 1))) != 11));
                    goto loc_c4d6d4;
                }
            }
        }
        x0 = 0;
        loc_c4d6d4:
        return x0;
        // 0xc4d684..0xc4d6e0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[99] @ 0xbfe530 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbfe530..0xbfe538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[100] @ 0xbfe538 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbfe538..0xbfe540: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[101] @ 0xbfe540 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbfe540..0xbfe548: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[102] @ 0xbfe548 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbfe548..0xbfe550: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[103] @ 0xc4146c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(arg1)) > 0);
        // 0xc4146c..0xc41478: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[104] @ 0xbfe550 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbfe550..0xbfe558: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[105] @ 0xbfe558 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x22a))) != 0));
        return ((int32_t)x19);
        // 0xbfe558..0xbfe64c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[106] @ 0xbfe64c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbfe64c..0xbfe654: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xc56f2c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (5 & ((int32_t)(((int32_t)((((int32_t)(this->u8_172)) << 24)))) >> 31));
        // 0xc56f2c..0xc56f40: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[108] @ 0xc41910 (196 bytes, 49 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(this->ptr_280);
        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
            ((RtObject*)((this + 560)))->vfunc_3();
            *(uint8_t*)(this->ptr_280) = 0;
            x8 = (int64_t)(this->ptr_280);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) {
            x0 = 0;
        } else {
            this->vfunc_88(/* sret_x8= */ &local_10) /* Zombie::vfunc_88 */;
            *(__int128*)(&local_0) = *(__int128*)(&local_10);
            auto call_4_2 = sub_c41a24(this, ((int32_t)floorf(((this->f32_1c + -160.0f) / 76.0f))), sp, ((this->f32_1c + -160.0f) / 76.0f), -160.0f, 76.0f);
            x0 = (int64_t)(call_4_2);
        }
        return x0;
        // 0xc41910..0xc419d4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[109] @ 0xbfe654 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_109(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbfe654..0xbfe65c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xbfe65c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbfe65c..0xbfe664: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[111] @ 0xbfe664 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_111(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe664..0xbfe668: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[112] @ 0xbfe668 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_112(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe668..0xbfe66c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[113] @ 0xbfe66c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe66c..0xbfe670: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[114] @ 0xbfe670 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_114(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_7ca164(sret_x8);
        // 0xbfe670..0xbfe678: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[115] @ 0xbf3e04 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbf3e04..0xbf3e08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[116] @ 0xbfe678 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbfe678..0xbfe680: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[117] @ 0xbfe680 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_117(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbfe680..0xbfe688: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[118] @ 0xac57c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xac57c4..0xac57cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[119] @ 0xbfe688 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_119(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        return;
        // 0xbfe688..0xbfe690: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[120] @ 0xc4ff48 (460 bytes, 115 instructions)
    // strings: ["onIdleAnimationCycle"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 9) {
            x20 = (int64_t)RtWeakPtr_Resolve((this + 168));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onIdleAnimationCycle";
            sub_ae3d18(&local_30, &local_28, &sso_8);
            x20->vfunc_32(&local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_9_3 = sub_c50114(this);
            x0 = (int64_t)(call_9_3);
        }
        return x0;
        // 0xc4ff48..0xc50114: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // vtable[121] @ 0xc502cc (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(x0->ptr_238) + 0x3a))) != 0) {
            auto vcall_1_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
            x0 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                return sub_c3d428(this, 2, 0);
            }
        }
        return x0;
        // 0xc502cc..0xc50320: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[122] @ 0xc50320 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_122(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc50320..0xc50324: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[123] @ 0xc50324 (476 bytes, 119 instructions)
    // strings: ["onWalkAnimationCycle"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(x0->ptr_238) + 0x3a))) == 0) {
            this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) | 1)));
            x20 = (int64_t)RtWeakPtr_Resolve((this + 168));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onWalkAnimationCycle";
            sub_ae3d18(&local_30, &local_28, &sso_8);
            x20->vfunc_33(&local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_9_3 = sub_c50500(this);
            x0 = (int64_t)(call_9_3);
        }
        return x0;
        // 0xc50324..0xc50500: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // vtable[124] @ 0xc506b4 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        auto vcall_0_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x0 = (int64_t)(vcall_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(this);
            x1 = 2;
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(this->ptr_238) + 0x3a))) == 0) {
                return x0;
            }
            x0 = (int64_t)(this);
            x1 = 0;
        }
        return sub_c3d428(x0, x1, 0);
        // 0xc506b4..0xc50710: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[125] @ 0xc50714 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_125(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) & 0xfffffffe)));
        return;
        // 0xc50714..0xc50724: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[126] @ 0xc50724 (264 bytes, 66 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_126(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 168), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_c50794;
            }
        }
        x20 = 0;
        loc_c50794:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x20->vfunc_35();
        x0 = (int64_t)(vcall_4_2);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_1a8 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0xc50724..0xc5082c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[127] @ 0xc5082c (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(this->ptr_18);
        this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        auto vcall_0_2 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)(vcall_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_c508f8(this, x8);
            x0 = (int64_t)(call_1_1);
        } else {
            x8 = (int64_t)(this->ptr_280);
            if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                auto vcall_3_1 = ((RtObject*)((this + 560)))->vfunc_3();
                *(uint8_t*)(this->ptr_280) = 0;
                x0 = (int64_t)(vcall_3_1);
                x8 = (int64_t)(this->ptr_280);
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) {
                auto call_5_1 = sub_c3d428(this, 1, 0);
                x0 = (int64_t)(call_5_1);
            }
        }
        return x0;
        // 0xc5082c..0xc508f8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[128] @ 0xc51700 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_128(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc51700..0xc51704: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[129] @ 0xc51704 (556 bytes, 139 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_129(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35740);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x24) {
            x22 = (int64_t)((this + 888));
            do {
                x21->vfunc_5(this, x22);
                x21 = (int64_t)((x21 + 48));
            } while (x24 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) | 1)));
        x20 = (int64_t)(call_6_1);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 168));
        auto call_10_2 = sub_8de20c(x20, 2);
        x0 = (int64_t)(call_10_2);
        if (((x0) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_14d90e4(&local_10, 0);
            local_18 = 0;
            local_28 = 0;
            x19->vfunc_33(&local_10);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xc51704..0xc51930: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // vtable[130] @ 0xc51930 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_130(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_77() /* Zombie::vfunc_77 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            return sub_c48338(this, (this + 888));
        }
        return x0;
        // 0xc51930..0xc51970: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[131] @ 0xc51970 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_131(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) & 0xfffffffe)));
        return;
        // 0xc51970..0xc51980: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[132] @ 0xc51980 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_132(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 168), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_c519f0;
            }
        }
        x19 = 0;
        loc_c519f0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_8de3e0(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xc51980..0xc51a40: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[133] @ 0xc51be4 (300 bytes, 75 instructions)
    // floats: [10000,10000.5]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_133(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        double d0 = 0.0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 168), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(this->i32_170);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_c51c58;
            }
        }
        x20 = 0;
        loc_c51c58:
        RtWeakPtr_Reset_0x14d9154(sp);
        if ((((int32_t)x22) & (1ULL << 8)) == 0) {
            auto call_5_1 = sub_8de454(x20);
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) == 0) goto loc_c51cd0;
            auto vcall_6_1 = this->vfunc_197() /* Zombie::vfunc_197 */;
            x0 = (int64_t)(vcall_6_1);
            goto loc_c51cd0;
        }
        auto call_7_1 = sub_9dcbe8(x20, this->i32_16c);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(this->f64_160, 10000.0 /* rodata 0x1be1258: f32x2={0.0f, 6.1103516f} */); // 0xc51ca0
            d0 = (double)(this->f64_160);
            if (d0 < 10000.0 /* rodata 0x1be1258: f32x2={0.0f, 6.1103516f} */) {
                this->ptr_160 = 0x40c3880000000000;
            } else {
                nzcv = arm64_fcmp_nzcv(d0, 10000.5 /* rodata 0x1be1260: f32x2={0.0f, 6.110382f} */); // 0xc51cc0
                if (d0 >= 10000.5 /* rodata 0x1be1260: f32x2={0.0f, 6.110382f} */) {
                    auto call_11_1 = sub_8aeb28(this);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        loc_c51cd0:
        return x0;
        // 0xc51be4..0xc51d10: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[134] @ 0xc51d10 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_134(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc51d10..0xc51d14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[135] @ 0xc51d14 (640 bytes, 160 instructions)
    // strings: ["Play_LightningReed_Electrocute_PF"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_135(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) & 0xfffffffe)));
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_9e08ec(props_0_1, 1);
        this->vfunc_172() /* Zombie::vfunc_172 */;
        *(double*)((char*)(this->ptr_250) + 0x10) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(this->ptr_280) = 1;
        *(uint8_t*)((char*)(this->ptr_238) + 0x1) = 0;
        sub_c4bc48(this, 1);
        x21 = (int64_t)(call_0_7);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x210));
        if (((x8) & 1) == 0) {
            x21 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x218));
        }
        if (x21 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_10b0608(this, (x20 + 528), 0.0f);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_12_3);
            goto loc_c51efc;
        }
        auto call_13_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_13_1);
        *(uint8_t*)((char*)(call_13_1) + 0x20) = 70;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_13_1) = *(__int128*)("Play_LightningReed_Electrocute_PF");
        *(__int128*)((char*)(call_13_1) + 0x10) = *(__int128*)((char*)("Play_LightningReed_Electrocute_PF") + 0x10);
        *(uint8_t*)((char*)(call_13_1) + 0x21) = 0;
        auto call_13_2 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_13_2);
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        loc_c51efc:
        return x0;
        // 0xc51d14..0xc51f94: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // vtable[136] @ 0xc52440 (264 bytes, 66 instructions)
    // strings: ["electrocute"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_136(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        std::string sso_0 = "electrocute";
        auto vcall_0_1 = ((RtObject*)((this + 0x30)))->vfunc_12(sp);
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(vcall_0_1)));
        if (((int32_t)x20) == -1) {
            auto vcall_3_1 = this->vfunc_192() /* Zombie::vfunc_192 */;
            x0 = (int64_t)(vcall_3_1);
            if (((x0) & 1) != 0) {
                if (((int32_t)(this->i32_b0)) == 6) goto loc_c52504;
                x1 = 6;
                goto loc_c524f8;
            }
            ZombieAnimRig* props_6_1 = Zombie_GetAnimRig_0x6de754(this);
            sub_9e08ec(props_6_1, 0);
            x1 = 4;
            loc_c524f8:
            auto call_7_1 = sub_c3d428(this, x1, 0);
            x0 = (int64_t)(call_7_1);
        }
        loc_c52504:
        return x0;
        // 0xc52440..0xc52548: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[137] @ 0xc52548 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_137(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc52548..0xc5254c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[138] @ 0xc5254c (512 bytes, 128 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_138(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_9e08ec(props_0_1, 1);
        x21 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x1f8));
        if (((x8) & 1) == 0) {
            x21 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x200));
        }
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_10b0608(this, (x20 + 504), 0.0f);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        this->vfunc_173() /* Zombie::vfunc_173 */;
        *(double*)((char*)(this->ptr_250) + 0x10) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(this->ptr_280) = 1;
        *(uint8_t*)((char*)(this->ptr_238) + 0x1) = 0;
        auto call_13_2 = sub_c4bc48(this, 1);
        x0 = (int64_t)(call_13_2);
        return x0;
        // 0xc5254c..0xc5274c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // vtable[139] @ 0xc52978 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_139(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 6;
        auto vcall_0_1 = ((RtObject*)((this + 0x30)))->vfunc_12(sp);
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(vcall_0_1)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)x20) == -1) {
            auto call_3_1 = sub_8aeb28(this);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xc52978..0xc52a30: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[140] @ 0xc52a30 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_140(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc52a30..0xc52a34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[141] @ 0xc52a34 (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_141(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 168), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_c52aa4;
            }
        }
        x20 = 0;
        loc_c52aa4:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_9e08d0(x20, 1);
        this->vfunc_176() /* Zombie::vfunc_176 */;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_1ac = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        auto vcall_6_1 = this->vfunc_82() /* Zombie::vfunc_82 */;
        x0 = (int64_t)(vcall_6_1);
        if (((x0) & 1) != 0) {
            auto call_7_1 = sub_c47e24(this, 0x2000);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xc52a34..0xc52b68: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[142] @ 0xc52b6c (140 bytes, 35 instructions)
    // floats: [0.33]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_142(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_1ac + 0.33f)); // 0xc52bcc
        if (((TimeMgr*)(x20))->m_curTime < (this->f32_1ac + 0.33f)) {
            return x0;
        }
        return sub_8aeb28(this);
        // 0xc52b6c..0xc52bf8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[143] @ 0xc52bf8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_143(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc52bf8..0xc52bfc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[144] @ 0xc5303c (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_144(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 168), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_c530b0;
            }
        }
        x20 = 0;
        loc_c530b0:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_9e08d0(x20, 1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_1d4 = 0;
        this->i32_1b0 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int64_t*)((this + 436)) = this->ptr_18;
        this->i32_1bc = ((int32_t)(this->i32_20));
        auto vcall_6_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc3576c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_6_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_6_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_6_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_7_1 = x21->vfunc_5(this);
                x0 = (int64_t)(vcall_7_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_10_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0xc5303c..0xc531d0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[145] @ 0xc531d0 (1224 bytes, 306 instructions)
    // floats: [0.001,0,1,0,1,0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_145(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_c = 0;
        Zombie_GetAnimRig_0xc41290(this, 0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->f32_1b0);
        s9 = (float)((this->f32_1b0 + this->f32_1cc));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0xc5325c
        s0 = (float)((s9 - s8));
        s10 = (float)(0.001f);
        if (fabsf(s0) < s10) {
            loc_c53264: // loop header
            s1 = (float)(this->f32_1d0);
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0xc53278
            s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
            s1 = (float)(0.0f);
            if (s0 > s1) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xc53288
                if (s0 >= 1.0f) goto loc_c53264;
                auto call_6_1 = sub_7ca638(1);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                s1 = (float)(((call_6_1 * this->f32_1d0) + 0.0f));
                s8 = (float)(this->f32_1b0);
                s9 = (float)((this->f32_1b0 + this->f32_1cc));
            }
        }
        this->f32_1d4 = s1;
        x23 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x68));
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(104);
            memset@plt(call_8_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
            *(int64_t*)(call_8_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_8_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), s10); // 0xc532fc
        s0 = (float)((s9 - s8));
        if (fabsf(s0) < s10) {
            s0 = (float)(this->f32_1c8);
            s9 = (float)(this->f32_1c0);
            s10 = (float)(this->f32_1c4);
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0xc53320
            s8 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
            if (s8 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc5332c
                s11 = (float)(1.0f);
                if (s8 >= s11) goto loc_c53380;
                auto call_13_1 = sub_7ca638(1, d8);
                nzcv = arm64_fcmp_nzcv(s8, s11); // 0xc53354
                s9 = (float)((this->f32_1b4 + (call_13_1 * (this->f32_1c0 - this->f32_1b4))));
                if (s8 < s11) goto loc_c5338c;
                loc_c5335c: // loop header
                nzcv = arm64_fcmp_nzcv(s8, s11); // 0xc53360
                s10 = (float)(this->f32_1c4);
                if (s8 < s11) goto loc_c533b4;
                loc_c53368: // loop header
                s0 = (float)(this->f32_1c8);
                goto loc_c533d4;
            }
            s0 = (float)(this->f32_1bc);
            s9 = (float)(this->f32_1b4);
            s10 = (float)(this->f32_1b8);
        }
        loc_c533d4:
        *(float*)(&local_8) = s9;
        *(float*)(&local_c) = s10;
        *(float*)(&local_10) = s0;
        ((auto(*)(...))(x23))(this, &local_8);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x20 == 0) {
            auto call_21_1 = operator_new@plt(104);
            memset@plt(call_21_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
            *(int64_t*)(call_21_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_21_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), (this->f32_1b0 + this->f32_1cc)); // 0xc5342c
        if (*(float*)((char*)(x20) + 0x24) <= (this->f32_1b0 + this->f32_1cc)) {
            auto call_23_1 = sub_62867c(this);
            x0 = (int64_t)(call_23_1);
            if (((x0) & 1) != 0) goto loc_c53470;
        }
        x8 = (int64_t)(this->i32_b0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 16760) != 0) {
                loc_c53460: // loop header
                sub_c40910(this);
                auto call_26_2 = sub_8aeb28(this);
                x0 = (int64_t)(call_26_2);
                loc_c53470: // loop header
                return x0;
            }
        }
        if (((int32_t)((((int32_t)x8) | 1))) == 11) {
            nzcv = arm64_fcmp_nzcv(fmaxf(this->f32_178, 0.0f), 0.0f); // 0xc534b8
            if (fmaxf(this->f32_178, 0.0f) <= 0.0f) goto loc_c53460;
        }
        local_8 = 0;
        local_10 = 0;
        memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
        auto vcall_31_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc3573c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_31_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_31_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(this, &local_8);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) | 0x200000)));
        sub_c40910(this);
        sub_8aeb28(this);
        if (this != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_68);
                goto loc_c535b8;
            }
            x0 = (int64_t)(this);
            loc_c535b8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 == 0) goto loc_c53470;
        auto call_50_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_50_1);
        goto loc_c53470;
        loc_c53380:
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0xc53384
        s9 = (float)(this->f32_1c0);
        if (s8 >= s11) goto loc_c5335c;
        loc_c5338c:
        auto call_18_1 = sub_7ca638(1, d8);
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0xc533ac
        s10 = (float)((this->f32_1b8 + (call_18_1 * (this->f32_1c4 - this->f32_1b8))));
        if (s8 >= s11) goto loc_c53368;
        loc_c533b4:
        auto call_19_1 = sub_7ca638(1, d8);
        s0 = (float)((this->f32_1bc + (call_19_1 * (this->f32_1c8 - this->f32_1bc))));
        goto loc_c533d4;
        // 0xc531d0..0xc53698: 306 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 68 basic blocks (1 unwind)
    }

    // vtable[146] @ 0xc53698 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_146(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc53698..0xc5369c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[147] @ 0xc56158 (264 bytes, 66 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_147(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 168), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_c561c8;
            }
        }
        x20 = 0;
        loc_c561c8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x20->vfunc_35();
        x0 = (int64_t)(vcall_4_2);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_1a8 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0xc56158..0xc56260: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[148] @ 0xc56260 (480 bytes, 120 instructions)
    // strings: ["plantfoodoverlay","Play_Chomp_Soft"]
    // floats: [0,1]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_148(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 32;
        *(__int128*)(&local_0) = *(__int128*)("plantfoodoverlay");
        std::string sso_10 = "plantfoodoverlay";
        auto vcall_0_1 = ((RtObject*)((this + 0x30)))->vfunc_12(&sso_10);
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)((this + 0x30));
        x21 = (int64_t)(((int32_t)(vcall_0_1)));
        if (((int32_t)x21) != -1) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 32;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            sub_6622f0(x20, &local_10);
            sub_661b1c();
            auto call_3_3 = sub_ac4e80();
            x0 = (int64_t)(call_3_3);
            if (((local_10) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_4_1);
            }
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_1a8); // 0xc56360
        if (((TimeMgr*)(x20))->m_curTime > this->f32_1a8) {
            sso_10 = "Play_Chomp_Soft";
            auto call_8_1 = sub_10b0608(this, &sso_10, 0.0f);
            x0 = (int64_t)(call_8_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if (x20 == 0) {
                auto call_11_1 = operator_new@plt(104);
                auto call_11_2 = memset@plt(call_11_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_11_1;
                *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_11_2);
                x20 = (int64_t)(call_11_1);
            }
            this->f32_1a8 = (((TimeMgr*)(x20))->m_curTime + 1.0f);
        }
        return x0;
        // 0xc56260..0xc56440: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[149] @ 0xc56440 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_149(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc56440..0xc56444: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[150] @ 0xc5369c (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_150(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = this->vfunc_82() /* Zombie::vfunc_82 */;
        if (((vcall_0_1) & 1) != 0) {
            sub_c47e24(this, 0x10000000000);
        }
        x19 = (int64_t)RtWeakPtr_Resolve((this + 168));
        auto call_6_2 = sub_8de3e0(x19);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xc5369c..0xc53778: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[151] @ 0xc53778 (720 bytes, 180 instructions)
    // floats: [0.001,0,1,0,1,0,1]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_151(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(x21) + 0x230)), 0.001f); // 0xc53828
        s0 = (float)(*(float*)((char*)(x21) + 0x230));
        if (fabsf(s0) < 0.001f) {
            loc_c53830: // loop header
            s9 = (float)(0.0f);
        } else {
            nzcv = arm64_fcmp_nzcv((((float)(this->f64_160)) / s0), 0.0f); // 0xc5384c
            s0 = (float)((((float)(this->f64_160)) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xc53858
                s9 = (float)(1.0f);
                if (s0 >= s9) goto loc_c53830;
                auto call_8_1 = sub_7ca638(1);
                RtWeakPtr_Reset_0x14d9154(&local_8, call_8_1, 0.0f);
                nzcv = arm64_fcmp_nzcv((call_8_1 + 0.0f), 0.0f); // 0xc53878
                s8 = (float)((call_8_1 + 0.0f));
                if (s8 <= 0.0f) goto loc_c538b0;
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc53884
                s9 = (float)(0.0f);
                s10 = (float)(1.0f);
                if (s8 >= s10) goto loc_c538b0;
                auto call_10_1 = sub_7ca638(3, d8);
                s9 = (float)((s10 - call_10_1));
                goto loc_c538b0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            s9 = (float)(1.0f);
        }
        loc_c538b0:
        this->f32_1d8 = s9;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
        d8 = (double)(this->f64_160);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        auto call_16_2 = RtWeakPtr_Reset_0x14d9154(sp, *(float*)((char*)(x20) + 0x230));
        nzcv = arm64_fcmp_nzcv(d8, ((double)(*(float*)((char*)(x20) + 0x230)))); // 0xc53934
        x0 = (int64_t)(call_16_2);
        if (d8 >= ((double)(*(float*)((char*)(x20) + 0x230)))) {
            sub_c53a48(this);
            auto vcall_17_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35754);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_17_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_17_2) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(this);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            auto call_22_1 = sub_8aeb28(this);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        // 0xc53778..0xc53a48: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // vtable[152] @ 0xc53c80 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_152(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc53c80..0xc53c84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[153] @ 0xc53c84 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_153(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vfunc_183(1) /* Zombie::vfunc_183 */;
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) | 528448)));
        auto vcall_0_2 = this->vfunc_178() /* Zombie::vfunc_178 */;
        x0 = (int64_t)(vcall_0_2);
        x20 = 1;
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_238) + 0x28))) != 0) {
            *(double*)((char*)(this->ptr_250) + 0x280) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(this->ptr_280) = ((int32_t)x20);
            *(uint8_t*)((char*)(this->ptr_238) + 0x28) = 0;
            auto call_1_1 = sub_c4bc48(this, 40);
            x0 = (int64_t)(call_1_1);
        }
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) | 263168)));
        return x0;
        // 0xc53c84..0xc53d24: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[154] @ 0xc53d24 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_154(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc53d24..0xc53d28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[155] @ 0xc53d28 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_155(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc53d28..0xc53d2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[156] @ 0xc5471c (524 bytes, 131 instructions)
    // strings: ["Play_Gravestone_rumble"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_156(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_14d90e4(&local_30, 0);
        local_38 = 0;
        local_48 = 0;
        props_0_1->vfunc_32(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        local_20 = (int64_t)(this->ptr_18);
        this->vfunc_13(&local_20) /* BoardEntity::vfunc_13 */;
        local_8 = (int64_t)(this->ptr_18);
        auto call_2_3 = sub_10b0428(this, &local_8);
        x20 = (int64_t)((this + 496));
        if (((call_2_3) & 1) != 0) {
            auto vcall_3_1 = this->vfunc_107() /* Zombie::vfunc_107 */;
            x2 = (int64_t)(((int32_t)(vcall_3_1)));
        } else {
            x2 = 3;
        }
        sub_13eef00(x20, this, x2, 1);
        std::string sso_8 = "Play_Gravestone_rumble";
        sub_10b0608(this, &sso_8, 0.0f);
        auto vcall_7_1 = this->vfunc_178() /* Zombie::vfunc_178 */;
        x0 = (int64_t)(vcall_7_1);
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_238) + 0x28))) != 0) {
            *(double*)((char*)(this->ptr_250) + 0x280) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(this->ptr_280) = 1;
            *(uint8_t*)((char*)(this->ptr_238) + 0x28) = 0;
            auto call_8_1 = sub_c4bc48(this, 40);
            x0 = (int64_t)(call_8_1);
        }
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) | 0x400)));
        this->i32_28 = ((int32_t)((((int32_t)(this->i32_28)) | 2)));
        return x0;
        // 0xc5471c..0xc54928: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[157] @ 0xc54928 (264 bytes, 66 instructions)
    // floats: [1,120,-120,-120]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_157(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(this->ptr_18);
        local_10 = (int64_t)(((int32_t)(this->i32_20)));
        auto call_0_1 = sub_10b03c4(this, &local_8, ((float)(this->f64_160)));
        nzcv = arm64_fcmp_nzcv(fminf(((float)(this->f64_160)), 1.0f), 0.0f); // 0xc54980
        s8 = (float)(fminf(((float)(this->f64_160)), 1.0f));
        d9 = (double)(call_0_1);
        s10 = (float)(1.0f);
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, s10); // 0xc5498c
            if (s8 >= s10) goto loc_c549c0;
            auto call_2_1 = sub_7ca638(3, d8);
            s9 = (float)((((s9 + 120.0f) * call_2_1) + -120.0f));
            goto loc_c549c0;
        }
        s9 = (float)(-120.0f);
        loc_c549c0:
        *(float*)(&local_10) = s9;
        auto vcall_4_1 = this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        nzcv = arm64_fcmp_nzcv(s8, s10); // 0xc549d8
        x0 = (int64_t)(vcall_4_1);
        if (s8 >= s10) {
            x8 = (int64_t)(this->vtable);
            if ((((int32_t)(this->u8_171)) & (1ULL << 3)) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x1e8));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x1f0));
            }
            auto vcall_8_1 = ((auto(*)(...))(x8))(this);
            x0 = (int64_t)(vcall_8_1);
        }
        return x0;
        // 0xc54928..0xc54a30: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[158] @ 0xc54a30 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_158(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_13ef074((this + 496), this);
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) & 0xfffffbff)));
        this->i32_28 = ((int32_t)((((int32_t)(this->i32_28)) & 0xfffffffd)));
        return call_0_1;
        // 0xc54a30..0xc54a70: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[159] @ 0xc53d2c (2296 bytes, 574 instructions)
    // strings: ["POPANIM_EFFECTS_SNOWSTORM_TOP","POPANIM_EFFECTS_SANDSTORM_TOP","POPANIM_EFFECTS_SNOWSTORM_REAR","POPANIM_EFFECTS_SANDSTORM_REAR","Play_Gravestone_rumble"]
    // floats: [1,-206158430208,-206158430208,0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_159(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_11 = 0, local_15 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 168), /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_2_1);
                goto loc_c53da4;
            }
        }
        x20 = 0;
        loc_c53da4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_14d90e4(&local_60, 0);
        local_68 = 0;
        local_78 = 0;
        x20->vfunc_32(&local_60);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_60);
        local_48 = (int64_t)(this->ptr_18);
        this->vfunc_13(&local_48) /* BoardEntity::vfunc_13 */;
        this->i32_28 = ((int32_t)((((int32_t)(this->i32_28)) | 3)));
        this->vfunc_178() /* Zombie::vfunc_178 */;
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_238) + 0x28))) != 0) {
            *(double*)((char*)(this->ptr_250) + 0x280) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(this->ptr_280) = 1;
            *(uint8_t*)((char*)(this->ptr_238) + 0x28) = 0;
            sub_c4bc48(this, 40);
        }
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) | 0x400)));
        local_30 = 0;
        local_38 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 10;
        local_11 = 0x72746e69;
        local_15 = 111;
        sub_1230928(&local_30, &local_10, 0);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 8;
        local_11 = 0x706f6f6c;
        local_15 = 0;
        sub_1230b0c(&local_30, &local_10, 0, 1.0f);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 10;
        local_11 = 0x7274756f;
        local_15 = 111;
        sub_1230928(&local_30, &local_10, 0);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x23 = 0x2593760;
        if (((int32_t)(this->i32_210)) == 1) {
            auto call_15_1 = sub_1230edc();
            auto call_15_2 = sub_aa1efc(x20, call_15_1);
            local_18 = 0;
            sub_ac4898(call_15_2, this, &local_10, 1);
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            auto call_15_4 = operator_new@plt(32);
            local_20 = (int64_t)(call_15_4);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_15_4) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_SNOWSTORM_TOP") + 0xd);
            *(__int128*)(call_15_4) = *(__int128*)("POPANIM_EFFECTS_SNOWSTORM_TOP");
            *(uint8_t*)((char*)(call_15_4) + 0x1d) = 0;
            sub_105cef0(&local_10, /* sret_x8= */ &local_8);
            auto call_15_6 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_6, &local_8, /* sret_x8= */ &local_58);
            auto call_15_8 = RtWeakPtr_IsNull_0x14d926c(&local_58);
            x20 = (int64_t)(call_15_2);
            x21 = (int64_t)(call_15_6);
            if (((call_15_8) & 1) != 0) goto loc_c54118;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_58);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c54118;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_58);
            x21 = (int64_t)(call_17_1);
            goto loc_c5411c;
        }
        auto call_18_1 = sub_1230edc();
        auto call_18_2 = sub_aa1efc(x20, call_18_1);
        local_18 = 0;
        sub_ac4898(call_18_2, this, &local_10, 1);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_18_4 = operator_new@plt(32);
        local_20 = (int64_t)(call_18_4);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_18_4) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_SANDSTORM_TOP") + 0xd);
        *(__int128*)(call_18_4) = *(__int128*)("POPANIM_EFFECTS_SANDSTORM_TOP");
        *(uint8_t*)((char*)(call_18_4) + 0x1d) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_18_6);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_12325f8(x20, 1);
        sub_1232950(x20, &local_30);
        auto call_30_3 = sub_1230edc();
        auto call_30_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), call_30_3);
        local_18 = 0;
        sub_ac4898(call_30_4, this, &local_10, -1);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_30_6 = operator_new@plt(32);
        local_20 = (int64_t)(call_30_6);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_30_6) + 0xe) = *(__int128*)((char*)("POPANIM_EFFECTS_SANDSTORM_REAR") + 0xe);
        *(__int128*)(call_30_6) = *(__int128*)("POPANIM_EFFECTS_SANDSTORM_REAR");
        *(uint8_t*)((char*)(call_30_6) + 0x1e) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_30_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_12325f8(x20, 1);
        sub_1232950(x20, &local_30);
        loc_c543e4:
        std::string sso_10 = "Play_Gravestone_rumble";
        auto call_41_1 = sub_10b0608(this, &sso_10, 0.0f);
        x0 = (int64_t)(call_41_1);
        if (this != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_30);
                goto loc_c54468;
            }
            x0 = (int64_t)(this);
            loc_c54468:
            auto call_51_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_51_1);
        }
        return x0;
        loc_c54118:
        x21 = 0;
        loc_c5411c:
        RtWeakPtr_Reset_0x14d9154(&local_58);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_12325f8(x20, 1);
        sub_1232950(x20, &local_30);
        auto call_24_3 = sub_1230edc();
        auto call_24_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), call_24_3);
        local_18 = 0;
        sub_ac4898(call_24_4, this, &local_10, -1);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_24_6 = operator_new@plt(32);
        local_20 = (int64_t)(call_24_6);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_24_6) + 0xe) = *(__int128*)((char*)("POPANIM_EFFECTS_SNOWSTORM_REAR") + 0xe);
        *(__int128*)(call_24_6) = *(__int128*)("POPANIM_EFFECTS_SNOWSTORM_REAR");
        *(uint8_t*)((char*)(call_24_6) + 0x1e) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_24_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_12325f8(x20, 1);
        sub_1232950(x20, &local_30);
        goto loc_c543e4;
        // 0xc53d2c..0xc54624: 574 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 106 basic blocks (25 unwind)
    }

    // vtable[160] @ 0xc54624 (220 bytes, 55 instructions)
    // floats: [1,0,120,-120,-120]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_160(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(fminf(((float)(this->f64_160)), 1.0f), 0.0f); // 0xc54660
        s8 = (float)(fminf(((float)(this->f64_160)), 1.0f));
        s9 = (float)(1.0f);
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, s9); // 0xc54668
            s0 = (float)(0.0f);
            if (s8 >= s9) goto loc_c5469c;
            auto call_2_1 = sub_7ca638(3, d8);
            s0 = (float)(((call_2_1 * 120.0f) + -120.0f));
            goto loc_c5469c;
        }
        s0 = (float)(-120.0f);
        loc_c5469c:
        *(float*)(&local_10) = s0;
        local_8 = (int64_t)(this->ptr_18);
        auto vcall_4_1 = this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0xc546bc
        x0 = (int64_t)(vcall_4_1);
        if (s8 >= s9) {
            auto vcall_5_1 = this->vfunc_62() /* Zombie::vfunc_62 */;
            x0 = (int64_t)(vcall_5_1);
        }
        return x0;
        // 0xc54624..0xc54700: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[161] @ 0xc54700 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_161(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) & 0xfffffbff)));
        this->i32_28 = ((int32_t)((((int32_t)(this->i32_28)) & 0xfffffffc)));
        return;
        // 0xc54700..0xc5471c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[162] @ 0xc54a70 (2376 bytes, 594 instructions)
    // strings: ["snowstorm_top","POPANIM_EFFECTS_SNOWSTORM_TOP","sandstorm_top","POPANIM_EFFECTS_SANDSTORM_TOP","snowstorm_bottom","POPANIM_EFFECTS_SNOWSTORM_REAR","sandstorm_bottom","POPANIM_EFFECTS_SANDSTORM_REAR","Play_Gravestone_rumble"]
    // floats: [7,0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_162(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_11 = 0, local_15 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 168), /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_2_1);
                goto loc_c54ae4;
            }
        }
        x20 = 0;
        loc_c54ae4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_14d90e4(&local_60, 0);
        local_68 = 0;
        local_78 = 0;
        x20->vfunc_32(&local_60);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_60);
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) | 0x200)));
        local_48 = (int64_t)(this->ptr_18);
        this->vfunc_13(&local_48) /* BoardEntity::vfunc_13 */;
        local_30 = 0;
        local_38 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 10;
        local_11 = 0x72746e69;
        local_15 = 111;
        sub_1230928(&local_30, &local_10, 0);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 8;
        local_11 = 0x706f6f6c;
        local_15 = 0;
        sub_1230b0c(&local_30, &local_10, 0, 7.0f);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 10;
        local_11 = 0x7274756f;
        local_15 = 111;
        sub_1230928(&local_30, &local_10, 0);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20 = (int64_t)((this + 48));
        if (((int32_t)(this->i32_210)) == 1) {
            std::string sso_10 = "snowstorm_top";
            auto call_13_1 = sub_6622f0(x20, &sso_10);
            x21 = (int64_t)(call_13_1);
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            auto call_15_1 = operator_new@plt(32);
            local_20 = (int64_t)(call_15_1);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_15_1) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_SNOWSTORM_TOP") + 0xd);
            *(__int128*)(call_15_1) = *(__int128*)("POPANIM_EFFECTS_SNOWSTORM_TOP");
            *(uint8_t*)((char*)(call_15_1) + 0x1d) = 0;
            sub_105cef0(&local_10, /* sret_x8= */ &local_8);
            auto call_15_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_3, &local_8, /* sret_x8= */ &local_58);
            auto call_15_5 = RtWeakPtr_IsNull_0x14d926c(&local_58);
            x22 = (int64_t)(call_15_3);
            if (((call_15_5) & 1) != 0) goto loc_c54e1c;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_58);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c54e1c;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_58);
            x22 = (int64_t)(call_17_1);
            goto loc_c54e20;
        }
        sso_10 = "sandstorm_top";
        auto call_18_1 = sub_6622f0(x20, &sso_10);
        x21 = (int64_t)(call_18_1);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_20_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_20_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_20_1) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_SANDSTORM_TOP") + 0xd);
        *(__int128*)(call_20_1) = *(__int128*)("POPANIM_EFFECTS_SANDSTORM_TOP");
        *(uint8_t*)((char*)(call_20_1) + 0x1d) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_6614f0(x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_661e1c(x21, &local_30);
        local_10 = 0;
        local_18 = 0x42480000;
        x21->vfunc_3(this, &local_10, 1);
        sso_10 = "sandstorm_bottom";
        auto call_34_3 = sub_6622f0(x20, &sso_10);
        x20 = (int64_t)(call_34_3);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_36_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_36_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_36_1) + 0xe) = *(__int128*)((char*)("POPANIM_EFFECTS_SANDSTORM_REAR") + 0xe);
        *(__int128*)(call_36_1) = *(__int128*)("POPANIM_EFFECTS_SANDSTORM_REAR");
        *(uint8_t*)((char*)(call_36_1) + 0x1e) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_6614f0(x20, x21);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_661e1c(x20, &local_30);
        local_10 = 0;
        local_18 = 0x42480000;
        x20->vfunc_3(this, &local_10, 1);
        loc_c55160:
        sso_10 = "Play_Gravestone_rumble";
        sub_10b0608(this, &sso_10, 0.0f);
        auto call_49_1 = sub_9c26b0();
        auto call_49_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_49_1);
        auto call_49_3 = sub_9c2e40(call_49_2, this, this->i32_210);
        x0 = (int64_t)(call_49_3);
        if (this != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_30);
                goto loc_c55210;
            }
            x0 = (int64_t)(this);
            loc_c55210:
            auto call_57_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_57_1);
        }
        return x0;
        loc_c54e1c:
        x22 = 0;
        loc_c54e20:
        RtWeakPtr_Reset_0x14d9154(&local_58);
        sub_6614f0(x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_661e1c(x21, &local_30);
        local_10 = 0;
        local_18 = 0x42480000;
        x21->vfunc_3(this, &local_10, 1);
        sso_10 = "snowstorm_bottom";
        auto call_26_3 = sub_6622f0(x20, &sso_10);
        x20 = (int64_t)(call_26_3);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_28_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_28_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_28_1) + 0xe) = *(__int128*)((char*)("POPANIM_EFFECTS_SNOWSTORM_REAR") + 0xe);
        *(__int128*)(call_28_1) = *(__int128*)("POPANIM_EFFECTS_SNOWSTORM_REAR");
        *(uint8_t*)((char*)(call_28_1) + 0x1e) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_6614f0(x20, x21);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_661e1c(x20, &local_30);
        local_10 = 0;
        local_18 = 0x42480000;
        x20->vfunc_3(this, &local_10, 1);
        goto loc_c55160;
        // 0xc54a70..0xc553b8: 594 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 115 basic blocks (32 unwind)
    }

    // vtable[163] @ 0xc553b8 (264 bytes, 66 instructions)
    // floats: [7,5.64367472e-315,1,1]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_163(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0;
        nzcv = arm64_fcmp_nzcv((((float)(this->f64_160)) / 7.0f), 0.0f); // 0xc553f8
        d0 = (double)(this->f64_208);
        s8 = (float)((((float)(this->f64_160)) / 7.0f));
        d9 = (double)(simd_pack_f32x2((this->f32_208 + 600.0f), (this->f32_20c + 0.0f)));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc55408
            if (s8 >= 1.0f) goto loc_c55434;
            auto call_2_1 = sub_7ca638(4, d8);
            double fv2_2 = simd_pack_f32x2(((this->f32_208 - s9) * call_2_1), ((this->f32_20c - simd_lane_f32(d9, 1)) * call_2_1));
            float vl2_3_y = (simd_lane_f32(d9, 1) + ((this->f32_20c - simd_lane_f32(d9, 1)) * call_2_1));
            d0 = (double)(simd_pack_f32x2((s9 + ((this->f32_208 - s9) * call_2_1)), vl2_3_y));
            goto loc_c55434;
        }
        d0 = (double)(d9);
        loc_c55434:
        *(double*)(&local_8) = d0;
        this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        auto vcall_4_2 = this->vfunc_82() /* Zombie::vfunc_82 */;
        x0 = (int64_t)(vcall_4_2);
        if (((x0) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(this->f32_178, 0.0f); // 0xc55468
            if (this->f32_178 <= 0.0f) {
                auto call_6_1 = sub_c47e24(this, 1);
                x0 = (int64_t)(call_6_1);
            }
        }
        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xc55480
        if (s8 >= 1.0f) {
            auto vcall_8_1 = this->vfunc_73() /* Zombie::vfunc_73 */;
            x0 = (int64_t)(vcall_8_1);
        }
        return x0;
        // 0xc553b8..0xc554c0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[164] @ 0xc55680 (2348 bytes, 587 instructions)
    // strings: ["sandstorm_top","intro","sandstorm_bottom","intro","snowstorm_top","intro","snowstorm_bottom","intro"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_164(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_3e = 0, local_40 = 0, local_41 = 0;
        auto call_0_1 = sub_9c26b0(this);
        auto call_0_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        sub_9c3098(call_0_2, this, this->i32_210);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 26;
        local_3e = 0;
        auto vcall_0_4 = ((RtObject*)((this + 0x30)))->vfunc_12(&local_30);
        x20 = (int64_t)((this + 0x30));
        x21 = (int64_t)(((int32_t)(vcall_0_4)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((int32_t)x21) != -1) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 26;
            local_3e = 0;
            auto call_3_1 = sub_6622f0(this, &local_30);
            x21 = (int64_t)(call_3_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_661b1c(x21);
            auto call_5_2 = sub_5ec398();
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(call_5_2) + 0x20));
            x9 = (int64_t)((*(int64_t*)((char*)(call_5_2) + 0x20) + 0x48));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x48)))) & 1) == 0) {
                local_40 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x9);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x50));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_c55f3c;
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_30 | 1));
                    if (x22 != 0) goto loc_c557fc;
                    goto loc_c5580c;
                }
                auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_11_1);
                loc_c557fc:
                memcpy@plt(x24, x23, x22);
                loc_c5580c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            x8 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x22 = (int64_t)((((int32_t)(local_30)) & 1));
            if (x8 == 4) goto loc_c55968;
            if (x8 == 5) {
                auto call_16_1 = memcmp@plt(((((int32_t)x22) == 0) ? (&local_30 | 1) : local_40), "intro", 5);
                if (((int32_t)(call_16_1)) == 0) goto loc_c55990;
            }
            loc_c55860: // loop header
            if (((int32_t)x22) != 0) {
                loc_c55864: // loop header
                operator_delete@plt(local_40);
            }
        }
        loc_c5586c: // loop header
        std::string sso_30 = "sandstorm_bottom";
        *(__int128*)(&local_0) = *(__int128*)("sandstorm_bottom");
        auto vcall_19_1 = this->vfunc_12(&sso_30) /* Zombie::vfunc_12 */;
        x21 = (int64_t)(((int32_t)(vcall_19_1)));
        if (((int32_t)x21) != -1) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 32;
            *(__int128*)(&local_31) = *(__int128*)(&local_0);
            local_41 = 0;
            auto call_22_1 = sub_6622f0(this, &local_30);
            x21 = (int64_t)(call_22_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_661b1c(x21);
            auto call_24_2 = sub_5ec398();
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(call_24_2) + 0x20));
            x9 = (int64_t)((*(int64_t*)((char*)(call_24_2) + 0x20) + 0x48));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x48)))) & 1) == 0) {
                local_40 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x9);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x50));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_c55f3c;
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_30 | 1));
                    if (x22 != 0) goto loc_c55a04;
                    goto loc_c55a14;
                }
                auto call_35_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_35_1);
                loc_c55a04:
                memcpy@plt(x24, x23, x22);
                loc_c55a14:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            x8 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x22 = (int64_t)((((int32_t)(local_30)) & 1));
            if (x8 == 4) goto loc_c55b74;
            if (x8 == 5) {
                auto call_40_1 = memcmp@plt(((((int32_t)x22) == 0) ? (&local_30 | 1) : local_40), "intro", 5);
                if (((int32_t)(call_40_1)) == 0) goto loc_c55b9c;
            }
            loc_c55a68: // loop header
            if (((int32_t)x22) != 0) {
                loc_c55a6c: // loop header
                operator_delete@plt(local_40);
            }
        }
        loc_c55a74: // loop header
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 26;
        local_3e = 0;
        auto vcall_43_1 = this->vfunc_12(&local_30) /* Zombie::vfunc_12 */;
        x21 = (int64_t)(((int32_t)(vcall_43_1)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((int32_t)x21) != -1) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 26;
            local_3e = 0;
            auto call_46_1 = sub_6622f0(this, &local_30);
            x21 = (int64_t)(call_46_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_661b1c(x21);
            auto call_48_2 = sub_5ec398();
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(call_48_2) + 0x20));
            x9 = (int64_t)((*(int64_t*)((char*)(call_48_2) + 0x20) + 0x48));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x48)))) & 1) == 0) {
                local_40 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x9);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x50));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_c55f3c;
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_30 | 1));
                    if (x22 != 0) goto loc_c55c10;
                    goto loc_c55c20;
                }
                auto call_59_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_59_1);
                loc_c55c10:
                memcpy@plt(x24, x23, x22);
                loc_c55c20:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            x8 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x22 = (int64_t)((((int32_t)(local_30)) & 1));
            if (x8 == 4) goto loc_c55d7c;
            if (x8 == 5) {
                auto call_64_1 = memcmp@plt(((((int32_t)x22) == 0) ? (&local_30 | 1) : local_40), "intro", 5);
                if (((int32_t)(call_64_1)) == 0) goto loc_c55da4;
            }
            loc_c55c74: // loop header
            if (((int32_t)x22) != 0) {
                loc_c55c78: // loop header
                operator_delete@plt(local_40);
            }
        }
        loc_c55c80: // loop header
        sso_30 = "snowstorm_bottom";
        *(__int128*)(&local_0) = *(__int128*)("snowstorm_bottom");
        auto vcall_67_1 = this->vfunc_12(&sso_30) /* Zombie::vfunc_12 */;
        x0 = (int64_t)(vcall_67_1);
        x21 = (int64_t)(((int32_t)(vcall_67_1)));
        if (((int32_t)x21) != -1) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 32;
            *(__int128*)(&local_31) = *(__int128*)(&local_0);
            local_41 = 0;
            auto call_70_1 = sub_6622f0(this, &local_30);
            x20 = (int64_t)(call_70_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_661b1c(x20);
            auto call_72_2 = sub_5ec398();
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            x0 = (int64_t)(call_72_2);
            x8 = (int64_t)(*(int64_t*)((char*)(call_72_2) + 0x20));
            x9 = (int64_t)((*(int64_t*)((char*)(call_72_2) + 0x20) + 0x48));
            if ((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x20) + 0x48)))) & 1) == 0) {
                local_40 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x9);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x50));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c55f3c;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_30 | 1));
                    if (x21 != 0) goto loc_c55e18;
                    goto loc_c55e28;
                }
                auto call_83_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_83_1);
                loc_c55e18:
                auto call_84_1 = memcpy@plt(x23, x22, x21);
                x0 = (int64_t)(call_84_1);
                loc_c55e28:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            x8 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x21 = (int64_t)((((int32_t)(local_30)) & 1));
            if (x8 == 4) goto loc_c55ec0;
            if (x8 == 5) {
                auto call_88_1 = memcmp@plt(((((int32_t)x21) == 0) ? (&local_30 | 1) : local_40), "intro", 5);
                x0 = (int64_t)(call_88_1);
                if (((int32_t)(x0)) == 0) goto loc_c55ee8;
            }
            loc_c55e7c: // loop header
            if (((int32_t)x21) != 0) {
                loc_c55e80: // loop header
                auto call_90_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_90_1);
            }
        }
        loc_c55e88: // loop header
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) & 0xfffffdff)));
        return x0;
        loc_c55968:
        if (((int32_t)(*(int32_t*)(((((int32_t)x22) == 0) ? (&local_30 | 1) : local_40)))) != 0x706f6f6c) goto loc_c55860;
        loc_c55990:
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 10;
        local_19 = 0x7274756f;
        local_1d = 111;
        sub_661dc8(x21, &local_18, 2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((int32_t)((((int32_t)(local_30)) & 1))) != 0) goto loc_c55864;
        goto loc_c5586c;
        loc_c55b74:
        if (((int32_t)(*(int32_t*)(((((int32_t)x22) == 0) ? (&local_30 | 1) : local_40)))) != 0x706f6f6c) goto loc_c55a68;
        loc_c55b9c:
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 10;
        local_19 = 0x7274756f;
        local_1d = 111;
        sub_661dc8(x21, &local_18, 2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((int32_t)((((int32_t)(local_30)) & 1))) != 0) goto loc_c55a6c;
        goto loc_c55a74;
        loc_c55d7c:
        if (((int32_t)(*(int32_t*)(((((int32_t)x22) == 0) ? (&local_30 | 1) : local_40)))) != 0x706f6f6c) goto loc_c55c74;
        loc_c55da4:
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 10;
        local_19 = 0x7274756f;
        local_1d = 111;
        sub_661dc8(x21, &local_18, 2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((int32_t)((((int32_t)(local_30)) & 1))) != 0) goto loc_c55c78;
        goto loc_c55c80;
        loc_c55ec0:
        if (((int32_t)(*(int32_t*)(((((int32_t)x21) == 0) ? (&local_30 | 1) : local_40)))) != 0x706f6f6c) goto loc_c55e7c;
        loc_c55ee8:
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 10;
        local_19 = 0x7274756f;
        local_1d = 111;
        auto call_94_1 = sub_661dc8(x20, &local_18, 2);
        x0 = (int64_t)(call_94_1);
        if (((local_18) & 1) != 0) {
            auto call_95_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_95_1);
        }
        if (((int32_t)((((int32_t)(local_30)) & 1))) != 0) goto loc_c55e80;
        goto loc_c55e88;
        loc_c55f3c:
        throw_length_error_0x5ac64c(&local_30);
        // 0xc55680..0xc55fac: 587 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 116 basic blocks (9 unwind)
    }

    // vtable[165] @ 0xc55fac (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_165(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        props_0_1->vfunc_38((this + 136), 0, &local_18);
        local_8 = (int64_t)(this->ptr_18);
        auto call_0_3 = sub_10b0428(this, &local_8);
        x20 = (int64_t)((this + 496));
        if (((call_0_3) & 1) != 0) {
            auto vcall_1_1 = this->vfunc_107() /* Zombie::vfunc_107 */;
            x2 = (int64_t)(((int32_t)(vcall_1_1)));
        } else {
            x2 = 3;
        }
        sub_13eef00(x20, this, x2, 1);
        auto vcall_3_2 = this->vfunc_178() /* Zombie::vfunc_178 */;
        x0 = (int64_t)(vcall_3_2);
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_238) + 0x28))) != 0) {
            *(double*)((char*)(this->ptr_250) + 0x280) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(this->ptr_280) = 1;
            *(uint8_t*)((char*)(this->ptr_238) + 0x28) = 0;
            auto call_4_1 = sub_c4bc48(this, 40);
            x0 = (int64_t)(call_4_1);
        }
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) | 0x400)));
        return x0;
        // 0xc55fac..0xc560d4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[166] @ 0xc560d4 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_166(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        Zombie_GetAnimRig_0x6de754(this);
        auto call_0_2 = sub_9dc500();
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            return x0;
        }
        x8 = (int64_t)(this->vtable);
        if ((((int32_t)(this->u8_171)) & (1ULL << 3)) == 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x1e8));
        } else {
            x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x1f0));
        }
        return ((auto(*)(...))(x1))(this);
        // 0xc560d4..0xc56124: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[167] @ 0xc56124 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_167(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_13ef074((this + 496), this);
        this->i32_170 = ((int32_t)((((int32_t)(this->i32_170)) & 0xfffffbff)));
        return call_0_1;
        // 0xc56124..0xc56158: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[168] @ 0xc3d644 (348 bytes, 87 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_168(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->u8_1f8)) == 0) {
            auto vcall_1_1 = this->vfunc_107() /* Zombie::vfunc_107 */;
            local_8 = (int64_t)(this->ptr_18);
            auto call_1_2 = sub_10b0428(this, &local_8);
            x20 = (int64_t)((this + 496));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            if (((call_1_2) & 1) != 0) {
                auto vcall_2_1 = this->vfunc_18() /* Zombie::vfunc_18 */;
                if (((vcall_2_1) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(this->f32_20, 0.0f); // 0xc3d6c0
                    if (this->f32_20 <= 0.0f) {
                        if (((int32_t)x21) != -1) goto loc_c3d6e0;
                    }
                }
            }
            x21 = (int64_t)((((((int32_t)(this->u8_173)) & 4) != 0) ? 4 : (~0)));
            loc_c3d6e0:
            sub_13eef00(x20, this, ((int32_t)x21), 0);
        }
        sub_c3d428(this, 0, 0);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 168));
        auto call_11_2 = sub_9de0d4(x19);
        x0 = (int64_t)(call_11_2);
        return x0;
        // 0xc3d644..0xc3d7a0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[169] @ 0xac77dc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xac77dc..0xac77e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xc4fbb0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4fbb0..0xc4fbb4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[171] @ 0xb47700 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_171(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb47700..0xb47704: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[172] @ 0xc51fb0 (572 bytes, 143 instructions)
    // strings: ["electrocute"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_172(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_116() /* Zombie::vfunc_116 */;
        if (((vcall_0_1) & 1) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35764);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_1_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_1_1) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(this);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        std::string sso_8 = "electrocute";
        auto call_6_1 = sub_6622f0((this + 48), &sso_8);
        x20 = (int64_t)(call_6_1);
        this->vfunc_189(/* sret_x8= */ &local_8) /* Zombie::vfunc_189 */;
        sub_105cef0(&local_8, /* sret_x8= */ sp);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_6614f0(x20, x21);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_c521ec(this);
        auto call_14_2 = sub_c49288(this, x20, (((int32_t)(this->i32_174)) == 1));
        x0 = (int64_t)(call_14_2);
        return x0;
        // 0xc51fb0..0xc521ec: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // vtable[173] @ 0xc5274c (556 bytes, 139 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_173(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_116() /* Zombie::vfunc_116 */;
        if (((vcall_0_1) & 1) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35768);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_1_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_1_1) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(this);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        local_8 = 0;
        local_18 = 0;
        local_8 = 6;
        auto call_6_1 = sub_6622f0((this + 48), &local_8);
        x20 = (int64_t)(call_6_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        this->vfunc_190(/* sret_x8= */ &local_8) /* Zombie::vfunc_190 */;
        sub_105cef0(&local_8, /* sret_x8= */ sp);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_6614f0(x20, x21);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_c521ec(this);
        auto call_14_2 = sub_c49288(this, x20, (((int32_t)(this->i32_174)) == 1));
        x0 = (int64_t)(call_14_2);
        return x0;
        // 0xc5274c..0xc52978: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // vtable[174] @ 0xbfe690 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_174(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe690..0xbfe694: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[175] @ 0xbfe694 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_175(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe694..0xbfe698: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[176] @ 0xc52b68 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_176(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc52b68..0xc52b6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[177] @ 0xbfe698 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_177(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe698..0xbfe69c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[178] @ 0xbfe69c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_178(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe69c..0xbfe6a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[179] @ 0xc484b4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_179(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(this, 3, 0);
        // 0xc484b4..0xc484c0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[180] @ 0xc3e6e4 (76 bytes, 19 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_180(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_b0);
        if ((uint64_t)(((int32_t)(x0->i32_b0))) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 16888) != 0) {
                loc_c3e704: // loop header
                return sub_8aeb28();
            }
        }
        if (((int32_t)((((int32_t)x8) | 1))) == 11) {
            nzcv = arm64_fcmp_nzcv(fmaxf(*(float*)((char*)(x0) + 0x178), 0.0f), 0.0f); // 0xc3e720
            if (fmaxf(*(float*)((char*)(x0) + 0x178), 0.0f) <= 0.0f) goto loc_c3e704;
        }
        return sub_c3e730(x0, 0);
        // 0xc3e6e4..0xc3e730: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[181] @ 0xc4ccbc (300 bytes, 75 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_181(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_b0);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x0->i32_b0))) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 16888) != 0) {
                loc_c4cd00: // loop header
                return x0;
            }
        }
        if (((int32_t)((((int32_t)x8) | 1))) == 11) {
            nzcv = arm64_fcmp_nzcv(fmaxf(this->f32_178, 0.0f), 0.0f); // 0xc4cd3c
            if (fmaxf(this->f32_178, 0.0f) <= 0.0f) goto loc_c4cd00;
        }
        this->vfunc_62() /* Zombie::vfunc_62 */;
        ZombieAnimRig* props_6_2 = Zombie_GetAnimRig_0x6de754(this);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        props_6_2->vfunc_33(sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_1);
        goto loc_c4cd00;
        // 0xc4ccbc..0xc4cde8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[182] @ 0xc40e18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_182(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_7ca164(sret_x8);
        // 0xc40e18..0xc40e20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[183] @ 0xbfe6a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_183(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbfe6a0..0xbfe6a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[184] @ 0xb691c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_184(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb691c0..0xb691c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[185] @ 0xaead0c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_185(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xaead0c..0xaead10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[186] @ 0xad1440 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_186(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xad1440..0xad1444: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[187] @ 0xc40e20 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_187(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc40e20..0xc40e28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[188] @ 0xc46d20 (772 bytes, 193 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_188(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        if (((int32_t)(this->i32_7c)) != 0) {
            do {
                nzcv = arm64_fcmp_nzcv((this->f32_80 - *(float*)((char*)(arg1) + 0x8)), 0.0f); // 0xc46d68
                s0 = (float)((this->f32_80 - *(float*)((char*)(arg1) + 0x8)));
                s9 = (float)(*(float*)((char*)(arg1) + 0x8));
                if (s0 > 0.0f) {
                    x23 = 0;
                    s8 = (float)(0.0f);
                } else {
                    x23 = 1;
                    float prev_s0_3 = s0;
                    s0 = (float)(0.0f);
                    s8 = (float)((-prev_s0_3));
                    s9 = (float)((s9 + prev_s0_3));
                }
                this->f32_80 = s0;
                sub_7ca164(&local_8, arg1);
                *(float*)(&local_10) = s9;
                this->vfunc_186(&local_8) /* Zombie::vfunc_186 */;
                if (((int32_t)x23) == 0) goto loc_c46e58;
                sub_c47024(this, *(int64_t*)((char*)(arg1) + 0x10));
                if (x23 != 0) {
                    x8 = (int64_t)(local_70);
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(local_68);
                        goto loc_c46e04;
                    }
                    x0 = (int64_t)(x23);
                    loc_c46e04:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    local_58 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_38);
                if (x0 != 0) {
                    local_40 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_20);
                if (x0 != 0) {
                    local_28 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
            } while (((int32_t)(this->i32_7c)) != 0);
            goto loc_c46ed0;
        }
        auto call_22_1 = sub_7ca164(sret_x8, arg1);
        x0 = (int64_t)(call_22_1);
        loc_c46f58:
        return x0;
        loc_c46e58:
        if (this != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != this) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (this != x8);
                x0 = (int64_t)(local_68);
                goto loc_c46e98;
            }
            x0 = (int64_t)(this);
            loc_c46e98:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_c46ed0:
        auto call_38_1 = sub_7ca164(&local_8, arg1);
        *(float*)(&local_10) = s8;
        *(__int128*)(sret_x8) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
        *(int64_t*)((char*)(sret_x8) + 0x28) = local_30;
        *(__int128*)((char*)(sret_x8) + 0x18) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(sret_x8) + 0x40) = local_48;
        *(__int128*)((char*)(sret_x8) + 0x30) = *(__int128*)(&local_38);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        local_40 = 0;
        local_48 = 0;
        *(__int128*)((char*)(sret_x8) + 0x48) = *(__int128*)(&local_50);
        local_38 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x58) = local_60;
        *(int64_t*)((char*)(sret_x8) + 0x70) = local_78;
        *(__int128*)((char*)(sret_x8) + 0x60) = *(__int128*)(&local_68);
        *(int32_t*)((char*)(sret_x8) + 0x78) = ((int32_t)(local_80));
        x0 = (int64_t)(call_38_1);
        goto loc_c46f58;
        // 0xc46d20..0xc47024: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 57 basic blocks (1 unwind)
    }

    // vtable[189] @ 0xbbcb88 (88 bytes, 22 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_SHOCK"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_189(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_SHOCK") + 0xc);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_SHOCK");
        *(uint8_t*)((char*)(call_0_1) + 0x1c) = 0;
        return call_0_1;
        // 0xbbcb88..0xbbcbe0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[190] @ 0xbbcc78 (88 bytes, 22 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_ASH"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_190(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xa) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_ASH") + 0xa);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_ASH");
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        return call_0_1;
        // 0xbbcc78..0xbbccd0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[191] @ 0xbfe6a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_191(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbfe6a4..0xbfe6ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[192] @ 0xbfe6ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_192(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbfe6ac..0xbfe6b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[193] @ 0xbfe6b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_193(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0x10000;
        // 0xbfe6b4..0xbfe6bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[194] @ 0xc40f20 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_194(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(x19) + 0x80));
        return d8;
        // 0xc40f20..0xc41014: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[195] @ 0xc41014 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_195(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x7e))) != 0));
        return ((int32_t)x19);
        // 0xc41014..0xc41108: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[196] @ 0xc50e60 (440 bytes, 110 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_196(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_8 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        s8 = (float)(*(float*)((char*)(x21) + 0x50));
        if (((int32_t)(*(uint8_t*)(this->ptr_280))) != 0) {
            ((RtObject*)((this + 560)))->vfunc_3();
            *(uint8_t*)(this->ptr_280) = 0;
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s9 = (float)(this->f32_26c);
        s10 = (float)(this->f32_18c);
        if (x21 == 0) {
            auto call_7_1 = operator_new@plt(104);
            memset@plt(call_7_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
            *(int64_t*)(call_7_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_7_1);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8, *(float*)((char*)(x21) + 0x28), ((s8 * s9) * s10));
        auto vcall_8_2 = this->vfunc_193(0.0f) /* Zombie::vfunc_193 */;
        *(int64_t*)((char*)(sret_x8) + 0x10) = vcall_8_2;
        *(int64_t*)(sret_x8) = this;
        *(float*)((char*)(sret_x8) + 0x8) = fmaxf((((s8 * s9) * s10) * *(float*)((char*)(x21) + 0x28)), 0.0f);
        auto call_8_3 = memset@plt((sret_x8 + 24), 0, 100);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xc50e60..0xc51018: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[197] @ 0xc51a40 (420 bytes, 105 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_197(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_c40910(this);
        sub_c40ba8(this);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 168));
        auto vcall_4_2 = x20->vfunc_37();
        this->i32_16c = ((int32_t)(vcall_4_2));
        if (((int32_t)(vcall_4_2)) != -1) {
            x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
            sub_10b0608(this, (x20 + 384), 0.0f);
            auto call_9_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
            this->i32_170 = ((int32_t)((((int32_t)((((int32_t)(this->i32_170)) & 0xfffffffe))) | 0x100)));
            x0 = (int64_t)(call_9_3);
            goto loc_c51b80;
        }
        auto call_10_1 = sub_8aeb28(this);
        x0 = (int64_t)(call_10_1);
        loc_c51b80:
        return x0;
        // 0xc51a40..0xc51be4: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[198] @ 0xc42e94 (28 bytes, 7 instructions)
    // floats: [1.603412347e-314]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_198(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc42e94..0xc42eb0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[199] @ 0xbfe6bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_199(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbfe6bc..0xbfe6c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[200] @ 0xbfe6c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_200(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbfe6c4..0xbfe6cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[201] @ 0xc50710 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_201(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c50500(this);
        // 0xc50710..0xc50714: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[202] @ 0xc502c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_202(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c50114(this);
        // 0xc502c8..0xc502cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[203] @ 0xc51018 (436 bytes, 109 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_203(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x1c8));
        if (((x8) & 1) == 0) {
            x21 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1d0));
        }
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_1);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_10b0608(this, (x20 + 456), 0.0f);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_12_3);
        }
        return x0;
        // 0xc51018..0xc511cc: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ac2b0 (648 bytes, 162 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg2);
        if (((int32_t)(x19)) <= 1) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) == 0) goto loc_5ac3e8;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_5ac3fc;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_5ac3fc;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_4_1);
            goto loc_5ac400;
        }
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x22 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd00));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        auto call_7_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        if (((call_7_3) & 1) != 0) {
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, sp, /* sret_x8= */ &local_10);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) != 0) goto loc_5ac410;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_5ac410;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x23 = (int64_t)(call_10_1);
            goto loc_5ac414;
        }
        x23 = 0;
        loc_5ac41c:
        auto call_17_1 = sub_1095064(x22, ((int32_t)x21));
        auto call_17_2 = sub_130d338(call_17_1, arg3, ((int32_t)x19));
        x21 = (int64_t)(call_17_2);
        x22 = (int64_t)(call_17_1);
        if (x21 == 0) {
            auto vcall_18_1 = x23->vfunc_0();
            auto call_18_2 = sub_8ae6d4(x23, vcall_18_1, 65, 1);
            sub_130db80(x22, call_18_2, ((int32_t)x19));
            sub_130d53c(x22, call_18_2, arg3, ((int32_t)x19));
            x21 = (int64_t)(call_18_2);
        }
        loc_5ac494:
        RtWeakPtr_Reset_0x14d9154();
        return x21;
        loc_5ac3e8:
        x21 = 0;
        goto loc_5ac494;
        loc_5ac3fc:
        x21 = 0;
        loc_5ac400:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac494;
        loc_5ac410:
        x23 = 0;
        loc_5ac414:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac41c;
        // 0x5ac2b0..0x5ac538: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x5ec290 (264 bytes, 66 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ec290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x5ec96c(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_5ec310;
            }
        }
        x19 = 0;
        loc_5ec310:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_154076c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x5ec290..0x5ec398: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x62867c (184 bytes, 46 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62867c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_c);
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(local_10);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        }
        auto v3_1 = (((int32_t)((((int32_t)((((int32_t)x10) + ((int32_t)x9)))) + 25))) | ((int32_t)((((int32_t)x8) + ((int32_t)x11)))));
        x8 = (int64_t)((((int32_t)x8) < 601));
        x9 = (int64_t)((((int32_t)x9) < 826));
        x10 = (int64_t)((((int32_t)(v3_1)) >= 0));
        return (((int32_t)x8) & ((int32_t)((((int32_t)x9) & ((int32_t)x10)))));
        // 0x62867c..0x628734: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6506f4 (16 bytes, 4 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6506f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) | 1)));
        return;
        // 0x6506f4..0x650704: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x650df4 (48 bytes, 12 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg0) + 0x170);
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x178)));
        *(int64_t*)(arg2) = *(int64_t*)((arg0 + 380));
        *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x184)));
        *(uint8_t*)(arg3) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x188)));
        return;
        // 0x650df4..0x650e24: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x661e1c (76 bytes, 19 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_661e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232950(call_0_1, arg1);
        auto call_0_3 = sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 3;
        return call_0_3;
        // 0x661e1c..0x661e68: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x662118 (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_662118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x5c))) == 0) {
            sub_661b1c(arg0);
            auto call_1_2 = sub_ac49e4();
            *(float*)((char*)(arg0) + 0x58) = s8;
            auto call_1_3 = sub_661b1c(arg0, (call_1_2 / *(float*)((char*)(arg0) + 0x58)), (s1 / *(float*)((char*)(arg0) + 0x58)), *(float*)((char*)(arg0) + 0x58));
            *(float*)(&local_8) = ((call_1_2 / *(float*)((char*)(arg0) + 0x58)) * s8);
            *(float*)(&local_c) = ((s1 / *(float*)((char*)(arg0) + 0x58)) * s8);
            sub_ac4a38(call_1_3, &local_8);
            auto call_1_5 = sub_661b1c(arg0);
            auto vcall_1_6 = call_1_5->vfunc_14((*(float*)((char*)(arg0) + 0x54) * *(float*)((char*)(arg0) + 0x58)), *(float*)((char*)(arg0) + 0x58));
            x0 = (int64_t)(vcall_1_6);
        }
        return x0;
        // 0x662118..0x6621c8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x662dd8 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_662dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 5) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(v0_1);
        if (((int32_t)(x20)) >= 1) {
            auto call_1_1 = sub_662118(((x8 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(96))) - 96), farg0);
            x0 = (int64_t)(call_1_1);
            if ((x20 << 32) >= 0x100000001) {
                int64_t prev_x20_2 = x20;
                x20 = (int64_t)(((int32_t)(x20)));
                x21 = (int64_t)(((((int32_t)(prev_x20_2)) * 96) - 192));
                do {
                    auto call_3_1 = sub_662118((*(int64_t*)((char*)(arg0) + 0x8) + x21), farg0);
                    x0 = (int64_t)(call_3_1);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 - 96));
                } while (x20 > 1);
            }
        }
        return x0;
        // 0x662dd8..0x662e7c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x67a430 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67a430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        *(int32_t*)(arg2) = 0x3f800000;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x40))) != 0) {
            x8 = 64;
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x41))) == 0) goto loc_67a468;
            x8 = 65;
        }
        *(int32_t*)(x2) = ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x20) + (x8 << 4))) + 0xc)));
        loc_67a468:
        return sub_5afa28(x1, "Concealmint", 11);
        // 0x67a430..0x67a480: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x67e9b4 (224 bytes, 56 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieSurrenderSubsystem") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieSurrenderSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x67ea9c, 16, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x67e9b4..0x67ea94: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6bafe4 (272 bytes, 68 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6bafe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_6bb06c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6bb06c:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6bb0d8;
                        goto loc_6bb0dc;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_6bb0dc:
                    return x20;
                }
            }
        }
        loc_6bb0d8:
        x20 = (int64_t)(arg0);
        goto loc_6bb0dc;
        // 0x6bafe4..0x6bb0f4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6d31f0 (264 bytes, 66 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d31f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x681fec(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_6d3270;
            }
        }
        x19 = 0;
        loc_6d3270:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6d31f0..0x6d32f8: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x7bef8c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_7bef8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AttachedEffectManager_vfunc_7_0x66308c((this + 48));
        // 0x7bef8c..0x7bef94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x805fc8 (252 bytes, 63 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_805fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0, local_c = 0;
        auto v0_1 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(arg2)))))) | (((uint64_t)(uint32_t)(((int32_t)(arg3)))) << 32));
        *(int64_t*)((char*)(arg0) + 0x120) = v0_1;
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(arg2)) << 6))) + 232))))));
        *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(arg3)) * 76))) + 222))))));
        arg0->vfunc_13(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_629054(arg0);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 272), sp);
        sub_806154(arg0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        arg0->vfunc_61();
        auto call_0_9 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x805fc8..0x8060c4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x822c14 (292 bytes, 73 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((call_0_1 + 464));
        if ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1d0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_822d14;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_822cb8;
                goto loc_822cc8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_822cb8:
            memcpy@plt(x22, x21, x20);
            loc_822cc8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_105cef0(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_822d14:
        throw_length_error_0x5ac64c(sp);
        // 0x822c14..0x822d38: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x894668 (3572 bytes, 893 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_894668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_5b = 0, local_60 = 0, local_6c = 0, local_70 = 0, local_71 = 0, local_78 = 0, local_80 = 0;
        x8 = (int64_t)((((int32_t)(((int32_t)(arg0)))) - 1));
        x19 = (int64_t)(arg1);
        x20 = 0;
        x21 = (int64_t)(((int32_t)(arg0)));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb20e4) + (x8 << 2)) + g_data_0x1bb20e4)))))) { // jump table @ 0x1bb20e4
                case 0: case 1: goto loc_8946b8;
                case 2: goto loc_894754;
                case 3: case 4: case 5: case 6: goto loc_894a34;
                case 7: goto loc_89482c;
                case 8: case 9: goto loc_8946e8;
                case 10: goto loc_894788;
                case 11: goto loc_8947f0;
                case 12: goto loc_894934;
                case 13: goto loc_8948f4;
                default: goto loc_894a34;
            }
            loc_8946b8:
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            if (((int32_t)x21) != 2) {
                if (((int32_t)x21) != 1) goto loc_894984;
                sub_5afa28(&local_70, "coin_silver", 11);
                goto loc_894984;
            }
            sub_5afa28(&local_70, "coin_gold", 9);
            loc_894984:
            auto call_20_1 = sub_ce4d8c();
            auto call_20_2 = sub_aa4180(call_20_1, &local_70, arg1);
            x20 = (int64_t)(call_20_2);
            loc_894998:
            if (((local_70) & 1) != 0) {
                x0 = (int64_t)(local_80);
                loc_8949a4: // loop header
                operator_delete@plt(x0);
            }
            loc_8949a8: // loop header
            if (x20 != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x1c), 490.0f); // 0x8949b8
                if (*(float*)((char*)(x20) + 0x1c) >= 490.0f) {
                    local_70 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x18))));
                    local_78 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x20))));
                    x20->vfunc_13(&local_70);
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x168))) == 1) {
                        *(double*)(&local_48) = 0.0f;
                        local_50 = 0;
                        *(double*)(&local_18) = 0.0f;
                        sub_650df4(x20, &local_48, &local_18, &local_6c);
                        sub_65097c(x20, &local_48, &local_18, local_6c);
                    }
                }
            }
        }
        loc_894a34:
        return x20;
        loc_8946e8:
        auto call_5_1 = sub_ce4d8c();
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = (int64_t)(((int32_t)((((((int32_t)x21) == 9) ? 13 : 7) << 1))));
        memcpy@plt((&local_70 | 1), ((((int32_t)x21) == 9) ? "present_shiny" : "present"), ((((int32_t)x21) == 9) ? 13 : 7));
        *(uint8_t*)((char*)((&local_70 | 1)) + ((((int32_t)x21) == 9) ? 13 : 7)) = 0;
        auto call_5_3 = sub_aa4180(call_5_1, &local_70, arg1);
        x20 = (int64_t)(call_5_3);
        goto loc_894998;
        loc_894754:
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5afa28(&local_70, "gem_diamond", 11);
        auto call_6_2 = sub_ce4d8c();
        auto call_6_3 = sub_aa4180(call_6_2, &local_70, arg1);
        x20 = (int64_t)(call_6_3);
        goto loc_894998;
        loc_894788:
        auto call_7_1 = sub_ce4d8c();
        auto call_7_2 = sub_13b78d4();
        auto call_7_3 = sub_a84a1c(*(int64_t*)((char*)(call_7_1) + 0x3e0), call_7_2);
        if (call_7_3 != 0) {
            auto call_8_1 = sub_13b94b0();
            if (((call_8_1) & 1) != 0) {
                auto call_9_1 = sub_ce4d8c();
                std::string sso_70 = "lawn_mower";
                auto call_9_2 = sub_aa4180(call_9_1, &sso_70, arg1);
                x20 = (int64_t)(call_9_2);
                goto loc_894998;
            }
        }
        x20 = 0;
        goto loc_894a34;
        loc_8947f0:
        auto call_10_1 = sub_ce4d8c();
        local_70 = 12;
        local_71 = 0x6f727073;
        auto call_10_2 = sub_aa4180(call_10_1, &local_70, arg1);
        x20 = (int64_t)(call_10_2);
        goto loc_894998;
        loc_89482c:
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_6c = 22;
        auto call_11_1 = sub_ce46e4(&local_6c);
        if (((call_11_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_13_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                *(int64_t*)((call_13_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_13_1;
                *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                *(int64_t*)(call_13_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                x20 = (int64_t)(call_13_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 38;
            local_59 = 0x726567;
            *(__int128*)(&local_0) = *(__int128*)("powerupwizardfinger");
            std::string sso_48 = "powerupwizardfinger";
            auto call_14_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_14_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 38;
                local_58 = 0;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_59 = 0x726567;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 24;
        auto call_42_1 = sub_ce46e4(&local_6c);
        if (((call_42_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_44_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_44_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_44_1) + 0x20) = 0;
                *(int64_t*)((call_44_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_44_1;
                *(int64_t*)((char*)(call_44_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_44_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_44_1) + 0x38) = 0;
                *(int64_t*)(call_44_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_44_1) + 0x8) = (call_44_1 + 0x10);
                *(int32_t*)((char*)(call_44_1) + 0x3c) = -1;
                x20 = (int64_t)(call_44_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 36;
            local_59 = 25961;
            *(__int128*)(&local_0) = *(__int128*)("poweruppinchzombie");
            sso_48 = "poweruppinchzombie";
            auto call_45_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_45_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 36;
                local_58 = 0;
                local_59 = 25961;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_5b = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 23;
        auto call_59_1 = sub_ce46e4(&local_6c);
        if (((call_59_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_61_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_61_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_61_1) + 0x20) = 0;
                *(int64_t*)((call_61_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_61_1;
                *(int64_t*)((char*)(call_61_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_61_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_61_1) + 0x38) = 0;
                *(int64_t*)(call_61_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_61_1) + 0x8) = (call_61_1 + 0x10);
                *(int32_t*)((char*)(call_61_1) + 0x3c) = -1;
                x20 = (int64_t)(call_61_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 36;
            local_59 = 25961;
            *(__int128*)(&local_0) = *(__int128*)("powerupflickzombie");
            sso_48 = "powerupflickzombie";
            auto call_62_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_62_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 36;
                local_58 = 0;
                local_59 = 25961;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_5b = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 30;
        auto call_76_1 = sub_ce46e4(&local_6c);
        if (((call_76_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_78_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_78_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_78_1) + 0x20) = 0;
                *(int64_t*)((call_78_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_78_1;
                *(int64_t*)((char*)(call_78_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_78_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_78_1) + 0x38) = 0;
                *(int64_t*)(call_78_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_78_1) + 0x8) = (call_78_1 + 0x10);
                *(int32_t*)((char*)(call_78_1) + 0x3c) = -1;
                x20 = (int64_t)(call_78_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 38;
            local_59 = 0x726577;
            *(__int128*)(&local_0) = *(__int128*)("powerupflamethrower");
            sso_48 = "powerupflamethrower";
            auto call_79_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_79_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 38;
                local_58 = 0;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_59 = 0x726577;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 34;
        auto call_93_1 = sub_ce46e4(&local_6c);
        if (((call_93_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_95_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_95_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_95_1) + 0x20) = 0;
                *(int64_t*)((call_95_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_95_1;
                *(int64_t*)((char*)(call_95_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_95_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_95_1) + 0x38) = 0;
                *(int64_t*)(call_95_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_95_1) + 0x8) = (call_95_1 + 0x10);
                *(int32_t*)((char*)(call_95_1) + 0x3c) = -1;
                x20 = (int64_t)(call_95_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_48 = 30;
            local_58 = 0;
            auto call_96_1 = sub_6bafe4((x20 + 8), &local_48);
            x21 = (int64_t)(call_96_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 30;
                local_58 = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        auto call_110_1 = sub_ce4d8c();
        auto call_110_2 = sub_14cee00();
        auto v110_3 = (call_110_2 - (((uint64_t)(call_110_2) / (uint64_t)((((int64_t)((local_78 - local_70)) >> 3) * 0xaaaaaaaaaaaaaaab))) * (((int64_t)((local_78 - local_70)) >> 3) * 0xaaaaaaaaaaaaaaab)));
        auto call_110_4 = sub_aa4180(call_110_1, (local_70 + (v110_3 * 24)), arg1);
        x19 = (int64_t)(local_70);
        x20 = (int64_t)(call_110_4);
        if (x19 == 0) goto loc_8949a8;
        x8 = (int64_t)(local_78);
        if (x8 != x19) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x19 != x8);
            local_78 = (int64_t)(x19);
            x0 = (int64_t)(local_70);
            goto loc_8949a4;
        }
        local_78 = (int64_t)(x19);
        x0 = (int64_t)(x19);
        goto loc_8949a4;
        loc_8948f4:
        auto call_16_1 = sub_ce4d8c();
        sso_70 = "sun_small";
        auto call_16_2 = sub_aa4180(call_16_1, &sso_70, arg1);
        x20 = (int64_t)(call_16_2);
        goto loc_894998;
        loc_894934:
        auto call_17_1 = sub_ce4d8c();
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 6;
        local_71 = 0x6e7573;
        auto call_17_2 = sub_aa4180(call_17_1, &local_70, arg1);
        x20 = (int64_t)(call_17_2);
        goto loc_894998;
        // 0x894668..0x89545c: 893 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 178 basic blocks (28 unwind)
    }

    // helper @ 0x899048 (36 bytes, 9 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_899048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) | ((int32_t)x1))));
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) & (~((int32_t)x1)))));
        return x0;
        // 0x899048..0x89906c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8dd084 (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8dd084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_c = 0;
        local_40 = 0;
        sub_9de1bc(arg0, /* sret_x8= */ &local_28);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((x20) & 1) != 0) {
            auto call_1_1 = sub_9df8cc(arg0, (arg0 + 592), &local_44, &local_40);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc));
        } else {
            x21 = 0;
            s8 = (float)(0.0f);
        }
        x22 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_9dcc10(arg0, ((TimeMgr*)(x22))->m_curTime, ((TimeMgr*)(x22))->m_deltaTime);
        x0 = (int64_t)(call_5_1);
        if ((((int32_t)((((int32_t)x21) & ((int32_t)x20)))) & 1) != 0) {
            auto call_6_1 = sub_9de1bc(arg0, /* sret_x8= */ &local_10);
            x0 = (int64_t)(call_6_1);
            x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
            x8 = (int64_t)(local_10);
            x10 = (int64_t)(((uint64_t)(local_10) >> 1));
            x11 = (int64_t)(local_28);
            if (x2 != ((((x11) & 1) == 0) ? ((uint64_t)(x11) >> 1) : local_30)) goto loc_8dd1e8;
            x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_10 | 1) : local_20));
            x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? (&local_28 | 1) : local_38));
            x9 = (int64_t)((&local_10 | 1));
            if ((((int32_t)x8) & 1) != 0) goto loc_8dd1f8;
            if (x2 == 0) goto loc_8dd220;
            x10 = (int64_t)((-x10));
            do {
                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_8dd1e8;
                x1 = (int64_t)((x1 + 1));
                x9 = (int64_t)((x9 + 1));
                x10 = (int64_t)((x10 + 1));
            } while (x10 != 0);
            x20 = 1;
            if ((((int32_t)x8) & 1) == 0) goto loc_8dd1f0;
            goto loc_8dd208;
        }
        if ((((int32_t)x21) & 1) == 0) {
            loc_8dd268:
            *(int32_t*)((char*)(arg0) + 0x268) = 0;
        }
        loc_8dd26c:
        if (((local_28) & 1) != 0) {
            loc_8dd274:
            auto call_30_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_30_1);
        }
        loc_8dd27c:
        return x0;
        loc_8dd1e8:
        x20 = 0;
        if ((((int32_t)x8) & 1) == 0) {
            loc_8dd1f0:
            if ((((int32_t)x20) & 1) != 0) goto loc_8dd220;
            goto loc_8dd26c;
        }
        loc_8dd208:
        auto call_21_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)x20) & 1) == 0) {
        } else {
            loc_8dd220:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc), s8); // 0x8dd22c
            if (*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) >= s8) {
                auto call_25_1 = sub_9df8cc(arg0, (arg0 + 592), &local_10, &local_c);
                x0 = (int64_t)(call_25_1);
                if (((x0) & 1) != 0) {
                    *(float*)((char*)(arg0) + 0x268) = (*(float*)(&local_10) - *(float*)(&local_44));
                    if (((local_28) & 1) != 0) goto loc_8dd274;
                    goto loc_8dd27c;
                }
                goto loc_8dd268;
            }
        }
        goto loc_8dd26c;
        loc_8dd1f8:
        if (x2 != 0) {
            auto call_20_1 = memcmp@plt();
            x20 = (int64_t)((((int32_t)(call_20_1)) == 0));
            goto loc_8dd208;
        }
        auto call_23_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_23_1);
        goto loc_8dd220;
        // 0x8dd084..0x8dd2d0: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x8dd978 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8dd978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8dd978..0x8dd980: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8de20c (16 bytes, 4 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8de20c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) == ((int32_t)(arg1)));
        // 0x8de20c..0x8de21c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8de3e0 (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8de3e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(uint8_t*)((char*)(arg0) + 0x278) = 0;
        *(int32_t*)((char*)(arg0) + 0x274) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return arg0->vfunc_54();
        // 0x8de3e0..0x8de454: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8de454 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8de454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x8de454..0x8de45c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9066c4 (856 bytes, 214 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9066c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, g_data_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735b8);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x9066c4..0x906a1c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906a1c (856 bytes, 214 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, g_data_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735e0);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906a1c..0x906d74: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906d74 (856 bytes, 214 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, g_data_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573608);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906d74..0x9070cc: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x9070cc (496 bytes, 124 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9070cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_1230edc();
        sub_aa1efc(call_0_1, call_0_2);
        sub_aa317c(call_0_1);
        sub_822c14(/* sret_x8= */ &local_20);
        x22 = (int64_t)(call_0_6);
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_123251c(x21, x22, 0);
        s1 = (float)(simd_scvtf(*(float*)((char*)(g_data_0x2573678) + 0x4))); // 0x9071b4
        s0 = (float)(simd_scvtf(*(float*)(g_data_0x2573678))); // 0x9071b8
        *(float*)(&local_8) = (s8 + s0);
        *(float*)(&local_c) = ((s9 + s1) + -10.0f);
        sub_ac46dc(x21, &local_8, -1, (s8 + s0), ((s9 + s1) + -10.0f), -10.0f);
        auto vcall_4_5 = arg0->vfunc_23();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_4_5)) + 1)));
        std::string sso_8 = "tomb_dirt_anim";
        sub_1232824(x21, &sso_8, 0);
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9070cc..0x9072bc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x9072bc (976 bytes, 244 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9072bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573688) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectSurf", call_1_2, g_data_0x9079a4);
            sub_907a00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573640);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573668, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_1232604(x20, 1.0f, 1.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        std::string sso_8 = "animation";
        sub_12328b8(x20, &sso_8, 0, 3.4028235e+38f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_24_3 = sub_9de0d4();
        x0 = (int64_t)(call_24_3);
        return x0;
        // 0x9072bc..0x90768c: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (12 unwind)
    }

    // helper @ 0x907a00 (224 bytes, 56 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_907a00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("Effect_GroundEffectSurf") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("Effect_GroundEffectSurf");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x907ae8, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x907a00..0x907ae0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9c26b0 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9c26b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575e68));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575e68) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("StormTrackerSubsystem", call_1_2, g_data_0x9c2780);
            sub_9c27d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575e68));
        }
        return x0;
        // 0x9c26b0..0x9c2718: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9c27d8 (312 bytes, 78 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c27d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "StormEntity";
                x0->vfunc_5(sp, g_data_0x9c2918, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "StormTrackerSubsystem";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x9c2bd4, 40, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x9c27d8..0x9c2910: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x9c2e40 (600 bytes, 150 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c2e40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x23 = (int64_t)(&local_8);
        if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
            sub_14d90ec(x21, &local_8);
            *(uint8_t*)((char*)(x21) + 0xc) = ((int32_t)(*(uint8_t*)((char*)((x23 + 8)) + 0x4)));
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((x23 + 8))));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 16);
        } else {
            sub_9c3d88((arg0 + 16), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x18) - 16));
        auto call_7_2 = sub_62867c(x21);
        x0 = (int64_t)(call_7_2);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x0 != 0) {
                if (((int32_t)x20) != 1) goto loc_9c2ff4;
                loc_9c2f74: // loop header
                x1 = (int64_t)("Play_Zomb_IceAge_IceStorm_Start");
                goto loc_9c2ffc;
            }
            auto call_11_1 = operator_new@plt(72);
            memset@plt(call_11_1, 0, 72);
            *(int64_t*)(call_11_1) = &vtable_AudioMgr;
            *(int64_t*)((call_11_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_11_1;
            *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
            auto call_11_3 = operator_new@plt(16);
            *(int32_t*)(call_11_3) = 0;
            *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
            *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
            if (((int32_t)x20) == 1) goto loc_9c2f74;
            loc_9c2ff4:
            x1 = (int64_t)("Play_Zomb_Egypt_Sandstorm_Start");
            loc_9c2ffc:
            auto call_13_1 = sub_a38d18(x0, x1, 0);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x18)) - 0x4) = 1;
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x9c2e40..0x9c3098: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x9c3098 (780 bytes, 195 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c3098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        loc_9c312c:
        if (x22 != x20) {
            auto call_3_1 = sub_5ab660(x20, sp);
            if (((call_3_1) & 1) == 0) goto loc_9c3128;
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        if (*(int64_t*)((char*)(arg0) + 0x18) != x20) {
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xc))) != 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (((int32_t)x21) == 1) {
                    if (x0 == 0) {
                        auto call_8_1 = operator_new@plt(72);
                        memset@plt(call_8_1, 0, 72);
                        *(int64_t*)(call_8_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_8_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x22) + 0x180) = call_8_1;
                        *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
                        auto call_8_3 = operator_new@plt(16);
                        *(int32_t*)(call_8_3) = 0;
                        *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
                        *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                    }
                    sub_a38d18(x0, "Play_Zomb_IceAge_IceStorm_End", 0);
                    goto loc_9c327c;
                }
                if (x0 == 0) {
                    auto call_11_1 = operator_new@plt(72);
                    memset@plt(call_11_1, 0, 72);
                    *(int64_t*)(call_11_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_11_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x180) = call_11_1;
                    *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
                    auto call_11_3 = operator_new@plt(16);
                    *(int32_t*)(call_11_3) = 0;
                    *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
                    *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                }
                sub_a38d18(x0, "Play_Zomb_Egypt_Sandstorm_End", 0);
            }
            loc_9c327c:
            x21 = (int64_t)((x20 + 16));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x21 != x24) {
                do {
                    sub_14d91c8(x20, (x20 + 16));
                    *(uint8_t*)((char*)((x20 + 16)) - 0x4) = ((int32_t)(*(uint8_t*)((char*)((x20 + 16)) + 0xc)));
                    *(int32_t*)((char*)((x20 + 16)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x20 + 16)) + 0x8)));
                    int64_t prev_x20_14 = x20;
                    x20 = (int64_t)((x20 + 16));
                    x22 = (int64_t)((prev_x20_14 + 16));
                } while (x22 != x24);
                x20 = (int64_t)(x22);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x21 == x20) goto loc_9c32e0;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 16));
                x21 = (int64_t)((x21 - 16));
            } while (x20 != x21);
            loc_9c32e0:
            *(int64_t*)((char*)(arg0) + 0x18) = x20;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_18_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_18_2);
        return x0;
        loc_9c3128: // loop header
        x20 = (int64_t)((x20 + 16));
        goto loc_9c312c;
        // 0x9c3098..0x9c33a4: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (8 unwind)
    }

    // helper @ 0x9c3d88 (544 bytes, 136 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c3d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_9c3f24;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_9c3e38;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_9c3e38:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_9c3e44: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 4)), arg1);
            *(uint8_t*)((char*)((x19 + (x21 << 4))) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc)));
            *(int32_t*)((char*)((x19 + (x21 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 4)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x27 - 16));
                    *(uint8_t*)((char*)(x21) - 0x4) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x4)));
                    *(int32_t*)((char*)(x21) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_9c3ebc;
            }
            x24 = (int64_t)(x23);
            loc_9c3ebc:
            *(int64_t*)(arg0) = x21;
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
        loc_9c3f24:
        x19 = 0;
        goto loc_9c3e44;
        // 0x9c3d88..0x9c3fa8: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x9d6c7c (1228 bytes, 307 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d6c7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_78 = 0;
        sub_9d7148(arg0, /* sret_x8= */ &local_20);
        auto call_0_2 = sub_5d8abc(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(((int32_t)(call_0_2)))) & 1) != 0) {
            sub_9d7148(arg0, /* sret_x8= */ &local_40);
            s8 = (float)(*(float*)((char*)(arg0) + 0x3c));
            x21 = (int64_t)RtWeakPtr_Resolve(&local_40);
            auto call_5_2 = sub_13004bc((arg0 + 104), x21, -1, d8, d8);
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(call_5_2));
            RtWeakPtr_Reset_0x14d9154(&local_40);
            sub_9d7148(arg0, /* sret_x8= */ &local_38);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
            local_20 = 0;
            local_28 = 0;
            local_20 = 8;
            local_30 = 0;
            local_21 = 0x656c6469;
            local_25 = 0;
            local_78 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(x21, &local_20, 0, &local_78);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            RtWeakPtr_Reset_0x14d9154(&local_38);
        }
        sub_9d72fc(arg0, /* sret_x8= */ &local_20);
        auto call_12_2 = sub_5d8abc(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if ((((int32_t)(((int32_t)(call_12_2)))) & 1) != 0) {
            sub_9d72fc(arg0, /* sret_x8= */ &local_40);
            x22 = (int64_t)(call_13_2);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_40);
            sub_13008a0((arg0 + 104), ((int32_t)x21), x22);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            sub_9d72fc(arg0, /* sret_x8= */ &local_18);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_20 = 8;
            local_30 = 0;
            local_21 = 0x656c6469;
            local_25 = 0;
            local_48 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(x21, &local_20, 0, &local_48);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9d7060;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_9d7000;
                goto loc_9d7010;
            }
            auto call_30_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_30_1);
            loc_9d7000:
            memcpy@plt(x22, x20, x21);
            loc_9d7010:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        auto call_33_1 = sub_9d74b8(arg0, sp);
        x0 = (int64_t)(call_33_1);
        if (((local_0) & 1) != 0) {
            auto call_34_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_34_1);
        }
        return x0;
        loc_9d7060:
        throw_length_error_0x5ac64c(sp);
        // 0x9d6c7c..0x9d7148: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 61 basic blocks (10 unwind)
    }

    // helper @ 0x9dbc20 (32 bytes, 8 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbc20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 284)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x110) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x130) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x9dbc20..0x9dbc40: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9dcbe8 (40 bytes, 10 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dcbe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) == ((int32_t)(arg1))) {
            return (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0xb2))) == 0);
        }
        return 1;
        // 0x9dcbe8..0x9dcc10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9df2f4 (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df2f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x18 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(arg4);
        x11 = (int64_t)(__tp_idr_el0());
        if (x4 == 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
        }
        auto v2_1 = (*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(x0) + 0x68))) + 0x20) + ((int64_t)(int32_t)(((int32_t)x2)) * (int64_t)(int32_t)(56)));
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x0) + 0x68)));
        x9 = (int64_t)((*(int64_t*)((char*)(v2_1) + 0x8) - *(int64_t*)(v2_1)));
        x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
        x24 = (int64_t)(*(int64_t*)(v2_1));
        if (((int32_t)(((uint64_t)(x9) >> 2))) >= 1) {
            local_18 = (int64_t)(x4);
            local_20 = (int64_t)(x11);
            x18 = 144;
            x19 = (int64_t)((arg1 + 1));
            x22 = 36;
            x25 = 0;
            x26 = (int64_t)(*(int64_t*)((char*)(x8) + 0x70));
            x28 = (int64_t)((((int64_t)((uint64_t)(x9) << 30)) >> 32));
            do {
                x27 = (int64_t)(*(int32_t*)((char*)(x24) + (x25 << 2)));
                if (((int32_t)(*(uint8_t*)((char*)((x26 + (x27 * x22))) + 0x6))) != 0) {
                    auto v5_1 = *(uint8_t*)(((*(int64_t*)((char*)(x23) + 0x8) + (*(int16_t*)((char*)((x26 + (x27 * x22))) + 0x4) * x18)) + 0x8));
                    auto v5_2 = *(int64_t*)((char*)(((*(int64_t*)((char*)(x23) + 0x8) + (*(int16_t*)((char*)((x26 + (x27 * x22))) + 0x4) * x18)) + 0x8)) + 0x8);
                    auto v5_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x2 = (int64_t)(((((v5_1) & 1) == 0) ? ((uint64_t)(v5_1) >> 1) : v5_2));
                    x8 = (int64_t)(((*(int64_t*)((char*)(x23) + 0x8) + (*(int16_t*)((char*)((x26 + (x27 * x22))) + 0x4) * x18)) + 0x8));
                    x9 = (int64_t)(v5_1);
                    x10 = (int64_t)(((uint64_t)(v5_1) >> 1));
                    x11 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    x12 = (int64_t)(*(int16_t*)((char*)((x26 + (x27 * x22))) + 0x4));
                    x13 = (int64_t)(*(uint8_t*)(arg1));
                    if (x2 == v5_3) {
                        x1 = (int64_t)((((((int32_t)x13) & 1) == 0) ? x19 : *(int64_t*)((char*)(arg1) + 0x10)));
                        if ((((int32_t)x9) & 1) == 0) {
                            if (x2 == 0) goto loc_9df444;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((-x10));
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9df430;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x9 != 0);
                            goto loc_9df444;
                        }
                        if (x2 == 0) goto loc_9df444;
                        auto call_13_1 = memcmp@plt();
                        x18 = 144;
                        if (((int32_t)(call_13_1)) == 0) goto loc_9df444;
                    }
                }
                loc_9df430:
                x25 = (int64_t)((x25 + 1));
            } while (x25 < x28);
            x0 = 0;
            loc_9df554:
            x11 = (int64_t)(local_20);
            goto loc_9df560;
        }
        x0 = 0;
        loc_9df560:
        return x0;
        loc_9df444:
        *(__int128*)(&local_0) = *(__int128*)((char*)((x26 + (x27 * 36))) + 0xc);
        sub_14cd32c(&local_28);
        *(__int128*)(&local_28) = *(__int128*)(&local_0);
        local_48 = 0x3f800000;
        sub_14cd32c(&local_50);
        double fv16_3 = simd_pack_f32x2((*(float*)(&local_34) * *(float*)((char*)(arg3) + 0x4)), (*(float*)(&local_38) * *(float*)((char*)(arg3) + 0x4)));
        double fv16_4 = simd_pack_f32x2((*(float*)(&local_28) * *(float*)((char*)(arg3) + 0xc)), (*(float*)(&local_2c) * *(float*)((char*)(arg3) + 0xc)));
        double fv16_5 = simd_pack_f32x2((*(float*)(&local_34) * *(float*)((char*)(arg3) + 0x10)), (*(float*)(&local_38) * *(float*)((char*)(arg3) + 0x10)));
        double fv16_6 = simd_pack_f32x2((*(float*)(&local_40) * *(float*)((char*)(arg3) + 0x8)), (*(float*)(&local_44) * *(float*)((char*)(arg3) + 0x8)));
        double fv16_7 = simd_pack_f32x2((*(float*)(&local_40) * *(float*)((char*)(arg3) + 0x14)), (*(float*)(&local_44) * *(float*)((char*)(arg3) + 0x14)));
        double fv16_8 = simd_pack_f32x2((*(float*)(&local_28) * *(float*)((char*)(arg3) + 0x18)), (*(float*)(&local_2c) * *(float*)((char*)(arg3) + 0x18)));
        double fv16_9 = simd_pack_f32x2((*(float*)(&local_34) * *(float*)((char*)(arg3) + 0x1c)), (*(float*)(&local_38) * *(float*)((char*)(arg3) + 0x1c)));
        float vl16_10_x = ((*(float*)(&local_28) * *(float*)(arg3)) + (*(float*)(&local_34) * *(float*)((char*)(arg3) + 0x4)));
        float vl16_11_y = ((*(float*)(&local_2c) * *(float*)(arg3)) + (*(float*)(&local_38) * *(float*)((char*)(arg3) + 0x4)));
        float vl16_12_x = ((*(float*)(&local_28) * *(float*)((char*)(arg3) + 0xc)) + (*(float*)(&local_34) * *(float*)((char*)(arg3) + 0x10)));
        float vl16_13_y = ((*(float*)(&local_2c) * *(float*)((char*)(arg3) + 0xc)) + (*(float*)(&local_38) * *(float*)((char*)(arg3) + 0x10)));
        float fv16_14 = ((*(float*)((char*)(arg3) + 0x18) * *(float*)(&local_30)) + (*(float*)((char*)(arg3) + 0x1c) * *(float*)(&local_3c)));
        double fv16_15 = simd_pack_f32x2((vl16_10_x + (*(float*)(&local_40) * *(float*)((char*)(arg3) + 0x8))), (vl16_11_y + (*(float*)(&local_44) * *(float*)((char*)(arg3) + 0x8))));
        float fv16_16 = (((*(float*)(arg3) * *(float*)(&local_30)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_3c))) + (*(float*)((char*)(arg3) + 0x8) * *(float*)(&local_48)));
        double fv16_17 = simd_pack_f32x2((vl16_12_x + (*(float*)(&local_40) * *(float*)((char*)(arg3) + 0x14))), (vl16_13_y + (*(float*)(&local_44) * *(float*)((char*)(arg3) + 0x14))));
        *(float*)(&local_50) = (vl16_10_x + (*(float*)(&local_40) * *(float*)((char*)(arg3) + 0x8)));
        *(float*)(&local_54) = (vl16_11_y + (*(float*)(&local_44) * *(float*)((char*)(arg3) + 0x8)));
        *(float*)(&local_58) = fv16_16;
        *(float*)(&local_5c) = (vl16_12_x + (*(float*)(&local_40) * *(float*)((char*)(arg3) + 0x14)));
        *(float*)(&local_60) = (vl16_13_y + (*(float*)(&local_44) * *(float*)((char*)(arg3) + 0x14)));
        double fv16_18 = simd_pack_f32x2((*(float*)(&local_40) * *(float*)((char*)(arg3) + 0x20)), (*(float*)(&local_44) * *(float*)((char*)(arg3) + 0x20)));
        float fv16_19 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_30)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_3c)));
        float vl16_20_x = ((*(float*)(&local_28) * *(float*)((char*)(arg3) + 0x18)) + (*(float*)(&local_34) * *(float*)((char*)(arg3) + 0x1c)));
        float vl16_21_y = ((*(float*)(&local_2c) * *(float*)((char*)(arg3) + 0x18)) + (*(float*)(&local_38) * *(float*)((char*)(arg3) + 0x1c)));
        double fv16_22 = simd_pack_f32x2((vl16_20_x + (*(float*)(&local_40) * *(float*)((char*)(arg3) + 0x20))), (vl16_21_y + (*(float*)(&local_44) * *(float*)((char*)(arg3) + 0x20))));
        *(float*)(&local_64) = (fv16_19 + (*(float*)((char*)(arg3) + 0x14) * *(float*)(&local_48)));
        *(float*)(&local_68) = (vl16_20_x + (*(float*)(&local_40) * *(float*)((char*)(arg3) + 0x20)));
        *(float*)(&local_6c) = (vl16_21_y + (*(float*)(&local_44) * *(float*)((char*)(arg3) + 0x20)));
        *(float*)(&local_70) = (fv16_14 + (*(float*)((char*)(arg3) + 0x20) * *(float*)(&local_48)));
        *(__int128*)(arg3) = *(__int128*)(&local_50);
        *(int32_t*)((char*)(arg3) + 0x20) = ((int32_t)(local_70));
        *(__int128*)((char*)(arg3) + 0x10) = *(__int128*)(&local_60);
        x0 = (int64_t)(local_18);
        goto loc_9df554;
        // 0x9df2f4..0x9df594: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x9df8cc (124 bytes, 31 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = 0;
        auto call_0_1 = sub_9df948(arg0, arg1, &local_4, sp, 0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            *(int32_t*)(arg2) = ((int32_t)(local_4));
            *(int32_t*)(arg3) = ((int32_t)(local_0));
            x0 = 1;
        }
        return x0;
        // 0x9df8cc..0x9df948: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9e06cc (16 bytes, 4 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_153bb9c(sret_x8, (*(int64_t*)((char*)(arg0) + 0x20) + 160));
        // 0x9e06cc..0x9e06dc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e06e4 (20 bytes, 5 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x83) = 1;
        *(__int128*)((char*)(arg0) + 0x88) = *(__int128*)(arg1);
        return;
        // 0x9e06e4..0x9e06f8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e0700 (20 bytes, 5 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x84) = 1;
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)(arg1);
        return;
        // 0x9e0700..0x9e0714: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e0714 (8 bytes, 2 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x84) = 0;
        return;
        // 0x9e0714..0x9e071c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e08d0 (16 bytes, 4 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e08d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb3) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x9e08d0..0x9e08e0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e21dc (324 bytes, 81 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e21dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_9e224c;
            }
        }
        x20 = 0;
        loc_9e224c:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_9e22dc;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_9e22dc;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_9e22dc:
        return x0;
        // 0x9e21dc..0x9e2320: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa38dbc (28 bytes, 7 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        s0 = (float)(farg0);
        if (x0 != 0) {
            return x0->vfunc_11(((float)(d0)));
        }
        return x0;
        // 0xa38dbc..0xa38dd8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa637a8 (108 bytes, 27 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a637a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_a637fc;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a63800;
        }
        return x0;
        loc_a637fc:
        x0 = (int64_t)(x21);
        loc_a63800:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xa637a8..0xa63814: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xaa1370 (40 bytes, 10 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_dc304c(arg0);
        return sub_aab864(arg0, call_0_1);
        // 0xaa1370..0xaa1398: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa290c (364 bytes, 91 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa290c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x22 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 73, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_805fc8(call_7_2, &local_10, ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) << 6))) + 232))))));
        *(float*)(&local_4) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222))))));
        sub_628058(call_7_2, sp);
        x22 = (int64_t)(call_7_2);
        return x22;
        // 0xaa290c..0xaa2a78: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xaa3e9c (348 bytes, 87 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        float s8 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_4 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            *(__int128*)(&local_0) = simd_pack_f32x2(0.0f, 0.0f);
            x22 = 0;
            s8 = (float)(1.0f);
            s10 = (float)(3.1415927f);
            s11 = (float)(1.5707964f);
            s12 = (float)(100.0f);
            do {
                sub_650034(*(int64_t*)((char*)(x8) + (x22 << 3)), 1);
                float fv2_2 = ((float)((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) + 1))));
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + (x22 << 3))))->vfunc_13(arg2, ((((float)((uint64_t)((x22 + 1)))) * s10) / fv2_2), fv2_2);
                auto call_2_4 = sinf@plt((((((float)((uint64_t)((x22 + 1)))) * s10) / fv2_2) + s11));
                *(__int128*)(&local_10) = (call_2_4 * s12);
                auto call_2_5 = cosf@plt((((((float)((uint64_t)((x22 + 1)))) * s10) / fv2_2) + s11));
                double fv2_6 = simd_pack_f32x2((*(float*)(&local_10) + *(float*)(arg2)), (*(float*)(&local_4) + *(float*)((char*)(arg2) + 0x4)));
                *(float*)(&local_30) = (*(float*)((char*)(arg2) + 0x8) - (call_2_5 * s12));
                *(float*)(&local_28) = (*(float*)(&local_10) + *(float*)(arg2));
                *(float*)(&local_2c) = (*(float*)(&local_4) + *(float*)((char*)(arg2) + 0x4));
                auto call_2_7 = sub_650be8(*(int64_t*)((char*)(*(int64_t*)(arg1)) + (x22 << 3)), arg2, &local_28, 3, d8, fv2_6, simd_pack_f32x2(*(float*)(&local_10), *(float*)(&local_4)), *(float*)((char*)(arg2) + 0x8));
                x0 = (int64_t)(call_2_7);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3)));
        }
        return x0;
        // 0xaa3e9c..0xaa3ff8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaa4180 (48 bytes, 12 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa4180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_aa3bc0();
        sub_628058(call_0_1, arg2);
        return call_0_1;
        // 0xaa4180..0xaa41b0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaaca2c (880 bytes, 220 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaca2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x24 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a820) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x24 = (int64_t)(call_1_1);
        }
        local_10 = 0;
        local_20 = 0;
        local_10 = 6;
        auto call_2_1 = sub_5eb91c((x24 + 8), &local_10);
        x25 = (int64_t)(call_2_1);
        if ((x24 + 16) != x25) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x25 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
        }
        x24 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x27 = (int64_t)(*(int32_t*)((char*)(x24) + 0x15c));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x24 == 0) {
            auto call_12_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((call_12_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a820) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
            *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
            x24 = (int64_t)(call_12_1);
        }
        std::string sso_10 = "sun_small";
        auto call_13_1 = sub_5eb91c((x24 + 8), &sso_10);
        x25 = (int64_t)(call_13_1);
        if ((x24 + 16) != x25) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        x24 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_20_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_20_2);
        x24 = (int64_t)(*(int32_t*)((char*)(x24) + 0x15c));
        *(int32_t*)(arg4) = ((int32_t)(((int32_t)(((int32_t)x23)) / (int32_t)(((int32_t)x27)))));
        auto v22_1 = (((int32_t)x23) - (((int32_t)(((int32_t)(((int32_t)x23)) / (int32_t)(((int32_t)x27))))) * ((int32_t)x27)));
        *(int32_t*)(arg3) = ((int32_t)(((int32_t)(((int32_t)(v22_1))) / (int32_t)(((int32_t)x24)))));
        auto v22_2 = (((int32_t)(v22_1)) - (((int32_t)(((int32_t)(((int32_t)(v22_1))) / (int32_t)(((int32_t)x24))))) * ((int32_t)x24)));
        *(int32_t*)(arg5) = ((int32_t)(v22_2));
        x9 = (int64_t)(v22_2);
        if ((((int32_t)x22) & 1) != 0) {
            bool cond_23 = (((int32_t)x9) < 1);
            x8 = (int64_t)(*(int32_t*)(arg3));
            x9 = (int64_t)(((int32_t)(((int32_t)x27)) / (int32_t)(((int32_t)x24))));
            if (!cond_23) {
                *(int32_t*)(arg3) = ((int32_t)((((int32_t)x8) + 1)));
                x8 = (int64_t)((((int32_t)x8) + 1));
            }
            if (((int32_t)x8) == ((int32_t)x9)) {
                *(int32_t*)(arg4) = ((int32_t)((((int32_t)(*(int32_t*)(arg4))) + 1)));
                *(int32_t*)(arg3) = 0;
            }
            *(int32_t*)(arg5) = 0;
        }
        return x0;
        // 0xaaca2c..0xaacd9c: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (5 unwind)
    }

    // helper @ 0xaacd9c (1096 bytes, 274 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aacd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0;
        local_14 = (int64_t)(((int32_t)(arg4)));
        auto call_0_1 = sub_aaca2c(arg0, ((int32_t)(arg2)), ((int32_t)((((int32_t)(arg3)) & 1))), &local_50, &local_54, &local_4c);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg1);
        if ((((int32_t)(((int32_t)(arg6)))) & 1) != 0) {
            local_50 = 0;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        x23 = (int64_t)(local_54);
        if (((int32_t)(x23)) >= 1) {
            x24 = 30067;
            x25 = 0;
            x26 = 6;
            x27 = 110;
            x28 = (int64_t)((&local_18 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x26));
                *(uint8_t*)((char*)(x28) + 0x2) = ((int32_t)x27);
                *(uint16_t*)(x28) = ((int32_t)x24);
                local_1c = 0;
                auto call_4_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_4_1);
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aace98;
                    goto loc_aacea0;
                }
                auto call_7_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_7_1);
                if (((local_18) & 1) != 0) {
                    loc_aace98:
                    auto call_8_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_8_1);
                }
                loc_aacea0:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)x23));
        }
        x25 = (int64_t)(local_50);
        if (((int32_t)(x25)) > 0) {
            x21 = 108;
            x23 = (int64_t)(((char*)(&local_30) + 8));
            x24 = (int64_t)((&local_18 | 1));
            x26 = 0;
            x27 = (int64_t)(*(int64_t*)("sun_small"));
            x28 = 18;
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x28));
                *(int64_t*)(x24) = x27;
                *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)x21);
                auto call_12_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_12_1);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aacf44;
                    goto loc_aacf4c;
                }
                auto call_15_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_15_1);
                if (((local_18) & 1) != 0) {
                    loc_aacf44:
                    auto call_16_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_16_1);
                }
                loc_aacf4c:
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
            goto loc_aacf68;
        }
        x23 = (int64_t)(((char*)(&local_30) + 8));
        loc_aacf68:
        auto call_20_1 = sub_aad1e4(local_30, *(int64_t*)(x23));
        x0 = (int64_t)(call_20_1);
        x28 = (int64_t)(arg1);
        if (((local_14) & 1) != 0) {
            x0 = (int64_t)(local_30);
            if (*(int64_t*)(x23) == x0) goto loc_aad130;
            x22 = 0xc4160000;
            x25 = 0;
            x27 = (int64_t)(x21);
            s9 = (float)(3.1415927f);
            s10 = (float)(1.5707964f);
            s11 = (float)(100.0f);
            do {
                sub_650034(*(int64_t*)((char*)(x0) + (x25 << 3)), 1);
                ((RtObject*)(*(int64_t*)((char*)(x24) + (x25 << 3))))->vfunc_13(x28);
                float fv23_3 = ((((float)((uint64_t)((x25 + 1)))) * s9) / ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_4 = sinf@plt((fv23_3 + s10), ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_5 = cosf@plt((fv23_3 + s10));
                *(float*)(&local_18) = (call_23_4 * s11);
                local_1c = 0;
                *(float*)(&local_20) = (-(call_23_5 * s11));
                local_58 = 0;
                sub_65097c(*(int64_t*)((char*)(local_30) + (x25 << 3)), &local_18, &local_58, 1);
                x0 = (int64_t)(local_30);
                x8 = (int64_t)(*(int64_t*)(x23));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(x25) < (uint64_t)(((int64_t)((x8 - x0)) >> 3)));
            x21 = (int64_t)(x27);
            if (x8 == x0) goto loc_aad130;
            loc_aad068: // loop header
            x22 = 0;
            x24 = (int64_t)(x21);
            do {
                if ((((int32_t)x20) & 1) != 0) {
                    sub_6506f4();
                } else {
                    sub_65043c();
                }
                x0 = (int64_t)(local_30);
                x21 = (int64_t)(*(int64_t*)(x23));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((x21 - x0)) >> 3)));
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if (x0 != x21) {
                x8 = 0;
                x9 = 0;
                x20 = (int64_t)((x0 + 8));
                loc_aad0c4:
                local_18 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                if ((uint64_t)(x8) < (uint64_t)(x9)) {
                    *(int64_t*)(x8) = x10;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    if (x21 != x20) goto loc_aad0bc;
                    goto loc_aad104;
                }
                sub_abf090(sret_x8, &local_18);
                if (x21 != x20) goto loc_aad0bc;
                loc_aad104:
                x0 = (int64_t)(local_30);
            }
            x21 = (int64_t)(x24);
            if (x0 != 0) goto loc_aad13c;
            goto loc_aad144;
        }
        sub_aa3e9c(x0, &local_30, x28);
        x0 = (int64_t)(local_30);
        if (*(int64_t*)(x23) != x0) goto loc_aad068;
        loc_aad130:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (x0 != 0) {
            loc_aad13c:
            *(int64_t*)(x23) = x0;
            auto call_42_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_42_1);
        }
        loc_aad144:
        return x0;
        loc_aad0bc: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        x20 = (int64_t)((x20 + 8));
        goto loc_aad0c4;
        // 0xaacd9c..0xaad1e4: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 58 basic blocks (3 unwind)
    }

    // helper @ 0xaad1e4 (220 bytes, 55 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad1e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xaad1e4..0xaad2c0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xaad670 (648 bytes, 162 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_a0 = 0;
        local_a0 = 0;
        sub_aad474(arg0, arg1, &local_80, /* sret_x8= */ sp);
        x0 = (int64_t)(local_a0);
        x21 = (int64_t)(&local_80);
        if (x21 != x0) {
            if (x0 == 0) goto loc_aad6d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad6cc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad6cc:
        ((auto(*)(...))(x8))(x0);
        loc_aad6d0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_aad710;
            auto vcall_7_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_7_1);
            if (x21 != x22) goto loc_aad730;
            goto loc_aad75c;
        }
        local_40 = 0;
        if (x21 == x22) {
        } else {
            loc_aad730: // loop header
            local_18 = (int64_t)(*(int64_t*)(x21));
            x0 = (int64_t)(local_40);
            if (x0 == 0) goto loc_aad830;
            x0->vfunc_6(&local_18);
            x21 = (int64_t)((x21 + 8));
            if (x22 != x21) goto loc_aad730;
        }
        loc_aad75c:
        x8 = (int64_t)(local_40);
        if (x8 != 0) {
            if (&local_20 == x8) goto loc_aad784;
            local_70 = (int64_t)(x8);
            local_40 = 0;
            goto loc_aad7a4;
        }
        local_70 = 0;
        loc_aad7a4:
        if (&local_50 != x8) {
            if (x8 == 0) goto loc_aad7d0;
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28));
            goto loc_aad7c8;
        }
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x20));
        loc_aad7c8:
        ((auto(*)(...))(x9))(x8);
        loc_aad7d0:
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_aad7fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad7f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad7f8:
        ((auto(*)(...))(x8))(x0);
        loc_aad7fc:
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_30_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        loc_aad710:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        if (x21 == x22) goto loc_aad75c;
        goto loc_aad730;
        loc_aad784:
        local_70 = (int64_t)(&local_50);
        x8->vfunc_3(&local_50);
        x8 = (int64_t)(local_70);
        goto loc_aad7a4;
        loc_aad830:
        auto call_33_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_33_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_33_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xaad670..0xaad8f8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 50 basic blocks (3 unwind)
    }

    // helper @ 0xaada00 (220 bytes, 55 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aada00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        auto call_0_2 = sub_aad2c0(arg0, arg1, sp);
        x0 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_2);
        if (sp != x0) {
            if (x0 == 0) goto loc_aada74;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aada70;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aada70:
        ((auto(*)(...))(x8))(x0);
        loc_aada74:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaada00..0xaadadc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaadbb0 (328 bytes, 82 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aadbb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_40 = 0, local_48 = 0, local_60 = 0;
        auto v0_1 = &vtable_std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_void_BoardRegion;
        local_40 = (int64_t)((v0_1 + 16));
        auto v0_2 = &vtable_std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_bool_BoardRegion;
        *(__int128*)(&local_48) = *(int64_t*)(arg1);
        local_60 = (int64_t)(&local_40);
        sub_aad670(arg0, arg1, &local_40, /* sret_x8= */ &local_40);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_aadc44;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadc40;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadc40:
        ((auto(*)(...))(x8))(x0);
        loc_aadc44:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_aadc70;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadc6c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadc6c:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_aadc70:
        return x0;
        // 0xaadbb0..0xaadcf8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xabef4c (324 bytes, 81 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abef4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_abf06c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abeff8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abeff8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abf004: // loop header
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
        loc_abf06c:
        x23 = 0;
        goto loc_abf004;
        // 0xabef4c..0xabf090: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xabf090 (324 bytes, 81 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abf090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_abf1b0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abf13c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abf13c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abf148: // loop header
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
        loc_abf1b0:
        x23 = 0;
        goto loc_abf148;
        // 0xabf090..0xabf1d4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xac47bc (220 bytes, 55 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac47bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 40), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(((int32_t)(arg3))));
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(arg2);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 2)));
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0xac47bc..0xac4898: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xac49e4 (84 bytes, 21 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac49e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x30));
        auto call_0_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x34), *(float*)((char*)(arg0) + 0x34));
        return call_0_2;
        // 0xac49e4..0xac4a38: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xac4a38 (96 bytes, 24 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg1) + 0x8)), *(float*)((char*)(arg1) + 0x8));
        *(float*)((char*)(arg0) + 0x30) = call_0_1;
        *(float*)((char*)(arg0) + 0x34) = call_0_2;
        return call_0_2;
        // 0xac4a38..0xac4a98: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xac4b64 (328 bytes, 82 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_14 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 40));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_10_2 = sub_10b026c(x20, &local_14, /* sret_x8= */ sp);
                x0 = (int64_t)(call_10_2);
                if (((int32_t)(local_14)) != 0) {
                    *(__int128*)((char*)(arg0) + 0x9c) = *(__int128*)(&local_0);
                }
            }
        }
        return x0;
        // 0xac4b64..0xac4cac: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xac4e80 (268 bytes, 67 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 1)) != 0) {
            sub_ac4f8c(arg0);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 2)) != 0) {
                sub_ac4b64(arg0);
            }
        }
        arg0->vfunc_18();
        auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 0x28));
        x0 = (int64_t)(call_3_2);
        x21 = (int64_t)((arg0 + 0x28));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_8_1);
            if (x20 != 0) goto loc_ac4f4c;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) & 1) != 0) {
            auto call_10_1 = sub_8aeb28(arg0);
            x0 = (int64_t)(call_10_1);
        }
        loc_ac4f4c:
        return x0;
        // 0xac4e80..0xac4f8c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xae3d18 (196 bytes, 49 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae3d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_9e21dc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xae3d18..0xae3ddc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xc35778 (1288 bytes, 322 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_98 = 0, local_a0 = 0, local_d0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_60 = 0;
        local_68 = (int64_t)(arg1);
        local_48 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_50 = 0;
        local_58 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_d0);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38, /* sret_x8= */ &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        local_e8 = (int64_t)(&local_40);
        local_f0 = 1;
        *(__int128*)((char*)(&local_d0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xc35c80);
        local_d0 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        local_f8 = (int64_t)(g_data_0xc58d1c);
        x8 = (int64_t)(local_58);
        x9 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(((char*)(&local_48) + 8));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x26 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x27 = (int64_t)(&local_d0);
        x28 = (int64_t)(&local_d0);
        if (x8 != local_60) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x28 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x28 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f8;
            local_58 = (int64_t)((local_58 + 48));
            x8 = (int64_t)((local_58 + 48));
        } else {
            sub_8721ec(x20, &local_d0);
            x8 = (int64_t)(local_58);
        }
        local_f0 = 1;
        local_e8 = (int64_t)(&local_20);
        *(__int128*)((char*)(x27) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x86f68c);
        local_d0 = (int64_t)((x26 + 16));
        *(__int128*)(&local_20) = *(__int128*)(arg3);
        local_f8 = (int64_t)(g_data_0x8727fc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_60) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_d0) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_d0) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f8;
            local_58 = (int64_t)((local_58 + 48));
        } else {
            sub_8721ec(x20, &local_d0);
        }
        arg0->vfunc_24(/* sret_x8= */ &local_d0);
        local_e8 = (int64_t)(&local_10);
        local_10 = -100;
        local_f0 = 1;
        *(__int128*)((char*)(x27) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
        local_d0 = (int64_t)((x26 + 16));
        local_f8 = (int64_t)(g_data_0x8727e0);
        x8 = (int64_t)((x26 + 16));
        x9 = (int64_t)(local_58);
        x23 = (int64_t)(&local_d0);
        if (x9 != local_60) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)((x23 + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)((x23 + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_f8;
            local_58 = (int64_t)((local_58 + 48));
            x8 = (int64_t)((local_58 + 48));
        } else {
            sub_8721ec(x20, &local_d0);
            x8 = (int64_t)(local_58);
        }
        auto v9_1 = &vtable_std_function_func_ZombieHelpers_findZombieEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_0_std_allocator_ZombieHelpers_findZombieEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_0_bool_BoardEntity;
        local_f0 = (int64_t)(&local_d0);
        local_a0 = (int64_t)((v9_1 + 16));
        local_d0 = (int64_t)((v9_1 + 16));
        *(__int128*)(&local_78) = simd_insert_u64(0.0, 0, g_data_0xbba034);
        local_70 = (int64_t)((x26 + 16));
        local_98 = (int64_t)(g_data_0xc1a0dc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_60) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_70) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_70) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_98;
            local_58 = (int64_t)((local_58 + 48));
        } else {
            sub_8721ec(x20, &local_70);
        }
        sub_86dc1c(arg4, 2, &local_48);
        x0 = (int64_t)(local_f0);
        x20 = (int64_t)(*(int64_t*)(arg4));
        x21 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
        if (&local_d0 != x0) {
            if (x0 == 0) goto loc_c35b18;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c35b14;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c35b14:
        ((auto(*)(...))(x8))(x0);
        loc_c35b18:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        local_48 = (int64_t)((x24 + 16));
        if (arg0 != 0) {
            if (arg4 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_50);
                goto loc_c35b60;
            }
            x0 = (int64_t)(arg0);
            loc_c35b60:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x20 != x21));
        return x0;
        // 0xc35778..0xc35c80: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 52 basic blocks (8 unwind)
    }

    // helper @ 0xc35d74 (1632 bytes, 408 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_a8 = 0, local_b0 = 0, local_e0 = 0, local_f8 = 0;
        local_70 = (int64_t)(arg1);
        local_78 = (int64_t)(arg0);
        local_50 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_e0);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40, /* sret_x8= */ &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        local_f8 = (int64_t)(&local_48);
        local_100 = 1;
        *(__int128*)((char*)(&local_b0) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xc35c80);
        local_e0 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        local_108 = (int64_t)(g_data_0xc58d1c);
        x8 = (int64_t)(local_60);
        x9 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(((char*)(&local_50) + 8));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x25 = (int64_t)(&local_b0);
        x26 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x27 = (int64_t)(&local_e0);
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x27 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x27 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
            x8 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
            x8 = (int64_t)(local_60);
        }
        local_100 = 1;
        local_f8 = (int64_t)(&local_30);
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x86f68c);
        local_e0 = (int64_t)((x26 + 16));
        *(__int128*)(&local_30) = *(__int128*)(arg3);
        local_108 = (int64_t)(g_data_0x8727fc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_e0) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_e0) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
        }
        local_78->vfunc_24(/* sret_x8= */ &local_e0);
        local_20 = -100;
        local_f8 = (int64_t)(&local_20);
        local_100 = 1;
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
        local_e0 = (int64_t)((x26 + 16));
        local_108 = (int64_t)(g_data_0x8727e0);
        x8 = (int64_t)(local_60);
        x9 = (int64_t)((x26 + 16));
        x22 = (int64_t)(&local_e0);
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x22 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x22 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_e0);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        local_100 = 1;
        local_f8 = (int64_t)(&local_18);
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xc363d4);
        local_e0 = (int64_t)((x26 + 16));
        local_108 = (int64_t)(g_data_0xc58e54);
        x8 = (int64_t)((x26 + 16));
        x9 = (int64_t)(local_60);
        x21 = (int64_t)(&local_e0);
        x22 = (int64_t)(&local_18);
        if (x9 != local_68) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)((x21 + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)((x21 + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
            x8 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
            x8 = (int64_t)(local_60);
        }
        local_100 = (int64_t)(&local_e0);
        auto v12_1 = &vtable_std_function_func_ZombieHelpers_findGridItemEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_1_std_allocator_ZombieHelpers_findGridItemEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_1_bool_BoardEntity;
        local_b0 = (int64_t)((v12_1 + 16));
        *(__int128*)(&local_88) = simd_insert_u64(0.0, 0, g_data_0xbba034);
        local_e0 = (int64_t)((v12_1 + 16));
        local_80 = (int64_t)((x26 + 16));
        *(__int128*)((char*)(x25) + 0x38) = *(__int128*)((char*)(x25) + 0x8);
        local_a8 = (int64_t)(g_data_0xc1a0dc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_80) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_80) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_a8;
            local_60 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_80);
        }
        sub_86dc1c(arg4, 4, &local_50);
        x0 = (int64_t)(local_100);
        x20 = (int64_t)(*(int64_t*)(arg4));
        x21 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
        if (&local_e0 != x0) {
            if (x0 == 0) goto loc_c3620c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c36208;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c36208:
        ((auto(*)(...))(x8))(x0);
        loc_c3620c:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        local_50 = (int64_t)((x23 + 16));
        if (x22 != 0) {
            if (arg4 != x22) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (x22 != x19);
                x0 = (int64_t)(local_58);
                goto loc_c3625c;
            }
            x0 = (int64_t)(x22);
            loc_c3625c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x20 != x21));
        return x0;
        // 0xc35d74..0xc363d4: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 66 basic blocks (14 unwind)
    }

    // helper @ 0xc3641c (1308 bytes, 327 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3641c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_98 = 0, local_a0 = 0, local_d0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_60 = (int64_t)(arg1);
        local_68 = (int64_t)(arg0);
        local_40 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_d0);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30, /* sret_x8= */ &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        local_e8 = (int64_t)(&local_38);
        local_f0 = 1;
        *(__int128*)((char*)(&local_a0) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xc35c80);
        local_d0 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        local_f8 = (int64_t)(g_data_0xc58d1c);
        x8 = (int64_t)(local_50);
        x9 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(((char*)(&local_40) + 8));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x25 = (int64_t)(&local_a0);
        x26 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x27 = (int64_t)(&local_d0);
        if (x8 != local_58) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x27 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x27 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f8;
            local_50 = (int64_t)((local_50 + 48));
            x8 = (int64_t)((local_50 + 48));
        } else {
            sub_8721ec(x20, &local_d0);
            x8 = (int64_t)(local_50);
        }
        local_f0 = 1;
        local_e8 = (int64_t)(&local_20);
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x86f68c);
        local_d0 = (int64_t)((x26 + 16));
        *(__int128*)(&local_20) = *(__int128*)(arg3);
        local_f8 = (int64_t)(g_data_0x8727fc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_58) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_d0) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_d0) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f8;
            local_50 = (int64_t)((local_50 + 48));
        } else {
            sub_8721ec(x20, &local_d0);
        }
        local_68->vfunc_24(/* sret_x8= */ &local_d0);
        local_10 = -100;
        local_e8 = (int64_t)(&local_10);
        local_f0 = 1;
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
        local_d0 = (int64_t)((x26 + 16));
        local_f8 = (int64_t)(g_data_0x8727e0);
        x8 = (int64_t)(local_50);
        x9 = (int64_t)((x26 + 16));
        x22 = (int64_t)(&local_d0);
        if (x8 != local_58) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x22 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x22 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f8;
            local_50 = (int64_t)((local_50 + 48));
            x8 = (int64_t)((local_50 + 48));
        } else {
            sub_8721ec(x20, &local_d0);
            x8 = (int64_t)(local_50);
        }
        local_f0 = (int64_t)(&local_d0);
        auto v9_1 = &vtable_std_function_func_ZombieHelpers_findPlantGroupEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_2_std_allocator_ZombieHelpers_findPlantGroupEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_2_bool_BoardEntity;
        local_a0 = (int64_t)((v9_1 + 16));
        *(__int128*)(&local_78) = simd_insert_u64(0.0, 0, g_data_0xbba034);
        local_d0 = (int64_t)((v9_1 + 16));
        local_70 = (int64_t)((x26 + 16));
        *(__int128*)((char*)(x25) + 0x38) = *(__int128*)((char*)(x25) + 0x8);
        local_98 = (int64_t)(g_data_0xc1a0dc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_58) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_70) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_70) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_98;
            local_50 = (int64_t)((local_50 + 48));
        } else {
            sub_8721ec(x20, &local_70);
        }
        sub_86dc1c(arg4, 32, &local_40);
        x0 = (int64_t)(local_f0);
        x20 = (int64_t)(*(int64_t*)(arg4));
        x21 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
        if (&local_d0 != x0) {
            if (x0 == 0) goto loc_c367d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c367cc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c367cc:
        ((auto(*)(...))(x8))(x0);
        loc_c367d0:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        local_40 = (int64_t)((x23 + 16));
        if (x22 != 0) {
            if (arg4 != x22) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (x22 != x19);
                x0 = (int64_t)(local_48);
                goto loc_c36818;
            }
            x0 = (int64_t)(x22);
            loc_c36818:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x20 != x21));
        return x0;
        // 0xc3641c..0xc36938: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 52 basic blocks (8 unwind)
    }

    // helper @ 0xc36938 (1632 bytes, 408 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c36938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_a8 = 0, local_b0 = 0, local_e0 = 0, local_f8 = 0;
        local_70 = (int64_t)(arg1);
        local_78 = (int64_t)(arg0);
        local_50 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_e0);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40, /* sret_x8= */ &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        local_f8 = (int64_t)(&local_48);
        local_100 = 1;
        *(__int128*)((char*)(&local_b0) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xc35c80);
        local_e0 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        local_108 = (int64_t)(g_data_0xc58d1c);
        x8 = (int64_t)(local_60);
        x9 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(((char*)(&local_50) + 8));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x25 = (int64_t)(&local_b0);
        x26 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x27 = (int64_t)(&local_e0);
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x27 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x27 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
            x8 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
            x8 = (int64_t)(local_60);
        }
        local_100 = 1;
        local_f8 = (int64_t)(&local_30);
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x86f68c);
        local_e0 = (int64_t)((x26 + 16));
        *(__int128*)(&local_30) = *(__int128*)(arg3);
        local_108 = (int64_t)(g_data_0x8727fc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_e0) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_e0) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
        }
        local_78->vfunc_24(/* sret_x8= */ &local_e0);
        local_20 = -100;
        local_f8 = (int64_t)(&local_20);
        local_100 = 1;
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
        local_e0 = (int64_t)((x26 + 16));
        local_108 = (int64_t)(g_data_0x8727e0);
        x8 = (int64_t)(local_60);
        x9 = (int64_t)((x26 + 16));
        x22 = (int64_t)(&local_e0);
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x22 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x22 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_e0);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        local_100 = 1;
        local_f8 = (int64_t)(&local_18);
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xc36f98);
        local_e0 = (int64_t)((x26 + 16));
        local_108 = (int64_t)(g_data_0xc58e54);
        x8 = (int64_t)((x26 + 16));
        x9 = (int64_t)(local_60);
        x21 = (int64_t)(&local_e0);
        x22 = (int64_t)(&local_18);
        if (x9 != local_68) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)((x21 + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)((x21 + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
            x8 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
            x8 = (int64_t)(local_60);
        }
        local_100 = (int64_t)(&local_e0);
        auto v12_1 = &vtable_std_function_func_ZombieHelpers_findLilyPadEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_3_std_allocator_ZombieHelpers_findLilyPadEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_3_bool_BoardEntity;
        local_b0 = (int64_t)((v12_1 + 16));
        *(__int128*)(&local_88) = simd_insert_u64(0.0, 0, g_data_0xbba034);
        local_e0 = (int64_t)((v12_1 + 16));
        local_80 = (int64_t)((x26 + 16));
        *(__int128*)((char*)(x25) + 0x38) = *(__int128*)((char*)(x25) + 0x8);
        local_a8 = (int64_t)(g_data_0xc1a0dc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_80) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_80) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_a8;
            local_60 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_80);
        }
        sub_86dc1c(arg4, 4, &local_50);
        x0 = (int64_t)(local_100);
        x20 = (int64_t)(*(int64_t*)(arg4));
        x21 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
        if (&local_e0 != x0) {
            if (x0 == 0) goto loc_c36dd0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c36dcc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c36dcc:
        ((auto(*)(...))(x8))(x0);
        loc_c36dd0:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        local_50 = (int64_t)((x23 + 16));
        if (x22 != 0) {
            if (arg4 != x22) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (x22 != x19);
                x0 = (int64_t)(local_58);
                goto loc_c36e20;
            }
            x0 = (int64_t)(x22);
            loc_c36e20:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x20 != x21));
        return x0;
        // 0xc36938..0xc36f98: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 66 basic blocks (14 unwind)
    }

    // helper @ 0xc3b0dc (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3b0dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_c3b13c;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_c3b140;
        }
        return x0;
        loc_c3b13c:
        x0 = (int64_t)(x20);
        loc_c3b140:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0xc3b0dc..0xc3b154: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc3b154 (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3b154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_c3b1a8;
            }
            x0 = (int64_t)(x20);
            loc_c3b1a8:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x50) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x38) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x20) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xc3b154..0xc3b1fc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xc3b1fc (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3b1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_c3b250;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_c3b254;
        }
        return x0;
        loc_c3b250:
        x0 = (int64_t)(x21);
        loc_c3b254:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xc3b1fc..0xc3b268: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc3b29c (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3b29c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0xa8));
        // 0xc3b29c..0xc3b2b0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc3c38c (300 bytes, 75 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3c38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 160));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 160));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 224));
            sub_c58bf4((x20 + 244), 0, &local_10, (x20 + 8), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))), /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14d91c8((arg0 + 1088), &local_8);
            auto call_5_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_5_7);
        }
        return x0;
        // 0xc3c38c..0xc3c4b8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xc3d144 (168 bytes, 42 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3d144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3))) != 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(arg0);
            sub_8ddfcc(props_1_1, 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2d))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2f))) == 0) goto loc_c3d198;
        }
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(arg0);
        sub_8de068(props_4_1, 1);
        loc_c3d198:
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)))) != 0) {
            ((RtObject*)((arg0 + 560)))->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
        }
        Zombie_GetAnimRig_0x6de754(arg0, *(float*)((char*)(arg0) + 0x268), *(float*)((char*)(arg0) + 0x188));
        auto call_7_2 = sub_8ddbbc((*(float*)((char*)(arg0) + 0x268) * *(float*)((char*)(arg0) + 0x188)));
        *(float*)((char*)(arg0) + 0x168) = (*(float*)((char*)(arg0) + 0x268) * *(float*)((char*)(arg0) + 0x188));
        return call_7_2;
        // 0xc3d144..0xc3d1ec: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc3e06c (408 bytes, 102 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3e06c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        double d9 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)TimeMgr::GetInstance();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 136), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_2_6);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        s8 = (float)(((TimeMgr*)(x21))->m_curTime);
        if (((int32_t)(((uint64_t)((x9 - x8)) >> 4))) >= 1) {
            x21 = 0;
            x23 = 0;
            x24 = 0x7f7fffff;
            x25 = 1;
            d9 = (double)(simd_splat_gpr(0x7f7fffff));
            do {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x21))) != 0) {
                    nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)((x8 + x23)) + 0x8)); // 0xc3e154
                    x10 = (int64_t)((x8 + x23));
                    if (s8 > *(float*)((char*)(x10) + 0x8)) {
                        *(int32_t*)((char*)(x10) + 0x8) = ((int32_t)x24);
                    }
                    nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x10) + 0x4)); // 0xc3e164
                    if (s8 > *(float*)((char*)(x10) + 0x4)) {
                        *(double*)((char*)(x8) + x23) = d9;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = ((int32_t)x25);
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x21) = 0;
                        auto call_8_1 = sub_c4bc48(arg1, ((int32_t)x21));
                        x0 = (int64_t)(call_8_1);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                    }
                }
                x21 = (int64_t)((x21 + 1));
                x23 = (int64_t)((x23 + 16));
            } while (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x9 - x8)) >> 4))))));
        }
        return x0;
        // 0xc3e06c..0xc3e204: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xc3e264 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c3e264(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(x0->ptr_238) + 0x2e))) != 0) {
            local_10 = 0;
            auto call_1_1 = sub_9b17f8((this->f32_1c - this->f32_20), this->f32_20);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((((int32_t)(this->u8_68)) & (1ULL << 2)) == 0) {
                this->vfunc_20(/* sret_x8= */ &local_28) /* Zombie::vfunc_20 */;
                this->i32_58 = ((int32_t)(local_28));
                this->i32_5c = ((int32_t)(local_2c));
                this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) | 4)));
                this->i32_60 = ((int32_t)(local_30));
                this->i32_64 = ((int32_t)(local_34));
                x8 = (int64_t)(local_28);
                x9 = (int64_t)(local_2c);
                x10 = (int64_t)(local_30);
                x11 = (int64_t)(local_34);
            } else {
                x8 = (int64_t)(this->i32_58);
                x9 = (int64_t)(this->i32_5c);
                x10 = (int64_t)(this->i32_60);
                x11 = (int64_t)(this->i32_64);
            }
            auto call_4_1 = sub_86f340(&local_10, 2, sp, ((int32_t)x20), ((int32_t)x20));
            x0 = (int64_t)(call_4_1);
            if (x20 != x22) {
                x23 = 1;
                x24 = 16888;
                s8 = (float)(0.0f);
                do {
                    x0 = (int64_t)(*(int64_t*)(x20));
                    if (x0 != 0) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xb0));
                        if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(14)) goto loc_c3e360;
                        if ((((int32_t)((((int32_t)x23) << (((int32_t)x8) & 31)))) & ((int32_t)x24)) == 0) goto loc_c3e360;
                    }
                    loc_c3e350: // loop header
                    x20 = (int64_t)((x20 + 8));
                } while (x22 != x20);
            }
            if (x20 != 0) {
                auto call_18_1 = operator_delete@plt(x20);
                x0 = (int64_t)(call_18_1);
            }
        }
        return x0;
        loc_c3e360:
        if (((int32_t)((((int32_t)x8) | 1))) == 11) {
            nzcv = arm64_fcmp_nzcv(fmaxf(*(float*)((char*)(x0) + 0x178), s8), 0.0f); // 0xc3e374
            if (fmaxf(*(float*)((char*)(x0) + 0x178), s8) <= 0.0f) goto loc_c3e350;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x171))) & (1ULL << 4)) != 0) goto loc_c3e350;
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x24))) & (1ULL << 1)) == 0) goto loc_c3e350;
        auto call_15_1 = sub_c40cc0(x0, 45, 0, (*(float*)((char*)(this->ptr_250) + 0x2d4) - *(float*)((char*)(this->ptr_250) + 0x2d0)), *(float*)((char*)(this->ptr_250) + 0x2dc), *(float*)((char*)(this->ptr_250) + 0x2d4));
        x0 = (int64_t)(call_15_1);
        goto loc_c3e350;
        // 0xc3e264..0xc3e418: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0xc3e460 (580 bytes, 145 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c3e460(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(this->f32_20, 0.0f); // 0xc3e488
        x0 = (int64_t)(this);
        s0 = (float)(this->f32_20);
        if (x0->f32_20 <= 0.0f) {
            if ((((int32_t)(this->u8_170)) & (1ULL << 6)) == 0) {
                local_8 = (int64_t)(this->ptr_18);
                *(float*)(&local_10) = s0;
                auto call_2_1 = sub_aada00(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8);
                x0 = (int64_t)(call_2_1);
                x21 = 0x2593760;
                if (((x0) & 1) != 0) {
                    local_8 = (int64_t)(this->ptr_18);
                    local_10 = (int64_t)(((int32_t)(this->i32_20)));
                    sub_aadbb0(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), &local_8, this);
                    x8 = (int64_t)(this->i32_b0);
                    if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(14)) goto loc_c3e530;
                    if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 16888) == 0) goto loc_c3e530;
                    loc_c3e504: // loop header
                    auto call_5_1 = sub_8aeb28(this);
                    x0 = (int64_t)(call_5_1);
                }
            }
        }
        loc_c3e50c: // loop header
        return x0;
        loc_c3e530:
        if (((int32_t)((((int32_t)x8) | 1))) == 11) {
            nzcv = arm64_fcmp_nzcv(fmaxf(this->f32_178, 0.0f), 0.0f); // 0xc3e548
            if (fmaxf(this->f32_178, 0.0f) <= 0.0f) goto loc_c3e504;
        }
        local_8 = 0;
        local_10 = 0;
        memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
        this->vfunc_36(&local_8) /* Zombie::vfunc_36 */;
        if (this != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != this) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (this != x8);
                x0 = (int64_t)(local_68);
                goto loc_c3e5c8;
            }
            x0 = (int64_t)(this);
            loc_c3e5c8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 == 0) goto loc_c3e50c;
        auto call_24_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_24_1);
        goto loc_c3e50c;
        // 0xc3e460..0xc3e6a4: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // helper @ 0xc40ba8 (272 bytes, 68 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c40ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x21 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x258) - *(int64_t*)((char*)(x0) + 0x250))) >> 4))) >= 1) {
            x20 = 0;
            x22 = 0;
            x23 = 1;
            d8 = (double)(simd_splat_gpr(0x7f7fffff));
            if (((int32_t)(*(uint8_t*)((char*)(x10) + 0))) == 0) {
            } else {
                loc_c40c14:
                *(double*)((char*)(x9) + x22) = d8;
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x23);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x20) = 0;
                auto call_4_1 = sub_c4bc48(arg0, ((int32_t)x20));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            }
            loc_c40c3c:
            x20 = (int64_t)((x20 + 1));
            if (x20 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 4)))))) goto loc_c40c04;
        }
        if (((int32_t)x21) != 0) {
            auto vcall_7_1 = arg0->vfunc_200();
            x0 = (int64_t)(vcall_7_1);
            if (((x0) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x43c))) == 0) goto loc_c40c88;
            }
        }
        return x0;
        loc_c40c04: // loop header
        x22 = (int64_t)((x22 + 16));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x20))) == 0) goto loc_c40c3c;
        goto loc_c40c14;
        loc_c40c88:
        return sub_c40cc0(arg0, 44, 0, 3.4028235e+38f, 0.0f);
        // 0xc40ba8..0xc40cb8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc41840 (188 bytes, 47 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 488), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_c418b0;
            }
        }
        x19 = 0;
        loc_c418b0:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xc41840..0xc418fc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc41a24 (344 bytes, 86 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        auto call_0_1 = sub_c41840(arg0);
        auto vcall_0_2 = arg0->vfunc_102();
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_1);
        if (((vcall_0_2) & 1) != 0) {
            auto call_1_1 = sub_c35778(arg0, x22, ((int32_t)x20), arg2, sp);
            if (((call_1_1) & 1) != 0) goto loc_c41b08;
            x8 = (int64_t)(local_0);
            goto loc_c41aa0;
        }
        x8 = 0;
        loc_c41aa0:
        local_8 = (int64_t)(x8);
        auto call_4_1 = sub_c35d74(arg0, x22, ((int32_t)x20), arg2, sp);
        if (((call_4_1) & 1) == 0) {
            local_8 = (int64_t)(local_0);
            auto call_5_1 = sub_c3641c(arg0, x22, ((int32_t)x20), arg2, sp);
            if (((call_5_1) & 1) == 0) {
                local_8 = (int64_t)(local_0);
                auto call_6_1 = sub_c36938(arg0, x22, ((int32_t)x20), arg2, sp);
                if (((call_6_1) & 1) == 0) goto loc_c41b48;
            }
        }
        loc_c41b08:
        x0 = (int64_t)(local_0);
        x19 = (int64_t)(*(int64_t*)(local_0));
        if (x0 != 0) {
            loc_c41b14: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_c41b1c: // loop header
        return x19;
        loc_c41b48:
        x0 = (int64_t)(local_0);
        x19 = 0;
        if (x0 != 0) goto loc_c41b14;
        goto loc_c41b1c;
        // 0xc41a24..0xc41b7c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xc42320 (1876 bytes, 469 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c42320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_b0 = 0, local_c8 = 0, local_d0 = 0;
        memset@plt(((char*)(&local_68) + 16), 0, 108);
        sub_764498(&local_68, 57, 3.4028235e+38f, 0.0f);
        arg0->vfunc_35(&local_68);
        x20 = (int64_t)(arg1);
        d8 = (double)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x39))) != 0) {
            sub_c40910(arg0);
            *(float*)((char*)(arg0) + 0x178) = s8;
            auto call_1_2 = sub_f9ecf4();
            auto call_1_3 = sub_8ae4cc(call_1_2, 65, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_1_3 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            sub_b9285c(arg0);
            x22 = (int64_t)(call_1_10);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_60);
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            RtWeakPtr_CopyAssign_0x14d920c(&local_50, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_50);
            local_38 = 0;
            local_48 = 0;
            local_38 = 16;
            sub_63ede0(x21, x22, &local_58, &local_38);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_58);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_60);
            local_18 = (int64_t)(&vtable_DamageLifetime);
            sub_c585fc(((char*)(&local_18) + 8), (arg1 + 8), /* sret_x8= */ &local_18);
            sub_f9f090(x21, &local_18);
            local_18 = (int64_t)(&vtable_DamageLifetime);
            if (x21 != 0) {
                if (arg1 != x21) {
                    do {
                        ((RtObject*)((x20 - 0x40)))->vfunc_2();
                        x20 = (int64_t)((x20 - 0x40));
                    } while (x21 != x20);
                    x0 = (int64_t)(local_20);
                    goto loc_c425a8;
                }
                x0 = (int64_t)(x21);
                loc_c425a8:
                operator_delete@plt(x0);
            }
            Sexy_RtObject_vfunc_2_0x163b344(&local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            std::string sso_0 = "animation";
            sub_9d6c7c(x20, sp);
            Zombie_GetAnimRig_0xc41290(arg0, 1);
            auto vcall_23_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35774);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_23_2));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_23_2) + 0x8));
            if (x21 != x22) {
                do {
                    x21->vfunc_5(arg0);
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            sub_10b013c(arg0, 1);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2d0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2d) = 0;
            sub_c4bc48(arg0, 45);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2e0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2e) = 0;
            sub_c4bc48(arg0, 46);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2f0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2f) = 0;
            sub_c4bc48(arg0, 47);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x310) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x31) = 0;
            sub_c4bc48(arg0, 49);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x300) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x30) = 0;
            sub_c4bc48(arg0, 48);
            *(double*)(*(int64_t*)((char*)(arg0) + 0x250)) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x238)) = 0;
            sub_c4bc48(arg0, 0);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x10) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x1) = 0;
            sub_c4bc48(arg0, 1);
            RtWeakPtr_Reset_0x14d9154(&local_60);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_d0);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_c8);
                goto loc_c42850;
            }
            x0 = (int64_t)(arg0);
            loc_c42850:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_98);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            auto call_43_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_43_1);
        }
        return x0;
        // 0xc42320..0xc42a74: 469 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 95 basic blocks (16 unwind)
    }

    // helper @ 0xc431bc (800 bytes, 200 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c431bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_38 = 0;
        local_30 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (*(int64_t*)(arg1) != 0) {
            sub_c434dc(/* sret_x8= */ &local_18);
            sub_644574(&local_30, local_18, local_20);
            if (x21 == 0) goto loc_c43284;
            x8 = (int64_t)(local_20);
            if (x8 == x21) goto loc_c43278;
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
            } while (x21 != x8);
            x0 = (int64_t)(local_18);
            goto loc_c4327c;
        }
        if (&local_30 != (arg1 + 96)) {
            auto call_9_1 = sub_644574(&local_30, *(int64_t*)((char*)(arg1) + 0x60), *(int64_t*)((char*)(arg1) + 0x68));
            x0 = (int64_t)(call_9_1);
        }
        s8 = (float)(*(float*)((char*)(arg1) + 0x78));
        loc_c43298:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (*(int64_t*)((char*)(arg1) + 0x20) != x8) {
            x23 = 0;
            x24 = 12;
            x25 = 0xaaaaaaaaaaaaaaab;
            do {
                sub_603560(sp, &local_30);
                auto call_16_2 = sub_c43614(this, ((int32_t)(*(int32_t*)((x8 + (x23 * x24))))), sp, *(float*)((char*)((x8 + (x23 * x24))) + 0x4), *(float*)((char*)((x8 + (x23 * x24))) + 0x8), d8);
                x0 = (int64_t)(call_16_2);
                x21 = (int64_t)(*(int32_t*)((x8 + (x23 * x24))));
                if (x21 != 0) {
                    x8 = (int64_t)(local_8);
                    if (x8 != x21) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x26);
                        } while (x21 != x8);
                        x0 = (int64_t)(local_0);
                        goto loc_c43328;
                    }
                    x0 = (int64_t)(x21);
                    loc_c43328:
                    auto call_24_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_24_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x20) - x8)) >> 2) * x25)) > (uint64_t)(x23));
        }
        if (arg1 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_30);
                goto loc_c4338c;
            }
            x0 = (int64_t)(arg1);
            loc_c4338c:
            auto call_34_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_34_1);
        }
        return x0;
        loc_c43278:
        x0 = (int64_t)(x21);
        loc_c4327c:
        operator_delete@plt(x0);
        loc_c43284:
        auto vcall_13_1 = ((RtObject*)(*(int64_t*)(arg1)))->vfunc_47();
        x0 = (int64_t)(vcall_13_1);
        d8 = (double)(vcall_13_1);
        goto loc_c43298;
        // 0xc431bc..0xc434dc: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 70 basic blocks (4 unwind)
    }

    // helper @ 0xc44e60 (604 bytes, 151 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c44e60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 1088));
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(sp);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x5c), 0.0f); // 0xc44f10
        x0 = (int64_t)(call_4_2);
        x23 = (int64_t)(&local_8);
        s9 = (float)(*(float*)((char*)(x21) + 0x5c));
        if (s9 > 0.0f) {
            memset@plt((x23 + 24), 0, 100);
            *(float*)(&local_10) = (s9 * farg0);
            arg1->vfunc_35(&local_8);
            if (arg1 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != arg1) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg1 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_c44f90;
                }
                x0 = (int64_t)(arg1);
                loc_c44f90:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                auto call_19_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_19_1);
            }
        }
        return x0;
        // 0xc44e60..0xc450bc: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // helper @ 0xc450bc (2136 bytes, 534 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c450bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_100 = 0, local_118 = 0, local_120 = 0, local_138 = 0, local_140 = 0, local_14d = 0, local_150 = 0, local_168 = 0, local_18 = 0, local_180 = 0, local_198 = 0, local_1a0 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0, local_m20 = 0, local_m28 = 0, local_m40 = 0, local_m58 = 0, local_m70 = 0, local_m88 = 0;
        sub_7ca164(&local_m88);
        this->vfunc_182(arg1, /* sret_x8= */ &local_138) /* Zombie::vfunc_182 */;
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_140), 0.0f); // 0xc45110
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        s0 = (float)(*(float*)(&local_140));
        if (s0 > 0.0f) {
            if ((((int32_t)(local_14d)) & (1ULL << 5)) != 0) {
                nzcv = arm64_fcmp_nzcv(s0, this->f32_178); // 0xc45124
                if (s0 >= this->f32_178) {
                    x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x80));
                    if (x21 != 0) {
                        sub_f9e41c(x21, /* sret_x8= */ &local_18);
                        sub_f9e5cc(x21);
                        sub_c42320(this, &local_18, *(int64_t*)((char*)(x21) + 0x8));
                        local_18 = (int64_t)(&vtable_DamageLifetime);
                        if (x22 != 0) {
                            if (x21 != x22) {
                                do {
                                    ((RtObject*)((x21 - 0x40)))->vfunc_2();
                                    x21 = (int64_t)((x21 - 0x40));
                                } while (x22 != x21);
                                x0 = (int64_t)(local_20);
                                goto loc_c451a4;
                            }
                            x0 = (int64_t)(x22);
                            loc_c451a4:
                            operator_delete@plt(x0);
                        }
                        Sexy_RtObject_vfunc_2_0x163b344(&local_18);
                        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_238) + 0x39))) != 0) goto loc_c45410;
                        s0 = (float)(*(float*)(&local_140));
                    }
                }
            }
            nzcv = arm64_fcmp_nzcv(s0, this->f32_178); // 0xc451c8
            s9 = (float)(((s0 < this->f32_178) ? s0 : this->f32_178)); // 0xc451cc
            this->f32_178 = (this->f32_178 - s9);
            s8 = (float)((this->f32_178 - s9));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x11))) & (1ULL << 7)) == 0) {
                x22 = (int64_t)(call_13_3);
                x21 = (int64_t)RtWeakPtr_Resolve((this + 1088));
                x8 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x198));
                if (((x8) & 1) == 0) {
                    x22 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1a0));
                }
                if (x22 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x21);
                    sub_10b0608(this, (x21 + 408), 0.0f);
                }
            }
            sub_7ca164(&local_b8, &local_138);
            *(float*)(&local_c0) = s9;
            this->vfunc_184(&local_b8) /* Zombie::vfunc_184 */;
            auto vcall_26_3 = this->vfunc_81() /* Zombie::vfunc_81 */;
            if (((vcall_26_3) & 1) != 0) {
                auto vcall_27_1 = this->vfunc_194() /* Zombie::vfunc_194 */;
                nzcv = arm64_fcmp_nzcv((vcall_27_1 * this->f32_17c), 0.0f); // 0xc45344
                s0 = (float)((vcall_27_1 * this->f32_17c));
                if (s0 >= 0.0f) {
                    nzcv = arm64_fcmp_nzcv(this->f32_178, s0); // 0xc45350
                    if (this->f32_178 < s0) {
                        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0xc45358
                        if (s8 == 0.0f) {
                            if ((((int32_t)(*(uint16_t*)((char*)(arg1) + 0x10))) & 2114) != 0) goto loc_c45378;
                        }
                        sub_c47944(this);
                    }
                }
            }
            loc_c45378:
            x8 = (int64_t)(this->i32_b0);
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(14)) goto loc_c4552c;
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 16888) == 0) goto loc_c4552c;
            loc_c45398: // loop header
            if (this != 0) {
                x8 = (int64_t)(local_120);
                if (x8 != this) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_118);
                    goto loc_c453d8;
                }
                x0 = (int64_t)(this);
                loc_c453d8:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_100);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_e8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_d0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        loc_c45410:
        if (this != 0) {
            x8 = (int64_t)(local_1a0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_198);
                goto loc_c45450;
            }
            x0 = (int64_t)(this);
            loc_c45450:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_180);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_168);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_150);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x19 = (int64_t)(local_m28);
        if (x19 != 0) {
            x8 = (int64_t)(local_m20);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_m28);
                goto loc_c454c8;
            }
            x0 = (int64_t)(x19);
            loc_c454c8:
            local_m20 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_m40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_m58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_m70);
        if (x0 != 0) {
            auto call_78_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_78_1);
        }
        return x0;
        loc_c4552c:
        s0 = (float)(this->f32_178);
        if (((int32_t)((((int32_t)x8) | 1))) == 11) {
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xc4553c
            if (s0 > 0.0f) goto loc_c45398;
            nzcv = arm64_fcmp_nzcv(fmaxf(s0, 0.0f), 0.0f); // 0xc4554c
            if (fmaxf(s0, 0.0f) > 0.0f) goto loc_c45560;
            goto loc_c45398;
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xc45558
        if (s0 > 0.0f) goto loc_c45398;
        loc_c45560:
        sub_7ca164(&local_38, arg1);
        sub_c45914((this + 888), &local_38);
        if (x21 != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_98);
                goto loc_c455b8;
            }
            x0 = (int64_t)(x21);
            loc_c455b8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if ((((int32_t)(this->u8_171)) & (1ULL << 1)) != 0) goto loc_c45398;
        auto vcall_102_1 = this->vfunc_82() /* Zombie::vfunc_82 */;
        if (((vcall_102_1) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((x1 & 0x30000002842) == 0) {
                auto vcall_104_1 = this->vfunc_83() /* Zombie::vfunc_83 */;
                if (((vcall_104_1) & 1) != 0) {
                    this->vfunc_179() /* Zombie::vfunc_179 */;
                    sub_c47bf8(this, arg1);
                    sub_c47e24(this, *(int64_t*)((char*)(arg1) + 0x10));
                    goto loc_c45398;
                }
                x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            }
            if ((x1 & (1ULL << 41)) != 0) goto loc_c45678;
        }
        sub_c48338(this, arg1);
        goto loc_c45398;
        loc_c45678:
        sub_c47e24(this);
        sub_c48338(this, arg1);
        goto loc_c45398;
        // 0xc450bc..0xc45914: 534 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 186 basic blocks (11 unwind)
    }

    // helper @ 0xc45914 (408 bytes, 102 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c45914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        x21 = (int64_t)((arg1 + 24));
        x22 = (int64_t)((arg0 + 0x18));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x20) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x30)));
        x21 = (int64_t)((arg1 + 48));
        x22 = (int64_t)((arg0 + 0x30));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x38) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x38);
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x48)));
        x21 = (int64_t)((arg1 + 72));
        x22 = (int64_t)((arg0 + 0x48));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x50) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 96));
        x23 = (int64_t)((arg0 + 0x60));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0x60)));
        if (*(int64_t*)(x23) != 0) {
            x8 = (int64_t)(*(int64_t*)((arg0 + 0x68)));
            x22 = (int64_t)((arg0 + 0x68));
            if (x8 == x24) goto loc_c45a54;
            x25 = (int64_t)(x8);
            do {
                x25 = (int64_t)((x25 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x25);
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(x23));
            goto loc_c45a58;
        }
        x22 = (int64_t)((arg0 + 104));
        loc_c45a68:
        *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg1) + 0x68);
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(int32_t*)((char*)(arg0) + 0x78) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x78)));
        return arg0;
        loc_c45a54:
        x0 = (int64_t)(x24);
        loc_c45a58:
        *(int64_t*)(x22) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(x23) = 0;
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = 0;
        goto loc_c45a68;
        // 0xc45914..0xc45aac: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xc45aac (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c45aac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        sub_7ca164(&local_8, arg3);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(arg2, &local_8);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(arg0);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c45b88;
            }
            x0 = (int64_t)(arg0);
            loc_c45b88:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xc45aac..0xc45c8c: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // helper @ 0xc47024 (520 bytes, 130 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x27 = 0;
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            auto vcall_1_1 = arg0->vfunc_85(*(float*)((char*)(arg0) + 0x80));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35758);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x80))));
            x23 = (int64_t)(*(int64_t*)(0x2513070));
            x25 = (int64_t)(*(int64_t*)(vcall_1_2));
            x27 = (int64_t)(*(int64_t*)((char*)(vcall_1_2) + 0x8));
            if (x25 != x27) {
                do {
                    x25->vfunc_5(arg0, arg1);
                    x25 = (int64_t)((x25 + 48));
                } while (x27 != x25);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
            }
            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x23);
            }
            *(int64_t*)((char*)(arg0) + 0x7c) = 0;
            auto vcall_6_1 = arg0->vfunc_187(((int32_t)x19), ((int32_t)x22));
            x19 = (int64_t)(vcall_6_1);
            if (x19 == 0) goto loc_c471c8;
            sub_899048(x19, 2, 1);
            sub_899048(x19, 4, (((int32_t)x21) & 1));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) == 0) goto loc_c471c8;
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        sub_89986c(x19, *(float*)((char*)(x20) + 0x22c));
        goto loc_c471c8;
        // 0xc47024..0xc4722c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xc47944 (656 bytes, 164 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x170));
        if ((((int32_t)(x8)) & (1ULL << 1)) == 0) {
            *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)x8) | 2)));
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(arg0);
            props_1_1->vfunc_46();
            ZombieAnimRig* props_1_3 = Zombie_GetAnimRig_0x6de754(arg0);
            auto vcall_1_4 = props_1_3->vfunc_45(arg0);
            x20 = (int64_t)(vcall_1_4);
            if (x20 == 0) goto loc_c47adc;
            sub_899048(x20, 1, 1);
            x22 = (int64_t)(call_2_4);
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        sub_899048(x20, 4, *(uint8_t*)((char*)(x22) + 0x91));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_89986c(x20, *(float*)((char*)(x21) + 0x22c));
        }
        loc_c47adc:
        std::string sso_0 = "Play_limbs_pop";
        sub_10b0608(arg0, sp, 0.0f);
        arg0->vfunc_174();
        goto loc_c47b34;
        // 0xc47944..0xc47bd4: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (5 unwind)
    }

    // helper @ 0xc47bf8 (556 bytes, 139 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_10 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, &sso_10);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x21) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
                x20 = (int64_t)(*(int64_t*)(arg1));
                if (x20 != 0) goto loc_c47cd4;
                goto loc_c47da8;
            }
            auto call_6_1 = operator_new@plt(64);
            *(int64_t*)(call_6_1) = &vtable_CheatManager;
            *(int64_t*)((call_6_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
            *(int64_t*)((call_6_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_6_1;
            *(int32_t*)((char*)(call_6_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x20) = (call_6_1 + 0x28);
            *(uint8_t*)((char*)(call_6_1) + 0x3c) = 0;
            x0 = (int64_t)(call_6_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            if (x20 != 0) {
                loc_c47cd4:
                auto call_7_1 = sub_126b964();
                auto vcall_7_2 = x20->vfunc_4(call_7_1);
                x0 = (int64_t)(vcall_7_2);
                if (((x0) & 1) != 0) {
                    auto call_8_1 = sub_1182b6c();
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 272));
                    auto call_8_4 = sub_1182bfc(call_8_1, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x20 = (int64_t)(((int32_t)(call_8_4)));
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
                    if (x21 == 0) {
                        operator_new@plt(72);
                        sub_10cc164();
                        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
                    }
                    auto call_10_1 = sub_10ccc18(x21, ((int32_t)x20), 1);
                    x0 = (int64_t)(call_10_1);
                    if (((x0) & 1) != 0) {
                        auto call_11_1 = sub_10cd568(x21, ((int32_t)x20), 1);
                        nzcv = arm64_fcmp_nzcv(call_11_1, 100.0f); // 0xc47d70
                        x0 = (int64_t)(call_11_1);
                        s0 = (float)(call_11_1);
                        if (x0 >= 100.0f) {
                            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x428)))) <= (uint64_t)(1)) {
                                x8 = 2;
                                goto loc_c47da4;
                            }
                        }
                        nzcv = arm64_fcmp_nzcv(s0, 10.0f); // 0xc47d90
                        if (s0 >= 10.0f) {
                            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x428))) == 0) {
                                x8 = 1;
                                loc_c47da4:
                                *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)x8);
                            }
                        }
                    }
                }
            }
        }
        loc_c47da8:
        return x0;
        // 0xc47bf8..0xc47e24: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xc47e24 (1300 bytes, 325 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x170));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
            *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)x8) | 4)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x44), 3.4028235e+38f); // 0xc47e84
                if (*(float*)((char*)(x22) + 0x44) >= 3.4028235e+38f) goto loc_c47ef4;
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(x22) + 0x40) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            *(int32_t*)((char*)(x22) + 0x44) = 0x7f7fffff;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4) = 1;
            sub_c4987c(arg0, 4);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            loc_c47ef4:
            *(double*)((char*)(x22) + 0x30) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3) = 0;
            sub_c4bc48(arg0, 3);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2d0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2d) = 0;
            sub_c4bc48(arg0, 45);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2f0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2f) = 0;
            sub_c4bc48(arg0, 47);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x390) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x39) = 0;
            sub_c4bc48(arg0, 57);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x20) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2) = 0;
            sub_c4bc48(arg0, 2);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x430) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x43) = 0;
            sub_c4bc48(arg0, 67);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x440) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x44) = 0;
            sub_c4bc48(arg0, 68);
            ZombieAnimRig* props_6_8 = Zombie_GetAnimRig_0x6de754(arg0);
            props_6_8->vfunc_42();
            sub_c47024(arg0, arg1);
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
            if (*(int64_t*)((char*)(arg0) + 0x220) != x25) {
                x22 = 0;
                x24 = 0;
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
                    x21->vfunc_14(arg1);
                    x22 = (int64_t)((x22 + 8));
                    x24 = (int64_t)((x24 + 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x220) - x25)) >> 3)) > (uint64_t)(x24));
            }
            auto vcall_13_1 = arg0->vfunc_117();
            if (((vcall_13_1) & 1) == 0) goto loc_c48168;
            ZombieAnimRig* props_14_1 = Zombie_GetAnimRig_0x6de754(arg0);
            auto vcall_14_2 = props_14_1->vfunc_40(arg0);
            x20 = (int64_t)(vcall_14_2);
            if (x20 == 0) goto loc_c48220;
            sub_899048(x20, 1, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 1088));
            auto call_15_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_4, &local_20, /* sret_x8= */ sp);
            auto call_15_6 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)((arg0 + 1088));
            x22 = (int64_t)(call_15_4);
            if (((call_15_6) & 1) != 0) goto loc_c48170;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c48170;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x22 = (int64_t)(call_17_1);
            goto loc_c48174;
        }
        x20 = 0;
        loc_c48280:
        return x20;
        loc_c48168:
        x20 = 0;
        loc_c48220:
        std::string sso_0 = "Play_limbs_pop";
        sub_10b0608(arg0, sp, 0.0f);
        sub_c40910(arg0);
        arg0->vfunc_171();
        goto loc_c48280;
        loc_c48170:
        x22 = 0;
        loc_c48174:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_899048(x20, 4, *(uint8_t*)((char*)(x22) + 0x91));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_89986c(x20, *(float*)((char*)(x21) + 0x22c));
        }
        goto loc_c48220;
        // 0xc47e24..0xc48338: 325 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0xc48338 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c48338(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(double*)((char*)(this->ptr_250) + 0x10) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(this->ptr_280) = 1;
        *(uint8_t*)((char*)(this->ptr_238) + 0x1) = 0;
        sub_c4bc48(this, 1);
        *(double*)((char*)(this->ptr_250) + 0x20) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(this->ptr_280) = 1;
        *(uint8_t*)((char*)(this->ptr_238) + 0x2) = 0;
        sub_c4bc48(this, 2);
        *(double*)((char*)(this->ptr_250) + 0x390) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(this->ptr_280) = 1;
        *(uint8_t*)((char*)(this->ptr_238) + 0x39) = 0;
        sub_c4bc48(this, 57);
        *(double*)((char*)(this->ptr_250) + 0x430) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(this->ptr_280) = 1;
        *(uint8_t*)((char*)(this->ptr_238) + 0x43) = 0;
        sub_c4bc48(this, 67);
        *(double*)((char*)(this->ptr_250) + 0x440) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(this->ptr_280) = 1;
        *(uint8_t*)((char*)(this->ptr_238) + 0x44) = 0;
        sub_c4bc48(this, 68);
        *(double*)((char*)(this->ptr_250) + 0x30) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(this->ptr_280) = 1;
        *(uint8_t*)((char*)(this->ptr_238) + 0x3) = 0;
        sub_c4bc48(this, 3);
        *(double*)((char*)(this->ptr_250) + 0x2d0) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(this->ptr_280) = 1;
        *(uint8_t*)((char*)(this->ptr_238) + 0x2d) = 0;
        sub_c4bc48(this, 45);
        *(double*)((char*)(this->ptr_250) + 0x2f0) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(this->ptr_280) = 1;
        *(uint8_t*)((char*)(this->ptr_238) + 0x2f) = 0;
        sub_c4bc48(this, 47);
        this->vfunc_185(arg1) /* Zombie::vfunc_185 */;
        return this->vfunc_74(arg1) /* Zombie::vfunc_74 */;
        // 0xc48338..0xc484b4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc49288 (300 bytes, 75 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c49288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0;
        *(float*)(&local_18) = farg0;
        *(float*)(&local_1c) = farg1;
        *(float*)(&local_20) = farg2;
        sub_661b1c(arg1);
        sub_1232604(0.0f, 0.0f);
        std::string sso_0 = "animation";
        sub_661dc8(arg1, sp, 2);
        x21 = (int64_t)(((int32_t)(arg2)));
        arg1->vfunc_3(arg0, &local_18, 1);
        sub_661b1c(arg1);
        auto call_2_3 = sub_5ec398();
        sub_9e08ac(call_2_3, (((int32_t)x21) & 1));
        auto call_2_5 = sub_661b1c(arg1);
        *(int32_t*)((char*)(call_2_5) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_2_5) + 0x10))) | 4)));
        sub_ac4b64();
        sub_67a3dc((arg0 + 560));
        auto call_2_8 = sub_662118(arg1);
        x0 = (int64_t)(call_2_8);
        return x0;
        // 0xc49288..0xc493b4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc496a0 (20 bytes, 5 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c496a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2d0)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0xc496a0..0xc496b4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc50114 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c50114(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x1e0));
        if (((x8) & 1) == 0) {
            x21 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1e8));
        }
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_1);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_10b0608(this, (x20 + 480), 0.0f);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_12_3);
        }
        return x0;
        // 0xc50114..0xc502c8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0xc50500 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c50500(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x1b0));
        if (((x8) & 1) == 0) {
            x21 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1b8));
        }
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_1);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_10b0608(this, (x20 + 432), 0.0f);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_12_3);
        }
        return x0;
        // 0xc50500..0xc506b4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0xc508f8 (1012 bytes, 253 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c508f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        arg0->vfunc_196(/* sret_x8= */ &local_18);
        sub_c50cec(arg0, arg1, &local_18, 1);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)))) != 0) {
            ((RtObject*)((arg0 + 560)))->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
        }
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x26c) * *(float*)((char*)(arg0) + 0x18c)), 0.0f); // 0xc5097c
        if ((*(float*)((char*)(arg0) + 0x26c) * *(float*)((char*)(arg0) + 0x18c)) > 0.0f) {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, *(float*)((char*)(arg0) + 0x1a8)); // 0xc509c8
            if (((TimeMgr*)(x21))->m_curTime > *(float*)((char*)(arg0) + 0x1a8)) {
                if (arg1 != 0) {
                    Zombie* cast_vcall_9_1 = rt_dynamic_cast<Zombie>((void*)(arg1));
                    auto call_9_2 = sub_133566c();
                    auto vcall_9_3 = arg1->vfunc_4(call_9_2);
                    auto call_9_4 = sub_8051ec();
                    auto vcall_9_5 = arg1->vfunc_4(call_9_4);
                    x20 = (int64_t)(((((vcall_9_5) & 1) != 0) ? arg1 : 0));
                    x21 = (int64_t)(((((vcall_9_1) & 1) != 0) ? arg1 : 0));
                    x22 = (int64_t)(((((vcall_9_3) & 1) != 0) ? arg1 : 0));
                    goto loc_c50a80;
                }
                x21 = 0;
                x22 = 0;
                loc_c50a80:
                arg0->vfunc_203();
                if (x22 != 0) {
                    sub_1338d98(x22);
                } else {
                    if (x20 != 0) {
                        std::string sso_0 = "Play_Chomp_Soft";
                        sub_10b0608(x20, sp, 0.0f);
                    } else {
                        if (x21 == 0) goto loc_c50b2c;
                        sso_0 = "Play_Chomp_Soft";
                        sub_10b0608(x21, sp, 0.0f);
                    }
                }
                loc_c50b2c:
                x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                if (x20 == 0) {
                    auto call_20_1 = operator_new@plt(104);
                    memset@plt(call_20_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_20_1;
                    *(int64_t*)(call_20_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_20_1);
                }
                *(float*)((char*)(arg0) + 0x1a8) = (*(float*)((char*)(x20) + 0x24) + 1.0f);
            }
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_78);
                goto loc_c50bb4;
            }
            x0 = (int64_t)(arg0);
            loc_c50bb4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            auto call_36_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        // 0xc508f8..0xc50cec: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 64 basic blocks (5 unwind)
    }

    // helper @ 0xc50cec (372 bytes, 93 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c50cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg3)));
        if (arg1 != 0) {
            Zombie* cast_vcall_3_1 = rt_dynamic_cast<Zombie>((void*)(arg1));
            auto call_3_2 = sub_133566c();
            auto vcall_3_3 = arg1->vfunc_4(call_3_2);
            auto call_3_4 = sub_8051ec();
            auto vcall_3_5 = arg1->vfunc_4(call_3_4);
            x0 = (int64_t)(vcall_3_5);
            x23 = (int64_t)(((((vcall_3_3) & 1) != 0) ? arg1 : 0));
            x24 = (int64_t)(((((vcall_3_5) & 1) != 0) ? arg1 : 0));
            if ((((int32_t)(((int32_t)(vcall_3_1)))) & 1) != 0) {
                return sub_c511cc(arg0, arg1, arg2);
            }
            if (x24 != 0) {
                auto vcall_6_1 = x24->vfunc_51();
                x0 = (int64_t)(vcall_6_1);
                if (((x0) & 1) == 0) {
                    loc_c50e48:
                    return x0;
                }
                return x24->vfunc_35(arg2);
            }
            if (x23 != 0) {
                return sub_c513f8(arg0, x23, arg2, ((int32_t)x20));
            }
        }
        goto loc_c50e48;
        // 0xc50cec..0xc50e60: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc511cc (472 bytes, 118 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c511cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8, arg2);
        auto vcall_0_2 = arg0->vfunc_193();
        if ((((int32_t)(vcall_0_2)) & (1ULL << 19)) == 0) {
            s8 = (float)(1.0f);
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) != 0) goto loc_c51238;
            goto loc_c51244;
        }
        auto call_3_1 = sub_93b624();
        s8 = (float)(*(float*)((char*)(call_3_1) + 0x8c));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) != 0) {
            loc_c51238:
            auto call_4_1 = sub_93b624();
            s8 = (float)((s8 * *(float*)((char*)(call_4_1) + 0x90)));
        }
        loc_c51244:
        *(float*)(&local_10) = (s8 * *(float*)(&local_10));
        arg1->vfunc_35(&local_8);
        if (arg1 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c512a4;
            }
            x0 = (int64_t)(arg1);
            loc_c512a4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xc511cc..0xc513a4: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0xc513f8 (224 bytes, 56 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c513f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_133560c((arg1 + 136), /* sret_x8= */ &local_10);
        auto call_0_2 = sub_5d8abc(&local_10);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (((call_0_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            sub_c514d8(arg0, &local_8, arg2, ((int32_t)x19));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x19 = (int64_t)(&local_10);
        } else {
            x19 = (int64_t)(&local_10);
        }
        auto call_3_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0xc513f8..0xc514d8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0xc521ec (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c521ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, &local_8, /* sret_x8= */ &local_10);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x20_4 = x20;
        x20 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(prev_x20_4) + 0xe4));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_6_1);
                goto loc_c522d8;
            }
        }
        x20 = 0;
        loc_c522d8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, &local_8, /* sret_x8= */ &local_10);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x20_8 = x20;
        x20 = (int64_t)(call_8_2);
        s9 = (float)(*(float*)((char*)(prev_x20_8) + 0x118));
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_10_1);
                goto loc_c52334;
            }
        }
        x20 = 0;
        loc_c52334:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, &local_8, /* sret_x8= */ &local_10);
        auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x20_12 = x20;
        x20 = (int64_t)(call_12_2);
        s10 = (float)(*(float*)((char*)(prev_x20_12) + 0xe8));
        if (((call_12_4) & 1) == 0) {
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 != 0) {
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_14_1);
                goto loc_c52390;
            }
        }
        x20 = 0;
        loc_c52390:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        float prev_s8_16_2 = s8;
        s8 = (float)(((((int32_t)(this->i32_174)) == 1) ? (s8 + s9) : (-(s8 + s9)))); // 0xc523b0
        auto call_16_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_16_3);
        s9 = (float)(*(float*)((char*)(x20) + 0x11c));
        return d8;
        // 0xc521ec..0xc52440: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (8 unwind)
    }

    // helper @ 0xc53a48 (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c53a48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_1230edc(this);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_3) + 0xb) = *(__int128*)((char*)("POPANIM_EFFECTS_MOWER_SPAWN") + 0xb);
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_MOWER_SPAWN");
        *(uint8_t*)((char*)(call_0_3) + 0x1b) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_5);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x19, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x19->vfunc_14(0.8f);
        sub_12325f8(x19, 1);
        local_0 = (int64_t)(this->ptr_18);
        sub_ac46dc(x19, sp, 400002);
        sub_153bc90(sp, 7);
        x19->vfunc_13(sp);
        std::string sso_0 = "animation";
        auto call_6_6 = sub_1232824(x19, sp, 0);
        x0 = (int64_t)(call_6_6);
        return x0;
        // 0xc53a48..0xc53c80: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xc585fc (220 bytes, 55 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c585fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 6));
            if (((uint64_t)(x21) >> 58) != 0) goto loc_c58680;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 6));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_9d7ff0(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                    x21 = (int64_t)((x21 + 64));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_c58680:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc585fc..0xc586d8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xc586d8 (436 bytes, 109 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c586d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 2) * 0xaaaaaaaaaaaaaaab));
        x26 = 0xaaaaaaaaaaaaaaab;
        if ((uint64_t)((((int64_t)((x23 - x20)) >> 2) * x26)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2) * x26))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0x1555555555555555;
            if ((uint64_t)(x25) > (uint64_t)(x9)) goto loc_c58884;
            x8 = (int64_t)((((int64_t)(x8) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 1)) << 2));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 1)) << 2));
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(call_6_1);
            if (x21 < 1) {
                loc_c58868:
                return x0;
            }
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x21) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_7_2 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)((x22 + (((uint64_t)(v7_1) >> 3) * 12)));
            goto loc_c58864;
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x27)) {
            x2 = (int64_t)((arg2 - x21));
            if (x2 < 1) goto loc_c58868;
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_12_2 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21);
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v12_1) >> 3) * 12)));
            goto loc_c58864;
        }
        x8 = (int64_t)((x22 + ((((int64_t)(x24) >> 2) * x26) * 12)));
        loc_c58864:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_c58868;
        loc_c58884:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc586d8..0xc5888c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xc5888c (436 bytes, 109 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5888c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 2) * 0xaaaaaaaaaaaaaaab));
        x26 = 0xaaaaaaaaaaaaaaab;
        if ((uint64_t)((((int64_t)((x23 - x20)) >> 2) * x26)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2) * x26))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0x1555555555555555;
            if ((uint64_t)(x25) > (uint64_t)(x9)) goto loc_c58a38;
            x8 = (int64_t)((((int64_t)(x8) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 1)) << 2));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 1)) << 2));
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(call_6_1);
            if (x21 < 1) {
                loc_c58a1c:
                return x0;
            }
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x21) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_7_2 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)((x22 + (((uint64_t)(v7_1) >> 3) * 12)));
            goto loc_c58a18;
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x27)) {
            x2 = (int64_t)((arg2 - x21));
            if (x2 < 1) goto loc_c58a1c;
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_12_2 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21);
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v12_1) >> 3) * 12)));
            goto loc_c58a18;
        }
        x8 = (int64_t)((x22 + ((((int64_t)(x24) >> 2) * x26) * 12)));
        loc_c58a18:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_c58a1c;
        loc_c58a38:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc5888c..0xc58a40: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xc58a40 (436 bytes, 109 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c58a40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 2) * 0xaaaaaaaaaaaaaaab));
        x26 = 0xaaaaaaaaaaaaaaab;
        if ((uint64_t)((((int64_t)((x23 - x20)) >> 2) * x26)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2) * x26))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0x1555555555555555;
            if ((uint64_t)(x25) > (uint64_t)(x9)) goto loc_c58bec;
            x8 = (int64_t)((((int64_t)(x8) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 1)) << 2));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 1)) << 2));
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(call_6_1);
            if (x21 < 1) {
                loc_c58bd0:
                return x0;
            }
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x21) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_7_2 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)((x22 + (((uint64_t)(v7_1) >> 3) * 12)));
            goto loc_c58bcc;
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x27)) {
            x2 = (int64_t)((arg2 - x21));
            if (x2 < 1) goto loc_c58bd0;
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_12_2 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21);
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v12_1) >> 3) * 12)));
            goto loc_c58bcc;
        }
        x8 = (int64_t)((x22 + ((((int64_t)(x24) >> 2) * x26) * 12)));
        loc_c58bcc:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_c58bd0;
        loc_c58bec:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc58a40..0xc58bf4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xc58bf4 (296 bytes, 74 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c58bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) <= 1) {
            auto call_1_1 = sub_14d90ec(sret_x8, arg2);
            x0 = (int64_t)(call_1_1);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
            auto call_2_3 = sub_5ac2b0(arg0, ((int32_t)x22), &local_10, arg3, ((int32_t)x20));
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_2_3 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
            auto call_2_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_2_9);
        }
        return x0;
        // 0xc58bf4..0xc58d1c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xc59f54 (612 bytes, 153 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c59f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x28 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x28 == 0) goto loc_c5a174;
                if (((uint64_t)(x28) >> 59) == 0) goto loc_c5a004;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x28 = 0x7ffffffffffffff;
            loc_c5a004:
            auto call_6_1 = operator_new@plt((x28 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_c5a010: // loop header
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 << 5))) = 0;
            x23 = (int64_t)((x21 + (x27 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c5a184;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_c5a088;
                    goto loc_c5a098;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = x20;
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_13_1);
                loc_c5a088:
                auto call_14_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_14_1);
                loc_c5a098:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            x8 = (int64_t)((x21 + (x28 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x27 << 5)));
            if (x24 != x20) {
                x10 = (int64_t)(((x27 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int64_t*)(x11) = *(int64_t*)((char*)(x24) - 0x8);
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_23_1);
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
        loc_c5a174:
        x21 = 0;
        goto loc_c5a010;
        loc_c5a184:
        throw_length_error_0x5ac64c(x23);
        // 0xc59f54..0xc5a1b8: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0xce46e4 (24 bytes, 6 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce46e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_947870(*(int64_t*)(0x2593760), *(int32_t*)(arg0));
        // 0xce46e4..0xce46fc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdbfe08 (208 bytes, 52 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbfe08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        sub_ce4d8c();
        auto call_0_2 = sub_aa1370();
        float fv0_3 = *(float*)((char*)(g_data_0x1bf5474) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x10))) == 1))))) << 2));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(fv0_3);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = fmodf@plt(*(float*)((char*)(x21) + 0x24), d8);
        nzcv = arm64_fcmp_nzcv((call_2_1 / s8), 0.0f); // 0xdbfe8c
        s0 = (float)((call_2_1 / s8));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xdbfe98
            if (s0 < 1.0f) {
                auto call_4_1 = sub_7ca638(12);
                float fv4_2 = ((call_4_1 * ((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x19)))))))) + ((float)((int32_t)x19)));
                x19 = (int64_t)(((int32_t)(fv4_2)));
            }
        }
        return ((int32_t)x19);
        // 0xdbfe08..0xdbfed8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xdc304c (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc304c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25857a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25857a0) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("ZombieThreatAlertSubSystem", call_1_2, g_data_0xdc311c);
            sub_dc316c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25857a0));
        }
        return x0;
        // 0xdc304c..0xdc30b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdc316c (832 bytes, 208 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc316c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656e6f6e;
        local_25 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 6;
        local_21 = 0x776f6c;
        local_30 = 0;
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
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x68676968;
        local_25 = 0;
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
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                std::string sso_20 = "ZombieThreatLevel";
                x0->vfunc_6(&sso_20, &local_8, 0);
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
                goto loc_dc336c;
            }
            x0 = (int64_t)(x19);
            loc_dc336c:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            x19 = (int64_t)(call_24_1);
            if (x0 != 0) {
                auto call_25_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_25_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_25_1) + 0xa) = *(__int128*)((char*)("ZombieThreatAlertSubSystem") + 0xa);
                *(__int128*)(call_25_1) = *(__int128*)("ZombieThreatAlertSubSystem");
                *(uint8_t*)((char*)(call_25_1) + 0x1a) = 0;
                auto vcall_25_2 = x19->vfunc_5(&local_20, g_data_0xdc34b4, 32, 0);
                x0 = (int64_t)(vcall_25_2);
                if (((local_20) & 1) != 0) {
                    auto call_26_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_26_1);
                }
            }
        }
        return x0;
        // 0xdc316c..0xdc34ac: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0xdc3b7c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc3b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdc3b7c..0xdc3b84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdc3b84 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc3b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdc3b84..0xdc3b8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf9e41c (84 bytes, 21 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_f9e41c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_f9e470();
        *(int64_t*)(sret_x8) = &vtable_DamageLifetime;
        auto call_0_2 = sub_c585fc((sret_x8 + 0x8), (call_0_1 + 464));
        return call_0_2;
        // 0xf9e41c..0xf9e470: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf9e470 (348 bytes, 87 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_f9e470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<IceBloomProps>((void*)(x19));
        }
        return x19;
        // 0xf9e470..0xf9e5cc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf9e5cc (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_f9e5cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_f9e470();
        return call_0_1;
        // 0xf9e5cc..0xf9e5e4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf9ecf4 (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_f9ecf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ac0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587ac0) = call_1_1;
            auto call_1_2 = sub_9d5620();
            call_1_1->vfunc_8("ComponentIceBlockZombies", call_1_2, g_data_0xf9edc4);
            sub_f9ee14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ac0));
        }
        return x0;
        // 0xf9ecf4..0xf9ed5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf9f090 (864 bytes, 216 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_f9f090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0;
        auto call_0_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_0_1) + 0x29) = 0;
        *(__int128*)((char*)(call_0_1) + 0x19) = *(__int128*)((char*)("POPANIM_EFFECTS_ICEBLOOM_ICE_BLOCK_ZOMBIE") + 0x19);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ICEBLOOM_ICE_BLOCK_ZOMBIE");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ICEBLOOM_ICE_BLOCK_ZOMBIE") + 0x10);
        auto call_0_2 = operator_new@plt(64);
        *(uint8_t*)((char*)(call_0_2) + 0x30) = 0;
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ICEBLOOM_ICE_BLOCK_ZOMBIE_BEHIND") + 0x10);
        *(__int128*)((char*)(call_0_2) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_ICEBLOOM_ICE_BLOCK_ZOMBIE_BEHIND") + 0x20);
        *(__int128*)(call_0_2) = *(__int128*)("POPANIM_EFFECTS_ICEBLOOM_ICE_BLOCK_ZOMBIE_BEHIND");
        auto call_0_3 = operator_new@plt(64);
        *(uint8_t*)((char*)(call_0_3) + 0x30) = 0;
        local_70 = 0;
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_ICEBLOOM_ICE_BLOCK_ZOMBIE_EFFECT");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ICEBLOOM_ICE_BLOCK_ZOMBIE_EFFECT") + 0x10);
        *(__int128*)((char*)(call_0_3) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_ICEBLOOM_ICE_BLOCK_ZOMBIE_EFFECT") + 0x20);
        local_80 = 0;
        auto call_0_4 = operator_new@plt(48);
        local_80 = (int64_t)(call_0_4);
        *(uint8_t*)((char*)(call_0_4) + 0x29) = 0;
        local_50 = 0;
        *(__int128*)((char*)(call_0_4) + 0x19) = *(__int128*)((char*)(call_0_1) + 0x19);
        *(__int128*)(call_0_4) = *(__int128*)(call_0_1);
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)(call_0_1) + 0x10);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        local_60 = 0;
        auto call_0_5 = operator_new@plt(64);
        local_60 = (int64_t)(call_0_5);
        *(uint8_t*)((char*)(call_0_5) + 0x30) = 0;
        local_30 = 0;
        *(__int128*)((char*)(call_0_5) + 0x10) = *(__int128*)((char*)(call_0_2) + 0x10);
        *(__int128*)((char*)(call_0_5) + 0x20) = *(__int128*)((char*)(call_0_2) + 0x20);
        *(__int128*)(call_0_5) = *(__int128*)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
        local_40 = 0;
        auto call_0_6 = operator_new@plt(64);
        local_40 = (int64_t)(call_0_6);
        *(uint8_t*)((char*)(call_0_6) + 0x30) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        local_10 = (int64_t)(&vtable_DamageLifetime);
        *(__int128*)((char*)(call_0_6) + 0x10) = *(__int128*)((char*)(call_0_3) + 0x10);
        *(__int128*)((char*)(call_0_6) + 0x20) = *(__int128*)((char*)(call_0_3) + 0x20);
        *(__int128*)(call_0_6) = *(__int128*)(call_0_3);
        sub_c585fc(((char*)(&local_10) + 8), (arg1 + 8), /* sret_x8= */ ((char*)(&local_10) + 8));
        sub_9d5e50(arg0, &local_70, &local_50, &local_30, &local_10, 0.0f, -20.0f, 0.0f);
        local_10 = (int64_t)(&vtable_DamageLifetime);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)(arg0);
        if (arg1 != 0) {
            if (arg0 != arg1) {
                do {
                    ((RtObject*)((x22 - 0x40)))->vfunc_2();
                    x22 = (int64_t)((x22 - 0x40));
                } while (arg1 != x22);
                x0 = (int64_t)(local_18);
                goto loc_f9f25c;
            }
            x0 = (int64_t)(arg1);
            loc_f9f25c:
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(&local_10);
        if (((local_30) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_f9f2e0;
            loc_f9f27c: // loop header
            if (((local_70) & 1) != 0) {
                loc_f9f284: // loop header
                operator_delete@plt(local_80);
            }
            loc_f9f28c: // loop header
            operator_delete@plt(x21);
            operator_delete@plt(x20);
            auto call_10_3 = operator_delete@plt(x19);
            x0 = (int64_t)(call_10_3);
            return x0;
        }
        operator_delete@plt(local_40);
        if (((local_50) & 1) == 0) goto loc_f9f27c;
        loc_f9f2e0:
        operator_delete@plt(local_60);
        if (((local_70) & 1) != 0) goto loc_f9f284;
        goto loc_f9f28c;
        // 0xf9f090..0xf9f3f0: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0x105cb38 (256 bytes, 64 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cb38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0;
        sub_105cc38(arg0, 1, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_5d8abc(sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            std::string sso_8 = "IMAGE_MISSING_IMAGE";
            sub_105cc38(&sso_8, 0, /* sret_x8= */ &local_20);
            sub_14d91c8(sret_x8, &local_20);
            auto call_1_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x105cb38..0x105cc38: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x105cc38 (212 bytes, 53 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cc38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1640d3c(arg0);
        ((RtObject*)(*(int64_t*)(0x2574500)))->vfunc_2(call_0_1, arg0, (((int32_t)(((int32_t)(arg1)))) & 1), /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x105cc38..0x105cd0c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1097460 (104 bytes, 26 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1097460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589e20));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589e20) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("ZombieAmbientAudioSubsystem", call_1_2, g_data_0x1097530);
            sub_1097588();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589e20));
        }
        return x0;
        // 0x1097460..0x10974c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1097588 (224 bytes, 56 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1097588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieAmbientAudioSubsystem") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAmbientAudioSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1097670, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1097588..0x1097668: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10982d0 (640 bytes, 160 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10982d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        x9 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - *(int64_t*)((arg0 + 0x10))));
        x20 = (int64_t)((arg0 + 0x10));
        if ((*(int64_t*)((char*)(x20) + 0x8) - x8) != 0) {
            x25 = (int64_t)((arg1 + 8));
            x26 = (int64_t)((x8 + 80));
            x27 = (int64_t)(((int64_t)(x9) >> 7));
            x28 = 0;
            do {
                auto call_2_1 = memcmp@plt(x26, x25, 16);
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) == 0) {
                    if (*(int64_t*)((char*)(x26) + 0x10) == *(int64_t*)((char*)(arg1) + 0x18)) {
                        if (((int32_t)(*(int32_t*)((char*)(x26) + 0x18))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)))) goto loc_10984a0;
                    }
                }
                x26 = (int64_t)((x26 + 128));
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)(x27) > (uint64_t)(x28));
        }
        memset@plt(&local_8, 0, 72);
        x25 = (int64_t)(&local_8);
        if (x25 != arg2) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(&local_8, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v7_1);
        }
        x0 = (int64_t)((x25 + 24));
        if (x0 != arg3) {
            auto v9_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v9_1);
        }
        *(__int128*)((char*)((x25 + 80)) + 0xc) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((x25 + 80)) = *(__int128*)((char*)(arg1) + 0x8);
        x0 = (int64_t)(((char*)(&local_8) + 48));
        if (x0 != arg4) {
            auto v11_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v11_1);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x20)) {
            auto call_13_1 = sub_1098910(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 128);
            x0 = (int64_t)(call_13_1);
            if (((local_38) & 1) == 0) goto loc_1098488;
            goto loc_10984d4;
        }
        auto call_15_1 = sub_10986ac(arg0, &local_8);
        x0 = (int64_t)(call_15_1);
        if (((local_38) & 1) == 0) {
            loc_1098488:
            if (((local_20) & 1) != 0) goto loc_10984e4;
            loc_1098490: // loop header
            if (((local_8) & 1) != 0) {
                loc_1098498: // loop header
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            loc_10984a0: // loop header
            return x0;
        }
        loc_10984d4:
        auto call_21_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_21_1);
        if (((local_20) & 1) == 0) goto loc_1098490;
        loc_10984e4:
        auto call_22_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_22_1);
        if (((local_8) & 1) != 0) goto loc_1098498;
        goto loc_10984a0;
        // 0x10982d0..0x1098550: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x10986ac (612 bytes, 153 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10986ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 7));
        if (((uint64_t)(x8) >> 57) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 7)) <= (uint64_t)(0xfffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 6)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 6)));
                if (x25 == 0) goto loc_10988d4;
                if (((uint64_t)(x25) >> 57) == 0) goto loc_1098758;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1ffffffffffffff;
            loc_1098758:
            auto call_6_1 = operator_new@plt((x25 << 7));
            x20 = (int64_t)(call_6_1);
            loc_1098764: // loop header
            auto call_7_1 = sub_1098910((x20 + (x24 << 7)), arg1);
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)((x20 + (x25 << 7)));
            x9 = (int64_t)(((x20 + (x24 << 7)) + 128));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((x20 + (x24 << 7)));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x23) {
                x11 = 0;
                x12 = (int64_t)((x23 - x10));
                x13 = (int64_t)(((x24 - 1) - ((uint64_t)(((x10 - 128) - x23)) >> 7)));
                x14 = (int64_t)(&vtable_Sexy_DelegateBase);
                x15 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Zombie_const);
                do {
                    *(int64_t*)((char*)((x21 + x11)) - 0x70) = *(int64_t*)((char*)((x10 + x11)) - 0x70);
                    *(__int128*)((char*)((x21 + x11)) - 0x80) = *(__int128*)((char*)((x10 + x11)) - 0x80);
                    *(int64_t*)((char*)((x10 + x11)) - 0x78) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x70) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x80) = 0;
                    *(int64_t*)((char*)((x21 + x11)) - 0x58) = *(int64_t*)((char*)((x10 + x11)) - 0x58);
                    *(__int128*)((char*)((x21 + x11)) - 0x68) = *(__int128*)((char*)((x10 + x11)) - 0x68);
                    *(int64_t*)((char*)((x10 + x11)) - 0x60) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x58) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x68) = 0;
                    *(int64_t*)((char*)((x21 + x11)) - 0x40) = *(int64_t*)((char*)((x10 + x11)) - 0x40);
                    *(__int128*)((char*)((x21 + x11)) - 0x50) = *(__int128*)((char*)((x10 + x11)) - 0x50);
                    *(int64_t*)((char*)((x10 + x11)) - 0x48) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x40) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x50) = 0;
                    *(int64_t*)((char*)((x21 + x11)) - 0x38) = x14;
                    *(__int128*)((char*)((x21 + x11)) - 0x30) = *(__int128*)((char*)((x10 + x11)) - 0x30);
                    *(int64_t*)((char*)((x21 + x11)) - 0x38) = x15;
                    *(__int128*)((char*)((x21 + x11)) - 0x24) = *(__int128*)((char*)((x10 + x11)) - 0x24);
                    *(int64_t*)((char*)((x21 + x11)) - 0x10) = *(int64_t*)((char*)((x10 + x11)) - 0x10);
                    *(int32_t*)((char*)((x21 + x11)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x10 + x11)) - 0x8)));
                    x11 = (int64_t)((x11 - 128));
                } while (x12 != x11);
                x21 = (int64_t)((x20 + (x13 << 7)));
                x22 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_109884c;
            }
            x22 = (int64_t)(x23);
            loc_109884c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x23 != x22) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x50))) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x40));
                        x0 = (int64_t)(call_14_1);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x68))) & 1) != 0) {
                        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x58));
                        x0 = (int64_t)(call_16_1);
                    }
                    x19 = (int64_t)((x23 - 128));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x80))) & 1) != 0) {
                        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x70));
                        x0 = (int64_t)(call_18_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x22 != x23);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10988d4:
        x20 = 0;
        goto loc_1098764;
        // 0x10986ac..0x1098910: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x1098910 (628 bytes, 157 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1098b20;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_10989a0;
                goto loc_10989b0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_10989a0:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_10989b0:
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
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1098b28;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_1098a2c;
                goto loc_1098a3c;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_1098a2c:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_1098a3c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1098b30;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1098ab4;
                goto loc_1098ac4;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_24_1);
            loc_1098ab4:
            auto call_25_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_25_1);
            loc_1098ac4:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(arg0) + 0x5c) = *(__int128*)((char*)(arg1) + 0x5c);
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_Delegate1wRet_bool_Zombie_const;
        *(__int128*)((char*)(arg0) + 0x50) = *(__int128*)((char*)(arg1) + 0x50);
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        *(int32_t*)((char*)(arg0) + 0x78) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x78)));
        return *(__int128*)((char*)(arg1) + 0x50);
        loc_1098b20:
        throw_length_error_0x5ac64c(arg0);
        loc_1098b28:
        throw_length_error_0x5ac64c(x21);
        loc_1098b30:
        throw_length_error_0x5ac64c(x22);
        // 0x1098910..0x1098b84: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x10b026c (240 bytes, 60 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b026c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        *(uint8_t*)(arg1) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 1) == 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        } else {
            double fv2_1 = simd_pack_f32x2((*(float*)((char*)(x0) + 0x18) + -400.0f), (*(float*)((char*)(x0) + 0x1c) + -395.0f));
            d0 = (double)(simd_fcvtzs_2s(fv2_1)); // 0x10b02c4
            *(__int128*)(&local_0) = d0;
            *(double*)(sret_x8) = d0;
            *(double*)((char*)(sret_x8) + 0x8) = 8.487983167814e-312;
            auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, simd_pack_f32x2(-400.0f, -395.0f) /* rodata 0x1c11500 */);
            auto call_2_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
            double fv2_4 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))) * ((double)(call_2_2)));
            double fv2_5 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_4))))))) * ((double)(call_2_3)));
            *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv2_4))));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(fv2_5))));
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)((((double)(call_2_2)) * 800.0 /* rodata 0x1c114f0: f32x2={0.0f, 4.28125f} */)))));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((((double)(call_2_3)) * 400.0 /* rodata 0x1c114f8: f32x2={0.0f, 3.890625f} */)))));
            *(uint8_t*)(arg1) = 1;
            x0 = (int64_t)(call_2_3);
        }
        return x0;
        // 0x10b026c..0x10b035c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x10b0428 (36 bytes, 9 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b0428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        return sub_aade34(call_0_1, arg1);
        // 0x10b0428..0x10b044c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ccc18 (244 bytes, 61 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ccc18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_0 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x21) & 1) != 0) {
            auto call_3_1 = sub_ce4d8c();
            x0 = (int64_t)(call_3_1);
            if (x0 == 0) goto loc_10cccc4;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x3e0));
            if (x21 != 0) {
                auto call_5_1 = sub_1133280();
                auto call_5_2 = sub_a84a1c(x21, call_5_1);
                x0 = (int64_t)(call_5_2);
                if (x0 == 0) goto loc_10cccc4;
                auto call_6_1 = sub_11374b8(x0, ((int32_t)x20), ((int32_t)x19));
                x0 = (int64_t)(call_6_1);
                goto loc_10cccc4;
            }
        }
        x0 = 0;
        loc_10cccc4:
        return (((int32_t)x0) & 1);
        // 0x10ccc18..0x10ccd0c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x10cd568 (40 bytes, 10 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cd568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_10ccd8c();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            return *(float*)((char*)(x0) + 0x8);
        }
        return 0.0f;
        // 0x10cd568..0x10cd590: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1160a10 (104 bytes, 26 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1160a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c730) = call_1_1;
            auto call_1_2 = sub_133de20();
            call_1_1->vfunc_8("GridItemZombieConditionTarget", call_1_2, g_data_0x1160ae0);
            sub_1160b38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        }
        return x0;
        // 0x1160a10..0x1160a78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1160b38 (224 bytes, 56 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1160b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("GridItemZombieConditionTarget") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemZombieConditionTarget");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1160c20, 416, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1160b38..0x1160c18: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1232604 (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xd8) = farg0;
        *(float*)((char*)(arg0) + 0xdc) = farg1;
        return sub_12321e8(arg0);
        // 0x1232604..0x123260c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b73b8 (76 bytes, 19 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b73b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_6aaefc(arg0);
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 8) != x0) {
            x8 = (int64_t)((x0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_12b73f4;
            x0 = (int64_t)((x8 + 1));
            goto loc_12b73f8;
        }
        x0 = 0;
        loc_12b73f8:
        return x0;
        loc_12b73f4:
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
        goto loc_12b73f8;
        // 0x12b73b8..0x12b7404: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1338d98 (288 bytes, 72 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (*(int64_t*)((char*)(arg0) + 0x90) == x19) {
            RtWeakPtr_InitNull_0x14d90dc();
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
        }
        auto call_3_1 = sub_5d8abc(&local_8);
        if (((call_3_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            ((RtObject*)(*(int64_t*)((char*)(x19) + 0x80)))->vfunc_15();
        }
        auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x1338d98..0x1338eb8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x133de20 (104 bytes, 26 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133de20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25914a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25914a0) = call_1_1;
            auto call_1_2 = sub_1328a54();
            call_1_1->vfunc_8("GridItemBoardEntityConditionTarget", call_1_2, g_data_0x133def0);
            sub_133df90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25914a0));
        }
        return x0;
        // 0x133de20..0x133de88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133e6c4 (48 bytes, 12 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133e6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 352));
        return arg0->vfunc_72();
        // 0x133e6c4..0x133e6f4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x135ba3c (8 bytes, 2 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166d8b0(arg1);
        // 0x135ba3c..0x135ba44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13b78d4 (104 bytes, 26 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b78d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937a8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LawnMowerModule", call_1_2, g_data_0x13b79a4);
            sub_13b79e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        }
        return x0;
        // 0x13b78d4..0x13b793c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13b94b0 (224 bytes, 56 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b94b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = 0;
        x21 = 0x2593760;
        loc_13b94dc: // loop header
        if (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8) + (x19 << 2))) + 0x188))) != 0) {
            sub_13b90e4(x0, ((int32_t)x19), /* sret_x8= */ sp);
            x0 = (int64_t)(local_0);
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_0);
            if (x0 == x8) goto loc_13b955c;
            loc_13b950c: // loop header
            bool cond_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x9c))) != 3);
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x22 = (int64_t)(*(int64_t*)(prev_x9_3));
            if (!cond_3) {
                if (x8 != x9) goto loc_13b950c;
                x22 = 0;
            }
            if (x0 != 0) {
                loc_13b952c: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_13b9534: // loop header
            x0 = (int64_t)((x22 == 0));
            if (((x0) & 1) == 0) goto loc_13b954c;
            goto loc_13b9568;
        }
        x0 = 0;
        if ((0 & 1) == 0) {
            loc_13b954c:
            bool cond_11 = ((uint64_t)(x19) <= (uint64_t)(3));
            x19 = (int64_t)((x19 + 1));
            if (cond_11) goto loc_13b94dc;
        }
        loc_13b9568:
        return x0;
        loc_13b955c:
        x22 = 0;
        if (x0 != 0) goto loc_13b952c;
        goto loc_13b9534;
        // 0x13b94b0..0x13b9590: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x13eef00 (372 bytes, 93 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eef00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) != ((int32_t)(x21))) {
            *(int32_t*)((char*)(arg0) + 0xc) = -1;
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            auto call_1_1 = sub_13ef0ac(arg0);
            *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) & 0xfffffffe)));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)x21);
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x3) & 1)));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1c40728
                    case 0: goto loc_13eef88;
                    case 1: goto loc_13eefc0;
                    case 2: goto loc_13eefdc;
                    case 3: goto loc_13eefa4;
                    case 4: goto loc_13ef01c;
                    case 5: goto loc_13eeff8;
                    default: goto loc_13ef024;
                }
                loc_13eef88:
                sub_9066c4(arg1, /* sret_x8= */ sp);
                sub_14d91c8((arg0 + 16), sp);
                loc_13ef010:
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_8_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
                loc_13ef01c:
                *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)x8) | 1)));
            }
        }
        loc_13ef024:
        return x0;
        loc_13eefa4:
        sub_9070cc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefc0:
        sub_906a1c(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefdc:
        sub_906d74(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eeff8:
        sub_9072bc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        // 0x13eef00..0x13ef074: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x13ef074 (56 bytes, 14 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ef074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xc) = -1;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = sub_13ef0ac(arg0);
        *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) & 0xfffffffe)));
        return call_0_1;
        // 0x13ef074..0x13ef0ac: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ef0ac (300 bytes, 75 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ef0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_8aeb28(x19);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x13ef0ac..0x13ef1d8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x14ce8dc (28 bytes, 7 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x24) = 1;
        *(float*)((char*)(arg0) + 0x38) = 1.0f;
        *(float*)((char*)(arg0) + 0x3c) = 1.0f;
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        return;
        // 0x14ce8dc..0x14ce8f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14ce914 (104 bytes, 26 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x25))) != 0) {
            *(float*)((char*)(x0) + 0x8) = (*(float*)((char*)(x0) + 0x8) + s0);
            x8 = (int64_t)((x0 + 20));
        } else {
            *(uint8_t*)((char*)(x0) + 0x24) = 1;
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x26))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x27))) == 0) goto loc_14ce968;
            }
            *(float*)((char*)(x0) + 0x30) = (*(float*)((char*)(x0) + 0x30) + s0);
            x8 = (int64_t)((x0 + 52));
        }
        loc_14ce958: // loop header
        *(float*)(x8) = (*(float*)(x8) + s1);
        return (*(float*)(x8) + s1);
        loc_14ce968:
        *(float*)((char*)(x0) + 0x28) = (*(float*)((char*)(x0) + 0x28) + s0);
        x8 = (int64_t)((x0 + 44));
        goto loc_14ce958;
        // 0x14ce914..0x14ce97c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14cedb8 (36 bytes, 9 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cedb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cec34(arg0);
        return arg0;
        // 0x14cedb8..0x14ceddc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154ef48 (1056 bytes, 264 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ef48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x21 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) != 0) {
            local_18 = (int64_t)((arg0 + 56));
            local_10 = (int64_t)(((int32_t)x2));
            local_14 = (int64_t)(((int32_t)x1));
            local_28 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_1 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) + ((int32_t)((((int32_t)x3) + 1))));
            auto v1_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v1_1))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v1_1)));
            auto v1_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))));
            local_8 = (int64_t)(((int32_t)x3));
            local_c = (int64_t)(((int32_t)x4));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x20 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)));
            x21 = (int64_t)((((int32_t)x4) + 1));
            x22 = (int64_t)((((int32_t)(v1_3)) - ((int32_t)(v1_2))));
            x25 = (int64_t)(v1_2);
            x26 = (int64_t)(v1_4);
            x27 = (int64_t)((((int32_t)x3) + 1));
            x28 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)));
            if (x22 >= 0) {
                auto v2_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) < ((int32_t)((((int32_t)x28) + ((int32_t)x21))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x28) + ((int32_t)x21)))));
                x24 = (int64_t)((((int32_t)(v2_1)) - ((int32_t)x26)));
                if (x24 >= 0) goto loc_154f010;
            }
            x22 = 0;
            x24 = 0;
            x25 = 0;
            x26 = 0;
            loc_154f010:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
            x23 = (int64_t)((arg0 + 104));
            if (((int32_t)x20) == ((int32_t)x25)) {
                if (((int32_t)x28) == ((int32_t)x26)) {
                    if (((int32_t)x27) == ((int32_t)x22)) {
                        if (((int32_t)x21) == ((int32_t)x24)) {
                            auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_24(&local_28, local_18, *(int32_t*)((char*)(arg0) + 0x50));
                            x0 = (int64_t)(vcall_8_1);
                            goto loc_154f334;
                        }
                    }
                }
            }
            auto v9_1 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))));
            auto v9_2 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) + ((int32_t)x27));
            auto v9_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v9_2))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v9_2)));
            auto v9_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))));
            x8 = (int64_t)(v9_1);
            x9 = (int64_t)(v9_4);
            x10 = (int64_t)((((int32_t)(v9_3)) - ((int32_t)(v9_1))));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x12 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))));
            x24 = (int64_t)(local_10);
            x25 = (int64_t)(local_14);
            if ((((int32_t)(v9_3)) - ((int32_t)(x8))) >= 0) {
                auto v10_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                x11 = (int64_t)((((int32_t)(v10_1)) - ((int32_t)x9)));
                if (x11 >= 0) goto loc_154f0e0;
            }
            x8 = 0;
            x9 = 0;
            x10 = 0;
            x11 = 0;
            loc_154f0e0:
            local_38 = (int64_t)(((int32_t)x8));
            local_3c = (int64_t)(((int32_t)x9));
            local_40 = (int64_t)(((int32_t)x10));
            local_44 = (int64_t)(((int32_t)x11));
            auto vcall_12_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
            x0 = (int64_t)(vcall_12_1);
            int64_t prev_x23_12 = x23;
            x23 = (int64_t)(local_c);
            x26 = (int64_t)(prev_x23_12);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                auto v13_2 = (((int32_t)((((int32_t)x23) + ((int32_t)x24)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                auto v13_3 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + ((int32_t)x27));
                auto v13_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                auto v13_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v13_3))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v13_3)));
                auto v13_6 = ((((int32_t)(v13_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)(v13_2)));
                x8 = (int64_t)(v13_4);
                x9 = (int64_t)(v13_6);
                x10 = (int64_t)((((int32_t)(v13_5)) - ((int32_t)(v13_4))));
                x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                x12 = (int64_t)(v13_2);
                if ((((int32_t)(v13_5)) - ((int32_t)(x8))) >= 0) {
                    auto v14_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                    x11 = (int64_t)((((int32_t)(v14_1)) - ((int32_t)x9)));
                    if (x11 >= 0) goto loc_154f1a0;
                }
                x8 = 0;
                x9 = 0;
                x10 = 0;
                x11 = 0;
                loc_154f1a0:
                local_38 = (int64_t)(((int32_t)x8));
                local_3c = (int64_t)(((int32_t)x9));
                local_40 = (int64_t)(((int32_t)x10));
                local_44 = (int64_t)(((int32_t)x11));
                auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                x0 = (int64_t)(vcall_16_1);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                    auto v17_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                    auto v17_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1));
                    auto v17_4 = ((((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                    x8 = (int64_t)(v17_2);
                    x9 = (int64_t)(v17_4);
                    x10 = (int64_t)((((int32_t)(v17_3)) - ((int32_t)(v17_2))));
                    x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                    x12 = (int64_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                    x23 = (int64_t)((((int32_t)x23) - 1));
                    x24 = (int64_t)((((int32_t)x24) + 1));
                    if ((((int32_t)(v17_3)) - ((int32_t)(x8))) >= 0) {
                        auto v18_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                        x11 = (int64_t)((((int32_t)(v18_1)) - ((int32_t)x9)));
                        if (x11 >= 0) goto loc_154f258;
                    }
                    x8 = 0;
                    x9 = 0;
                    x10 = 0;
                    x11 = 0;
                    loc_154f258:
                    local_38 = (int64_t)(((int32_t)x8));
                    local_3c = (int64_t)(((int32_t)x9));
                    local_40 = (int64_t)(((int32_t)x10));
                    local_44 = (int64_t)(((int32_t)x11));
                    auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                    x0 = (int64_t)(vcall_20_1);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
                        auto v21_2 = (((int32_t)((((int32_t)(local_8)) + ((int32_t)x25)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                        auto v21_3 = ((((int32_t)(v21_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)(v21_2)));
                        auto v21_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)(v21_2)) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)(v21_2)) + 1));
                        auto v21_5 = ((((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                        x8 = (int64_t)(v21_3);
                        x9 = (int64_t)(v21_5);
                        x10 = (int64_t)((((int32_t)(v21_4)) - ((int32_t)(v21_3))));
                        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                        x12 = (int64_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                        if ((((int32_t)(v21_4)) - ((int32_t)(x8))) >= 0) {
                            auto v22_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                            x11 = (int64_t)((((int32_t)(v22_1)) - ((int32_t)x9)));
                            if (x11 >= 0) goto loc_154f310;
                        }
                        x8 = 0;
                        x9 = 0;
                        x10 = 0;
                        x11 = 0;
                        loc_154f310:
                        local_38 = (int64_t)(((int32_t)x8));
                        local_3c = (int64_t)(((int32_t)x9));
                        local_40 = (int64_t)(((int32_t)x10));
                        local_44 = (int64_t)(((int32_t)x11));
                        auto vcall_24_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                        x0 = (int64_t)(vcall_24_1);
                    }
                }
            }
        }
        loc_154f334:
        return x0;
        // 0x154ef48..0x154f368: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x15502f0 (452 bytes, 113 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15502f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_8 = 0;
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (((arg5) & 1) != 0) {
            auto call_1_1 = sub_1523624(arg1);
            x0 = (int64_t)(call_1_1);
            s8 = (float)(*(float*)((char*)(arg0) + 0x14));
            s9 = (float)(*(float*)((char*)(arg0) + 0x10));
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) + ((int32_t)(*(int32_t*)(arg4)))))) > ((int32_t)(x0))) goto loc_1550480;
            auto call_2_1 = sub_152362c(arg1);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg4) + 0x4)))))) > ((int32_t)(x0))) goto loc_1550480;
            auto v3_1 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) + ((int32_t)((((int32_t)(((int32_t)(s9)))) + ((int32_t)x23)))));
            auto v3_2 = ((((int32_t)((((int32_t)(((int32_t)(s9)))) + ((int32_t)x23)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(s9)))) + ((int32_t)x23)))));
            auto v3_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v3_1))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v3_1)));
            auto v3_4 = ((((int32_t)((((int32_t)(((int32_t)(s8)))) + ((int32_t)x22)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(s8)))) + ((int32_t)x22)))));
            x8 = (int64_t)((((int32_t)(((int32_t)(s8)))) + ((int32_t)x22)));
            x9 = (int64_t)((((int32_t)(v3_3)) - ((int32_t)(v3_2))));
            x10 = (int64_t)(v3_1);
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x22 = (int64_t)(v3_2);
            x23 = (int64_t)(v3_4);
            if (x9 >= 0) {
                auto v4_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) + ((int32_t)x8)))));
                x11 = (int64_t)((((int32_t)(v4_1)) - ((int32_t)x23)));
                if (x11 >= 0) goto loc_15503e4;
            }
            x9 = 0;
            x11 = 0;
            x22 = 0;
            x23 = 0;
            loc_15503e4:
            auto v6_1 = (((int32_t)((((int32_t)((((int32_t)x10) - ((int32_t)x22)))) - ((int32_t)x9)))) + ((int32_t)(*(int32_t*)(arg4))));
            local_8 = (int64_t)(((int32_t)(v6_1)));
            if (((int32_t)x9) < 1) goto loc_1550480;
            if (((int32_t)x11) < 1) goto loc_1550480;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
            auto vcall_8_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_20(arg1, ((int32_t)x22), ((int32_t)x23), &local_8, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)));
            x0 = (int64_t)(vcall_8_2);
            goto loc_1550480;
        }
        auto call_9_1 = sub_1550050(arg0, arg1, ((int32_t)x23), ((int32_t)x22), arg4);
        x0 = (int64_t)(call_9_1);
        loc_1550480:
        return x0;
        // 0x15502f0..0x15504b4: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1550f70 (204 bytes, 51 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_18(arg1, arg2, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550f70..0x155103c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x15510d8 (1088 bytes, 272 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15510d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x4 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s4 = 0.0f, s7 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d7 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0;
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(arg4);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x25))) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_15511d4;
            if ((((int32_t)x4) & 1) == 0) goto loc_15511d4;
        }
        *(__int128*)(&local_10) = d0;
        *(__int128*)(&local_20) = d1;
        auto call_3_1 = sub_14cedb8(x2);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        auto vcall_3_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_18(arg1, call_3_1, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + *(__int128*)(&local_10)), (*(float*)((char*)(arg0) + 0x14) + *(__int128*)(&local_20)), *(__int128*)(&local_20));
        x0 = (int64_t)(vcall_3_3);
        loc_15511a0: // loop header
        return x0;
        loc_15511d4:
        d2 = (double)(simd_scvtf_2s(*(double*)((char*)(arg3) + 0x8))); // 0x15511e0
        double fv6_1 = simd_pack_f32x2((simd_lane_f32(d2, 0) * 0x3f0000003f000000), (simd_lane_f32(d2, 1) * 0x3f0000003f000000));
        d7 = (double)(fv6_1);
        if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x26))) != 0) {
            float fv7_1 = (((*(float*)((char*)(x2) + 0x34) + s1) - (simd_lane_f32(d7, 1) - *(float*)((char*)(x2) + 0x2c))) + 0.5f);
            float prev_s0_7 = s0;
            s0 = (float)(fv7_1);
            s1 = (float)((((*(float*)((char*)(x2) + 0x30) + prev_s0_7) - (s7 - *(float*)((char*)(x2) + 0x28))) + 0.5f));
            s8 = (float)((simd_lane_f32(d7, 1) - *(float*)((char*)(x2) + 0x2c)));
            s9 = (float)((s7 - *(float*)((char*)(x2) + 0x28)));
            if ((((int32_t)x4) & 1) == 0) goto loc_1551310;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), s0, s1, *(float*)((char*)(x2) + 0x40), *(float*)((char*)(arg0) + 0x10));
            auto vcall_8_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_17(arg1, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (s1 + *(float*)((char*)(arg0) + 0x10)), (s0 + *(float*)((char*)(arg0) + 0x14)), ((double)(*(float*)((char*)(x2) + 0x40))), d9);
            x0 = (int64_t)(vcall_8_2);
            goto loc_15511a0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x27))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x2) + 0x38), -1.0f); // 0x15512a8
            d4 = (double)(*(double*)((char*)(x2) + 0x38));
            if (d4 != -1.0f) goto loc_1551440;
            nzcv = arm64_fcmp_nzcv(simd_lane_f32(d4, 1), 1.0f); // 0x15512b8
            if (simd_lane_f32(d4, 1) != 1.0f) goto loc_1551464;
            float fv12_1 = ((((*(float*)((char*)(x2) + 0x2c) + s1) + *(float*)((char*)(x2) + 0x34)) - simd_lane_f32(d7, 1)) + 0.5f);
            auto call_12_2 = sub_15502f0(arg0, arg1, ((int32_t)(((((*(float*)((char*)(x2) + 0x28) + s0) + *(float*)((char*)(x2) + 0x30)) - s7) + 0.5f))), ((int32_t)(fv12_1)), arg3, 1, ((((*(float*)((char*)(x2) + 0x28) + s0) + *(float*)((char*)(x2) + 0x30)) - s7) + 0.5f), fv12_1, ((*(float*)((char*)(x2) + 0x2c) + s1) + *(float*)((char*)(x2) + 0x34)), 0.5f);
            x0 = (int64_t)(call_12_2);
            goto loc_15511a0;
        }
        float fv14_1 = ((((*(float*)((char*)(x2) + 0x2c) + s1) + *(float*)((char*)(x2) + 0x34)) - simd_lane_f32(d7, 1)) + 0.5f);
        float prev_s0_14 = s0;
        s0 = (float)(fv14_1);
        s1 = (float)(((((*(float*)((char*)(x2) + 0x28) + prev_s0_14) + *(float*)((char*)(x2) + 0x30)) - s7) + 0.5f));
        if ((((int32_t)x4) & 1) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), s0, s1, *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
            auto vcall_15_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_16(arg1, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (s1 + *(float*)((char*)(arg0) + 0x10)), (s0 + *(float*)((char*)(arg0) + 0x14)));
            x0 = (int64_t)(vcall_15_2);
            goto loc_15511a0;
        }
        auto call_17_1 = sub_1550050(arg0, arg1, ((int32_t)(s1)), ((int32_t)(s0)), arg3);
        x0 = (int64_t)(call_17_1);
        goto loc_15511a0;
        loc_1551310:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), *(float*)((char*)(arg0) + 0x10), ((float)((int32_t)(((int32_t)(((int32_t)(s1))))))), ((float)((int32_t)(((int32_t)(((int32_t)(s0))))))), *(float*)((char*)(arg0) + 0x14));
        auto vcall_13_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_17(arg1, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + ((float)((int32_t)(((int32_t)(((int32_t)(s1)))))))), (*(float*)((char*)(arg0) + 0x14) + ((float)((int32_t)(((int32_t)(((int32_t)(s0)))))))), ((double)(*(float*)((char*)(x2) + 0x40))), ((float)((int32_t)(((int32_t)(((int32_t)(s9))))))));
        x0 = (int64_t)(vcall_13_2);
        goto loc_15511a0;
        loc_1551440:
        x8 = 0;
        loc_1551468:
        float vl19_1_y = ((s1 + *(float*)((char*)(x2) + 0x34)) - (simd_lane_f32(d7, 1) * simd_lane_f32(d4, 1)));
        d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(((s0 + *(float*)((char*)(x2) + 0x30)) - (s7 * s4)), vl19_1_y))); // 0x1551480
        *(double*)(&local_38) = d1;
        *(float*)(&local_40) = -0.625f;
        *(float*)(&local_44) = -0.625f;
        d0 = (double)(simd_pack_f32x2(s0, s1));
        d3 = (double)(simd_pack_f32x2(-0.625f, -0.625f));
        if ((((int32_t)x8) & 1) != 0) {
            d2 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg0) + 0x10))); // 0x1551494
            d1 = (double)(simd_add_2s(d2, d1)); // 0x1551498
            *(double*)(&local_48) = d1;
            *(double*)(&local_50) = d3;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), s0, d1, d2);
            auto vcall_20_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_21(arg1, &local_48, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)));
            x0 = (int64_t)(vcall_20_2);
            goto loc_15511a0;
        }
        auto call_21_1 = sub_1550598(arg0, arg1, &local_38, arg3);
        x0 = (int64_t)(call_21_1);
        goto loc_15511a0;
        loc_1551464:
        x8 = 1;
        goto loc_1551468;
        // 0x15510d8..0x1551518: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x1551518 (84 bytes, 21 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_15510d8(arg0, arg1, arg2, &local_8, 0);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1551518..0x155156c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166d8b0 (204 bytes, 51 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166d8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        auto vcall_0_2 = call_0_1->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x38), 0);
        x20 = 0;
        x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_2)) & 255))) != 1) {
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x38));
        }
        sub_1668abc(arg0, /* sret_x8= */ sp);
        sub_166d97c(g_data_0x25a4ed0, x20, local_0, farg0);
        auto call_2_3 = sub_1668c30(sp);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x166d8b0..0x166d97c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (204 slots of 0x241d430) ---
    //   [0] 0xc3704c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc3812c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc3b6f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc3c6d8  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  own implementation (rendered above); introduced by GameObject
    //   [12] 0xc40854  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc4f718  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc4f624  own implementation (rendered above); introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xc4d9ac  own implementation (rendered above); introduced by RealObject
    //   [21] 0xc4d594  own implementation (rendered above); introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xc41374  own implementation (rendered above); introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xc4e098  own implementation (rendered above); introduced by RealObject
    //   [28] 0xc4f814  own implementation (rendered above); introduced by RealObject
    //   [29] 0xc3d7a0  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  own implementation (rendered above); introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  own implementation (rendered above); introduced by ModularRealObject
    //   [34] 0xc4c714  own implementation (rendered above); introduced by ModularRealObject
    //   [35] 0xc43b90  own implementation (rendered above); introduced by BoardEntity
    //   [36] 0xc46b90  own implementation (rendered above); introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0xc4779c  own implementation (rendered above); introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xc4d804  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xbfe40c  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0xbfe414  own implementation (rendered above); introduced by BoardEntity
    //   [49] 0xc3d1f0  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xc40e28  own implementation (rendered above); introduced by Zombie
    //   [51] 0xbfe4d0  own implementation (rendered above); introduced by Zombie
    //   [52] 0xbfe4d8  own implementation (rendered above); introduced by Zombie
    //   [53] 0xc41108  own implementation (rendered above); introduced by Zombie
    //   [54] 0xc4126c  own implementation (rendered above); introduced by Zombie
    //   [55] 0xc45c8c  own implementation (rendered above); introduced by Zombie
    //   [56] 0xbfe4e0  own implementation (rendered above); introduced by Zombie
    //   [57] 0xc4cad4  own implementation (rendered above); introduced by Zombie
    //   [58] 0xbfe4e4  own implementation (rendered above); introduced by Zombie
    //   [59] 0xc4cc7c  own implementation (rendered above); introduced by Zombie
    //   [60] 0xc4c744  own implementation (rendered above); introduced by Zombie
    //   [61] 0xc41d18  own implementation (rendered above); introduced by Zombie
    //   [62] 0xc41d24  own implementation (rendered above); introduced by Zombie
    //   [63] 0xc41d30  own implementation (rendered above); introduced by Zombie
    //   [64] 0xbfe4e8  own implementation (rendered above); introduced by Zombie
    //   [65] 0xbfe4ec  own implementation (rendered above); introduced by Zombie
    //   [66] 0xbfe4f0  own implementation (rendered above); introduced by Zombie
    //   [67] 0xbfe4fc  own implementation (rendered above); introduced by Zombie
    //   [68] 0xc49730  own implementation (rendered above); introduced by Zombie
    //   [69] 0xbfe500  own implementation (rendered above); introduced by Zombie
    //   [70] 0xb41448  own implementation (rendered above); introduced by Zombie
    //   [71] 0xb18758  own implementation (rendered above); introduced by Zombie
    //   [72] 0xb562ec  own implementation (rendered above); introduced by Zombie
    //   [73] 0xc554c0  own implementation (rendered above); introduced by Zombie
    //   [74] 0xc485ac  own implementation (rendered above); introduced by Zombie
    //   [75] 0xc493b4  own implementation (rendered above); introduced by Zombie
    //   [76] 0xc4cec8  own implementation (rendered above); introduced by Zombie
    //   [77] 0xc4ced8  own implementation (rendered above); introduced by Zombie
    //   [78] 0xbfe510  own implementation (rendered above); introduced by Zombie
    //   [79] 0xbfe518  own implementation (rendered above); introduced by Zombie
    //   [80] 0xbfe51c  own implementation (rendered above); introduced by Zombie
    //   [81] 0xc49078  own implementation (rendered above); introduced by Zombie
    //   [82] 0xc490ac  own implementation (rendered above); introduced by Zombie
    //   [83] 0xbfe520  own implementation (rendered above); introduced by Zombie
    //   [84] 0xbfe528  own implementation (rendered above); introduced by Zombie
    //   [85] 0xc56444  own implementation (rendered above); introduced by Zombie
    //   [86] 0xc56470  own implementation (rendered above); introduced by Zombie
    //   [87] 0xc4db44  own implementation (rendered above); introduced by Zombie
    //   [88] 0xc4de78  own implementation (rendered above); introduced by Zombie
    //   [89] 0xc4dfe4  own implementation (rendered above); introduced by Zombie
    //   [90] 0xc4d6e0  own implementation (rendered above); introduced by Zombie
    //   [91] 0xc41d10  own implementation (rendered above); introduced by Zombie
    //   [92] 0xc490e4  own implementation (rendered above); introduced by Zombie
    //   [93] 0xc5677c  own implementation (rendered above); introduced by Zombie
    //   [94] 0xc567cc  own implementation (rendered above); introduced by Zombie
    //   [95] 0xbfc95c  own implementation (rendered above); introduced by Zombie
    //   [96] 0xc56908  own implementation (rendered above); introduced by Zombie
    //   [97] 0xc4d2ec  own implementation (rendered above); introduced by Zombie
    //   [98] 0xc4d684  own implementation (rendered above); introduced by Zombie
    //   [99] 0xbfe530  own implementation (rendered above); introduced by Zombie
    //   [100] 0xbfe538  own implementation (rendered above); introduced by Zombie
    //   [101] 0xbfe540  own implementation (rendered above); introduced by Zombie
    //   [102] 0xbfe548  own implementation (rendered above); introduced by Zombie
    //   [103] 0xc4146c  own implementation (rendered above); introduced by Zombie
    //   [104] 0xbfe550  own implementation (rendered above); introduced by Zombie
    //   [105] 0xbfe558  own implementation (rendered above); introduced by Zombie
    //   [106] 0xbfe64c  own implementation (rendered above); introduced by Zombie
    //   [107] 0xc56f2c  own implementation (rendered above); introduced by Zombie
    //   [108] 0xc41910  own implementation (rendered above); introduced by Zombie
    //   [109] 0xbfe654  own implementation (rendered above); introduced by Zombie
    //   [110] 0xbfe65c  own implementation (rendered above); introduced by Zombie
    //   [111] 0xbfe664  own implementation (rendered above); introduced by Zombie
    //   [112] 0xbfe668  own implementation (rendered above); introduced by Zombie
    //   [113] 0xbfe66c  own implementation (rendered above); introduced by Zombie
    //   [114] 0xbfe670  own implementation (rendered above); introduced by Zombie
    //   [115] 0xbf3e04  own implementation (rendered above); introduced by Zombie
    //   [116] 0xbfe678  own implementation (rendered above); introduced by Zombie
    //   [117] 0xbfe680  own implementation (rendered above); introduced by Zombie
    //   [118] 0xac57c4  own implementation (rendered above); introduced by Zombie
    //   [119] 0xbfe688  own implementation (rendered above); introduced by Zombie
    //   [120] 0xc4ff48  own implementation (rendered above); introduced by Zombie
    //   [121] 0xc502cc  own implementation (rendered above); introduced by Zombie
    //   [122] 0xc50320  own implementation (rendered above); introduced by Zombie
    //   [123] 0xc50324  own implementation (rendered above); introduced by Zombie
    //   [124] 0xc506b4  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  own implementation (rendered above); introduced by Zombie
    //   [126] 0xc50724  own implementation (rendered above); introduced by Zombie
    //   [127] 0xc5082c  own implementation (rendered above); introduced by Zombie
    //   [128] 0xc51700  own implementation (rendered above); introduced by Zombie
    //   [129] 0xc51704  own implementation (rendered above); introduced by Zombie
    //   [130] 0xc51930  own implementation (rendered above); introduced by Zombie
    //   [131] 0xc51970  own implementation (rendered above); introduced by Zombie
    //   [132] 0xc51980  own implementation (rendered above); introduced by Zombie
    //   [133] 0xc51be4  own implementation (rendered above); introduced by Zombie
    //   [134] 0xc51d10  own implementation (rendered above); introduced by Zombie
    //   [135] 0xc51d14  own implementation (rendered above); introduced by Zombie
    //   [136] 0xc52440  own implementation (rendered above); introduced by Zombie
    //   [137] 0xc52548  own implementation (rendered above); introduced by Zombie
    //   [138] 0xc5254c  own implementation (rendered above); introduced by Zombie
    //   [139] 0xc52978  own implementation (rendered above); introduced by Zombie
    //   [140] 0xc52a30  own implementation (rendered above); introduced by Zombie
    //   [141] 0xc52a34  own implementation (rendered above); introduced by Zombie
    //   [142] 0xc52b6c  own implementation (rendered above); introduced by Zombie
    //   [143] 0xc52bf8  own implementation (rendered above); introduced by Zombie
    //   [144] 0xc5303c  own implementation (rendered above); introduced by Zombie
    //   [145] 0xc531d0  own implementation (rendered above); introduced by Zombie
    //   [146] 0xc53698  own implementation (rendered above); introduced by Zombie
    //   [147] 0xc56158  own implementation (rendered above); introduced by Zombie
    //   [148] 0xc56260  own implementation (rendered above); introduced by Zombie
    //   [149] 0xc56440  own implementation (rendered above); introduced by Zombie
    //   [150] 0xc5369c  own implementation (rendered above); introduced by Zombie
    //   [151] 0xc53778  own implementation (rendered above); introduced by Zombie
    //   [152] 0xc53c80  own implementation (rendered above); introduced by Zombie
    //   [153] 0xc53c84  own implementation (rendered above); introduced by Zombie
    //   [154] 0xc53d24  own implementation (rendered above); introduced by Zombie
    //   [155] 0xc53d28  own implementation (rendered above); introduced by Zombie
    //   [156] 0xc5471c  own implementation (rendered above); introduced by Zombie
    //   [157] 0xc54928  own implementation (rendered above); introduced by Zombie
    //   [158] 0xc54a30  own implementation (rendered above); introduced by Zombie
    //   [159] 0xc53d2c  own implementation (rendered above); introduced by Zombie
    //   [160] 0xc54624  own implementation (rendered above); introduced by Zombie
    //   [161] 0xc54700  own implementation (rendered above); introduced by Zombie
    //   [162] 0xc54a70  own implementation (rendered above); introduced by Zombie
    //   [163] 0xc553b8  own implementation (rendered above); introduced by Zombie
    //   [164] 0xc55680  own implementation (rendered above); introduced by Zombie
    //   [165] 0xc55fac  own implementation (rendered above); introduced by Zombie
    //   [166] 0xc560d4  own implementation (rendered above); introduced by Zombie
    //   [167] 0xc56124  own implementation (rendered above); introduced by Zombie
    //   [168] 0xc3d644  own implementation (rendered above); introduced by Zombie
    //   [169] 0xac77dc  own implementation (rendered above); introduced by Zombie
    //   [170] 0xc4fbb0  own implementation (rendered above); introduced by Zombie
    //   [171] 0xb47700  own implementation (rendered above); introduced by Zombie
    //   [172] 0xc51fb0  own implementation (rendered above); introduced by Zombie
    //   [173] 0xc5274c  own implementation (rendered above); introduced by Zombie
    //   [174] 0xbfe690  own implementation (rendered above); introduced by Zombie
    //   [175] 0xbfe694  own implementation (rendered above); introduced by Zombie
    //   [176] 0xc52b68  own implementation (rendered above); introduced by Zombie
    //   [177] 0xbfe698  own implementation (rendered above); introduced by Zombie
    //   [178] 0xbfe69c  own implementation (rendered above); introduced by Zombie
    //   [179] 0xc484b4  own implementation (rendered above); introduced by Zombie
    //   [180] 0xc3e6e4  own implementation (rendered above); introduced by Zombie
    //   [181] 0xc4ccbc  own implementation (rendered above); introduced by Zombie
    //   [182] 0xc40e18  own implementation (rendered above); introduced by Zombie
    //   [183] 0xbfe6a0  own implementation (rendered above); introduced by Zombie
    //   [184] 0xb691c0  own implementation (rendered above); introduced by Zombie
    //   [185] 0xaead0c  own implementation (rendered above); introduced by Zombie
    //   [186] 0xad1440  own implementation (rendered above); introduced by Zombie
    //   [187] 0xc40e20  own implementation (rendered above); introduced by Zombie
    //   [188] 0xc46d20  own implementation (rendered above); introduced by Zombie
    //   [189] 0xbbcb88  own implementation (rendered above); introduced by Zombie
    //   [190] 0xbbcc78  own implementation (rendered above); introduced by Zombie
    //   [191] 0xbfe6a4  own implementation (rendered above); introduced by Zombie
    //   [192] 0xbfe6ac  own implementation (rendered above); introduced by Zombie
    //   [193] 0xbfe6b4  own implementation (rendered above); introduced by Zombie
    //   [194] 0xc40f20  own implementation (rendered above); introduced by Zombie
    //   [195] 0xc41014  own implementation (rendered above); introduced by Zombie
    //   [196] 0xc50e60  own implementation (rendered above); introduced by Zombie
    //   [197] 0xc51a40  own implementation (rendered above); introduced by Zombie
    //   [198] 0xc42e94  own implementation (rendered above); introduced by Zombie
    //   [199] 0xbfe6bc  own implementation (rendered above); introduced by Zombie
    //   [200] 0xbfe6c4  own implementation (rendered above); introduced by Zombie
    //   [201] 0xc50710  own implementation (rendered above); introduced by Zombie
    //   [202] 0xc502c8  own implementation (rendered above); introduced by Zombie
    //   [203] 0xc51018  own implementation (rendered above); introduced by Zombie
};
