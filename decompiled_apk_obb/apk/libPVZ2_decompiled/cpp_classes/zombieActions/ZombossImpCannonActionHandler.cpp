// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossImpCannonActionHandler | VTable: 0x240e5a8 (19 virtual slots) | type_info 0x240e640 | sizeof: 0x28 (40 bytes)
// C++ name: ZombossImpCannonActionHandler
// Inheritance (RTTI primary bases): ZombossImpCannonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossImpCannonActionHandler : public ZombieActionHandler {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    float m_endLoopingAt; // +0x24 (ZombossImpCannonActionHandler :: float, default=3.4028235e+38)

    // vtable[0] @ 0xbd54d8 (104 bytes, 26 instructions)
    // strings: ["ZombossImpCannonActionHandler"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257eb60) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossImpCannonActionHandler", call_1_2, &ZombossImpCannonActionHandler_construct_0xbd5540);
            ZombossImpCannonActionHandler_registerClass_0xbd55e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb60));
        }
        return x0;
        // 0xbd54d8..0xbd5540: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbd56c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbd56c4..0xbd56cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0f41c (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc0f41c..0xc0f468: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xbd5cf8 (708 bytes, 177 instructions)
    // strings: ["ZombieZombossMech","Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear","onRocketStartAnimDone"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            ZombieZombossMech* cast_vcall_3_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(x19));
            if ((((int32_t)((cast_vcall_3_1 != nullptr))) & 1) != 0) {
                this->m_endLoopingAt = std::bit_cast<float>((int32_t)(0x7f7fffff));
                auto call_4_1 = ZombieZombossMech_Pirate_getRtClass_0xbd68b4();
                auto vcall_4_2 = x19->vfunc_4(call_4_1);
                x21 = (int64_t)(((((vcall_4_2) & 1) != 0) ? x19 : 0));
                goto loc_bd5dc8;
            }
        }
        this->m_endLoopingAt = std::bit_cast<float>((int32_t)(0x7f7fffff));
        x19 = 0;
        x21 = 0;
        loc_bd5dc8:
        sub_1485d04(this, /* sret_x8= */ &local_28);
        RtWeakPtr_CopyAssign_0x14d920c((x21 + 1384), &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_4 = operator_new@plt(64);
        local_20 = (int64_t)(call_6_4);
        *(int32_t*)((char*)(call_6_4) + 0x30) = 0x72616570;
        *(__int128*)(&local_10) = *(__int128*)(&"A") /* rodata 0x1b91170: i32x4={65, 0, 52, 0} */;
        *(__int128*)((char*)(call_6_4) + 0x10) = *(__int128*)((char*)("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear") + 0x10);
        *(__int128*)((char*)(call_6_4) + 0x20) = *(__int128*)((char*)("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear") + 0x20);
        *(__int128*)(call_6_4) = *(__int128*)("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
        *(uint8_t*)((char*)(call_6_4) + 0x34) = 0;
        sub_10b0608(x19, &local_10, 0.0f);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(x19);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_thisPtr);
        sub_14d90fc(&local_8, sp);
        std::string sso_10 = "onRocketStartAnimDone";
        sub_6fdddc(&local_30, &local_8, &sso_10);
        props_8_1->vfunc_69(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_12_3 = sub_b3f150(x19);
        x0 = (int64_t)(call_12_3);
        return x0;
        // 0xbd5cf8..0xbd5fbc: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // vtable[17] @ 0xbd6348 (592 bytes, 148 instructions)
    // strings: ["ZombieZombossMech","onRocketLaunchFireAnimDone"]
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            ZombieZombossMech* cast_vcall_3_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
            x0 = (int64_t)((cast_vcall_3_1 != nullptr));
            x20 = (int64_t)cast_vcall_3_1;
        }
        nzcv = arm64_fcmp_nzcv(this->m_endLoopingAt, 3.4028235e+38f); // 0xbd63f0
        if (this->m_endLoopingAt < 3.4028235e+38f) {
            auto call_5_1 = sub_bd6268(this);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x524), *(float*)((char*)(call_5_1) + 0x70)); // 0xbd6408
            x0 = (int64_t)(call_5_1);
            if (*(float*)((char*)(x20) + 0x524) > *(float*)((char*)(x0) + 0x70)) {
                *(int32_t*)((char*)(x20) + 0x450) = 0;
                auto call_6_1 = sub_c3d428(x20, 22, 0);
                x0 = (int64_t)(call_6_1);
            } else {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x508), this->m_endLoopingAt); // 0xbd6430
                if (*(float*)((char*)(x20) + 0x508) > this->m_endLoopingAt) {
                    ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(x20);
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
                    sub_14d90fc(&local_28, &local_20);
                    local_0 = 0;
                    local_10 = 0;
                    auto call_8_5 = operator_new@plt(32);
                    local_10 = (int64_t)(call_8_5);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                    *(__int128*)((char*)(call_8_5) + 0xa) = *(__int128*)((char*)("onRocketLaunchFireAnimDone") + 0xa);
                    *(__int128*)(call_8_5) = *(__int128*)("onRocketLaunchFireAnimDone");
                    *(uint8_t*)((char*)(call_8_5) + 0x1a) = 0;
                    sub_6fdddc(&local_30, &local_28, sp);
                    sub_673784(props_8_1, &local_30);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    auto call_12_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                    this->m_endLoopingAt = std::bit_cast<float>((int32_t)(0x7f7fffff));
                    x0 = (int64_t)(call_12_2);
                }
            }
        }
        return x0;
        // 0xbd6348..0xbd6598: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // vtable[18] @ 0xbd6598 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbd6598..0xbd659c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x673650 (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_673650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto vcall_0_1 = arg0->vfunc_96();
        local_10 = 0;
        local_0 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(call_0_2);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_6736e0;
                goto loc_6736f0;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_6736e0:
            memcpy@plt(x22, x20, x21);
            loc_6736f0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_6_1 = sub_9dbedc(arg0, sp, 0, &local_18);
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x673650..0x673784: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x673784 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_673784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_97();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_673820;
                goto loc_673830;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_673820:
            memcpy@plt(x23, x21, x22);
            loc_673830:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_673974;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_6738bc;
                    goto loc_6738cc;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_6738bc:
                memcpy@plt(x23, x22, x21);
                loc_6738cc:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_673974:
        throw_length_error_0x5ac64c();
        // 0x673784..0x6739c4: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0xb3f150 (224 bytes, 56 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b3f150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        ZombossStageScoring* props_0_1 = Get_ZombossStageScoring_0xaf41d0(arg0);
        x0 = (int64_t)(props_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x20 < 0) goto loc_b3f1cc;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b3f1d4;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
        loc_b3f1d4:
        ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(arg0);
        auto call_8_2 = sub_c40cb8(arg0);
        x19 = (int64_t)(call_8_2);
        x20 = (int64_t)(props_8_1);
        s8 = (float)(*(float*)((char*)(x8) + 0xc));
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)))) != 0) {
            x19->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)) = 0;
        }
        return sub_8ddbbc(x20, (s8 * *(float*)((char*)(x19) + 0x38)));
        loc_b3f1cc:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b3f1d4;
        // 0xb3f150..0xb3f230: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xbd5470 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombossImpCannonActionHandler_getRtClass_0xbd5470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257eb60) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossImpCannonActionHandler", call_1_2, &ZombossImpCannonActionHandler_construct_0xbd5540);
            ZombossImpCannonActionHandler_registerClass_0xbd55e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb60));
        }
        return x0;
        // 0xbd5470..0xbd54d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbd5540 (164 bytes, 41 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombossImpCannonActionHandler_construct_0xbd5540(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossImpCannonActionHandler;
        *(int32_t*)((char*)(call_0_1) + 0x24) = 0x7f7fffff;
        return call_0_1;
        // 0xbd5540..0xbd55e4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xbd55e4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombossImpCannonActionHandler_registerClass_0xbd55e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ZombossImpCannonActionHandler") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossImpCannonActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossImpCannonActionHandler_buildSymbols_0xbd56cc, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbd55e4..0xbd56c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbd56cc (1580 bytes, 395 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombossImpCannonActionHandler_buildSymbols_0xbd56cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_2b = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257eb60));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb60) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossImpCannonActionHandler", call_1_2, &ZombossImpCannonActionHandler_construct_0xbd5540);
            ZombossImpCannonActionHandler_registerClass_0xbd55e4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb60));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb60));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb60) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombossImpCannonActionHandler", call_3_2, &ZombossImpCannonActionHandler_construct_0xbd5540);
            ZombossImpCannonActionHandler_registerClass_0xbd55e4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb60));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_endLoopingAt";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 36, vcall_6_2);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25815e8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bd588c: // loop header
            sso_30 = "onRocketStartAnimDone";
            auto vcall_9_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_18 = "const std::string&";
            auto call_9_2 = sub_709e68(arg0, &sso_18);
            auto call_9_3 = sub_161be6c(arg0, 6, arg1, vcall_9_1, 1, call_9_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x25815b8, call_9_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581620), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bd5bcc;
            loc_bd5980: // loop header
            sso_30 = "onRocketLaunchAnimDone";
            auto vcall_14_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            local_2b = 0;
            auto call_14_2 = sub_709e68(arg0, &local_18);
            auto call_14_3 = sub_161be6c(arg0, 6, arg1, vcall_14_1, 1, call_14_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x25815f0, call_14_3, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581658), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bd5c30;
            loc_bd5a60: // loop header
            auto call_19_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_19_1);
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_19_1) + 0xa) = *(__int128*)((char*)("onRocketLaunchFireAnimDone") + 0xa);
            *(__int128*)(call_19_1) = *(__int128*)("onRocketLaunchFireAnimDone");
            *(uint8_t*)((char*)(call_19_1) + 0x1a) = 0;
            auto vcall_19_2 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            local_2b = 0;
            auto call_19_3 = sub_709e68(arg0, &local_18);
            auto call_19_4 = sub_161be6c(arg0, 6, arg1, vcall_19_2, 1, call_19_3);
            auto vcall_19_5 = arg0->vfunc_15(arg1, &local_30, g_data_0x2581628, call_19_4, 0);
            x0 = (int64_t)(vcall_19_5);
            if (((local_18) & 1) != 0) {
                auto call_20_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_20_1);
            }
            if (((local_30) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_22_1);
            }
            return x0;
        }
        auto call_25_1 = __cxa_guard_acquire@plt(g_data_0x25815e8);
        if (((int32_t)(call_25_1)) == 0) goto loc_bd588c;
        *(int32_t*)((char*)(g_data_0x25815b8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25815b8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25815b8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xbd5fc4);
        *(int64_t*)(g_data_0x25815b8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25815b8) + 0x28) = g_data_0xc16960;
        __cxa_guard_release@plt(g_data_0x25815e8);
        goto loc_bd588c;
        loc_bd5bcc:
        auto call_27_1 = __cxa_guard_acquire@plt(g_data_0x2581620);
        if (((int32_t)(call_27_1)) == 0) goto loc_bd5980;
        *(int32_t*)((char*)(g_data_0x25815f0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25815f0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25815f0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xbd6198);
        *(int64_t*)(g_data_0x25815f0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25815f0) + 0x28) = g_data_0xc16960;
        __cxa_guard_release@plt(g_data_0x2581620);
        goto loc_bd5980;
        loc_bd5c30:
        auto call_29_1 = __cxa_guard_acquire@plt(g_data_0x2581658);
        if (((int32_t)(call_29_1)) == 0) goto loc_bd5a60;
        *(int32_t*)((char*)(g_data_0x2581628) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2581628) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2581628) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xbd6344);
        *(int64_t*)(g_data_0x2581628) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2581628) + 0x28) = g_data_0xc16960;
        __cxa_guard_release@plt(g_data_0x2581658);
        goto loc_bd5a60;
        // 0xbd56cc..0xbd5cf8: 395 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // helper @ 0xbd5fc4 (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bd5fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_1485d4c(arg0);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x19));
        }
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(x19);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onRocketLaunchAnimDone";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_14498e0(props_4_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_8_3 = sub_b3f150(x19);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xbd5fc4..0xbd6198: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xbd6198 (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bd6198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_1485d4c(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        }
        Zombie_GetAnimRig_0x6de754(x20);
        sub_673650();
        sub_b3f150(x20);
        auto call_4_4 = sub_bd6268(arg0);
        *(float*)((char*)(arg0) + 0x24) = (((ZombieZombossMech*)(x20))->m_zombossScaledTime + *(float*)((char*)(call_4_4) + 0x74));
        std::bit_cast<int32_t>(((ZombieZombossMech*)(x20))->m_plantfoodDamageTaken) = 0;
        return call_4_4;
        // 0xbd6198..0xbd6268: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbd6268 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bd6268(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xbd6268..0xbd6344: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xbd6344 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bd6344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1485fec(arg0);
        // 0xbd6344..0xbd6348: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc16960 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c16960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc16960..0xc1697c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14498e0 (576 bytes, 144 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14498e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_88();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_144997c;
                goto loc_144998c;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_144997c:
            memcpy@plt(x23, x21, x22);
            loc_144998c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1449ad0;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1449a18;
                    goto loc_1449a28;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1449a18:
                memcpy@plt(x23, x22, x21);
                loc_1449a28:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1449ad0:
        throw_length_error_0x5ac64c();
        // 0x14498e0..0x1449b20: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x240e5a8) ---
    //   [0] 0xbd54d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbd56c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa7267c  inherited, implemented by ZombieActionHandler; introduced by Sexy::RtObject
    //   [3] 0xc0f41c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xbd5cf8  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xbd6348  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0xbd6598  own implementation (rendered above); introduced by ZombieActionHandler
};
