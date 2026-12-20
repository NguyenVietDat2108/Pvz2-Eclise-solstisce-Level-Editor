// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieSolarSageEnlightened | VTable: 0x23fff98 (204 virtual slots) | type_info 0x2400630
// C++ name: ZombieSolarSageEnlightened
// Inheritance (RTTI primary bases): ZombieSolarSageEnlightened -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x2400608 (offset_to_top -16, 4 slots): 0xc0a24c, 0xc0a2f0, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieSolarSageEnlightened : public Zombie {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_448; // +0x448
    float f32_44c; // +0x44c
    float f32_450; // +0x450
    float f32_454; // +0x454
    float f32_458; // +0x458
    float f32_45c; // +0x45c
    int64_t ptr_460; // +0x460
    int32_t i32_468; // +0x468
    int64_t ptr_470; // +0x470
    int64_t ptr_478; // +0x478
    float f32_488; // +0x488
    float f32_48c; // +0x48c
    float f32_490; // +0x490

    // vtable[0] @ 0xb81fcc (104 bytes, 26 instructions)
    // strings: ["ZombieSolarSageEnlightened"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc30));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257cc30) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieSolarSageEnlightened", call_1_2, g_data_0xb82034);
            sub_b820f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc30));
        }
        return x0;
        // 0xb81fcc..0xb82034: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb821d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb821d0..0xb821d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0a0f4 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieSolarSageEnlightened;
        this->ptr_10 = (&vtable_ZombieSolarSageEnlightened + 1664);
        this->ptr_460 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 1120));
        x21 = (int64_t)(this->ptr_470);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_478);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_470);
                goto loc_c0a174;
            }
            x0 = (int64_t)(x21);
            loc_c0a174:
            this->ptr_478 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc0a0f4..0xc0a198: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0a198 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieSolarSageEnlightened;
        this->ptr_10 = (&vtable_ZombieSolarSageEnlightened + 1664);
        this->ptr_460 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 1120));
        x21 = (int64_t)(this->ptr_470);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_478);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_470);
                goto loc_c0a218;
            }
            x0 = (int64_t)(x21);
            loc_c0a218:
            this->ptr_478 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc0a198..0xc0a244: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xc0a244 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc0a244..0xc0a24c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xb829ac (464 bytes, 116 instructions)
    // strings: ["OnAnimDone"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        Zombie_vfunc_49_0xc3d1f0(this);
        sub_c3d428(this, 0, 0);
        ZombieAnimRig* props_0_3 = Zombie_GetAnimRig_0x6de754(this);
        local_28 = 0;
        local_38 = 0;
        local_28 = 10;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "OnAnimDone";
        sub_6fdddc(&local_40, &local_20, sp);
        props_0_3->vfunc_39(&local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_28) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xb829ac..0xb82b7c: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[124] @ 0xb83384 (1648 bytes, 412 instructions)
    // strings: ["OnAnimDone","SpewSunOnAnim"]
    // floats: [64,1,0]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_488); // 0xb833f8
        if (((TimeMgr*)(x20))->m_curTime > this->f32_488) {
            auto call_3_1 = sub_c4d4cc(this);
            x0 = (int64_t)(call_3_1);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                this->f32_488 = (((TimeMgr*)(x20))->m_curTime + this->f32_448);
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                sub_10b035c(this, (((TimeMgr*)(x20))->m_curTime + this->f32_448), this->f32_448, /* sret_x8= */ &local_28);
                sub_10b035c(this, /* sret_x8= */ &local_68);
                sub_9b151c(((int32_t)(local_28)), local_6c, 1, 1, /* sret_x8= */ &local_50);
                d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0xb8349c
                *(double*)(&local_50) = d0;
                sub_86fae0(&local_70, 2, &local_50, -1, -1, (this->f32_44c * 64.0f), 64.0f);
                x0 = (int64_t)(local_70);
                if (local_78 != x0) {
                    x20 = (int64_t)((this + 1120));
                    x21 = (int64_t)((this + 8));
                    x23 = (int64_t)((&local_50 | 1));
                    x26 = 0;
                    x27 = (int64_t)((&local_28 | 1));
                    s8 = (float)(1.0f);
                    do {
                        x22 = (int64_t)(*(int64_t*)((char*)(x0) + (x26 << 3)));
                        if (x22 != 0) {
                            auto call_9_1 = sub_c36fe4();
                            auto vcall_9_2 = x22->vfunc_4(call_9_1);
                            x22 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x22 : 0));
                            if (x22 != 0) {
                                if (x22 != this) {
                                    auto call_11_1 = sub_c56a54(x22, 41);
                                    if (((call_11_1) & 1) == 0) {
                                        auto call_12_1 = sub_c3e44c(x22, 23);
                                        if (((call_12_1) & 1) == 0) {
                                            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x24))) & 1) == 0) {
                                                auto call_14_1 = sub_c3e44c(x22, 40);
                                                if (((call_14_1) & 1) == 0) {
                                                    auto call_15_1 = sub_c3e258(x22);
                                                    if (((call_15_1) & 1) != 0) goto loc_b836a8;
                                                    auto call_16_1 = sub_1366e28(x20, x22);
                                                    if (((call_16_1) & 1) != 0) goto loc_b836a8;
                                                    auto call_17_1 = sub_14a4210(0.0f, d8);
                                                    nzcv = arm64_fcmp_nzcv(call_17_1, this->f32_450); // 0xb8358c
                                                    if (call_17_1 >= this->f32_450) goto loc_b836a8;
                                                    sub_c3d428(this, 0, 0);
                                                    ZombieAnimRig* props_18_2 = Zombie_GetAnimRig_0x6de754(this);
                                                    local_50 = 0;
                                                    local_60 = 0;
                                                    local_10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(props_18_2)) + 0x138));
                                                    local_50 = 6;
                                                    *(uint8_t*)((char*)(x23) + 0x2) = 116;
                                                    *(uint16_t*)(x23) = 24933;
                                                    RtWeakPtr_InitNull_0x14d90dc(&local_40);
                                                    RtWeakPtr_CopyAssign_0x14d920c(&local_40, x21);
                                                    sub_14d90fc(&local_48, &local_40);
                                                    local_28 = 0;
                                                    local_28 = 20;
                                                    local_38 = 0;
                                                    *(uint16_t*)((char*)(x27) + 0x8) = 25966;
                                                    *(int64_t*)(x27) = *(int64_t*)("OnAnimDone");
                                                    sub_6fdddc(&local_e0, &local_48, &local_28);
                                                    ((auto(*)(...))(local_10))(props_18_2, &local_50, 0, &local_e0);
                                                    if (((local_e8) & 1) == 0) goto loc_b83664;
                                                    operator_delete@plt(local_f8);
                                                    loc_b83664:
                                                    RtWeakPtr_Reset_0x14d9154(&local_e0);
                                                    if (((local_28) & 1) == 0) goto loc_b8367c;
                                                    operator_delete@plt(local_38);
                                                    loc_b8367c:
                                                    RtWeakPtr_Reset_0x14d9154(&local_48);
                                                    RtWeakPtr_Reset_0x14d9154(&local_40);
                                                    if (((local_50) & 1) == 0) goto loc_b8369c;
                                                    operator_delete@plt(local_60);
                                                    loc_b8369c:
                                                    sub_b82d6c(this, x22);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        loc_b836a8:
                        x0 = (int64_t)(local_70);
                        x26 = (int64_t)((x26 + 1));
                    } while ((uint64_t)(((int64_t)((local_78 - x0)) >> 3)) > (uint64_t)(x26));
                }
                if (x0 != 0) {
                    local_78 = (int64_t)(x0);
                    auto call_27_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_27_1);
                }
            }
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_48c); // 0xb83708
        if (((TimeMgr*)(x20))->m_curTime > this->f32_48c) {
            if (x20 == 0) {
                auto call_32_1 = operator_new@plt(104);
                auto call_32_2 = memset@plt(call_32_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_32_1;
                *(int64_t*)(call_32_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_32_2);
                x20 = (int64_t)(call_32_1);
            }
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_490); // 0xb83748
            if (((TimeMgr*)(x20))->m_curTime < this->f32_490) {
                auto call_34_1 = sub_c4d4cc(this);
                x0 = (int64_t)(call_34_1);
                if (((x0) & 1) != 0) {
                    sub_c3d428(this, 0, 0);
                    ZombieAnimRig* props_35_2 = Zombie_GetAnimRig_0x6de754(this);
                    local_70 = 0;
                    local_78 = 0;
                    local_70 = 6;
                    local_80 = 0;
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
                    sub_14d90fc(&local_20, &local_18);
                    std::string sso_50 = "SpewSunOnAnim";
                    sub_6fdddc(&local_88, &local_20, &sso_50);
                    props_35_2->vfunc_39(&local_70, 0, &local_88);
                    if (((local_90) & 1) != 0) {
                        operator_delete@plt(local_a0);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_88);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    auto call_39_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
                    x0 = (int64_t)(call_39_2);
                    if (((local_70) & 1) != 0) {
                        auto call_40_1 = operator_delete@plt(local_80);
                        x0 = (int64_t)(call_40_1);
                    }
                    x20 = (int64_t)TimeMgr::GetInstance();
                    this->f32_48c = (((TimeMgr*)(x20))->m_curTime + this->f32_454);
                }
            }
        }
        return x0;
        // 0xb83384..0xb839f4: 412 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 81 basic blocks (11 unwind)
    }

    // vtable[169] @ 0xb82b7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c4c770(this, 1);
        // 0xb82b7c..0xb82b84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b151c (40 bytes, 10 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b151c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(arg2)) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(arg3)) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(arg0)) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(arg1)) * 76))) + 160)));
        return;
        // 0x9b151c..0x9b1544: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb820f0 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b820f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombieSolarSageEnlightened") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieSolarSageEnlightened");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb821d8, 1176, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb820f0..0xb821d0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb82d6c (1560 bytes, 390 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_b82d6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        x20 = (int64_t)(this);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        std::string sso_38 = "solarsage_enlightened";
        auto call_2_1 = sub_5e5924((x21 + 8), &sso_38);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        auto call_7_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
        auto call_7_4 = sub_aae9f0(call_7_1, &local_28, 0xfffffffb, 2, -1);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)(call_7_4);
        if (x21 != 0) {
            ZombieSolarSageEnlightened* cast_vcall_10_1 = rt_dynamic_cast<ZombieSolarSageEnlightened>((void*)(x21));
            sub_10b013c((((((int32_t)((cast_vcall_10_1 != nullptr))) & 1) != 0) ? x21 : 0), 1);
            Zombie_GetAnimRig_0xc41290((((((int32_t)((cast_vcall_10_1 != nullptr))) & 1) != 0) ? x21 : 0), 1);
            local_38 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
            ((RtObject*)(((((vcall_10_1) & 1) != 0) ? x21 : 0)))->vfunc_13(&local_38);
            sub_c4c80c(((((vcall_10_1) & 1) != 0) ? x21 : 0), 0);
            sub_c4c828(((((vcall_10_1) & 1) != 0) ? x21 : 0), 1);
            local_38 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
            sub_628058(((((vcall_10_1) & 1) != 0) ? x21 : 0), &local_38);
            local_0 = (int64_t)(&vtable_StringRestrictionSet);
            local_8 = (int64_t)(((int32_t)(this->i32_468)));
            sub_603560((sp + 16), (this + 1136));
            local_0 = (int64_t)(&vtable_ClassRestrictionSet);
            *(int64_t*)((char*)(((((vcall_10_1) & 1) != 0) ? x21 : 0)) + 0x448) = this->ptr_448;
            *(int32_t*)((char*)(((((vcall_10_1) & 1) != 0) ? x21 : 0)) + 0x450) = ((int32_t)(this->i32_450));
            *(int32_t*)((char*)(((((vcall_10_1) & 1) != 0) ? x21 : 0)) + 0x468) = ((int32_t)(local_8));
            x21 = (int64_t)(((((vcall_10_1) & 1) != 0) ? x21 : 0));
            x25 = (int64_t)(&vtable_StringRestrictionSet);
            if ((x21 + 1120) != sp) {
                sub_644574((x21 + 1136), local_10, local_18);
            }
            x22 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0x488) = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x448));
            local_0 = (int64_t)((x25 + 16));
            if (x22 != 0) {
                x8 = (int64_t)(local_18);
                if (x8 != x22) {
                    x25 = (int64_t)(x8);
                    do {
                        x25 = (int64_t)((x25 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x25);
                    } while (x22 != x8);
                    x0 = (int64_t)(local_10);
                    goto loc_b83074;
                }
                x0 = (int64_t)(x22);
                loc_b83074:
                operator_delete@plt(x0);
            }
            Sexy_RtObject_vfunc_2_0x163b344(sp);
            *(int32_t*)((char*)(x21) + 0x454) = ((int32_t)(this->i32_454));
            *(float*)((char*)(x21) + 0x458) = this->f32_458;
            *(float*)((char*)(x21) + 0x45c) = ((float)((int32_t)(((int32_t)(((int32_t)(this->f32_45c)))))));
            x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            s8 = (float)(this->f32_458);
            if (x20 == 0) {
                auto call_24_1 = operator_new@plt(104);
                memset@plt(call_24_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_24_1;
                *(int64_t*)(call_24_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_24_1);
            }
            *(int32_t*)((char*)(x21) + 0x48c) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
            *(float*)((char*)(x21) + 0x490) = (s8 + std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(x20) + 0x24)))));
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (arg1 + 160));
            auto call_25_3 = sub_5d8abc(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            x21 = (int64_t)(&local_38);
            if ((((int32_t)(((int32_t)(call_25_3)))) & 1) != 0) {
                local_38 = 0;
                local_40 = 0;
                memset@plt((x21 + 24), 0, 100);
                arg1->vfunc_36(&local_38);
                if (arg1 != 0) {
                    x8 = (int64_t)(local_a0);
                    if (x8 != arg1) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (arg1 != x8);
                        x0 = (int64_t)(local_98);
                        goto loc_b83194;
                    }
                    x0 = (int64_t)(arg1);
                    loc_b83194:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_80);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_68);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
        }
        auto call_41_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_41_1);
        return x0;
        // 0xb82d6c..0xb83384: 390 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 86 basic blocks (11 unwind)
    }

    // helper @ 0xc4c80c (28 bytes, 7 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c80c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffbffff))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x40000))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c80c..0xc4c828: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4d4cc (84 bytes, 21 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d4cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_10b035c(/* sret_x8= */ sp);
        x0 = (int64_t)(((uint64_t)(((int32_t)(local_0))) < (uint64_t)(9)));
        return x0;
        // 0xc4d4cc..0xc4d520: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1366e28 (160 bytes, 40 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x21) {
            loc_1366e50: // loop header
            auto call_1_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 0x1) : *(int64_t*)((char*)(x21) + 0x10)));
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) {
                x21 = (int64_t)((x21 + 24));
                if (x22 != x21) goto loc_1366e50;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_1366e98;
        }
        x21 = (int64_t)(x22);
        loc_1366e98:
        auto v5_1 = (((int32_t)((((int32_t)((x22 != x21))) ^ ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0)))))) ^ 1);
        return v5_1;
        // 0x1366e28..0x1366ec8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (204 slots of 0x23fff98) ---
    //   [0] 0xb81fcc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb821d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0a0f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0a198  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc0a244  own implementation (rendered above); introduced by RealObject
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
    //   [49] 0xb829ac  own implementation (rendered above); introduced by BoardEntity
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
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xb18758  inherited, implemented by Zombie; introduced by Zombie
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
    //   [93] 0xc5677c  inherited, implemented by Zombie; introduced by Zombie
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
    //   [124] 0xb83384  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xc5082c  inherited, implemented by Zombie; introduced by Zombie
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
    //   [169] 0xb82b7c  own implementation (rendered above); introduced by Zombie
    //   [170] 0xc4fbb0  inherited, implemented by Zombie; introduced by Zombie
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
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
};
