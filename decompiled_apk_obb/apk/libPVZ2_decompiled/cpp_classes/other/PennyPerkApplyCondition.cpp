// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkApplyCondition | VTable: 0x24c98b8 (21 virtual slots) | type_info 0x24c9960
// C++ name: PennyPerkApplyCondition
// Inheritance (RTTI primary bases): PennyPerkApplyCondition -> PennyPerkTimedEffect -> PennyPerk -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkApplyCondition : public PennyPerkTimedEffect {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_10; // +0x10

    // vtable[0] @ 0x137951c (104 bytes, 26 instructions)
    // strings: ["PennyPerkApplyCondition"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591da0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591da0) = call_1_1;
            auto call_1_2 = sub_1374a44();
            call_1_1->vfunc_8("PennyPerkApplyCondition", call_1_2, g_data_0x1379584);
            sub_1379604();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591da0));
        }
        return x0;
        // 0x137951c..0x1379584: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13796e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13796e4..0x13796ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x137ca88 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PennyPerkTimedEffect;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vtable = &vtable_PennyPerk;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x137ca88..0x137cb00: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[16] @ 0x137987c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1379880(this);
        // 0x137987c..0x1379880: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x1379fdc (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((this + 24));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        s0 = (float)(((TimeMgr*)(x21))->m_curTime);
        s1 = (float)(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0xb8)) + (this->i32_10 << 2)));
        return (s0 + s1);
        // 0x1379fdc..0x137a11c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xc41d3c (916 bytes, 229 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        memset@plt(((char*)(&local_8) + 16), 0, 108);
        sub_764498(&local_8, 23, 3.4028235e+38f, 0.0f);
        arg0->vfunc_35(&local_8);
        x20 = (int64_t)(((int32_t)(arg1)));
        d8 = (double)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x17))) != 0) {
            Zombie_GetAnimRig_0xc41290(arg0, 1);
            sub_c40910(arg0);
            auto vcall_1_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35770);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x22 = (int64_t)(*(int64_t*)(vcall_1_3));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_1_3) + 0x8));
            if (x22 != x24) {
                do {
                    x22->vfunc_5(arg0);
                    x22 = (int64_t)((x22 + 48));
                } while (x24 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            sub_10b013c(arg0, 1);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x3a0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3a) = 0;
            sub_c4bc48(arg0, 58);
            if ((((int32_t)x20) & 1) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x178), ((float)((int32_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg0) + 0x17c) * s8))))))))); // 0xc41ea0
                s0 = (float)(((float)((int32_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg0) + 0x17c) * s8)))))))));
                if (*(float*)((char*)(arg0) + 0x178) < s0) {
                    *(float*)((char*)(arg0) + 0x178) = s0;
                }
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
            }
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
                goto loc_c41fc4;
            }
            x0 = (int64_t)(arg0);
            loc_c41fc4:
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
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        // 0xc41d3c..0xc420d0: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 45 basic blocks (1 unwind)
    }

    // helper @ 0x1374a44 (176 bytes, 44 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1374a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d50));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591d50) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591d48));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd48) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("PennyPerk", call_2_2, g_data_0x1374480);
                sub_13744f0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd48));
            }
            ((auto(*)(...))(x22))(x19, "PennyPerkTimedEffect", x2, g_data_0x1374af8);
            sub_1374b78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d50));
        }
        return x0;
        // 0x1374a44..0x1374af4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1374b78 (204 bytes, 51 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1374b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkTimedEffect";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1374c4c, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1374b78..0x1374c44: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1379604 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1379604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PennyPerkApplyCondition") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PennyPerkApplyCondition");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x13796ec, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1379604..0x13796e4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1379880 (1884 bytes, 471 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_1379880(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((this + 24));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x118));
        x9 = (int64_t)(this->i32_10);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x120) - x8)) >> 2)) > (uint64_t)(x9)) {
            x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x130));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x138) - x10)) >> 2)) > (uint64_t)(x9)) {
                auto call_6_1 = sub_14a4318(*(int32_t*)((char*)(x8) + (x9 << 2)), *(int32_t*)((char*)(x10) + (x9 << 2)));
                x21 = (int64_t)(((int32_t)(call_6_1)));
                goto loc_137996c;
            }
        }
        x21 = 0x7fffffff;
        loc_137996c:
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_9_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_9_1;
            *(int32_t*)((char*)(call_9_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_9_1) + 0x88) = 0;
            *(int64_t*)(call_9_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_9_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_9_1 + 0x80)) = 0;
            memset@plt((call_9_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_9_1) + 0x78) = (call_9_1 + 0x80);
            *(int64_t*)((call_9_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_9_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_9_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x90) = (call_9_1 + 0x98);
            *(int32_t*)((char*)(call_9_1) + 0xa8) = 141;
            x22 = (int64_t)(call_9_1);
        }
        sub_11beef0(x22, 67, /* sret_x8= */ &local_18);
        loc_13799fc: // loop header
        auto call_11_1 = sub_14ea3cc(&local_18);
        x0 = (int64_t)(call_11_1);
        x21 = (int64_t)((((int32_t)x21) - 1));
        if (x21 >= 0) {
            if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) {
                RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_13_5 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
                if (((call_13_5) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(sp);
                    if (x22 != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(sp);
                        auto call_23_2 = sub_c56a54(x22, 513);
                        if (((call_23_2) & 1) == 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(sp);
                            auto call_28_2 = sub_c3e44c(x22, 31);
                            if (((call_28_2) & 1) == 0) {
                                x22 = (int64_t)RtWeakPtr_Resolve(sp);
                                auto call_33_2 = sub_c3e44c(x22, 34);
                                if (((call_33_2) & 1) == 0) {
                                    x22 = (int64_t)RtWeakPtr_Resolve(sp);
                                    auto call_38_2 = sub_c3e44c(x22, 60);
                                    if (((call_38_2) & 1) == 0) {
                                        x22 = (int64_t)RtWeakPtr_Resolve(sp);
                                        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x24))) & 1) == 0) {
                                            x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x100));
                                            x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x108));
                                            if (x24 != x25) {
                                                do {
                                                    x8 = (int64_t)(*(int32_t*)(x24));
                                                    if (((int32_t)(x8)) == 23) goto loc_1379d30;
                                                    if (((int32_t)x8) == 27) goto loc_1379ce4;
                                                    if (((int32_t)x8) == 57) goto loc_1379ec4;
                                                    x8 = (int64_t)(this->i32_10);
                                                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd0));
                                                    if (x9 == *(int64_t*)((char*)(x20) + 0xd8)) goto loc_1379e04;
                                                    x26 = (int64_t)(*(int32_t*)((char*)(x9) + (x8 << 2)));
                                                    loc_1379e08:
                                                    s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0xe8)) + (x8 << 2)));
                                                    x22 = (int64_t)RtWeakPtr_Resolve(sp);
                                                    sub_c40cc0(x22, *(int32_t*)(x24), 0, d8, ((float)((int32_t)x26)));
                                                    loc_1379ea4:
                                                    x24 = (int64_t)((x24 + 4));
                                                } while (x25 != x24);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                sub_14ea3b0(&local_18);
                goto loc_13799fc;
            }
        }
        loc_1379ecc:
        auto call_74_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_74_1);
        return x0;
        loc_1379ce4:
        x22 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_c4c35c(x22, 1);
        goto loc_1379ea4;
        loc_1379d30:
        x22 = (int64_t)RtWeakPtr_Resolve(sp);
        auto vcall_59_2 = x22->vfunc_99();
        if (((vcall_59_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_c41d3c(x22, 0, 0, 0.0f);
        }
        goto loc_1379ea4;
        loc_1379e04:
        x26 = 0;
        goto loc_1379e08;
        loc_1379e5c:
        x22 = 0;
        goto loc_1379e60;
        loc_1379ec4:
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_1379ecc;
        // 0x1379880..0x1379fdc: 471 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 111 basic blocks (25 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x24c98b8) ---
    //   [0] 0x137951c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13796e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137ca18  inherited, implemented by PennyPerkTimedEffect; introduced by Sexy::RtObject
    //   [3] 0x137ca88  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1374a0c  inherited, implemented by PennyPerk; introduced by PennyPerk
    //   [14] 0x1374e28  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerk
    //   [15] 0x1374f9c  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [16] 0x137987c  own implementation (rendered above); introduced by PennyPerkTimedEffect
    //   [17] 0x137509c  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [18] 0x13750ec  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [19] 0x1375118  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [20] 0x1379fdc  own implementation (rendered above); introduced by PennyPerkTimedEffect
};
