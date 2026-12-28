// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupTouchBased | VTable: 0x23830e0 (32 virtual slots) | type_info 0x2383200 | sizeof: 0x120 (288 bytes)
// C++ name: PowerupTouchBased
// Inheritance (RTTI primary bases): PowerupTouchBased -> BasePowerup -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupTouchBased : public BasePowerup {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_powerupType; // +0x10 (BasePowerup :: RtWeakPtr<RtObject>)
    bool m_selected; // +0x18 (BasePowerup :: bool, default=false)
    bool m_ignoreCost; // +0x19 (BasePowerup :: bool, default=false)
    float m_timeRemaining; // +0x1c (BasePowerup :: float)
    int32_t m_purchasesLeft; // +0x20 (BasePowerup :: long, default=-1)
    float m_cooldownStarted; // +0x24 (BasePowerup :: float, default=3.4028235e+38)
    float m_bonusTime; // +0x28 (BasePowerup :: float, default=0)
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d8; // +0xd8

    // vtable[0] @ 0x66b538 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PowerupTouchBased_getRtClass_0x66b488(this);
        // 0x66b538..0x66b53c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x66b6dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x66b6dc..0x66b6e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x66b8a0 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BasePowerup;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_powerupType);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x66b8a0..0x66b8e8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x66b8e8 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BasePowerup;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_powerupType);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x66b8e8..0x66b938: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x66b938 (272 bytes, 68 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x66ba48);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x66bb84);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 4, sp, &local_8);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x66b938..0x66ba48: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x66bb94 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0x66bb94..0x66bbb4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x66bc5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x66bc5c..0x66bc64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x66bc64 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x66bc64..0x66bc68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x66bc68 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x66bc68..0x66bc6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x66bc6c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x66bc6c..0x66bc70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66b488 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto PowerupTouchBased_getRtClass_0x66b488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bef0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256bef0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256bee8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xee8) = call_2_1;
                auto call_2_2 = GameObject_getRtClass_0x8add74();
                call_2_1->vfunc_8("BasePowerup", call_2_2, &BasePowerup_construct_0x669350);
                BasePowerup_registerClass_0x669418();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xee8));
            }
            ((auto(*)(...))(x22))(x19, "PowerupTouchBased", x2, &PowerupTouchBased_construct_0x66b53c);
            PowerupTouchBased_registerClass_0x66b618();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bef0));
        }
        return x0;
        // 0x66b488..0x66b538: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x66b53c (220 bytes, 55 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto PowerupTouchBased_construct_0x66b53c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(288);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_BasePowerup;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int32_t*)((char*)(call_0_1) + 0x30) = -1;
        *(int32_t*)((char*)(call_0_1) + 0x20) = -1;
        *(int32_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb0) = 0;
        *(int32_t*)((char*)(call_0_1) + 0xb8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = &vtable_Sexy_Delegate1_PowerupState;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = &vtable_Sexy_Delegate1_PowerupState;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)(call_0_1) = &vtable_PowerupTouchBased;
        *(double*)((char*)(call_0_1) + 0x24) = 1.056853372e-314;
        *(int64_t*)((char*)(call_0_1) + 0xf8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x100) = 0;
        return call_0_1;
        // 0x66b53c..0x66b618: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x66b618 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto PowerupTouchBased_registerClass_0x66b618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupTouchBased";
                auto vcall_2_1 = x0->vfunc_5(sp, &PowerupTouchBased_buildSymbols_0x66b6e4, 288, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x66b618..0x66b6dc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x66b6e4 (252 bytes, 63 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto PowerupTouchBased_buildSymbols_0x66b6e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = PowerupTouchBased_getRtClass_0x66b488(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PowerupTouchBased_getRtClass_0x66b488();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "BasePowerup";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x66b6e4..0x66b7e0: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x66ba48 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66ba48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
            if (x8 == 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_66ba98;
            }
            if (*(int64_t*)(arg1) == x8) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
                if (((int32_t)(x8)) == 3) goto loc_66bae8;
                if (((int32_t)x8) == 1) goto loc_66bb3c;
                if (((int32_t)x8) != 0) goto loc_66bb34;
                loc_66ba98:
                auto vcall_7_1 = arg0->vfunc_28(arg1);
                if (((vcall_7_1) & 1) == 0) goto loc_66bb34;
                *(int64_t*)((char*)(arg0) + 0xe0) = *(int64_t*)(arg1);
                *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
                *(__int128*)((arg0 + 264)) = *(__int128*)((char*)(arg1) + 0x20);
                *(__int128*)((char*)(arg0) + 0xf8) = *(__int128*)((char*)(arg1) + 0x10);
                *(__int128*)((char*)(arg0) + 0xe8) = *(__int128*)(arg1);
                goto loc_66bb34;
            }
        }
        x0 = 0;
        loc_66bb78:
        return x0;
        loc_66bae8:
        arg0->vfunc_30(arg1);
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        *(__int128*)((arg0 + 264)) = *(__int128*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)(arg0) + 0xf8) = *(__int128*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(__int128*)((char*)(arg0) + 0xe8) = *(__int128*)(arg1);
        arg0->vfunc_31();
        loc_66bb34:
        x0 = 1;
        goto loc_66bb78;
        loc_66bb3c:
        arg0->vfunc_29(arg1);
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        *(__int128*)((arg0 + 264)) = *(__int128*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)(arg0) + 0xf8) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0xe8) = *(__int128*)(arg1);
        x0 = 0;
        goto loc_66bb78;
        // 0x66ba48..0x66bb84: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x66bb84 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66bb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        return arg0->vfunc_31();
        // 0x66bb84..0x66bb94: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66c2d8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66c2d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x66c2d8..0x66c2f4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x66c2f4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66c2f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x66c2f4..0x66c310: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x23830e0) ---
    //   [0] 0x66b538  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x66b6dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x66b8a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x66b8e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x66b938  own implementation (rendered above); introduced by GameObject
    //   [8] 0x66bb94  own implementation (rendered above); introduced by GameObject
    //   [9] 0x66a57c  inherited, implemented by BasePowerup; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x64939c  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [14] 0x66b480  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [15] 0x6493a0  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [16] 0x6493a8  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [17] 0x6493b0  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [18] 0x6493b8  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [19] 0x66b00c  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [20] 0x66b014  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [21] 0x66b018  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [22] 0x66b01c  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [23] 0x66b064  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [24] 0x66b068  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [25] 0x66b06c  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [26] 0x66b124  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [27] 0x66b268  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [28] 0x66bc5c  own implementation (rendered above); introduced by PowerupTouchBased
    //   [29] 0x66bc64  own implementation (rendered above); introduced by PowerupTouchBased
    //   [30] 0x66bc68  own implementation (rendered above); introduced by PowerupTouchBased
    //   [31] 0x66bc6c  own implementation (rendered above); introduced by PowerupTouchBased
};
