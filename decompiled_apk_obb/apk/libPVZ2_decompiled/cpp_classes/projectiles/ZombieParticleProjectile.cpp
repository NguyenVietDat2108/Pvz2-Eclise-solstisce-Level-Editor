// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieParticleProjectile | VTable: 0x2387b20 (53 virtual slots) | type_info 0x2387d00
// C++ name: ZombieParticleProjectile
// Inheritance (RTTI primary bases): ZombieParticleProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2387cd8 (offset_to_top -16, 4 slots): 0x69e594, 0x69e5d4, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieParticleProjectile : public Projectile {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int32_t i32_20; // +0x20
    float f32_d8; // +0xd8

    // vtable[0] @ 0x69d7bc (104 bytes, 26 instructions)
    // strings: ["ZombieParticleProjectile"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256cec0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256cec0) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("ZombieParticleProjectile", call_1_2, g_data_0x69d824);
            sub_69d894();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256cec0));
        }
        return x0;
        // 0x69d7bc..0x69d824: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x69d974 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x69d974..0x69d97c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x69e50c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieParticleProjectile;
        this->ptr_10 = (&vtable_ZombieParticleProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 376));
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x69e50c..0x69e54c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x69e54c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieParticleProjectile;
        this->ptr_10 = (&vtable_ZombieParticleProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x69e54c..0x69e594: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x69e33c (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_69dda4((this + 376));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((this + 376));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_8aeb28(x19);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x69e33c..0x69e408: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[26] @ 0x69e408 (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_69dda4((this + 376));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((this + 376));
        if ((((int32_t)((((int32_t)(x19)) ^ ((int32_t)(arg2))))) & 1) != 0) {
            if ((((int32_t)x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                auto vcall_6_2 = x20->vfunc_26((((int32_t)x19) & 1), (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x28)))) >> 2) & 0x1));
                auto v6_3 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) & 0xfffffffb))));
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(v6_3));
                x0 = (int64_t)(vcall_6_2);
            }
        }
        return x0;
        // 0x69e408..0x69e50c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[35] @ 0x69de74 (884 bytes, 221 instructions)
    // floats: [2.3283064e-10,40,0,-20,20,-10,150]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_69dda4((this + 376));
        x21 = (int64_t)((this + 376));
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_14ceebc();
            auto v5_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_5 = *(int64_t*)((char*)(call_5_2) + (((*(int64_t*)((char*)(call_5_2) + 0x1380) + 1) - (((uint64_t)(v5_3) >> 1) * 624)) << 3));
            auto v5_6 = *(int64_t*)((char*)(call_5_2) + (((*(int64_t*)((char*)(call_5_2) + 0x1380) + 397) - (((uint64_t)(v5_4) >> 1) * 624)) << 3));
            auto v5_7 = ((v5_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_5_2) + (*(int64_t*)((char*)(call_5_2) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_5_2) + (*(int64_t*)((char*)(call_5_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v5_5)) & 1)))) & 0x9908b0df) ^ v5_6) ^ ((uint64_t)(v5_7) >> 1));
            *(int64_t*)((char*)(call_5_2) + 0x1380) = ((*(int64_t*)((char*)(call_5_2) + 0x1380) + 1) - (((uint64_t)(v5_3) >> 1) * 624));
            auto v5_8 = (((uint64_t)(*(int64_t*)((char*)(call_5_2) + (*(int64_t*)((char*)(call_5_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v5_9 = (0x9d2c5680 & ((v5_8 ^ *(int64_t*)((char*)(call_5_2) + (*(int64_t*)((char*)(call_5_2) + 0x1380) << 3))) << 7));
            auto v5_10 = (0xefc60000 & ((v5_9 ^ (v5_8 ^ *(int64_t*)((char*)(call_5_2) + (*(int64_t*)((char*)(call_5_2) + 0x1380) << 3)))) << 15));
            auto v5_11 = (v5_10 ^ (v5_9 ^ (v5_8 ^ *(int64_t*)((char*)(call_5_2) + (*(int64_t*)((char*)(call_5_2) + 0x1380) << 3)))));
            float fv5_12 = ((((((float)((uint64_t)((v5_11 ^ ((uint64_t)(v5_11) >> 18))))) * 2.3283064e-10f) * 40.0f) + 0.0f) + -20.0f);
            auto call_5_13 = sub_14ceebc((((((float)((uint64_t)((v5_11 ^ ((uint64_t)(v5_11) >> 18))))) * 2.3283064e-10f) * 40.0f) + 0.0f), -20.0f);
            auto v5_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_16 = *(int64_t*)((char*)(call_5_13) + (((*(int64_t*)((char*)(call_5_13) + 0x1380) + 1) - (((uint64_t)(v5_14) >> 1) * 624)) << 3));
            auto v5_17 = *(int64_t*)((char*)(call_5_13) + (((*(int64_t*)((char*)(call_5_13) + 0x1380) + 397) - (((uint64_t)(v5_15) >> 1) * 624)) << 3));
            auto v5_18 = ((v5_16 & 0x7ffffffe) | (*(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v5_16)) & 1)))) & 0x9908b0df) ^ v5_17) ^ ((uint64_t)(v5_18) >> 1));
            *(int64_t*)((char*)(call_5_13) + 0x1380) = ((*(int64_t*)((char*)(call_5_13) + 0x1380) + 1) - (((uint64_t)(v5_14) >> 1) * 624));
            auto v5_19 = (((uint64_t)(*(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v5_20 = (0x9d2c5680 & ((v5_19 ^ *(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3))) << 7));
            auto v5_21 = (0xefc60000 & ((v5_20 ^ (v5_19 ^ *(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3)))) << 15));
            auto v5_22 = (v5_21 ^ (v5_20 ^ (v5_19 ^ *(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3)))));
            float fv5_23 = ((((((float)((uint64_t)((v5_22 ^ ((uint64_t)(v5_22) >> 18))))) * 2.3283064e-10f) * 20.0f) + 0.0f) + -10.0f);
            auto call_5_24 = sub_14ceebc((((((float)((uint64_t)((v5_22 ^ ((uint64_t)(v5_22) >> 18))))) * 2.3283064e-10f) * 20.0f) + 0.0f), -10.0f);
            auto v5_25 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_24) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_26 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_24) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_27 = *(int64_t*)((char*)(call_5_24) + (((*(int64_t*)((char*)(call_5_24) + 0x1380) + 1) - (((uint64_t)(v5_25) >> 1) * 624)) << 3));
            auto v5_28 = *(int64_t*)((char*)(call_5_24) + (((*(int64_t*)((char*)(call_5_24) + 0x1380) + 397) - (((uint64_t)(v5_26) >> 1) * 624)) << 3));
            auto v5_29 = ((v5_27 & 0x7ffffffe) | (*(int64_t*)((char*)(call_5_24) + (*(int64_t*)((char*)(call_5_24) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_5_24) + (*(int64_t*)((char*)(call_5_24) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v5_27)) & 1)))) & 0x9908b0df) ^ v5_28) ^ ((uint64_t)(v5_29) >> 1));
            *(int64_t*)((char*)(call_5_24) + 0x1380) = ((*(int64_t*)((char*)(call_5_24) + 0x1380) + 1) - (((uint64_t)(v5_25) >> 1) * 624));
            auto v5_30 = (((uint64_t)(*(int64_t*)((char*)(call_5_24) + (*(int64_t*)((char*)(call_5_24) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v5_31 = (0x9d2c5680 & ((v5_30 ^ *(int64_t*)((char*)(call_5_24) + (*(int64_t*)((char*)(call_5_24) + 0x1380) << 3))) << 7));
            auto v5_32 = (0xefc60000 & ((v5_31 ^ (v5_30 ^ *(int64_t*)((char*)(call_5_24) + (*(int64_t*)((char*)(call_5_24) + 0x1380) << 3)))) << 15));
            auto v5_33 = (v5_32 ^ (v5_31 ^ (v5_30 ^ *(int64_t*)((char*)(call_5_24) + (*(int64_t*)((char*)(call_5_24) + 0x1380) << 3)))));
            float fv5_34 = ((((((float)((uint64_t)((v5_33 ^ ((uint64_t)(v5_33) >> 18))))) * 2.3283064e-10f) * 150.0f) + 0.0f) + 150.0f);
            sub_8996ac(x22, fv5_12, fv5_23, fv5_34);
            sub_14d90e4(sp, 0);
            sub_14d91c8(x21, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        auto call_6_1 = Projectile_vfunc_35_0xc9f50c(this, arg1);
        x0 = (int64_t)(call_6_1);
        return (((int32_t)x0) & 1);
        // 0x69de74..0x69e1e8: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 19 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[38] @ 0x69e1e8 (340 bytes, 85 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_69dda4((this + 376));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((this + 376));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            local_8 = (int64_t)(this->ptr_18);
            x21->vfunc_13(&local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_9_2 = sub_899864(x20, this->f32_d8);
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        // 0x69e1e8..0x69e33c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x69d894 (224 bytes, 56 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69d894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieParticleProjectile") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieParticleProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x69d97c, 0x180, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x69d894..0x69d974: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x69dda4 (208 bytes, 52 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69dda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_69de34;
        // 0x69dda4..0x69de74: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8996ac (276 bytes, 69 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8996ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xc8) = 0xc47a0000;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(float*)((char*)(arg0) + 0xb4) = farg0;
        *(float*)((char*)(arg0) + 0xb8) = farg1;
        *(float*)((char*)(arg0) + 0xbc) = farg2;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xf8))) != 1) {
            *(int32_t*)((char*)(arg0) + 0xf8) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            float fv3_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xac)))))))));
            auto call_3_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((fv3_1 * 0.5f) * 0.5f), 0.5f);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), call_3_2); // 0x899768
            x0 = (int64_t)(call_3_2);
            s0 = (float)(call_3_2);
            if (*(float*)((char*)(arg0) + 0x20) < x0) {
                *(float*)(&local_10) = (s0 + 1.0f);
                local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                auto vcall_4_1 = arg0->vfunc_13(&local_8, (s0 + 1.0f), 1.0f);
                x0 = (int64_t)(vcall_4_1);
            }
        }
        return x0;
        // 0x8996ac..0x8997c0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x899864 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_899864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x8c) = farg0;
        return;
        // 0x899864..0x89986c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2387b20) ---
    //   [0] 0x69d7bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x69d974  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x69e50c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x69e54c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x69e33c  own implementation (rendered above); introduced by GameObject
    //   [13] 0x5fd958  inherited, implemented by Projectile; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x10b0124  inherited, implemented by RealObject; introduced by RealObject
    //   [16] 0xca12d8  inherited, implemented by Projectile; introduced by RealObject
    //   [17] 0xc9e554  inherited, implemented by Projectile; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0xca3020  inherited, implemented by Projectile; introduced by RealObject
    //   [20] 0xca2040  inherited, implemented by Projectile; introduced by RealObject
    //   [21] 0xca30a4  inherited, implemented by Projectile; introduced by RealObject
    //   [22] 0xc9f438  inherited, implemented by Projectile; introduced by RealObject
    //   [23] 0x5fd964  inherited, implemented by Projectile; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x69e408  own implementation (rendered above); introduced by RealObject
    //   [27] 0xca0d00  inherited, implemented by Projectile; introduced by RealObject
    //   [28] 0xca1300  inherited, implemented by Projectile; introduced by RealObject
    //   [29] 0x7bf6f8  inherited, implemented by ModularRealObject; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x69de74  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x69e1e8  own implementation (rendered above); introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xc9f010  inherited, implemented by Projectile; introduced by Projectile
    //   [41] 0xca065c  inherited, implemented by Projectile; introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xca2f5c  inherited, implemented by Projectile; introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xc9fa14  inherited, implemented by Projectile; introduced by Projectile
    //   [48] 0x5fd984  inherited, implemented by Projectile; introduced by Projectile
    //   [49] 0x5fd988  inherited, implemented by Projectile; introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
