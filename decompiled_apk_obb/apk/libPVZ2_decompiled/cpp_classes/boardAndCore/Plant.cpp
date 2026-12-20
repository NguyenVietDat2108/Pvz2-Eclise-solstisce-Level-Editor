// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Plant | VTable: 0x24b59a0 (55 virtual slots) | type_info 0x24b5b90
// C++ name: Plant
// Inheritance (RTTI primary bases): Plant -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x24b5b68 (offset_to_top -16, 4 slots): 0x126ea28, 0x126ea54, 0x628260, 0x1271834
#pragma once
#include "../../arm64_intrinsics.h"

class Plant : public BoardEntity {
public:
    // Member Fields (58 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    double f64_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    uint8_t u8_28; // +0x28
    int32_t i32_58; // +0x58
    int32_t i32_5c; // +0x5c
    int32_t i32_60; // +0x60
    int32_t i32_64; // +0x64
    uint8_t u8_68; // +0x68
    int64_t ptr_80; // +0x80
    float f32_98; // +0x98
    int32_t i32_9c; // +0x9c
    float f32_a4; // +0xa4
    float f32_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    int32_t i32_b8; // +0xb8
    uint8_t u8_c0; // +0xc0
    uint8_t u8_c1; // +0xc1
    uint8_t u8_c3; // +0xc3
    float f32_c8; // +0xc8
    float f32_cc; // +0xcc
    float f32_d0; // +0xd0
    float f32_d8; // +0xd8
    double f64_dc; // +0xdc
    float f32_e0; // +0xe0
    uint8_t u8_128; // +0x128
    int32_t i32_12c; // +0x12c
    int32_t i32_130; // +0x130
    int32_t i32_134; // +0x134
    uint8_t u8_148; // +0x148
    float f32_14c; // +0x14c
    float f32_150; // +0x150
    float f32_154; // +0x154
    float f32_158; // +0x158
    float f32_15c; // +0x15c
    float f32_160; // +0x160
    float f32_164; // +0x164
    float f32_168; // +0x168
    float f32_16c; // +0x16c
    int32_t i32_170; // +0x170
    int64_t ptr_178; // +0x178
    uint8_t u8_180; // +0x180
    int32_t i32_184; // +0x184
    int64_t ptr_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    float f32_1d0; // +0x1d0
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_220; // +0x220
    int64_t ptr_228; // +0x228
    int64_t ptr_230; // +0x230
    int64_t ptr_240; // +0x240
    int64_t ptr_248; // +0x248
    int64_t ptr_250; // +0x250

    // vtable[0] @ 0x126b9cc (104 bytes, 26 instructions)
    // strings: ["Plant"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e590));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e590) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("Plant", call_1_2, g_data_0x126ba34);
            sub_126ba74();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e590));
        }
        return x0;
        // 0x126b9cc..0x126ba34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x126bba4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x126bba4..0x126bbac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x126e610 (1048 bytes, 262 instructions) - deleting destructor (calls operator delete)
    // strings: ["t\tf","(\rf"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        this->vtable = &vtable_Plant;
        this->ptr_10 = (&vtable_Plant + 472);
        x0 = (int64_t)(this->ptr_80);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_80 = 0;
        }
        auto call_2_1 = sub_5d8abc((this + 280));
        x20 = (int64_t)((this + 280));
        if (((call_2_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_4 = sub_5d8abc((this + 288));
        x21 = (int64_t)((this + 288));
        if (((call_8_4) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x22);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x21, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            *(int32_t*)(call_15_3) = 0;
            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_a38e60(x8, this);
        this->ptr_240 = &vtable_AttachedEffectManager;
        x22 = (int64_t)((this + 576));
        x25 = (int64_t)(this->ptr_248);
        if (x25 != 0) {
            x23 = (int64_t)(this->ptr_250);
            if (x23 != x25) {
                do {
                    ((RtObject*)((x23 - 0x60)))->vfunc_0();
                    x23 = (int64_t)((x23 - 0x60));
                } while (x25 != x23);
                x0 = (int64_t)(this->ptr_248);
                goto loc_126e85c;
            }
            x0 = (int64_t)(x25);
            loc_126e85c:
            this->ptr_250 = x25;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x22);
        this->ptr_220 = &vtable_AttachedBoardEntityManager;
        x22 = (int64_t)((this + 544));
        x25 = (int64_t)(this->ptr_228);
        if (x25 != 0) {
            x23 = (int64_t)(this->ptr_230);
            if (x23 != x25) {
                do {
                    ((RtObject*)((x23 - 0x28)))->vfunc_0();
                    x23 = (int64_t)((x23 - 0x28));
                } while (x25 != x23);
                x0 = (int64_t)(this->ptr_228);
                goto loc_126e8b8;
            }
            x0 = (int64_t)(x25);
            loc_126e8b8:
            this->ptr_230 = x25;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x22);
        this->ptr_190 = &vtable_EntityConditionTracker_Plant_PlantConditions;
        RtWeakPtr_Reset_0x14d9154((this + 536));
        x0 = (int64_t)(this->ptr_1e0);
        if (x0 != 0) {
            this->ptr_1e8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            this->ptr_1b8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_198);
        if (x0 != 0) {
            this->ptr_1a0 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_178 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 392));
        Sexy_RtObject_vfunc_2_0x163b344((this + 376));
        RtWeakPtr_Reset_0x14d9154((this + 312));
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_Reset_0x14d9154(x20);
        RtWeakPtr_Reset_0x14d9154((this + 272));
        Sexy_RtObject_vfunc_2_0x163b344((this + 240));
        auto call_34_8 = BoardEntity_vfunc_2_0x627d98(this);
        x0 = (int64_t)(call_34_8);
        return x0;
        // 0x126e610..0x126ea28: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 45 basic blocks (6 unwind)
    }

    // vtable[3] @ 0x126ea30 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Plant_vfunc_2_0x126e610(this);
        return operator_delete@plt(this);
        // 0x126ea30..0x126ea54: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x126ea7c (1380 bytes, 345 instructions)
    // strings: ["plantframeworkheader","FrameworkClassName","FrameworkClassName","plantframeworkobjdata"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_5afa28(&local_20, "plantframeworkheader", 20);
        x19 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(x23), &local_20);
            x21 = (int64_t)(*(int64_t*)(x23));
            x22 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x22)) != 0) {
                auto call_2_1 = sub_14feb00(x21, ((int32_t)x22));
                if (((call_2_1) & 1) != 0) {
                    local_60 = (int64_t)(((int32_t)x22));
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x21) + 0x20))) goto loc_126eb4c;
                    *(int64_t*)(x8) = local_60;
                    *(int64_t*)((char*)(x21) + 0x18) = (*(int64_t*)((char*)(x21) + 0x18) + 8);
                    goto loc_126eb58;
                }
            }
            x21 = 0;
            if (((local_20) & 1) != 0) goto loc_126eb64;
            goto loc_126eb6c;
        }
        sub_604a58(*(int64_t*)((char*)(x23) + 0x8), &local_20);
        loc_126eb58:
        x21 = 1;
        if (((local_20) & 1) != 0) {
            loc_126eb64:
            operator_delete@plt(local_30);
        }
        loc_126eb6c:
        if ((((int32_t)x21) & 1) != 0) {
            local_70 = 0;
            local_60 = 0;
            if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x10))) == 0) goto loc_126ec54;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_5afa28(&local_20, "FrameworkClassName", 18);
            if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x10))) == 0) goto loc_126ee10;
            auto call_14_1 = sub_5b2aa4(*(int64_t*)(x23), &local_20);
            auto call_14_2 = sub_14fd874(*(int64_t*)(x23), ((int32_t)(call_14_1)));
            auto call_14_3 = strlen@plt(call_14_2);
            sub_5afa28(&local_60, call_14_2, call_14_3);
            loc_126ebdc: // loop header
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_17_1 = sub_163a83c(((((local_60) & 1) == 0) ? (&local_60 | 1) : local_70));
            auto vcall_17_2 = call_17_1->vfunc_3();
            this->ptr_80 = vcall_17_2;
            *(int64_t*)((char*)(vcall_17_2) + 0x8) = this;
            if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x10))) != 0) goto loc_126ecf4;
            loc_126ec20: // loop header
            *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x8)) + 0x10) = (*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x8)) + 0x10) - 1);
            local_20 = 255;
            sub_14f8794(*(int64_t*)(*(int64_t*)((char*)(x23) + 0x8)), &local_20, 1);
            goto loc_126ed04;
        }
        x19 = 0;
        loc_126ee68: // loop header
        return (((int32_t)x19) & 1);
        loc_126eb4c:
        sub_5b2bb0((x21 + 16), &local_60);
        goto loc_126eb58;
        loc_126ec54:
        auto vcall_20_1 = ((RtObject*)(this->ptr_80))->vfunc_0();
        auto call_20_2 = strlen@plt(*(int64_t*)((char*)(vcall_20_1) + 0x8));
        sub_5afa28(&local_60, *(int64_t*)((char*)(vcall_20_1) + 0x8), call_20_2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_5afa28(&local_20, "FrameworkClassName", 18);
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x10))) != 0) {
            auto call_21_1 = sub_5b2aa4(*(int64_t*)(x23), &local_20);
            auto call_21_2 = sub_14fd874(*(int64_t*)(x23), ((int32_t)(call_21_1)));
            auto call_21_3 = strlen@plt(call_21_2);
            sub_5afa28(&local_60, call_21_2, call_21_3);
            loc_126ecdc: // loop header
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x10))) == 0) goto loc_126ec20;
            loc_126ecf4:
            *(int64_t*)((char*)(*(int64_t*)(x23)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x18) - 8);
            loc_126ed04:
            local_8 = 0;
            local_18 = 0;
            sub_5afa28(&local_8, "plantframeworkobjdata", 21);
            local_20 = 0;
            local_40 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 16));
            x21 = (int64_t)(this->ptr_80);
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_80)) + 0x30));
            if (((local_8) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = local_18;
                *(__int128*)(x0) = *(__int128*)(&local_8);
            } else {
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126eee4;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((x0 + 1));
                    if (x22 != 0) goto loc_126eda8;
                    goto loc_126edb8;
                }
                auto call_32_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_32_1);
                loc_126eda8:
                memcpy@plt(x24, x23, x22);
                loc_126edb8:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            local_48 = 0;
            local_50 = 0;
            auto vcall_35_1 = ((auto(*)(...))(x27))(x21, &local_20);
            x21 = (int64_t)(((int32_t)(vcall_35_1)));
            if (x22 != 0) {
                x8 = (int64_t)(local_50);
                if (x8 != x22) {
                    x23 = (int64_t)(x8);
                    do {
                        x23 = (int64_t)((x23 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x23);
                    } while (x22 != x8);
                    x0 = (int64_t)(local_48);
                    goto loc_126ee2c;
                }
                x0 = (int64_t)(x22);
                loc_126ee2c:
                operator_delete@plt(x0);
            }
            if (((local_30) & 1) == 0) {
                if (((local_8) & 1) != 0) goto loc_126eeac;
                loc_126ee44: // loop header
                if ((((int32_t)x21) & 1) == 0) goto loc_126eeb8;
                loc_126ee48: // loop header
                auto call_48_1 = GameObject_vfunc_6_0x8ae788(this, arg1);
                x19 = (int64_t)(((int32_t)(call_48_1)));
                if (((local_60) & 1) != 0) {
                    loc_126ee60: // loop header
                    operator_delete@plt(local_70);
                }
                goto loc_126ee68;
            }
            operator_delete@plt(local_40);
            if (((local_8) & 1) == 0) goto loc_126ee44;
            loc_126eeac:
            operator_delete@plt(local_18);
            if ((((int32_t)x21) & 1) != 0) goto loc_126ee48;
            loc_126eeb8:
            x19 = 0;
            if (((local_60) & 1) != 0) goto loc_126ee60;
            goto loc_126ee68;
        }
        sub_14fb0d4(*(int64_t*)((char*)(x23) + 0x8), &local_20, &local_60, 1);
        goto loc_126ecdc;
        loc_126ee10:
        sub_14fb0d4(*(int64_t*)((char*)(x23) + 0x8), &local_20, &local_60, 1);
        goto loc_126ebdc;
        loc_126eee4:
        throw_length_error_0x5ac64c();
        // 0x126ea7c..0x126efe0: 345 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 91 basic blocks (9 unwind)
    }

    // vtable[7] @ 0x1279d48 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12708bc);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1464b04, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12708bc);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x1464b08, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x1279d48..0x1279e34: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1279e34 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_80))->vfunc_108();
        // 0x1279e34..0x1279e44: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x126efe0 (776 bytes, 194 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        BoardEntity_vfunc_11_0x628bf4(this);
        sub_126f2e8(this);
        PlantAnimRig* props_0_3 = Plant_GetAnimRig_0x783f8c(this);
        ((RtObject*)(this->ptr_80))->vfunc_14(props_0_3);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_7);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 312));
        local_20 = 0;
        local_28 = 0;
        x21 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)((x22 + 416));
        x26 = (int64_t)(*(int64_t*)((char*)(x22) + 0x198));
        loc_126f0c8: // loop header
        if (x26 != x25) {
            auto call_7_1 = sub_5ff49c(&local_18, x21, &local_38, &local_30, (x26 + 32));
            x22 = (int64_t)(call_7_1);
            x23 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x22) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_126f154;
                goto loc_126f164;
            }
            sub_5ff764(&local_18, x23, /* sret_x8= */ &local_40);
            *(int64_t*)(local_40) = 0;
            *(int64_t*)((char*)(local_40) + 0x8) = 0;
            *(int64_t*)((char*)(local_40) + 0x10) = local_38;
            *(int64_t*)(x22) = local_40;
            x8 = (int64_t)(*(int64_t*)(local_18));
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_126f154: // loop header
                int64_t prev_x8_13 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_13);
                if (x26 != 0) goto loc_126f154;
                goto loc_126f0c8;
            }
            loc_126f164:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x26) goto loc_126f0c4;
            do {
                bool cond_16 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_16 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_16) + 0x10)));
            } while (cond_16);
            goto loc_126f0c8;
        }
        sub_5c86b0(x19, &local_18);
        sub_5ac5a0(&local_18, local_20);
        ((RtObject*)(*(int64_t*)((char*)(x20) + 0x80)))->vfunc_107();
        sub_5c74e4(x19);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 272));
        sub_5c83d0(x19, (x20 + 8), 1);
        auto call_22_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_22_3);
        return x0;
        loc_126f0c4: // loop header
        x26 = (int64_t)(x9);
        goto loc_126f0c8;
        // 0x126efe0..0x126f2e8: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // vtable[12] @ 0x1276c38 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        if (((int32_t)(this->i32_9c)) != 3) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b938);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_1_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_1_1) + 0x8));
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
        }
        ((RtObject*)(this->ptr_80))->vfunc_30();
        sub_13ef0ac((this + 376));
        AttachedEffectManager_vfunc_7_0x66308c((this + 576));
        AttachedBoardEntityManager_vfunc_7_0x6632d0((this + 544));
        return ModularRealObject_vfunc_12_0x7befe8(this);
        // 0x1276c38..0x1276d04: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1274b8c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RealObject_vfunc_14_0x10b0008(this);
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(this->u8_28)) & (1ULL << 2)) == 0) {
            return ((RtObject*)(this->ptr_80))->vfunc_11(arg1);
        }
        return x0;
        // 0x1274b8c..0x1274bd4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1274bd4 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if ((((int32_t)(this->u8_28)) & (1ULL << 2)) == 0) {
            auto vcall_1_1 = ((RtObject*)(this->ptr_80))->vfunc_76();
            if (((vcall_1_1) & 1) != 0) {
                x0 = (int64_t)((((int32_t)(this->i32_9c)) != 3));
                goto loc_1274c14;
            }
        }
        x0 = 0;
        loc_1274c14:
        return x0;
        // 0x1274bd4..0x1274c20: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x127b7f0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_80))->vfunc_66();
        // 0x127b7f0..0x127b800: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x1276dac (392 bytes, 98 instructions)
    // floats: [-64,1.35807730647e-312,-25,10,1,1.35807730634e-312]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        float s0 = 0.0f, s3 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        x21 = (int64_t)RtWeakPtr_Resolve((this + 312));
        float fv4_3 = ((this->f64_18 + -25.0f) + ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(double*)((char*)(x21) + 0xf8))))))));
        d2 = (double)(simd_add_2s(*(double*)((char*)(x21) + 0x100), 1.35807730647e-312)); // 0x1276e80
        float fv4_4 = ((this->f32_1c + -64.0f) + ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)((char*)(x21) + 0xfc))))))));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv4_3))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((fv4_4 + 10.0f)))));
        *(double*)((char*)(sret_x8) + 0x8) = d2;
        nzcv = arm64_fcmp_nzcv(this->f32_98, 1.0f); // 0x1276eac
        x0 = (int64_t)(call_4_2);
        d0 = (double)(this->f64_18);
        d1 = (double)(*(double*)((char*)(x21) + 0xf8));
        s3 = (float)(this->f32_98);
        if (s3 != 1.0f) {
            d2 = (double)(simd_scvtf_2s(d2)); // 0x1276ebc
            d2 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((simd_lane_f32(d2, 0) * s3), (simd_lane_f32(d2, 1) * s3)))); // 0x1276ec4
            d1 = (double)(simd_add_2s(d1, 1.35807730634e-312)); // 0x1276ec8
            d1 = (double)(simd_scvtf_2s(d1)); // 0x1276ecc
            double fv5_1 = simd_pack_f32x2((s0 - (simd_lane_f32(d1, 0) * s3)), (simd_lane_f32(d0, 1) - (simd_lane_f32(d1, 1) * s3)));
            d0 = (double)(simd_fcvtzs_2s(fv5_1)); // 0x1276ed8
            *(double*)(sret_x8) = d0;
            *(double*)((char*)(sret_x8) + 0x8) = d2;
        }
        return x0;
        // 0x1276dac..0x1276f34: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[21] @ 0x1279690 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto vcall_0_1 = this->vfunc_45() /* Plant::vfunc_45 */;
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(3)) {
            x8 = (int64_t)(*(int32_t*)((char*)(g_data_0x1c2c240) + (((int64_t)(int32_t)(((int32_t)x0))) << 2)));
        } else {
            x8 = 240;
        }
        return ((((int32_t)x8) & ((int32_t)x19)) != 0);
        // 0x1279690..0x12796dc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x1274a90 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_5d8abc((this + 280));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)((this + 280));
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x23);
            sub_9e08d0(x22, (((int32_t)x20) & 1));
        }
        auto vcall_6_1 = ((RtObject*)(this->ptr_80))->vfunc_71((((int32_t)x20) & 1), (((int32_t)x19) & 1));
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1274a90..0x1274b8c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[27] @ 0x1274fb8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_80))->vfunc_10();
        // 0x1274fb8..0x1274fc8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x1274c20 (920 bytes, 230 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        if (((int32_t)(this->u8_148)) != 0) {
            sub_154e9ac(arg1);
            auto call_1_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->f32_154 - this->f32_14c), this->f32_14c);
            auto call_1_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->f32_158 - this->f32_150), this->f32_158, this->f32_150);
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x22 = 0x25a4618;
            s8 = (float)(floorf(call_1_3));
            s9 = (float)(floorf(call_1_2));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_6d0dd4(*(int64_t*)(x22), this->f32_14c, (*(float*)((char*)(x21) + 0x24) - this->f32_168), (this->f32_16c - this->f32_168), this->f32_16c);
            float fv3_2 = (call_3_1 + (s9 * ((*(float*)((char*)(x21) + 0x24) - this->f32_168) / (this->f32_16c - this->f32_168))));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv3_2);
            auto call_3_3 = sub_6d0dd4(*(int64_t*)(x22), this->f32_150, *(float*)((char*)(arg1) + 0x10), (s9 * ((*(float*)((char*)(x21) + 0x24) - this->f32_168) / (this->f32_16c - this->f32_168))));
            float fv3_4 = ((s8 * ((*(float*)((char*)(x21) + 0x24) - this->f32_168) / (this->f32_16c - this->f32_168))) + call_3_3);
            s0 = (float)(fv3_4);
            goto loc_1274d88;
        }
        auto call_4_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_18);
        float fv4_2 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_4_1 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv4_2);
        auto call_4_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->f32_1c, *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x10));
        float fv4_4 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_4_3 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
        s0 = (float)(fv4_4);
        loc_1274d88:
        *(float*)((char*)(arg1) + 0x14) = (s0 + *(float*)((char*)(arg1) + 0x14));
        auto vcall_5_1 = ((RtObject*)(this->ptr_80))->vfunc_72((s0 + *(float*)((char*)(arg1) + 0x14)), *(float*)((char*)(arg1) + 0x14));
        auto vcall_5_2 = ((RtObject*)(this->ptr_80))->vfunc_73();
        auto call_5_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x681fec(g_data_0x258e568, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_3, &local_8, /* sret_x8= */ &local_10);
        auto call_5_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_5_3);
        d8 = (double)(d1);
        d9 = (double)(vcall_5_1);
        d10 = (double)(vcall_5_2);
        s11 = (float)(this->f32_98);
        s12 = (float)(*(float*)((char*)(arg1) + 0x18));
        if (((call_5_6) & 1) == 0) {
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 != 0) {
                auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_7_1);
                goto loc_1274e28;
            }
        }
        x21 = 0;
        loc_1274e28:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x21 != 0) {
            auto call_10_1 = sub_152282c();
            auto vcall_10_2 = x21->vfunc_4(call_10_1);
            x21 = (int64_t)(((((vcall_10_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8, (s12 * s10));
        auto call_11_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), d9);
        auto call_11_3 = sub_6a6788(g_data_0x258e568);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_11_3) + 0x48))); // 0x1274e98
        auto call_11_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), d8);
        auto call_11_5 = sub_6a6788(g_data_0x258e568);
        float prev_s0_11_6 = s0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_11_5) + 0x4c))); // 0x1274ec8
        sub_14a4970(arg1, x21, (call_11_2 - (prev_s0_11_6 * 0.5f)), (call_11_4 - (s0 * 0.5f)), (s11 * (s12 * s10)), (s11 * (s12 * s10)));
        x24 = 0x25a4618;
        if (((int32_t)(this->u8_148)) != 0) {
            auto call_12_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_12_1);
        } else {
            auto call_13_1 = sub_6d0dd4(*(int64_t*)(x24), this->f32_18);
            float fv13_2 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_13_1 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) - fv13_2);
            auto call_13_3 = sub_6d0dd4(*(int64_t*)(x24), this->f32_1c, *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x10));
            float fv13_4 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_13_3 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) - fv13_4);
            x0 = (int64_t)(call_13_3);
        }
        return x0;
        // 0x1274c20..0x1274fb8: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[29] @ 0x12738f0 (1880 bytes, 470 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->u8_148)) == 0) {
            nzcv = arm64_fcmp_nzcv(this->f32_20, 0.0f); // 0x1273934
            this->vfunc_19((this->f32_20 > 0.0f), this->f32_20) /* RealObject::vfunc_19 */;
        }
        sub_1274048(this);
        sub_12741e4((this + 400), this);
        *(uint8_t*)(this->ptr_1e0) = 1;
        x8 = (int64_t)(this->ptr_1e0);
        x20 = (int64_t)((this + 400));
        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(this->ptr_1e0) = 0;
            x8 = (int64_t)(this->ptr_1e0);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x4))) != 0) {
            if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                x20->vfunc_3();
                *(uint8_t*)(this->ptr_1e0) = 0;
            }
            sub_153bb9c(&local_8, (this + 520));
            x21 = (int64_t)RtWeakPtr_Resolve((this + 280));
            sub_9e0700(x21, &local_8);
            goto loc_1273a80;
        }
        x21 = (int64_t)RtWeakPtr_Resolve((this + 280));
        sub_9e0714(x21);
        loc_1273a80:
        x8 = (int64_t)(this->ptr_1e0);
        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(this->ptr_1e0) = 0;
            x8 = (int64_t)(this->ptr_1e0);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3))) != 0) {
            if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                x20->vfunc_3();
                *(uint8_t*)(this->ptr_1e0) = 0;
            }
            sub_153bb9c(&local_8, (this + 504));
            x21 = (int64_t)RtWeakPtr_Resolve((this + 280));
            sub_9e06e4(x21, &local_8);
            goto loc_1273b9c;
        }
        x21 = (int64_t)RtWeakPtr_Resolve((this + 280));
        sub_9e06f8(x21);
        loc_1273b9c:
        if (((int32_t)(*(uint8_t*)(this->ptr_1e0))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(this->ptr_1e0) = 0;
        }
        nzcv = arm64_fcmp_nzcv(this->f32_1d0, 0.0f); // 0x1273bc4
        s8 = (float)(this->f32_1d0);
        if (s8 != 0.0f) {
            if (((int32_t)(*(uint8_t*)(this->ptr_1e0))) != 0) {
                x20->vfunc_3();
                *(uint8_t*)(this->ptr_1e0) = 0;
                s8 = (float)(this->f32_1d0);
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            auto vcall_39_1 = ((RtObject*)(*(int64_t*)((this + 0x80))))->vfunc_29(this->i32_12c, this->i32_130, this->i32_134, ((TimeMgr*)(x20))->m_deltaTime);
            nzcv = arm64_fcmp_nzcv(this->f32_a8, ((float)((int32_t)(((int32_t)(vcall_39_1)))))); // 0x1273c68
            auto v39_2 = ((this->f32_a8 > ((float)((int32_t)(((int32_t)(vcall_39_1)))))) ? ((int32_t)(((int32_t)(this->f32_a8)))) : ((int32_t)(vcall_39_1)));
            local_8 = 0;
            *(float*)(&local_10) = ((s8 * ((TimeMgr*)(x20))->m_deltaTime) * ((float)((int32_t)(((int32_t)(v39_2))))));
            memset@plt(((char*)(&local_8) + 24), 0, 100, ((s8 * ((TimeMgr*)(x20))->m_deltaTime) * ((float)((int32_t)(((int32_t)(v39_2)))))), this->f32_a8);
            this->vfunc_35(&local_8) /* Plant::vfunc_35 */;
            x20 = (int64_t)((this + 0x80));
            if (x21 == 0) goto loc_1273cf8;
            x8 = (int64_t)(local_70);
            if (x8 == x21) goto loc_1273cec;
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
            } while (x21 != x8);
            x0 = (int64_t)(local_68);
            goto loc_1273cf0;
        }
        x20 = (int64_t)((this + 128));
        loc_1273d28:
        ((RtObject*)(*(int64_t*)(x20)))->vfunc_34();
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x30b))) == 0) {
            if (((int32_t)(this->u8_128)) == 0) goto loc_1273d60;
        }
        sub_1272ca8(this);
        loc_1273d60:
        sub_12743b0(this);
        nzcv = arm64_fcmp_nzcv(this->f32_a4, 0.0f); // 0x1273d6c
        if (this->f32_a4 <= 0.0f) {
            if (((int32_t)(this->u8_c3)) == 0) {
                sub_1273244(this, this->ptr_b0, 0);
            }
        }
        x21 = (int64_t)(call_61_1);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 288));
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x24c))) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        }
        nzcv = arm64_fcmp_nzcv(this->f32_e0, 3.4028235e+38f); // 0x1273e90
        s8 = (float)(this->f32_e0);
        if (s8 < 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0x1273ed4
            if (((TimeMgr*)(x20))->m_curTime > s8) {
                this->f64_dc = simd_splat_gpr(0x7f7fffff);
            }
        }
        sub_1274528(this);
        x19 = (int64_t)((this + 576));
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_80_1 = sub_662354(x19, ((TimeMgr*)(x20))->m_deltaTime);
        x0 = (int64_t)(call_80_1);
        return x0;
        loc_1273cec:
        x0 = (int64_t)(x21);
        loc_1273cf0:
        operator_delete@plt(x0);
        loc_1273cf8:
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
            operator_delete@plt(x0);
        }
        goto loc_1273d28;
        // 0x12738f0..0x1274048: 470 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 112 basic blocks (10 unwind)
    }

    // vtable[31] @ 0x127b800 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_80))->vfunc_67();
        // 0x127b800..0x127b810: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x1278a14 (1548 bytes, 387 instructions)
    // strings: ["l6\\"]
    // floats: [0,0.001,0.5,0.25]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_148 = 0, local_158 = 0, local_160 = 0, local_170 = 0, local_178 = 0, local_28 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_78 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_c0 = 0, local_d8 = 0, local_f0 = 0, local_f8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_128)) == 0) {
            auto vcall_1_1 = ((RtObject*)(this->ptr_80))->vfunc_87();
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) == 0) {
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)(call_3_1) = &vtable_CheatManager;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int64_t*)((call_3_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x21) + 0xd0) = call_3_1;
                    *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
                    *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
                if (*(int64_t*)((char*)(arg1) + 0x38) != x8) {
                    x21 = (int64_t)((this + 400));
                    x23 = 0;
                    x24 = 0;
                    x25 = 0xaaaaaaaaaaaaaaab;
                    do {
                        auto call_6_1 = sub_1279328(x21, this, *(int32_t*)((x8 + x23)), *(float*)((char*)((x8 + x23)) + 0x4), 0.0f);
                        x0 = (int64_t)(call_6_1);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
                        x23 = (int64_t)((x23 + 12));
                        x24 = (int64_t)((x24 + 1));
                    } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x38) - x8)) >> 2) * x25)) > (uint64_t)(x24));
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x8), 0.001f); // 0x1278b18
                if (*(float*)((char*)(arg1) + 0x8) >= 0.001f) {
                    local_110 = 0;
                    local_118 = 0;
                    memset@plt(((char*)(&local_110) + 16), 0, 108);
                    ((RtObject*)(this->ptr_80))->vfunc_77(arg1, /* sret_x8= */ &local_90);
                    local_120 = (int64_t)(local_a0);
                    *(__int128*)(&local_110) = *(__int128*)(&local_90);
                    x0 = (int64_t)(local_128);
                    x20 = (int64_t)(&local_90);
                    x21 = (int64_t)(&local_110);
                    x23 = (int64_t)(((char*)(&local_90) + 24));
                    if (x0 != 0) {
                        local_130 = (int64_t)(x0);
                        operator_delete@plt(x0);
                        *(int64_t*)((x21 + 24)) = 0;
                        *(int64_t*)((char*)((x21 + 24)) + 0x8) = 0;
                        *(int64_t*)((char*)((x21 + 24)) + 0x10) = 0;
                    }
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                    *(int64_t*)((char*)(x23) + 0x10) = 0;
                    *(int64_t*)(x23) = 0;
                    *(__int128*)((char*)(x20) + 0x98) = *(__int128*)((char*)(x20) + 0x18);
                    x0 = (int64_t)(local_140);
                    x21 = (int64_t)(&local_110);
                    x23 = (int64_t)(&local_90);
                    x24 = (int64_t)(((char*)(&local_90) + 48));
                    if (x0 != 0) {
                        local_148 = (int64_t)(x0);
                        operator_delete@plt(x0);
                        *(int64_t*)((x21 + 48)) = 0;
                        *(int64_t*)((char*)((x21 + 48)) + 0x8) = 0;
                        *(int64_t*)((char*)((x21 + 48)) + 0x10) = 0;
                    }
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(int64_t*)(x24) = 0;
                    *(__int128*)(&local_140) = *(__int128*)(&local_c0);
                    x0 = (int64_t)(local_158);
                    x24 = (int64_t)((x23 + 72));
                    if (x0 != 0) {
                        local_160 = (int64_t)(x0);
                        operator_delete@plt(x0);
                        *(int64_t*)((x21 + 72)) = 0;
                        *(int64_t*)((char*)((x21 + 72)) + 0x8) = 0;
                        *(int64_t*)((char*)((x21 + 72)) + 0x10) = 0;
                    }
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(__int128*)((char*)(x20) + 0xc8) = *(__int128*)((char*)(x20) + 0x48);
                    *(int64_t*)(x24) = 0;
                    x9 = (int64_t)(&local_110);
                    x20 = (int64_t)(((char*)(&local_90) + 96));
                    x23 = (int64_t)(local_170);
                    if (x23 != 0) {
                        x8 = (int64_t)(local_178);
                        x21 = (int64_t)((x9 + 104));
                        x24 = (int64_t)((x9 + 96));
                        if (x8 == x23) goto loc_1278c74;
                        x25 = (int64_t)(x8);
                        do {
                            x25 = (int64_t)((x25 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x25);
                        } while (x23 != x8);
                        x0 = (int64_t)(local_170);
                        goto loc_1278c78;
                    }
                    x21 = (int64_t)((x9 + 104));
                    loc_1278c88:
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    local_170 = (int64_t)(local_f0);
                    *(int64_t*)(x21) = local_f8;
                    x0 = (int64_t)(local_d8);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_c0);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_a8);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)(&local_118), 0.0f); // 0x1278ce0
                    if (*(float*)(&local_118) > 0.0f) {
                        x20 = (int64_t)TimeMgr::GetInstance();
                        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_d8); // 0x1278d2c
                        if (((TimeMgr*)(x20))->m_curTime >= this->f32_d8) {
                            if (x20 == 0) {
                                auto call_35_1 = operator_new@plt(104);
                                memset@plt(call_35_1, 0, 104);
                                *(int64_t*)((char*)(x21) + 0x10) = call_35_1;
                                *(int64_t*)(call_35_1) = &vtable_TimeMgr;
                                x20 = (int64_t)(call_35_1);
                            }
                            this->f32_d8 = (((TimeMgr*)(x20))->m_curTime + 0.5f);
                            sub_1279020(this, 0.25f, 0.5f);
                        }
                        sub_7ca164(&local_10, &local_110);
                        sub_1279148(*(int64_t*)(0x2513070), g_data_0x126b944, this, &local_10);
                        x20 = (int64_t)(*(int64_t*)(0x2513070));
                        if (x20 != 0) {
                            x8 = (int64_t)(local_78);
                            if (x8 != x20) {
                                x21 = (int64_t)(x8);
                                do {
                                    x21 = (int64_t)((x21 - 0x18));
                                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                    }
                                    x8 = (int64_t)(x21);
                                } while (x20 != x8);
                                x0 = (int64_t)(local_70);
                                goto loc_1278df4;
                            }
                            x0 = (int64_t)(x20);
                            loc_1278df4:
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_58);
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_40);
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_28);
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                        this->f32_a4 = (this->f32_a4 - *(float*)(&local_118));
                        this->ptr_b0 = local_120;
                    }
                    x19 = (int64_t)(local_170);
                    if (x19 != 0) {
                        x8 = (int64_t)(local_178);
                        if (x8 != x19) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (x19 != x8);
                            x0 = (int64_t)(local_170);
                            goto loc_1278e84;
                        }
                        x0 = (int64_t)(x19);
                        loc_1278e84:
                        local_178 = (int64_t)(x19);
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_158);
                    if (x0 != 0) {
                        local_160 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_140);
                    if (x0 != 0) {
                        local_148 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_128);
                    if (x0 != 0) {
                        local_130 = (int64_t)(x0);
                        auto call_67_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_67_1);
                    }
                }
            }
        }
        return x0;
        loc_1278c74:
        x0 = (int64_t)(x23);
        loc_1278c78:
        local_178 = (int64_t)(x23);
        operator_delete@plt(x0);
        *(int64_t*)(x24) = 0;
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = 0;
        goto loc_1278c88;
        // 0x1278a14..0x1279020: 387 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 105 basic blocks (3 unwind)
    }

    // vtable[36] @ 0x12794cc (444 bytes, 111 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(this->f32_a4, 0.0f); // 0x12794f8
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (x0->f32_a4 > 0.0f) {
            sub_7ca164(&local_8, arg1);
            local_18 = (int64_t)((local_18 | 1));
            this->vfunc_35(&local_8) /* Plant::vfunc_35 */;
            x0 = (int64_t)(this->ptr_80);
            if (x0 != 0) {
                x0->vfunc_17(*(int64_t*)((char*)(arg1) + 0x10));
            }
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
                    goto loc_127958c;
                }
                x0 = (int64_t)(arg1);
                loc_127958c:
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
                auto call_17_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_17_1);
            }
        }
        return x0;
        // 0x12794cc..0x1279688: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // vtable[38] @ 0x12747b8 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto vcall_0_1 = ((RtObject*)(this->ptr_80))->vfunc_29(this->i32_12c, this->i32_130, this->i32_134);
        nzcv = arm64_fcmp_nzcv(this->f32_a8, ((float)((int32_t)(((int32_t)(vcall_0_1)))))); // 0x1274808
        auto v0_2 = ((this->f32_a8 > ((float)((int32_t)(((int32_t)(vcall_0_1)))))) ? ((int32_t)(((int32_t)(this->f32_a8)))) : ((int32_t)(vcall_0_1)));
        nzcv = arm64_fcmp_nzcv((this->f32_a4 + farg0), ((float)((int32_t)(((int32_t)(v0_2)))))); // 0x1274824
        *(float*)(&local_0) = (this->f32_a4 + farg0);
        *(float*)(&local_4) = ((float)((int32_t)(((int32_t)(v0_2)))));
        this->i32_a4 = ((int32_t)(*(int32_t*)((((this->f32_a4 + farg0) < ((float)((int32_t)(((int32_t)(v0_2)))))) ? sp : &local_4))));
        sub_12743b0(this);
        auto vcall_0_4 = ((RtObject*)(this->ptr_80))->vfunc_32();
        x0 = (int64_t)(vcall_0_4);
        return x0;
        // 0x12747b8..0x1274878: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x127b7e0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_80))->vfunc_78();
        // 0x127b7e0..0x127b7f0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x1276564 (396 bytes, 99 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b95c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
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
        auto call_5_1 = sub_1182b6c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 272));
        auto call_5_4 = sub_1182bfc(call_5_1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        x20 = (int64_t)(((int32_t)(call_5_4)));
        if (x0 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
        }
        auto call_7_1 = sub_10ccc18(x0, ((int32_t)x20), 7);
        if (((call_7_1) & 1) != 0) {
            sub_12766f0(this);
        }
        auto vcall_9_1 = ((RtObject*)(this->ptr_80))->vfunc_91();
        sub_1273244(this, 0x4000000000, 0);
        d8 = (double)(vcall_9_1);
        return ((int32_t)(s8));
        // 0x1276564..0x12766f0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[41] @ 0x1274a44 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_128)) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x148))) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & (1ULL << 2)) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x198));
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) == 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) == 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x129))) == 0) goto loc_1274a80;
                        }
                    }
                }
            }
        }
        return 0;
        loc_1274a80:
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x80)))->vfunc_60();
        // 0x1274a44..0x1274a90: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x127cc90 (156 bytes, 39 instructions)
    // strings: ["l6\\"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_128)) == 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(x0) + 0x80)))->vfunc_87();
            if (((vcall_1_1) & 1) == 0) goto loc_127ccc8;
        }
        x0 = 1;
        loc_127ccbc: // loop header
        return x0;
        loc_127ccc8:
        if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
            x0 = 0;
            goto loc_127ccbc;
        }
        auto call_6_1 = operator_new@plt(64);
        *(int64_t*)(call_6_1) = &vtable_CheatManager;
        *(int64_t*)((call_6_1 + 0x10)) = 0;
        *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
        *(int64_t*)((call_6_1 + 0x28)) = 0;
        *(int64_t*)((char*)(x19) + 0xd0) = call_6_1;
        *(int32_t*)((char*)(call_6_1) + 0x38) = 1;
        *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_6_1) + 0x20) = (call_6_1 + 0x28);
        *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
        *(uint8_t*)((char*)(call_6_1) + 0x3c) = 0;
        x0 = 0;
        goto loc_127ccbc;
        // 0x127cc90..0x127cd2c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x127186c (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(this->ptr_1e0);
        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
            ((RtObject*)((this + 400)))->vfunc_3();
            *(uint8_t*)(this->ptr_1e0) = 0;
            x8 = (int64_t)(this->ptr_1e0);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) {
            x8 = (int64_t)(this->ptr_198);
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) == 0) goto loc_12718d4;
            }
        }
        return 1;
        loc_12718d4:
        return ((RtObject*)(this->ptr_80))->vfunc_65(arg1);
        // 0x127186c..0x12718f0: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x127180c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_9c)) == 3) {
            return 499999;
        }
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x80)))->vfunc_12();
        // 0x127180c..0x1271834: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[45] @ 0x1279878 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_80))->vfunc_80();
        // 0x1279878..0x1279888: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x127cd2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x127cd2c..0x127cd34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x127cb9c (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 312));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(x19) + 0x1c0));
        return d8;
        // 0x127cb9c..0x127cc90: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[48] @ 0x127cd34 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 272));
        return (x19 + 8);
        // 0x127cd34..0x127ce1c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[50] @ 0x1276f44 (984 bytes, 246 instructions)
    // floats: [-4]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        x20 = (int64_t)(this);
        if ((((int32_t)(x20->u8_68)) & (1ULL << 2)) == 0) {
            this->vfunc_20(/* sret_x8= */ &local_28) /* Plant::vfunc_20 */;
            this->i32_58 = ((int32_t)(local_28));
            this->i32_5c = ((int32_t)(local_2c));
            this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) | 4)));
            this->i32_60 = ((int32_t)(local_30));
            this->i32_64 = ((int32_t)(local_34));
            x21 = (int64_t)(local_34);
            x22 = (int64_t)(local_30);
            x23 = (int64_t)(local_2c);
            x24 = (int64_t)(local_28);
        } else {
            x21 = (int64_t)(this->i32_64);
            x22 = (int64_t)(this->i32_60);
            x23 = (int64_t)(this->i32_5c);
            x24 = (int64_t)(this->i32_58);
        }
        sub_153bc10(&local_28, 0, 255, 0);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_28);
        auto call_3_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x24));
        float fv3_3 = ((((float)((int32_t)(((int32_t)(call_3_2))))) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
        auto call_3_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x23), (*(float*)((char*)(arg1) + 0x20) + floorf(fv3_3)), *(float*)((char*)(arg1) + 0x18), ((float)((int32_t)(((int32_t)(call_3_2))))));
        float fv3_5 = ((((float)((int32_t)(((int32_t)(call_3_4))))) - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
        auto call_3_6 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x22), (*(float*)((char*)(arg1) + 0x24) + floorf(fv3_5)), *(float*)((char*)(arg1) + 0x1c), ((float)((int32_t)(((int32_t)(call_3_4))))));
        auto call_3_7 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)x21), (*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_3_6)))))), ((float)((int32_t)(((int32_t)(call_3_6))))));
        auto v3_8 = ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_3_6))))))))));
        sub_154ef48(arg1, ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x20) + floorf(fv3_3)))))), ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x24) + floorf(fv3_5)))))), v3_8, ((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_7)))))))), (*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_3_7)))))), ((float)((int32_t)(((int32_t)(call_3_7))))));
        ((RtObject*)(this->ptr_80))->vfunc_75(0, /* sret_x8= */ &local_28);
        x26 = 0x25a4618;
        x27 = (int64_t)((arg1 + 56));
        if (((int32_t)(local_30)) <= 799) {
            sub_153bc10(&local_18, 255, 0, 0);
            *(__int128*)(x27) = *(__int128*)(&local_18);
            auto call_4_2 = sub_6d0dc0(*(int64_t*)(x26), local_28);
            float fv4_3 = ((((float)((int32_t)(((int32_t)(call_4_2))))) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
            local_28 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x20) + floorf(fv4_3)))))));
            auto call_4_4 = sub_6d0dc0(*(int64_t*)(x26), local_2c, (*(float*)((char*)(arg1) + 0x20) + floorf(fv4_3)), *(float*)((char*)(arg1) + 0x18), ((float)((int32_t)(((int32_t)(call_4_2))))));
            float fv4_5 = ((((float)((int32_t)(((int32_t)(call_4_4))))) - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
            local_2c = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x24) + floorf(fv4_5)))))));
            auto call_4_6 = sub_6d0dc0(*(int64_t*)(x26), local_30, (*(float*)((char*)(arg1) + 0x24) + floorf(fv4_5)), *(float*)((char*)(arg1) + 0x1c), ((float)((int32_t)(((int32_t)(call_4_4))))));
            local_30 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_4_6)))))))))));
            auto call_4_7 = sub_6d0dc0(*(int64_t*)(x26), local_34, (*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_4_6)))))), ((float)((int32_t)(((int32_t)(call_4_6))))));
            local_34 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_4_7)))))))))));
            sub_154ef48(arg1, local_28, local_2c, local_30, ((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_4_7)))))))), (*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_4_7)))))), ((float)((int32_t)(((int32_t)(call_4_7))))));
        }
        ((RtObject*)(this->ptr_80))->vfunc_75(1, /* sret_x8= */ &local_18);
        if (((int32_t)(local_20)) <= 799) {
            sub_153bc10(&local_8, 255, 0, 128);
            *(__int128*)(x27) = *(__int128*)(&local_8);
            auto call_6_2 = sub_6d0dc0(*(int64_t*)(x26), local_18);
            float fv6_3 = ((((float)((int32_t)(((int32_t)(call_6_2))))) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
            local_18 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x20) + floorf(fv6_3)))))));
            auto call_6_4 = sub_6d0dc0(*(int64_t*)(x26), local_1c, (*(float*)((char*)(arg1) + 0x20) + floorf(fv6_3)), *(float*)((char*)(arg1) + 0x18), ((float)((int32_t)(((int32_t)(call_6_2))))));
            float fv6_5 = ((((float)((int32_t)(((int32_t)(call_6_4))))) - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
            local_1c = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x24) + floorf(fv6_5)))))));
            auto call_6_6 = sub_6d0dc0(*(int64_t*)(x26), local_20, (*(float*)((char*)(arg1) + 0x24) + floorf(fv6_5)), *(float*)((char*)(arg1) + 0x1c), ((float)((int32_t)(((int32_t)(call_6_4))))));
            local_20 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_6_6)))))))))));
            auto call_6_7 = sub_6d0dc0(*(int64_t*)(x26), local_24, (*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_6_6)))))), ((float)((int32_t)(((int32_t)(call_6_6))))));
            local_24 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_6_7)))))))))));
            sub_154ef48(arg1, local_18, local_1c, local_20, ((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_6_7)))))))), (*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_6_7)))))), ((float)((int32_t)(((int32_t)(call_6_7))))));
        }
        sub_153bc10(&local_8, 255, 0, 255);
        *(__int128*)(x27) = *(__int128*)(&local_8);
        auto call_7_2 = sub_6d0dd4(*(int64_t*)(x26), this->f32_18);
        auto call_7_3 = sub_6d0dd4(*(int64_t*)(x26), this->f32_1c, this->f32_1c);
        auto call_7_4 = sub_154ee28(arg1, ((int32_t)(((int32_t)((call_7_2 + -4.0f))))), ((int32_t)((call_7_3 + -4.0f))), 8, 8, (call_7_3 + -4.0f));
        x0 = (int64_t)(call_7_4);
        return x0;
        // 0x1276f44..0x127731c: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x127731c (1184 bytes, 296 instructions)
    // strings: ["lvl:%i","\nmastery lvl:%i","\npower ups:%i","\nboost:%.02f","\nhp:%g of %i","\nshield:%d of %d"]
    // floats: [-21,-38]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_14d5764("lvl:%i", (((int32_t)(this->i32_12c)) + 1), /* sret_x8= */ &local_58);
        sub_14d5764("\nmastery lvl:%i", (((int32_t)(this->i32_130)) + 1), /* sret_x8= */ &local_40);
        sub_60fb50(&local_58, ((((local_40) & 1) == 0) ? (&local_40 | 1) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sub_14d5764("\npower ups:%i", this->i32_134, /* sret_x8= */ &local_40);
        sub_60fb50(&local_58, ((((local_40) & 1) == 0) ? (&local_40 | 1) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x21 = (int64_t)RtWeakPtr_Resolve((this + 312));
        sub_14d5764("\nboost:%.02f", ((double)(*(float*)((char*)(x21) + 0x1bc))), /* sret_x8= */ &local_40);
        sub_60fb50(&local_58, ((((local_40) & 1) == 0) ? (&local_40 | 1) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_10_2 = ((RtObject*)(this->ptr_80))->vfunc_29(this->i32_12c, this->i32_130, this->i32_134);
        nzcv = arm64_fcmp_nzcv(this->f32_a8, ((float)((int32_t)(((int32_t)(vcall_10_2)))))); // 0x12774f0
        auto v10_3 = ((this->f32_a8 > ((float)((int32_t)(((int32_t)(vcall_10_2)))))) ? ((int32_t)(((int32_t)(this->f32_a8)))) : ((int32_t)(vcall_10_2)));
        sub_14d5764("\nhp:%g of %i", v10_3, ((double)(this->f32_a4)), ((float)((int32_t)(((int32_t)(vcall_10_2))))), /* sret_x8= */ &local_40);
        sub_60fb50(&local_58, ((((local_40) & 1) == 0) ? (&local_40 | 1) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_12_1 = ((RtObject*)(this->ptr_80))->vfunc_49();
        if (((vcall_12_1) & 1) != 0) {
            ((RtObject*)(this->ptr_80))->vfunc_50(&local_70, &local_34);
            sub_14d5764("\nshield:%d of %d", local_70, local_34, /* sret_x8= */ &local_40);
            sub_60fb50(&local_58, ((((local_40) & 1) == 0) ? (&local_40 | 1) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
        }
        ((RtObject*)(this->ptr_80))->vfunc_118(/* sret_x8= */ &local_40);
        sub_60fb50(&local_58, ((((local_40) & 1) == 0) ? (&local_40 | 1) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (*(int64_t*)(0x2575b18) != 0) {
            auto call_18_1 = sub_78dc64();
            x21 = (int64_t)(call_18_1);
        } else {
            x21 = 0;
        }
        auto call_20_1 = sub_6d0e88(*(int64_t*)(0x25a4618), (this->f32_18 + -21.0f), -21.0f);
        auto call_20_2 = sub_6d0e88(*(int64_t*)(0x25a4618), (this->f32_1c + -38.0f), -38.0f);
        sub_14cfd1c(&local_58, /* sret_x8= */ &local_18);
        sub_153bc90(&local_8, 1);
        auto call_20_5 = sub_16b3724(x21, arg1, &local_18, &local_8, 0, call_20_1, call_20_2);
        x0 = (int64_t)(call_20_5);
        if (((local_18) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_21_1);
        }
        if (((local_58) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_68);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0x127731c..0x12777bc: 296 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 57 basic blocks (16 unwind)
    }

    // vtable[52] @ 0x127b210 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_80))->vfunc_102();
        // 0x127b210..0x127b220: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x127b788 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_80))->vfunc_103();
        // 0x127b788..0x127b798: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x127c84c (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x0->ptr_80 != 0) {
            sub_126f2e8(this);
            auto vcall_1_2 = ((RtObject*)(this->ptr_80))->vfunc_29(this->i32_12c, this->i32_130, this->i32_134);
            nzcv = arm64_fcmp_nzcv(this->f32_a8, ((float)((int32_t)(((int32_t)(vcall_1_2)))))); // 0x127c89c
            auto v1_3 = ((this->f32_a8 > ((float)((int32_t)(((int32_t)(vcall_1_2)))))) ? ((int32_t)(((int32_t)(this->f32_a8)))) : ((int32_t)(vcall_1_2)));
            x8 = (int64_t)(v1_3);
            x9 = (int64_t)(this);
            x10 = (int64_t)((((int32_t)(v1_3)) - ((int32_t)x20)));
            if ((((int32_t)(x8)) - ((int32_t)x20)) <= 0) goto loc_127c8cc;
            *(float*)((x9 + 0xa4)) = (*(float*)((x9 + 0xa4)) + ((float)((int32_t)x10)));
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)((x9 + 0xa4));
            s0 = (float)((*(float*)((prev_x9_2 + 0xa4)) + ((float)((int32_t)x10))));
            goto loc_127c8d0;
        }
        return x0;
        loc_127c8cc:
        int64_t prev_x9_4 = x9;
        x9 = (int64_t)((x9 + 0xa4));
        s0 = (float)(*(float*)((prev_x9_4 + 0xa4)));
        loc_127c8d0:
        nzcv = arm64_fcmp_nzcv(s0, ((float)((int32_t)x8))); // 0x127c8d4
        s1 = (float)(((float)((int32_t)x8)));
        if (s0 > s1) {
            *(float*)(x9) = s1;
        }
        ((RtObject*)(this->ptr_80))->vfunc_116();
        return sub_1270420(this);
        // 0x127c84c..0x127c900: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c74e4 (336 bytes, 84 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c74e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_5c790c(arg0, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60));
        sub_5c98d0(*(int64_t*)((char*)(arg0) + 0x400), *(int64_t*)((char*)(arg0) + 0x408), &local_20);
        sub_87d38c();
        sub_87cfd8(/* sret_x8= */ &local_20);
        auto call_0_5 = sub_75c2b8();
        std::string sso_8 = "SeasonalCostumes";
        auto call_0_6 = sub_75c7c0(call_0_5, &sso_8);
        x0 = (int64_t)(call_0_6);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (x21 == 0) goto loc_5c75b0;
            auto call_4_1 = sub_5c81c0(arg0, &local_20, 1);
            x0 = (int64_t)(call_4_1);
            goto loc_5c75b0;
        }
        if (((local_8) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_6_1);
        }
        loc_5c75b0:
        if (((local_20) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x5c74e4..0x5c7634: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x5c790c (2228 bytes, 557 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c790c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        x9 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x18) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)((x8 + 0x8)))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x9);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5c80f8;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_5c79bc;
                goto loc_5c79cc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_5c79bc:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_5c79cc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (*(int64_t*)((char*)(arg1) + 0x18) == 0) goto loc_5c7abc;
        }
        auto v9_1 = (((uint64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58)) < (uint64_t)(7)) ? ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58) : 7);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x21 = (int64_t)(v9_1);
        x22 = (int64_t)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
        x24 = (int64_t)((&local_50 | 1));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_5c7a4c;
                goto loc_5c7a5c;
            }
            auto call_13_1 = operator_new@plt(16);
            local_0 = 17;
            x23 = (int64_t)(call_13_1);
            loc_5c7a4c:
            auto call_14_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_14_1);
            loc_5c7a5c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            x21 = (int64_t)(local_0);
            x22 = 0;
            if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_8) == 7) {
                auto call_16_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (sp | 1) : local_10), "custom_", 7);
                x0 = (int64_t)(call_16_1);
                x22 = (int64_t)((((int32_t)(call_16_1)) == 0));
                if ((((int32_t)x21) & 1) == 0) goto loc_5c7b04;
                loc_5c7ab0: // loop header
                auto call_17_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_17_1);
                if (((int32_t)x22) != 0) goto loc_5c7b08;
                loc_5c7abc: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
                if (x9 == x8) goto loc_5c7fac;
                x21 = 0;
                x22 = 8;
                do {
                    if (*(int64_t*)((char*)(x8) + x22) != 0) {
                        auto call_21_1 = sub_5c790c(arg0);
                        x0 = (int64_t)(call_21_1);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
                    }
                    x21 = (int64_t)((x21 + 1));
                    x22 = (int64_t)((x22 + 64));
                } while ((uint64_t)(((int64_t)((x9 - x8)) >> 6)) > (uint64_t)(x21));
                goto loc_5c7fac;
            }
            if ((((int32_t)x21) & 1) != 0) goto loc_5c7ab0;
            loc_5c7b04:
            if (((int32_t)x22) == 0) goto loc_5c7abc;
            loc_5c7b08:
            auto v26_1 = (((((local_50) & 1) == 0) ? x24 : local_60) + ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
            x21 = (int64_t)(((((local_50) & 1) == 0) ? x24 : local_60));
            x22 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
            x23 = (int64_t)(v26_1);
            if (x22 >= 1) {
                x0 = (int64_t)(x21);
                loc_5c7b34: // loop header
                auto call_28_1 = memchr@plt(x0, 95);
                x0 = (int64_t)(call_28_1);
                if (x0 != 0) {
                    if (((int32_t)(*(uint8_t*)(x0))) == 95) goto loc_5c7b60;
                    x0 = (int64_t)((x0 + 1));
                    if ((x23 - x0) > 0) goto loc_5c7b34;
                }
            }
            x0 = (int64_t)(x23);
            loc_5c7b60:
            x8 = (int64_t)(((x0 == x23) ? 0 : ((x0 - x21) + 1)));
            if ((uint64_t)(x22) >= (uint64_t)(x8)) {
                x0 = (int64_t)((x21 + x8));
                loc_5c7b80:
                if ((x23 - x0) >= 1) {
                    auto call_36_1 = memchr@plt(x0, 95);
                    x0 = (int64_t)(call_36_1);
                    if (x0 != 0) {
                        if (((int32_t)(*(uint8_t*)(x0))) != 95) goto loc_5c7b7c;
                        if (x0 != x23) {
                            local_30 = 0;
                            local_38 = 0;
                            local_40 = 0;
                            x8 = (int64_t)((x0 - x21));
                            if (x8 == -1) goto loc_5c8070;
                            local_0 = 0;
                            local_8 = 0;
                            local_10 = 0;
                            x22 = (int64_t)((((uint64_t)(x22) < (uint64_t)(x8)) ? x22 : x8));
                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5c8110;
                            if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_5c8078;
                            local_0 = (int64_t)(((int32_t)((x22 << 1))));
                            x23 = (int64_t)((sp | 1));
                            if (x22 != 0) goto loc_5c8098;
                            goto loc_5c80a8;
                        }
                    }
                }
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            x23 = (int64_t)(&local_30);
            loc_5c7c04: // loop header
            sub_5afa28(&local_30, x21, x22);
            loc_5c7c14: // loop header
            *(uint8_t*)((char*)(x20) + 0xa) = 0;
            x8 = (int64_t)((*(int64_t*)((char*)(x19) + 0x408) - *(int64_t*)((char*)(x19) + 0x400)));
            x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x408));
            x27 = (int64_t)(*(int64_t*)((char*)(x19) + 0x400));
            if (x8 == 0) {
                loc_5c7c28: // loop header
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                if (((local_30) & 1) != 0) goto loc_5c7d6c;
                local_10 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x23);
                goto loc_5c7dd4;
            }
            x20 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x21 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
            x24 = (int64_t)((((int64_t)(x8) >> 4) * 0xaaaaaaaaaaaaaaab));
            x25 = 48;
            x28 = 0;
            do {
                auto v50_1 = (((((int32_t)(*(uint8_t*)((x27 + (x28 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + (x28 * x25)))) >> 1) : *(int64_t*)((char*)((x27 + (x28 * x25))) + 0x8));
                x8 = (int64_t)((x27 + (x28 * x25)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x27 + (x28 * x25)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x27 + (x28 * x25))));
                if (v50_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x27 + (x28 * x25))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x20 == 0) goto loc_5c7d10;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_5c7d00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_5c7d10;
                    }
                    if (x20 == 0) goto loc_5c7d10;
                    auto call_58_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_58_1)) == 0) goto loc_5c7d10;
                }
                loc_5c7d00:
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)(x24) > (uint64_t)(x28));
            goto loc_5c7c28;
        }
        throw_length_error_0x5ac64c(sp);
        loc_5c7b7c: // loop header
        x0 = (int64_t)((x0 + 1));
        goto loc_5c7b80;
        loc_5c7d10:
        auto call_61_1 = sub_5cc9b8(((x27 + (x28 * 48)) + 24), sp, &local_50);
        x0 = (int64_t)(call_61_1);
        x20 = (int64_t)(((x27 + (x28 * 48)) + 24));
        x21 = (int64_t)(call_61_1);
        if (*(int64_t*)(x0) == 0) {
            auto call_62_1 = operator_new@plt(56);
            *(int64_t*)((call_62_1 + 0x20)) = 0;
            *(int64_t*)((char*)((call_62_1 + 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)((call_62_1 + 0x20)) + 0x10) = 0;
            x0 = (int64_t)((call_62_1 + 0x20));
            x19 = (int64_t)(call_62_1);
            if (((local_50) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = local_60;
                *(__int128*)(x0) = *(__int128*)(&local_50);
                goto loc_5c8020;
            }
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5c810c;
            if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_5c7fec;
            *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
            x24 = (int64_t)((x19 + 33));
            if (x22 != 0) goto loc_5c800c;
            goto loc_5c801c;
        }
        loc_5c7f9c:
        if (((local_30) & 1) != 0) {
            loc_5c7fa4: // loop header
            auto call_97_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_97_1);
        }
        loc_5c7fac: // loop header
        if (((local_50) & 1) != 0) {
            auto call_99_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_99_1);
        }
        return x0;
        loc_5c7d6c:
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_5c7dbc;
                goto loc_5c7dcc;
            }
            auto call_68_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_68_1);
            x23 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
            loc_5c7dbc:
            memcpy@plt(x22, x21, x20);
            loc_5c7dcc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x408));
            loc_5c7dd4:
            local_20 = 0;
            local_28 = 0;
            local_18 = (int64_t)((sp + 32));
            x8 = (int64_t)((sp + 32));
            if ((uint64_t)(x22) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x410))) {
                *(int64_t*)((char*)(x22) + 0x10) = local_10;
                *(__int128*)(x22) = *(__int128*)(&local_0);
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(x22) + 0x18) = local_18;
                *(int64_t*)((char*)(x22) + 0x20) = local_20;
                *(int64_t*)((char*)(x22) + 0x28) = local_28;
                x9 = (int64_t)(local_20);
                x10 = (int64_t)((x22 + 32));
                if (local_28 == 0) goto loc_5c7e4c;
                *(int64_t*)((char*)(x9) + 0x10) = x10;
                local_18 = (int64_t)(x8);
                *(int64_t*)(x8) = 0;
                *(int64_t*)((char*)(x8) + 0x8) = 0;
                goto loc_5c7e50;
            }
            sub_5ccad0((x19 + 1024), sp);
            loc_5c7e5c:
            sub_5c95e4((sp + 24), local_20, /* sret_x8= */ sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_79_1 = sub_5cc9b8((*(int64_t*)((char*)(x19) + 0x408) - 24), sp, &local_50);
            x0 = (int64_t)(call_79_1);
            x20 = (int64_t)((*(int64_t*)((char*)(x19) + 0x408) - 24));
            x21 = (int64_t)(call_79_1);
            x27 = (int64_t)(*(int64_t*)((char*)(x19) + 0x408));
            if (*(int64_t*)(x0) == 0) {
                auto call_80_1 = operator_new@plt(56);
                *(int64_t*)((call_80_1 + 0x20)) = 0;
                *(int64_t*)((char*)((call_80_1 + 0x20)) + 0x8) = 0;
                *(int64_t*)((char*)((call_80_1 + 0x20)) + 0x10) = 0;
                x0 = (int64_t)((call_80_1 + 0x20));
                x19 = (int64_t)(call_80_1);
                if (((local_50) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = local_60;
                    *(__int128*)(x0) = *(__int128*)(&local_50);
                } else {
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5c8108;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                        x24 = (int64_t)((x19 + 33));
                        if (x22 != 0) goto loc_5c7f4c;
                        goto loc_5c7f5c;
                    }
                    auto call_90_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x19) + 0x28) = x22;
                    *(int64_t*)((char*)(x19) + 0x30) = call_90_1;
                    *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x24 = (int64_t)(call_90_1);
                    loc_5c7f4c:
                    memcpy@plt(x24, x23, x22);
                    loc_5c7f5c:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                *(int64_t*)(x19) = 0;
                *(int64_t*)((char*)(x19) + 0x8) = 0;
                *(int64_t*)((char*)(x19) + 0x10) = local_0;
                *(int64_t*)(x21) = x19;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
                if (x8 != 0) {
                    *(int64_t*)(x20) = x8;
                    x19 = (int64_t)(*(int64_t*)(x21));
                }
                auto call_95_1 = sub_5ad004(*(int64_t*)((char*)(x27) - 0x10), x19);
                *(int64_t*)((char*)(x27) - 0x8) = (*(int64_t*)((char*)(x27) - 0x8) + 1);
                x0 = (int64_t)(call_95_1);
            }
            goto loc_5c7f9c;
        }
        throw_length_error_0x5ac64c(sp);
        loc_5c7e4c:
        *(int64_t*)((char*)(x22) + 0x18) = x10;
        loc_5c7e50:
        *(int64_t*)((char*)(x19) + 0x408) = (*(int64_t*)((char*)(x19) + 0x408) + 48);
        goto loc_5c7e5c;
        loc_5c7fec:
        auto call_102_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(x19) + 0x28) = x22;
        *(int64_t*)((char*)(x19) + 0x30) = call_102_1;
        *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
        x24 = (int64_t)(call_102_1);
        loc_5c800c:
        memcpy@plt(x24, x23, x22);
        loc_5c801c:
        *(uint8_t*)((char*)(x24) + x22) = 0;
        loc_5c8020:
        *(int64_t*)(x19) = 0;
        *(int64_t*)((char*)(x19) + 0x8) = 0;
        *(int64_t*)((char*)(x19) + 0x10) = local_0;
        *(int64_t*)(x21) = x19;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
        if (x8 != 0) {
            *(int64_t*)(x20) = x8;
            x19 = (int64_t)(*(int64_t*)(x21));
        }
        auto call_107_1 = sub_5ad004(*(int64_t*)((char*)((x27 + (x28 * 48))) + 0x20), x19);
        *(int64_t*)((char*)((x27 + (x28 * 48))) + 0x28) = (*(int64_t*)((char*)((x27 + (x28 * 48))) + 0x28) + 1);
        x0 = (int64_t)(call_107_1);
        if (((local_30) & 1) != 0) goto loc_5c7fa4;
        goto loc_5c7fac;
        loc_5c8070:
        x23 = (int64_t)(&local_30);
        goto loc_5c7c04;
        loc_5c8078:
        auto call_110_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_110_1);
        loc_5c8098:
        memcpy@plt(x23, x21, x22);
        loc_5c80a8:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5c4644(&local_30, 0);
        local_40 = (int64_t)(local_10);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        x23 = (int64_t)(&local_30);
        goto loc_5c7c14;
        loc_5c80f8:
        throw_length_error_0x5ac64c(&local_50);
        loc_5c8108:
        throw_length_error_0x5ac64c();
        loc_5c810c:
        throw_length_error_0x5ac64c();
        loc_5c8110:
        throw_length_error_0x5ac64c(sp);
        // 0x5c790c..0x5c81c0: 557 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 142 basic blocks (7 unwind)
    }

    // helper @ 0x5c81c0 (340 bytes, 85 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c81c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x400));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        if (*(int64_t*)((char*)(x0) + 0x400) != *(int64_t*)((char*)(x0) + 0x408)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x23));
                if (v2_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x21 == 0) goto loc_5c8280;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x23 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_5c8270;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_5c8280;
                    }
                    if (x21 == 0) goto loc_5c8280;
                    auto call_10_1 = memcmp@plt(x0, x22, x21);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_5c8280;
                }
                loc_5c8270:
                x23 = (int64_t)((x23 + 48));
            } while (x23 != x24);
        }
        loc_5c8300:
        return x0;
        loc_5c8280:
        x21 = (int64_t)((x23 + 32));
        x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
        if (x22 != x21) {
            x20 = (int64_t)((((int32_t)x20) & 1));
            loc_5c8294: // loop header
            auto call_15_1 = sub_9db8d0(arg0, (x22 + 32), ((int32_t)x20));
            x0 = (int64_t)(call_15_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x22 = (int64_t)(prev_x8_16);
                } while (x22 != 0);
                goto loc_5c82e8;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                do {
                    bool cond_19 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_19 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_19) + 0x10)));
                } while (cond_19);
                loc_5c82e8:
                if (x22 != x21) goto loc_5c8294;
                goto loc_5c8300;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_5c8294;
        }
        goto loc_5c8300;
        // 0x5c81c0..0x5c8314: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x5c83d0 (292 bytes, 73 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c83d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_14a148c(arg1, sp, 1);
        auto call_0_2 = sub_14a1664(arg1);
        x0 = (int64_t)(local_0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(((int32_t)(call_0_2)))) == 1) {
            if (x0 != local_8) {
                auto call_2_1 = sub_14a10ac(arg1);
                x0 = (int64_t)(local_0);
                x8 = (int64_t)(local_8);
                x20 = (int64_t)(((int32_t)(call_2_1)));
                if (x8 != x0) {
                    x21 = (int64_t)((((int32_t)x21) & 1));
                    x23 = 0;
                    do {
                        x9 = (int64_t)(*(int64_t*)((char*)(x0) + (x23 << 3)));
                        if (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
                            sub_5c81c0(arg0, (x9 + 64), ((int32_t)x21));
                            x0 = (int64_t)(local_0);
                            x8 = (int64_t)(local_8);
                        }
                        x23 = (int64_t)((x23 + 1));
                    } while ((uint64_t)(((int64_t)((x8 - x0)) >> 3)) > (uint64_t)(x23));
                }
            }
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x5c83d0..0x5c84f4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x5c86b0 (472 bytes, 118 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c86b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x270) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        if (*(int64_t*)((char*)(x0) + 0x260) != *(int64_t*)((char*)(x0) + 0x258)) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x260) = x21;
        x19 = (int64_t)((arg1 + 0x8));
        x27 = (int64_t)(*(int64_t*)(arg1));
        if (x27 != x19) {
            x20 = (int64_t)((arg0 + 600));
            x26 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)((x27 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x28));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5c8860;
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x30));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x26);
                        if (x21 != 0) goto loc_5c87a8;
                        goto loc_5c87b8;
                    }
                    auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_13_1);
                    loc_5c87a8:
                    memcpy@plt(x23, x22, x21);
                    loc_5c87b8:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_16_1 = sub_5c8888(x20, sp, *(int32_t*)((char*)(x27) + 0x38));
                x0 = (int64_t)(call_16_1);
                if (((local_0) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_17_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_19 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_19);
                    } while (x27 != 0);
                    goto loc_5c8828;
                }
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_22 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_22) + 0x10)));
                    } while (cond_22);
                    goto loc_5c8828;
                }
                x27 = (int64_t)(x9);
                loc_5c8828:
            } while (x27 != x19);
        }
        return x0;
        loc_5c8860:
        throw_length_error_0x5ac64c(sp);
        // 0x5c86b0..0x5c8888: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x5c98d0 (4204 bytes, 1051 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c98d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0;
        local_38 = (int64_t)(((char*)(&local_40) + 32));
        local_28 = (int64_t)(((char*)(&local_40) + 24));
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(arg0);
        x27 = (int64_t)(arg2);
        loc_5c9940: // loop header
        local_18 = (int64_t)((x23 - 96));
        local_20 = (int64_t)((x23 - 48));
        x19 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(x24);
        x28 = (int64_t)((x23 - 48));
        loc_5c9970:
        x8 = (int64_t)((x23 - x20));
        x9 = (int64_t)((((int64_t)((x23 - x20)) >> 4) * x19));
        if ((uint64_t)((((int64_t)(x8) >> 4) * x19)) > (uint64_t)(5)) {
            if (x8 <= 335) goto loc_5ca6e8;
            auto v6_1 = ((uint64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(x19)) >> 64))) >> 6);
            x9 = (int64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(x19)) >> 64)));
            x21 = 48;
            x22 = (int64_t)(v6_1);
            x25 = (int64_t)((x20 + (v6_1 * 48)));
            if (x8 >= 47953) {
                auto call_7_1 = sub_5cb878(x20, (x20 + ((((uint64_t)(x9) >> 7) + (((uint64_t)(x9) >> 7) << 1)) << 4)), x25, (x25 + ((((uint64_t)(x9) >> 7) + (((uint64_t)(x9) >> 7) << 1)) << 4)), x28, x27);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_5ca93c(x20, x25, x28, x27);
                x0 = (int64_t)(call_8_1);
            }
            auto v9_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)((x20 + (x22 * x21))) + 0x8));
            auto v9_2 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
            local_34 = (int64_t)(((int32_t)x0));
            x12 = 48;
            x19 = (int64_t)(*(uint8_t*)(x25));
            x24 = (int64_t)(v9_1);
            x26 = (int64_t)(*(uint8_t*)(x20));
            x28 = (int64_t)(v9_2);
            if ((((uint64_t)(x24) < (uint64_t)(x28)) ? x24 : x28) != 0) {
                auto call_10_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x10) : (x20 + 1)), (((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)((x20 + (x22 * x12))) + 0x10) : (x25 + 1)));
                x0 = (int64_t)(call_10_1);
                if (((int32_t)(x0)) != 0) {
                    x8 = 48;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5c9aec;
                    loc_5c9a5c: // loop header
                    if (x20 == local_18) goto loc_5ca15c;
                    x21 = (int64_t)((x25 + 1));
                    x22 = (int64_t)(((x20 + (x22 * x8)) + 16));
                    do {
                        auto v14_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x27));
                        x23 = (int64_t)(v14_1);
                        if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                            auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)), (((((int32_t)x19) & 1) == 0) ? x21 : *(int64_t*)(x22)));
                            x0 = (int64_t)(call_15_1);
                            if (((int32_t)(x0)) != 0) {
                                if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5c9ad0;
                                goto loc_5c9af8;
                            }
                        }
                        if ((uint64_t)(x23) < (uint64_t)(x24)) goto loc_5c9af8;
                        loc_5c9ad0:
                        x27 = (int64_t)((x27 - 48));
                    } while (x20 != x27);
                    goto loc_5ca15c;
                }
            }
            x8 = 48;
            if ((uint64_t)(x28) >= (uint64_t)(x24)) goto loc_5c9a5c;
            loc_5c9aec:
            x27 = (int64_t)(x28);
            loc_5c9c84:
            x26 = (int64_t)((x20 + 48));
            if ((uint64_t)(x26) >= (uint64_t)(x27)) {
            } else {
                loc_5c9cac:
                auto v42_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x19 = (int64_t)(*(uint8_t*)(x25));
                x22 = (int64_t)(v42_1);
                x24 = (int64_t)((x25 + 1));
                loc_5c9ccc:
                auto v44_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x26));
                x21 = (int64_t)(v44_1);
                if ((((uint64_t)(x22) < (uint64_t)(x21)) ? x22 : x21) != 0) {
                    auto call_45_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)), (((((int32_t)x19) & 1) == 0) ? x24 : *(int64_t*)((char*)(x25) + 0x10)));
                    x0 = (int64_t)(call_45_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5c9cc8;
                        goto loc_5c9d1c;
                    }
                }
                if ((uint64_t)(x21) < (uint64_t)(x22)) goto loc_5c9cc8;
                loc_5c9d1c:
                x28 = (int64_t)((x27 - 24));
                loc_5c9d28:
                auto v51_1 = (((((int32_t)(*(uint8_t*)((char*)(x28) - 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) - 0x18)) >> 1) : *(int64_t*)((char*)(x28) - 0x10));
                x8 = (int64_t)(*(uint8_t*)((char*)(x28) - 0x18));
                x21 = (int64_t)(v51_1);
                if ((((uint64_t)(x22) < (uint64_t)(x21)) ? x22 : x21) != 0) {
                    auto call_52_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (x28 - 23) : *(int64_t*)((char*)(x28) - 0x8)), (((((int32_t)x19) & 1) == 0) ? x24 : *(int64_t*)((char*)(x25) + 0x10)));
                    x0 = (int64_t)(call_52_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5c9d24;
                        goto loc_5c9d7c;
                    }
                }
                if ((uint64_t)(x21) >= (uint64_t)(x22)) goto loc_5c9d24;
                loc_5c9d7c:
                x27 = (int64_t)((x28 - 24));
                if ((uint64_t)(x26) <= (uint64_t)(x27)) {
                    local_50 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_40) = *(__int128*)(x26);
                    *(int64_t*)((char*)(x26) + 0x8) = 0;
                    *(int64_t*)((char*)(x26) + 0x10) = 0;
                    *(int64_t*)(x26) = 0;
                    local_58 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                    local_60 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
                    local_68 = (int64_t)(*(int64_t*)((char*)(x26) + 0x28));
                    x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = local_38;
                        *(int64_t*)((x26 + 0x20)) = 0;
                        *(int64_t*)((char*)(x26) + 0x18) = (x26 + 0x20);
                        *(int64_t*)((char*)(x26) + 0x28) = 0;
                        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) goto loc_5c9df4;
                        *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x10)) = 0;
                        *(int64_t*)((char*)(x26) + 0x8) = 0;
                        goto loc_5c9df8;
                    }
                    local_58 = (int64_t)(local_38);
                    loc_5c9df4:
                    *(uint16_t*)(x26) = 0;
                    loc_5c9df8:
                    sub_5c4644(x26, 0);
                    *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                    *(__int128*)(x26) = *(__int128*)(x27);
                    *(int64_t*)((char*)(x27) + 0x8) = 0;
                    *(int64_t*)((char*)(x27) + 0x10) = 0;
                    *(int64_t*)(x27) = 0;
                    sub_5c95e4(((x26 + 0x20) - 8), *(int64_t*)((x26 + 0x20)));
                    *(int64_t*)((char*)((x26 + 0x20)) - 0x8) = *(int64_t*)(x28);
                    *(int64_t*)((x26 + 0x20)) = *(int64_t*)((x28 + 0x8));
                    *(int64_t*)((char*)((x26 + 0x20)) + 0x8) = *(int64_t*)((char*)((x28 + 0x8)) + 0x8);
                    x8 = (int64_t)(*(int64_t*)((x28 + 0x8)));
                    x19 = (int64_t)((x28 + 0x8));
                    x21 = (int64_t)((x26 + 0x20));
                    if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x21;
                        *(int64_t*)((char*)(x28) + 0x8) = 0;
                        *(int64_t*)((char*)(x28) + 0x10) = 0;
                        *(int64_t*)(x28) = x19;
                    } else {
                        *(int64_t*)((char*)(x26) + 0x18) = x21;
                    }
                    x0 = (int64_t)((x28 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                        *(uint16_t*)((char*)(x28) - 0x18) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x28) - 0x8)) = 0;
                        *(int64_t*)((char*)(x28) - 0x10) = 0;
                    }
                    sub_5c4644(x0, 0);
                    *(int64_t*)((char*)(x27) + 0x10) = local_50;
                    *(__int128*)(x27) = *(__int128*)(&local_40);
                    local_48 = 0;
                    local_50 = 0;
                    local_40 = 0;
                    sub_5c95e4(x28, *(int64_t*)((char*)(x28) + 0x8));
                    *(int64_t*)(x28) = local_58;
                    *(int64_t*)((char*)(x28) + 0x8) = local_60;
                    *(int64_t*)((char*)(x28) + 0x10) = local_68;
                    x1 = (int64_t)(local_60);
                    if (local_68 != 0) {
                        *(int64_t*)((char*)(x1) + 0x10) = x19;
                        local_58 = (int64_t)(local_38);
                        *(int64_t*)(local_38) = 0;
                        *(int64_t*)((char*)(local_38) + 0x8) = 0;
                    } else {
                        *(int64_t*)(x28) = x19;
                    }
                    sub_5c95e4(local_28);
                    if (((local_40) & 1) == 0) goto loc_5c9c94;
                    operator_delete@plt(local_50);
                    goto loc_5c9c94;
                }
            }
            if (x26 != x25) {
                auto v75_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                auto v75_2 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x26));
                x9 = (int64_t)(*(uint8_t*)(x25));
                x19 = (int64_t)(v75_1);
                x21 = (int64_t)(v75_2);
                if ((((uint64_t)(x19) < (uint64_t)(x21)) ? x19 : x21) == 0) goto loc_5c9f74;
                auto call_76_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                x0 = (int64_t)(call_76_1);
                if (((int32_t)(x0)) == 0) goto loc_5c9f74;
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5c9f7c;
            }
            loc_5c9f68: // loop header
            if (((int32_t)(local_34)) == 0) {
                loc_5ca100:
                auto call_98_1 = sub_5cc3c8(x20, x26, x27);
                auto call_98_2 = sub_5cc3c8((x26 + 48), x23, x27);
                x0 = (int64_t)(call_98_2);
                x24 = (int64_t)((x26 + 48));
                x25 = (int64_t)(((int32_t)(call_98_1)));
                if (((x0) & 1) != 0) goto loc_5ca654;
                if ((((int32_t)x25) & 1) != 0) goto loc_5ca66c;
            }
            loc_5ca130:
            x19 = 0xaaaaaaaaaaaaaaab;
            if ((((int64_t)((x26 - x20)) >> 4) * x19) < (((int64_t)((x23 - x26)) >> 4) * x19)) goto loc_5c995c;
            goto loc_5c9928;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1b8e070) + (x9 << 2)) + g_data_0x1b8e070)))(x0);
        loc_5c9928: // loop header
        auto call_1_1 = sub_5c98d0((x26 + 48), x23, x27);
        x0 = (int64_t)(call_1_1);
        x23 = (int64_t)(x26);
        x24 = (int64_t)(x20);
        goto loc_5c9940;
        loc_5c995c: // loop header
        auto call_3_1 = sub_5c98d0(x20, x26, x27);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x26 + 48));
        goto loc_5c9970;
        loc_5c9af8:
        local_50 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(x20);
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)(x20) = 0;
        local_58 = (int64_t)(*(int64_t*)((x20 + 0x18)));
        local_60 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
        local_68 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
        x26 = (int64_t)((x20 + 0x18));
        if (*(int64_t*)((char*)(x20) + 0x28) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = local_38;
            *(int64_t*)((x20 + 0x20)) = 0;
            *(int64_t*)((char*)(x20) + 0x18) = (x20 + 0x20);
            *(int64_t*)((char*)(x20) + 0x28) = 0;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) goto loc_5c9b68;
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            goto loc_5c9b6c;
        }
        local_58 = (int64_t)(local_38);
        loc_5c9b68:
        *(uint16_t*)(x20) = 0;
        loc_5c9b6c:
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
        *(__int128*)(x20) = *(__int128*)(x27);
        *(int64_t*)((char*)(x27) + 0x8) = 0;
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        *(int64_t*)(x27) = 0;
        sub_5c95e4(x26, *(int64_t*)((x20 + 0x20)));
        *(int64_t*)((char*)((x20 + 0x20)) - 0x8) = *(int64_t*)((char*)(x27) + 0x18);
        *(int64_t*)((x20 + 0x20)) = *(int64_t*)((x27 + 0x20));
        *(int64_t*)((char*)((x20 + 0x20)) + 0x8) = *(int64_t*)((char*)((x27 + 0x20)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((x27 + 0x20)));
        x19 = (int64_t)((x27 + 0x20));
        x21 = (int64_t)((x20 + 0x20));
        if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x21;
            *(int64_t*)((char*)(x27) + 0x20) = 0;
            *(int64_t*)((char*)(x27) + 0x28) = 0;
            *(int64_t*)((char*)(x27) + 0x18) = x19;
            if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) goto loc_5c9bec;
            loc_5c9bd8: // loop header
            *(uint16_t*)(x27) = 0;
            goto loc_5c9bf8;
        }
        *(int64_t*)(x26) = x21;
        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) goto loc_5c9bd8;
        loc_5c9bec:
        *(uint8_t*)(*(int64_t*)((char*)(x27) + 0x10)) = 0;
        *(int64_t*)((char*)(x27) + 0x8) = 0;
        loc_5c9bf8:
        sub_5c4644(x27, 0);
        *(int64_t*)((char*)(x27) + 0x10) = local_50;
        *(__int128*)(x27) = *(__int128*)(&local_40);
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        sub_5c95e4((x27 + 24), *(int64_t*)((char*)(x27) + 0x20));
        *(int64_t*)((char*)(x27) + 0x18) = local_58;
        *(int64_t*)((char*)(x27) + 0x20) = local_60;
        *(int64_t*)((char*)(x27) + 0x28) = local_68;
        x1 = (int64_t)(local_60);
        if (local_68 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x19;
            local_58 = (int64_t)(local_38);
            *(int64_t*)(local_38) = 0;
            *(int64_t*)((char*)(local_38) + 0x8) = 0;
        } else {
            *(int64_t*)((char*)(x27) + 0x18) = x19;
        }
        sub_5c95e4(local_28);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_34 = (int64_t)(((int32_t)((((int32_t)(local_34)) + 1))));
        goto loc_5c9c84;
        loc_5c9c94: // loop header
        local_34 = (int64_t)(((int32_t)((((int32_t)(local_34)) + 1))));
        x25 = (int64_t)(((x25 == x26) ? x27 : x25));
        x26 = (int64_t)((x26 + 48));
        goto loc_5c9cac;
        loc_5c9cc8: // loop header
        x26 = (int64_t)((x26 + 48));
        goto loc_5c9ccc;
        loc_5c9d24: // loop header
        x28 = (int64_t)((x28 - 48));
        goto loc_5c9d28;
        loc_5c9f74:
        if ((uint64_t)(x21) >= (uint64_t)(x19)) goto loc_5c9f68;
        loc_5c9f7c:
        local_50 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(x26);
        *(int64_t*)((char*)(x26) + 0x8) = 0;
        *(int64_t*)((char*)(x26) + 0x10) = 0;
        *(int64_t*)(x26) = 0;
        local_58 = (int64_t)(*(int64_t*)((x26 + 0x18)));
        local_60 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
        local_68 = (int64_t)(*(int64_t*)((char*)(x26) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
        x27 = (int64_t)((x26 + 0x18));
        if (*(int64_t*)((char*)(x26) + 0x28) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = local_38;
            *(int64_t*)((x26 + 0x20)) = 0;
            *(int64_t*)((char*)(x26) + 0x18) = (x26 + 0x20);
            *(int64_t*)((char*)(x26) + 0x28) = 0;
            if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) goto loc_5c9fe4;
            *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x10)) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
            goto loc_5c9fe8;
        }
        local_58 = (int64_t)(local_38);
        loc_5c9fe4:
        *(uint16_t*)(x26) = 0;
        loc_5c9fe8:
        sub_5c4644(x26, 0);
        *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
        *(__int128*)(x26) = *(__int128*)(x25);
        *(int64_t*)((char*)(x25) + 0x8) = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        *(int64_t*)(x25) = 0;
        sub_5c95e4(x27, *(int64_t*)((x26 + 0x20)));
        *(int64_t*)((char*)((x26 + 0x20)) - 0x8) = *(int64_t*)((x25 + 0x18));
        *(int64_t*)((x26 + 0x20)) = *(int64_t*)((x25 + 0x20));
        *(int64_t*)((char*)((x26 + 0x20)) + 0x8) = *(int64_t*)((char*)((x25 + 0x20)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((x25 + 0x20)));
        x19 = (int64_t)((x25 + 0x20));
        x21 = (int64_t)((x26 + 0x20));
        x28 = (int64_t)((x25 + 0x18));
        if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x21;
            *(int64_t*)(x28) = x19;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
        } else {
            *(int64_t*)(x27) = x21;
        }
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            *(uint16_t*)(x25) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x25) + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
        }
        sub_5c4644(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = local_50;
        *(__int128*)(x25) = *(__int128*)(&local_40);
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        sub_5c95e4(x28, *(int64_t*)((char*)(x25) + 0x20));
        *(int64_t*)((char*)(x25) + 0x18) = local_58;
        *(int64_t*)((char*)(x25) + 0x20) = local_60;
        *(int64_t*)((char*)(x25) + 0x28) = local_68;
        x1 = (int64_t)(local_60);
        if (local_68 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x19;
            local_58 = (int64_t)(local_38);
            *(int64_t*)(local_38) = 0;
            *(int64_t*)((char*)(local_38) + 0x8) = 0;
        } else {
            *(int64_t*)(x28) = x19;
        }
        sub_5c95e4();
        x19 = (int64_t)(local_34);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)((((int32_t)x19) + 1))) != 0) goto loc_5ca130;
        goto loc_5ca100;
        loc_5ca15c:
        auto v102_1 = (((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) - 0x30)) >> 1) : *(int64_t*)((char*)(x23) - 0x28));
        x8 = (int64_t)(*(uint8_t*)((char*)(x23) - 0x30));
        x19 = (int64_t)(v102_1);
        x24 = (int64_t)((x20 + 48));
        if ((((uint64_t)(x19) < (uint64_t)(x28)) ? x19 : x28) != 0) {
            auto call_103_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x10) : (x20 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) - 0x20) : (local_20 + 1)));
            x0 = (int64_t)(call_103_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ca1c0;
                goto loc_5ca3c0;
            }
        }
        if ((uint64_t)(x28) >= (uint64_t)(x19)) {
            loc_5ca1c0:
            if (x24 == local_20) goto loc_5ca6f8;
            x19 = (int64_t)((x20 + 1));
            x24 = (int64_t)((x20 + 96));
            loc_5ca1d4: // loop header
            auto v109_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) - 0x30)) >> 1) : *(int64_t*)((char*)(x24) - 0x28));
            x8 = (int64_t)(*(uint8_t*)((char*)(x24) - 0x30));
            x21 = (int64_t)(v109_1);
            if ((((uint64_t)(x21) < (uint64_t)(x28)) ? x21 : x28) != 0) {
                auto call_110_1 = memcmp@plt((((((int32_t)x26) & 1) == 0) ? x19 : *(int64_t*)((char*)(x20) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x24 - 47) : *(int64_t*)((char*)(x24) - 0x20)));
                x0 = (int64_t)(call_110_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ca228;
                    goto loc_5ca238;
                }
            }
            if ((uint64_t)(x28) >= (uint64_t)(x21)) {
                loc_5ca228:
                x24 = (int64_t)((x24 + 48));
                if (x23 != x24) goto loc_5ca1d4;
                goto loc_5ca6f8;
            }
            loc_5ca238:
            local_50 = (int64_t)(*(int64_t*)((char*)(x24) - 0x20));
            *(__int128*)(&local_40) = *(__int128*)((char*)(x24) - 0x30);
            *(int64_t*)((char*)(x24) - 0x28) = 0;
            *(int64_t*)((char*)(x24) - 0x20) = 0;
            *(int64_t*)((char*)(x24) - 0x30) = 0;
            local_58 = (int64_t)(*(int64_t*)((char*)(x24) - 0x18));
            local_60 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
            local_68 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
            x8 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
            x19 = (int64_t)((x24 - 48));
            if (*(int64_t*)((char*)(x24) - 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = local_38;
                *(int64_t*)((x24 - 0x10)) = 0;
                *(int64_t*)((char*)((x24 - 0x10)) - 0x8) = (x24 - 0x10);
                *(int64_t*)((char*)((x24 - 0x10)) + 0x8) = 0;
                x0 = (int64_t)(((x24 - 0x10) - 0x20));
                if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) goto loc_5ca2b4;
                *(uint8_t*)(*(int64_t*)((char*)(x24) - 0x20)) = 0;
                *(int64_t*)((char*)(x24) - 0x28) = 0;
                goto loc_5ca2b8;
            }
            local_58 = (int64_t)(local_38);
            x0 = (int64_t)(x19);
            loc_5ca2b4:
            *(uint16_t*)((char*)(x24) - 0x30) = 0;
            loc_5ca2b8:
            sub_5c4644(x0, 0);
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
            *(__int128*)(x19) = *(__int128*)(x22);
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)(x22) = 0;
            sub_5c95e4(((x24 - 0x10) - 8), *(int64_t*)((x24 - 0x10)));
            *(int64_t*)((char*)((x24 - 0x10)) - 0x8) = *(int64_t*)((x23 - 0x18));
            *(int64_t*)((x24 - 0x10)) = *(int64_t*)((x23 - 0x10));
            *(int64_t*)((char*)((x24 - 0x10)) + 0x8) = *(int64_t*)((char*)((x23 - 0x10)) + 0x8);
            x8 = (int64_t)(*(int64_t*)((x23 - 0x10)));
            x19 = (int64_t)((x23 - 0x10));
            x21 = (int64_t)((x24 - 0x10));
            x25 = (int64_t)((x23 - 0x18));
            if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x21;
                *(int64_t*)(x25) = x19;
                *(int64_t*)(x19) = 0;
                *(int64_t*)((char*)(x19) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) goto loc_5ca334;
                loc_5ca320: // loop header
                *(uint16_t*)(x22) = 0;
                goto loc_5ca340;
            }
            *(int64_t*)((char*)(x24) - 0x18) = x21;
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_5ca320;
            loc_5ca334:
            *(uint8_t*)(*(int64_t*)((char*)(x23) - 0x20)) = 0;
            *(int64_t*)((char*)(x23) - 0x28) = 0;
            loc_5ca340:
            sub_5c4644(x22, 0);
            *(int64_t*)((char*)(x22) + 0x10) = local_50;
            *(__int128*)(x22) = *(__int128*)(&local_40);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            sub_5c95e4(x25, *(int64_t*)((char*)(x23) - 0x10));
            *(int64_t*)((char*)(x23) - 0x18) = local_58;
            *(int64_t*)((char*)(x23) - 0x10) = local_60;
            *(int64_t*)((char*)(x23) - 0x8) = local_68;
            x1 = (int64_t)(local_60);
            if (local_68 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x19;
                local_58 = (int64_t)(local_38);
                *(int64_t*)(local_38) = 0;
                *(int64_t*)((char*)(local_38) + 0x8) = 0;
            } else {
                *(int64_t*)(x25) = x19;
            }
            auto call_129_1 = sub_5c95e4(local_28);
            x0 = (int64_t)(call_129_1);
            if (((local_40) & 1) != 0) {
                auto call_130_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_130_1);
            }
        }
        loc_5ca3c0:
        if (x24 != local_20) {
            x26 = (int64_t)((x20 + 1));
            loc_5ca3dc:
            auto v134_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
            x19 = (int64_t)(*(uint8_t*)(x20));
            x22 = (int64_t)(v134_1);
            loc_5ca3f8:
            auto v136_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x24));
            x21 = (int64_t)(v136_1);
            if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
                auto call_137_1 = memcmp@plt((((((int32_t)x19) & 1) == 0) ? x26 : *(int64_t*)((char*)(x20) + 0x10)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                x0 = (int64_t)(call_137_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ca3f4;
                    goto loc_5ca448;
                }
            }
            if ((uint64_t)(x22) >= (uint64_t)(x21)) goto loc_5ca3f4;
            loc_5ca448:
            x25 = (int64_t)((x28 - 24));
            loc_5ca454:
            auto v143_1 = (((((int32_t)(*(uint8_t*)((char*)(x25) - 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x25) - 0x18)) >> 1) : *(int64_t*)((char*)(x25) - 0x10));
            x8 = (int64_t)(*(uint8_t*)((char*)(x25) - 0x18));
            x21 = (int64_t)(v143_1);
            if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
                auto call_144_1 = memcmp@plt((((((int32_t)x19) & 1) == 0) ? x26 : *(int64_t*)((char*)(x20) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x25 - 23) : *(int64_t*)((char*)(x25) - 0x8)));
                x0 = (int64_t)(call_144_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ca450;
                    goto loc_5ca4a8;
                }
            }
            if ((uint64_t)(x22) < (uint64_t)(x21)) goto loc_5ca450;
            loc_5ca4a8:
            x28 = (int64_t)((x25 - 24));
            if ((uint64_t)(x24) < (uint64_t)(x28)) {
                local_50 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(x24);
                *(int64_t*)((char*)(x24) + 0x8) = 0;
                *(int64_t*)((char*)(x24) + 0x10) = 0;
                *(int64_t*)(x24) = 0;
                local_58 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                local_60 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                local_68 = (int64_t)(*(int64_t*)((char*)(x24) + 0x28));
                x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                if (*(int64_t*)((char*)(x24) + 0x28) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_38;
                    *(int64_t*)((x24 + 0x20)) = 0;
                    *(int64_t*)((char*)(x24) + 0x18) = (x24 + 0x20);
                    *(int64_t*)((char*)(x24) + 0x28) = 0;
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) goto loc_5ca520;
                    *(uint8_t*)(*(int64_t*)((char*)(x24) + 0x10)) = 0;
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    goto loc_5ca524;
                }
                local_58 = (int64_t)(local_38);
                loc_5ca520:
                *(uint16_t*)(x24) = 0;
                loc_5ca524:
                sub_5c4644(x24, 0);
                *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                *(__int128*)(x24) = *(__int128*)(x28);
                *(int64_t*)((char*)(x28) + 0x8) = 0;
                *(int64_t*)((char*)(x28) + 0x10) = 0;
                *(int64_t*)(x28) = 0;
                sub_5c95e4(((x24 + 0x20) - 8), *(int64_t*)((x24 + 0x20)));
                *(int64_t*)((char*)((x24 + 0x20)) - 0x8) = *(int64_t*)(x25);
                *(int64_t*)((x24 + 0x20)) = *(int64_t*)((x25 + 0x8));
                *(int64_t*)((char*)((x24 + 0x20)) + 0x8) = *(int64_t*)((char*)((x25 + 0x8)) + 0x8);
                x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                x19 = (int64_t)((x25 + 0x8));
                x21 = (int64_t)((x24 + 0x20));
                if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = x21;
                    *(int64_t*)((char*)(x25) + 0x8) = 0;
                    *(int64_t*)((char*)(x25) + 0x10) = 0;
                    *(int64_t*)(x25) = x19;
                } else {
                    *(int64_t*)((char*)(x24) + 0x18) = x21;
                }
                x0 = (int64_t)((x25 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                    *(uint16_t*)((char*)(x25) - 0x18) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x25) - 0x8)) = 0;
                    *(int64_t*)((char*)(x25) - 0x10) = 0;
                }
                sub_5c4644(x0, 0);
                *(int64_t*)((char*)(x28) + 0x10) = local_50;
                *(__int128*)(x28) = *(__int128*)(&local_40);
                local_48 = 0;
                local_50 = 0;
                local_40 = 0;
                sub_5c95e4(x25, *(int64_t*)((char*)(x25) + 0x8));
                *(int64_t*)(x25) = local_58;
                *(int64_t*)((char*)(x25) + 0x8) = local_60;
                *(int64_t*)((char*)(x25) + 0x10) = local_68;
                x1 = (int64_t)(local_60);
                if (local_68 != 0) {
                    *(int64_t*)((char*)(x1) + 0x10) = x19;
                    local_58 = (int64_t)(local_38);
                    *(int64_t*)(local_38) = 0;
                    *(int64_t*)((char*)(local_38) + 0x8) = 0;
                } else {
                    *(int64_t*)(x25) = x19;
                }
                auto call_163_1 = sub_5c95e4(local_28);
                x0 = (int64_t)(call_163_1);
                if (((local_40) & 1) == 0) goto loc_5ca3d8;
                auto call_164_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_164_1);
                goto loc_5ca3d8;
            }
            x8 = 4;
            loc_5ca630: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_5c9940;
            }
        }
        loc_5ca6f8: // loop header
        return x0;
        loc_5ca3d8: // loop header
        x24 = (int64_t)((x24 + 48));
        goto loc_5ca3dc;
        loc_5ca3f4: // loop header
        x24 = (int64_t)((x24 + 48));
        goto loc_5ca3f8;
        loc_5ca450: // loop header
        x25 = (int64_t)((x25 - 48));
        goto loc_5ca454;
        loc_5ca654:
        x8 = (int64_t)((((((int32_t)x25) & 1) != 0) ? 1 : (1 + 1)));
        x23 = (int64_t)((((((int32_t)x25) & 1) != 0) ? x23 : x26));
        x24 = (int64_t)(x20);
        goto loc_5ca630;
        loc_5ca66c:
        x8 = 2;
        goto loc_5ca630;
        loc_5ca6e8:
        auto call_176_1 = sub_5cc07c(x20, x23, x27);
        x0 = (int64_t)(call_176_1);
        goto loc_5ca6f8;
        // 0x5c98d0..0x5ca93c: 1051 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 34 stack-frame save/restore/adjust; 199 basic blocks (4 unwind)
    }

    // helper @ 0x5ca93c (2340 bytes, 585 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ca93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)((((uint64_t)(v0_1) < (uint64_t)(v0_2)) ? v0_1 : v0_2));
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)(v0_2);
        x25 = (int64_t)(*(uint8_t*)(arg1));
        x26 = (int64_t)(v0_1);
        if (x8 != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), x8);
            x22 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x22)) != 0) goto loc_5ca9e0;
        }
        x22 = (int64_t)((((uint64_t)(x23) >= (uint64_t)(x26)) ? ((int32_t)(((uint64_t)(x26) < (uint64_t)(x23)))) : (~0)));
        loc_5ca9e0:
        auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x26 = (int64_t)(v3_1);
        if ((((uint64_t)(x23) < (uint64_t)(x26)) ? x23 : x26) != 0) {
            auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x0 = (int64_t)(call_4_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x22) & (1ULL << 31)) != 0) goto loc_5caa44;
                loc_5caa24: // loop header
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5caaac;
                x0 = 0;
                goto loc_5cb204;
            }
        }
        x0 = (int64_t)((((uint64_t)(x26) >= (uint64_t)(x23)) ? ((int32_t)(((uint64_t)(x23) < (uint64_t)(x26)))) : (~0)));
        if ((((int32_t)x22) & (1ULL << 31)) == 0) goto loc_5caa24;
        loc_5caa44:
        if ((((int32_t)x0) & (1ULL << 31)) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)(arg0) = 0;
            local_18 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
            local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x23 = (int64_t)((arg0 + 0x18));
            x26 = (int64_t)((sp + 32));
            if (*(int64_t*)((char*)(arg0) + 0x28) == 0) goto loc_5cab74;
            *(int64_t*)((char*)(x8) + 0x10) = x26;
            *(int64_t*)((arg0 + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_5cab78;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            goto loc_5cab7c;
        }
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(arg0);
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        local_18 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x19 = (int64_t)((arg0 + 0x18));
        x23 = (int64_t)((sp + 32));
        if (*(int64_t*)((char*)(arg0) + 0x28) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x23;
            *(int64_t*)((arg0 + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_5caf10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            goto loc_5caf14;
        }
        loc_5caf10:
        *(uint16_t*)(arg0) = 0;
        loc_5caf14:
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        *(int64_t*)((char*)(arg2) + 0x10) = 0;
        *(int64_t*)(arg2) = 0;
        sub_5c95e4(x19, *(int64_t*)((arg0 + 0x20)));
        *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((arg2 + 0x18));
        *(int64_t*)((arg0 + 0x20)) = *(int64_t*)((arg2 + 0x20));
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = *(int64_t*)((char*)((arg2 + 0x20)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg2 + 0x20)));
        x21 = (int64_t)((arg0 + 0x20));
        x22 = (int64_t)((arg2 + 0x18));
        x25 = (int64_t)((arg2 + 0x20));
        if (*(int64_t*)((char*)(x25) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x21;
            *(int64_t*)(x22) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_5caf90;
            loc_5caf7c: // loop header
            *(uint16_t*)(arg2) = 0;
            goto loc_5caf9c;
        }
        *(int64_t*)(x19) = x21;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5caf7c;
        loc_5caf90:
        *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        loc_5caf9c:
        sub_5c4644(arg2, 0);
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_5c95e4(x22, *(int64_t*)((char*)(arg2) + 0x20));
        *(int64_t*)((char*)(arg2) + 0x18) = local_18;
        *(int64_t*)((char*)(arg2) + 0x20) = local_20;
        *(int64_t*)((char*)(arg2) + 0x28) = local_28;
        x1 = (int64_t)(local_20);
        if (local_28 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x25;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
        } else {
            *(int64_t*)(x22) = x25;
        }
        sub_5c95e4((sp + 24), /* sret_x8= */ sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_5cb014:
        x0 = 1;
        loc_5cb204:
        return x0;
        loc_5caaac:
        local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        local_18 = (int64_t)(*(int64_t*)((arg1 + 0x18)));
        local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        local_28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x22 = (int64_t)((arg1 + 0x18));
        x26 = (int64_t)((sp + 32));
        if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x26;
            *(int64_t*)((arg1 + 0x20)) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = (arg1 + 0x20);
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cabf0;
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            goto loc_5cabf4;
        }
        loc_5cabf0:
        *(uint16_t*)(arg1) = 0;
        loc_5cabf4:
        sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
        *(__int128*)(arg1) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        *(int64_t*)((char*)(arg2) + 0x10) = 0;
        *(int64_t*)(arg2) = 0;
        sub_5c95e4(x22, *(int64_t*)((arg1 + 0x20)));
        *(int64_t*)((char*)((arg1 + 0x20)) - 0x8) = *(int64_t*)((arg2 + 0x18));
        *(int64_t*)((arg1 + 0x20)) = *(int64_t*)((arg2 + 0x20));
        *(int64_t*)((char*)((arg1 + 0x20)) + 0x8) = *(int64_t*)((char*)((arg2 + 0x20)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg2 + 0x20)));
        x23 = (int64_t)((arg2 + 0x18));
        x25 = (int64_t)((arg1 + 0x20));
        x27 = (int64_t)((arg2 + 0x20));
        if (*(int64_t*)((char*)(x27) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x25;
            *(int64_t*)(x23) = x27;
            *(int64_t*)(x27) = 0;
            *(int64_t*)((char*)(x27) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_5cace4;
            loc_5cac60: // loop header
            *(uint16_t*)(arg2) = 0;
            goto loc_5cacf0;
        }
        *(int64_t*)(x22) = x25;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5cac60;
        loc_5cace4:
        *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        loc_5cacf0:
        sub_5c4644(arg2, 0);
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_5c95e4(x23, *(int64_t*)((char*)(arg2) + 0x20));
        *(int64_t*)((char*)(arg2) + 0x18) = local_18;
        *(int64_t*)((char*)(arg2) + 0x20) = local_20;
        *(int64_t*)((char*)(arg2) + 0x28) = local_28;
        x1 = (int64_t)(local_20);
        if (local_28 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x27;
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
        } else {
            *(int64_t*)(x23) = x27;
        }
        sub_5c95e4((sp + 24), /* sret_x8= */ sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto v51_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto v51_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)(v51_1);
        x23 = (int64_t)(v51_2);
        if ((((uint64_t)(x20) < (uint64_t)(x23)) ? x20 : x23) != 0) {
            auto call_52_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_52_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5caea8;
                goto loc_5cb014;
            }
        }
        if ((uint64_t)(x23) < (uint64_t)(x20)) {
            loc_5caea8:
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)(arg0) = 0;
            local_18 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
            local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x20 = (int64_t)((arg0 + 0x18));
            x23 = (int64_t)((sp + 32));
            if (*(int64_t*)((char*)(arg0) + 0x28) == 0) goto loc_5cb094;
            *(int64_t*)((char*)(x8) + 0x10) = x23;
            *(int64_t*)((arg0 + 0x20)) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_5cb098;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            goto loc_5cb09c;
        }
        goto loc_5cb014;
        loc_5cab74:
        loc_5cab78:
        *(uint16_t*)(arg0) = 0;
        loc_5cab7c:
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        sub_5c95e4(x23, *(int64_t*)((arg0 + 0x20)));
        *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((arg1 + 0x18));
        *(int64_t*)((arg0 + 0x20)) = *(int64_t*)((arg1 + 0x20));
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = *(int64_t*)((char*)((arg1 + 0x20)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg1 + 0x20)));
        x21 = (int64_t)((arg0 + 0x20));
        x22 = (int64_t)((arg1 + 0x18));
        x25 = (int64_t)((arg1 + 0x20));
        if (*(int64_t*)((char*)(x25) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x21;
            *(int64_t*)(x22) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_5cac74;
            loc_5cabe4: // loop header
            *(uint16_t*)(arg1) = 0;
            goto loc_5cac80;
        }
        *(int64_t*)(x23) = x21;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cabe4;
        loc_5cac74:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        loc_5cac80:
        sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = local_10;
        *(__int128*)(arg1) = *(__int128*)(&local_0);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_5c95e4(x22, *(int64_t*)((char*)(arg1) + 0x20));
        *(int64_t*)((char*)(arg1) + 0x18) = local_18;
        *(int64_t*)((char*)(arg1) + 0x20) = local_20;
        *(int64_t*)((char*)(arg1) + 0x28) = local_28;
        x1 = (int64_t)(local_20);
        if (local_28 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x25;
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
        } else {
            *(int64_t*)(x22) = x25;
        }
        sub_5c95e4((sp + 24), /* sret_x8= */ sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto v40_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v40_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(*(uint8_t*)(arg2));
        x21 = (int64_t)(v40_1);
        x23 = (int64_t)(v40_2);
        if ((((uint64_t)(x21) < (uint64_t)(x23)) ? x21 : x23) != 0) {
            auto call_41_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x0 = (int64_t)(call_41_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cadcc;
                goto loc_5cb014;
            }
        }
        if ((uint64_t)(x23) < (uint64_t)(x21)) {
            loc_5cadcc:
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            local_18 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            local_28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x23 = (int64_t)((sp + 32));
            if (*(int64_t*)((char*)(arg1) + 0x28) == 0) goto loc_5cb01c;
            *(int64_t*)((char*)(x8) + 0x10) = x23;
            *(int64_t*)((char*)(arg1) + 0x18) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cb020;
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            goto loc_5cb024;
        }
        goto loc_5cb014;
        loc_5cb01c:
        loc_5cb020:
        *(uint16_t*)(arg1) = 0;
        loc_5cb024:
        sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
        *(__int128*)(arg1) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        *(int64_t*)((char*)(arg2) + 0x10) = 0;
        *(int64_t*)(arg2) = 0;
        sub_5c95e4(x22, *(int64_t*)((char*)(arg1) + 0x20));
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((arg2 + 0x18));
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((arg2 + 0x20));
        *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)((arg2 + 0x20)) + 0x8);
        x8 = (int64_t)(*(int64_t*)((arg2 + 0x20)));
        x21 = (int64_t)((arg2 + 0x18));
        x26 = (int64_t)((arg2 + 0x20));
        if (*(int64_t*)((char*)(x26) + 0x8) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x25;
            *(int64_t*)(x21) = x26;
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_5cb110;
            loc_5cb08c: // loop header
            *(uint16_t*)(arg2) = 0;
            goto loc_5cb11c;
        }
        *(int64_t*)(x22) = x25;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5cb08c;
        loc_5cb110:
        *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        loc_5cb11c:
        sub_5c4644(arg2, 0);
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_5c95e4(x21, *(int64_t*)((char*)(arg2) + 0x20));
        *(int64_t*)((char*)(arg2) + 0x18) = local_18;
        *(int64_t*)((char*)(arg2) + 0x20) = local_20;
        *(int64_t*)((char*)(arg2) + 0x28) = local_28;
        x1 = (int64_t)(local_20);
        if (local_28 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x26;
            loc_5cb1c8:
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            goto loc_5cb1e4;
        }
        *(int64_t*)(x21) = x26;
        loc_5cb1e4:
        sub_5c95e4((sp + 24), /* sret_x8= */ sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = 2;
        goto loc_5cb204;
        loc_5cb094:
        loc_5cb098:
        *(uint16_t*)(arg0) = 0;
        loc_5cb09c:
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        sub_5c95e4(x20, *(int64_t*)((arg0 + 0x20)));
        *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((arg0 + 0x20)) = *(int64_t*)((char*)(arg1) + 0x20);
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x21;
            *(int64_t*)(x22) = x25;
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_5cb174;
            loc_5cb0fc: // loop header
            *(uint16_t*)(arg1) = 0;
            goto loc_5cb180;
        }
        *(int64_t*)(x20) = x21;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cb0fc;
        loc_5cb174:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        loc_5cb180:
        sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = local_10;
        *(__int128*)(arg1) = *(__int128*)(&local_0);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_5c95e4(x22, *(int64_t*)((char*)(arg1) + 0x20));
        *(int64_t*)((char*)(arg1) + 0x18) = local_18;
        *(int64_t*)((char*)(arg1) + 0x20) = local_20;
        *(int64_t*)((char*)(arg1) + 0x28) = local_28;
        x1 = (int64_t)(local_20);
        if (local_28 != 0) {
            *(int64_t*)((char*)(x1) + 0x10) = x25;
            goto loc_5cb1c8;
        }
        *(int64_t*)(x22) = x25;
        goto loc_5cb1e4;
        // 0x5ca93c..0x5cb260: 585 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 99 basic blocks (0 unwind)
    }

    // helper @ 0x5cb260 (1560 bytes, 390 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cb260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = sub_5ca93c(arg0, arg1, arg2, arg4);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x9 = (int64_t)(*(uint8_t*)(arg3));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(v0_2);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        x26 = (int64_t)(v0_3);
        if ((((uint64_t)(x23) < (uint64_t)(x26)) ? x23 : x26) != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cb314;
                goto loc_5cb824;
            }
        }
        if ((uint64_t)(x26) < (uint64_t)(x23)) {
            loc_5cb314:
            local_20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(arg2);
            *(int64_t*)((char*)(arg2) + 0x8) = 0;
            *(int64_t*)((char*)(arg2) + 0x10) = 0;
            *(int64_t*)(arg2) = 0;
            local_28 = (int64_t)(*(int64_t*)((arg2 + 0x18)));
            local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            local_38 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            x23 = (int64_t)((arg2 + 0x18));
            x28 = (int64_t)(((char*)(&local_10) + 32));
            if (*(int64_t*)((char*)(arg2) + 0x28) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x28;
                *(int64_t*)((arg2 + 0x20)) = 0;
                *(int64_t*)((char*)(arg2) + 0x18) = (arg2 + 0x20);
                *(int64_t*)((char*)(arg2) + 0x28) = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5cb37c;
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
                *(int64_t*)((char*)(arg2) + 0x8) = 0;
                goto loc_5cb380;
            }
            loc_5cb37c:
            *(uint16_t*)(arg2) = 0;
            loc_5cb380:
            sub_5c4644(arg2, 0);
            *(int64_t*)((char*)(arg2) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(arg2) = *(__int128*)(arg3);
            *(int64_t*)((char*)(arg3) + 0x8) = 0;
            *(int64_t*)((char*)(arg3) + 0x10) = 0;
            *(int64_t*)(arg3) = 0;
            sub_5c95e4(x23, *(int64_t*)((arg2 + 0x20)));
            *(int64_t*)((char*)((arg2 + 0x20)) - 0x8) = *(int64_t*)((arg3 + 0x18));
            *(int64_t*)((arg2 + 0x20)) = *(int64_t*)((arg3 + 0x20));
            *(int64_t*)((char*)((arg2 + 0x20)) + 0x8) = *(int64_t*)((char*)((arg3 + 0x20)) + 0x8);
            x8 = (int64_t)(*(int64_t*)((arg3 + 0x20)));
            x25 = (int64_t)((arg3 + 0x18));
            x26 = (int64_t)((arg3 + 0x20));
            x27 = (int64_t)((arg2 + 0x20));
            if (*(int64_t*)((char*)(x26) + 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x27;
                *(int64_t*)(x25) = x26;
                *(int64_t*)(x26) = 0;
                *(int64_t*)((char*)(x26) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_5cb400;
                loc_5cb3ec: // loop header
                *(uint16_t*)(arg3) = 0;
                goto loc_5cb40c;
            }
            *(int64_t*)(x23) = x27;
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) goto loc_5cb3ec;
            loc_5cb400:
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
            *(int64_t*)((char*)(arg3) + 0x8) = 0;
            loc_5cb40c:
            sub_5c4644(arg3, 0);
            *(int64_t*)((char*)(arg3) + 0x10) = local_20;
            *(__int128*)(arg3) = *(__int128*)(&local_10);
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            sub_5c95e4(x25, *(int64_t*)((char*)(arg3) + 0x20));
            *(int64_t*)((char*)(arg3) + 0x18) = local_28;
            *(int64_t*)((char*)(arg3) + 0x20) = local_30;
            *(int64_t*)((char*)(arg3) + 0x28) = local_38;
            x1 = (int64_t)(local_30);
            if (local_38 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x26;
                *(int64_t*)(x28) = 0;
                *(int64_t*)((char*)(x28) + 0x8) = 0;
            } else {
                *(int64_t*)(x25) = x26;
            }
            sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v20_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(*(uint8_t*)(arg2));
            x24 = (int64_t)(v20_1);
            x25 = (int64_t)((((int32_t)x19) + 1));
            x26 = (int64_t)(v20_2);
            if ((((uint64_t)(x24) < (uint64_t)(x26)) ? x24 : x26) != 0) {
                auto call_21_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x0 = (int64_t)(call_21_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cb4ec;
                    goto loc_5cb824;
                }
            }
            if ((uint64_t)(x26) < (uint64_t)(x24)) {
                loc_5cb4ec:
                local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(arg1);
                *(int64_t*)((char*)(arg1) + 0x8) = 0;
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
                *(int64_t*)(arg1) = 0;
                local_28 = (int64_t)(*(int64_t*)((arg1 + 0x18)));
                local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                local_38 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                x24 = (int64_t)((arg1 + 0x18));
                x25 = (int64_t)(((char*)(&local_10) + 32));
                if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = x25;
                    *(int64_t*)((arg1 + 0x20)) = 0;
                    *(int64_t*)((char*)(arg1) + 0x18) = (arg1 + 0x20);
                    *(int64_t*)((char*)(arg1) + 0x28) = 0;
                    if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cb554;
                    *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
                    *(int64_t*)((char*)(arg1) + 0x8) = 0;
                    goto loc_5cb558;
                }
                loc_5cb554:
                *(uint16_t*)(arg1) = 0;
                loc_5cb558:
                sub_5c4644(arg1, 0);
                *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(arg1) = *(__int128*)(arg2);
                *(int64_t*)((char*)(arg2) + 0x8) = 0;
                *(int64_t*)((char*)(arg2) + 0x10) = 0;
                *(int64_t*)(arg2) = 0;
                sub_5c95e4(x24, *(int64_t*)((arg1 + 0x20)));
                *(int64_t*)((char*)((arg1 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg2) + 0x18);
                *(int64_t*)((arg1 + 0x20)) = *(int64_t*)((char*)(arg2) + 0x20);
                *(int64_t*)((char*)((arg1 + 0x20)) + 0x8) = *(int64_t*)((char*)(arg2) + 0x28);
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                x28 = (int64_t)((arg1 + 0x20));
                if (*(int64_t*)((char*)(arg2) + 0x28) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = x28;
                    *(int64_t*)(x23) = x27;
                    *(int64_t*)(x27) = 0;
                    *(int64_t*)((char*)(x27) + 0x8) = 0;
                    if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_5cb5d0;
                    loc_5cb5bc: // loop header
                    *(uint16_t*)(arg2) = 0;
                    goto loc_5cb5dc;
                }
                *(int64_t*)(x24) = x28;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5cb5bc;
                loc_5cb5d0:
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
                *(int64_t*)((char*)(arg2) + 0x8) = 0;
                loc_5cb5dc:
                sub_5c4644(arg2, 0);
                *(int64_t*)((char*)(arg2) + 0x10) = local_20;
                *(__int128*)(arg2) = *(__int128*)(&local_10);
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                sub_5c95e4(x23, *(int64_t*)((char*)(arg2) + 0x20));
                *(int64_t*)((char*)(arg2) + 0x18) = local_28;
                *(int64_t*)((char*)(arg2) + 0x20) = local_30;
                *(int64_t*)((char*)(arg2) + 0x28) = local_38;
                x1 = (int64_t)(local_30);
                if (local_38 != 0) {
                    *(int64_t*)((char*)(x1) + 0x10) = x27;
                    *(int64_t*)(x25) = 0;
                    *(int64_t*)((char*)(x25) + 0x8) = 0;
                } else {
                    *(int64_t*)(x23) = x27;
                }
                sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto v40_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                auto v40_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x9 = (int64_t)(*(uint8_t*)(arg1));
                x22 = (int64_t)(v40_1);
                x23 = (int64_t)(v40_2);
                x25 = (int64_t)((((int32_t)x19) + 2));
                if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                    auto call_41_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    x0 = (int64_t)(call_41_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cb6bc;
                        goto loc_5cb824;
                    }
                }
                if ((uint64_t)(x23) < (uint64_t)(x22)) {
                    loc_5cb6bc:
                    local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(arg0);
                    *(int64_t*)((char*)(arg0) + 0x8) = 0;
                    *(int64_t*)((char*)(arg0) + 0x10) = 0;
                    *(int64_t*)(arg0) = 0;
                    local_28 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
                    local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    local_38 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    x22 = (int64_t)((arg0 + 0x18));
                    x23 = (int64_t)(((char*)(&local_10) + 32));
                    if (*(int64_t*)((char*)(arg0) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x23;
                        *(int64_t*)((arg0 + 0x20)) = 0;
                        *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
                        *(int64_t*)((char*)(arg0) + 0x28) = 0;
                        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_5cb724;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
                        *(int64_t*)((char*)(arg0) + 0x8) = 0;
                        goto loc_5cb728;
                    }
                    loc_5cb724:
                    *(uint16_t*)(arg0) = 0;
                    loc_5cb728:
                    sub_5c4644(arg0, 0);
                    *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                    *(__int128*)(arg0) = *(__int128*)(arg1);
                    *(int64_t*)((char*)(arg1) + 0x8) = 0;
                    *(int64_t*)((char*)(arg1) + 0x10) = 0;
                    *(int64_t*)(arg1) = 0;
                    sub_5c95e4(x22, *(int64_t*)((arg0 + 0x20)));
                    *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x18);
                    *(int64_t*)((arg0 + 0x20)) = *(int64_t*)((char*)(arg1) + 0x20);
                    *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                    x21 = (int64_t)((arg0 + 0x20));
                    if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x21;
                        *(int64_t*)(x24) = x28;
                        *(int64_t*)(x28) = 0;
                        *(int64_t*)((char*)(x28) + 0x8) = 0;
                        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_5cb79c;
                        loc_5cb788: // loop header
                        *(uint16_t*)(arg1) = 0;
                        goto loc_5cb7a8;
                    }
                    *(int64_t*)(x22) = x21;
                    if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cb788;
                    loc_5cb79c:
                    *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
                    *(int64_t*)((char*)(arg1) + 0x8) = 0;
                    loc_5cb7a8:
                    sub_5c4644(arg1, 0);
                    *(int64_t*)((char*)(arg1) + 0x10) = local_20;
                    *(__int128*)(arg1) = *(__int128*)(&local_10);
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 0;
                    sub_5c95e4(x24, *(int64_t*)((char*)(arg1) + 0x20));
                    *(int64_t*)((char*)(arg1) + 0x18) = local_28;
                    *(int64_t*)((char*)(arg1) + 0x20) = local_30;
                    *(int64_t*)((char*)(arg1) + 0x28) = local_38;
                    x1 = (int64_t)(local_30);
                    if (local_38 != 0) {
                        *(int64_t*)((char*)(x1) + 0x10) = x28;
                        *(int64_t*)(x23) = 0;
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                    } else {
                        *(int64_t*)(x24) = x28;
                    }
                    sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    x25 = (int64_t)((((int32_t)x19) + 3));
                }
            }
        }
        loc_5cb824:
        return ((int32_t)x25);
        // 0x5cb260..0x5cb878: 390 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 64 basic blocks (0 unwind)
    }

    // helper @ 0x5cb878 (2052 bytes, 513 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cb878(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_4 = 0;
        auto call_0_1 = sub_5cb260(arg0, arg1, arg2, arg3, arg5);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
        local_4 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        x8 = (int64_t)(*(uint8_t*)(arg3));
        x9 = (int64_t)(*(uint8_t*)(arg4));
        x19 = (int64_t)(v0_2);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(v0_3);
        x25 = (int64_t)(arg4);
        x26 = (int64_t)(((int32_t)(call_0_1)));
        if ((((uint64_t)(x19) < (uint64_t)(x24)) ? x19 : x24) != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cb930;
                goto loc_5cc020;
            }
        }
        if ((uint64_t)(x24) < (uint64_t)(x19)) {
            loc_5cb930:
            local_20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(arg3);
            *(int64_t*)((char*)(arg3) + 0x8) = 0;
            *(int64_t*)((char*)(arg3) + 0x10) = 0;
            *(int64_t*)(arg3) = 0;
            local_28 = (int64_t)(*(int64_t*)((arg3 + 0x18)));
            local_30 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
            local_38 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
            x24 = (int64_t)((arg3 + 0x18));
            x27 = (int64_t)(((char*)(&local_10) + 32));
            if (*(int64_t*)((char*)(arg3) + 0x28) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x27;
                *(int64_t*)((arg3 + 0x20)) = 0;
                *(int64_t*)((char*)(arg3) + 0x18) = (arg3 + 0x20);
                *(int64_t*)((char*)(arg3) + 0x28) = 0;
                if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) goto loc_5cb998;
                *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
                *(int64_t*)((char*)(arg3) + 0x8) = 0;
                goto loc_5cb99c;
            }
            loc_5cb998:
            *(uint16_t*)(arg3) = 0;
            loc_5cb99c:
            sub_5c4644(arg3, 0);
            *(int64_t*)((char*)(arg3) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(arg3) = *(__int128*)(arg4);
            *(int64_t*)((char*)(arg4) + 0x8) = 0;
            *(int64_t*)((char*)(arg4) + 0x10) = 0;
            *(int64_t*)(arg4) = 0;
            sub_5c95e4(x24, *(int64_t*)((arg3 + 0x20)));
            *(int64_t*)((char*)((arg3 + 0x20)) - 0x8) = *(int64_t*)((arg4 + 0x18));
            *(int64_t*)((arg3 + 0x20)) = *(int64_t*)((arg4 + 0x20));
            *(int64_t*)((char*)((arg3 + 0x20)) + 0x8) = *(int64_t*)((char*)((arg4 + 0x20)) + 0x8);
            x8 = (int64_t)(*(int64_t*)((arg4 + 0x20)));
            x19 = (int64_t)((arg4 + 0x20));
            x26 = (int64_t)((arg4 + 0x18));
            x28 = (int64_t)((arg3 + 0x20));
            if (*(int64_t*)((char*)(x19) + 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x28;
                *(int64_t*)(x26) = x19;
                *(int64_t*)(x19) = 0;
                *(int64_t*)((char*)(x19) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) goto loc_5cba1c;
                loc_5cba08: // loop header
                *(uint16_t*)(arg4) = 0;
                goto loc_5cba28;
            }
            *(int64_t*)(x24) = x28;
            if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) goto loc_5cba08;
            loc_5cba1c:
            *(uint8_t*)(*(int64_t*)((char*)(arg4) + 0x10)) = 0;
            *(int64_t*)((char*)(arg4) + 0x8) = 0;
            loc_5cba28:
            sub_5c4644(arg4, 0);
            *(int64_t*)((char*)(arg4) + 0x10) = local_20;
            *(__int128*)(arg4) = *(__int128*)(&local_10);
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            sub_5c95e4(x26, *(int64_t*)((char*)(arg4) + 0x20));
            *(int64_t*)((char*)(arg4) + 0x18) = local_28;
            *(int64_t*)((char*)(arg4) + 0x20) = local_30;
            *(int64_t*)((char*)(arg4) + 0x28) = local_38;
            x1 = (int64_t)(local_30);
            if (local_38 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x19;
                *(int64_t*)(x27) = 0;
                *(int64_t*)((char*)(x27) + 0x8) = 0;
            } else {
                *(int64_t*)(x26) = x19;
            }
            sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto v20_2 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg2));
            x9 = (int64_t)(*(uint8_t*)(arg3));
            x19 = (int64_t)(v20_1);
            x25 = (int64_t)(v20_2);
            x26 = (int64_t)((((int32_t)(local_4)) + 1));
            if ((((uint64_t)(x19) < (uint64_t)(x25)) ? x19 : x25) != 0) {
                auto call_21_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
                x0 = (int64_t)(call_21_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cbb0c;
                    goto loc_5cc020;
                }
            }
            if ((uint64_t)(x25) < (uint64_t)(x19)) {
                loc_5cbb0c:
                local_20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(arg2);
                *(int64_t*)((char*)(arg2) + 0x8) = 0;
                *(int64_t*)((char*)(arg2) + 0x10) = 0;
                *(int64_t*)(arg2) = 0;
                local_28 = (int64_t)(*(int64_t*)((arg2 + 0x18)));
                local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                local_38 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                x25 = (int64_t)((arg2 + 0x18));
                x26 = (int64_t)(((char*)(&local_10) + 32));
                if (*(int64_t*)((char*)(arg2) + 0x28) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = x26;
                    *(int64_t*)((arg2 + 0x20)) = 0;
                    *(int64_t*)((char*)(arg2) + 0x18) = (arg2 + 0x20);
                    *(int64_t*)((char*)(arg2) + 0x28) = 0;
                    if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5cbb74;
                    *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
                    *(int64_t*)((char*)(arg2) + 0x8) = 0;
                    goto loc_5cbb78;
                }
                loc_5cbb74:
                *(uint16_t*)(arg2) = 0;
                loc_5cbb78:
                sub_5c4644(arg2, 0);
                *(int64_t*)((char*)(arg2) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
                *(__int128*)(arg2) = *(__int128*)(arg3);
                *(int64_t*)((char*)(arg3) + 0x8) = 0;
                *(int64_t*)((char*)(arg3) + 0x10) = 0;
                *(int64_t*)(arg3) = 0;
                sub_5c95e4(x25, *(int64_t*)((arg2 + 0x20)));
                *(int64_t*)((char*)((arg2 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg3) + 0x18);
                *(int64_t*)((arg2 + 0x20)) = *(int64_t*)((char*)(arg3) + 0x20);
                *(int64_t*)((char*)((arg2 + 0x20)) + 0x8) = *(int64_t*)((char*)(arg3) + 0x28);
                x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                x27 = (int64_t)((arg2 + 0x20));
                if (*(int64_t*)((char*)(arg3) + 0x28) != 0) {
                    *(int64_t*)((char*)(x8) + 0x10) = x27;
                    *(int64_t*)(x24) = x28;
                    *(int64_t*)(x28) = 0;
                    *(int64_t*)((char*)(x28) + 0x8) = 0;
                    if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_5cbbf0;
                    loc_5cbbdc: // loop header
                    *(uint16_t*)(arg3) = 0;
                    goto loc_5cbbfc;
                }
                *(int64_t*)(x25) = x27;
                if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) goto loc_5cbbdc;
                loc_5cbbf0:
                *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
                *(int64_t*)((char*)(arg3) + 0x8) = 0;
                loc_5cbbfc:
                sub_5c4644(arg3, 0);
                *(int64_t*)((char*)(arg3) + 0x10) = local_20;
                *(__int128*)(arg3) = *(__int128*)(&local_10);
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                sub_5c95e4(x24, *(int64_t*)((char*)(arg3) + 0x20));
                *(int64_t*)((char*)(arg3) + 0x18) = local_28;
                *(int64_t*)((char*)(arg3) + 0x20) = local_30;
                *(int64_t*)((char*)(arg3) + 0x28) = local_38;
                x1 = (int64_t)(local_30);
                if (local_38 != 0) {
                    *(int64_t*)((char*)(x1) + 0x10) = x28;
                    *(int64_t*)(x26) = 0;
                    *(int64_t*)((char*)(x26) + 0x8) = 0;
                } else {
                    *(int64_t*)(x24) = x28;
                }
                sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto v40_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                auto v40_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x9 = (int64_t)(*(uint8_t*)(arg2));
                x19 = (int64_t)(v40_1);
                x23 = (int64_t)(v40_2);
                x26 = (int64_t)((((int32_t)(local_4)) + 2));
                if ((((uint64_t)(x19) < (uint64_t)(x23)) ? x19 : x23) != 0) {
                    auto call_41_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x0 = (int64_t)(call_41_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cbce0;
                        goto loc_5cc020;
                    }
                }
                if ((uint64_t)(x23) < (uint64_t)(x19)) {
                    loc_5cbce0:
                    local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(arg1);
                    *(int64_t*)((char*)(arg1) + 0x8) = 0;
                    *(int64_t*)((char*)(arg1) + 0x10) = 0;
                    *(int64_t*)(arg1) = 0;
                    local_28 = (int64_t)(*(int64_t*)((arg1 + 0x18)));
                    local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                    local_38 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                    x23 = (int64_t)((arg1 + 0x18));
                    x26 = (int64_t)(((char*)(&local_10) + 32));
                    if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x26;
                        *(int64_t*)((arg1 + 0x20)) = 0;
                        *(int64_t*)((char*)(arg1) + 0x18) = (arg1 + 0x20);
                        *(int64_t*)((char*)(arg1) + 0x28) = 0;
                        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cbd48;
                        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
                        *(int64_t*)((char*)(arg1) + 0x8) = 0;
                        goto loc_5cbd4c;
                    }
                    loc_5cbd48:
                    *(uint16_t*)(arg1) = 0;
                    loc_5cbd4c:
                    sub_5c4644(arg1, 0);
                    *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                    *(__int128*)(arg1) = *(__int128*)(arg2);
                    *(int64_t*)((char*)(arg2) + 0x8) = 0;
                    *(int64_t*)((char*)(arg2) + 0x10) = 0;
                    *(int64_t*)(arg2) = 0;
                    sub_5c95e4(x23, *(int64_t*)((arg1 + 0x20)));
                    *(int64_t*)((char*)((arg1 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg2) + 0x18);
                    *(int64_t*)((arg1 + 0x20)) = *(int64_t*)((char*)(arg2) + 0x20);
                    *(int64_t*)((char*)((arg1 + 0x20)) + 0x8) = *(int64_t*)((char*)(arg2) + 0x28);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                    x24 = (int64_t)((arg1 + 0x20));
                    if (*(int64_t*)((char*)(arg2) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x24;
                        *(int64_t*)(x25) = x27;
                        *(int64_t*)(x27) = 0;
                        *(int64_t*)((char*)(x27) + 0x8) = 0;
                        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_5cbdc4;
                        loc_5cbdb0: // loop header
                        *(uint16_t*)(arg2) = 0;
                        goto loc_5cbdd0;
                    }
                    *(int64_t*)(x23) = x24;
                    if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_5cbdb0;
                    loc_5cbdc4:
                    *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
                    *(int64_t*)((char*)(arg2) + 0x8) = 0;
                    loc_5cbdd0:
                    sub_5c4644(arg2, 0);
                    *(int64_t*)((char*)(arg2) + 0x10) = local_20;
                    *(__int128*)(arg2) = *(__int128*)(&local_10);
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 0;
                    sub_5c95e4(x25, *(int64_t*)((char*)(arg2) + 0x20));
                    *(int64_t*)((char*)(arg2) + 0x18) = local_28;
                    *(int64_t*)((char*)(arg2) + 0x20) = local_30;
                    *(int64_t*)((char*)(arg2) + 0x28) = local_38;
                    x1 = (int64_t)(local_30);
                    if (local_38 != 0) {
                        *(int64_t*)((char*)(x1) + 0x10) = x27;
                        *(int64_t*)(x26) = 0;
                        *(int64_t*)((char*)(x26) + 0x8) = 0;
                    } else {
                        *(int64_t*)(x25) = x27;
                    }
                    sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    auto v60_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v60_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(arg0));
                    x9 = (int64_t)(*(uint8_t*)(arg1));
                    x19 = (int64_t)(v60_1);
                    x22 = (int64_t)(v60_2);
                    x26 = (int64_t)((((int32_t)(local_4)) + 3));
                    if ((((uint64_t)(x19) < (uint64_t)(x22)) ? x19 : x22) != 0) {
                        auto call_61_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                        x0 = (int64_t)(call_61_1);
                        if (((int32_t)(x0)) != 0) {
                            if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cbeb4;
                            goto loc_5cc020;
                        }
                    }
                    if ((uint64_t)(x22) < (uint64_t)(x19)) {
                        loc_5cbeb4:
                        local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                        *(__int128*)(&local_10) = *(__int128*)(arg0);
                        *(int64_t*)((char*)(arg0) + 0x8) = 0;
                        *(int64_t*)((char*)(arg0) + 0x10) = 0;
                        *(int64_t*)(arg0) = 0;
                        local_28 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
                        local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                        local_38 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                        x22 = (int64_t)((arg0 + 0x18));
                        x25 = (int64_t)(((char*)(&local_10) + 32));
                        if (*(int64_t*)((char*)(arg0) + 0x28) != 0) {
                            *(int64_t*)((char*)(x8) + 0x10) = x25;
                            *(int64_t*)((arg0 + 0x20)) = 0;
                            *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
                            *(int64_t*)((char*)(arg0) + 0x28) = 0;
                            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_5cbf1c;
                            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
                            *(int64_t*)((char*)(arg0) + 0x8) = 0;
                            goto loc_5cbf20;
                        }
                        loc_5cbf1c:
                        *(uint16_t*)(arg0) = 0;
                        loc_5cbf20:
                        sub_5c4644(arg0, 0);
                        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                        *(__int128*)(arg0) = *(__int128*)(arg1);
                        *(int64_t*)((char*)(arg1) + 0x8) = 0;
                        *(int64_t*)((char*)(arg1) + 0x10) = 0;
                        *(int64_t*)(arg1) = 0;
                        sub_5c95e4(x22, *(int64_t*)((arg0 + 0x20)));
                        *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x18);
                        *(int64_t*)((arg0 + 0x20)) = *(int64_t*)((char*)(arg1) + 0x20);
                        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                        x21 = (int64_t)((arg0 + 0x20));
                        if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
                            *(int64_t*)((char*)(x8) + 0x10) = x21;
                            *(int64_t*)(x23) = x24;
                            *(int64_t*)(x24) = 0;
                            *(int64_t*)((char*)(x24) + 0x8) = 0;
                            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_5cbf94;
                            loc_5cbf80: // loop header
                            *(uint16_t*)(arg1) = 0;
                            goto loc_5cbfa0;
                        }
                        *(int64_t*)(x22) = x21;
                        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_5cbf80;
                        loc_5cbf94:
                        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
                        *(int64_t*)((char*)(arg1) + 0x8) = 0;
                        loc_5cbfa0:
                        sub_5c4644(arg1, 0);
                        *(int64_t*)((char*)(arg1) + 0x10) = local_20;
                        *(__int128*)(arg1) = *(__int128*)(&local_10);
                        local_18 = 0;
                        local_20 = 0;
                        local_10 = 0;
                        sub_5c95e4(x23, *(int64_t*)((char*)(arg1) + 0x20));
                        *(int64_t*)((char*)(arg1) + 0x18) = local_28;
                        *(int64_t*)((char*)(arg1) + 0x20) = local_30;
                        *(int64_t*)((char*)(arg1) + 0x28) = local_38;
                        x1 = (int64_t)(local_30);
                        if (local_38 != 0) {
                            *(int64_t*)((char*)(x1) + 0x10) = x24;
                            *(int64_t*)(x25) = 0;
                            *(int64_t*)((char*)(x25) + 0x8) = 0;
                        } else {
                            *(int64_t*)(x23) = x24;
                        }
                        sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
                        if (((local_10) & 1) != 0) {
                            operator_delete@plt(local_20);
                        }
                        x26 = (int64_t)((((int32_t)(local_4)) + 4));
                    }
                }
            }
        }
        loc_5cc020:
        return ((int32_t)x26);
        // 0x5cb878..0x5cc07c: 513 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 84 basic blocks (0 unwind)
    }

    // helper @ 0x5cc07c (844 bytes, 211 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cc07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_5ca93c(arg0, (arg0 + 48), (arg0 + 96), arg2);
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 96));
        x24 = (int64_t)((arg0 + 144));
        if (x24 != arg1) {
            local_8 = (int64_t)(((char*)(&local_10) + 24));
            x25 = 0;
            x26 = (int64_t)(((char*)(&local_10) + 32));
            x27 = (int64_t)((&local_10 | 1));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(*(uint8_t*)(x24));
                x21 = (int64_t)(v2_1);
                x28 = (int64_t)(v2_2);
                if ((((uint64_t)(x21) < (uint64_t)(x28)) ? x21 : x28) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cc150;
                        goto loc_5cc378;
                    }
                }
                if ((uint64_t)(x28) < (uint64_t)(x21)) {
                    loc_5cc150:
                    local_20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x24);
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(int64_t*)(x24) = 0;
                    local_28 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                    local_30 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                    local_38 = (int64_t)(*(int64_t*)((char*)(x24) + 0x28));
                    x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                    if (*(int64_t*)((char*)(x24) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x26;
                        *(int64_t*)((x24 + 0x20)) = 0;
                        *(int64_t*)((char*)((x24 + 0x20)) - 0x8) = (x24 + 0x20);
                        *(int64_t*)((char*)((x24 + 0x20)) + 0x8) = 0;
                    } else {
                    }
                    x8 = (int64_t)(x25);
                    loc_5cc19c: // loop header
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)((arg0 + x8));
                    x22 = (int64_t)(((arg0 + prev_x8_11) + 0x90));
                    x28 = (int64_t)(prev_x8_11);
                    if ((((int32_t)(*(uint8_t*)((x28 + 0x90)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) + 0x91) = 0;
                        *(uint8_t*)(x22) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) + 0xa0)) = 0;
                        *(int64_t*)((char*)(x8) + 0x98) = 0;
                    }
                    sub_5c4644(x22, 0);
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg0 + x28)) + 0x70);
                    *(__int128*)(x22) = *(__int128*)((char*)((arg0 + x28)) + 0x60);
                    *(int64_t*)((char*)((arg0 + x28)) + 0x60) = 0;
                    *(int64_t*)((char*)((arg0 + x28)) + 0x68) = 0;
                    *(int64_t*)((char*)((arg0 + x28)) + 0x70) = 0;
                    sub_5c95e4(((arg0 + x28) + 168), *(int64_t*)(((arg0 + x28) + 0xb0)));
                    *(int64_t*)((char*)((arg0 + x28)) + 0xa8) = *(int64_t*)((char*)(((arg0 + x28) + 0x80)) - 0x8);
                    *(int64_t*)(((arg0 + x28) + 0xb0)) = *(int64_t*)(((arg0 + x28) + 0x80));
                    *(int64_t*)((char*)(((arg0 + x28) + 0x80)) + 0x38) = *(int64_t*)((char*)(((arg0 + x28) + 0x80)) + 0x8);
                    x8 = (int64_t)(((arg0 + x28) + 0x80));
                    x9 = (int64_t)(*(int64_t*)(((arg0 + x28) + 0x80)));
                    x21 = (int64_t)((arg0 + x28));
                    x22 = (int64_t)(((arg0 + x28) + 0xb0));
                    if (*(int64_t*)((char*)(x8) + 0x8) != 0) {
                        *(int64_t*)((char*)(x9) + 0x10) = x22;
                        *(int64_t*)((char*)(x21) + 0x80) = 0;
                        *(int64_t*)((char*)(x21) + 0x88) = 0;
                        *(int64_t*)((char*)(x21) + 0x78) = x8;
                        if (x28 != -96) goto loc_5cc244;
                        goto loc_5cc2d0;
                    }
                    *(int64_t*)((char*)(x21) + 0xa8) = x22;
                    if (x28 != -96) {
                        loc_5cc244:
                        auto v18_1 = (((((int32_t)(*(uint8_t*)((char*)((arg0 + x28)) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg0 + x28)) + 0x30)) >> 1) : *(int64_t*)((char*)((arg0 + x28)) + 0x38));
                        auto v18_2 = (((uint64_t)(v18_1) < (uint64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18))) ? v18_1 : ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        x8 = (int64_t)((arg0 + x28));
                        x9 = (int64_t)(*(uint8_t*)((char*)((arg0 + x28)) + 0x30));
                        x10 = (int64_t)(local_10);
                        x21 = (int64_t)(v18_1);
                        x22 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        if (v18_2 != 0) {
                            auto call_19_1 = memcmp@plt((((((int32_t)x10) & 1) == 0) ? x27 : local_20), (((((int32_t)x9) & 1) == 0) ? (x8 + 49) : *(int64_t*)((char*)(x8) + 0x40)));
                            x0 = (int64_t)(call_19_1);
                            if (((int32_t)(x0)) != 0) {
                                x8 = (int64_t)((x28 - 48));
                                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cc19c;
                                goto loc_5cc2c4;
                            }
                        }
                        x8 = (int64_t)((x28 - 48));
                        if ((((int32_t)((((uint64_t)(x22) >= (uint64_t)(x21)) ? ((int32_t)(((uint64_t)(x21) < (uint64_t)(x22)))) : (~0)))) & (1ULL << 31)) != 0) goto loc_5cc19c;
                        loc_5cc2c4:
                        x0 = (int64_t)(((arg0 + x8) + 144));
                        goto loc_5cc2d4;
                    }
                    loc_5cc2d0:
                    x0 = (int64_t)(arg0);
                    loc_5cc2d4:
                    x21 = (int64_t)(((arg0 + x28) + 0x60));
                    x22 = (int64_t)((arg0 + x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(uint8_t*)((char*)(x0) + 0x1) = 0;
                        *(uint8_t*)(x21) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x0) + 0x10)) = 0;
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                    }
                    sub_5c4644(x0, 0);
                    *(int64_t*)((char*)(x21) + 0x10) = local_20;
                    *(__int128*)(x21) = *(__int128*)(&local_10);
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 0;
                    sub_5c95e4(((arg0 + x28) + 120), *(int64_t*)((char*)((arg0 + x28)) + 0x80));
                    *(int64_t*)((char*)(x22) + 0x78) = local_28;
                    *(int64_t*)((char*)(x22) + 0x80) = local_30;
                    *(int64_t*)((char*)(x22) + 0x88) = local_38;
                    x8 = (int64_t)(local_30);
                    x21 = (int64_t)((arg0 + x28));
                    x28 = (int64_t)((x22 + 128));
                    if (local_38 != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x28;
                        *(int64_t*)(x26) = 0;
                        *(int64_t*)((char*)(x26) + 0x8) = 0;
                    } else {
                        *(int64_t*)((char*)(x21) + 0x78) = x28;
                    }
                    auto call_31_1 = sub_5c95e4(local_8);
                    x0 = (int64_t)(call_31_1);
                    if (((local_10) & 1) != 0) {
                        auto call_32_1 = operator_delete@plt(local_20);
                        x0 = (int64_t)(call_32_1);
                    }
                }
                loc_5cc378:
                x22 = (int64_t)(x24);
                x24 = (int64_t)((x24 + 48));
                x25 = (int64_t)((x25 + 48));
            } while ((x22 + 48) != arg1);
        }
        return x0;
        // 0x5cc07c..0x5cc3c8: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x5cc3c8 (1520 bytes, 380 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cc3c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_c = 0;
        x8 = (int64_t)(arg2);
        x9 = (int64_t)((((int64_t)((arg1 - arg0)) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(x9) <= (uint64_t)(5)) {
            x23 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b8e088) + (x9 << 2)) + g_data_0x1b8e088)))))) { // jump table @ 0x1b8e088
                case 0: case 1: goto loc_5cc970;
                case 2: goto loc_5cc434;
                case 3: goto loc_5cc494;
                case 4: goto loc_5cc7dc;
                case 5: goto loc_5cc4ac;
                default: goto loc_5cc4cc;
            }
            loc_5cc970:
            return ((int32_t)x23);
        }
        loc_5cc4cc:
        sub_5ca93c(arg0, (arg0 + 48), (arg0 + 96), x8);
        x8 = (int64_t)((arg0 + 144));
        x21 = (int64_t)((arg0 + 96));
        if (x8 != arg1) {
            local_c = 0;
            local_0 = (int64_t)(((char*)(&local_10) + 24));
            x25 = 0;
            x27 = (int64_t)(((char*)(&local_10) + 32));
            x28 = (int64_t)((&local_10 | 1));
            do {
                auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                auto v10_2 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                int64_t prev_x8_10 = x8;
                x8 = (int64_t)(*(uint8_t*)(x21));
                x9 = (int64_t)(x21);
                x10 = (int64_t)(*(uint8_t*)(prev_x8_10));
                x21 = (int64_t)(prev_x8_10);
                x22 = (int64_t)(v10_1);
                x23 = (int64_t)(v10_2);
                if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                    auto call_11_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x10) : (x9 + 1)));
                    x0 = (int64_t)(call_11_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cc578;
                        goto loc_5cc7c4;
                    }
                }
                if ((uint64_t)(x23) < (uint64_t)(x22)) {
                    loc_5cc578:
                    local_20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x21);
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    local_28 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    local_30 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                    local_38 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                    if (*(int64_t*)((char*)(x21) + 0x28) != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x27;
                        *(int64_t*)((x21 + 0x20)) = 0;
                        *(int64_t*)((char*)((x21 + 0x20)) - 0x8) = (x21 + 0x20);
                        *(int64_t*)((char*)((x21 + 0x20)) + 0x8) = 0;
                    } else {
                    }
                    x8 = (int64_t)(x25);
                    loc_5cc5c4: // loop header
                    int64_t prev_x8_19 = x8;
                    x8 = (int64_t)((arg0 + x8));
                    x22 = (int64_t)(prev_x8_19);
                    x23 = (int64_t)(((arg0 + prev_x8_19) + 0x90));
                    if ((((int32_t)(*(uint8_t*)((x22 + 0x90)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) + 0x91) = 0;
                        *(uint8_t*)(x23) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) + 0xa0)) = 0;
                        *(int64_t*)((char*)(x8) + 0x98) = 0;
                    }
                    sub_5c4644(x23, 0);
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((arg0 + x22)) + 0x70);
                    *(__int128*)(x23) = *(__int128*)((char*)((arg0 + x22)) + 0x60);
                    *(int64_t*)((char*)((arg0 + x22)) + 0x60) = 0;
                    *(int64_t*)((char*)((arg0 + x22)) + 0x68) = 0;
                    *(int64_t*)((char*)((arg0 + x22)) + 0x70) = 0;
                    sub_5c95e4(((arg0 + x22) + 168), *(int64_t*)(((arg0 + x22) + 0xb0)));
                    *(int64_t*)((char*)((arg0 + x22)) + 0xa8) = *(int64_t*)((char*)(((arg0 + x22) + 0x80)) - 0x8);
                    *(int64_t*)(((arg0 + x22) + 0xb0)) = *(int64_t*)(((arg0 + x22) + 0x80));
                    *(int64_t*)((char*)(((arg0 + x22) + 0x80)) + 0x38) = *(int64_t*)((char*)(((arg0 + x22) + 0x80)) + 0x8);
                    x8 = (int64_t)(((arg0 + x22) + 0x80));
                    x9 = (int64_t)(*(int64_t*)(((arg0 + x22) + 0x80)));
                    x23 = (int64_t)(((arg0 + x22) + 0xb0));
                    x26 = (int64_t)((arg0 + x22));
                    if (*(int64_t*)((char*)(x8) + 0x8) != 0) {
                        *(int64_t*)((char*)(x9) + 0x10) = x23;
                        *(int64_t*)((char*)(x26) + 0x80) = 0;
                        *(int64_t*)((char*)(x26) + 0x88) = 0;
                        *(int64_t*)((char*)(x26) + 0x78) = x8;
                        if (x22 != -96) goto loc_5cc66c;
                        goto loc_5cc6f8;
                    }
                    *(int64_t*)((char*)(x26) + 0xa8) = x23;
                    if (x22 != -96) {
                        loc_5cc66c:
                        auto v26_1 = (((((int32_t)(*(uint8_t*)((char*)((arg0 + x22)) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg0 + x22)) + 0x30)) >> 1) : *(int64_t*)((char*)((arg0 + x22)) + 0x38));
                        auto v26_2 = (((uint64_t)(v26_1) < (uint64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18))) ? v26_1 : ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        x8 = (int64_t)((arg0 + x22));
                        x9 = (int64_t)(*(uint8_t*)((char*)((arg0 + x22)) + 0x30));
                        x10 = (int64_t)(local_10);
                        x23 = (int64_t)(v26_1);
                        x26 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        if (v26_2 != 0) {
                            auto call_27_1 = memcmp@plt((((((int32_t)x10) & 1) == 0) ? x28 : local_20), (((((int32_t)x9) & 1) == 0) ? (x8 + 49) : *(int64_t*)((char*)(x8) + 0x40)));
                            x0 = (int64_t)(call_27_1);
                            if (((int32_t)(x0)) != 0) {
                                x8 = (int64_t)((x22 - 48));
                                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cc5c4;
                                goto loc_5cc6ec;
                            }
                        }
                        x8 = (int64_t)((x22 - 48));
                        if ((((int32_t)((((uint64_t)(x26) >= (uint64_t)(x23)) ? ((int32_t)(((uint64_t)(x23) < (uint64_t)(x26)))) : (~0)))) & (1ULL << 31)) != 0) goto loc_5cc5c4;
                        loc_5cc6ec:
                        x0 = (int64_t)(((arg0 + x8) + 144));
                        goto loc_5cc6fc;
                    }
                    loc_5cc6f8:
                    x0 = (int64_t)(arg0);
                    loc_5cc6fc:
                    x23 = (int64_t)((arg0 + x22));
                    x26 = (int64_t)(((arg0 + x22) + 0x60));
                    if ((((int32_t)(*(uint8_t*)((x23 + 0x60)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x0) + 0x1) = 0;
                        *(uint8_t*)(x26) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x0) + 0x10)) = 0;
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                    }
                    sub_5c4644(x0, 0);
                    *(int64_t*)((char*)(x26) + 0x10) = local_20;
                    *(__int128*)(x26) = *(__int128*)(&local_10);
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 0;
                    sub_5c95e4(((arg0 + x22) + 120), *(int64_t*)((char*)((arg0 + x22)) + 0x80));
                    *(int64_t*)((char*)(x23) + 0x78) = local_28;
                    *(int64_t*)((char*)(x23) + 0x80) = local_30;
                    *(int64_t*)((char*)(x23) + 0x88) = local_38;
                    x8 = (int64_t)(local_30);
                    x22 = (int64_t)((arg0 + x22));
                    x26 = (int64_t)((x23 + 128));
                    if (local_38 != 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = x26;
                        *(int64_t*)(x27) = 0;
                        *(int64_t*)((char*)(x27) + 0x8) = 0;
                    } else {
                        *(int64_t*)((char*)(x22) + 0x78) = x26;
                    }
                    local_c = (int64_t)(((int32_t)((((int32_t)(local_c)) + 1))));
                    sub_5c95e4(local_0);
                    x23 = (int64_t)(((x21 + 48) == arg1));
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    if (((int32_t)(local_c)) == 8) goto loc_5cc970;
                }
                loc_5cc7c4:
                x8 = (int64_t)((x21 + 48));
                x23 = 1;
                x25 = (int64_t)((x25 + 48));
            } while (x8 != arg1);
            goto loc_5cc970;
        }
        loc_5cc96c:
        x23 = 1;
        goto loc_5cc970;
        loc_5cc434:
        auto v2_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto v2_2 = (((((int32_t)(*(uint8_t*)((arg1 - 0x30)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 - 0x30))) >> 1) : *(int64_t*)((char*)((arg1 - 0x30)) + 0x8));
        x8 = (int64_t)(*(uint8_t*)((arg1 - 0x30)));
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x21 = (int64_t)((arg1 - 0x30));
        x22 = (int64_t)(v2_1);
        x23 = (int64_t)(v2_2);
        if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
            auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) - 0x20) : (x21 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5cc800;
                goto loc_5cc96c;
            }
        }
        if ((uint64_t)(x23) < (uint64_t)(x22)) {
            loc_5cc800:
            local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(arg0);
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)(arg0) = 0;
            local_28 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
            local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            local_38 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x22 = (int64_t)((arg0 + 0x18));
            x25 = (int64_t)(((char*)(&local_10) + 32));
            if (*(int64_t*)((char*)(arg0) + 0x28) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x25;
                *(int64_t*)((arg0 + 0x20)) = 0;
                *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
                *(int64_t*)((char*)(arg0) + 0x28) = 0;
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_5cc868;
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                goto loc_5cc86c;
            }
            loc_5cc868:
            *(uint16_t*)(arg0) = 0;
            loc_5cc86c:
            sub_5c4644(arg0, 0);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x21);
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            sub_5c95e4(x22, *(int64_t*)((arg0 + 0x20)));
            *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((arg1 - 0x18));
            *(int64_t*)((arg0 + 0x20)) = *(int64_t*)((arg1 - 0x10));
            *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = *(int64_t*)((char*)((arg1 - 0x10)) + 0x8);
            x8 = (int64_t)(*(int64_t*)((arg1 - 0x10)));
            x20 = (int64_t)((arg0 + 0x20));
            x23 = (int64_t)((arg1 - 0x18));
            x26 = (int64_t)((arg1 - 0x10));
            if (*(int64_t*)((char*)(x26) + 0x8) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x20;
                *(int64_t*)(x23) = x26;
                *(int64_t*)(x26) = 0;
                *(int64_t*)((char*)(x26) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_5cc8e8;
                loc_5cc8d4: // loop header
                *(uint16_t*)(x21) = 0;
                goto loc_5cc8f4;
            }
            *(int64_t*)(x22) = x20;
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) goto loc_5cc8d4;
            loc_5cc8e8:
            *(uint8_t*)(*(int64_t*)((char*)(arg1) - 0x20)) = 0;
            *(int64_t*)((char*)(arg1) - 0x28) = 0;
            loc_5cc8f4:
            sub_5c4644(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_20;
            *(__int128*)(x21) = *(__int128*)(&local_10);
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            sub_5c95e4(x23, *(int64_t*)((char*)(arg1) - 0x10));
            *(int64_t*)((char*)(arg1) - 0x18) = local_28;
            *(int64_t*)((char*)(arg1) - 0x10) = local_30;
            *(int64_t*)((char*)(arg1) - 0x8) = local_38;
            x1 = (int64_t)(local_30);
            if (local_38 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x26;
                *(int64_t*)(x25) = 0;
                *(int64_t*)((char*)(x25) + 0x8) = 0;
            } else {
                *(int64_t*)(x23) = x26;
            }
            sub_5c95e4(((char*)(&local_10) + 24), /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        goto loc_5cc96c;
        loc_5cc494:
        sub_5ca93c(arg0, (arg0 + 48), (arg1 - 48), x8);
        goto loc_5cc96c;
        loc_5cc4ac:
        sub_5cb878(arg0, (arg0 + 48), (arg0 + 96), (arg0 + 144), (arg1 - 48), x8);
        goto loc_5cc96c;
        loc_5cc7dc:
        sub_5cb260(arg0, (arg0 + 48), (arg0 + 96), (arg1 - 48), x8);
        goto loc_5cc96c;
        // 0x5cc3c8..0x5cc9b8: 380 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 65 basic blocks (0 unwind)
    }

    // helper @ 0x5ccad0 (480 bytes, 120 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ccad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x555555555555555;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_5ccca0;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_5ccb54: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)((x0 + (x22 * 48))) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x22 * 48)));
            x9 = 48;
            x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x11 = (int64_t)(((x0 + (x22 * 48)) + 32));
            if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
                *(int64_t*)((char*)(x10) + 0x10) = x11;
                *(int64_t*)((arg1 + 0x20)) = 0;
                *(int64_t*)((char*)((arg1 + 0x20)) - 0x8) = (arg1 + 0x20);
                *(int64_t*)((char*)((arg1 + 0x20)) + 0x8) = 0;
            } else {
                *(int64_t*)((x8 + 24)) = x11;
            }
            x9 = (int64_t)((x0 + (x21 * x9)));
            x10 = (int64_t)((x8 + 48));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x20) = *(int64_t*)((char*)((x12 + x11)) - 0x20);
                    *(__int128*)((char*)((x8 + x11)) - 0x30) = *(__int128*)((char*)((x12 + x11)) - 0x30);
                    *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = *(int64_t*)((char*)((x12 + x11)) - 0x18);
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = *(int64_t*)((char*)((x12 + x11)) - 0x10);
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = *(int64_t*)((char*)((x12 + x11)) - 0x8);
                    x14 = (int64_t)((x12 + x11));
                    x15 = (int64_t)((x8 + x11));
                    x16 = (int64_t)(*(int64_t*)((char*)((x12 + x11)) - 0x10));
                    x17 = (int64_t)(((x8 + x11) - 16));
                    if (*(int64_t*)((char*)(x14) - 0x8) != 0) {
                        *(int64_t*)((char*)(x16) + 0x10) = x17;
                        *(int64_t*)((x14 - 0x10)) = 0;
                        *(int64_t*)((char*)((x14 - 0x10)) - 0x8) = (x14 - 0x10);
                        *(int64_t*)((char*)((x14 - 0x10)) + 0x8) = 0;
                    } else {
                        *(int64_t*)((char*)(x15) - 0x18) = x17;
                    }
                    x11 = (int64_t)((x11 - 48));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_5ccc3c;
            }
            x20 = (int64_t)(x22);
            loc_5ccc3c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                x19 = (int64_t)(x22);
                do {
                    auto call_17_1 = sub_5c95e4((x22 - 24), *(int64_t*)((char*)(x22) - 0x10));
                    x0 = (int64_t)(call_17_1);
                    x19 = (int64_t)((x19 - 0x30));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x20));
                        x0 = (int64_t)(call_18_1);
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
        loc_5ccca0:
        x0 = 0;
        goto loc_5ccb54;
        // 0x5ccad0..0x5cccb0: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x5ff49c (712 bytes, 178 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5ff49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x26 = (int64_t)((arg0 + 8));
        if (x26 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x20))) >> 1) : *(int64_t*)((char*)((arg1 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            x19 = (int64_t)(*(uint8_t*)((arg1 + 0x20)));
            x24 = (int64_t)(v1_2);
            x25 = (int64_t)(*(uint8_t*)(arg4));
            x27 = (int64_t)((arg1 + 0x20));
            x28 = (int64_t)(v1_1);
            if ((((uint64_t)(x28) < (uint64_t)(x24)) ? x28 : x24) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ff580;
                    loc_5ff538: // loop header
                    if ((((uint64_t)(x24) < (uint64_t)(x28)) ? x24 : x28) == 0) goto loc_5ff5ac;
                    auto call_5_1 = memcmp@plt((((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
                    x0 = (int64_t)(call_5_1);
                    if (((int32_t)(x0)) == 0) goto loc_5ff5ac;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ff5b4;
                    loc_5ff568: // loop header
                    *(int64_t*)(local_8) = arg1;
                    *(int64_t*)(arg3) = arg1;
                    goto loc_5ff738;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x28)) goto loc_5ff538;
        }
        loc_5ff580:
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x24) {
            if (x23 != 0) {
                x8 = (int64_t)(x23);
                do {
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x24 = (int64_t)(prev_x8_12);
                } while (x24 != 0);
                goto loc_5ff5e8;
            }
            x8 = (int64_t)(arg1);
            do {
                bool cond_19 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_19 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((char*)(prev_x8_19) + 0x10));
            } while (cond_19);
            loc_5ff5e8:
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto v20_2 = (((((int32_t)(*(uint8_t*)((x24 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x20))) >> 1) : *(int64_t*)((char*)((x24 + 0x20)) + 0x8));
            x8 = (int64_t)((x24 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x24 + 0x20)));
            x10 = (int64_t)(*(uint8_t*)(arg4));
            x19 = (int64_t)(v20_1);
            x25 = (int64_t)(v20_2);
            if ((((uint64_t)(x19) < (uint64_t)(x25)) ? x19 : x25) == 0) goto loc_5ff658;
            auto call_21_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x30) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
            x0 = (int64_t)(call_21_1);
            if (((int32_t)(x0)) == 0) goto loc_5ff658;
            if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ff660;
        }
        do {
            if (x23 != 0) {
                *(int64_t*)(local_8) = x24;
                x23 = (int64_t)((x24 + 8));
            } else {
                x8 = (int64_t)(local_8);
                x23 = (int64_t)(arg1);
                loc_5ff694: // loop header
                *(int64_t*)(x8) = arg1;
            }
            loc_5ff738:
            return x23;
            loc_5ff5ac:
            if ((uint64_t)(x28) >= (uint64_t)(x24)) goto loc_5ff568;
            loc_5ff5b4:
            x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
            x23 = (int64_t)((arg1 + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_16);
                } while (x27 != 0);
                goto loc_5ff6c8;
            }
            x8 = (int64_t)((arg1 + 0x10));
            x27 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
                do {
                    bool cond_30 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_30 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_30) + 0x10)));
                } while (cond_30);
            }
            loc_5ff6c8:
            if (x27 != x26) {
                auto v32_1 = (((((int32_t)(*(uint8_t*)((x27 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + 0x20))) >> 1) : *(int64_t*)((char*)((x27 + 0x20)) + 0x8));
                x8 = (int64_t)((x27 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x27 + 0x20)));
                x19 = (int64_t)(v32_1);
                if ((((uint64_t)(x19) < (uint64_t)(x24)) ? x19 : x24) != 0) {
                    auto call_33_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_33_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ff660;
                        goto loc_5ff724;
                    }
                }
                if ((uint64_t)(x24) >= (uint64_t)(x19)) goto loc_5ff660;
            }
            loc_5ff724:
            if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
                *(int64_t*)(local_8) = x27;
                x23 = (int64_t)(x27);
                goto loc_5ff738;
            }
            x8 = (int64_t)(local_8);
            goto loc_5ff694;
            loc_5ff658:
        } while ((uint64_t)(x25) < (uint64_t)(x19));
        loc_5ff660: // loop header
        return sub_5ad2bc(arg0, local_8, arg4);
        // 0x5ff49c..0x5ff764: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // helper @ 0x5ff764 (256 bytes, 64 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5ff764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5ff848;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_5ff80c;
                goto loc_5ff81c;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_5ff80c:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_5ff81c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        return x0;
        loc_5ff848:
        throw_length_error_0x5ac64c();
        // 0x5ff764..0x5ff864: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x661c5c (364 bytes, 91 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_661c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232824(call_0_1, arg1, 2);
        sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 2;
        x0 = (int64_t)((arg0 + 48));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        auto call_2_1 = sub_14ceebc();
        auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_4 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624)) << 3));
        auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_3) >> 1) * 624)) << 3));
        auto v2_6 = ((v2_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_4)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
        *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624));
        auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
        auto v2_9 = (0xefc60000 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
        auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
        float fv2_11 = ((*(float*)((char*)(arg0) + 0x4c) - *(float*)((char*)(arg0) + 0x48)) * ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0x50) = (*(float*)((char*)(arg0) + 0x48) + fv2_11);
        return call_2_1;
        // 0x661c5c..0x661dc8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x662354 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_662354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_13();
        // 0x662354..0x662360: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a6788 (264 bytes, 66 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a6788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_6a6808;
            }
        }
        x19 = 0;
        loc_6a6808:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6a6788..0x6a6890: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x87cfd8 (176 bytes, 44 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87cfd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 0x40));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x40)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_87d080;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_87d05c;
                goto loc_87d06c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_87d05c:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_87d06c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_87d080:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x87cfd8..0x87d088: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x8ae6d4 (180 bytes, 45 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ae6d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_8ae4cc(arg1, ((int32_t)(arg2)), ((int32_t)(arg3)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_1 + 8));
        sub_14ffca8(arg0, call_0_1);
        RtWeakPtr_CopyAssign_0x14d920c((call_0_1 + 8), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x8ae6d4..0x8ae788: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x9066c4 (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0x906a1c (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0x906d74 (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0x9070cc (496 bytes, 124 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0x9072bc (976 bytes, 244 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0x907d18 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_907d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x118), 0.1f); // 0x907d24
        return (*(float*)((char*)(arg0) + 0x118) < 0.1f);
        // 0x907d18..0x907d30: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ba7f4 (168 bytes, 42 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba7f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        auto call_0_3 = sub_9bbb04(call_0_2, arg1, sp, 0, ((int32_t)(((int32_t)(arg3)))));
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((((int32_t)(((int32_t)(call_0_3)))) == 0));
        return x0;
        // 0x9ba7f4..0x9ba89c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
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

    // helper @ 0x9f221c (772 bytes, 193 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f221c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x24 = (int64_t)((arg0 + 0x8));
            x25 = (int64_t)(v1_1);
            if (x25 == 0) {
            } else {
                loc_9f2284: // loop header
                x22 = (int64_t)(x25);
                if (x21 != arg2) {
                    if (x22 != x21) {
                        auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : ((x21 + 32) + 1));
                        auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                        sub_5afa28((x22 + 32), v6_1, v6_2);
                    }
                    *(int32_t*)((char*)(x22) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x38)));
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x25 != 0) {
                        x8 = (int64_t)(*(int64_t*)(x25));
                        if (x8 != x22) {
                            *(int64_t*)((char*)(x25) + 0x8) = 0;
                            if (x8 == 0) goto loc_9f2318;
                            loc_9f22e0: // loop header
                            int64_t prev_x8_10 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_10);
                            if (x25 != 0) goto loc_9f22e0;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f22e0;
                            goto loc_9f2318;
                        }
                        *(int64_t*)(x25) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if (x8 != 0) {
                            loc_9f2304: // loop header
                            int64_t prev_x8_14 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_14);
                            if (x25 != 0) goto loc_9f2304;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f2304;
                        }
                    }
                    loc_9f2318:
                    x26 = (int64_t)(*(int64_t*)(x24));
                    if (x26 != 0) {
                        auto v17_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                        auto v17_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : ((x22 + 32) + 1));
                        x23 = (int64_t)(v17_2);
                        x27 = (int64_t)(v17_1);
                        loc_9f2344:
                        auto v19_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
                        x8 = (int64_t)((x26 + 0x20));
                        x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
                        x28 = (int64_t)(v19_1);
                        if ((((uint64_t)(x28) < (uint64_t)(x27)) ? x28 : x27) != 0) {
                            auto call_20_1 = memcmp@plt(x23, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                            x0 = (int64_t)(call_20_1);
                            if (((int32_t)(x0)) != 0) {
                                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9f239c;
                                loc_9f2384: // loop header
                                x8 = (int64_t)((x26 + 0x8));
                                x9 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                                if (*(int64_t*)(x8) != 0) goto loc_9f2340;
                                goto loc_9f23b4;
                            }
                        }
                        if ((uint64_t)(x27) >= (uint64_t)(x28)) goto loc_9f2384;
                        loc_9f239c:
                        x9 = (int64_t)(*(int64_t*)(x26));
                        if (x9 != 0) goto loc_9f2340;
                        x8 = (int64_t)(x26);
                        goto loc_9f23b4;
                    }
                    x8 = (int64_t)(x24);
                    x26 = (int64_t)(x24);
                    loc_9f23b4:
                    *(int64_t*)(x22) = 0;
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = x26;
                    *(int64_t*)(x8) = x22;
                    x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                    if (x9 != 0) {
                        *(int64_t*)(arg0) = x9;
                        x22 = (int64_t)(*(int64_t*)(x8));
                    }
                    auto call_30_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                    *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                    x0 = (int64_t)(call_30_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_31 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x21 = (int64_t)(prev_x8_31);
                        } while (x21 != 0);
                        goto loc_9f2430;
                    }
                    x8 = (int64_t)((x21 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f227c;
                    do {
                        bool cond_34 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_34 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_34) + 0x10)));
                    } while (cond_34);
                    loc_9f2430:
                    if (x25 != 0) goto loc_9f2284;
                    goto loc_9f246c;
                }
                loc_9f243c:
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x8 != 0) goto loc_9f2438;
                return sub_5ac5a0(arg0, x22);
            }
        }
        loc_9f246c: // loop header
        if (x21 != arg2) {
            auto call_42_1 = sub_9f2520(arg0, (x21 + 32));
            x0 = (int64_t)(call_42_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_43 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_43);
                } while (x21 != 0);
                goto loc_9f246c;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f2468;
            do {
                bool cond_46 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_46 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_46) + 0x10)));
            } while (cond_46);
            goto loc_9f246c;
        }
        return x0;
        loc_9f227c: // loop header
        x21 = (int64_t)(x9);
        if (x25 == 0) goto loc_9f246c;
        goto loc_9f2284;
        loc_9f2340: // loop header
        x26 = (int64_t)(x9);
        goto loc_9f2344;
        loc_9f2438: // loop header
        x22 = (int64_t)(x8);
        goto loc_9f243c;
        loc_9f2468: // loop header
        x21 = (int64_t)(x9);
        goto loc_9f246c;
        // 0x9f221c..0x9f2520: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xa38e60 (24 bytes, 6 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_17();
        }
        return x0;
        // 0xa38e60..0xa38e78: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0xaadcf8 (316 bytes, 79 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aadcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_40 = 0, local_48 = 0, local_60 = 0;
        local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_std_allocator_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_void_BoardRegion;
        local_40 = (int64_t)((v0_1 + 16));
        *(__int128*)(&local_48) = *(int64_t*)(arg1);
        local_60 = (int64_t)(&local_40);
        sub_aad670(arg0, arg1, &local_40, /* sret_x8= */ &local_40);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_aadd7c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadd78;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadd78:
        ((auto(*)(...))(x8))(x0);
        loc_aadd7c:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_aadda8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadda4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadda4:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_aadda8:
        return x0;
        // 0xaadcf8..0xaade34: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xab5ab4 (52 bytes, 13 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 3200) != 0) {
                return 1;
            }
        }
        return (((int32_t)x8) == 13);
        // 0xab5ab4..0xab5ae8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xc94704 (104 bytes, 26 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c94704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582960));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582960) = call_1_1;
            auto call_1_2 = sub_133de20();
            call_1_1->vfunc_8("GridItemPlantConditionTarget", call_1_2, g_data_0xc947d4);
            sub_c9482c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582960));
        }
        return x0;
        // 0xc94704..0xc9476c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1095064 (404 bytes, 101 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1095064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3)) + 0x10));
        if (*(int64_t*)(((arg0 + (((int64_t)(int32_t)(((int32_t)(x1)))) << 3)) + 0x10)) != 0) {
            loc_1095090: // loop header
            x0 = (int64_t)(*(int64_t*)(x21));
            return x0;
        }
        if (((int32_t)x1) != 2) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 0) goto loc_1095090;
                auto call_6_1 = operator_new@plt(72);
                std::string sso_0 = "OverrideZombieLevel";
                sub_130d164(call_6_1, sp);
                x19 = (int64_t)(call_6_1);
                goto loc_10951a8;
            }
            auto call_7_1 = operator_new@plt(72);
            sso_0 = "OverrideGridItemLevel";
            sub_130d164(call_7_1, sp);
            x19 = (int64_t)(call_7_1);
            goto loc_10951a8;
        }
        auto call_8_1 = operator_new@plt(72);
        local_0 = 0;
        local_10 = 0;
        auto call_8_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_8_2) + 0xe) = *(__int128*)((char*)("OverridePlantMasteryLevelOnAll") + 0xe);
        *(__int128*)(call_8_2) = *(__int128*)("OverridePlantMasteryLevelOnAll");
        *(uint8_t*)((char*)(call_8_2) + 0x1e) = 0;
        sub_130d164(call_8_1, sp);
        x19 = (int64_t)(call_8_1);
        loc_10951a8:
        *(int64_t*)(x21) = x19;
        if (((local_0) & 1) == 0) goto loc_1095090;
        operator_delete@plt(local_10);
        goto loc_1095090;
        // 0x1095064..0x10951f8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x10b0428 (36 bytes, 9 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b0428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        return sub_aade34(call_0_1, arg1);
        // 0x10b0428..0x10b044c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ccc18 (244 bytes, 61 instructions, role=helper_d1, classCallers=10)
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

    // helper @ 0x10ccd8c (572 bytes, 143 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ccd8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1182b6c();
        sub_1182db0(call_0_1, ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_8);
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_10_2 = sub_c6cd8c(x20, -1, -1, 0);
                x20 = (int64_t)(call_10_2);
                x23 = (int64_t)(*(int64_t*)((char*)(call_10_2) + 0x120));
                if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x128) - *(int64_t*)((char*)(x20) + 0x120))) >> 4))) >= 1) {
                    x24 = 0;
                    x25 = 0;
                    do {
                        x21 = (int64_t)RtWeakPtr_Resolve((x23 + x24));
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) == ((int32_t)x19)) goto loc_10ccf7c;
                        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x120));
                        x24 = (int64_t)((x24 + 16));
                        x25 = (int64_t)((x25 + 1));
                    } while (x25 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x128) - x23)) >> 4))))));
                }
            }
        }
        x19 = 0;
        loc_10ccf44: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        loc_10ccf7c:
        x19 = (int64_t)((x23 + x24));
        goto loc_10ccf44;
        // 0x10ccd8c..0x10ccfc8: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // helper @ 0x10cd568 (40 bytes, 10 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0x11374b8 (64 bytes, 16 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11374b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x8 != x9) {
            do {
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) == ((int32_t)x2)));
                if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x1)) {
                    return x0;
                }
                x8 = (int64_t)((x8 + 8));
            } while (x8 != x9);
            return 0;
        }
        return 0;
        // 0x11374b8..0x11374f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1243f7c (56 bytes, 14 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243f7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (x8 == x9) {
        } else {
            loc_1243f9c:
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) goto loc_1243f90;
        }
        do {
            return (x8 != x9);
            loc_1243f90: // loop header
            x9 = (int64_t)((x9 + 4));
        } while (x8 == x9);
        goto loc_1243f9c;
        // 0x1243f7c..0x1243fb4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x126f2e8 (332 bytes, 83 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_126f2e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 272));
        x20 = (int64_t)((arg0 + 272));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
        }
        auto call_5_1 = sub_1347694();
        auto call_5_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_5_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
        sub_1347bac(call_5_2, &local_8, *(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134), /* sret_x8= */ &local_10);
        sub_14d91c8((arg0 + 312), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_5_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_5_8);
        return x0;
        // 0x126f2e8..0x126f434: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x1270420 (1180 bytes, 295 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1270420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)((arg0 + 312));
        x23 = 0xeeeeeeeeeeeeeeef;
        x24 = 120;
        x25 = 0;
        loc_1270468:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x25 = (int64_t)(((int32_t)x25));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0xa0) - *(int64_t*)((char*)(x21) + 0x98))) >> 3) * x23)) > (uint64_t)(x25)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x98));
            if (((int32_t)(*(uint8_t*)((char*)((x21 + (x25 * x24))) + 0x1e))) != 0) goto loc_1270464;
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + (x25 * x24)));
            if (((int32_t)((((int32_t)(x8)) | 2))) != 2) {
                if (((int32_t)x8) != 1) goto loc_1270464;
                if (((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x18))) != 0) goto loc_12706e4;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) == 0) goto loc_12706e4;
                *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)((x21 + (x25 * 120))) + 0x24);
                auto call_16_1 = sub_14ceebc();
                auto v16_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_16_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v16_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_16_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v16_4 = *(int64_t*)((char*)(call_16_1) + (((*(int64_t*)((char*)(call_16_1) + 0x1380) + 1) - (((uint64_t)(v16_2) >> 1) * 624)) << 3));
                auto v16_5 = *(int64_t*)((char*)(call_16_1) + (((*(int64_t*)((char*)(call_16_1) + 0x1380) + 397) - (((uint64_t)(v16_3) >> 1) * 624)) << 3));
                auto v16_6 = ((v16_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v16_4)) & 1)))) & 0x9908b0df) ^ v16_5) ^ ((uint64_t)(v16_6) >> 1));
                *(int64_t*)((char*)(call_16_1) + 0x1380) = ((*(int64_t*)((char*)(call_16_1) + 0x1380) + 1) - (((uint64_t)(v16_2) >> 1) * 624));
                auto v16_7 = (((uint64_t)(*(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v16_8 = (0x9d2c5680 & ((v16_7 ^ *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3))) << 7));
                auto v16_9 = (0xefc60000 & ((v16_8 ^ (v16_7 ^ *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)))) << 15));
                auto v16_10 = (v16_9 ^ (v16_8 ^ (v16_7 ^ *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)))));
                float fv16_11 = ((*(float*)((char*)(arg0) + 0x94) - *(float*)((char*)(arg0) + 0x90)) * ((((float)((uint64_t)((v16_10 ^ ((uint64_t)(v16_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
                *(float*)((char*)(arg0) + 0xc8) = (*(float*)((char*)(arg0) + 0x90) + fv16_11);
                goto loc_12706e4;
            }
            *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x20)));
            *(int32_t*)((char*)(arg0) + 0x8c) = ((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x28)));
            *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x24)));
            *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x28)));
            if (((int32_t)x8) == 0) {
                if (((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x18))) != 5) {
                    *(uint8_t*)((char*)(arg0) + 0xc1) = 1;
                }
            }
        }
        loc_12706e4:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x94)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x94)));
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_28_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_9();
        x0 = (int64_t)(vcall_28_3);
        return x0;
        loc_1270464: // loop header
        x25 = (int64_t)((((int32_t)x25) + 1));
        goto loc_1270468;
        // 0x1270420..0x12708bc: 295 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (8 unwind)
    }

    // helper @ 0x12714fc (380 bytes, 95 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12714fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_14ceebc(arg0);
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = (*(float*)((char*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))) + 0x4) - *(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))));
        float fv0_12 = (*(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))) + (fv0_11 * ((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) + 0.0f)));
        auto vcall_0_13 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_19(fv0_12, *(float*)((char*)(arg0) + 0xac), *(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))), fv0_11);
        x0 = (int64_t)(vcall_0_13);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((vcall_0_13 * (fv0_12 / *(float*)((char*)(arg0) + 0xac))));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0xd0) = (s8 + *(float*)((char*)(x20) + 0x24));
        return (s8 + *(float*)((char*)(x20) + 0x24));
        // 0x12714fc..0x1271678: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12716ec (288 bytes, 72 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12716ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f);
            arg0->vfunc_13(&local_8, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_6_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x12716ec..0x127180c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1272ca8 (1428 bytes, 357 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto sub_1272ca8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_c0)) != 0) {
            if (((int32_t)(this->i32_9c)) != 3) {
                if (((int32_t)(this->u8_148)) != 0) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_16c); // 0x1272d34
                    if (((TimeMgr*)(x20))->m_curTime <= this->f32_16c) goto loc_1272ffc;
                    this->u8_148 = 0;
                    auto vcall_6_1 = ((RtObject*)(this->ptr_80))->vfunc_93();
                    x0 = (int64_t)(vcall_6_1);
                    if (((int32_t)(this->u8_148)) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        s8 = (float)(floorf((this->f32_158 - this->f32_150)));
                        s9 = (float)(floorf((this->f32_154 - this->f32_14c)));
                        if (x20 == 0) {
                            auto call_8_1 = operator_new@plt(104);
                            memset@plt(call_8_1, 0, 104);
                            *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
                            *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                            x20 = (int64_t)(call_8_1);
                        }
                        auto call_9_1 = sinf@plt((((((TimeMgr*)(x20))->m_curTime - this->f32_168) / (this->f32_16c - this->f32_168)) * 3.1415927f), (this->f32_16c - this->f32_168), this->f32_16c, 3.1415927f);
                        float fv9_2 = (-(s9 * (1.0f - ((((TimeMgr*)(x20))->m_curTime - this->f32_168) / (this->f32_16c - this->f32_168)))));
                        float fv9_3 = (-(s8 * (1.0f - ((((TimeMgr*)(x20))->m_curTime - this->f32_168) / (this->f32_16c - this->f32_168)))));
                        this->f32_160 = fv9_2;
                        this->f32_164 = (fv9_3 - (call_9_1 * this->f32_15c));
                        x0 = (int64_t)(call_9_1);
                    }
                    x8 = (int64_t)(this->i32_170);
                    if (((int32_t)(x8)) == 3) goto loc_1272ea8;
                    if (((int32_t)x8) != 2) goto loc_1272ffc;
                    x1 = 0x8000000000;
                    goto loc_1272ff0;
                }
                x8 = (int64_t)(this->ptr_1e0);
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    auto vcall_14_1 = ((RtObject*)((this + 400)))->vfunc_3();
                    *(uint8_t*)(this->ptr_1e0) = 0;
                    x0 = (int64_t)(vcall_14_1);
                    x8 = (int64_t)(this->ptr_1e0);
                }
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) {
                    x8 = (int64_t)(this->ptr_198);
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x9))) == 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xa))) == 0) {
                            auto vcall_18_1 = ((RtObject*)(this->ptr_80))->vfunc_36();
                            x0 = (int64_t)(vcall_18_1);
                            if (((int32_t)(this->u8_128)) == 0) goto loc_127302c;
                            ((RtObject*)(this->ptr_80))->vfunc_38();
                            auto vcall_19_2 = ((RtObject*)(this->ptr_80))->vfunc_37();
                            x0 = (int64_t)(vcall_19_2);
                            if (((x0) & 1) != 0) {
                                auto vcall_20_1 = ((RtObject*)(this->ptr_80))->vfunc_42();
                                x0 = (int64_t)(vcall_20_1);
                            }
                        }
                    }
                }
            }
        }
        loc_1272ffc: // loop header
        return x0;
        loc_1272ea8:
        local_18 = (int64_t)(*(int64_t*)((this + 340)));
        sub_aadcf8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_18, this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        d8 = (double)(*(double*)((this + 340)));
        if (x20 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        double fv23_1 = simd_pack_f32x2(((s8 + 0xc3480000) * 0x3c800000), ((simd_lane_f32(d8, 1) + 0xc3480000) * 0x3c800000));
        d0 = (double)(simd_frintm_2s(fv23_1)); // 0x1272f10
        d0 = (double)(simd_fcvtzs_2s(d0)); // 0x1272f14
        *(__int128*)(&local_0) = d0;
        *(double*)(&local_18) = d0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10, d0, simd_splat_gpr(0x3c800000));
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (this + 272));
        auto call_23_4 = sub_9ba7f4(x20, &local_18, &local_10, -1);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if ((((int32_t)(((int32_t)(call_23_4)))) & 1) != 0) {
            auto vcall_24_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b954);
            *(double*)(&local_18) = *(__int128*)(&local_0);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_24_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_24_1) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(this, &local_18);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            auto call_29_1 = sub_12716ec(this, std::bit_cast<uint32_t>(*(__int128*)(&local_0)), std::bit_cast<uint32_t>(*(float*)(&local_4)), *(__int128*)(&local_0));
            x0 = (int64_t)(call_29_1);
            goto loc_1272ffc;
        }
        x1 = 0x2000000000;
        loc_1272ff0:
        auto call_31_1 = sub_1273244(this, x1, 0);
        x0 = (int64_t)(call_31_1);
        goto loc_1272ffc;
        loc_127302c:
        x8 = (int64_t)(this->i32_9c);
        if (((int32_t)(x8)) != 7) {
            if (((int32_t)x8) != 6) goto loc_1273110;
            ((RtObject*)(this->ptr_80))->vfunc_53();
            auto vcall_36_2 = ((RtObject*)(this->ptr_80))->vfunc_52();
            x0 = (int64_t)(vcall_36_2);
            if (((x0) & 1) == 0) goto loc_1272ffc;
            auto vcall_37_1 = ((RtObject*)(this->ptr_80))->vfunc_54();
            x0 = (int64_t)(vcall_37_1);
            goto loc_1272ffc;
        }
        PlantAnimRig* props_38_1 = Plant_GetAnimRig_0x783f8c(this);
        x0 = (int64_t)(props_38_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 11) goto loc_1272ffc;
        PlantAnimRig* props_39_1 = Plant_GetAnimRig_0x783f8c(this);
        x0 = (int64_t)(props_39_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 9) goto loc_1272ffc;
        PlantAnimRig* props_40_1 = Plant_GetAnimRig_0x783f8c(this);
        x0 = (int64_t)(props_40_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 10) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_cc); // 0x12730f4
            if (((TimeMgr*)(x20))->m_curTime < this->f32_cc) goto loc_1272ffc;
            auto vcall_44_1 = ((RtObject*)(this->ptr_80))->vfunc_44();
            x0 = (int64_t)(vcall_44_1);
            goto loc_1272ffc;
        }
        this->i32_9c = 1;
        goto loc_1272ffc;
        loc_1273110:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_c8); // 0x1273150
        if (((TimeMgr*)(x20))->m_curTime > this->f32_c8) {
            this->i32_c8 = 0x7f7fffff;
            auto call_48_1 = sub_1273608(this);
            x0 = (int64_t)(call_48_1);
            goto loc_1272ffc;
        }
        if (((int32_t)(this->u8_c1)) == 0) goto loc_1272ffc;
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) < 4) goto loc_1272ffc;
        auto call_51_1 = sub_ab5ab4();
        x0 = (int64_t)(call_51_1);
        if (((x0) & 1) != 0) goto loc_1272ffc;
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x20 == 0) {
            auto call_53_1 = operator_new@plt(104);
            auto call_53_2 = memset@plt(call_53_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_53_1;
            *(int64_t*)(call_53_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_53_2);
            x20 = (int64_t)(call_53_1);
        }
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_d0); // 0x12731d4
        if (((TimeMgr*)(x20))->m_curTime <= this->f32_d0) goto loc_1272ffc;
        sub_12714fc(this, 0);
        auto vcall_55_2 = ((RtObject*)(this->ptr_80))->vfunc_33(0);
        x0 = (int64_t)(vcall_55_2);
        goto loc_1272ffc;
        // 0x1272ca8..0x127323c: 357 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 59 basic blocks (1 unwind)
    }

    // helper @ 0x1273608 (620 bytes, 155 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1273608(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_28 = 0, local_8 = 0;
        x20 = 0;
        x21 = (int64_t)((arg0 + 312));
        x24 = 0xeeeeeeeeeeeeeeef;
        x25 = 120;
        loc_1273654:
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_6_2);
        x26 = (int64_t)(((int32_t)x20));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x22) + 0xa0) - *(int64_t*)((char*)(x22) + 0x98))) >> 3) * x24)) > (uint64_t)(x26)) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x8 = (int64_t)(*(int32_t*)((*(int64_t*)((char*)(x22) + 0x98) + (x26 * x25))));
            int64_t prev_x22_11 = x22;
            x22 = (int64_t)((*(int64_t*)((char*)(x22) + 0x98) + (x26 * x25)));
            x27 = (int64_t)(*(int64_t*)((char*)(prev_x22_11) + 0x98));
            if (((int32_t)(x8)) != 3) {
                if (((int32_t)x8) != 1) goto loc_1273650;
                sub_1275ad4(arg0, x22, ((int32_t)x20), 6, /* sret_x8= */ &local_8);
                x0 = (int64_t)(local_8);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                auto vcall_15_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_16();
                x0 = (int64_t)(vcall_15_1);
                if (((int32_t)(*(uint8_t*)((char*)((x27 + (x26 * 120))) + 0x1c))) == 0) goto loc_12737ec;
                auto call_16_1 = sub_1273244(arg0, 0x800000000, 0);
                x0 = (int64_t)(call_16_1);
                goto loc_12737ec;
            }
            *(int32_t*)((char*)(arg0) + 0x108) = ((int32_t)x20);
            auto vcall_17_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_16();
            *(int32_t*)((char*)(arg0) + 0x108) = -1;
            x0 = (int64_t)(vcall_17_1);
        }
        loc_12737ec:
        return x0;
        loc_1273650: // loop header
        x20 = (int64_t)((((int32_t)x20) + 1));
        goto loc_1273654;
        // 0x1273608..0x1273874: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // helper @ 0x1274048 (412 bytes, 103 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto sub_1274048(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x20 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_180)) == 0) {
            if (((int32_t)(this->i32_184)) == 5) {
                x20 = (int64_t)RtWeakPtr_Resolve((this + 392));
                auto call_6_2 = sub_907d18(x20);
                auto call_6_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_6_3);
                if ((((int32_t)(((int32_t)(call_6_2)))) & 1) == 0) goto loc_1274178;
            }
            auto call_7_1 = sub_10b0428(this, sp);
            x20 = (int64_t)((this + 376));
            if (((call_7_1) & 1) != 0) {
                if (((int32_t)(this->u8_148)) != 0) {
                    if (((int32_t)(this->i32_170)) == 4) {
                        x2 = 5;
                        goto loc_1274168;
                    }
                }
                auto vcall_11_1 = this->vfunc_18() /* Plant::vfunc_18 */;
                if (((vcall_11_1) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(this->f32_20, 0.0f); // 0x127415c
                    if (this->f32_20 <= 0.0f) goto loc_127419c;
                }
            }
            x2 = -1;
            loc_1274168: // loop header
            auto call_14_1 = sub_13eef00(x20, this, x2, 0);
            x0 = (int64_t)(call_14_1);
        }
        loc_1274178:
        return x0;
        loc_127419c:
        auto vcall_17_1 = ((RtObject*)(this->ptr_80))->vfunc_68();
        x2 = (int64_t)(((int32_t)(vcall_17_1)));
        goto loc_1274168;
        // 0x1274048..0x12741e4: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x12741e4 (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12741e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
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
        s8 = (float)(((TimeMgr*)(x21))->m_curTime);
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x8)) >> 4))) >= 1) {
            x21 = 0;
            x23 = 0;
            x24 = 0x7f7fffff;
            x25 = 1;
            d9 = (double)(simd_splat_gpr(0x7f7fffff));
            do {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x21))) != 0) {
                    nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)((x8 + x23)) + 0x8)); // 0x12742cc
                    x26 = (int64_t)((x8 + x23));
                    if (s8 > *(float*)((char*)(x26) + 0x8)) {
                        *(int32_t*)((char*)(x26) + 0x8) = ((int32_t)x24);
                        if (x21 == 1) {
                            auto vcall_7_1 = arg1->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)))) >> 2) & 0x1));
                            *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) | 4)));
                            x0 = (int64_t)(vcall_7_1);
                        }
                    }
                    nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x26) + 0x4)); // 0x127430c
                    if (s8 > *(float*)((char*)(x26) + 0x4)) {
                        *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + x23) = d9;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = ((int32_t)x25);
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x21) = 0;
                        auto call_9_1 = sub_127b220(arg1, ((int32_t)x21));
                        x0 = (int64_t)(call_9_1);
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x21 = (int64_t)((x21 + 1));
                x23 = (int64_t)((x23 + 16));
            } while (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x8)) >> 4))))));
        }
        return x0;
        // 0x12741e4..0x12743b0: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1274528 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto sub_1274528(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((this + 280));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((this + 280));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_7_1 = sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x1274528..0x1274630: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1275ad4 (812 bytes, 203 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1275ad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        local_24 = (int64_t)(((int32_t)(arg2)));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_58(((int32_t)(arg2)));
        sub_1272260(arg0, arg1, /* sret_x8= */ &local_28);
        local_38 = (int64_t)((local_38 | vcall_0_1));
        sub_1275e00(arg0, arg1, &local_24, ((int32_t)(((int32_t)(arg3)))), /* sret_x8= */ &local_8);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(local_8);
        x20 = (int64_t)(arg0);
        if (local_10 == x0) {
            loc_1275b6c: // loop header
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            if (sret_x8 == 0) goto loc_1275ccc;
            x8 = (int64_t)(local_90);
            if (x8 == sret_x8) goto loc_1275cc0;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (sret_x8 != x8);
            x0 = (int64_t)(local_88);
            goto loc_1275cc4;
        }
        x22 = 0;
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
            if (x21 != 0) {
                auto call_12_1 = sub_c36fe4();
                auto vcall_12_2 = x21->vfunc_4(call_12_1);
                if (((vcall_12_2) & 1) != 0) {
                    auto call_13_1 = sub_c56b90(x21, 8197, arg0);
                    if (((call_13_1) & 1) != 0) goto loc_1275ca4;
                    x21->vfunc_35(&local_28);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_1275c84;
                    sub_8724e8(sret_x8, sp);
                    goto loc_1275ca4;
                }
                x0 = (int64_t)(local_8);
            }
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
            if (x21 != 0) {
                auto call_18_1 = sub_8051ec();
                auto vcall_18_2 = x21->vfunc_4(call_18_1);
                if (((vcall_18_2) & 1) != 0) {
                    auto vcall_19_1 = x21->vfunc_52();
                    if (((vcall_19_1) & 1) != 0) {
                        x21->vfunc_35(&local_28);
                        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            loc_1275c84:
                            *(int64_t*)(x8) = x21;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_8724e8(sret_x8, sp);
                        }
                    }
                }
            }
            loc_1275ca4:
            x0 = (int64_t)(local_8);
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((local_10 - x0)) >> 3)) > (uint64_t)(x22));
        goto loc_1275b6c;
        loc_1275cc0:
        x0 = (int64_t)(sret_x8);
        loc_1275cc4:
        operator_delete@plt(x0);
        loc_1275ccc:
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            auto call_32_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        // 0x1275ad4..0x1275e00: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (4 unwind)
    }

    // helper @ 0x12766f0 (1352 bytes, 338 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto sub_12766f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_a0 = 0, local_a8 = 0;
        sub_10b035c(this, /* sret_x8= */ &local_38);
        sub_9b1544(&local_38, /* sret_x8= */ &local_28);
        auto call_0_3 = sub_1230edc();
        auto call_0_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_3);
        auto call_0_5 = operator_new@plt(48);
        local_50 = (int64_t)(call_0_5);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_0_5) + 0x1b) = *(__int128*)((char*)("POPANIM_EFFECTS_BOOST_SHOVEL_BOMB_EXPLOSION") + 0x1b);
        *(__int128*)(call_0_5) = *(__int128*)("POPANIM_EFFECTS_BOOST_SHOVEL_BOMB_EXPLOSION");
        *(__int128*)((char*)(call_0_5) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_BOOST_SHOVEL_BOMB_EXPLOSION") + 0x10);
        *(uint8_t*)((char*)(call_0_5) + 0x2b) = 0;
        sub_105cef0(&local_40, /* sret_x8= */ &local_20);
        x20 = (int64_t)(call_0_4);
        x21 = (int64_t)(call_0_7);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_40 = "animation";
        sub_1232824(x20, &sso_40, 0);
        d8 = (double)(simd_splat_imm(1));
        d0 = (double)(simd_scvtf_2s(d8)); // 0x1276868
        *(double*)(&local_40) = d0;
        local_48 = 0;
        sub_ac46dc(x20, &local_40, -1);
        sub_12325f8(x20, 1);
        local_8 = 0;
        local_10 = 0;
        *(float*)(&local_40) = ((float)((int32_t)(((int32_t)(((int32_t)(this->f32_18)))))));
        *(float*)(&local_44) = ((float)((int32_t)(((int32_t)(((int32_t)((this->f32_1c + -30.0f))))))));
        sub_86fae0(&local_8, 6, &local_40, (((int32_t)(this->i32_b8)) - 1), (((int32_t)(this->i32_b8)) + 1), 70.4f);
        local_48 = 0;
        memset@plt(((char*)(&local_40) + 24), 0, 100);
        local_50 = 2560;
        auto call_8_5 = sub_1182b6c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 272));
        auto call_8_8 = sub_1182bfc(call_8_5, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        x19 = (int64_t)(((int32_t)(call_8_8)));
        if (x0 == 0) {
            auto call_9_1 = operator_new@plt(72);
            sub_10cc164(call_9_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
        }
        auto call_10_1 = sub_10cd568(x0, ((int32_t)x19), 7);
        *(float*)(&local_48) = (-call_10_1);
        x8 = (int64_t)(local_8);
        if (local_10 != x8) {
            x20 = 0;
            do {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (x19 != 0) {
                    auto call_13_1 = sub_c36fe4();
                    auto vcall_13_2 = x19->vfunc_4(call_13_1);
                    if (((vcall_13_2) & 1) != 0) {
                        auto call_14_1 = sub_c3e204(x19);
                        if (((call_14_1) & 1) != 0) goto loc_1276a0c;
                        auto vcall_15_1 = x19->vfunc_21(15);
                        if (((vcall_15_1) & 1) == 0) goto loc_1276a0c;
                        x19->vfunc_35(&local_40);
                        goto loc_1276a0c;
                    }
                    x8 = (int64_t)(local_8);
                }
                auto vcall_18_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x20 << 3))))->vfunc_52();
                x19 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (((vcall_18_1) & 1) != 0) {
                    x19->vfunc_35(&local_40);
                }
                loc_1276a0c:
                x8 = (int64_t)(local_8);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((local_10 - x8)) >> 3)) > (uint64_t)(x20));
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_a8);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_a0);
                goto loc_1276a64;
            }
            x0 = (int64_t)(x19);
            loc_1276a64:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_88);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_37_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0x12766f0..0x1276c38: 338 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 78 basic blocks (10 unwind)
    }

    // helper @ 0x1279020 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto sub_1279020(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x1279038
        x0 = (int64_t)(this);
        if (farg0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x1279050
            x21 = (int64_t)(this->ptr_1b0);
            s9 = (float)(3.4028235e+38f);
            if (farg0 != s9) {
                x20 = (int64_t)TimeMgr::GetInstance();
                s9 = (float)((((TimeMgr*)(x20))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(this->ptr_198) + 0x3))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x34), s9); // 0x12790a8
                if (*(float*)((char*)(x21) + 0x34) >= s9) {
                    loc_1279134:
                    return x0;
                }
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0x34) = s9;
            *(int32_t*)((char*)(x21) + 0x30) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(uint8_t*)(this->ptr_1e0) = 1;
            *(uint8_t*)((char*)(this->ptr_198) + 0x3) = 1;
            sub_1279f84(this);
            return this->vfunc_52(3) /* Plant::vfunc_52 */;
        }
        goto loc_1279134;
        // 0x1279020..0x1279148: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1279148 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_1279224;
            }
            x0 = (int64_t)(arg0);
            loc_1279224:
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
        // 0x1279148..0x1279328: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // helper @ 0x1279328 (420 bytes, 105 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x1279358
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x1279374
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0x12793d0
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_12794ac:
                    return x0;
                }
            }
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x26 = (int64_t)((x23 + (((int64_t)(int32_t)(((int32_t)x19))) << 4)));
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0x127941c
            *(int32_t*)(x26) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
            *(float*)((char*)((x23 + (x24 << 4))) + 0x4) = s10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24) = 1;
            if (farg1 != 0.0f) {
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_11_1);
                }
                *(float*)((char*)((x23 + (x24 << 4))) + 0x8) = (*(float*)((char*)(x21) + 0x24) + farg1);
            }
            return sub_127a0bc(arg1, ((int32_t)x19));
        }
        goto loc_12794ac;
        // 0x1279328..0x12794cc: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x127a0bc (4436 bytes, 1109 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127a0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_81 = 0, local_85 = 0, local_88 = 0, local_89 = 0, local_90 = 0;
        sub_1279f84(arg0);
        x8 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 1));
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(23)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2c28c) + (x8 << 2)) + g_data_0x1c2c28c)))))) { // jump table @ 0x1c2c28c
                case 0: goto loc_127a750;
                case 1: goto loc_127a89c;
                case 2: case 3: case 4: case 8: case 10: case 11: case 12: case 13: case 16: case 17: case 18: case 22: goto loc_127af7c;
                case 5: goto loc_127a3f0;
                case 6: case 7: goto loc_127a160;
                case 9: goto loc_127a2ac;
                case 14: goto loc_127a51c;
                case 15: goto loc_127a608;
                case 19: goto loc_127a138;
                case 20: case 21: case 23: goto loc_127a110;
                default: goto loc_127af7c;
            }
            loc_127a750:
            arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 16;
            local_81 = 0x7966696469757173;
            local_89 = 0;
            auto vcall_42_4 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
            x21 = (int64_t)((arg0 + 544));
            x22 = (int64_t)(((int32_t)(vcall_42_4)));
            x25 = 0x7966696469757173;
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (((int32_t)x22) == -1) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
                if (x22 == 0) {
                    auto call_46_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_46_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x20) = 0;
                    *(int64_t*)((call_46_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0x198) = call_46_1;
                    *(int64_t*)((char*)(call_46_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_46_1) + 0x38) = 0;
                    *(int64_t*)(call_46_1) = &vtable_ObjectTypeDirectory_GridItemType;
                    *(int64_t*)((char*)(call_46_1) + 0x8) = (call_46_1 + 0x10);
                    *(int32_t*)((char*)(call_46_1) + 0x3c) = -1;
                    x22 = (int64_t)(call_46_1);
                }
                std::string sso_80 = "planttarget_squid";
                auto call_47_1 = sub_5d08ec((x22 + 8), &sso_80);
                x23 = (int64_t)(call_47_1);
                if ((x22 + 16) != x23) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                }
                sub_10b035c(arg0, /* sret_x8= */ &local_78);
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_48);
                auto call_88_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_70, local_78, local_7c);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                auto call_88_6 = sub_c94704();
                auto vcall_88_7 = call_88_4->vfunc_4(call_88_6);
                *(int32_t*)((char*)(((((vcall_88_7) & 1) != 0) ? call_88_4 : 0)) + 0x198) = 1;
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_80);
                sub_133e6c4(((((vcall_88_7) & 1) != 0) ? call_88_4 : 0), &local_68);
                RtWeakPtr_Reset_0x14d9154(&local_68);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 16;
                local_81 = (int64_t)(x25);
                local_89 = 0;
                auto call_88_15 = sub_6622f0(x21, &local_80);
                x21 = (int64_t)(call_88_15);
                x22 = (int64_t)(call_88_4);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x22 + 8));
                RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_60);
                RtWeakPtr_Reset_0x14d9154(&local_60);
                local_80 = 0;
                local_88 = 0x41a00000;
                x21->vfunc_3(arg0, &local_80, 1);
                loc_127af74:
                RtWeakPtr_Reset_0x14d9154(&local_48);
            }
        }
        loc_127af7c:
        auto vcall_92_1 = arg0->vfunc_52(((int32_t)x19));
        x0 = (int64_t)(vcall_92_1);
        return x0;
        loc_127a110:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        loc_127a138:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        loc_127a13c: // loop header
        x0->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        goto loc_127af7c;
        loc_127a160:
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 10;
        local_81 = 0x736f7266;
        local_85 = 116;
        auto call_5_1 = sub_6622f0((arg0 + 576), &local_80);
        x21 = (int64_t)(call_5_1);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_7_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_7_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_7_1) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT") + 0x1d);
        *(__int128*)(call_7_1) = *(__int128*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT");
        *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT") + 0x10);
        *(uint8_t*)((char*)(call_7_1) + 0x25) = 0;
        sub_105cef0(&local_80, /* sret_x8= */ &local_78);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
        sub_6614f0(x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x19) == 7) {
            sso_80 = "chill_stage1";
            sub_661c00(x21, &sso_80, 2);
        } else {
            sso_80 = "chill_stage2";
            sub_661c00(x21, &sso_80, 2);
        }
        loc_127aa28:
        x8 = (int64_t)(*(int64_t*)(x21));
        x9 = 0x41a00000;
        loc_127aa40:
        local_80 = 0;
        local_88 = (int64_t)(((int32_t)x9));
        x21->vfunc_3(arg0, &local_80, 1);
        goto loc_127af7c;
        loc_127a2ac:
        sso_80 = "stunned_by_zombie_love";
        *(__int128*)(&local_0) = *(__int128*)("stunned_by_zombie_love");
        auto vcall_15_1 = ((RtObject*)((arg0 + 576)))->vfunc_12(&sso_80);
        x21 = (int64_t)((arg0 + 576));
        x22 = (int64_t)(((int32_t)(vcall_15_1)));
        x23 = (int64_t)(*(int64_t*)((char*)("stunned_by_zombie_love") + 0xe));
        if (((int32_t)x22) == -1) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
            local_80 = 44;
            *(__int128*)(&local_81) = *(__int128*)(&local_0);
            auto call_18_3 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_18_3);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            auto call_20_1 = operator_new@plt(64);
            local_90 = (int64_t)(call_20_1);
            *(__int128*)(&local_80) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
            *(__int128*)(call_20_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE");
            *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE") + 0x10);
            *(__int128*)((char*)(call_20_1) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE") + 0x20);
            *(uint8_t*)((char*)(call_20_1) + 0x30) = 0;
            sub_105cef0(&local_80, /* sret_x8= */ &local_78);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
            sub_6614f0(x21, x22);
            RtWeakPtr_Reset_0x14d9154(&local_78);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            sso_80 = "animation";
            sub_661c00(x21, &sso_80, 2);
            goto loc_127aa28;
        }
        goto loc_127af7c;
        loc_127a3f0:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 16;
        local_81 = 0x6465627563656369;
        local_89 = 0;
        auto vcall_23_3 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
        x21 = (int64_t)((arg0 + 544));
        x22 = (int64_t)(((int32_t)(vcall_23_3)));
        x25 = 0x6465627563656369;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x22) == -1) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x22 == 0) {
                auto call_27_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_27_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x20) = 0;
                *(int64_t*)((call_27_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x198) = call_27_1;
                *(int64_t*)((char*)(call_27_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_27_1) + 0x38) = 0;
                *(int64_t*)(call_27_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_27_1) + 0x8) = (call_27_1 + 0x10);
                *(int32_t*)((char*)(call_27_1) + 0x3c) = -1;
                x22 = (int64_t)(call_27_1);
            }
            sso_80 = "planttarget_iceblock";
            auto call_28_1 = sub_5d08ec((x22 + 8), &sso_80);
            x23 = (int64_t)(call_28_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
            }
            sub_10b035c(arg0, /* sret_x8= */ &local_78);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_48);
            auto call_70_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_28, local_78, local_7c);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_70_6 = sub_c94704();
            auto vcall_70_7 = call_70_4->vfunc_4(call_70_6);
            *(int32_t*)((char*)(((((vcall_70_7) & 1) != 0) ? call_70_4 : 0)) + 0x198) = 6;
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_80);
            sub_133e6c4(((((vcall_70_7) & 1) != 0) ? call_70_4 : 0), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 16;
            local_81 = (int64_t)(x25);
            local_89 = 0;
            auto call_70_15 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_70_15);
            x22 = (int64_t)(call_70_4);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 8));
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            local_80 = 0;
            local_88 = 0x41a00000;
            x21->vfunc_3(arg0, &local_80, 1);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 10;
            local_81 = 0x736f7266;
            local_85 = 116;
            auto vcall_72_6 = ((RtObject*)((arg0 + 576)))->vfunc_12(&local_80);
            x21 = (int64_t)((arg0 + 576));
            x22 = (int64_t)(((int32_t)(vcall_72_6)));
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (((int32_t)x22) != -1) {
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 10;
                local_81 = 0x736f7266;
                local_85 = 116;
                auto call_75_1 = sub_6622f0(x21, &local_80);
                x21 = (int64_t)(call_75_1);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                sso_80 = "chill_stage2";
                sub_661dc8(x21, &sso_80, 2);
            }
            goto loc_127af74;
        }
        goto loc_127af7c;
        loc_127a51c:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 6;
        local_81 = 0x74656e;
        auto call_30_3 = sub_6622f0((arg0 + 576), &local_80);
        x21 = (int64_t)(call_30_3);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_32_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_32_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_32_1) + 0x1b) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT") + 0x1b);
        *(__int128*)(call_32_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT") + 0x10);
        *(uint8_t*)((char*)(call_32_1) + 0x2b) = 0;
        sub_105cef0(&local_80, /* sret_x8= */ &local_78);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
        sub_6614f0(x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_80 = 0;
        local_88 = 0;
        local_80 = 10;
        local_81 = 0x52415453;
        local_85 = 84;
        local_48 = 0;
        local_48 = 8;
        local_90 = 0;
        local_58 = 0;
        sub_661c5c(x21, &local_80, &local_48);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x8 = (int64_t)(*(int64_t*)(x21));
        x9 = 0x41200000;
        goto loc_127aa40;
        loc_127a608:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 10;
        local_81 = 0x63756173;
        local_85 = 101;
        auto vcall_35_4 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
        x21 = (int64_t)((arg0 + 544));
        x22 = (int64_t)(((int32_t)(vcall_35_4)));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x22) == -1) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x22 == 0) {
                auto call_39_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_39_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x20) = 0;
                *(int64_t*)((call_39_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x198) = call_39_1;
                *(int64_t*)((char*)(call_39_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_39_1) + 0x38) = 0;
                *(int64_t*)(call_39_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_39_1) + 0x8) = (call_39_1 + 0x10);
                *(int32_t*)((char*)(call_39_1) + 0x3c) = -1;
                x22 = (int64_t)(call_39_1);
            }
            sso_80 = "planttarget_sauce";
            auto call_40_1 = sub_5d08ec((x22 + 8), &sso_80);
            x23 = (int64_t)(call_40_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
            }
            sub_10b035c(arg0, /* sret_x8= */ &local_78);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_48);
            auto call_82_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_40, local_78, local_7c);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            auto call_82_6 = sub_c94704();
            auto vcall_82_7 = call_82_4->vfunc_4(call_82_6);
            *(int32_t*)((char*)(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0)) + 0x198) = 16;
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_80);
            sub_133e6c4(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0), &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            *(int32_t*)((char*)(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0)) + 0x24) = 1;
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 10;
            local_81 = 0x63756173;
            local_85 = 101;
            auto call_82_15 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_82_15);
            x22 = (int64_t)(call_82_4);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 8));
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            local_80 = 0;
            local_88 = 0x41a00000;
            x21->vfunc_3(arg0, &local_80, 1);
            goto loc_127af74;
        }
        goto loc_127af7c;
        loc_127a89c:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        goto loc_127a13c;
        // 0x127a0bc..0x127b210: 1109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 182 basic blocks (59 unwind)
    }

    // helper @ 0x130db80 (96 bytes, 24 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130db80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (x21 != x23) {
            do {
                auto call_1_1 = sub_130dbe0(arg0, arg1, ((int32_t)x19), x21);
                x0 = (int64_t)(call_1_1);
                x21 = (int64_t)((x21 + 40));
            } while (x23 != x21);
        }
        return x0;
        // 0x130db80..0x130dbe0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133e6c4 (48 bytes, 12 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133e6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 352));
        return arg0->vfunc_72();
        // 0x133e6c4..0x133e6f4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134879c (88 bytes, 22 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134879c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_134879c(arg0, *(int64_t*)(arg1));
            sub_134879c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            sub_13487f4((arg1 + 40), *(int64_t*)((char*)(arg1) + 0x30));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x134879c..0x13487f4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13487f4 (84 bytes, 21 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13487f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_13487f4(arg0, *(int64_t*)(arg1));
            sub_13487f4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 40));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x13487f4..0x1348848: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13488ac (272 bytes, 68 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13488ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x25 = 0;
        x19 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            x20 = (int64_t)(arg0);
            do {
                auto call_2_1 = sub_14d9170((x25 + 32));
                sub_14d90fc(sp, arg1);
                auto call_2_3 = sub_14d9170(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x20 = (int64_t)((((uint64_t)(call_2_1) < (uint64_t)(call_2_3)) ? x20 : x25));
                x25 = (int64_t)(*(int64_t*)((((uint64_t)(call_2_1) < (uint64_t)(call_2_3)) ? (x25 + 8) : x25)));
            } while (x25 != 0);
            if (x20 != arg0) {
                auto call_4_1 = sub_14d9170(arg1);
                sub_14d90fc(sp, (x20 + 32));
                auto call_4_3 = sub_14d9170(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((uint64_t)(call_4_1) >= (uint64_t)(call_4_3)) goto loc_1348970;
            }
        }
        x20 = (int64_t)(arg0);
        loc_1348970:
        return x20;
        // 0x13488ac..0x13489bc: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13489bc (288 bytes, 72 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13489bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1348adc(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg2);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(64);
            sub_14d90ec((call_2_1 + 32), arg2);
            *(int64_t*)((char*)(call_2_1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x8);
            *(int64_t*)((char*)(call_2_1) + 0x30) = *(int64_t*)((char*)(arg2) + 0x10);
            *(int64_t*)((char*)(call_2_1) + 0x38) = *(int64_t*)((char*)(arg2) + 0x18);
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            x9 = (int64_t)((call_2_1 + 48));
            x19 = (int64_t)(call_2_1);
            if (*(int64_t*)((char*)(arg2) + 0x18) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x9;
                *(int64_t*)((arg2 + 0x10)) = 0;
                *(int64_t*)((char*)((arg2 + 0x10)) - 0x8) = (arg2 + 0x10);
                *(int64_t*)((char*)((arg2 + 0x10)) + 0x8) = 0;
            } else {
                *(int64_t*)((char*)(x19) + 0x28) = x9;
            }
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
        return x19;
        // 0x13489bc..0x1348adc: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1348c10 (300 bytes, 75 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1348c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x8 = (int64_t)(*(int32_t*)(x1));
            x22 = (int64_t)((arg0 + 8));
            loc_1348c4c: // loop header
            x9 = (int64_t)(*(int32_t*)((char*)(x23) + 0x20));
            if (((int32_t)x8) < ((int32_t)(x9))) {
                x9 = (int64_t)(*(int64_t*)(x23));
                if (x9 != 0) goto loc_1348c44;
                goto loc_1348c94;
            }
            if (((int32_t)x9) >= ((int32_t)x8)) goto loc_1348c84;
            x9 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x9 == 0) goto loc_1348c84;
            x23 = (int64_t)(x9);
            goto loc_1348c4c;
        }
        x23 = (int64_t)(arg0);
        loc_1348c84:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_1348c8c: // loop header
        } else {
            loc_1348ca0:
            auto call_13_1 = operator_new@plt(64);
            *(int32_t*)((char*)(call_13_1) + 0x20) = ((int32_t)(*(int32_t*)(x20)));
            *(int64_t*)((char*)(call_13_1) + 0x28) = *(int64_t*)((char*)(x20) + 0x8);
            *(int64_t*)((char*)(call_13_1) + 0x30) = *(int64_t*)((char*)(x20) + 0x10);
            *(int64_t*)((char*)(call_13_1) + 0x38) = *(int64_t*)((char*)(x20) + 0x18);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            x9 = (int64_t)((call_13_1 + 48));
            x21 = (int64_t)(call_13_1);
            if (*(int64_t*)((char*)(x20) + 0x18) != 0) {
                *(int64_t*)((char*)(x8) + 0x10) = x9;
                *(int64_t*)((x20 + 0x10)) = 0;
                *(int64_t*)((char*)((x20 + 0x10)) - 0x8) = (x20 + 0x10);
                *(int64_t*)((char*)((x20 + 0x10)) + 0x8) = 0;
            } else {
                *(int64_t*)((char*)(x21) + 0x28) = x9;
            }
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = x23;
            *(int64_t*)(x22) = x21;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_1348c44: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x9);
        goto loc_1348c4c;
        loc_1348c94:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_1348c8c;
        goto loc_1348ca0;
        // 0x1348c10..0x1348d3c: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1348d3c (284 bytes, 71 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1348d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x8 = (int64_t)(*(int32_t*)(x1));
            x22 = (int64_t)((arg0 + 8));
            loc_1348d78: // loop header
            x9 = (int64_t)(*(int32_t*)((char*)(x23) + 0x20));
            if (((int32_t)x8) < ((int32_t)(x9))) {
                x9 = (int64_t)(*(int64_t*)(x23));
                if (x9 != 0) goto loc_1348d70;
                goto loc_1348dc0;
            }
            if (((int32_t)x9) >= ((int32_t)x8)) goto loc_1348db0;
            x9 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x9 == 0) goto loc_1348db0;
            x23 = (int64_t)(x9);
            goto loc_1348d78;
        }
        x23 = (int64_t)(arg0);
        loc_1348db0:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_1348db8: // loop header
        } else {
            loc_1348dcc:
            auto call_13_1 = operator_new@plt(48);
            *(int32_t*)((char*)(call_13_1) + 0x20) = ((int32_t)(*(int32_t*)(x20)));
            sub_14d90ec((call_13_1 + 40), (x20 + 0x8));
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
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
        loc_1348d70: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x9);
        goto loc_1348d78;
        loc_1348dc0:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_1348db8;
        goto loc_1348dcc;
        // 0x1348d3c..0x1348e58: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x13eef00 (372 bytes, 93 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x145614c (168 bytes, 42 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145614c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_1453a98(arg0);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x110));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(call_0_3) + 0x118) - *(int64_t*)((char*)(call_0_3) + 0x110))) >> 2));
        x10 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_2)))) + 1))));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x118) - *(int64_t*)((char*)(x0) + 0x110))) >> 2)) < (uint64_t)(x10)) {
            local_4 = -100;
            sub_8b7300((x0 + 272), (x10 - x9), &local_4);
            x8 = (int64_t)(*(int64_t*)((x0 + 272)));
        }
        x0 = (int64_t)(*(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
        return x0;
        // 0x145614c..0x14561f4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1465a98 (2008 bytes, 502 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1465a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0, local_9 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((((int32_t)(((int32_t)(x0)))) & (1ULL << 2)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 16;
            local_1 = 0x746e696d616c6966;
            local_9 = 0;
            auto call_1_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_1_1);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        if ((((int32_t)x20) & (1ULL << 3)) != 0) {
            std::string sso_0 = "peppermint";
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&sso_0);
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & (1ULL << 4)) != 0) goto loc_1465b98;
                goto loc_1465c18;
            }
            auto call_7_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_7_1);
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
        }
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            loc_1465b98:
            sso_0 = "wintermint";
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&sso_0);
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & (1ULL << 5)) != 0) goto loc_1465c1c;
                goto loc_1465c9c;
            }
            auto call_13_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_13_1);
            if (((local_0) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_14_1);
            }
        }
        loc_1465c18:
        if ((((int32_t)x20) & (1ULL << 5)) != 0) {
            loc_1465c1c:
            sso_0 = "enlightenmint";
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&sso_0);
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & (1ULL << 6)) != 0) goto loc_1465ca0;
                goto loc_1465d20;
            }
            auto call_19_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_19_1);
            if (((local_0) & 1) != 0) {
                auto call_20_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_20_1);
            }
        }
        loc_1465c9c:
        if ((((int32_t)x20) & (1ULL << 6)) != 0) {
            loc_1465ca0:
            sso_0 = "reinforcemint";
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&sso_0);
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & (1ULL << 7)) != 0) goto loc_1465d24;
                goto loc_1465da4;
            }
            auto call_25_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_25_1);
            if (((local_0) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_26_1);
            }
        }
        loc_1465d20:
        if ((((int32_t)x20) & (1ULL << 7)) != 0) {
            loc_1465d24:
            sso_0 = "bombardmint";
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&sso_0);
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & (1ULL << 8)) != 0) goto loc_1465da8;
                goto loc_1465e20;
            }
            auto call_31_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_31_1);
            if (((local_0) & 1) != 0) {
                auto call_32_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_32_1);
            }
        }
        loc_1465da4:
        if ((((int32_t)x20) & (1ULL << 8)) != 0) {
            loc_1465da8:
            local_0 = 0;
            local_8 = 0;
            local_0 = 14;
            local_10 = 0;
            local_1 = 0x746e696d6c6961;
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&local_0);
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & (1ULL << 9)) != 0) goto loc_1465e24;
                goto loc_1465ea4;
            }
            auto call_37_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_37_1);
            if (((local_0) & 1) != 0) {
                auto call_38_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_38_1);
            }
        }
        loc_1465e20:
        if ((((int32_t)x20) & (1ULL << 9)) != 0) {
            loc_1465e24:
            sso_0 = "enchantmint";
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&sso_0);
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & (1ULL << 10)) != 0) goto loc_1465ea8;
                goto loc_1465f28;
            }
            auto call_43_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_43_1);
            if (((local_0) & 1) != 0) {
                auto call_44_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_44_1);
            }
        }
        loc_1465ea4:
        if ((((int32_t)x20) & (1ULL << 10)) != 0) {
            loc_1465ea8:
            sso_0 = "containmint";
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&sso_0);
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & (1ULL << 11)) != 0) goto loc_1465f2c;
                goto loc_1465fac;
            }
            auto call_49_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_49_1);
            if (((local_0) & 1) != 0) {
                auto call_50_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_50_1);
            }
        }
        loc_1465f28:
        if ((((int32_t)x20) & (1ULL << 11)) != 0) {
            loc_1465f2c:
            sso_0 = "enforcemint";
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&sso_0);
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & (1ULL << 12)) != 0) goto loc_1465fb0;
                goto loc_146602c;
            }
            auto call_55_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_55_1);
            if (((local_0) & 1) != 0) {
                auto call_56_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_56_1);
            }
        }
        loc_1465fac:
        if ((((int32_t)x20) & (1ULL << 12)) != 0) {
            loc_1465fb0:
            local_0 = 0;
            local_8 = 0;
            local_0 = 16;
            local_10 = 0;
            local_1 = 0x746e696d616d7261;
            local_9 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&local_0);
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & (1ULL << 13)) != 0) goto loc_1466030;
                goto loc_14660b0;
            }
            auto call_61_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_61_1);
            if (((local_0) & 1) != 0) {
                auto call_62_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_62_1);
            }
        }
        loc_146602c:
        if ((((int32_t)x20) & (1ULL << 13)) != 0) {
            loc_1466030:
            sso_0 = "concealmint";
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&sso_0);
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & (1ULL << 14)) != 0) goto loc_14660b4;
                goto loc_1466130;
            }
            auto call_67_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_67_1);
            if (((local_0) & 1) != 0) {
                auto call_68_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_68_1);
            }
        }
        loc_14660b0:
        if ((((int32_t)x20) & (1ULL << 14)) != 0) {
            loc_14660b4:
            sso_0 = "spearmint";
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&sso_0);
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                if ((((int32_t)x20) & (1ULL << 15)) != 0) goto loc_1466134;
                goto loc_14661b0;
            }
            auto call_73_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_73_1);
            if (((local_0) & 1) != 0) {
                auto call_74_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_74_1);
            }
        }
        loc_1466130:
        if ((((int32_t)x20) & (1ULL << 15)) != 0) {
            loc_1466134:
            sso_0 = "appeasemint";
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)((char*)(x8) + 0x10) = local_10;
                *(__int128*)(x8) = *(__int128*)(&sso_0);
                local_0 = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            } else {
                auto call_78_1 = sub_5b102c(sret_x8, sp);
                x0 = (int64_t)(call_78_1);
                if (((local_0) & 1) != 0) {
                    auto call_79_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_79_1);
                }
            }
        }
        loc_14661b0:
        return x0;
        // 0x1465a98..0x1466270: 502 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 107 basic blocks (12 unwind)
    }

    // helper @ 0x148133c (272 bytes, 68 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148133c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_14813c8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_14813c8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_3_1);
            goto loc_14813cc;
        }
        x19 = (int64_t)(&local_8);
        x20 = 1;
        loc_14813e8:
        RtWeakPtr_Reset_0x14d9154(x19);
        return ((int32_t)x20);
        loc_14813c8:
        x20 = 0;
        loc_14813cc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v6_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x40) - *(int64_t*)((char*)(x20) + 0x38))) >> 2))) + 1);
        x19 = (int64_t)(&local_8);
        x20 = (int64_t)(v6_2);
        goto loc_14813e8;
        // 0x148133c..0x148144c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1481eec (264 bytes, 66 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1481eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_147dcd8(arg0, (arg1 + 8), /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_3 = sub_5ab660(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            x19 = (int64_t)(&local_10);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
            sub_c82e98((arg0 + 72), arg2, sp, ((int32_t)x19));
            RtWeakPtr_Reset_0x14d9154(sp);
            x19 = (int64_t)(&local_10);
        }
        auto call_3_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x1481eec..0x1481ff4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // helper @ 0x1481ff4 (704 bytes, 176 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1481ff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(arg4));
        x27 = (int64_t)(((int32_t)(arg3)));
        x28 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
        if (x23 != x28) {
            local_20 = (int64_t)((x0 + 72));
            x19 = (int64_t)((arg1 + 9));
            x22 = (int64_t)("_");
            do {
                local_80 = 0;
                local_70 = 0;
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    local_80 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    *(__int128*)(&local_70) = *(__int128*)(x23);
                } else {
                    x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_148221c;
                    x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_70 = (int64_t)(((int32_t)((x24 << 1))));
                        if (x24 != 0) goto loc_14820e8;
                        goto loc_14820f8;
                    }
                    auto call_8_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_70 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(x28);
                    x26 = (int64_t)(call_8_1);
                    x27 = (int64_t)(((int32_t)x27));
                    loc_14820e8:
                    memcpy@plt(x26, x25, x24);
                    loc_14820f8:
                    *(uint8_t*)((char*)(x26) + x24) = 0;
                }
                sub_66f5bc(&local_70, x22, /* sret_x8= */ &local_38);
                auto v11_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
                auto call_11_3 = sub_60fb50(&local_38, (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? x19 : *(int64_t*)((char*)(x21) + 0x18)), v11_2);
                local_60 = (int64_t)(*(int64_t*)((char*)(call_11_3) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(call_11_3);
                *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_11_3) + 0x10) = 0;
                *(int64_t*)(call_11_3) = 0;
                x0 = (int64_t)(call_11_3);
                if (((local_38) & 1) != 0) {
                    auto call_12_1 = operator_delete@plt(local_48);
                    x0 = (int64_t)(call_12_1);
                }
                sub_1481b48(x0, &local_50, /* sret_x8= */ &local_38);
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                auto call_13_3 = sub_5ab660(&local_38, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                if ((((int32_t)(((int32_t)(call_13_3)))) & 1) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_38);
                    sub_c82e98(local_20, x20, &local_28, ((int32_t)x27));
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                }
                auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
                x0 = (int64_t)(call_15_1);
                if (((local_50) & 1) != 0) {
                    auto call_16_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_16_1);
                }
                if (((local_70) & 1) != 0) {
                    auto call_18_1 = operator_delete@plt(local_80);
                    x0 = (int64_t)(call_18_1);
                }
                x23 = (int64_t)((x23 + 24));
            } while (x28 != x23);
        }
        return x0;
        loc_148221c:
        throw_length_error_0x5ac64c(&local_70);
        // 0x1481ff4..0x14822b4: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // helper @ 0x14a10ac (192 bytes, 48 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a10ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_145614c(call_0_1, arg0);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(x19)) <= -2) {
            local_0 = 0;
            local_8 = 0;
            sub_14a116c(arg0, sp, 3);
            x0 = (int64_t)(local_0);
            if (x0 != local_8) {
                x19 = (int64_t)(*(int32_t*)(x0));
            } else {
                if (x0 == 0) goto loc_14a1120;
            }
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_14a1120:
        return ((int32_t)x19);
        // 0x14a10ac..0x14a116c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x14a116c (476 bytes, 119 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a116c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "LoDCostumes";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x22) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            auto call_3_2 = sub_14a0588();
            x0 = (int64_t)(call_3_2);
            x22 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_2);
            x26 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x28));
            if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
                x27 = (int64_t)((arg0 + 1));
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((x26 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x28))) >> 1) : *(int64_t*)((char*)((x26 + 0x28)) + 0x8));
                    x2 = (int64_t)(v5_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                    x9 = (int64_t)((x26 + 0x28));
                    x10 = (int64_t)(*(uint8_t*)(arg0));
                    x11 = (int64_t)(*(uint8_t*)((x26 + 0x28)));
                    if (x2 == v5_2) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg0) + 0x10)));
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x38) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x2 == 0) goto loc_14a12a0;
                            x8 = (int64_t)((-x8));
                            x9 = (int64_t)(x27);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14a12e8;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_14a12a0;
                        }
                        if (x2 != 0) {
                            auto call_13_1 = memcmp@plt();
                            x0 = (int64_t)(call_13_1);
                            if (((int32_t)(x0)) != 0) goto loc_14a12e8;
                        }
                        loc_14a12a0:
                        auto call_14_1 = sub_1243f7c(x22, *(int32_t*)((x26 + 0x20)));
                        x0 = (int64_t)(call_14_1);
                        x24 = (int64_t)((x26 + 0x20));
                        if (((x0) & 1) != 0) {
                            if ((((int32_t)(*(int32_t*)((char*)(x26) + 0x88))) & ((int32_t)x19)) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                                if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                                    *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x24)));
                                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + 0x4);
                                } else {
                                    auto call_18_1 = sub_5ff174(arg1, x24);
                                    x0 = (int64_t)(call_18_1);
                                }
                            }
                        }
                    }
                    loc_14a12e8:
                    x26 = (int64_t)((x26 + 144));
                } while (x26 != *(int64_t*)((char*)(x23) + 0x30));
            }
        }
        return x0;
        // 0x14a116c..0x14a1348: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x14a148c (472 bytes, 118 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a148c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "LoDCostumes";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x22) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            auto call_3_2 = sub_14a0588();
            x0 = (int64_t)(call_3_2);
            x22 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_2);
            x25 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x28));
            if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
                x26 = (int64_t)((arg0 + 1));
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((x25 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x28))) >> 1) : *(int64_t*)((char*)((x25 + 0x28)) + 0x8));
                    x2 = (int64_t)(v5_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                    x9 = (int64_t)((x25 + 0x28));
                    x10 = (int64_t)(*(uint8_t*)(arg0));
                    x11 = (int64_t)(*(uint8_t*)((x25 + 0x28)));
                    if (x2 == v5_2) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg0) + 0x10)));
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x38) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x2 == 0) goto loc_14a15bc;
                            x8 = (int64_t)((-x8));
                            x9 = (int64_t)(x26);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14a1608;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_14a15bc;
                        }
                        if (x2 != 0) {
                            auto call_13_1 = memcmp@plt();
                            x0 = (int64_t)(call_13_1);
                            if (((int32_t)(x0)) != 0) goto loc_14a1608;
                        }
                        loc_14a15bc:
                        auto call_14_1 = sub_1243f7c(x22, *(int32_t*)((char*)(x25) + 0x20));
                        x0 = (int64_t)(call_14_1);
                        if (((x0) & 1) != 0) {
                            if ((((int32_t)(*(int32_t*)((char*)(x25) + 0x88))) & ((int32_t)x19)) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                                    *(int64_t*)(x8) = x25;
                                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                                } else {
                                    auto call_18_1 = sub_14a1edc(arg1, sp);
                                    x0 = (int64_t)(call_18_1);
                                }
                            }
                        }
                    }
                    loc_14a1608:
                    x25 = (int64_t)((x25 + 144));
                } while (x25 != *(int64_t*)((char*)(x23) + 0x30));
            }
        }
        return x0;
        // 0x14a148c..0x14a1664: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x14a1664 (92 bytes, 23 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a1664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = sub_14a10ac();
        auto call_0_2 = sub_14a0588();
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (x8 != x9) {
            loc_14a1688: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) != ((int32_t)x19)) {
                x8 = (int64_t)((x8 + 144));
                if (x9 != x8) goto loc_14a1688;
                goto loc_14a16b0;
            }
            if (x8 != 0) {
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x88));
                goto loc_14a16b4;
            }
        }
        loc_14a16b0:
        x0 = 0;
        loc_14a16b4:
        return x0;
        // 0x14a1664..0x14a16c0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14a1edc (324 bytes, 81 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a1edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_14a1ffc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_14a1f88;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_14a1f88:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_14a1f94: // loop header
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
        loc_14a1ffc:
        x23 = 0;
        goto loc_14a1f94;
        // 0x14a1edc..0x14a2020: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14a46b4 (428 bytes, 107 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a46b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        local_18 = (int64_t)(arg2);
        local_20 = (int64_t)(arg6);
        local_10 = (int64_t)(arg1);
        auto call_0_1 = sub_14e5368(*(int64_t*)(0x2599998));
        s0 = (float)(((((call_0_1) & 1) != 0) ? -0.5f : -0.0f)); // 0x14a4728
        local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        sub_153bb9c(&local_38, (arg0 + 56), s0, -0.5f);
        x8 = (int64_t)(*(int32_t*)(arg3));
        x20 = 0x2599998;
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        x23 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x54));
        x24 = (int64_t)((arg0 + 56));
        x25 = (int64_t)(((int32_t)(arg5)));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        s8 = (float)((s0 - *(float*)((char*)(arg0) + 0x14)));
        s9 = (float)((s0 - *(float*)((char*)(arg0) + 0x10)));
        if (((int32_t)(x8)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) == 0) {
                x0 = (int64_t)(*(int64_t*)(x20));
                if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x8))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0xf4)))) {
                    if (((int32_t)(*(int32_t*)((char*)(arg3) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0xf8)))) {
                        auto call_4_1 = sub_14e5368();
                        if (((call_4_1) & 1) == 0) goto loc_14a4840;
                        x8 = (int64_t)(*(int32_t*)(arg3));
                        goto loc_14a4798;
                    }
                }
            }
            x8 = 0;
        }
        loc_14a4798:
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x8);
        *(int64_t*)((char*)(arg0) + 0x2c) = *(int64_t*)((char*)(arg3) + 0x4);
        x8 = (int64_t)(*(int32_t*)((char*)(arg3) + 0xc));
        loc_14a47a8: // loop header
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x8);
        *(__int128*)(x24) = *(__int128*)(arg4);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)x25);
        sub_153bc90(&local_28, 1);
        auto call_8_2 = sub_153c0b8(arg4, &local_28);
        *(uint8_t*)((char*)(arg0) + 0x54) = ((int32_t)((((int32_t)((~((int32_t)(call_8_2))))) & 1)));
        auto call_8_3 = sub_155103c(arg0, local_10, local_18, local_20, d9, d8);
        *(int64_t*)((char*)(arg0) + 0x28) = x28;
        *(int64_t*)((char*)(arg0) + 0x30) = local_8;
        *(__int128*)(x24) = *(__int128*)(&local_38);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)x21);
        *(uint8_t*)((char*)(arg0) + 0x54) = ((int32_t)x23);
        x0 = (int64_t)(call_8_3);
        return x0;
        loc_14a4840:
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0xf4))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0xf8))) + 1));
        goto loc_14a47a8;
        // 0x14a46b4..0x14a4860: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x14a4970 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a4970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0;
        local_10 = 0;
        float fv0_1 = (((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)))))) * 0.5f) + farg0) + *(float*)((char*)(arg0) + 0x10));
        float fv0_2 = (((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c)))))) * 0.5f) + farg1) + *(float*)((char*)(arg0) + 0x14));
        sub_14cd32c(&local_20, ((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)))))) * 0.5f) + farg0), ((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c)))))) * 0.5f) + farg1), (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c)))))) * 0.5f), (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)))))) * 0.5f));
        *(float*)(&local_20) = farg2;
        *(float*)(&local_30) = farg3;
        *(float*)(&local_34) = fv0_2;
        *(float*)(&local_28) = fv0_1;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) != 0) {
            sub_153bb9c(sp, (arg0 + 56));
        } else {
            sub_153bc90(sp, 1);
        }
        auto call_3_1 = sub_14a46b4(arg0, arg1, &local_20, (arg0 + 40), sp, *(int32_t*)((char*)(arg0) + 0x50), &local_10);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x14a4970..0x14a4a78: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14e5368 (16 bytes, 4 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e5368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_40();
        // 0x14e5368..0x14e5378: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14fd874 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fd874(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(*(int64_t*)(x0));
            x10 = (int64_t)(((int32_t)x1));
            x11 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            if (x8 == 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            }
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = (((int32_t)(*(uint8_t*)((char*)(x11) + x10))) == 177);
            x10 = (int64_t)(*(uint8_t*)((char*)(x11) + x10));
            x11 = (int64_t)((((int32_t)x1) + 1));
            if (cond_3) goto loc_14fd8cc;
            if (((int32_t)x10) != 176) {
                return 0;
            }
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x10 = (int64_t)((((int32_t)x1) + 5));
            if (x8 == 0) {
                auto v11_1 = ((*(int64_t*)((char*)(x9) + 0x10) == *(int64_t*)((char*)(x9) + 0x18)) ? 0 : *(int64_t*)((char*)(x9) + 0x10));
                return (v11_1 + ((uint32_t)(((int32_t)x10))));
            }
            return (x8 + ((uint32_t)(((int32_t)x10))));
        }
        return 0;
        loc_14fd8cc:
        x10 = (int64_t)(((int32_t)x11));
        if (x8 != 0) {
            *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            return (x8 + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + x10))))));
        }
        auto v12_1 = ((*(int64_t*)((char*)(x9) + 0x10) == *(int64_t*)((char*)(x9) + 0x18)) ? 0 : *(int64_t*)((char*)(x9) + 0x10));
        *(int32_t*)((char*)(x9) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        return (v12_1 + ((uint32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + 0x10)) + x10))))));
        // 0x14fd874..0x14fd924: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x150888c (684 bytes, 171 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150888c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        auto v0_1 = *(uint8_t*)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        local_10 = (int64_t)(sret_x8);
        x0 = (int64_t)(arg0);
        x10 = (int64_t)(v0_1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x25 = (int64_t)(*(uint8_t*)(arg2));
        if (((int32_t)(x10)) != 0) {
            x8 = (int64_t)((x22 + 1));
            x9 = 0x811c9dc5;
            x11 = 0x1000193;
            do {
                bool cond_2 = (((int32_t)(*(uint8_t*)(x8))) != 0);
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)((x8 + 0x1));
                x9 = (int64_t)((((int32_t)((((int32_t)x9) * ((int32_t)x11)))) ^ ((int32_t)(((int8_t)(((int32_t)x10)))))));
                x10 = (int64_t)(*(uint8_t*)(prev_x8_2));
            } while (cond_2);
            x27 = (int64_t)(((int32_t)x9));
            goto loc_1508914;
        }
        x27 = 0x811c9dc5;
        loc_1508914:
        auto v5_1 = (x27 - (((uint64_t)(x27) / (uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff))) * (*(int64_t*)((char*)(arg0) + 0x10) & 0xffffffff)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (v5_1 << 3)));
        x28 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x8) + (v5_1 << 3))));
        if (*(int64_t*)(x26) != 0) {
            local_8 = (int64_t)((arg2 + 1));
            x20 = (int64_t)((-((uint64_t)(x25) >> 1)));
            x24 = (int64_t)((((((int32_t)x25) & 1) == 0) ? ((uint64_t)(x25) >> 1) : *(int64_t*)((char*)(arg2) + 0x8)));
            do {
                auto v7_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x28));
                if (x24 == v7_1) {
                    x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)));
                    if ((((int32_t)x25) & 1) == 0) {
                        if (x24 == 0) goto loc_15089d0;
                        x8 = (int64_t)(x20);
                        x9 = (int64_t)(local_8);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_15089c0;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_15089cc;
                    }
                    if (x24 == 0) goto loc_15089d0;
                    auto call_15_1 = memcmp@plt(x22, x1, x24);
                    x0 = (int64_t)(call_15_1);
                    if (((int32_t)(x0)) == 0) goto loc_15089d0;
                }
                loc_15089c0:
                x28 = (int64_t)(*(int64_t*)((char*)(x28) + 0x20));
            } while (x28 != 0);
        }
        loc_15089e0:
        eastl_prime_rehash_policy_GetRehashRequired@plt((arg0 + 32), ((int32_t)x23), *(int32_t*)((char*)(arg0) + 0x18), 1, /* sret_x8= */ &local_20);
        auto call_20_2 = operator_new_array@plt(64);
        *(int64_t*)((char*)(((call_20_2 + 23) & 0xfffffffffffffff0)) - 0x8) = call_20_2;
        *(int64_t*)(((call_20_2 + 23) & 0xfffffffffffffff0)) = 0;
        *(int64_t*)((char*)(((call_20_2 + 23) & 0xfffffffffffffff0)) + 0x8) = 0;
        *(int64_t*)((char*)(((call_20_2 + 23) & 0xfffffffffffffff0)) + 0x10) = 0;
        x0 = (int64_t)(call_20_2);
        x22 = (int64_t)(((call_20_2 + 23) & 0xfffffffffffffff0));
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg2);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1508b30;
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x24 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1508a78;
                goto loc_1508a88;
            }
            auto call_26_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_26_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_26_1);
            loc_1508a78:
            auto call_27_1 = memcpy@plt(x24, x21, x23);
            x0 = (int64_t)(call_27_1);
            loc_1508a88:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        *(int32_t*)((char*)(x22) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x20) = 0;
        if (((int32_t)(local_20)) != 0) {
            auto call_30_1 = sub_1508b38(arg0, local_24);
            x0 = (int64_t)(call_30_1);
            x12 = (int64_t)(local_18);
            x20 = (int64_t)((x27 - (((uint64_t)(x27) / (uint64_t)(local_24)) * local_24)));
        } else {
            x12 = (int64_t)(local_18);
        }
        *(int64_t*)((char*)(x22) + 0x20) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x20 << 3));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (x20 << 3)) = x22;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)(local_10) = x22;
        *(int64_t*)((char*)(local_10) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x20 << 3));
        *(uint8_t*)((char*)(local_10) + 0x10) = 1;
        loc_1508afc:
        return x0;
        loc_15089cc:
        if (x28 != 0) {
            loc_15089d0:
            *(int64_t*)(local_10) = x28;
            *(int64_t*)((char*)(local_10) + 0x8) = x26;
            *(uint8_t*)((char*)(local_10) + 0x10) = 0;
            x12 = (int64_t)(local_18);
            goto loc_1508afc;
        }
        goto loc_15089e0;
        loc_1508b30:
        throw_length_error_0x5ac64c(x22);
        // 0x150888c..0x1508b38: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x153c0b8 (92 bytes, 23 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)(*(int32_t*)(x1)))) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))) {
                return 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))) {
                return 0;
            }
            return (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(x1) + 0xc))));
        }
        return 0;
        // 0x153c0b8..0x153c114: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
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

    // helper @ 0x155103c (156 bytes, 39 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155103c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_18(arg1, arg2, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        // 0x155103c..0x15510d8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b3724 (328 bytes, 82 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        auto call_3_1 = sub_16b386c(arg0, sp, arg3, farg0, farg1);
        x21 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg4 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg4), 1.0f); // 0x16b37d0
            s0 = (float)(*(float*)(arg4));
            s1 = (float)(*(float*)((char*)(arg4) + 0x4));
            s2 = (float)(1.0f);
            if (s0 == s2) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16b37d8
                if (s1 == s2) goto loc_16b37f8;
            }
            sub_16b613c(x21, s0, s1, farg0, farg1);
        }
        loc_16b37f8:
        auto call_9_1 = sub_16b6be0(x21, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x21 != 0) {
            sub_16b5c2c(x21);
            auto call_10_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b3724..0x16b386c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16b386c (408 bytes, 102 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b386c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_153c064(arg2);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if (((call_0_1) & 1) != 0) {
            sub_153bba8(&local_20, *(int32_t*)((char*)(arg0) + 0x270));
        } else {
            sub_153bb9c(&local_20, arg2);
        }
        sub_16db750(&local_30, 0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            x21 = (int64_t)((arg1 + 4));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        local_8 = 0;
        local_18 = 0;
        auto call_6_1 = wcslen@plt(x21);
        sub_5b5b84(&local_8, x21, call_6_1);
        auto call_6_3 = sub_16b76cc(&local_8);
        x0 = (int64_t)(call_6_3);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (((x8) & 1) == 0) {
            x1 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_16debbc(x0, x1, *(int64_t*)(arg0), &local_30, 0, 20, farg0, farg1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_16b706c();
        auto call_11_2 = sub_16b7c84();
        auto call_11_3 = sub_153be9c(&local_20);
        sub_16b6160(call_11_2, ((int32_t)(call_11_3)));
        sub_16b60f8(call_11_2, &local_30);
        sub_16b6154(call_11_2, 0);
        sub_16b619c(call_11_2, 1.0f);
        sub_16b4550(&local_30);
        x19 = (int64_t)(call_11_2);
        return x19;
        // 0x16b386c..0x16b3a04: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x16debbc (284 bytes, 71 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16debbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x4 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        *(uint8_t*)((char*)(arg3) + 0x320) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x228));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg3) + 0x230) - *(int64_t*)((char*)(arg3) + 0x228))) >> 1));
        x21 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(arg4);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg3) + 0x230) - x8)) >> 1)) < (uint64_t)(arg1)) {
            sub_16e4f78((arg3 + 552), (arg1 - x9));
        } else {
            *(int64_t*)((char*)(arg3) + 0x230) = (x8 + (arg1 << 1));
        }
        auto v3_1 = (((int64_t)((*(int64_t*)((char*)(arg3) + 0x280) - *(int64_t*)((char*)(arg3) + 0x278))) >> 3) * 0xcccccccccccccccd);
        x4 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x278));
        x8 = (int64_t)(v3_1);
        if ((uint64_t)(x8) < (uint64_t)(arg1)) {
            sub_16e5088((arg3 + 632), (arg1 - x8));
            x4 = (int64_t)(*(int64_t*)((arg3 + 632)));
        } else {
            *(int64_t*)((char*)(arg3) + 0x280) = (x4 + (arg1 * 40));
        }
        auto call_6_1 = sub_16de870(arg0, arg1, arg2, *(int64_t*)((char*)(arg3) + 0x228), x4, arg4, (arg3 + 752), farg0, farg1);
        x23 = (int64_t)(call_6_1);
        if ((((int32_t)x21) & 1) != 0) {
            sub_16b56d8((arg3 + 8), arg0, (arg0 + (arg1 << 1)));
        }
        return x23;
        // 0x16debbc..0x16decd8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (55 slots of 0x24b59a0) ---
    //   [0] 0x126b9cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x126bba4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x126e610  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x126ea30  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x126ea7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [7] 0x1279d48  own implementation (rendered above); introduced by GameObject
    //   [8] 0x1279e34  own implementation (rendered above); introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x126efe0  own implementation (rendered above); introduced by GameObject
    //   [12] 0x1276c38  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x1274b8c  own implementation (rendered above); introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x1274bd4  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x127b7f0  own implementation (rendered above); introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x1276dac  own implementation (rendered above); introduced by RealObject
    //   [21] 0x1279690  own implementation (rendered above); introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x1274a90  own implementation (rendered above); introduced by RealObject
    //   [27] 0x1274fb8  own implementation (rendered above); introduced by RealObject
    //   [28] 0x1274c20  own implementation (rendered above); introduced by RealObject
    //   [29] 0x12738f0  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x127b800  own implementation (rendered above); introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x1278a14  own implementation (rendered above); introduced by BoardEntity
    //   [36] 0x12794cc  own implementation (rendered above); introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x12747b8  own implementation (rendered above); introduced by BoardEntity
    //   [39] 0x127b7e0  own implementation (rendered above); introduced by BoardEntity
    //   [40] 0x1276564  own implementation (rendered above); introduced by BoardEntity
    //   [41] 0x1274a44  own implementation (rendered above); introduced by BoardEntity
    //   [42] 0x127cc90  own implementation (rendered above); introduced by BoardEntity
    //   [43] 0x127186c  own implementation (rendered above); introduced by BoardEntity
    //   [44] 0x127180c  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x1279878  own implementation (rendered above); introduced by BoardEntity
    //   [46] 0x127cd2c  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x127cb9c  own implementation (rendered above); introduced by BoardEntity
    //   [48] 0x127cd34  own implementation (rendered above); introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x1276f44  own implementation (rendered above); introduced by Plant
    //   [51] 0x127731c  own implementation (rendered above); introduced by Plant
    //   [52] 0x127b210  own implementation (rendered above); introduced by Plant
    //   [53] 0x127b788  own implementation (rendered above); introduced by Plant
    //   [54] 0x127c84c  own implementation (rendered above); introduced by Plant
};
