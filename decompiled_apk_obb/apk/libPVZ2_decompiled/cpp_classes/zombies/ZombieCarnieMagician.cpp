// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieCarnieMagician | VTable: 0x2417bb8 (215 virtual slots) | type_info 0x24182a0
// C++ name: ZombieCarnieMagician
// Inheritance (RTTI primary bases): ZombieCarnieMagician -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x2418280 (offset_to_top -16, 4 slots): 0xc12b84, 0xc12c10, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieCarnieMagician : public ZombieWithActions {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_24; // +0x24
    int64_t ptr_468; // +0x468
    int64_t ptr_470; // +0x470
    float f32_484; // +0x484
    float f32_488; // +0x488
    float f32_48c; // +0x48c
    int32_t i32_490; // +0x490

    // vtable[0] @ 0xbf70fc (104 bytes, 26 instructions)
    // strings: ["ZombieCarnieMagician"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f548));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257f548) = call_1_1;
            auto call_1_2 = sub_1079fc8();
            call_1_1->vfunc_8("ZombieCarnieMagician", call_1_2, g_data_0xbf7164);
            sub_bf7230();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f548));
        }
        return x0;
        // 0xbf70fc..0xbf7164: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbf7620 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbf7620..0xbf7628: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc12ae4 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieWithActions;
        this->ptr_10 = (&vtable_ZombieWithActions + 1752);
        x21 = (int64_t)(this->ptr_468);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_470);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_468);
                goto loc_c12b44;
            }
            x0 = (int64_t)(x21);
            loc_c12b44:
            this->ptr_470 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1120));
        RtWeakPtr_Reset_0x14d9154((this + 1112));
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc12ae4..0xc12b78: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[69] @ 0xc12b78 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc12b78..0xc12b7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xbf7bd4 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 43) {
            if (((int32_t)x1) != 23) {
                return x0;
            }
        }
        return sub_c420d0();
        // 0xbf7bd4..0xbf7bec: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[93] @ 0xbf7bec (624 bytes, 156 instructions)
    // strings: ["enchantmint"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_bf7a78();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_603560(&local_20, (x21 + 120));
        x22 = (int64_t)(&local_8);
        if (x21 != x24) {
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)("enchantmint");
            x25 = (int64_t)((prev_x22_5 | 1));
            do {
                sub_14cf3cc(x21, /* sret_x8= */ &local_8);
                x26 = (int64_t)(local_8);
                if (((((x26) & 1) == 0) ? ((uint64_t)(x26) >> 1) : local_10) == 11) {
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) == 0) ? x25 : local_18), x22, 11);
                    x27 = (int64_t)((((int32_t)(call_7_1)) == 0));
                    if ((((int32_t)x26) & 1) != 0) goto loc_bf7cf8;
                    goto loc_bf7d00;
                }
                x27 = 0;
                if ((((int32_t)x26) & 1) != 0) {
                    loc_bf7cf8:
                    operator_delete@plt(local_18);
                }
                loc_bf7d00:
                if ((((int32_t)x27) & 1) != 0) goto loc_bf7d4c;
                x21 = (int64_t)((x21 + 24));
            } while (x24 != x21);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_13_3 = sub_1364d84((x20 + 624), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_13_3)))) ^ 1));
        if (x20 == 0) {
        } else {
            loc_bf7d58:
            x8 = (int64_t)(local_28);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_20);
                goto loc_bf7d90;
            }
            x0 = (int64_t)(x20);
            loc_bf7d90:
            operator_delete@plt(x0);
        }
        do {
            return (((int32_t)x19) & 1);
            loc_bf7d4c:
            x19 = 0;
        } while (x20 == 0);
        goto loc_bf7d58;
        // 0xbf7bec..0xbf7e5c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // vtable[124] @ 0xbf7e5c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_bf7e8c(this);
        sub_107bd00(this, 1);
        return Zombie_vfunc_124_0xc506b4(this);
        // 0xbf7e5c..0xbf7e8c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[127] @ 0xbf839c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_bf7e8c(this);
        sub_107bd00(this, 2);
        return Zombie_vfunc_127_0xc5082c(this);
        // 0xbf839c..0xbf83cc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xbf79d0 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        ZombieWithActions_vfunc_169_0x107ac44(this);
        auto call_0_2 = sub_bf7a78(this);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        double fv2_1 = simd_pack_f32x2((((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x250)), (*(float*)((char*)((x21 + 36)) + 0) + *(float*)((char*)(x20) + 0x254)));
        *(float*)((this + 1156)) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x250));
        *(float*)((char*)((this + 1156)) + 0x4) = (*(float*)((char*)((x21 + 36)) + 0) + *(float*)((char*)(x20) + 0x254));
        this->i32_490 = 3;
        this->f32_48c = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x258));
        return sub_107bd00(this, 1, (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x258)), *(float*)((char*)(x20) + 0x258));
        // 0xbf79d0..0xbf7a78: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[199] @ 0xc12b7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_199(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc12b7c..0xc12b84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb6f0b0 (276 bytes, 69 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6f0b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_da8c0c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb6f0b0..0xb6f1c4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xbf6a1c (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bf6a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieCarnieMagicianProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieCarnieMagicianProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xbf6b04, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbf6a1c..0xbf6afc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbf7230 (1008 bytes, 252 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bf7230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 28;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        std::string sso_18 = "TELEPORT_OTHER";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        sso_18 = "TELEPORT_SELF";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "SPAWN_DOVE";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "NO_ACTION";
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_18 = "MagicianActionStatus";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_bf74e8;
            }
            x0 = (int64_t)(x20);
            loc_bf74e8:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_18 = "ZombieCarnieMagician";
                auto vcall_29_1 = x0->vfunc_5(&sso_18, g_data_0xbf7628, 1176, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0xbf7230..0xbf7620: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0xbf7a78 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_bf7a78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieCarnieMagicianProps>((void*)(x19));
        }
        return x19;
        // 0xbf7a78..0xbf7bd4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xbf7e8c (1296 bytes, 324 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_bf7e8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_bf7a78(this);
        auto call_0_2 = sub_c4d4cc(this);
        x20 = (int64_t)(call_0_1);
        if (((call_0_2) & 1) != 0) {
            if ((((int32_t)(this->u8_24)) & (1ULL << 1)) != 0) {
                if (((int32_t)(this->i32_490)) == 3) {
                    x21 = (int64_t)TimeMgr::GetInstance();
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_484); // 0xbf7f1c
                    if (((TimeMgr*)(x21))->m_curTime > this->f32_484) {
                        this->i32_490 = 0;
                        if (x21 == 0) {
                            auto call_7_1 = operator_new@plt(104);
                            memset@plt(call_7_1, 0, 104);
                            *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
                            *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                            x21 = (int64_t)(call_7_1);
                        }
                        this->f32_484 = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x25c));
                        auto call_8_1 = sub_b6f0b0(this, (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x25c)), *(float*)((char*)(x20) + 0x25c));
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, *(int64_t*)((char*)(call_8_1) + 0x238));
                        auto call_8_4 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_4, &local_18, /* sret_x8= */ &local_20);
                        auto call_8_6 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                        x20 = (int64_t)(call_8_4);
                        if (((call_8_6) & 1) != 0) goto loc_bf80c8;
                        auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                        auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
                        x0 = (int64_t)(call_9_2);
                        if (x0 == 0) goto loc_bf80c8;
                        auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                        x20 = (int64_t)(call_10_1);
                        goto loc_bf80cc;
                    }
                    if (x21 == 0) {
                        auto call_12_1 = operator_new@plt(104);
                        memset@plt(call_12_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_12_1;
                        *(int64_t*)(call_12_1) = &vtable_TimeMgr;
                        x21 = (int64_t)(call_12_1);
                    }
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_488); // 0xbf800c
                    if (((TimeMgr*)(x21))->m_curTime > this->f32_488) {
                        this->i32_490 = 1;
                        if (x21 == 0) {
                            auto call_15_1 = operator_new@plt(104);
                            memset@plt(call_15_1, 0, 104);
                            *(int64_t*)((char*)(x23) + 0x10) = call_15_1;
                            *(int64_t*)(call_15_1) = &vtable_TimeMgr;
                            x21 = (int64_t)(call_15_1);
                        }
                        this->f32_488 = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x260));
                        auto call_16_1 = sub_b6f0b0(this, (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x260)), *(float*)((char*)(x20) + 0x260));
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (*(int64_t*)((char*)(call_16_1) + 0x238) + 8));
                        auto call_16_4 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_4, &local_18, /* sret_x8= */ &local_20);
                        auto call_16_6 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                        x20 = (int64_t)(call_16_4);
                        if (((call_16_6) & 1) != 0) goto loc_bf820c;
                        auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                        auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_17_1)));
                        x0 = (int64_t)(call_17_2);
                        if (x0 == 0) goto loc_bf820c;
                        auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                        x20 = (int64_t)(call_18_1);
                        goto loc_bf8210;
                    }
                    if (x21 == 0) {
                        auto call_23_1 = operator_new@plt(104);
                        memset@plt(call_23_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_23_1;
                        *(int64_t*)(call_23_1) = &vtable_TimeMgr;
                        x21 = (int64_t)(call_23_1);
                    }
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_48c); // 0xbf8150
                    if (((TimeMgr*)(x21))->m_curTime > this->f32_48c) {
                        this->i32_490 = 2;
                        if (x21 == 0) {
                            auto call_26_1 = operator_new@plt(104);
                            memset@plt(call_26_1, 0, 104);
                            *(int64_t*)((char*)(x23) + 0x10) = call_26_1;
                            *(int64_t*)(call_26_1) = &vtable_TimeMgr;
                            x21 = (int64_t)(call_26_1);
                        }
                        this->f32_48c = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x264));
                        auto call_27_1 = sub_b6f0b0(this, (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x264)), *(float*)((char*)(x20) + 0x264));
                        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(call_27_1) + 0x238) + 16));
                        auto vcall_34_2 = x20->vfunc_14(this);
                        if (((vcall_34_2) & 1) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(sp);
                            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_18);
                            auto call_35_3 = sub_107af44(this, sp);
                            x20 = (int64_t)(((int32_t)(call_35_3)));
                            loc_bf82a8:
                            RtWeakPtr_Reset_0x14d9154();
                            if ((((int32_t)x20) & 1) == 0) goto loc_bf82c8;
                            x0 = 1;
                            goto loc_bf82e8;
                        }
                        loc_bf82c0:
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                    }
                }
            }
        }
        loc_bf82c8:
        auto call_39_1 = sub_c419d4(this);
        if (((call_39_1) & 1) != 0) {
            x0 = 0;
        } else {
            this->i32_490 = 3;
            x0 = 0;
        }
        loc_bf82e8:
        return x0;
        loc_bf80c8:
        x20 = 0;
        loc_bf80cc:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto vcall_20_2 = x20->vfunc_14(this);
        if (((vcall_20_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
            auto call_21_3 = sub_107af44(this, &local_10);
            x20 = (int64_t)(((int32_t)(call_21_3)));
            goto loc_bf82a8;
        }
        goto loc_bf82c0;
        loc_bf820c:
        x20 = 0;
        loc_bf8210:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto vcall_31_2 = x20->vfunc_14(this);
        if (((vcall_31_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
            auto call_32_3 = sub_107af44(this, &local_8);
            x20 = (int64_t)(((int32_t)(call_32_3)));
            goto loc_bf82a8;
        }
        goto loc_bf82c0;
        // 0xbf7e8c..0xbf839c: 324 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 63 basic blocks (13 unwind)
    }

    // helper @ 0xc4d4cc (84 bytes, 21 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d4cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_10b035c(/* sret_x8= */ sp);
        x0 = (int64_t)(((uint64_t)(((int32_t)(local_0))) < (uint64_t)(9)));
        return x0;
        // 0xc4d4cc..0xc4d520: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x107af44 (416 bytes, 104 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107af44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_107afbc;
            }
        }
        x21 = 0;
        loc_107afbc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto vcall_4_4 = x21->vfunc_15(&local_8, arg0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)(((int32_t)(vcall_4_4)))) & 1) != 0) {
            sub_c3d428(arg0, 16, 0);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x35))) != 0) {
            *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x2000)));
        }
        x8 = 1;
        goto loc_107b084;
        // 0x107af44..0x107b0e4: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x107bd00 (8 bytes, 2 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107bd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x448) = ((int32_t)(arg1));
        return;
        // 0x107bd00..0x107bd08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1364d84 (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1364d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1364dfc;
            }
        }
        x20 = 0;
        loc_1364dfc:
        RtWeakPtr_Reset_0x14d9154(sp);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1364eac;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1364ea0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1364eac;
                    }
                    if (x20 == 0) goto loc_1364eac;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1364eac;
                }
                loc_1364ea0:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1364eac:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x8 = (int64_t)(v16_1);
        return (((int32_t)x8) ^ 1);
        // 0x1364d84..0x1364f0c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (215 slots of 0x2417bb8) ---
    //   [0] 0xbf70fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbf7620  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc07d98  inherited, implemented by ZombieWithActions; introduced by Sexy::RtObject
    //   [3] 0xc12ae4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc3c6d8  inherited, implemented by Zombie; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x107ac58  inherited, implemented by ZombieWithActions; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc4f718  inherited, implemented by Zombie; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc4f624  inherited, implemented by Zombie; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xc4d9ac  inherited, implemented by Zombie; introduced by RealObject
    //   [21] 0xc4d594  inherited, implemented by Zombie; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xc41374  inherited, implemented by Zombie; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xc4e098  inherited, implemented by Zombie; introduced by RealObject
    //   [28] 0xc4f814  inherited, implemented by Zombie; introduced by RealObject
    //   [29] 0xc3d7a0  inherited, implemented by Zombie; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xc43b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [36] 0xc46b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0xc4779c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xc4d804  inherited, implemented by Zombie; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xbfe40c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0xbfe414  inherited, implemented by Zombie; introduced by BoardEntity
    //   [49] 0xc3d1f0  inherited, implemented by Zombie; introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xc4cad4  inherited, implemented by Zombie; introduced by Zombie
    //   [58] 0xbfe4e4  inherited, implemented by Zombie; introduced by Zombie
    //   [59] 0xc4cc7c  inherited, implemented by Zombie; introduced by Zombie
    //   [60] 0xc4c744  inherited, implemented by Zombie; introduced by Zombie
    //   [61] 0xc41d18  inherited, implemented by Zombie; introduced by Zombie
    //   [62] 0xc41d24  inherited, implemented by Zombie; introduced by Zombie
    //   [63] 0xc41d30  inherited, implemented by Zombie; introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xc12b78  own implementation (rendered above); introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xbf7bd4  own implementation (rendered above); introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xc485ac  inherited, implemented by Zombie; introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xc49078  inherited, implemented by Zombie; introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xbfe520  inherited, implemented by Zombie; introduced by Zombie
    //   [84] 0xbfe528  inherited, implemented by Zombie; introduced by Zombie
    //   [85] 0xc56444  inherited, implemented by Zombie; introduced by Zombie
    //   [86] 0xc56470  inherited, implemented by Zombie; introduced by Zombie
    //   [87] 0xc4db44  inherited, implemented by Zombie; introduced by Zombie
    //   [88] 0xc4de78  inherited, implemented by Zombie; introduced by Zombie
    //   [89] 0xc4dfe4  inherited, implemented by Zombie; introduced by Zombie
    //   [90] 0xc4d6e0  inherited, implemented by Zombie; introduced by Zombie
    //   [91] 0xc41d10  inherited, implemented by Zombie; introduced by Zombie
    //   [92] 0xc490e4  inherited, implemented by Zombie; introduced by Zombie
    //   [93] 0xbf7bec  own implementation (rendered above); introduced by Zombie
    //   [94] 0xc567cc  inherited, implemented by Zombie; introduced by Zombie
    //   [95] 0xbfc95c  inherited, implemented by Zombie; introduced by Zombie
    //   [96] 0xc56908  inherited, implemented by Zombie; introduced by Zombie
    //   [97] 0xc4d2ec  inherited, implemented by Zombie; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbfe530  inherited, implemented by Zombie; introduced by Zombie
    //   [100] 0xbfe538  inherited, implemented by Zombie; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xc4146c  inherited, implemented by Zombie; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc56f2c  inherited, implemented by Zombie; introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xbf7e5c  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xbf839c  own implementation (rendered above); introduced by Zombie
    //   [128] 0xc51700  inherited, implemented by Zombie; introduced by Zombie
    //   [129] 0xc51704  inherited, implemented by Zombie; introduced by Zombie
    //   [130] 0xc51930  inherited, implemented by Zombie; introduced by Zombie
    //   [131] 0xc51970  inherited, implemented by Zombie; introduced by Zombie
    //   [132] 0xc51980  inherited, implemented by Zombie; introduced by Zombie
    //   [133] 0xc51be4  inherited, implemented by Zombie; introduced by Zombie
    //   [134] 0xc51d10  inherited, implemented by Zombie; introduced by Zombie
    //   [135] 0xc51d14  inherited, implemented by Zombie; introduced by Zombie
    //   [136] 0xc52440  inherited, implemented by Zombie; introduced by Zombie
    //   [137] 0xc52548  inherited, implemented by Zombie; introduced by Zombie
    //   [138] 0xc5254c  inherited, implemented by Zombie; introduced by Zombie
    //   [139] 0xc52978  inherited, implemented by Zombie; introduced by Zombie
    //   [140] 0xc52a30  inherited, implemented by Zombie; introduced by Zombie
    //   [141] 0xc52a34  inherited, implemented by Zombie; introduced by Zombie
    //   [142] 0xc52b6c  inherited, implemented by Zombie; introduced by Zombie
    //   [143] 0xc52bf8  inherited, implemented by Zombie; introduced by Zombie
    //   [144] 0xc5303c  inherited, implemented by Zombie; introduced by Zombie
    //   [145] 0xc531d0  inherited, implemented by Zombie; introduced by Zombie
    //   [146] 0xc53698  inherited, implemented by Zombie; introduced by Zombie
    //   [147] 0xc56158  inherited, implemented by Zombie; introduced by Zombie
    //   [148] 0xc56260  inherited, implemented by Zombie; introduced by Zombie
    //   [149] 0xc56440  inherited, implemented by Zombie; introduced by Zombie
    //   [150] 0xc5369c  inherited, implemented by Zombie; introduced by Zombie
    //   [151] 0xc53778  inherited, implemented by Zombie; introduced by Zombie
    //   [152] 0xc53c80  inherited, implemented by Zombie; introduced by Zombie
    //   [153] 0xc53c84  inherited, implemented by Zombie; introduced by Zombie
    //   [154] 0xc53d24  inherited, implemented by Zombie; introduced by Zombie
    //   [155] 0xc53d28  inherited, implemented by Zombie; introduced by Zombie
    //   [156] 0xc5471c  inherited, implemented by Zombie; introduced by Zombie
    //   [157] 0xc54928  inherited, implemented by Zombie; introduced by Zombie
    //   [158] 0xc54a30  inherited, implemented by Zombie; introduced by Zombie
    //   [159] 0xc53d2c  inherited, implemented by Zombie; introduced by Zombie
    //   [160] 0xc54624  inherited, implemented by Zombie; introduced by Zombie
    //   [161] 0xc54700  inherited, implemented by Zombie; introduced by Zombie
    //   [162] 0xc54a70  inherited, implemented by Zombie; introduced by Zombie
    //   [163] 0xc553b8  inherited, implemented by Zombie; introduced by Zombie
    //   [164] 0xc55680  inherited, implemented by Zombie; introduced by Zombie
    //   [165] 0xc55fac  inherited, implemented by Zombie; introduced by Zombie
    //   [166] 0xc560d4  inherited, implemented by Zombie; introduced by Zombie
    //   [167] 0xc56124  inherited, implemented by Zombie; introduced by Zombie
    //   [168] 0xc3d644  inherited, implemented by Zombie; introduced by Zombie
    //   [169] 0xbf79d0  own implementation (rendered above); introduced by Zombie
    //   [170] 0x107ad3c  inherited, implemented by ZombieWithActions; introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xc12b7c  own implementation (rendered above); introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0x107bd08  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [205] 0x107bd0c  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [206] 0x107be0c  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [207] 0x107be10  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [208] 0x107bfe4  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [209] 0x107c12c  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [210] 0x107c2d4  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [211] 0x107c2d8  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [212] 0x107c344  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [213] 0xbfec00  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [214] 0xbfec08  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
};
