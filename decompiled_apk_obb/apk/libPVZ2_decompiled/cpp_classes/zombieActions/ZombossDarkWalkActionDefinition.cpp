// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossDarkWalkActionDefinition | VTable: 0x23e3718 (16 virtual slots) | type_info 0x23e37a0
// C++ name: ZombossDarkWalkActionDefinition
// Inheritance (RTTI primary bases): ZombossDarkWalkActionDefinition -> ZombossWalkActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossDarkWalkActionDefinition : public ZombossWalkActionDefinition {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0xb04514 (104 bytes, 26 instructions)
    // strings: ["ZombossDarkWalkActionDefinition"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579958));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2579958) = call_1_1;
            auto call_1_2 = sub_6faa68();
            call_1_1->vfunc_8("ZombossDarkWalkActionDefinition", call_1_2, g_data_0xb0457c);
            sub_b045f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579958));
        }
        return x0;
        // 0xb04514..0xb0457c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb046d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb046d8..0xb046e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc01a14 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieActionDefinition;
        if (((this->u8_38) & 1) != 0) {
            operator_delete@plt(this->ptr_48);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_c01a98;
            }
            x0 = (int64_t)(x20);
            loc_c01a98:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc01a14..0xc01abc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xb04874 (336 bytes, 84 instructions)
    // strings: ["ZombieZombossMech"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_10 = 0, local_c = 0;
        local_10 = 0;
        local_c = 2;
        x19 = (int64_t)(arg2);
        if (x19 != 0) {
            x1 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(arg2));
            goto loc_b04920;
        }
        x1 = 0;
        loc_b04920:
        auto call_5_1 = sub_6fb008(this, x1, &local_10, &local_c);
        if (((call_5_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            auto call_6_3 = sub_b049c4(arg2, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_6fb5e0(call_6_3, &local_10, local_c);
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0xb04874..0xb049c4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6faa68 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6faa68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e090));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e090) = call_1_1;
            auto call_1_2 = sub_1484918();
            call_1_1->vfunc_8("ZombossWalkActionDefinition", call_1_2, g_data_0x6fab38);
            sub_6fabb4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e090));
        }
        return x0;
        // 0x6faa68..0x6faad0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6fabb4 (224 bytes, 56 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fabb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombossWalkActionDefinition") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossWalkActionDefinition");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6fac9c, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6fabb4..0x6fac94: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6fb008 (1100 bytes, 275 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fb008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        sub_10b035c(arg1, /* sret_x8= */ &local_30);
        local_18 = 0;
        local_20 = 0;
        auto call_0_2 = sub_14ceebc();
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397) - (((uint64_t)(v0_4) >> 1) * 624)) << 3));
        auto v0_7 = ((v0_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_5)) & 1)))) & 0x9908b0df) ^ v0_6) ^ ((uint64_t)(v0_7) >> 1));
        *(int64_t*)((char*)(call_0_2) + 0x1380) = ((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624));
        auto v0_8 = (((uint64_t)(*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_9 = (0x9d2c5680 & ((v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) << 7));
        auto v0_10 = (0xefc60000 & ((v0_9 ^ (v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))) << 15));
        auto v0_11 = (v0_10 ^ (v0_9 ^ (v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))));
        nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v0_11 ^ ((uint64_t)(v0_11) >> 18))))) * 2.3283064e-10f) + 0.0f), *(float*)((char*)(arg0) + 0x58)); // 0x6fb128
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x24 = 0x9908b0df;
        x25 = 0xefc60000;
        x26 = 0x9d2c5680;
        s8 = (float)(2.3283064e-10f);
        if (((((float)((uint64_t)((v0_11 ^ ((uint64_t)(v0_11) >> 18))))) * s8) + 0.0f) < *(float*)((char*)(x22) + 0x58)) {
            sub_ad6908(arg1, 1, 0, /* sret_x8= */ sp);
            sub_6fb5f0(&local_18, local_20, local_0, local_8);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            if (local_18 != local_20) goto loc_6fb1a4;
        }
        sub_ad6908(arg1, 0, 1, /* sret_x8= */ sp);
        sub_6fb5f0(&local_18, local_20, local_0, local_8);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_6fb1a4:
        auto call_6_1 = sub_14ceebc();
        auto v6_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_4 = *(int64_t*)((char*)(call_6_1) + (((*(int64_t*)((char*)(call_6_1) + 0x1380) + 1) - (((uint64_t)(v6_2) >> 1) * 624)) << 3));
        auto v6_5 = *(int64_t*)((char*)(call_6_1) + (((*(int64_t*)((char*)(call_6_1) + 0x1380) + 397) - (((uint64_t)(v6_3) >> 1) * 624)) << 3));
        auto v6_6 = ((v6_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v6_4)) & 1)))) & x24) ^ v6_5) ^ ((uint64_t)(v6_6) >> 1));
        *(int64_t*)((char*)(call_6_1) + 0x1380) = ((*(int64_t*)((char*)(call_6_1) + 0x1380) + 1) - (((uint64_t)(v6_2) >> 1) * 624));
        auto v6_7 = (((uint64_t)(*(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v6_8 = ((x26 & ((v6_7 ^ *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3))) << 7)) ^ (v6_7 ^ *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3))));
        float fv6_9 = ((float)((uint64_t)((((x25 & (v6_8 << 15)) ^ v6_8) ^ ((uint64_t)(((x25 & (v6_8 << 15)) ^ v6_8)) >> 18)))));
        nzcv = arm64_fcmp_nzcv(((fv6_9 * s8) + 0.0f), *(float*)((char*)(arg0) + 0x5c)); // 0x6fb258
        if (((fv6_9 * s8) + 0.0f) < *(float*)((char*)(arg0) + 0x5c)) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            x8 = (int64_t)(local_18);
            if (local_20 != x8) {
                x22 = 0;
                x24 = 0;
                do {
                    auto call_9_1 = sub_ad6acc(arg1, (x8 + x22));
                    if (((call_9_1) & 1) != 0) {
                        x8 = (int64_t)(local_8);
                        x9 = (int64_t)(local_18);
                        if (x8 != local_10) {
                            *(int64_t*)(x8) = *(int64_t*)((char*)(x9) + x22);
                            local_8 = (int64_t)((x8 + 0x8));
                        } else {
                            sub_70a7b4(sp, (x9 + x22));
                        }
                    }
                    x8 = (int64_t)(local_18);
                    x22 = (int64_t)((x22 + 8));
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)(((int64_t)((local_20 - x8)) >> 3)) > (uint64_t)(x24));
                x2 = (int64_t)(local_8);
                if (local_0 != x2) {
                    sub_70a9dc(&local_18);
                    x2 = (int64_t)(local_0);
                }
                if (x2 != 0) {
                    local_8 = (int64_t)(x2);
                    operator_delete@plt(x2);
                }
            }
        }
        x0 = (int64_t)(local_18);
        x8 = (int64_t)(local_20);
        x21 = (int64_t)(((char*)(&local_18) + 8));
        if (x0 != x8) {
            local_0 = 0;
            local_8 = (int64_t)(((((int64_t)((uint64_t)((x8 - x0)) << 29)) >> 32) - 1));
            auto call_19_1 = sub_14ceebc(x0);
            auto call_19_2 = sub_5ccfd0(sp, call_19_1, sp);
            *(int64_t*)(arg2) = *(int64_t*)((char*)(local_18) + (call_19_2 << 3));
            x0 = (int64_t)(local_18);
            x8 = (int64_t)(*(int64_t*)((char*)(local_18) + (call_19_2 << 3)));
            if (((int32_t)(local_30)) <= ((int32_t)(*(int64_t*)((char*)(x0) + (call_19_2 << 3))))) goto loc_6fb364;
            x20 = 2;
            goto loc_6fb394;
        }
        x20 = 0;
        if (x0 == 0) {
        } else {
            loc_6fb3a0:
            *(int64_t*)(x21) = x0;
            operator_delete@plt(x0);
        }
        do {
            return ((int32_t)x20);
            loc_6fb364:
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) {
                x20 = 3;
            } else {
                x8 = (int64_t)(((uint64_t)(x8) >> 32));
                x9 = (int64_t)(local_34);
                if (((int32_t)(x9)) > ((int32_t)(x8))) {
                    x20 = 0;
                } else {
                    x20 = 1;
                    if (((int32_t)x9) >= ((int32_t)x8)) goto loc_6fb39c;
                }
            }
            loc_6fb394:
            *(int32_t*)(arg3) = ((int32_t)x20);
            x20 = 1;
            loc_6fb39c:
        } while (x0 == 0);
        goto loc_6fb3a0;
        // 0x6fb008..0x6fb454: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 48 basic blocks (5 unwind)
    }

    // helper @ 0x6fb5e0 (16 bytes, 4 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fb5e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(arg2));
        *(int64_t*)((char*)(arg0) + 0x24) = *(int64_t*)(arg1);
        return;
        // 0x6fb5e0..0x6fb5f0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6fb5f0 (1736 bytes, 434 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fb5f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        x25 = (int64_t)((arg3 - arg2));
        if ((x22 - x23) >= 1) {
            x1 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3));
            x9 = (int64_t)(((int64_t)(x25) >> 3));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x28 = (int64_t)((arg1 - *(int64_t*)(arg0)));
            if (x9 > ((int64_t)((x10 - x24)) >> 3)) {
                x8 = (int64_t)((x9 + ((int64_t)((x24 - x21)) >> 3)));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_6fbc5c;
                x9 = (int64_t)((x10 - x21));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_6fb708;
                x27 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x27 == 0) goto loc_6fbba0;
                if (((uint64_t)(x27) >> 61) != 0) goto loc_6fbc64;
                x26 = (int64_t)(x1);
                goto loc_6fb710;
            }
            x11 = (int64_t)((x24 - arg1));
            x15 = (int64_t)(((int64_t)((x24 - arg1)) >> 3));
            if (x9 > ((int64_t)(x11) >> 3)) {
                x10 = (int64_t)((arg2 + (x15 << 3)));
                if (x10 == arg3) goto loc_6fba20;
                x8 = (int64_t)(((arg3 - 8) - x10));
                x12 = (int64_t)((((uint64_t)(((arg3 + ((~x15) << 3)) - arg2)) >> 3) + 1));
                x13 = (int64_t)(((uint64_t)(((arg3 + ((~x15) << 3)) - arg2)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(8)) goto loc_6fbba8;
                loc_6fb6cc: // loop header
                x13 = (int64_t)(x24);
                x14 = (int64_t)(x10);
                loc_6fb6d4: // loop header
                *(int64_t*)(x13) = *(int64_t*)(x14);
                x13 = (int64_t)((x13 + 0x8));
                x14 = (int64_t)((x14 + 0x8));
                if (arg3 != x14) goto loc_6fb6d4;
                loc_6fb6e4: // loop header
                *(int64_t*)((char*)(arg0) + 0x8) = ((x24 + (x8 & 0xfffffffffffffff8)) + 8);
                x8 = (int64_t)(((x24 + (x8 & 0xfffffffffffffff8)) + 8));
                if (x11 >= 1) goto loc_6fba2c;
                goto loc_6fbac4;
            }
            x8 = (int64_t)(x24);
            loc_6fba30:
            bool cond_53 = ((uint64_t)((x8 - (x9 << 3))) >= (uint64_t)(x24));
            x2 = (int64_t)((x8 - (arg1 + (x9 << 3))));
            int64_t prev_x9_53 = x9;
            x9 = (int64_t)(((int64_t)((x8 - (arg1 + (x9 << 3)))) >> 3));
            x10 = (int64_t)((x8 - (prev_x9_53 << 3)));
            if (!cond_53) {
                x11 = (int64_t)(((uint64_t)(((x24 - (x9 << 3)) + (~arg1))) >> 3));
                x12 = (int64_t)((((uint64_t)(((x24 + (((-x9) - x1) << 3)) + (~x21))) >> 3) + 1));
                x13 = (int64_t)((~x21));
                if ((uint64_t)(x12) > (uint64_t)(7)) goto loc_6fbae4;
                loc_6fba80: // loop header
                x13 = (int64_t)(x8);
                loc_6fba84: // loop header
                *(int64_t*)(x13) = *(int64_t*)(x10);
                x10 = (int64_t)((x10 + 0x8));
                x13 = (int64_t)((x13 + 0x8));
                if ((uint64_t)(x10) < (uint64_t)(x24)) goto loc_6fba84;
                loc_6fba94: // loop header
                *(int64_t*)((char*)(arg0) + 0x8) = ((x8 + (x11 << 3)) + 8);
            }
            if (x2 != 0) {
                memmove@plt((x8 - (x9 << 3)), arg1);
            }
            if ((x22 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        loc_6fbac4:
        return x19;
        loc_6fb708:
        x26 = (int64_t)(x1);
        x27 = 0x1fffffffffffffff;
        loc_6fb710:
        auto call_16_1 = operator_new@plt((x27 << 3));
        x0 = (int64_t)(call_16_1);
        x1 = (int64_t)(x26);
        loc_6fb71c: // loop header
        x8 = (int64_t)((x0 + (x1 << 3)));
        x26 = (int64_t)((x0 + (x1 << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((uint64_t)((x25 - 8)) >> 3));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            x10 = (int64_t)(x26);
            if ((uint64_t)((x8 + 1)) >= (uint64_t)(8)) goto loc_6fb8e0;
            loc_6fb744: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x23);
            x10 = (int64_t)((x10 + 0x8));
            x23 = (int64_t)((x23 + 0x8));
            if (arg3 != x23) goto loc_6fb744;
            loc_6fb754: // loop header
            x8 = (int64_t)(((x26 + (x8 << 3)) + 8));
        }
        x9 = (int64_t)(x26);
        if (x28 != 0) {
            x9 = (int64_t)(((arg1 - 8) - x21));
            x10 = (int64_t)(arg1);
            x11 = (int64_t)(((uint64_t)((x28 - 8)) >> 3));
            x12 = (int64_t)((((uint64_t)((x28 - 8)) >> 3) + 1));
            x13 = (int64_t)(x26);
            if ((uint64_t)((x11 + 1)) >= (uint64_t)(8)) {
                auto v23_1 = (((int32_t)(((uint64_t)((x0 + (((x1 - 1) - x11) << 3))) < (uint64_t)(((x21 + (x1 << 3)) - 4))))) & ((int32_t)(((uint64_t)((x21 + (((x1 - 1) - x11) << 3))) < (uint64_t)(((x0 + (x1 << 3)) - 4))))));
                x10 = (int64_t)(arg1);
                x13 = (int64_t)(x26);
                x14 = (int64_t)(((uint64_t)(((x0 + ((x1 - x11) << 3)) - 4)) < (uint64_t)(arg1)));
                x15 = (int64_t)((x1 << 3));
                x16 = (int64_t)(((uint64_t)(((x21 + ((x1 - x11) << 3)) - 4)) < (uint64_t)(x26)));
                if (((v23_1) & 1) == 0) {
                    x10 = (int64_t)(arg1);
                    x13 = (int64_t)(x26);
                    if ((((int32_t)((((int32_t)x14) & ((int32_t)x16)))) & 1) == 0) {
                        x10 = (int64_t)((arg1 + ((((x12 & 7) - 1) - x11) << 3)));
                        int64_t prev_x11_25 = x11;
                        x11 = (int64_t)((x0 + (x15 - 32)));
                        int64_t prev_x12_25 = x12;
                        x12 = (int64_t)((x12 - (x12 & 7)));
                        x13 = (int64_t)((x26 + ((((prev_x12_25 & 7) - 1) - prev_x11_25) << 3)));
                        x14 = (int64_t)((prev_x12_25 & 7));
                        x15 = (int64_t)((x21 + (x15 - 32)));
                        do {
                            *(__int128*)(x11) = *(__int128*)(x15);
                            *(__int128*)((char*)(x11) + 0x10) = *(__int128*)((char*)(x15) + 0x10);
                            *(__int128*)((char*)(x11) - 0x20) = *(__int128*)((char*)(x15) - 0x20);
                            *(__int128*)((char*)(x11) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                            x11 = (int64_t)((x11 - 64));
                            x12 = (int64_t)((x12 - 8));
                            x15 = (int64_t)((x15 - 64));
                        } while (x12 != 0);
                        if (x14 == 0) goto loc_6fb868;
                    }
                }
            }
            x11 = (int64_t)((x13 - 8));
            do {
                *(int64_t*)(x11) = *(int64_t*)((x10 - 0x8));
                x10 = (int64_t)((x10 - 0x8));
                x11 = (int64_t)((x11 - 0x8));
            } while (x21 != x10);
            loc_6fb868:
            x9 = (int64_t)((x26 + ((~x9) & 0xfffffffffffffff8)));
        }
        x10 = (int64_t)((x0 + (x27 << 3)));
        if (x24 != arg1) {
            x11 = (int64_t)(((x24 - 8) - arg1));
            x12 = (int64_t)((((uint64_t)(((x24 + ((~x1) << 3)) - x21)) >> 3) + 1));
            x13 = (int64_t)(((uint64_t)(((x24 + ((~x1) << 3)) - x21)) >> 3));
            if ((uint64_t)(x12) >= (uint64_t)(8)) goto loc_6fb980;
            x13 = (int64_t)(x8);
            loc_6fb8a8: // loop header
            *(int64_t*)(x13) = *(int64_t*)(x19);
            x13 = (int64_t)((x13 + 0x8));
            x19 = (int64_t)((x19 + 0x8));
            if (x24 != x19) goto loc_6fb8a8;
            loc_6fb8b8: // loop header
            x8 = (int64_t)(((x8 + (x11 & 0xfffffffffffffff8)) + 8));
        }
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x10;
        if (x21 != 0) {
            operator_delete@plt(x21);
        }
        x19 = (int64_t)(x26);
        goto loc_6fbac4;
        loc_6fb8e0:
        auto v39_1 = (((int32_t)(((uint64_t)(x26) < (uint64_t)(((arg2 + (x8 << 3)) + 4))))) & ((int32_t)(((uint64_t)(arg2) < (uint64_t)(((x0 + ((x1 + x8) << 3)) + 4))))));
        x10 = (int64_t)(((uint64_t)(((x0 + (x1 << 3)) + 4)) < (uint64_t)(((arg2 + (x8 << 3)) + 8))));
        x11 = (int64_t)(((uint64_t)((arg2 + 4)) < (uint64_t)(((x0 + ((x1 + x8) << 3)) + 8))));
        if (((v39_1) & 1) == 0) {
            bool cond_40 = ((((int32_t)((((int32_t)x10) & ((int32_t)x11)))) & 1) != 0);
            x10 = (int64_t)(x26);
            if (cond_40) goto loc_6fb744;
            x10 = (int64_t)((x26 + ((x9 & 0x3ffffffffffffff8) << 3)));
            x11 = (int64_t)((x9 & 0x3ffffffffffffff8));
            x12 = (int64_t)((arg2 + 32));
            x13 = (int64_t)(((x0 + (x1 << 3)) + 32));
            x14 = (int64_t)((x9 & 0x3ffffffffffffff8));
            x23 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffff8) << 3)));
            do {
                *(__int128*)((char*)(x13) - 0x20) = *(__int128*)((char*)(x12) - 0x20);
                *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                *(__int128*)(x13) = *(__int128*)(x12);
                *(__int128*)((char*)(x13) + 0x10) = *(__int128*)((char*)(x12) + 0x10);
                x12 = (int64_t)((x12 + 0x40));
                x13 = (int64_t)((x13 + 0x40));
                x14 = (int64_t)((x14 - 8));
            } while (x14 != 0);
            if (x9 != x11) goto loc_6fb744;
            goto loc_6fb754;
        }
        x10 = (int64_t)(x26);
        goto loc_6fb744;
        loc_6fb980:
        auto v45_1 = (((int32_t)(((uint64_t)(x8) < (uint64_t)(((x21 + ((x1 + x13) << 3)) + 4))))) & ((int32_t)(((uint64_t)(arg1) < (uint64_t)(((x8 + (x13 << 3)) + 4))))));
        int64_t prev_x13_45 = x13;
        x13 = (int64_t)(((uint64_t)((x8 + 4)) < (uint64_t)(((x21 + ((x1 + x13) << 3)) + 8))));
        x14 = (int64_t)(((uint64_t)(((x21 + (x1 << 3)) + 4)) < (uint64_t)(((x8 + (prev_x13_45 << 3)) + 8))));
        if (((v45_1) & 1) == 0) {
            bool cond_46 = ((((int32_t)((((int32_t)x13) & ((int32_t)x14)))) & 1) != 0);
            x13 = (int64_t)(x8);
            if (cond_46) goto loc_6fb8a8;
            x13 = (int64_t)((x8 + ((x12 & 0x3ffffffffffffff8) << 3)));
            x14 = (int64_t)((x12 & 0x3ffffffffffffff8));
            x15 = (int64_t)((x8 + 32));
            x16 = (int64_t)(((x21 + (x1 << 3)) + 32));
            x17 = (int64_t)((x12 & 0x3ffffffffffffff8));
            x19 = (int64_t)((arg1 + ((x12 & 0x3ffffffffffffff8) << 3)));
            do {
                *(__int128*)((char*)(x15) - 0x20) = *(__int128*)((char*)(x16) - 0x20);
                *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x16) - 0x10);
                *(__int128*)(x15) = *(__int128*)(x16);
                *(__int128*)((char*)(x15) + 0x10) = *(__int128*)((char*)(x16) + 0x10);
                x15 = (int64_t)((x15 + 0x40));
                x16 = (int64_t)((x16 + 0x40));
                x17 = (int64_t)((x17 - 8));
            } while (x17 != 0);
            if (x12 != x14) goto loc_6fb8a8;
            goto loc_6fb8b8;
        }
        x13 = (int64_t)(x8);
        goto loc_6fb8a8;
        loc_6fba20:
        x8 = (int64_t)(x24);
        if (x11 >= 1) {
            loc_6fba2c:
            x22 = (int64_t)(x10);
            goto loc_6fba30;
        }
        goto loc_6fbac4;
        loc_6fbae4:
        auto v63_1 = ((uint64_t)(x8) < (uint64_t)(((x21 + (((x9 + x1) + ((uint64_t)(((x24 + (((-x9) - x1) << 3)) + x13)) >> 3)) << 3)) + 4)));
        auto v63_2 = ((uint64_t)(x10) < (uint64_t)(((x8 + (((uint64_t)(((x24 + (((-x9) - x1) << 3)) + x13)) >> 3) << 3)) + 4)));
        auto v63_3 = ((uint64_t)((x8 + 4)) < (uint64_t)(((x21 + (((x9 + x1) + ((uint64_t)(((x24 + (((-x9) - x1) << 3)) + x13)) >> 3)) << 3)) + 8)));
        auto v63_4 = ((uint64_t)(((x21 + ((x9 + x1) << 3)) + 4)) < (uint64_t)(((x8 + (((uint64_t)(((x24 + (((-x9) - x1) << 3)) + x13)) >> 3) << 3)) + 8)));
        x13 = (int64_t)(v63_3);
        x14 = (int64_t)(v63_4);
        if ((((int32_t)((((int32_t)(v63_1)) & ((int32_t)(v63_2))))) & 1) != 0) goto loc_6fba80;
        bool cond_64 = ((((int32_t)((((int32_t)x13) & ((int32_t)x14)))) & 1) != 0);
        x13 = (int64_t)(x8);
        if (cond_64) goto loc_6fba84;
        x10 = (int64_t)((x10 + ((x12 & 0x3ffffffffffffff8) << 3)));
        x13 = (int64_t)((x8 + ((x12 & 0x3ffffffffffffff8) << 3)));
        x14 = (int64_t)((x12 & 0x3ffffffffffffff8));
        x15 = (int64_t)((x8 + 32));
        x16 = (int64_t)(((x21 + ((x9 + x1) << 3)) + 32));
        x17 = (int64_t)((x12 & 0x3ffffffffffffff8));
        do {
            *(__int128*)((char*)(x15) - 0x20) = *(__int128*)((char*)(x16) - 0x20);
            *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x16) - 0x10);
            *(__int128*)(x15) = *(__int128*)(x16);
            *(__int128*)((char*)(x15) + 0x10) = *(__int128*)((char*)(x16) + 0x10);
            x15 = (int64_t)((x15 + 0x40));
            x16 = (int64_t)((x16 + 0x40));
            x17 = (int64_t)((x17 - 8));
        } while (x17 != 0);
        if (x12 != x14) goto loc_6fba84;
        goto loc_6fba94;
        loc_6fbba0:
        x0 = 0;
        goto loc_6fb71c;
        loc_6fbba8:
        auto v70_1 = (((int32_t)(((uint64_t)(x24) < (uint64_t)(((arg2 + ((x15 + x13) << 3)) + 4))))) & ((int32_t)(((uint64_t)(x10) < (uint64_t)(((x24 + (x13 << 3)) + 4))))));
        int64_t prev_x13_70 = x13;
        x13 = (int64_t)(((uint64_t)((x24 + 4)) < (uint64_t)(((arg2 + ((x15 + x13) << 3)) + 8))));
        x14 = (int64_t)(((uint64_t)(((arg2 + (x15 << 3)) + 4)) < (uint64_t)(((x24 + (prev_x13_70 << 3)) + 8))));
        if (((v70_1) & 1) != 0) goto loc_6fb6cc;
        bool cond_71 = ((((int32_t)((((int32_t)x13) & ((int32_t)x14)))) & 1) != 0);
        x13 = (int64_t)(x24);
        x14 = (int64_t)(x10);
        if (cond_71) goto loc_6fb6d4;
        x13 = (int64_t)((x24 + ((x12 & 0x3ffffffffffffff8) << 3)));
        x14 = (int64_t)((x10 + ((x12 & 0x3ffffffffffffff8) << 3)));
        int64_t prev_x15_72 = x15;
        x15 = (int64_t)((x12 & 0x3ffffffffffffff8));
        x16 = (int64_t)((x24 + 32));
        x17 = (int64_t)(((arg2 + (prev_x15_72 << 3)) + 32));
        x18 = (int64_t)((x12 & 0x3ffffffffffffff8));
        do {
            *(__int128*)((char*)(x16) - 0x20) = *(__int128*)((char*)(x17) - 0x20);
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x17) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x17);
            *(__int128*)((char*)(x16) + 0x10) = *(__int128*)((char*)(x17) + 0x10);
            x16 = (int64_t)((x16 + 0x40));
            x17 = (int64_t)((x17 + 0x40));
            x18 = (int64_t)((x18 - 8));
        } while (x18 != 0);
        if (x12 != x15) goto loc_6fb6d4;
        goto loc_6fb6e4;
        loc_6fbc5c:
        throw_length_error_0x5ac8b8(arg0);
        loc_6fbc64:
        auto call_79_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_79_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_79_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_79_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x6fb5f0..0x6fbcb8: 434 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 80 basic blocks (0 unwind)
    }

    // helper @ 0x6fbcb8 (104 bytes, 26 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fbcb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e098));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e098) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombossWalkActionHandler", call_1_2, g_data_0x6fbd88);
            sub_6fbe34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e098));
        }
        return x0;
        // 0x6fbcb8..0x6fbd20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6fbe34 (224 bytes, 56 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fbe34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombossWalkActionHandler") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossWalkActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6fbf1c, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6fbe34..0x6fbf14: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x70a9dc (660 bytes, 165 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70a9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(x26) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x26) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_70ab08;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x26)) goto loc_70ab0c;
                x26 = (int64_t)(x8);
                if (((uint64_t)(x26) >> 61) == 0) goto loc_70ab0c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x26) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((v8_1 - arg1));
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        x27 = (int64_t)(v8_1);
        if (x23 != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x23);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x26) > (uint64_t)(x25)) {
            if (x27 == arg2) {
                loc_70abac:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(((arg2 - 8) - x27));
            x10 = (int64_t)((((uint64_t)(((arg2 + ((~x25) << 3)) - arg1)) >> 3) + 1));
            x11 = (int64_t)(((uint64_t)(((arg2 + ((~x25) << 3)) - arg1)) >> 3));
            if ((uint64_t)(x10) >= (uint64_t)(8)) goto loc_70abc8;
            x11 = (int64_t)(x8);
            loc_70aae0: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x24);
            x11 = (int64_t)((x11 + 0x8));
            x24 = (int64_t)((x24 + 0x8));
            if (arg2 != x24) goto loc_70aae0;
            loc_70aaf0: // loop header
            x8 = (int64_t)((x8 + (x9 & 0xfffffffffffffff8)));
            goto loc_70aba4;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x23) >> 3) << 3)));
        loc_70aba8:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_70abac;
        loc_70ab08:
        x26 = 0x1fffffffffffffff;
        loc_70ab0c:
        auto call_18_1 = operator_new@plt((x26 << 3));
        *(int64_t*)(arg0) = call_18_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_18_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_18_1 + (x26 << 3));
        x0 = (int64_t)(call_18_1);
        if (arg1 != arg2) {
            x8 = (int64_t)(((arg2 - 8) - arg1));
            x11 = (int64_t)((((uint64_t)(((arg2 - 8) - arg1)) >> 3) + 1));
            if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(8)) {
                x9 = (int64_t)(x0);
                x10 = (int64_t)(arg1);
            } else {
                x9 = (int64_t)((x0 + ((x11 & 0x3ffffffffffffff8) << 3)));
                x10 = (int64_t)((arg1 + ((x11 & 0x3ffffffffffffff8) << 3)));
                x12 = (int64_t)((x11 & 0x3ffffffffffffff8));
                x13 = (int64_t)((x0 + 32));
                x14 = (int64_t)((arg1 + 32));
                x15 = (int64_t)((x11 & 0x3ffffffffffffff8));
                do {
                    *(__int128*)((char*)(x13) - 0x20) = *(__int128*)((char*)(x14) - 0x20);
                    *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x13) = *(__int128*)(x14);
                    *(__int128*)((char*)(x13) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                    x13 = (int64_t)((x13 + 0x40));
                    x14 = (int64_t)((x14 + 0x40));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                if (x11 == x12) goto loc_70ab9c;
            }
            do {
                *(int64_t*)(x9) = *(int64_t*)(x10);
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)((x10 + 0x8));
            } while (arg2 != x10);
            loc_70ab9c:
            x8 = (int64_t)((x0 + (x8 & 0xfffffffffffffff8)));
            loc_70aba4:
            x8 = (int64_t)((x8 + 8));
            goto loc_70aba8;
        }
        goto loc_70abac;
        loc_70abc8:
        auto v29_1 = (((int32_t)(((uint64_t)(x8) < (uint64_t)(((arg1 + ((x25 + x11) << 3)) + 4))))) & ((int32_t)(((uint64_t)(x24) < (uint64_t)(((x8 + (x11 << 3)) + 4))))));
        int64_t prev_x11_29 = x11;
        x11 = (int64_t)(((uint64_t)((x8 + 4)) < (uint64_t)(((arg1 + ((x25 + x11) << 3)) + 8))));
        x12 = (int64_t)(((uint64_t)(((arg1 + (x25 << 3)) + 4)) < (uint64_t)(((x8 + (prev_x11_29 << 3)) + 8))));
        if (((v29_1) & 1) == 0) {
            bool cond_30 = ((((int32_t)((((int32_t)x11) & ((int32_t)x12)))) & 1) != 0);
            x11 = (int64_t)(x8);
            if (cond_30) goto loc_70aae0;
            x11 = (int64_t)((x8 + ((x10 & 0x3ffffffffffffff8) << 3)));
            x12 = (int64_t)((x10 & 0x3ffffffffffffff8));
            x13 = (int64_t)((x8 + 32));
            x14 = (int64_t)(((arg1 + (x25 << 3)) + 32));
            x15 = (int64_t)((x10 & 0x3ffffffffffffff8));
            x24 = (int64_t)((x24 + ((x10 & 0x3ffffffffffffff8) << 3)));
            do {
                *(__int128*)((char*)(x13) - 0x20) = *(__int128*)((char*)(x14) - 0x20);
                *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                *(__int128*)(x13) = *(__int128*)(x14);
                *(__int128*)((char*)(x13) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                x13 = (int64_t)((x13 + 0x40));
                x14 = (int64_t)((x14 + 0x40));
                x15 = (int64_t)((x15 - 8));
            } while (x15 != 0);
            if (x10 != x12) goto loc_70aae0;
            goto loc_70aaf0;
        }
        x11 = (int64_t)(x8);
        goto loc_70aae0;
        // 0x70a9dc..0x70ac70: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0xad6908 (452 bytes, 113 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad6908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_10b035c(arg0, /* sret_x8= */ &local_10);
        local_8 = 0;
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(((int32_t)(arg1)))) & 1) != 0) {
            auto v1_1 = (((uint64_t)(uint32_t)(((int32_t)(local_10)))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(local_14)) - 1))))) << 32));
            local_8 = (int64_t)(v1_1);
            auto call_1_2 = sub_b5c9e0(arg0, &local_8);
            if (((call_1_2) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = local_8;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x8);
                } else {
                    sub_70a7b4(sret_x8, &local_8);
                }
            }
            auto v5_1 = (((uint64_t)(uint32_t)(((int32_t)(local_10)))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(local_14)) + 1))))) << 32));
            local_8 = (int64_t)(v5_1);
            auto call_5_2 = sub_b5c9e0(arg0, &local_8);
            x0 = (int64_t)(call_5_2);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = local_8;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x8);
                    if ((((int32_t)x21) & 1) != 0) goto loc_ad69ec;
                    goto loc_ad6a7c;
                }
                auto call_9_1 = sub_70a7b4(sret_x8, &local_8);
                x0 = (int64_t)(call_9_1);
            }
        }
        if ((((int32_t)x21) & 1) != 0) {
            loc_ad69ec:
            auto v11_1 = (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(local_10)) - 1))))) | (((uint64_t)(uint32_t)(((int32_t)(local_14)))) << 32));
            local_8 = (int64_t)(v11_1);
            auto call_11_2 = sub_b5c9e0(arg0, &local_8);
            if (((call_11_2) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = local_8;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x8);
                } else {
                    sub_70a7b4(sret_x8, &local_8);
                }
            }
            auto v15_1 = (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(local_10)) + 1))))) | (((uint64_t)(uint32_t)(((int32_t)(local_14)))) << 32));
            local_8 = (int64_t)(v15_1);
            auto call_15_2 = sub_b5c9e0(arg0, &local_8);
            x0 = (int64_t)(call_15_2);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = local_8;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x8);
                } else {
                    auto call_18_1 = sub_70a7b4(sret_x8, &local_8);
                    x0 = (int64_t)(call_18_1);
                }
            }
        }
        loc_ad6a7c:
        return x0;
        // 0xad6908..0xad6acc: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xad6acc (200 bytes, 50 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad6acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        local_8 = 0;
        arg0->vfunc_24(/* sret_x8= */ &local_30);
        local_20 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        sub_86f180(&local_8, 1, &local_20);
        if (arg1 != 0) {
            operator_delete@plt(arg1);
        }
        x0 = (int64_t)((x21 != arg1));
        return x0;
        // 0xad6acc..0xad6b94: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xb045f8 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b045f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("ZombossDarkWalkActionDefinition") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossDarkWalkActionDefinition");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb046e0, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb045f8..0xb046d8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb049c4 (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b049c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579960));
        if (x8 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2579960) = call_1_1;
            auto call_1_2 = sub_6fbcb8();
            call_1_1->vfunc_8("ZombossDarkWalkActionHandler", call_1_2, g_data_0xb04c20);
            sub_b04ccc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2579960));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_1485c30(call_2_1, arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_2_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        x20 = (int64_t)(call_2_1);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x478))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x470) = (*(int64_t*)((char*)(arg0) + 0x470) + 8);
        } else {
            sub_70a5c4((arg0 + 1128), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x20;
        // 0xb049c4..0xb04b50: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xb04ccc (224 bytes, 56 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b04ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ZombossDarkWalkActionHandler") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossDarkWalkActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb04db4, 104, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb04ccc..0xb04dac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb5c9e0 (476 bytes, 119 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5c9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 160));
        auto call_0_3 = sub_ab05ac(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(arg1);
        x24 = 0x2593760;
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            x21 = (int64_t)(*(int32_t*)(arg1));
            if (((int32_t)(x21)) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0xd8)))) {
                auto call_2_1 = sub_af41d0(arg0);
                x0 = (int64_t)(call_2_1);
                x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
                    x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
                    if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                        x9 = 0;
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 2));
                        do {
                            x22 = (int64_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                            if (x22 < 0) goto loc_b5cad8;
                            x9 = (int64_t)((x9 + 104));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x11) > (uint64_t)(x10));
                    }
                    x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
                    goto loc_b5cae0;
                }
                x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x22)) * 104)));
                loc_b5cae0:
                if (((int32_t)x21) >= ((int32_t)(*(int32_t*)((char*)(x8) + 0x18)))) goto loc_b5cb18;
            }
        }
        x0 = 0;
        loc_b5caf0: // loop header
        return x0;
        loc_b5cad8:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5cae0;
        loc_b5cb18:
        auto call_14_1 = sub_af41d0(arg0);
        x0 = (int64_t)(call_14_1);
        x19 = (int64_t)(*(int32_t*)(arg1));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x21 = (int64_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x21 < 0) goto loc_b5cb88;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b5cb90;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x21)) * 104)));
        loc_b5cb90:
        x0 = (int64_t)((((int32_t)x19) <= ((int32_t)(*(int32_t*)((char*)(x8) + 0x1c)))));
        goto loc_b5caf0;
        loc_b5cb88:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5cb90;
        // 0xb5c9e0..0xb5cbbc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23e3718) ---
    //   [0] 0xb04514  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb046d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709164  inherited, implemented by ZombieActionDefinition; introduced by Sexy::RtObject
    //   [3] 0xc01a14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0x709040  inherited, implemented by ZombieActionDefinition; introduced by ZombieActionDefinition
    //   [15] 0xb04874  own implementation (rendered above); introduced by ZombieActionDefinition
};
