// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieChickenSubsystem | VTable: 0x2386c60 (15 virtual slots) | type_info 0x2386ce0
// C++ name: ZombieChickenSubsystem
// Inheritance (RTTI primary bases): ZombieChickenSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieChickenSubsystem : public GameSubSystem {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x696cb4 (104 bytes, 26 instructions)
    // strings: ["ZombieChickenSubsystem"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256cc98));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256cc98) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("ZombieChickenSubsystem", call_1_2, g_data_0x696d1c);
            sub_696d74();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256cc98));
        }
        return x0;
        // 0x696cb4..0x696d1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x696ea4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x696ea4..0x696eac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6982cc (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieChickenSubsystem;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x20));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_698330;
            }
            x0 = (int64_t)(x20);
            loc_698330:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6982cc..0x69834c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x69834c (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieChickenSubsystem;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x20));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_6983b0;
            }
            x0 = (int64_t)(x20);
            loc_6983b0:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x69834c..0x6983d4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x697684 (1208 bytes, 302 instructions)
    // floats: [2.3283064e-10,20,30,0]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_30 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int64_t)((this->ptr_18 - this->ptr_10)) >> 3) * 0x8e38e38e38e38e39));
        x23 = (int64_t)(this->ptr_10);
        if (((int32_t)((((int64_t)((x0->ptr_18 - x0->ptr_10)) >> 3) * 0x8e38e38e38e38e39))) >= 1) {
            *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b98fe0) /* rodata 0x1b98fe0: i32x4={0, 0, 2, 0} */;
            x24 = (int64_t)(((int32_t)(x8)));
            x26 = (int64_t)(&vtable_TimeMgr);
            x28 = 72;
            s8 = (float)(20.0f);
            s9 = (float)(2.3283064e-10f);
            s10 = (float)(30.0f);
            s11 = (float)(0.0f);
            loc_697738:
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            x27 = (int64_t)((x24 - 1));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(104);
                auto call_4_2 = memset@plt(call_4_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_4_1;
                *(int64_t*)(call_4_1) = x26;
                x0 = (int64_t)(call_4_2);
                x20 = (int64_t)(call_4_1);
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)((x23 + (x27 * x28))) + 0xc)); // 0x697774
            if (*(float*)((char*)(x20) + 0x24) > *(float*)((char*)((x23 + (x27 * x28))) + 0xc)) {
                x8 = (int64_t)(((x23 + (x27 * x28)) + 72));
                x9 = (int64_t)(this->ptr_18);
                x21 = (int64_t)((x23 + (x27 * x28)));
                if (x8 != x9) {
                    x22 = (int64_t)((x9 - 72));
                    do {
                        *(int32_t*)((char*)(x21) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x58)));
                        *(__int128*)(x21) = *(__int128*)((char*)(x21) + 0x48);
                        x20 = (int64_t)((x21 + 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                            *(uint16_t*)((char*)(x21) + 0x18) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x28)) = 0;
                            *(int64_t*)((char*)(x21) + 0x20) = 0;
                        }
                        auto call_11_1 = sub_5c4644(x20, 0);
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x21) + 0x70);
                        *(__int128*)(x20) = *(__int128*)((char*)(x21) + 0x60);
                        *(int64_t*)((char*)(x21) + 0x60) = 0;
                        *(int64_t*)((char*)(x21) + 0x68) = 0;
                        *(int64_t*)((char*)(x21) + 0x70) = 0;
                        *(__int128*)((char*)(x21) + 0x30) = *(__int128*)((char*)(x21) + 0x78);
                        *(int32_t*)((char*)(x21) + 0x40) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x88)));
                        x0 = (int64_t)(call_11_1);
                        x21 = (int64_t)((x21 + 72));
                    } while (x22 != x21);
                    x8 = (int64_t)(this->ptr_18);
                    if (x8 == x21) goto loc_697838;
                }
                do {
                    x20 = (int64_t)((x8 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x30))) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x20));
                        x0 = (int64_t)(call_14_1);
                    }
                    x8 = (int64_t)(x20);
                } while (x21 != x8);
                loc_697838:
                this->ptr_18 = x21;
                if (x24 >= 2) goto loc_697730;
                goto loc_697af0;
            }
            if (x20 == 0) {
                auto call_19_1 = operator_new@plt(104);
                auto call_19_2 = memset@plt(call_19_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_19_1;
                *(int64_t*)(call_19_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_19_2);
                x20 = (int64_t)(call_19_1);
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)(((x23 + (x27 * x28)) + 0x8))); // 0x697888
            x25 = (int64_t)(((x23 + (x27 * x28)) + 0x8));
            if (*(float*)((char*)(x20) + 0x24) > *(float*)(x25)) {
                *(__int128*)(&local_30) = *(__int128*)(&local_10);
                auto call_21_1 = sub_14ceebc();
                auto call_21_2 = sub_5ccfd0(&local_30, call_21_1, &local_30);
                s0 = (float)(simd_scvtf(*(float*)((char*)((x23 + (x27 * x28))) + 0x4))); // 0x6978dc
                auto v21_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))) - 1))) > ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((x23 + (x27 * x28))))) + ((int32_t)(call_21_2))))) - 1)))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((x23 + (x27 * x28))))) + ((int32_t)(call_21_2))))) - 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))) - 1))));
                auto v21_4 = ((((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((x23 + (x27 * x28))))) + ((int32_t)(call_21_2))))) - 1))) > 0) ? ((int32_t)(v21_3)) : 0);
                auto call_21_5 = sub_14ceebc(s0);
                auto v21_6 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_21_5) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v21_7 = *(int64_t*)((char*)(call_21_5) + (((*(int64_t*)((char*)(call_21_5) + 0x1380) + 1) - (((uint64_t)(v21_6) >> 1) * 624)) << 3));
                auto v21_8 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_21_5) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v21_9 = *(int64_t*)((char*)(call_21_5) + (((*(int64_t*)((char*)(call_21_5) + 0x1380) + 397) - (((uint64_t)(v21_8) >> 1) * 624)) << 3));
                auto v21_10 = ((v21_7 & 0x7ffffffe) | (*(int64_t*)((char*)(call_21_5) + (*(int64_t*)((char*)(call_21_5) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_21_5) + (*(int64_t*)((char*)(call_21_5) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v21_7)) & 1)))) & 0x9908b0df) ^ v21_9) ^ ((uint64_t)(v21_10) >> 1));
                *(int64_t*)((char*)(call_21_5) + 0x1380) = ((*(int64_t*)((char*)(call_21_5) + 0x1380) + 1) - (((uint64_t)(v21_6) >> 1) * 624));
                auto v21_11 = (((uint64_t)(*(int64_t*)((char*)(call_21_5) + (*(int64_t*)((char*)(call_21_5) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v21_12 = (0x9d2c5680 & ((v21_11 ^ *(int64_t*)((char*)(call_21_5) + (*(int64_t*)((char*)(call_21_5) + 0x1380) << 3))) << 7));
                auto v21_13 = (0xefc60000 & ((v21_12 ^ (v21_11 ^ *(int64_t*)((char*)(call_21_5) + (*(int64_t*)((char*)(call_21_5) + 0x1380) << 3)))) << 15));
                auto v21_14 = (v21_13 ^ (v21_12 ^ (v21_11 ^ *(int64_t*)((char*)(call_21_5) + (*(int64_t*)((char*)(call_21_5) + 0x1380) << 3)))));
                sub_697b3c(call_21_5, ((x23 + (x27 * x28)) + 24), ((int32_t)(v21_4)), *(int32_t*)((char*)((x23 + (x27 * x28))) + 0x10), *(int32_t*)((char*)((x23 + (x27 * x28))) + 0x40), ((s0 + s8) + (((((float)((uint64_t)((v21_14 ^ ((uint64_t)(v21_14) >> 18))))) * s9) * s10) + s11)));
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x26 = 0xd20d20d20d20d21;
                x28 = 624;
                if (x20 == 0) {
                    auto call_22_1 = operator_new@plt(104);
                    memset@plt(call_22_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_22_1;
                    *(int64_t*)(call_22_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_22_1);
                }
                auto call_23_1 = sub_14ceebc(*(float*)((char*)(x20) + 0x24), *(float*)((char*)((x23 + (x27 * 72))) + 0x38), *(float*)((char*)((x23 + (x27 * 72))) + 0x3c));
                float fv23_2 = (fmaxf(*(float*)((char*)((x23 + (x27 * 72))) + 0x3c), s11) - fminf(*(float*)((char*)((x23 + (x27 * 72))) + 0x3c), s11));
                auto v23_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x26)) >> 64));
                auto v23_4 = *(int64_t*)((char*)(call_23_1) + (((*(int64_t*)((char*)(call_23_1) + 0x1380) + 1) - (((uint64_t)(v23_3) >> 1) * x28)) << 3));
                auto v23_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x26)) >> 64));
                auto v23_6 = *(int64_t*)((char*)(call_23_1) + (((*(int64_t*)((char*)(call_23_1) + 0x1380) + 397) - (((uint64_t)(v23_5) >> 1) * x28)) << 3));
                auto v23_7 = ((v23_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_23_1) + (*(int64_t*)((char*)(call_23_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_23_1) + (*(int64_t*)((char*)(call_23_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v23_4)) & 1)))) & 0x9908b0df) ^ v23_6) ^ ((uint64_t)(v23_7) >> 1));
                *(int64_t*)((char*)(call_23_1) + 0x1380) = ((*(int64_t*)((char*)(call_23_1) + 0x1380) + 1) - (((uint64_t)(v23_3) >> 1) * x28));
                auto v23_8 = (((uint64_t)(*(int64_t*)((char*)(call_23_1) + (*(int64_t*)((char*)(call_23_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v23_9 = (0x9d2c5680 & ((v23_8 ^ *(int64_t*)((char*)(call_23_1) + (*(int64_t*)((char*)(call_23_1) + 0x1380) << 3))) << 7));
                auto v23_10 = (0xefc60000 & ((v23_9 ^ (v23_8 ^ *(int64_t*)((char*)(call_23_1) + (*(int64_t*)((char*)(call_23_1) + 0x1380) << 3)))) << 15));
                auto v23_11 = (v23_10 ^ (v23_9 ^ (v23_8 ^ *(int64_t*)((char*)(call_23_1) + (*(int64_t*)((char*)(call_23_1) + 0x1380) << 3)))));
                float fv23_12 = (fminf(*(float*)((char*)((x23 + (x27 * 72))) + 0x3c), s11) + (fv23_2 * (((float)((uint64_t)((v23_11 ^ ((uint64_t)(v23_11) >> 18))))) * s9)));
                *(float*)(x25) = ((*(float*)((char*)(x20) + 0x24) + *(float*)((char*)((x23 + (x27 * 72))) + 0x38)) + fv23_12);
                x0 = (int64_t)(call_23_1);
                x28 = 72;
            }
            if (x24 >= 2) goto loc_697730;
        }
        loc_697af0:
        return x0;
        loc_697730: // loop header
        x23 = (int64_t)(this->ptr_10);
        x24 = (int64_t)(x27);
        goto loc_697738;
        // 0x697684..0x697b3c: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 25 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x696d74 (304 bytes, 76 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_696d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Chickening";
                x0->vfunc_5(sp, g_data_0x696eac, 72, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ZombieChickenSubsystem";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x697414, 40, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x696d74..0x696ea4: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x697b3c (568 bytes, 142 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_697b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x24) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x23 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x23 + 8), arg1);
        x24 = (int64_t)(call_2_1);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
        auto call_5_3 = sub_ab02f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_18, ((int32_t)x22), 0xfffffffb, 6, -1);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(float*)(&local_8) = farg0;
        call_5_3->vfunc_13(&local_8);
        sub_10b013c(call_5_3, ((int32_t)x21));
        Zombie_GetAnimRig_0xc41290(call_5_3, (((int32_t)x21) == 1));
        x22 = (int64_t)(call_5_3);
        x24 = 0x2593760;
        if (((int32_t)x20) != -1) {
            sub_c40cc0(x22, ((int32_t)x20), 0, 3.4028235e+38f, 0.0f);
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v7_1 == 13) {
            auto call_8_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "iceage_weasel", 13);
            if (((int32_t)(call_8_1)) == 0) {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0x523) = 1;
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return x22;
        // 0x697b3c..0x697d74: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xab02f8 (304 bytes, 76 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab02f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_aae9f0(arg0, &local_8, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_6 = call_0_5->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_7 = sub_14ceebc();
        auto call_0_8 = sub_5ccfd0(&local_20, call_0_7, &local_20);
        *(float*)(&local_10) = ((float)((uint64_t)((call_0_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_6))))))))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        sub_628058(call_0_3, &local_10);
        x20 = (int64_t)(call_0_3);
        return x20;
        // 0xab02f8..0xab0428: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2386c60) ---
    //   [0] 0x696cb4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x696ea4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6982cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x69834c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x697684  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
