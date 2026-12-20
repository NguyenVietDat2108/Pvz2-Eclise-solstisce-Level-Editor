// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GravestoneAnimRig_ZombieTimeSpawner | VTable: 0x24d6820 (33 virtual slots) | type_info 0x24d6a30
// C++ name: GravestoneAnimRig_ZombieTimeSpawner
// Inheritance (RTTI primary bases): GravestoneAnimRig_ZombieTimeSpawner -> GravestoneAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24d6938 (offset_to_top -16, 6 slots): 0x14404a4, 0x14404ac, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class GravestoneAnimRig_ZombieTimeSpawner : public GravestoneAnimRig {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_24c; // +0x24c
    int32_t i32_250; // +0x250
    float f32_254; // +0x254
    float f32_258; // +0x258
    uint8_t u8_25c; // +0x25c
    uint8_t u8_25d; // +0x25d

    // vtable[0] @ 0x143ec48 (104 bytes, 26 instructions)
    // strings: ["GravestoneAnimRig_ZombieTimeSpawner"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a40));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2594a40) = call_1_1;
            auto call_1_2 = sub_1496360();
            call_1_1->vfunc_8("GravestoneAnimRig_ZombieTimeSpawner", call_1_2, g_data_0x143ecb0);
            sub_143ed28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a40));
        }
        return x0;
        // 0x143ec48..0x143ecb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x143ee10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x143ee10..0x143ee18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1440480 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x1440480..0x14404a4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x143f278 (1240 bytes, 310 instructions)
    // floats: [0.5,-0.5]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_78 = 0, local_a8 = 0, local_d8 = 0;
        auto call_0_1 = sub_9dcbe8(this, this->i32_24c);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(this->u8_25d)) == 0) goto loc_143f2e4;
        }
        loc_143f2b8: // loop header
        return x0;
        loc_143f2e4:
        if (((int32_t)(this->u8_25c)) != 0) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 8;
            local_31 = 0x656c6469;
            local_35 = 0;
            auto call_5_1 = sub_9dcb30(this, &local_30);
            if (((call_5_1) & 1) == 0) goto loc_143f380;
            x20 = 0;
            goto loc_143f3b8;
        }
        nzcv = arm64_fcmp_nzcv(this->f32_258, 0.0f); // 0x143f328
        s8 = (float)(this->f32_258);
        if (s8 > 0.0f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0x143f36c
            if (((TimeMgr*)(x20))->m_curTime > s8) {
                this->u8_25c = 1;
                goto loc_143f2b8;
            }
        }
        nzcv = arm64_fcmp_nzcv(this->f32_254, 0.0f); // 0x143f508
        s8 = (float)(this->f32_254);
        if (s8 > 0.0f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0x143f54c
            if (((TimeMgr*)(x20))->m_curTime > s8) {
                local_30 = 12;
                local_35 = 25964;
                local_31 = 0x74746172;
                local_38 = 0;
                local_40 = 0;
                local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto call_31_1 = sub_9dbce4(this, &local_30, 0, &local_78);
                this->i32_24c = ((int32_t)(call_31_1));
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                s8 = (float)(this->f32_258);
                if (x20 == 0) {
                    auto call_34_1 = operator_new@plt(104);
                    memset@plt(call_34_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_34_1;
                    *(int64_t*)(call_34_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_34_1);
                }
                auto call_35_1 = sub_14a4210(-0.5f, 0.5f, ((s8 - ((TimeMgr*)(x20))->m_curTime) * 0.5f));
                this->f32_254 = (call_35_1 + (((TimeMgr*)(x20))->m_curTime + ((s8 - ((TimeMgr*)(x20))->m_curTime) * 0.5f)));
                x0 = (int64_t)(call_35_1);
                goto loc_143f2b8;
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x656c6469;
        local_35 = 0;
        auto call_36_1 = sub_9dcb30(this, &local_30);
        x0 = (int64_t)(call_36_1);
        x20 = (int64_t)(((int32_t)(call_36_1)));
        x22 = 0x656c6469;
        if (((local_30) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_37_1);
        }
        if ((((int32_t)x20) & 1) != 0) goto loc_143f2b8;
        local_30 = 0;
        local_38 = 0;
        local_30 = 8;
        local_31 = (int64_t)(((int32_t)x22));
        local_35 = 0;
        local_40 = 0;
        local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_39_1 = sub_9dbce4(this, &local_30, 0, &local_48);
        x0 = (int64_t)(call_39_1);
        loc_143f6a0:
        this->i32_24c = ((int32_t)x0);
        if (((local_30) & 1) == 0) goto loc_143f2b8;
        auto call_41_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_41_1);
        goto loc_143f2b8;
        loc_143f380:
        local_28 = 0;
        local_18 = 12;
        auto call_12_1 = sub_9dcb30(this, &local_18);
        if (((call_12_1) & 1) != 0) {
            x20 = 1;
            loc_143f3b8:
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto call_14_1 = sub_9dcb30(this, sp);
            x22 = (int64_t)((((int32_t)(call_14_1)) ^ 1));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((int32_t)x20) != 0) {
                if (((local_18) & 1) != 0) {
                    loc_143f408: // loop header
                    operator_delete@plt(local_28);
                }
            }
            loc_143f410: // loop header
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if ((((int32_t)x22) & 1) != 0) {
                local_30 = 0;
                local_38 = 0;
                local_30 = 14;
                local_40 = 0;
                local_31 = 0x676e696e65706f;
                local_d8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto call_22_1 = sub_9dbce4(this, &local_30, 0, &local_d8);
                x0 = (int64_t)(call_22_1);
            } else {
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                local_30 = 8;
                local_31 = 0x6e65706f;
                local_35 = 0;
                auto call_23_1 = sub_9dcb30(this, &local_30);
                x0 = (int64_t)(call_23_1);
                x20 = (int64_t)(((int32_t)(call_23_1)));
                x22 = 0x6e65706f;
                if (((local_30) & 1) != 0) {
                    auto call_24_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_24_1);
                }
                if ((((int32_t)x20) & 1) != 0) goto loc_143f2b8;
                local_30 = 0;
                local_38 = 0;
                local_30 = 8;
                local_40 = 0;
                local_31 = (int64_t)(((int32_t)x22));
                local_35 = 0;
                local_a8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto call_26_1 = sub_9dbce4(this, &local_30, 0, &local_a8);
                x0 = (int64_t)(call_26_1);
            }
            goto loc_143f6a0;
        }
        x22 = 0;
        if (((local_18) & 1) != 0) goto loc_143f408;
        goto loc_143f410;
        // 0x143f278..0x143f750: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 63 basic blocks (7 unwind)
    }

    // vtable[32] @ 0x143f7d0 (844 bytes, 211 instructions)
    // strings: ["tomb_spawner_cone","tomb_spawner_bucket","tomb_spawner_crown"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_143fbcc(this);
        auto v0_2 = (((int64_t)((*(int64_t*)((char*)(g_data_0x2594ab0) + 0x8) - *(int64_t*)(g_data_0x2594ab0))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x1 = (int64_t)(*(int64_t*)(g_data_0x2594ab0));
        x8 = (int64_t)(v0_2);
        x9 = (int64_t)((((int32_t)(v0_2)) - 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(this->i32_250);
        x23 = 0xaaaaaaaaaaaaaaab;
        if ((((int32_t)(x8)) - 1) >= 0) {
            auto v1_1 = (((int32_t)((((int32_t)x22) == 1))) & ((int32_t)((((int32_t)(((((int32_t)x8) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)x9)))) == 0))));
            sub_9db8d0(this, x1, v1_1);
            x24 = (int64_t)(((x8 & 0xffffffff) - 1));
            x25 = (int64_t)(((((int32_t)x8) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)x9)));
            if (x24 != 0) {
                x25 = (int64_t)((x25 - 1));
                x26 = 24;
                do {
                    sub_9db8d0(this, (*(int64_t*)((char*)(x27) + 0xab0) + x26), (((int32_t)((((int32_t)x22) == 1))) & ((int32_t)((x25 == 0)))));
                    x24 = (int64_t)((x24 - 1));
                    x25 = (int64_t)((x25 - 1));
                    x26 = (int64_t)((x26 + 24));
                } while (x24 != 0);
            }
        }
        sub_143fde0();
        auto v4_2 = (((int32_t)((((int64_t)((*(int64_t*)((char*)(g_data_0x2594b38) + 0x8) - *(int64_t*)(g_data_0x2594b38))) >> 3) * x23))) - 1);
        x1 = (int64_t)(*(int64_t*)(g_data_0x2594b38));
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(g_data_0x2594b38) + 0x8) - *(int64_t*)(g_data_0x2594b38))) >> 3) * x23));
        x9 = (int64_t)(v4_2);
        if ((((int32_t)((((int64_t)((*(int64_t*)((char*)(g_data_0x2594b38) + 0x8) - x1)) >> 3) * x23))) - 1) >= 0) {
            auto v5_1 = (((int32_t)((((int32_t)x22) == 2))) & ((int32_t)((((int32_t)(((((int32_t)x8) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)x9)))) == 0))));
            sub_9db8d0(this, x1, v5_1);
            x23 = (int64_t)(((x8 & 0xffffffff) - 1));
            x24 = (int64_t)(((((int32_t)x8) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)x9)));
            if (x23 != 0) {
                x24 = (int64_t)((x24 - 1));
                x25 = 24;
                do {
                    sub_9db8d0(this, (*(int64_t*)((char*)(x26) + 0xb38) + x25), (((int32_t)((((int32_t)x22) == 2))) & ((int32_t)((x24 == 0)))));
                    x23 = (int64_t)((x23 - 1));
                    x24 = (int64_t)((x24 - 1));
                    x25 = (int64_t)((x25 + 24));
                } while (x23 != 0);
            }
        }
        sub_1440018();
        auto v8_2 = (((int64_t)((*(int64_t*)((char*)(g_data_0x2594bc8) + 0x8) - *(int64_t*)(g_data_0x2594bc8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x1 = (int64_t)(*(int64_t*)(g_data_0x2594bc8));
        x8 = (int64_t)(v8_2);
        if (((int32_t)(x8)) > 0) {
            auto v9_1 = (((int32_t)(((((int32_t)x8) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)((((int32_t)x8) - 1)))))) == 0);
            sub_9db8d0(this, x1, (((int32_t)((((int32_t)x22) == 9))) & ((int32_t)(v9_1))));
            int64_t prev_x20_9 = x20;
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            x23 = (int64_t)(((((int32_t)x8) > ((int32_t)prev_x20_9)) ? ((int32_t)prev_x20_9) : ((int32_t)((((int32_t)x8) - 1)))));
            if (x20 != 0) {
                x23 = (int64_t)((x23 - 1));
                x24 = 24;
                do {
                    sub_9db8d0(this, (*(int64_t*)((char*)(x25) + 0xbc8) + x24), (((int32_t)((((int32_t)x22) == 9))) & ((int32_t)((x23 == 0)))));
                    x20 = (int64_t)((x20 - 1));
                    x23 = (int64_t)((x23 - 1));
                    x24 = (int64_t)((x24 + 24));
                } while (x20 != 0);
            }
        }
        std::string sso_0 = "tomb_spawner_cone";
        sub_9db8d0(this, sp, (((int32_t)x22) == 1));
        sso_0 = "tomb_spawner_bucket";
        sub_9db8d0(this, sp, (((int32_t)x22) == 2));
        sso_0 = "tomb_spawner_crown";
        auto call_16_1 = sub_9db8d0(this, sp, (((int32_t)x22) == 9));
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x143f7d0..0x143fb1c: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9dcbe8 (40 bytes, 10 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dcbe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) == ((int32_t)(arg1))) {
            return (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0xb2))) == 0);
        }
        return 1;
        // 0x9dcbe8..0x9dcc10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x143ed28 (232 bytes, 58 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143ed28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 114;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25966;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("GravestoneAnimRig_ZombieTimeSpawner");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GravestoneAnimRig_ZombieTimeSpawner") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x143ee18, 608, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x143ed28..0x143ee10: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x143fbcc (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_143fbcc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594aa8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_143fbf0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594ac8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_143fd44;
            loc_143fc00: // loop header
            return g_data_0x2594ab0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2594aa8);
        if (((int32_t)(call_3_1)) == 0) goto loc_143fbf0;
        *(uint8_t*)(g_data_0x2594a48) = 44;
        *(uint8_t*)((char*)(g_data_0x2594a48) + 0x17) = 0;
        *(int64_t*)((char*)(g_data_0x2594a48) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x2594a48) + 0x28) = 0;
        *(__int128*)((char*)(g_data_0x2594a48) + 0x1) = *(__int128*)("tomb_spawner_cone_norm");
        *(int64_t*)((char*)(g_data_0x2594a48) + 0xf) = *(int64_t*)((char*)("tomb_spawner_cone_norm") + 0xe);
        *(int64_t*)((g_data_0x2594a48 + 0x18)) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594a48) + 0x28) = call_4_1;
        *(__int128*)((char*)(g_data_0x2594a48) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(int64_t*)((g_data_0x2594a48 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("tomb_spawner_cone_damage2") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("tomb_spawner_cone_damage2");
        *(int64_t*)((char*)((g_data_0x2594a48 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594a48 + 0x30)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2594a48) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2594a48) + 0x40) = call_4_2;
        *(int64_t*)((g_data_0x2594a48 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x19) = 0;
        *(__int128*)((char*)(call_4_2) + 0x9) = *(__int128*)((char*)("tomb_spawner_cone_damage3") + 0x9);
        *(__int128*)(call_4_2) = *(__int128*)("tomb_spawner_cone_damage3");
        *(int64_t*)((char*)((g_data_0x2594a48 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594a48 + 0x48)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594a48) + 0x58) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0x9) = *(__int128*)((char*)("tomb_spawner_cone_damage4") + 0x9);
        *(__int128*)(call_4_3) = *(__int128*)("tomb_spawner_cone_damage4");
        *(uint8_t*)((char*)(call_4_3) + 0x19) = 0;
        *(__int128*)((char*)(g_data_0x2594a48) + 0x48) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5a25cc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594aa8);
        goto loc_143fbf0;
        loc_143fd44:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2594ac8);
        if (((int32_t)(call_5_1)) == 0) goto loc_143fc00;
        sub_5db468(g_data_0x2594ab0, g_data_0x2594a48, (g_data_0x2594a48 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2594ab0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594ac8);
        goto loc_143fc00;
        // 0x143fbcc..0x143fde0: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x143fde0 (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143fde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594b30), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_143fe04: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594b50), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_143ff74;
            loc_143fe14: // loop header
            return g_data_0x2594b38;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2594b30);
        if (((int32_t)(call_3_1)) == 0) goto loc_143fe04;
        *(int64_t*)(g_data_0x2594ad0) = 0;
        *(int64_t*)((char*)(g_data_0x2594ad0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2594ad0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594ad0) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x2594ad0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x2594ad0 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("tomb_spawner_bucket_norm") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("tomb_spawner_bucket_norm");
        *(int64_t*)((char*)((g_data_0x2594ad0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594ad0 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594ad0) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x2594ad0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(int64_t*)((g_data_0x2594ad0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xb) = *(__int128*)((char*)("tomb_spawner_bucket_damage2") + 0xb);
        *(__int128*)(call_4_2) = *(__int128*)("tomb_spawner_bucket_damage2");
        *(int64_t*)((char*)((g_data_0x2594ad0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594ad0 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2594ad0) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2594ad0) + 0x40) = call_4_3;
        *(int64_t*)((g_data_0x2594ad0 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x1b) = 0;
        *(__int128*)((char*)(call_4_3) + 0xb) = *(__int128*)((char*)("tomb_spawner_bucket_damage3") + 0xb);
        *(__int128*)(call_4_3) = *(__int128*)("tomb_spawner_bucket_damage3");
        *(int64_t*)((char*)((g_data_0x2594ad0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594ad0 + 0x48)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594ad0) + 0x58) = call_4_4;
        *(__int128*)((char*)(call_4_4) + 0xb) = *(__int128*)((char*)("tomb_spawner_bucket_damage4") + 0xb);
        *(__int128*)(call_4_4) = *(__int128*)("tomb_spawner_bucket_damage4");
        *(uint8_t*)((char*)(call_4_4) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x2594ad0) + 0x48) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5a264c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594b30);
        goto loc_143fe04;
        loc_143ff74:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2594b50);
        if (((int32_t)(call_5_1)) == 0) goto loc_143fe14;
        sub_5db468(g_data_0x2594b38, g_data_0x2594ad0, (g_data_0x2594ad0 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2594b38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594b50);
        goto loc_143fe14;
        // 0x143fde0..0x1440018: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x1440018 (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594bc0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_144003c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594be0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14401ac;
            loc_144004c: // loop header
            return g_data_0x2594bc8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2594bc0);
        if (((int32_t)(call_3_1)) == 0) goto loc_144003c;
        *(int64_t*)(g_data_0x2594b60) = 0;
        *(int64_t*)((char*)(g_data_0x2594b60) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2594b60) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594b60) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x2594b60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((g_data_0x2594b60 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("tomb_spawner_crown_norm") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("tomb_spawner_crown_norm");
        *(int64_t*)((char*)((g_data_0x2594b60 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594b60 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594b60) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x2594b60) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(int64_t*)((g_data_0x2594b60 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xa) = *(__int128*)((char*)("tomb_spawner_crown_damage2") + 0xa);
        *(__int128*)(call_4_2) = *(__int128*)("tomb_spawner_crown_damage2");
        *(int64_t*)((char*)((g_data_0x2594b60 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594b60 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x2594b60) + 0x30) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x2594b60) + 0x40) = call_4_3;
        *(int64_t*)((g_data_0x2594b60 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_4_3) + 0x1a) = 0;
        *(__int128*)((char*)(call_4_3) + 0xa) = *(__int128*)((char*)("tomb_spawner_crown_damage3") + 0xa);
        *(__int128*)(call_4_3) = *(__int128*)("tomb_spawner_crown_damage3");
        *(int64_t*)((char*)((g_data_0x2594b60 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x2594b60 + 0x48)) + 0x10) = 0;
        auto call_4_4 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2594b60) + 0x58) = call_4_4;
        *(__int128*)((char*)(call_4_4) + 0xa) = *(__int128*)((char*)("tomb_spawner_crown_damage4") + 0xa);
        *(__int128*)(call_4_4) = *(__int128*)("tomb_spawner_crown_damage4");
        *(uint8_t*)((char*)(call_4_4) + 0x1a) = 0;
        *(__int128*)((char*)(g_data_0x2594b60) + 0x48) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x5a26cc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594bc0);
        goto loc_144003c;
        loc_14401ac:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2594be0);
        if (((int32_t)(call_5_1)) == 0) goto loc_144004c;
        sub_5db468(g_data_0x2594bc8, g_data_0x2594b60, (g_data_0x2594b60 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2594bc8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2594be0);
        goto loc_144004c;
        // 0x1440018..0x1440250: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x1496360 (104 bytes, 26 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1496360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595e90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595e90) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("GravestoneAnimRig", call_1_2, g_data_0x1496430);
            sub_1496488();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595e90));
        }
        return x0;
        // 0x1496360..0x14963c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1496488 (196 bytes, 49 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1496488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GravestoneAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1496554, 592, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1496488..0x149654c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (33 slots of 0x24d6820) ---
    //   [0] 0x143ec48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x143ee10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9d9ee8  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [3] 0x1440480  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x9deb38  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x143f278  own implementation (rendered above); introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x143f7d0  own implementation (rendered above); introduced by GravestoneAnimRig
};
