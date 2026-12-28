// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupSnowball | VTable: 0x239ef58 (28 virtual slots) | type_info 0x239f040 | sizeof: 0xf8 (248 bytes)
// C++ name: PowerupSnowball
// Inheritance (RTTI primary bases): PowerupSnowball -> BasePowerup -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupSnowball : public BasePowerup {
public:
    // Member Fields (12 RtClass / accessed offsets):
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
    int64_t ptr_e0; // +0xe0
    float m_nextLaunchTime; // +0xf0 (PowerupSnowball :: float, default=3.4028235e+38)

    // vtable[0] @ 0x7eeba8 (104 bytes, 26 instructions)
    // strings: ["PowerupSnowball"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571280));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571280) = call_1_1;
            auto call_1_2 = BasePowerup_getRtClass_0x669280();
            call_1_1->vfunc_8("PowerupSnowball", call_1_2, &PowerupSnowball_construct_0x7eec10);
            PowerupSnowball_registerClass_0x7eec6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571280));
        }
        return x0;
        // 0x7eeba8..0x7eec10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7eed30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7eed30..0x7eed38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7efaa8 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BasePowerup;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_powerupType);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x7efaa8..0x7efaf8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x7eef30 (272 bytes, 68 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x7ef040);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x7ef1a0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 4, sp, &local_8);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x7eef30..0x7ef040: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x7ef1a8 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0x7ef1a8..0x7ef1c8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x7ef3a0 (264 bytes, 66 instructions)
    // strings: ["Play_UI_PowerUp_SnowBall_Start"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        BasePowerup_vfunc_25_0x66b06c(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_nextLaunchTime = ((TimeMgr*)(x20))->m_curTime;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        return sub_a38d18(x8, "Play_UI_PowerUp_SnowBall_Start", 0);
        // 0x7ef3a0..0x7ef4a8: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[26] @ 0x7ef4a8 (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = BasePowerup_vfunc_26_0x66b124(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextLaunchTime); // 0x7ef504
        if (((TimeMgr*)(x20))->m_curTime > this->m_nextLaunchTime) {
            if (this->ptr_e0 != 0) {
                if (x20 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    memset@plt(call_5_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_5_1);
                }
                auto call_6_1 = sub_7ef588(this);
                this->m_nextLaunchTime = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_6_1) + 0x98));
                return sub_7ef644((this + 232));
            }
        }
        return x0;
        // 0x7ef4a8..0x7ef588: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66a4d0 (172 bytes, 43 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_BasePowerup;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int32_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = -1;
        *(int64_t*)((char*)(arg0) + 0x38) = &vtable_Sexy_Delegate1_PowerupState;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = &vtable_Sexy_Delegate1_PowerupState;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(uint16_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = -1;
        *(double*)((char*)(arg0) + 0x24) = 1.056853372e-314;
        return call_0_2;
        // 0x66a4d0..0x66a57c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x66a82c (292 bytes, 73 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        sub_66a584(arg0, 2);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 16));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x9c), 0.0f); // 0x66a8b0
        if (*(float*)((char*)(x20) + 0x9c) > 0.0f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_8_2 = sub_8e2fb4();
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0x66a82c..0x66a950: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x66ad58 (16 bytes, 4 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66ad58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) == ((int32_t)(arg1)));
        // 0x66ad58..0x66ad68: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7eeb40 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto PowerupSnowball_getRtClass_0x7eeb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571280));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571280) = call_1_1;
            auto call_1_2 = BasePowerup_getRtClass_0x669280();
            call_1_1->vfunc_8("PowerupSnowball", call_1_2, &PowerupSnowball_construct_0x7eec10);
            PowerupSnowball_registerClass_0x7eec6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571280));
        }
        return x0;
        // 0x7eeb40..0x7eeba8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7eec10 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto PowerupSnowball_construct_0x7eec10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(248);
        sub_66a4d0();
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe8) = 0;
        *(int64_t*)(call_0_1) = &vtable_PowerupSnowball;
        *(int32_t*)((char*)(call_0_1) + 0xf0) = 0x7f7fffff;
        return call_0_1;
        // 0x7eec10..0x7eec6c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x7eec6c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto PowerupSnowball_registerClass_0x7eec6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupSnowball";
                auto vcall_2_1 = x0->vfunc_5(sp, &PowerupSnowball_buildSymbols_0x7eed38, 248, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7eec6c..0x7eed30: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7eed38 (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto PowerupSnowball_buildSymbols_0x7eed38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571280));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571280) = call_1_1;
            auto call_1_2 = BasePowerup_getRtClass_0x669280();
            call_1_1->vfunc_8("PowerupSnowball", call_1_2, &PowerupSnowball_construct_0x7eec10);
            PowerupSnowball_registerClass_0x7eec6c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571280));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571280));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571280) = call_3_1;
            auto call_3_2 = BasePowerup_getRtClass_0x669280();
            call_3_1->vfunc_8("PowerupSnowball", call_3_2, &PowerupSnowball_construct_0x7eec10);
            PowerupSnowball_registerClass_0x7eec6c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571280));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "BasePowerup";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_nextLaunchTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 240, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x7eed38..0x7eef30: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x7ef040 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ef040(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_66ad58(arg0, 1);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_66ad58(arg0, 2);
            if (((call_1_1) & 1) == 0) goto loc_7ef188;
        }
        x0 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1baaadc) + (x8 << 2)) + g_data_0x1baaadc)))))) { // jump table @ 0x1baaadc
                case 0: goto loc_7ef09c;
                case 1: goto loc_7ef0e0;
                case 2: goto loc_7ef18c;
                case 3: goto loc_7ef118;
                case 4: goto loc_7ef12c;
                default: goto loc_7ef18c;
            }
            loc_7ef09c:
            if (*(int64_t*)((char*)(arg0) + 0xe0) == 0) {
                auto call_5_1 = sub_7ef1c8(x0, arg1);
                if (((call_5_1) & 1) != 0) {
                    auto call_6_1 = sub_66ad58(arg0, 2);
                    if (((call_6_1) & 1) == 0) {
                        sub_66a82c(arg0);
                    }
                    *(int64_t*)((char*)(arg0) + 0xe0) = *(int64_t*)(arg1);
                    x21 = 0x25a4618;
                    loc_7ef158:
                    auto call_20_1 = sub_6d0e18(*(int64_t*)(x21));
                    auto call_20_2 = sub_6d0e18(*(int64_t*)(x21), *(int32_t*)((char*)(arg1) + 0x14));
                    *(float*)((char*)(arg0) + 0xe8) = ((float)((int32_t)(((int32_t)(call_20_1)))));
                    *(float*)((char*)(arg0) + 0xec) = ((float)((int32_t)(((int32_t)(((int32_t)(call_20_2)))))));
                    x0 = 0;
                    goto loc_7ef18c;
                }
            }
            loc_7ef188:
            x0 = 0;
        }
        loc_7ef18c:
        return x0;
        loc_7ef0e0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 == 0) {
            auto call_10_1 = sub_7ef1c8(x0, arg1);
            if (((call_10_1) & 1) != 0) {
                auto call_11_1 = sub_66ad58(arg0, 2);
                if (((call_11_1) & 1) == 0) {
                    sub_66a82c(arg0);
                }
                *(int64_t*)((char*)(arg0) + 0xe0) = *(int64_t*)(arg1);
                x8 = (int64_t)(*(int64_t*)(arg1));
                goto loc_7ef140;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        }
        loc_7ef140:
        if (x8 == *(int64_t*)(arg1)) {
            x21 = 0x25a4618;
            goto loc_7ef158;
        }
        goto loc_7ef188;
        loc_7ef118:
        x0 = (int64_t)((*(int64_t*)(arg1) == *(int64_t*)((arg0 + 0xe0))));
        x19 = (int64_t)((arg0 + 0xe0));
        loc_7ef134:
        *(int64_t*)(x19) = 0;
        goto loc_7ef18c;
        loc_7ef12c:
        x0 = 0;
        x19 = (int64_t)((arg0 + 224));
        goto loc_7ef134;
        // 0x7ef040..0x7ef1a0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x7ef1a0 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ef1a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        return;
        // 0x7ef1a0..0x7ef1a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7ef1c8 (472 bytes, 118 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ef1c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
        auto call_0_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
        *(float*)(&local_20) = ((float)((int32_t)(((int32_t)(call_0_1)))));
        *(float*)(&local_24) = ((float)((int32_t)(((int32_t)(call_0_2)))));
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x444))));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x444));
        x10 = (int64_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_0_2))))))));
        s8 = (float)(((float)((int32_t)(((int32_t)(call_0_1))))));
        if (((int32_t)(v0_3)) > ((int32_t)(x10))) {
            if (((int32_t)x9) <= ((int32_t)x10)) {
                x9 = (int64_t)(((int32_t)(s8)));
                x10 = (int64_t)(*(int32_t*)((char*)(x8) + 0x440));
                if (((int32_t)(x10)) <= ((int32_t)(x9))) {
                    if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x448))) + ((int32_t)x10)))) > ((int32_t)x9)) {
                        local_8 = 0;
                        local_10 = 0;
                        sub_86fae0(&local_8, 6, &local_20, -1, -1, 128.0f);
                        x0 = (int64_t)(local_8);
                        if (local_10 != x0) goto loc_7ef2ec;
                        x19 = 0;
                        if (x0 != 0) {
                            loc_7ef2ac: // loop header
                            local_10 = (int64_t)(x0);
                            operator_delete@plt(x0);
                        }
                        loc_7ef2b4: // loop header
                        if (((int32_t)x19) != 0) {
                            x0 = 1;
                            goto loc_7ef2c4;
                        }
                    }
                }
            }
        }
        x0 = 0;
        loc_7ef2c4:
        return x0;
        loc_7ef2ec:
        x21 = 0;
        do {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + (x21 << 3)));
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x24))) & 1) == 0) {
                if (x19 != 0) {
                    auto call_15_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_15_2 = x19->vfunc_4(call_15_1);
                    if (((vcall_15_2) & 1) != 0) {
                        auto call_16_1 = sub_c3e204(x19);
                        if (((call_16_1) & 1) != 0) goto loc_7ef340;
                        goto loc_7ef368;
                    }
                }
                auto vcall_18_1 = x19->vfunc_52();
                if (((vcall_18_1) & 1) != 0) goto loc_7ef368;
            }
            loc_7ef340:
            x0 = (int64_t)(local_8);
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(((int64_t)((local_10 - x0)) >> 3)) > (uint64_t)(x21));
        x0 = (int64_t)(local_8);
        x19 = 0;
        if (x0 != 0) goto loc_7ef2ac;
        goto loc_7ef2b4;
        loc_7ef368:
        x0 = (int64_t)(local_8);
        x19 = 1;
        if (x0 != 0) goto loc_7ef2ac;
        goto loc_7ef2b4;
        // 0x7ef1c8..0x7ef3a0: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x7ef588 (188 bytes, 47 instructions, role=helper_d1, classCallers=26)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ef588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_7ef5f8;
            }
        }
        x19 = 0;
        loc_7ef5f8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x7ef588..0x7ef644: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x7ef644 (1124 bytes, 281 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ef644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_9b18a8(arg0, *(float*)((char*)(arg0) + 0x4));
        auto call_0_2 = sub_14a4210(-80.0f, 80.0f);
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d8934(call_0_3, "S");
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_0_4)))));
        auto call_0_5 = sub_14d8788();
        sub_14d89c4(call_0_5, ((int32_t)(((int32_t)(call_0_4)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d896c(call_0_7, ((int32_t)(((int32_t)(call_0_4)))));
        local_8 = (int64_t)(call_0_8);
        auto call_0_9 = sub_14d8788();
        auto call_0_10 = sub_14d8934(call_0_9, "P");
        local_28 = (int64_t)(((int32_t)(call_0_10)));
        auto call_0_11 = sub_14d8788();
        sub_14d89c4(call_0_11, local_28);
        auto call_0_13 = sub_14d8788();
        auto call_0_14 = sub_14d896c(call_0_13, local_28);
        sub_14d913c(&local_38, sp, &local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_0_19 = sub_14d8788();
        sub_14d89ec(call_0_19, local_28);
        auto call_0_21 = sub_14d8788();
        sub_14d89ec(call_0_21, local_0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_40);
        float fv0_25 = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(call_0_1)))) * 76))) + 222)))))) + -30.4f);
        auto call_0_26 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_20, 0, (call_0_2 + -100.0f), ((float)((int32_t)(((int32_t)(((int32_t)(fv0_25))))))), 0.0f);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int32_t*)((char*)(call_0_26) + 0x24) = 1;
        *(int64_t*)((char*)(call_0_26) + 0xf8) = (*(int64_t*)((char*)(call_0_26) + 0xf8) & 0xfffffffdffffffff);
        auto call_0_28 = sub_14cee00();
        auto v0_29 = ((uint64_t)(((unsigned __int128)(uint64_t)(call_0_28) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
        auto v0_30 = *(int64_t*)((char*)(0x1baab2f) + ((call_0_28 - (((uint64_t)(v0_29) >> 1) + (((uint64_t)(v0_29) >> 1) << 1))) << 3));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_31 = strlen@plt(v0_30);
        x20 = (int64_t)(call_0_26);
        x21 = (int64_t)(v0_30);
        x22 = (int64_t)(call_0_31);
        s8 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(fv0_25))))))));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_7ef850;
                goto loc_7ef860;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_7ef850:
            memcpy@plt(x23, x21, x22);
            loc_7ef860:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_105cb38(sp, /* sret_x8= */ &local_18);
            RtWeakPtr_CopyAssign_0x14d920c((x20 + 200), &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_8_1 = sub_14a4210(0.0f, 150.0f);
            auto call_8_2 = sub_14a4210(0.0f, 0.1f);
            *(float*)(&local_4) = s8;
            local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg0))));
            local_8 = 0;
            sub_ca2d50(x20, sp, (call_8_1 + 550.0f), (call_8_2 + 0.6f), (call_8_1 + 550.0f), 0.6f);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_9_1 = operator_new@plt(72);
                memset@plt(call_9_1, 0, 72);
                *(int64_t*)(call_9_1) = &vtable_AudioMgr;
                *(int64_t*)((call_9_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_9_1;
                *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x10) = (call_9_1 + 0x18);
                auto call_9_3 = operator_new@plt(16);
                *(int32_t*)(call_9_3) = 0;
                *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_9_1 + 56)), call_9_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_9_1 + 48)), call_9_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_9_1) + 0x28) = call_9_3;
                *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_PowerUp_SnowBall_Fire", 0);
            auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_40);
            x0 = (int64_t)(call_10_2);
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x7ef644..0x7efaa8: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 34 basic blocks (12 unwind)
    }

    // helper @ 0x7efaf8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7efaf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x7efaf8..0x7efb14: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7efb14 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7efb14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x7efb14..0x7efb30: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8e14e0 (4 bytes, 1 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e14e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e14e0..0x8e14e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e2fb4 (1168 bytes, 292 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e2fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 48), (arg0 + 40));
        x20 = (int64_t)(vcall_2_1);
        x22 = (int64_t)(call_2_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        auto call_6_2 = sub_7ef588(x22);
        x25 = (int64_t)(*(int32_t*)((char*)(call_6_2) + 0x90));
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_10_2 = sub_7ef588(x22);
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
        x22 = (int64_t)(call_10_2);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
        }
        auto vcall_12_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_12_1);
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xb8))) != 0) {
            auto call_13_1 = sub_1243d94(x0, (x22 + 8));
            x23 = (int64_t)(((int32_t)(call_13_1)));
        } else {
            x23 = 0;
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38)))), (uint32_t)0U); // 0x8e3130
        nzcv = (((nzcv & 4u) != 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x23)), (uint32_t)(0U)) : 0x0u; // 0x8e3134
        x24 = (int64_t)(call_15_1);
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int8_t*)((char*)(x24) + 0x20)))), (uint32_t)1U); // 0x8e3194
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            x24 = (int64_t)RtWeakPtr_Resolve(x19);
            x25 = (int64_t)RtWeakPtr_Resolve(x19);
            *(int32_t*)((char*)(x24) + 0x20) = ((int32_t)(((int32_t)(((int32_t)((0xff000000 + (((int32_t)(*(int32_t*)((char*)(x25) + 0x20))) << 24))))) >> 24)));
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_34_2 = sub_7ef588(x21);
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x23)), (uint32_t)1U); // 0x8e32bc
            x0 = (int64_t)(call_34_2);
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                sub_1243e68(x20, (x0 + 8), -1);
            } else {
                sub_123e78c(x20, *(int32_t*)((char*)(x0) + 0x90));
            }
        }
        x21 = (int64_t)(call_37_1);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto vcall_41_2 = x20->vfunc_3(g_data_0x8e14e0);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)(vcall_41_2)), (uint64_t)(*(int64_t*)((char*)(vcall_41_2) + 0x8))); // 0x8e336c
        x0 = (int64_t)(vcall_41_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_41_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_41_2) + 0x8));
        if ((nzcv & 4u) == 0u) {
            do {
                auto vcall_42_1 = x21->vfunc_5(x19, ((int32_t)x22));
                nzcv = arm64_sub_nzcv64((uint64_t)(x23), (uint64_t)((x21 + 48))); // 0x8e338c
                x0 = (int64_t)(vcall_42_1);
                x21 = (int64_t)((x21 + 48));
            } while ((nzcv & 4u) == 0u);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)1U); // 0x8e3398
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((nzcv & 4u) != 0u) {
            auto call_45_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_45_1);
        }
        return x0;
        // 0x8e2fb4..0x8e3444: 292 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 64 basic blocks (13 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x239ef58) ---
    //   [0] 0x7eeba8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7eed30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x66bbc4  inherited, implemented by BasePowerup; introduced by Sexy::RtObject
    //   [3] 0x7efaa8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x7eef30  own implementation (rendered above); introduced by GameObject
    //   [8] 0x7ef1a8  own implementation (rendered above); introduced by GameObject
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
    //   [25] 0x7ef3a0  own implementation (rendered above); introduced by BasePowerup
    //   [26] 0x7ef4a8  own implementation (rendered above); introduced by BasePowerup
    //   [27] 0x66b268  inherited, implemented by BasePowerup; introduced by BasePowerup
};
