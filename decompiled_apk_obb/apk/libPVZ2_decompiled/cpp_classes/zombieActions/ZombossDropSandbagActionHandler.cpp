// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossDropSandbagActionHandler | VTable: 0x240acb8 (19 virtual slots) | type_info 0x240ad50 | sizeof: 0x60 (96 bytes)
// C++ name: ZombossDropSandbagActionHandler
// Inheritance (RTTI primary bases): ZombossDropSandbagActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossDropSandbagActionHandler : public ZombieActionHandler {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    int64_t m_movementCurves; // +0x28 (ZombossDropSandbagActionHandler :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int32_t m_currentState; // +0x58 (ZombossDropSandbagActionHandler :: long)

    // vtable[0] @ 0xbb688c (104 bytes, 26 instructions)
    // strings: ["ZombossDropSandbagActionHandler"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e048));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e048) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossDropSandbagActionHandler", call_1_2, &ZombossDropSandbagActionHandler_construct_0xbb68f4);
            ZombossDropSandbagActionHandler_registerClass_0xbb699c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e048));
        }
        return x0;
        // 0xbb688c..0xbb68f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbb6a7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbb6a7c..0xbb6a84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0e080 (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossDropSandbagActionHandler;
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_48);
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
                x0 = (int64_t)(this->ptr_40);
                goto loc_c0e0e4;
            }
            x0 = (int64_t)(x20);
            loc_c0e0e4:
            this->ptr_48 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_movementCurves);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_30);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_movementCurves);
                goto loc_c0e12c;
            }
            x0 = (int64_t)(x20);
            loc_c0e12c:
            this->ptr_30 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc0e080..0xc0e16c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0e16c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombossDropSandbagActionHandler_vfunc_2_0xc0e080(this);
        return operator_delete@plt(this);
        // 0xc0e16c..0xc0e190: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xbb79b0 (420 bytes, 105 instructions)
    // strings: ["drop_sandbag","ZombieZombossMech"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x19 = (int64_t)(this);
        if (v0_1 == 12) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "drop_sandbag", 12);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                auto call_2_1 = sub_1485d4c(this);
                x20 = (int64_t)(call_2_1);
                if (x20 != 0) {
                    x20 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
                }
                auto call_6_1 = sub_bb73c4(this);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (call_6_1 + 88));
                auto call_6_4 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, x20, (((ZombieZombossMech*)(x20))->m_position + *(float*)((char*)(call_6_1) + 0x60)), (((ZombieZombossMech*)(x20))->m_position_mY + *(float*)((char*)(call_6_1) + 0x64)), *(float*)((char*)(call_6_1) + 0x68));
                auto call_6_5 = RtWeakPtr_Reset_0x14d9154(sp);
                *(int32_t*)((char*)(call_6_4) + 0x24) = ((int32_t)(((ZombieZombossMech*)(x20))->m_teamFlags));
                x0 = (int64_t)(call_6_5);
            }
        }
        return x0;
        // 0xbb79b0..0xbb7b54: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[16] @ 0xbb6ea4 (1312 bytes, 328 instructions)
    // strings: ["ZombieZombossMech"]
    // floats: [-200,0.015625,-160,76]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0, local_a = 0;
        auto call_0_1 = sub_bb73c4(this);
        auto call_0_2 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(this);
        ZombieZombossMech* cast_vcall_2_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        local_40 = 0;
        local_48 = 0;
        sub_bb74a0(this, &local_40);
        int64_t prev_x20_2 = x20;
        x20 = (int64_t)(((((vcall_2_1) & 1) != 0) ? x20 : 0));
        x24 = (int64_t)(*(int32_t*)((char*)(((((vcall_2_1) & 1) != 0) ? prev_x20_2 : 0)) + 0x508));
        if (local_40 != local_48) {
            auto call_3_1 = rand@plt();
            auto v3_2 = (((int32_t)(call_3_1)) - (((uint64_t)(((int32_t)(call_3_1))) / (uint64_t)(((int64_t)((local_48 - local_40)) >> 3))) * ((int64_t)((local_48 - local_40)) >> 3)));
            *(float*)(&local_30) = *(float*)((char*)(x20) + 0x18);
            *(float*)(&local_34) = *(float*)((char*)(x20) + 0x1c);
            *(float*)(&local_38) = *(float*)((char*)(x20) + 0x20);
            auto v3_3 = ((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(local_40) + (v3_2 << 3))) + 0x18) + -200.0f) * 0.015625f)));
            float fv3_4 = (*(float*)((char*)(x19) + 0x7c) + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(v3_3)) << 6))) + 232)))))));
            *(float*)(&local_2c) = fv3_4;
            auto v3_5 = ((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(local_40) + (v3_2 << 3))) + 0x1c) + -160.0f) / 76.0f)));
            float fv3_6 = (*(float*)((char*)(x19) + 0x80) + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(v3_5)) * 76))) + 222)))))));
            *(float*)(&local_28) = fv3_6;
            float fv3_7 = ((*(float*)((char*)(x20) + 0x20) - *(float*)((char*)(x20) + 0x20)) * (*(float*)((char*)(x20) + 0x20) - *(float*)((char*)(x20) + 0x20)));
            float fv3_8 = (((fv3_4 - *(float*)((char*)(x20) + 0x18)) * (fv3_4 - *(float*)((char*)(x20) + 0x18))) + ((fv3_6 - *(float*)((char*)(x20) + 0x1c)) * (fv3_6 - *(float*)((char*)(x20) + 0x1c))));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv3_7 + fv3_8)), sqrtf((fv3_7 + fv3_8))); // 0xbb7044
            *(float*)(&local_24) = (*(float*)((char*)(x20) + 0x20) + *(float*)((char*)(x19) + 0x84));
            s8 = (float)(sqrtf((fv3_7 + fv3_8)));
            s10 = (float)(*(float*)((char*)(x20) + 0x18));
            if __overflow(s8, s8) {
                auto call_4_1 = sqrtf@plt();
                d8 = (double)(call_4_1);
            }
            this->m_currentState = 1;
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            local_8 = 30722;
            local_a = 0;
            auto call_5_1 = sub_66eb28(&this->m_movementCurves, &local_8);
            *(int64_t*)((char*)(call_5_1) + 0x8) = *(int64_t*)(call_5_1);
            x20 = (int64_t)(&this->m_movementCurves);
            x21 = (int64_t)(call_5_1);
            x22 = (int64_t)(*(int64_t*)(call_5_1));
            s9 = (float)(*(float*)((char*)(x19) + 0x8c));
            if (*(int64_t*)((char*)(x21) + 0x10) == *(int64_t*)(x21)) goto loc_bb70d0;
            *(float*)(x22) = s10;
            *(float*)((char*)(x22) + 0x4) = s10;
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_8) & 1) != 0) goto loc_bb7104;
            goto loc_bb710c;
        }
        sub_1485fec(this);
        loc_bb7318:
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            auto call_34_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_34_1);
        }
        return x0;
        loc_bb70d0:
        auto call_9_1 = operator_new@plt(20);
        *(float*)(call_9_1) = s10;
        *(float*)((char*)(call_9_1) + 0x4) = s10;
        *(int32_t*)((char*)(call_9_1) + 0x8) = ((int32_t)x24);
        *(int32_t*)((char*)(call_9_1) + 0xc) = ((int32_t)x24);
        *(int32_t*)((char*)(call_9_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_9_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_9_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_9_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_8) & 1) != 0) {
            loc_bb7104:
            operator_delete@plt(local_18);
        }
        loc_bb710c:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30978;
        local_a = 0;
        auto call_13_1 = sub_66eb28(x20, &local_8);
        *(int64_t*)((char*)(call_13_1) + 0x8) = *(int64_t*)(call_13_1);
        x21 = (int64_t)(call_13_1);
        x22 = (int64_t)(*(int64_t*)(call_13_1));
        x25 = (int64_t)(local_34);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int32_t*)(x22) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_8) & 1) != 0) goto loc_bb71a0;
            goto loc_bb71a8;
        }
        auto call_16_1 = operator_new@plt(20);
        *(int32_t*)(call_16_1) = ((int32_t)x25);
        *(int32_t*)((char*)(call_16_1) + 0x4) = ((int32_t)x25);
        *(int32_t*)((char*)(call_16_1) + 0x8) = ((int32_t)x24);
        *(int32_t*)((char*)(call_16_1) + 0xc) = ((int32_t)x24);
        *(int32_t*)((char*)(call_16_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_16_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_16_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_16_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_8) & 1) != 0) {
            loc_bb71a0:
            operator_delete@plt(local_18);
        }
        loc_bb71a8:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 31234;
        local_a = 0;
        auto call_20_1 = sub_66eb28(x20, &local_8);
        *(int64_t*)((char*)(call_20_1) + 0x8) = *(int64_t*)(call_20_1);
        x21 = (int64_t)(call_20_1);
        x22 = (int64_t)(*(int64_t*)(call_20_1));
        x25 = (int64_t)(local_38);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int32_t*)(x22) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_8) & 1) != 0) goto loc_bb723c;
            goto loc_bb7244;
        }
        auto call_23_1 = operator_new@plt(20);
        *(int32_t*)(call_23_1) = ((int32_t)x25);
        *(int32_t*)((char*)(call_23_1) + 0x4) = ((int32_t)x25);
        *(int32_t*)((char*)(call_23_1) + 0x8) = ((int32_t)x24);
        *(int32_t*)((char*)(call_23_1) + 0xc) = ((int32_t)x24);
        *(int32_t*)((char*)(call_23_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_23_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_23_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_23_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_8) & 1) != 0) {
            loc_bb723c:
            operator_delete@plt(local_18);
        }
        loc_bb7244:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30722;
        local_a = 0;
        auto call_27_1 = sub_66eb28(x20, &local_8);
        sub_66d95c(call_27_1, &local_30, &local_2c, *(int32_t*)((char*)(x19) + 0x88), (s8 / s9));
        s8 = (float)((s8 / s9));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30978;
        local_a = 0;
        auto call_29_1 = sub_66eb28(x20, &local_8);
        sub_66d95c(call_29_1, (&local_30 | 4), &local_28, *(int32_t*)((char*)(x19) + 0x88), d8);
        x21 = (int64_t)(&local_30);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 31234;
        local_a = 0;
        auto call_31_1 = sub_66eb28(x20, &local_8);
        sub_66d95c(call_31_1, (x21 + 8), &local_24, *(int32_t*)((char*)(x19) + 0x88), d8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_bb7318;
        // 0xbb6ea4..0xbb73c4: 328 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 50 basic blocks (6 unwind)
    }

    // vtable[17] @ 0xbb7720 (652 bytes, 163 instructions)
    // strings: ["ZombieZombossMech","onTriggerAnimationEnd"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_currentState)) == 1) {
            auto call_1_1 = sub_1485d4c(this);
            x20 = (int64_t)(call_1_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
            }
            sub_adff50(x20, &this->m_movementCurves);
            local_18 = 0;
            local_28 = 0;
            local_18 = 30722;
            auto call_5_2 = sub_66eb28(&this->m_movementCurves, &local_18);
            x0 = (int64_t)(call_5_2);
            x8 = (int64_t)(*(int64_t*)((char*)(call_5_2) + 0x8));
            x9 = (int64_t)(*(int64_t*)(call_5_2));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), ((ZombieZombossMech*)(x20))->m_zombossScaledTime); // 0xbb780c
                s0 = (float)(((ZombieZombossMech*)(x20))->m_zombossScaledTime);
                if (*(float*)((char*)(x9) + 0x8) <= s0) goto loc_bb790c;
            }
            x21 = 0;
            if (((local_18) & 1) != 0) {
                loc_bb7820: // loop header
                auto call_8_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_8_1);
            }
            loc_bb7828: // loop header
            if ((((int32_t)x21) & 1) == 0) {
                this->m_currentState = 2;
                ZombieAnimRig* props_10_1 = Zombie_GetAnimRig_0x6de754(x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
                sub_14d90fc(&local_10, &local_8);
                std::string sso_18 = "onTriggerAnimationEnd";
                sub_6fdddc(&local_30, &local_10, &sso_18);
                sub_bb27e8(props_10_1, &local_30);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_14_2);
            }
        }
        return x0;
        loc_bb790c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0xbb7910
        x21 = (int64_t)((*(float*)((char*)(x8) - 0x8) > s0));
        if (((local_18) & 1) != 0) goto loc_bb7820;
        goto loc_bb7828;
        // 0xbb7720..0xbb79ac: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66eb28 (296 bytes, 74 instructions, role=helper_d1, classCallers=16)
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

    // helper @ 0xbb27e8 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_bb27e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "sandbag_drop";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bb2984;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bb28d4;
                goto loc_bb28e4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bb28d4:
            memcpy@plt(x23, x22, x21);
            loc_bb28e4:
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
        loc_bb2984:
        throw_length_error_0x5ac64c();
        // 0xbb27e8..0xbb29d4: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xbb6824 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombossDropSandbagActionHandler_getRtClass_0xbb6824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e048));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e048) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossDropSandbagActionHandler", call_1_2, &ZombossDropSandbagActionHandler_construct_0xbb68f4);
            ZombossDropSandbagActionHandler_registerClass_0xbb699c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e048));
        }
        return x0;
        // 0xbb6824..0xbb688c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbb68f4 (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombossDropSandbagActionHandler_construct_0xbb68f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossDropSandbagActionHandler;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        return call_0_1;
        // 0xbb68f4..0xbb699c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xbb699c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombossDropSandbagActionHandler_registerClass_0xbb699c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("ZombossDropSandbagActionHandler") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossDropSandbagActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossDropSandbagActionHandler_buildSymbols_0xbb6a84, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbb699c..0xbb6a7c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbb6a84 (1056 bytes, 264 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombossDropSandbagActionHandler_buildSymbols_0xbb6a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e048));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x48) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossDropSandbagActionHandler", call_1_2, &ZombossDropSandbagActionHandler_construct_0xbb68f4);
            ZombossDropSandbagActionHandler_registerClass_0xbb699c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x48));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x48));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x48) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombossDropSandbagActionHandler", call_3_2, &ZombossDropSandbagActionHandler_construct_0xbb68f4);
            ZombossDropSandbagActionHandler_registerClass_0xbb699c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x48));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_8 = 0;
        local_8 = 42;
        sso_20 = "m_movementCurves";
        local_20 = 32;
        std::string sso_8 = "CurveCollection_Float";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 40, call_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_currentState";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_10_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581348), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bb6ce0: // loop header
            sso_20 = "onTriggerAnimationEnd";
            auto vcall_13_1 = arg0->vfunc_7(2, 0);
            sso_8 = "const std::string&";
            auto call_13_2 = sub_709e68(arg0, &sso_8);
            auto call_13_3 = sub_161be6c(arg0, 6, arg1, vcall_13_1, 1, call_13_2);
            auto vcall_13_4 = arg0->vfunc_15(arg1, &sso_20, g_data_0x2581318, call_13_3, 0);
            x0 = (int64_t)(vcall_13_4);
            return x0;
        }
        auto call_19_1 = __cxa_guard_acquire@plt(g_data_0x2581348);
        if (((int32_t)(call_19_1)) == 0) goto loc_bb6ce0;
        *(int32_t*)((char*)(g_data_0x2581318) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2581318) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2581318) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xbb79ac);
        *(int64_t*)(g_data_0x2581318) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2581318) + 0x28) = g_data_0xc168d4;
        __cxa_guard_release@plt(g_data_0x2581348);
        goto loc_bb6ce0;
        // 0xbb6a84..0xbb6ea4: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0xbb73c4 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bb73c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xbb73c4..0xbb74a0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xbb74a0 (640 bytes, 160 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bb74a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_bb73c4(this);
        auto call_0_2 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        }
        auto call_4_1 = sub_86f180(sp, 36, (x21 + 108));
        x0 = (int64_t)(call_4_1);
        if (x21 != x24) {
            do {
                x22 = (int64_t)(*(int64_t*)(x21));
                if (x22 != 0) {
                    auto call_6_1 = GridItemTriggerTile_getRtClass_0xa83588();
                    auto vcall_6_2 = x22->vfunc_4(call_6_1);
                    x0 = (int64_t)(vcall_6_2);
                    x22 = (int64_t)(*(int64_t*)(x21));
                    if (((x0) & 1) != 0) {
                        auto call_7_1 = GridItemTriggerTile_getRtClass_0xa83588();
                        auto vcall_7_2 = x22->vfunc_4(call_7_1);
                        auto vcall_7_3 = ((RtObject*)(((((vcall_7_2) & 1) != 0) ? x22 : 0)))->vfunc_68();
                        x0 = (int64_t)(vcall_7_3);
                        if (((x0) & 1) == 0) goto loc_bb7694;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                        if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) goto loc_bb7680;
                        auto call_9_1 = sub_87262c(arg1, x21);
                        x0 = (int64_t)(call_9_1);
                        goto loc_bb7694;
                    }
                    if (x22 != 0) {
                        auto call_11_1 = GridItem_getRtClass_0x8051ec();
                        auto vcall_11_2 = x22->vfunc_4(call_11_1);
                        x0 = (int64_t)(vcall_11_2);
                        x22 = (int64_t)(*(int64_t*)(x21));
                        if (((x0) & 1) != 0) {
                            auto call_12_1 = GridItem_getRtClass_0x8051ec();
                            auto vcall_12_2 = x22->vfunc_4(call_12_1);
                            auto vcall_12_3 = ((RtObject*)(((((vcall_12_2) & 1) != 0) ? x22 : 0)))->vfunc_50(x20);
                            x0 = (int64_t)(vcall_12_3);
                            if (((x0) & 1) == 0) goto loc_bb7694;
                            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                            if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) goto loc_bb7680;
                            auto call_14_1 = sub_87262c(arg1, x21);
                            x0 = (int64_t)(call_14_1);
                            goto loc_bb7694;
                        }
                        if (x22 != 0) {
                            auto call_16_1 = PlantGroup_getRtClass_0x133566c();
                            auto vcall_16_2 = x22->vfunc_4(call_16_1);
                            x0 = (int64_t)(vcall_16_2);
                            if (((x0) & 1) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                                if (x8 == *(int64_t*)((char*)(arg1) + 0x10)) goto loc_bb76a4;
                                loc_bb7680:
                                *(int64_t*)(x8) = *(int64_t*)(x21);
                                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                            }
                        }
                    }
                }
                loc_bb7694: // loop header
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
        }
        if (x21 != 0) {
            auto call_24_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        loc_bb76a4:
        auto call_21_1 = sub_87262c(arg1, x21);
        x0 = (int64_t)(call_21_1);
        goto loc_bb7694;
        // 0xbb74a0..0xbb7720: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0xbb79ac (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bb79ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1485fec(arg0);
        // 0xbb79ac..0xbb79b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc168d4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c168d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc168d4..0xc168f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (19 slots of 0x240acb8) ---
    //   [0] 0xbb688c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbb6a7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0e080  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0e16c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xbb79b0  own implementation (rendered above); introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0xbb6ea4  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xbb7720  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0xa72710  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
};
