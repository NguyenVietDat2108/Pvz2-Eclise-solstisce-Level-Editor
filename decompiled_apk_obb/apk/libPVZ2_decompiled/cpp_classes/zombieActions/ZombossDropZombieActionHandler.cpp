// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossDropZombieActionHandler | VTable: 0x240abf8 (19 virtual slots) | type_info 0x240ac90
// C++ name: ZombossDropZombieActionHandler
// Inheritance (RTTI primary bases): ZombossDropZombieActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossDropZombieActionHandler : public ZombieActionHandler {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int32_t i32_78; // +0x78
    int32_t i32_7c; // +0x7c

    // vtable[0] @ 0xbb3910 (104 bytes, 26 instructions)
    // strings: ["ZombossDropZombieActionHandler"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e038));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257e038) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombossDropZombieActionHandler", call_1_2, g_data_0xbb3978);
            sub_bb3a24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e038));
        }
        return x0;
        // 0xbb3910..0xbb3978: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbb3b04 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbb3b04..0xbb3b0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0df34 (296 bytes, 74 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossDropZombieActionHandler;
        x20 = (int64_t)(this->ptr_60);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_68);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_60);
                goto loc_c0df98;
            }
            x0 = (int64_t)(x20);
            loc_c0df98:
            this->ptr_68 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_48);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_50);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_48);
                goto loc_c0dfe0;
            }
            x0 = (int64_t)(x20);
            loc_c0dfe0:
            this->ptr_50 = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_c0e01c;
            }
            x0 = (int64_t)(x21);
            loc_c0e01c:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc0df34..0xc0e05c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0e05c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombossDropZombieActionHandler_vfunc_2_0xc0df34(this);
        return operator_delete@plt(this);
        // 0xc0e05c..0xc0e080: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xbb40f0 (1404 bytes, 351 instructions)
    // strings: ["ZombieZombossMech"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_1a = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_44 = 0;
        auto call_0_1 = sub_bb466c(this);
        auto call_0_2 = sub_1485d4c(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        if (x21 != 0) {
            x25 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x21));
            goto loc_bb41a4;
        }
        x25 = 0;
        loc_bb41a4:
        auto call_5_1 = rand@plt();
        auto v5_2 = (((int32_t)(call_5_1)) - (((int32_t)(((int32_t)(((int32_t)(call_5_1))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x90))))))) * ((int32_t)(*(int32_t*)((char*)(x20) + 0x90)))));
        auto call_5_3 = rand@plt();
        auto v5_4 = (((int32_t)((((int32_t)((((int32_t)(v5_2)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x88)))))) << 6))) + 232);
        auto v5_5 = (((int32_t)(call_5_3)) - (((int32_t)(((int32_t)(((int32_t)(call_5_3))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x94))))))) * ((int32_t)(*(int32_t*)((char*)(x20) + 0x94)))));
        auto v5_6 = (((int32_t)((((int32_t)((((int32_t)(v5_5)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x8c)))))) * 76))) + 222);
        *(float*)(&local_40) = ((float)((int32_t)(((int32_t)(v5_6)))));
        *(float*)(&local_44) = ((float)((int32_t)(((int32_t)(v5_4)))));
        *(float*)(&local_30) = *(float*)((char*)(x25) + 0x18);
        *(float*)(&local_34) = *(float*)((char*)(x25) + 0x1c);
        float fv5_7 = ((((float)((int32_t)(((int32_t)(v5_4))))) - *(float*)((char*)(x25) + 0x18)) * (((float)((int32_t)(((int32_t)(v5_4))))) - *(float*)((char*)(x25) + 0x18)));
        float fv5_8 = ((((float)((int32_t)(((int32_t)(v5_6))))) - *(float*)((char*)(x25) + 0x1c)) * (((float)((int32_t)(((int32_t)(v5_6))))) - *(float*)((char*)(x25) + 0x1c)));
        float fv5_9 = ((*(float*)((char*)(x25) + 0x20) - *(float*)((char*)(x25) + 0x20)) * (*(float*)((char*)(x25) + 0x20) - *(float*)((char*)(x25) + 0x20)));
        nzcv = arm64_fcmp_nzcv(sqrtf(((fv5_7 + fv5_8) + fv5_9)), sqrtf(((fv5_7 + fv5_8) + fv5_9))); // 0xbb4224
        *(float*)(&local_38) = *(float*)((char*)(x25) + 0x20);
        x26 = (int64_t)(*(int32_t*)((char*)(x25) + 0x508));
        s8 = (float)(sqrtf(((fv5_7 + fv5_8) + fv5_9)));
        if __overflow(s8, s8) {
            auto call_6_1 = sqrtf@plt();
            d8 = (double)(call_6_1);
        }
        this->ptr_40 = 0xffffffffffffffff;
        this->i32_7c = 1;
        this->i32_78 = ((int32_t)(*(int32_t*)((char*)(x25) + 0x508)));
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 30722;
        local_1a = 0;
        auto call_7_1 = sub_66eb28((this + 72), &local_18);
        *(int64_t*)((char*)(call_7_1) + 0x8) = *(int64_t*)(call_7_1);
        x21 = (int64_t)((this + 72));
        x22 = (int64_t)(call_7_1);
        x23 = (int64_t)(*(int64_t*)(call_7_1));
        x27 = (int64_t)(local_30);
        s9 = (float)(*(float*)((char*)(x20) + 0xa8));
        if (*(int64_t*)((char*)(x22) + 0x10) != *(int64_t*)(x22)) {
            *(int32_t*)(x23) = ((int32_t)x27);
            *(int32_t*)((char*)(x23) + 0x4) = ((int32_t)x27);
            *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x23) + 0xc) = ((int32_t)x26);
            *(int32_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 20);
            if (((local_18) & 1) != 0) goto loc_bb42ec;
            goto loc_bb42f4;
        }
        auto call_10_1 = operator_new@plt(20);
        *(int32_t*)(call_10_1) = ((int32_t)x27);
        *(int32_t*)((char*)(call_10_1) + 0x4) = ((int32_t)x27);
        *(int32_t*)((char*)(call_10_1) + 0x8) = ((int32_t)x26);
        *(int32_t*)((char*)(call_10_1) + 0xc) = ((int32_t)x26);
        *(int32_t*)((char*)(call_10_1) + 0x10) = 0;
        *(int64_t*)(x22) = call_10_1;
        *(int64_t*)((char*)(x22) + 0x8) = (call_10_1 + 20);
        *(int64_t*)((char*)(x22) + 0x10) = (call_10_1 + 20);
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        if (((local_18) & 1) != 0) {
            loc_bb42ec:
            operator_delete@plt(local_28);
        }
        loc_bb42f4:
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 30978;
        local_1a = 0;
        auto call_14_1 = sub_66eb28(x21, &local_18);
        *(int64_t*)((char*)(call_14_1) + 0x8) = *(int64_t*)(call_14_1);
        x22 = (int64_t)(call_14_1);
        x23 = (int64_t)(*(int64_t*)(call_14_1));
        x27 = (int64_t)(local_34);
        if (*(int64_t*)((char*)(x22) + 0x10) != *(int64_t*)(x22)) {
            *(int32_t*)(x23) = ((int32_t)x27);
            *(int32_t*)((char*)(x23) + 0x4) = ((int32_t)x27);
            *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x23) + 0xc) = ((int32_t)x26);
            *(int32_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 20);
            if (((local_18) & 1) != 0) goto loc_bb4388;
            goto loc_bb4390;
        }
        auto call_17_1 = operator_new@plt(20);
        *(int32_t*)(call_17_1) = ((int32_t)x27);
        *(int32_t*)((char*)(call_17_1) + 0x4) = ((int32_t)x27);
        *(int32_t*)((char*)(call_17_1) + 0x8) = ((int32_t)x26);
        *(int32_t*)((char*)(call_17_1) + 0xc) = ((int32_t)x26);
        *(int32_t*)((char*)(call_17_1) + 0x10) = 0;
        *(int64_t*)(x22) = call_17_1;
        *(int64_t*)((char*)(x22) + 0x8) = (call_17_1 + 20);
        *(int64_t*)((char*)(x22) + 0x10) = (call_17_1 + 20);
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        if (((local_18) & 1) != 0) {
            loc_bb4388:
            operator_delete@plt(local_28);
        }
        loc_bb4390:
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 31234;
        local_1a = 0;
        auto call_21_1 = sub_66eb28(x21, &local_18);
        *(int64_t*)((char*)(call_21_1) + 0x8) = *(int64_t*)(call_21_1);
        x22 = (int64_t)(call_21_1);
        x23 = (int64_t)(*(int64_t*)(call_21_1));
        x27 = (int64_t)(local_38);
        if (*(int64_t*)((char*)(x22) + 0x10) != *(int64_t*)(x22)) {
            *(int32_t*)(x23) = ((int32_t)x27);
            *(int32_t*)((char*)(x23) + 0x4) = ((int32_t)x27);
            *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x23) + 0xc) = ((int32_t)x26);
            *(int32_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 20);
            if (((local_18) & 1) != 0) goto loc_bb4424;
            goto loc_bb442c;
        }
        auto call_24_1 = operator_new@plt(20);
        *(int32_t*)(call_24_1) = ((int32_t)x27);
        *(int32_t*)((char*)(call_24_1) + 0x4) = ((int32_t)x27);
        *(int32_t*)((char*)(call_24_1) + 0x8) = ((int32_t)x26);
        *(int32_t*)((char*)(call_24_1) + 0xc) = ((int32_t)x26);
        *(int32_t*)((char*)(call_24_1) + 0x10) = 0;
        *(int64_t*)(x22) = call_24_1;
        *(int64_t*)((char*)(x22) + 0x8) = (call_24_1 + 20);
        *(int64_t*)((char*)(x22) + 0x10) = (call_24_1 + 20);
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        if (((local_18) & 1) != 0) {
            loc_bb4424:
            operator_delete@plt(local_28);
        }
        loc_bb442c:
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 30722;
        local_1a = 0;
        auto call_28_1 = sub_66eb28(x21, &local_18);
        sub_66d95c(call_28_1, &local_30, &local_44, *(int32_t*)((char*)(x20) + 0xa4), (s8 / s9));
        s8 = (float)((s8 / s9));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 30978;
        local_1a = 0;
        auto call_30_1 = sub_66eb28(x21, &local_18);
        sub_66d95c(call_30_1, (&local_30 | 4), &local_40, *(int32_t*)((char*)(x20) + 0xa4), d8);
        x22 = (int64_t)(&local_30);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 31234;
        local_1a = 0;
        auto call_32_1 = sub_66eb28(x21, &local_18);
        sub_66d95c(call_32_1, (x22 + 8), (x22 + 8), *(int32_t*)((char*)(x20) + 0xa4), d8);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_bb4748(this);
        if (((int32_t)(*(int32_t*)((char*)(x25) + 0x52c))) == -1) {
            auto call_35_1 = sub_bb466c(this);
            auto v35_2 = (((int32_t)((1 - ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_35_1) + 0x78)))))))) + ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_35_1) + 0x7c))))));
            local_18 = 0;
            local_20 = (int64_t)((((int32_t)(v35_2)) - 1));
            auto call_35_3 = sub_14ceebc(*(float*)((char*)(call_35_1) + 0x78), *(float*)((char*)(call_35_1) + 0x7c));
            auto call_35_4 = sub_5ccfd0(&local_18, call_35_3, &local_18);
            auto v35_5 = (((int32_t)((((int32_t)(call_35_4)) + ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_35_1) + 0x78)))))))) - 1);
            *(int32_t*)((char*)(x25) + 0x52c) = ((int32_t)(v35_5));
            x20 = (int64_t)(((int32_t)floorf(*(float*)((char*)(call_35_1) + 0x78))));
        }
        auto call_36_1 = sub_700b50(sp, (this + 40));
        auto call_36_2 = sub_bb4b48(call_36_1, sp);
        x0 = (int64_t)(call_36_2);
        x19 = (int64_t)(((int32_t)(call_36_2)));
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(local_0);
                goto loc_bb45ac;
            }
            x0 = (int64_t)(x21);
            loc_bb45ac:
            auto call_41_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_41_1);
        }
        if ((((int32_t)x19) & 1) == 0) {
            *(int32_t*)((char*)(x25) + 0x52c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x52c))) + 1)));
        }
        return x0;
        // 0xbb40f0..0xbb466c: 351 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 61 basic blocks (6 unwind)
    }

    // vtable[17] @ 0xbb4c9c (820 bytes, 205 instructions)
    // strings: ["ZombieZombossMech","onSpawnAnimationEnd","ZombieZombossMech"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_7c);
        if (((int32_t)(x0->i32_7c)) != 3) {
            if (((int32_t)x8) != 1) goto loc_bb4f0c;
            auto call_2_1 = sub_1485d4c(this);
            x20 = (int64_t)(call_2_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
            }
            sub_adff50(x20, (this + 72));
            local_18 = 0;
            local_28 = 0;
            local_18 = 30722;
            auto call_6_2 = sub_66eb28((this + 72), &local_18);
            x0 = (int64_t)(call_6_2);
            x8 = (int64_t)(*(int64_t*)((char*)(call_6_2) + 0x8));
            x9 = (int64_t)(*(int64_t*)(call_6_2));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), *(float*)((char*)(x20) + 0x508)); // 0xbb4d90
                s0 = (float)(*(float*)((char*)(x20) + 0x508));
                if (*(float*)((char*)(x9) + 0x8) <= s0) goto loc_bb4f38;
            }
            x21 = 0;
            if (((local_18) & 1) != 0) {
                loc_bb4da4: // loop header
                auto call_9_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_9_1);
            }
            loc_bb4dac: // loop header
            if ((((int32_t)x21) & 1) != 0) goto loc_bb4f0c;
            this->i32_7c = 2;
            ZombieAnimRig* props_11_1 = Zombie_GetAnimRig_0x6de754(x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 8));
            sub_14d90fc(&local_10, &local_8);
            std::string sso_18 = "onSpawnAnimationEnd";
            sub_6fdddc(&local_30, &local_10, &sso_18);
            sub_bb223c(props_11_1, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_15_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_15_2);
            goto loc_bb4f0c;
        }
        auto call_16_1 = sub_bb466c(this);
        auto call_16_2 = sub_1485d4c(this);
        x0 = (int64_t)(call_16_2);
        x20 = (int64_t)(call_16_1);
        x21 = (int64_t)(call_16_2);
        if (x0 != 0) {
            ZombieZombossMech* cast_vcall_19_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(x21));
            x0 = (int64_t)((cast_vcall_19_1 != nullptr));
            x21 = (int64_t)cast_vcall_19_1;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x508), this->f32_78); // 0xbb4eec
        if (*(float*)((char*)(x21) + 0x508) >= this->f32_78) {
            auto call_21_1 = sub_bb4fd0(this);
            this->f32_78 = (*(float*)((char*)(x21) + 0x508) + *(float*)((char*)(x20) + 0xa0));
            x0 = (int64_t)(call_21_1);
        }
        loc_bb4f0c:
        return x0;
        loc_bb4f38:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0xbb4f3c
        x21 = (int64_t)((*(float*)((char*)(x8) - 0x8) > s0));
        if (((local_18) & 1) != 0) goto loc_bb4da4;
        goto loc_bb4dac;
        // 0xbb4c9c..0xbb4fd0: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // vtable[18] @ 0xbb5804 (312 bytes, 78 instructions)
    // strings: ["ZombieZombossMech"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        this->i32_78 = 0x7f7fffff;
        auto call_0_1 = sub_1485d4c(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            ZombieZombossMech* cast_vcall_3_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
            x0 = (int64_t)((cast_vcall_3_1 != nullptr));
            x20 = (int64_t)cast_vcall_3_1;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x528));
        x21 = (int64_t)(*(int32_t*)((char*)(x20) + 0x52c));
        if (((int32_t)(x21)) == ((int32_t)(x8))) {
            auto call_5_1 = sub_bb466c(this);
            auto v5_2 = (((int32_t)((1 - ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_5_1) + 0x78)))))))) + ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_5_1) + 0x7c))))));
            local_8 = 0;
            auto call_5_3 = sub_14ceebc(*(float*)((char*)(call_5_1) + 0x78), *(float*)((char*)(call_5_1) + 0x7c));
            auto call_5_4 = sub_5ccfd0(&local_8, call_5_3, &local_8);
            auto v5_5 = (((int32_t)x21) + ((int32_t)((((int32_t)(call_5_4)) + ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_5_1) + 0x78)))))))));
            *(int32_t*)((char*)(x20) + 0x52c) = ((int32_t)(v5_5));
            x0 = (int64_t)(call_5_4);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x528));
        }
        *(int32_t*)((char*)(x20) + 0x528) = ((int32_t)((((int32_t)x8) + 1)));
        return x0;
        // 0xbb5804..0xbb593c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ac2b0 (648 bytes, 162 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0x6619ac (368 bytes, 92 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6619ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232824(call_0_1, arg1, 2);
        sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 2;
        x0 = (int64_t)((arg0 + 48));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(float*)((char*)(arg0) + 0x48) = farg0;
        *(float*)((char*)(arg0) + 0x4c) = farg1;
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
        // 0x6619ac..0x661b1c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x66d654 (404 bytes, 101 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_66d6b8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x1);
            goto loc_66d714;
        }
        sub_5ac6ac(arg0);
        loc_66d720:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 24);
        } else {
            sub_66d7e8((arg0 + 24), sp);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        return (((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xaaaaaaab))) - 1);
        loc_66d6b8:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_66d700;
                goto loc_66d710;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_66d700:
            memcpy@plt(x20, x22, x21);
            loc_66d710:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_66d714:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            goto loc_66d720;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x66d654..0x66d7e8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x66d7e8 (372 bytes, 93 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0xaaaaaaaaaaaaaaa;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_66d94c;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_66d86c: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x22 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x22 * 24)));
            x9 = (int64_t)((x0 + (x21 * 24)));
            x10 = (int64_t)(((x0 + (x22 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 24));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_66d8f4;
            }
            x20 = (int64_t)(x11);
            loc_66d8f4:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                x19 = (int64_t)(x11);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x19 = (int64_t)((x19 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x10) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_66d94c:
        x0 = 0;
        goto loc_66d86c;
        // 0x66d7e8..0x66d95c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x66d95c (340 bytes, 85 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(*(int32_t*)(arg2));
        x24 = (int64_t)(*(int32_t*)(arg1));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8));
        s9 = (float)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8) + farg0));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            *(int32_t*)(x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x23);
            *(float*)((char*)(x8) + 0x8) = s8;
            *(float*)((char*)(x8) + 0xc) = s9;
            *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)x20);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 20);
            loc_66d9b4: // loop header
            return x0;
        }
        x8 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0xcccccccccccccccd) + 1));
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((x9 - *(int64_t*)(arg0)));
        x25 = (int64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0xcccccccccccccccd));
        x26 = 0xccccccccccccccc;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            if ((uint64_t)(x25) <= (uint64_t)(0x666666666666665)) {
                x26 = (int64_t)((((uint64_t)((x25 << 1)) < (uint64_t)(x8)) ? x8 : (x25 << 1)));
                if (x26 == 0) goto loc_66daa0;
            }
            auto call_6_1 = operator_new@plt(((x26 + (x26 << 2)) << 2));
            x0 = (int64_t)(call_6_1);
            loc_66da2c: // loop header
            auto v7_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 3);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 63));
            *(int32_t*)((x0 + (x25 * 20))) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 20))) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 20))) + 0x10) = ((int32_t)x20);
            *(float*)((char*)((x0 + (x25 * 20))) + 0x8) = s8;
            *(float*)((char*)((x0 + (x25 * 20))) + 0xc) = s9;
            x20 = (int64_t)(((x0 + (x25 * 20)) + (v7_2 * 20)));
            x23 = (int64_t)(((x0 + (x25 * 20)) + 20));
            x25 = (int64_t)((x0 + (x26 * 20)));
            if (x22 >= 1) {
                auto call_8_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x21 == 0) goto loc_66d9b4;
            return operator_delete@plt(x21);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_66daa0:
        x0 = 0;
        goto loc_66da2c;
        // 0x66d95c..0x66dab0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x66eb28 (296 bytes, 74 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_66eb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_66ec10;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_66ec00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_66ec10;
                    }
                    if (x22 == 0) goto loc_66ec10;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_66ec10;
                }
                loc_66ec00:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_66ec18:
        auto call_14_1 = sub_66d654(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_66ec10:
        } while (((int32_t)x20) != -1);
        goto loc_66ec18;
        // 0x66eb28..0x66ec50: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x700b50 (256 bytes, 64 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_700b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_700be4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_700be4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x700b50..0x700c50: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x709f5c (84 bytes, 21 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_709f5c(arg0, *(int64_t*)(arg1));
            sub_709f5c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 32));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x709f5c..0x709fb0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x70adb4 (268 bytes, 67 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70adb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_70aec0(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(40);
            RtWeakPtr_InitNull_0x14d90dc((call_2_1 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((call_2_1 + 32), arg2);
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x70adb4..0x70aec0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x70aec0 (308 bytes, 77 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70aec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            loc_70af08:
            auto call_3_1 = sub_14d9170(arg2);
            sub_14d90fc(sp, (x26 + 32));
            auto call_3_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x22 = (int64_t)((x26 + 32));
            if ((uint64_t)(call_3_1) < (uint64_t)(call_3_3)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 == 0) goto loc_70afa0;
                x19 = (int64_t)(x26);
                goto loc_70af04;
            }
            auto call_6_1 = sub_14d9170(x22);
            sub_14d90fc(sp, arg2);
            auto call_6_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((uint64_t)(call_6_1) < (uint64_t)(call_6_3)) {
                x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                x19 = (int64_t)((x26 + 0x8));
                if (x8 != 0) goto loc_70af04;
            }
            *(int64_t*)(arg1) = x26;
            goto loc_70afa8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_70afa8:
        return x19;
        loc_70af04: // loop header
        x26 = (int64_t)(x8);
        goto loc_70af08;
        loc_70afa0:
        *(int64_t*)(arg1) = x26;
        x19 = (int64_t)(x26);
        goto loc_70afa8;
        // 0x70aec0..0x70aff4: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x7842fc (496 bytes, 124 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7842fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_784468;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_7843a8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_7843a8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_7843b4: // loop header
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
                goto loc_784408;
            }
            x24 = (int64_t)(x23);
            loc_784408:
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
        loc_784468:
        x19 = 0;
        goto loc_7843b4;
        // 0x7842fc..0x7844ec: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x7e93b4 (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e93b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570f90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570f90) = call_1_1;
            auto call_1_2 = sub_63df08();
            call_1_1->vfunc_8("ComponentZombieMovement", call_1_2, g_data_0x7e9484);
            sub_7e9528();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570f90));
        }
        return x0;
        // 0x7e93b4..0x7e941c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7e985c (332 bytes, 83 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e985c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg4)));
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) == 3) goto loc_7e98b8;
            if (((int32_t)x1) != 2) goto loc_7e98c4;
            x23 = (int64_t)(g_data_0x2570f48);
            goto loc_7e98cc;
        }
        x23 = (int64_t)(g_data_0x2570f30);
        loc_7e98cc:
        auto v7_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
        auto v7_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2570f78))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2570f78)) >> 1) : *(int64_t*)((char*)(g_data_0x2570f78) + 0x8));
        x2 = (int64_t)(v7_1);
        x8 = (int64_t)(*(uint8_t*)(x23));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
        x10 = (int64_t)(g_data_0x2570f78);
        x11 = (int64_t)(*(uint8_t*)(g_data_0x2570f78));
        if (x2 == v7_2) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x10) + 0x10) : (x10 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) {
                    loc_7e9990:
                    return x0;
                }
                x8 = (int64_t)((x23 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_7e995c;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_7e9990;
            }
            if (x2 == 0) goto loc_7e9990;
            auto call_15_1 = memcmp@plt();
            x0 = (int64_t)(call_15_1);
            if (((int32_t)(x0)) == 0) goto loc_7e9990;
        }
        loc_7e995c:
        auto call_16_1 = sub_66eb28((arg0 + 64), x23);
        return sub_66d95c(call_16_1, arg2, arg3, ((int32_t)x19), farg0);
        loc_7e98b8:
        x23 = (int64_t)(g_data_0x2570f60);
        goto loc_7e98cc;
        loc_7e98c4:
        x23 = (int64_t)(g_data_0x2570f78);
        goto loc_7e98cc;
        // 0x7e985c..0x7e99a8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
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

    // helper @ 0x8d6a0c (1744 bytes, 436 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d6a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_28 = 0;
        local_30 = 0;
        local_40 = 0;
        local_48 = (int64_t)(arg2);
        local_50 = 0;
        x19 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)((arg1 + 0x8));
        if (*(int64_t*)(x21) != (x21 + 0x8)) {
            loc_8d6a68: // loop header
            x22 = (int64_t)RtWeakPtr_Resolve((x23 + 32));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 224));
            auto call_5_4 = sub_5ac2b0((x22 + 244), 0, &local_20, (x22 + 8), 1);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((int32_t)(*(int32_t*)((char*)(call_5_4) + 0xc0))) >= 1) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 224));
                auto call_10_4 = sub_5ac2b0((x22 + 244), 0, &local_20, (x22 + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                sub_8d70dc(&local_28, &local_10, *(int32_t*)((char*)(call_10_4) + 0xc0));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x23 = (int64_t)(prev_x8_12);
                } while (x23 != 0);
                goto loc_8d6c20;
            }
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x23) {
                do {
                    bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_15 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_15) + 0x10)));
                } while (cond_15);
                loc_8d6c20:
                if (x23 != arg1) goto loc_8d6a68;
                goto loc_8d6c38;
            }
            x23 = (int64_t)(x9);
            if (x23 != arg1) goto loc_8d6a68;
        }
        loc_8d6c38:
        if (((int32_t)x19) >= 1) {
            loc_8d6c40: // loop header
            x27 = (int64_t)(*(int64_t*)(x21));
            loc_8d6c4c: // loop header
            if (x27 != x26) {
                x22 = (int64_t)RtWeakPtr_Resolve((x27 + 32));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 224));
                auto call_27_4 = sub_5ac2b0((x22 + 244), 0, &local_20, (x22 + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x22 = (int64_t)(call_27_4);
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0xbc))) > ((int32_t)x19)) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                    x8 = (int64_t)(local_28);
                    if (local_30 != x8) goto loc_8d6d7c;
                    loc_8d6d24: // loop header
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_31 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_31);
                    } while (x27 != 0);
                    goto loc_8d6c4c;
                }
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x27) goto loc_8d6c48;
                do {
                    bool cond_34 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_34 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_34) + 0x10)));
                } while (cond_34);
                goto loc_8d6c4c;
            }
            if (local_30 != local_28) {
                sub_8d7248(&local_28, /* sret_x8= */ &local_20);
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x24) + 0x10))) {
                    sub_14d90ec(x0, &local_20);
                    *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 8);
                } else {
                    sub_7842fc(x24, &local_20);
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x22 = (int64_t)(call_51_2);
                x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x24) + 0x8) - 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 224));
                auto call_55_4 = sub_5ac2b0((x22 + 244), 0, &local_20, (x22 + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x19 = (int64_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(call_55_4) + 0xbc)))));
                if (((int32_t)(x19)) > 0) goto loc_8d6c40;
            }
        }
        if (((int32_t)(local_50)) != 0) {
            x0 = (int64_t)(local_48);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_48 = 0;
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(local_28);
                goto loc_8d6f84;
            }
            x0 = (int64_t)(x21);
            loc_8d6f84:
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_8d6c48: // loop header
        x27 = (int64_t)(x9);
        goto loc_8d6c4c;
        loc_8d6d7c:
        local_4 = (int64_t)(((int32_t)x19));
        x28 = 0;
        do {
            auto call_37_1 = sub_5ab660((x8 + (x28 << 4)), &local_8);
            if (((call_37_1) & 1) != 0) {
                local_40 = (int64_t)(((int32_t)((((int32_t)(local_40)) - ((int32_t)(*(int32_t*)((char*)((local_28 + (x28 << 4))) + 0x8)))))));
                x20 = (int64_t)(local_30);
                x22 = (int64_t)((local_28 + (x28 << 4)));
                x23 = (int64_t)(((local_28 + (x28 << 4)) + 16));
                if ((x22 + 16) != x20) {
                    x19 = (int64_t)(x21);
                    x21 = (int64_t)(x25);
                    x25 = (int64_t)(x24);
                    do {
                        sub_14d91c8(x22, (x22 + 16));
                        *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x18)));
                        int64_t prev_x22_40 = x22;
                        x22 = (int64_t)((x22 + 16));
                        x24 = (int64_t)((prev_x22_40 + 16));
                    } while (x24 != x20);
                    bool cond_41 = (x23 == x24);
                    int64_t prev_x19_41 = x19;
                    x19 = (int64_t)(local_4);
                    int64_t prev_x21_41 = x21;
                    x21 = (int64_t)(prev_x19_41);
                    x22 = (int64_t)(x24);
                    x24 = (int64_t)(x25);
                    x25 = (int64_t)(prev_x21_41);
                    if (cond_41) goto loc_8d6e20;
                }
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x23 = (int64_t)((x23 - 16));
                } while (x22 != x23);
                loc_8d6e20:
                goto loc_8d6e2c;
            }
            loc_8d6e2c:
            x8 = (int64_t)(local_28);
            x28 = (int64_t)((x28 + 1));
        } while ((uint64_t)(x28) < (uint64_t)(((int64_t)((x22 - x8)) >> 4)));
        goto loc_8d6d24;
        // 0x8d6a0c..0x8d70dc: 436 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 111 basic blocks (22 unwind)
    }

    // helper @ 0x8d70dc (364 bytes, 91 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d70dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x23 = 8;
            x24 = 0;
            do {
                auto call_2_1 = sub_5ab660(((x8 + x23) - 8), arg1);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) goto loc_8d71d4;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x23 + 16));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 4)));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        local_10 = (int64_t)(((int32_t)x19));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_14d90ec(x21, &local_8);
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_10));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
        } else {
            sub_8dae14(arg0, &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)x19))));
        x0 = (int64_t)(call_7_2);
        loc_8d71f0:
        return x0;
        loc_8d71d4:
        auto v8_1 = (((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + x23)))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(v8_1));
        *(int32_t*)((char*)(*(int64_t*)(arg0)) + x23) = ((int32_t)x19);
        goto loc_8d71f0;
        // 0x8d70dc..0x8d7248: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x8d7248 (236 bytes, 59 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d7248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_8 = 0;
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
            auto call_1_1 = sub_1557fc0();
            x0 = (int64_t)(call_1_1);
        } else {
            local_8 = 0;
            auto call_2_1 = sub_14ceebc();
            auto call_2_2 = sub_5ccfd0(&local_8, call_2_1, &local_8);
            x0 = (int64_t)(call_2_2);
        }
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x10 != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 4));
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_8d72e4;
                x8 = (int64_t)((x8 + 1));
                x21 = (int64_t)((x21 + 16));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
        }
        auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_7_1);
        loc_8d72f8:
        return x0;
        loc_8d72e4:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
        x0 = (int64_t)(call_8_2);
        goto loc_8d72f8;
        // 0x8d7248..0x8d7334: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xaa3184 (384 bytes, 96 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0xadff50 (332 bytes, 83 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adff50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_2 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(arg1) + 0x20) != *(int64_t*)((char*)(arg1) + 0x18)) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_0 = 0;
            local_8 = 0;
            local_0 = 30722;
            local_2 = 0;
            sub_c19438(arg1, sp);
            auto call_1_2 = sub_66dab0(*(float*)((char*)(arg0) + 0x508));
            *(float*)(&local_18) = call_1_2;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 30978;
            local_2 = 0;
            sub_c19438(arg1, sp);
            auto call_3_2 = sub_66dab0(*(float*)((char*)(arg0) + 0x508));
            *(float*)(&local_1c) = call_3_2;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 31234;
            local_2 = 0;
            sub_c19438(arg1, sp);
            auto call_5_2 = sub_66dab0(*(float*)((char*)(arg0) + 0x508));
            *(float*)(&local_20) = call_5_2;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto vcall_7_1 = arg0->vfunc_13(&local_18);
            x0 = (int64_t)(vcall_7_1);
        }
        return x0;
        // 0xadff50..0xae009c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xbb223c (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_bb223c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "zombie_drop";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bb23d4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bb2324;
                goto loc_bb2334;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bb2324:
            memcpy@plt(x23, x22, x21);
            loc_bb2334:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_bb23d4:
        throw_length_error_0x5ac64c();
        // 0xbb223c..0xbb2424: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xbb3a24 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_bb3a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombossDropZombieActionHandler") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossDropZombieActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xbb3b0c, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbb3a24..0xbb3b04: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbb466c (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bb466c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xbb466c..0xbb4748: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xbb4748 (892 bytes, 223 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bb4748(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_bb466c(this);
        auto call_0_2 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        ZombieZombossMech* cast_vcall_2_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(x21));
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)cast_vcall_2_1 + 0x17c)), 0.001f); // 0xbb4800
        x8 = (int64_t)cast_vcall_2_1;
        s0 = (float)(*(float*)((char*)cast_vcall_2_1 + 0x17c));
        if (fabsf(*(float*)((char*)(x8) + 0x17c)) < 0.001f) {
            loc_bb4808: // loop header
            s0 = (float)(*(float*)((char*)(x20) + 0x84));
        } else {
            nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)(x8) + 0x178)) / s0), 0.0f); // 0xbb481c
            s0 = (float)(((s0 - *(float*)((char*)(x8) + 0x178)) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xbb4828
                if (s0 >= 1.0f) goto loc_bb4808;
                auto call_6_1 = sub_7ca638(1);
                float fv6_2 = (*(float*)((char*)(x20) + 0x80) + (call_6_1 * (*(float*)((char*)(x20) + 0x84) - *(float*)((char*)(x20) + 0x80))));
                s0 = (float)(fv6_2);
                goto loc_bb4850;
            }
            s0 = (float)(*(float*)((char*)(x20) + 0x80));
        }
        loc_bb4850:
        auto call_8_1 = sub_aa3184(1);
        sub_1557d34(&local_30, ((int32_t)(call_8_1)));
        local_18 = 0;
        local_10 = (int64_t)(((char*)(&local_10) + 8));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
        x21 = (int64_t)(((int32_t)(s0)));
        if (*(int64_t*)((char*)(x20) + 0x68) == x8) {
            loc_bb4884: // loop header
            x20 = (int64_t)((this + 0x28));
            x22 = (int64_t)(*(int64_t*)((char*)((this + 0x28)) + 0x8));
            x23 = (int64_t)(*(int64_t*)((this + 0x28)));
            if (*(int64_t*)((char*)(x20) + 0x8) != *(int64_t*)(x20)) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x23 != x22);
            }
            this->ptr_30 = x23;
            sub_8d6a0c(((int32_t)x21), &local_10, &local_30, x20);
            auto call_11_2 = sub_709f5c(&local_10, local_18);
            x0 = (int64_t)(call_11_2);
            return x0;
        }
        x25 = 0;
        x26 = 0;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
        do {
            x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x620));
            if (x22 == 0) {
                auto call_15_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_15_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
                *(int64_t*)((call_15_1 + 0x10)) = 0;
                *(int64_t*)(call_15_1) = x28;
                *(int64_t*)((char*)(call_15_1) + 0x8) = (call_15_1 + 0x10);
                *(int64_t*)((char*)(x27) + 0x620) = call_15_1;
                *(uint8_t*)((char*)(call_15_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_15_1) + 0x3c) = -1;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
                x22 = (int64_t)(call_15_1);
            }
            auto call_16_1 = sub_5e5924((x22 + 8), (x8 + x25));
            x23 = (int64_t)(call_16_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
            }
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x22 + 224));
            auto call_23_4 = sub_5ac2b0((x22 + 244), 0, &local_28, (x22 + 8), 1);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (((int32_t)(*(int32_t*)((char*)(call_23_4) + 0xbc))) <= ((int32_t)x21)) {
                sub_70adb4(&local_10, &local_8, &local_8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto v25_2 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x68) - *(int64_t*)((char*)(x20) + 0x60))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
            x25 = (int64_t)((x25 + 24));
            x26 = (int64_t)((x26 + 1));
        } while ((uint64_t)(v25_2) > (uint64_t)(x26));
        goto loc_bb4884;
        // 0xbb4748..0xbb4ac4: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // helper @ 0xbb4b48 (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bb4b48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0;
        x19 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 224));
                auto call_5_4 = sub_5ac2b0((x20 + 244), 0, &local_10, (x20 + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                if (((int32_t)(*(uint8_t*)((char*)(call_5_4) + 0x74))) != 0) goto loc_bb4c5c;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_bb4c38: // loop header
        return x0;
        loc_bb4c5c:
        x0 = 1;
        goto loc_bb4c38;
        // 0xbb4b48..0xbb4c9c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0xbb4fd0 (1296 bytes, 324 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bb4fd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)((this + 0x28));
        if (*(int64_t*)((x0 + 0x28)) != *(int64_t*)((char*)((x0 + 0x28)) + 0x8)) {
            auto call_1_1 = sub_bb466c(this);
            auto call_1_2 = sub_1485d4c(this);
            x20 = (int64_t)(call_1_2);
            x22 = (int64_t)(call_1_1);
            if (x20 != 0) {
                x25 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
                goto loc_bb50a0;
            }
            x25 = 0;
            loc_bb50a0:
            auto call_6_1 = sub_bb54e0(this);
            local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_6_1) + 0x18))));
            *(float*)(&local_4c) = *(float*)((char*)(call_6_1) + 0x1c);
            *(float*)(&local_50) = *(float*)((char*)(call_6_1) + 0x20);
            auto call_6_2 = sub_b9285c();
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_6_1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_38);
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_6_7 = operator_new@plt(32);
            local_30 = (int64_t)(call_6_7);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(__int128*)((char*)(call_6_7) + 0xc) = *(__int128*)((char*)("LostCityZombossFallComponent") + 0xc);
            *(__int128*)(call_6_7) = *(__int128*)("LostCityZombossFallComponent");
            *(uint8_t*)((char*)(call_6_7) + 0x1c) = 0;
            auto call_6_8 = sub_bb55f4(call_6_2, &local_40, &local_20);
            auto v6_9 = (((int32_t)((((int32_t)(((int32_t)floorf(((*(float*)((char*)(x25) + 0x1c) + -160.0f) / 76.0f))))) * 76))) + 146);
            float fv6_10 = ((*(float*)((char*)(call_6_1) + 0x1c) - *(float*)((char*)(call_6_1) + 0x20)) - ((float)((int32_t)(((int32_t)(v6_9))))));
            x20 = (int64_t)(call_6_1);
            int64_t prev_x22_6 = x22;
            x22 = (int64_t)(call_6_8);
            x23 = (int64_t)(((char*)(&local_48) + 8));
            s8 = (float)((((float)((int32_t)(((int32_t)(((int32_t)(fv6_10))))))) / *(float*)((char*)(prev_x22_6) + 0x9c)));
            s9 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(fv6_10))))))));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            local_20 = (int64_t)(local_48);
            *(float*)(&local_28) = (*(float*)(&local_50) + s9);
            x20->vfunc_13(&local_20);
            *(float*)(&local_20) = s9;
            auto call_8_4 = sub_7e985c(x22, 3, &local_20, x23, 2, d8);
            x0 = (int64_t)(call_8_4);
            x23 = (int64_t)(*(int32_t*)((char*)(x25) + 0x52c));
            if (((int32_t)(x23)) == ((int32_t)(*(int32_t*)((char*)(x25) + 0x528)))) {
                auto call_9_1 = sub_700b50(&local_8, this);
                auto call_9_2 = sub_bb4b48(call_9_1, &local_8);
                x21 = (int64_t)(((int32_t)(call_9_2)));
                if (x26 != 0) {
                    if (x22 != x26) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x22 - 8));
                            x22 = (int64_t)((x22 - 8));
                        } while (x26 != x22);
                        x0 = (int64_t)(local_8);
                        goto loc_bb5250;
                    }
                    x0 = (int64_t)(x26);
                    loc_bb5250:
                    operator_delete@plt(x0);
                }
                if ((((int32_t)x21) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 160));
                    x21 = (int64_t)RtWeakPtr_Resolve(sp);
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 224));
                    auto call_20_4 = sub_5ac2b0((x21 + 244), 0, &local_20, (x21 + 8), 1);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    auto call_20_6 = RtWeakPtr_Reset_0x14d9154(sp);
                    x0 = (int64_t)(call_20_6);
                    if (((int32_t)(*(uint8_t*)((char*)(call_20_4) + 0x74))) == 0) goto loc_bb53b4;
                    local_20 = 0;
                    local_28 = (int64_t)((((int32_t)((((int64_t)((this->ptr_30 - this->ptr_28)) >> 3) + 1))) - 1));
                    auto call_21_1 = sub_14ceebc(1.0);
                    auto call_21_2 = sub_5ccfd0(&local_20, call_21_1, &local_20);
                    double fv21_3 = (((double)((uint64_t)(call_21_2))) / ((double)((uint64_t)((((int64_t)((this->ptr_30 - this->ptr_28)) >> 3) + 1)))));
                    nzcv = arm64_fcmp_nzcv(fv21_3, (1.0 / ((double)((uint64_t)((((int64_t)((this->ptr_30 - this->ptr_28)) >> 3) + 1)))))); // 0xbb5354
                    x0 = (int64_t)(call_21_2);
                    if (fv21_3 >= (1.0 / ((double)((uint64_t)((((int64_t)((this->ptr_30 - this->ptr_28)) >> 3) + 1)))))) goto loc_bb53b4;
                }
                sub_c4c35c(x20, 1);
                auto call_22_2 = sub_bb466c(this);
                auto v22_3 = (((int32_t)((1 - ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_22_2) + 0x78)))))))) + ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_22_2) + 0x7c))))));
                local_20 = 0;
                local_28 = (int64_t)((((int32_t)(v22_3)) - 1));
                auto call_22_4 = sub_14ceebc(*(float*)((char*)(call_22_2) + 0x78), *(float*)((char*)(call_22_2) + 0x7c));
                auto call_22_5 = sub_5ccfd0(&local_20, call_22_4, &local_20);
                auto v22_6 = (((int32_t)x23) + ((int32_t)((((int32_t)(call_22_5)) + ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_22_2) + 0x78)))))))));
                *(int32_t*)((char*)(x25) + 0x52c) = ((int32_t)(v22_6));
                x0 = (int64_t)(call_22_5);
            }
            loc_bb53b4:
            if (this->ptr_28 == this->ptr_30) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x550));
                if (*(int64_t*)((char*)(x25) + 0x548) != x8) {
                    auto call_25_1 = sub_c4c34c(x20, *(int32_t*)((char*)(x8) - 0x4));
                    *(int64_t*)((char*)(x25) + 0x550) = (*(int64_t*)((char*)(x25) + 0x550) - 4);
                    x0 = (int64_t)(call_25_1);
                }
            }
        }
        return x0;
        // 0xbb4fd0..0xbb54e0: 324 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 50 basic blocks (7 unwind)
    }

    // helper @ 0xbb54e0 (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bb54e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0, local_c = 0;
        sub_bb56b0(arg0, /* sret_x8= */ &local_20);
        *(int64_t*)((char*)(arg0) + 0x40) = local_20;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (*(int64_t*)((char*)(arg0) + 0x30) - 8));
        auto call_0_4 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_18, 0xfffffffb, 6, -1);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154((*(int64_t*)((char*)(arg0) + 0x30) - 8));
        *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) - 8);
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_20)) << 6))) + 216))))));
        *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_24)) * 76))) + 222))))));
        sub_628058(call_0_4, &local_8);
        x20 = (int64_t)(call_0_4);
        return x20;
        // 0xbb54e0..0xbb55f4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xbb55f4 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bb55f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_7e93b4(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xbb55f4..0xbb56b0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xbb56b0 (340 bytes, 85 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bb56b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        auto call_0_1 = sub_bb466c(arg0);
        auto call_0_2 = sub_1485d4c(arg0);
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)(call_0_1);
        ZombieZombossMech* cast_vcall_2_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(x21));
        auto v2_2 = ((((int32_t)(*(int32_t*)((char*)(x22) + 0x98))) > 1) ? ((int32_t)(*(int32_t*)((char*)(x22) + 0x98))) : (0 + 1));
        float fv2_3 = floorf(((*(float*)((char*)cast_vcall_2_1 + 0x18) + -200.0f) * 0.015625f));
        x21 = (int64_t)cast_vcall_2_1;
        x22 = (int64_t)(*(int32_t*)((char*)(x22) + 0x98));
        x23 = (int64_t)(v2_2);
        s8 = (float)(-160.0f);
        s9 = (float)(76.0f);
        s10 = (float)(fv2_3);
        loc_bb5788: // loop header
        auto call_3_1 = rand@plt(((*(float*)((char*)(x21) + 0x1c) + s8) / s9));
        auto v3_2 = (((int32_t)(call_3_1)) - (((int32_t)(((int32_t)(((int32_t)(call_3_1))) / (int32_t)(((int32_t)x23))))) * ((int32_t)x23)));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((((int32_t)(v3_2)) + ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x21) + 0x1c) + s8) / s9)))))));
        if (((int32_t)x22) >= 2) {
            if (((int32_t)x8) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x44)))) goto loc_bb5788;
        }
        auto v5_1 = ((((int32_t)((((int32_t)x8) & (~((int32_t)(((int32_t)x8)) >> 31))))) < 4) ? ((int32_t)((((int32_t)x8) & (~((int32_t)(((int32_t)x8)) >> 31))))) : 4);
        auto v5_2 = ((((int32_t)((((int32_t)(((int32_t)(s10)))) & (~((int32_t)(((int32_t)(((int32_t)(s10))))) >> 31))))) < 8) ? ((int32_t)((((int32_t)(((int32_t)(s10)))) & (~((int32_t)(((int32_t)(((int32_t)(s10))))) >> 31))))) : 8);
        *(int32_t*)(sret_x8) = ((int32_t)(v5_2));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v5_1));
        return x0;
        // 0xbb56b0..0xbb5804: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xc19438 (276 bytes, 69 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if (x8 == 0) {
            loc_c19460: // loop header
            x22 = 0xffffffffffffffff;
        } else {
            auto v2_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v2_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = 0;
            x24 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x25 = 24;
            do {
                auto v3_1 = (((((int32_t)(*(uint8_t*)((x23 + (x22 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + (x22 * x25)))) >> 1) : *(int64_t*)((char*)((x23 + (x22 * x25))) + 0x8));
                x8 = (int64_t)((x23 + (x22 * x25)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + (x22 * x25)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x23 + (x22 * x25))));
                if (v3_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x23 + (x22 * x25))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x20 == 0) {
                            loc_c19524:
                            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x22)) * (int64_t)(int32_t)(24)));
                        }
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_c19514;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_c19524;
                    }
                    if (x20 == 0) goto loc_c19524;
                    auto call_11_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_11_1)) == 0) goto loc_c19524;
                }
                loc_c19514:
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x24) > (uint64_t)(x22));
            goto loc_c19460;
        }
        goto loc_c19524;
        // 0xc19438..0xc1954c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xc4c34c (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(arg1));
        return;
        // 0xc4c34c..0xc4c354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x123e68c (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe8);
        // 0x123e68c..0x123e694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130d338 (308 bytes, 77 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0;
        auto call_0_1 = sub_130df04();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if (x8 != 0) {
                x9 = (int64_t)((x8 - 1));
                x10 = (int64_t)(((x8 - 1) & x8));
                x11 = (int64_t)(((int32_t)(x19)));
                if ((x9 & x8) != 0) {
                    x12 = (int64_t)(x11);
                    if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_130d394;
                    x12 = (int64_t)((x11 - (((uint64_t)(x11) / (uint64_t)(x8)) * x8)));
                    goto loc_130d394;
                }
                x12 = (int64_t)((x9 & x11));
                loc_130d394:
                x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + (x12 << 3)));
                if (x13 != 0) {
                    x13 = (int64_t)(*(int64_t*)(x13));
                    if (x13 != 0) {
                        loc_130d3a8: // loop header
                        x14 = (int64_t)(*(int64_t*)((char*)(x13) + 0x8));
                        if (x14 == x11) {
                            if (((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) != ((int32_t)x19)) goto loc_130d3e0;
                            goto loc_130d420;
                        }
                        if (x10 != 0) {
                            if ((uint64_t)(x14) < (uint64_t)(x8)) goto loc_130d3f0;
                            if ((x14 - (((uint64_t)(x14) / (uint64_t)(x8)) * x8)) != x12) goto loc_130d3f8;
                            loc_130d3e0: // loop header
                            x13 = (int64_t)(*(int64_t*)(x13));
                            if (x13 != 0) goto loc_130d3a8;
                            goto loc_130d3f8;
                        }
                        x14 = (int64_t)((x14 & x9));
                        loc_130d3f0:
                        if (x14 == x12) goto loc_130d3e0;
                    }
                }
            }
        }
        loc_130d3f8:
        x19 = 0;
        loc_130d3fc: // loop header
        return x19;
        loc_130d420:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_21_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, (x13 + 24));
        auto call_21_3 = sub_130d46c(call_21_2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_21_3);
        goto loc_130d3fc;
        // 0x130d338..0x130d46c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x130d53c (212 bytes, 53 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg3)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        auto call_0_3 = sub_130d610(arg0, arg2);
        auto call_0_4 = sub_130d96c(call_0_3, &local_c);
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(call_0_4, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x130d53c..0x130d610: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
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

    // helper @ 0x1557d34 (80 bytes, 20 instructions, role=helper_d2, classCallers=10)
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

    // --- Complete Virtual Slot Table (19 slots of 0x240abf8) ---
    //   [0] 0xbb3910  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbb3b04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0df34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0e05c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x709158  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0xbb40f0  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xbb4c9c  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0xbb5804  own implementation (rendered above); introduced by ZombieActionHandler
};
