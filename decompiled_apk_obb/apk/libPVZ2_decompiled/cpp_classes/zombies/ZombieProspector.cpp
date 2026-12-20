// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieProspector | VTable: 0x23e06f8 (216 virtual slots) | type_info 0x23e0df0
// C++ name: ZombieProspector
// Inheritance (RTTI primary bases): ZombieProspector -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23e0dc8 (offset_to_top -16, 4 slots): 0xc00524, 0xc0052c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieProspector : public Zombie {
public:
    // Member Fields (10 RtClass / accessed offsets):
    float f32_18; // +0x18
    int64_t ptr_1c; // +0x1c
    float f32_20; // +0x20
    uint8_t u8_448; // +0x448
    uint8_t u8_449; // +0x449
    int32_t i32_44c; // +0x44c
    uint8_t u8_450; // +0x450
    int32_t i32_454; // +0x454
    int32_t i32_458; // +0x458
    float f32_45c; // +0x45c

    // vtable[0] @ 0xaefa08 (104 bytes, 26 instructions)
    // strings: ["ZombieProspector"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579300));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2579300) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieProspector", call_1_2, g_data_0xaefa70);
            sub_aefad0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579300));
        }
        return x0;
        // 0xaefa08..0xaefa70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xaefffc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xaefffc..0xaf0004: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc00500 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc00500..0xc00524: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xaf0974 (888 bytes, 222 instructions)
    // strings: ["Play_Prospector_Sizzle"]
    // floats: [0,1,0.5,0.8]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        Zombie_vfunc_29_0xc3d7a0(this);
        if (((int32_t)(this->u8_449)) == 0) {
            auto call_1_1 = sub_6285b4(this);
            if (((call_1_1) & 1) != 0) {
                this->u8_449 = 1;
                auto call_2_1 = sub_af0cec(this);
                this->i32_44c = ((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x234)));
                std::string sso_8 = "Play_Prospector_Sizzle";
                sub_10b0608(this, &sso_8, 0.0f);
            }
            if (((int32_t)(this->u8_449)) == 0) goto loc_af0b4c;
        }
        if (((int32_t)(this->u8_448)) != 0) {
            auto call_6_1 = sub_c3e204(this);
            if (((call_6_1) & 1) == 0) {
                auto call_7_1 = sub_c419d4(this);
                if (((call_7_1) & 1) == 0) {
                    auto call_8_1 = sub_c3e8cc(this);
                    if (((call_8_1) & 1) != 0) {
                        auto call_9_1 = sub_c4cea8(this);
                        if (((call_9_1) & 1) == 0) {
                            auto call_10_1 = sub_c4d588(this);
                            if (((call_10_1) & 1) == 0) {
                                x20 = (int64_t)TimeMgr::GetInstance();
                                nzcv = arm64_fcmp_nzcv((this->f32_44c - ((TimeMgr*)(x20))->m_deltaTime), 0.0f); // 0xaf0a9c
                                this->f32_44c = (this->f32_44c - ((TimeMgr*)(x20))->m_deltaTime);
                                if ((this->f32_44c - ((TimeMgr*)(x20))->m_deltaTime) > 0.0f) {
                                    ZombieAnimRig* props_14_1 = Zombie_GetAnimRig_0x6de754(this);
                                    auto call_14_2 = sub_af0cec(this);
                                    nzcv = arm64_fcmp_nzcv((1.0f - (this->f32_44c / *(float*)((char*)(call_14_2) + 0x234))), 0.5f); // 0xaf0ad4
                                    x20 = (int64_t)(props_14_1);
                                    s0 = (float)((1.0f - (this->f32_44c / *(float*)((char*)(call_14_2) + 0x234))));
                                    if (s0 <= 0.5f) goto loc_af0b38;
                                    nzcv = arm64_fcmp_nzcv(s0, 0.8f); // 0xaf0ae4
                                    if (s0 <= 0.8f) goto loc_af0b40;
                                    goto loc_af0b44;
                                }
                                sub_c420d0(this, 3);
                                sub_c420d0(this, 1);
                                sub_c420d0(this, 0);
                                sub_c420d0(this, 32);
                                sub_c3d428(this, 16, 0);
                            }
                        }
                    }
                }
            }
        }
        loc_af0b4c:
        auto call_21_1 = sub_c3e6dc(this);
        x0 = (int64_t)(call_21_1);
        if (((int32_t)(x0)) == 1) {
            auto call_22_1 = sub_62867c(this);
            x0 = (int64_t)(call_22_1);
            if (((x0) & 1) == 0) {
                local_8 = 0;
                memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
                this->vfunc_36(&local_8) /* Zombie::vfunc_36 */;
                if (this != 0) {
                    x8 = (int64_t)(local_70);
                    if (x8 != this) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (this != x8);
                        x0 = (int64_t)(local_68);
                        goto loc_af0be0;
                    }
                    x0 = (int64_t)(this);
                    loc_af0be0:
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
                    auto call_37_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_37_1);
                }
            }
        }
        return x0;
        loc_af0b38:
        loc_af0b44:
        sub_af326c(x20);
        goto loc_af0b4c;
        loc_af0b40:
        goto loc_af0b44;
        // 0xaf0974..0xaf0cec: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 60 basic blocks (2 unwind)
    }

    // vtable[71] @ 0xaf0e40 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(58)) {
            if (((1 << (((int32_t)x1) & 63)) & 0x400000000000003) != 0) {
                *(uint8_t*)((char*)(x0) + 0x448) = 0;
                ZombieAnimRig* props_2_1 = Zombie_GetAnimRig_0x6de754(x0);
                return sub_af326c(props_2_1, 5);
            }
        }
        return x0;
        // 0xaf0e40..0xaf0e84: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[75] @ 0xaf2904 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xaf2904..0xaf290c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xaf0928 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_450 = 0;
        this->i32_454 = 0;
        this->u16_448 = 1;
        this->i32_44c = 0x7f7fffff;
        auto call_0_1 = sub_67e894(this);
        return sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        // 0xaf0928..0xaf0974: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xaf23a0 (640 bytes, 160 instructions)
    // strings: ["explode","POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF","animation"]
    // floats: [-20]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 7) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "explode", 7);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                auto call_2_1 = sub_1230edc();
                auto call_2_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_2_1);
                *(float*)(&local_0) = (this->f32_18 + -20.0f);
                auto vcall_2_3 = this->vfunc_44((this->f32_18 + -20.0f), -20.0f) /* Zombie::vfunc_44 */;
                sub_ac46dc(call_2_2, sp, (((int32_t)(vcall_2_3)) + 1));
                auto call_2_5 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_5);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
                *(__int128*)((char*)(call_2_5) + 0x1b) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF") + 0x1b);
                *(__int128*)(call_2_5) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF");
                *(__int128*)((char*)(call_2_5) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF") + 0x10);
                *(uint8_t*)((char*)(call_2_5) + 0x2b) = 0;
                sub_105cef0(sp, /* sret_x8= */ &local_18);
                x21 = (int64_t)(call_2_7);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_123251c(x20, x21, 0);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_12325f8(x20, 1);
                std::string sso_0 = "animation";
                sub_1232824(x20, sp, 0);
                ZombieAnimRig* props_10_1 = Zombie_GetAnimRig_0x6de754(this);
                sub_af326c(props_10_1, 4);
                ZombieAnimRig* props_10_3 = Zombie_GetAnimRig_0x6de754(this);
                auto call_10_4 = sub_af2628(props_10_3, 1);
                this->u8_448 = 0;
                this->i32_454 = 0;
                this->u8_450 = 1;
                x0 = (int64_t)(call_10_4);
            }
        }
        return x0;
        // 0xaf23a0..0xaf2620: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // vtable[176] @ 0xaf0e8c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_176(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Zombie_GetAnimRig_0xc41290(this, 0);
        // 0xaf0e8c..0xaf0e94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[182] @ 0xaf1a7c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_182(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(sret_x8);
        if (((int32_t)(x0->u8_450)) != 0) {
            *(float*)((char*)(x0) + 0x454) = (*(float*)((char*)(x1) + 0x8) + *(float*)((char*)(x0) + 0x454));
            *(int64_t*)(x8) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            return memset@plt((x8 + 16), 0, 108, (*(float*)((char*)(x1) + 0x8) + *(float*)((char*)(x0) + 0x454)), *(float*)((char*)(x0) + 0x454));
        }
        return sub_7ca164(x8);
        // 0xaf1a7c..0xaf1ab8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xaf0e94 (464 bytes, 116 instructions)
    // strings: ["onBlastoffEnd","Play_Prospector_TakeOff"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_0 = "onBlastoffEnd";
        sub_6fdddc(&local_30, &local_28, sp);
        sub_af1064(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_c4bbb4(this, 1);
        auto call_4_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_4) + 0xf) = *(int64_t*)((char*)("Play_Prospector_TakeOff") + 0xf);
        *(__int128*)(call_4_4) = *(__int128*)("Play_Prospector_TakeOff");
        *(uint8_t*)((char*)(call_4_4) + 0x17) = 0;
        auto call_4_5 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_4_5);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xaf0e94..0xaf1064: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[205] @ 0xaf1248 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xaf1248..0xaf124c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xaf124c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xaf124c..0xaf1250: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xaf128c (604 bytes, 151 instructions)
    // strings: ["onFlyingEnd"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_28 = 0;
        local_98 = 0;
        local_88 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        local_90 = 0;
        sub_9dbedc(props_0_1, &local_18, 0, &local_88);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_2_1 = sub_af0cec(this);
        auto call_2_2 = sub_af0cec(this);
        auto call_2_3 = sub_9b17f8(this->f32_1c);
        local_18 = 0x43630000;
        *(float*)(&local_1c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(call_2_3)) * 76))) + 222))))));
        local_20 = 0;
        auto call_2_4 = sub_69e624();
        auto call_2_5 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_2_4);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 8));
        sub_14d90fc(&local_10, &local_8);
        local_88 = 0;
        local_90 = 0;
        local_88 = 22;
        local_98 = 0;
        *(int32_t*)((char*)(&local_88) + 0x9) = 0x646e45;
        *(int64_t*)((char*)(&local_88) + 0x1) = *(int64_t*)("onFlyingEnd");
        sub_a32f4c(&local_30, &local_10, &local_88, /* sret_x8= */ &local_88);
        sub_69f640(call_2_5, this, &local_18, &local_30, 0, 0, *(float*)((char*)(call_2_2) + 0x23c), *(float*)((char*)(call_2_1) + 0x238));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        this->i32_458 = ((int32_t)(this->i32_18));
        this->f32_45c = (this->f32_1c - this->f32_20);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xaf128c..0xaf14e8: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[208] @ 0xaf1598 (1188 bytes, 297 instructions)
    // strings: ["animation","animation2","animation3","POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC"]
    // floats: [0.5,-30,0,-10,10]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 18;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        std::string sso_20 = "animation";
        sub_1230928(&local_38, &sso_20, 0);
        sso_20 = "animation2";
        auto call_2_1 = sub_af0cec(this);
        sub_1230b0c(&local_38, &sso_20, 0, (*(float*)((char*)(call_2_1) + 0x238) * 0.5f), 0.5f);
        sso_20 = "animation3";
        auto call_4_1 = sub_1230928(&local_38, &sso_20, 0);
        x0 = (int64_t)(call_4_1);
        float fv6_1 = (((this->f32_18 - this->f32_458) * (this->f32_18 - this->f32_458)) + (((this->f32_1c - this->f32_20) - this->f32_45c) * ((this->f32_1c - this->f32_20) - this->f32_45c)));
        nzcv = arm64_fcmp_nzcv(sqrtf(fv6_1), sqrtf(fv6_1)); // 0xaf16f4
        d8 = (double)(sqrtf(fv6_1));
        s9 = (float)(sqrtf(fv6_1));
        s10 = (float)(fv6_1);
        s12 = (float)((this->f32_18 - this->f32_458));
        s13 = (float)(((this->f32_1c - this->f32_20) - this->f32_45c));
        if (!__overflow(d8, d8)) {
            nzcv = arm64_fcmp_nzcv(s9, s9); // 0xaf1700
            if __overflow(s9, s9) goto loc_af1920;
            loc_af1708: // loop header
            nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0xaf1708
            if (s9 != 0.0f) {
                loc_af1710: // loop header
                s12 = (float)((s12 / s9));
                s13 = (float)((s13 / s9));
            }
            loc_af1718: // loop header
            nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0xaf1720
            s0 = (float)((this->f32_1c - this->f32_20));
            s1 = (float)(this->f32_18);
            if (s8 < 0.0f) {
                x8 = (int64_t)(std::bit_cast<uint32_t>(s1));
                loc_af1730: // loop header
                this->i32_458 = ((int32_t)x8);
                this->f32_45c = s0;
                if (this == 0) goto loc_af1944;
                x8 = (int64_t)(local_40);
                if (x8 == this) goto loc_af1938;
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_38);
                goto loc_af193c;
            }
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
            x23 = 0x2593760;
            x24 = (int64_t)("POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC");
            s9 = (float)(-10.0f);
            s10 = (float)(10.0f);
            s14 = (float)((s1 + 0.0f));
            s15 = (float)((s0 + -30.0f));
            do {
                auto call_20_1 = sub_14a4210(d9, d10);
                auto call_20_2 = sub_1230edc();
                auto call_20_3 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), call_20_2);
                *(float*)(&local_20) = ((s14 + (s12 * s8)) - (s13 * call_20_1));
                *(float*)(&local_24) = ((s15 + (s13 * s8)) + (s12 * call_20_1));
                local_28 = 0;
                auto vcall_20_4 = this->vfunc_44(((s14 + (s12 * s8)) - (s13 * call_20_1)), ((s15 + (s13 * s8)) + (s12 * call_20_1)), (s13 * call_20_1), (s12 * call_20_1)) /* Zombie::vfunc_44 */;
                sub_ac46dc(call_20_3, &local_20, (((int32_t)(vcall_20_4)) - 1));
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_20_6 = operator_new@plt(48);
                local_30 = (int64_t)(call_20_6);
                *(__int128*)((char*)(call_20_6) + 0x1b) = *(__int128*)((char*)(x24) + 0x1b);
                *(__int128*)(call_20_6) = *(__int128*)(x24);
                *(__int128*)((char*)(call_20_6) + 0x10) = *(__int128*)((char*)(x24) + 0x10);
                *(__int128*)(&local_20) = *(__int128*)(&local_0);
                *(uint8_t*)((char*)(call_20_6) + 0x2b) = 0;
                sub_105cef0(&local_20, /* sret_x8= */ &local_18);
                x21 = (int64_t)(call_20_8);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_123251c(x20, x21, 0);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                sub_12325f8(x20, 1);
                auto call_26_2 = sub_1232950(x20, &local_38);
                nzcv = arm64_fcmp_nzcv((s8 + s9), 0.0f); // 0xaf18f4
                x0 = (int64_t)(call_26_2);
                s8 = (float)((s8 + s9));
            } while (s8 >= 0.0f);
            x8 = (int64_t)(this->i32_18);
            s0 = (float)((this->f32_1c - this->f32_20));
            goto loc_af1730;
        }
        auto call_28_1 = sqrtf@plt(d10);
        nzcv = arm64_fcmp_nzcv(s9, s9); // 0xaf1918
        x0 = (int64_t)(call_28_1);
        d8 = (double)(call_28_1);
        if (!__overflow(s9, s9)) goto loc_af1708;
        loc_af1920:
        auto call_29_1 = sqrtf@plt(d10);
        nzcv = arm64_fcmp_nzcv(call_29_1, 0.0f); // 0xaf192c
        x0 = (int64_t)(call_29_1);
        d9 = (double)(call_29_1);
        if (x0 != 0.0f) goto loc_af1710;
        goto loc_af1718;
        loc_af1938:
        x0 = (int64_t)(this);
        loc_af193c:
        auto call_32_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_32_1);
        loc_af1944:
        return x0;
        // 0xaf1598..0xaf1a3c: 297 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 61 basic blocks (7 unwind)
    }

    // vtable[209] @ 0xaf1ab8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xaf1ab8..0xaf1abc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xaf1abc (936 bytes, 234 instructions)
    // strings: ["onLandingEnd","POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF","animation2","Play_Prospector_Land"]
    // floats: [-524288.3762207031,0,0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        Zombie_GetAnimRig_0xc41290(this, 1);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (this + 8));
        sub_14d90fc(&local_30, &local_28);
        std::string sso_10 = "onLandingEnd";
        sub_6fdddc(&local_40, &local_30, &sso_10);
        sub_af1e64(props_0_2, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_3 = sub_1230edc();
        auto call_4_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_4_3);
        *(float*)(&local_10) = (this->f32_18 + -5.0f);
        *(float*)(&local_14) = (this->f32_1c + -10.0f);
        *(float*)(&local_18) = (this->f32_20 + 0.0f);
        auto vcall_4_5 = this->vfunc_44(simd_pack_f32x2((this->f32_18 + -5.0f), (this->f32_1c + -10.0f)), (this->f32_20 + 0.0f), -524288.3762207031 /* rodata 0x1bcfa88: f32x2={-5.0f, -10.0f} */, 0.0f) /* Zombie::vfunc_44 */;
        sub_ac46dc(call_4_4, &local_10, (((int32_t)(vcall_4_5)) + 1));
        auto call_4_7 = operator_new@plt(48);
        local_20 = (int64_t)(call_4_7);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_4_7) + 0x1b) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF") + 0x1b);
        *(__int128*)(call_4_7) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF");
        *(__int128*)((char*)(call_4_7) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF") + 0x10);
        *(uint8_t*)((char*)(call_4_7) + 0x2b) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_4_9);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_12325f8(x20, 1);
        sso_10 = "animation2";
        sub_1232824(x20, &sso_10, 0);
        this->u8_450 = 0;
        sub_c4bbb4(this, 0);
        sso_10 = "Play_Prospector_Land";
        auto call_12_2 = sub_10b0608(this, &sso_10, 0.0f);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0xaf1abc..0xaf1e64: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (7 unwind)
    }

    // vtable[211] @ 0xaf2040 (424 bytes, 106 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(this->f32_454, 0.0f); // 0xaf206c
        x0 = (int64_t)(this);
        s8 = (float)(this->f32_454);
        if (x0->f32_454 != 0.0f) {
            local_8 = 0;
            memset@plt(((char*)(&local_8) + 16), 0, 108, /* sret_x8= */ &local_8);
            *(float*)(&local_10) = s8;
            this->vfunc_35(&local_8) /* Zombie::vfunc_35 */;
            this->i32_454 = 0;
            if (this != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != this) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (this != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_af20e8;
                }
                x0 = (int64_t)(this);
                loc_af20e8:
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
                auto call_15_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        // 0xaf2040..0xaf21e8: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[212] @ 0xaf21e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xaf21e8..0xaf21ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[213] @ 0xaf2228 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_213(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_af0cec(this);
        this->i32_44c = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x240)));
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        props_0_2->vfunc_32(sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xaf2228..0xaf230c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[214] @ 0xaf230c (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_214(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((this->f32_44c - ((TimeMgr*)(x20))->m_deltaTime), 0.0f); // 0xaf2364
        this->f32_44c = (this->f32_44c - ((TimeMgr*)(x20))->m_deltaTime);
        if ((this->f32_44c - ((TimeMgr*)(x20))->m_deltaTime) > 0.0f) {
            return x0;
        }
        return sub_c3d428(this, 1, 0);
        // 0xaf230c..0xaf239c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[215] @ 0xaf239c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_215(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xaf239c..0xaf23a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6285b4 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6285b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        arg0->vfunc_20(/* sret_x8= */ &local_8);
        x8 = (int64_t)(local_8);
        x21 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x444));
        x22 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x44c));
        x23 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x440));
        x24 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x448));
        if (((int32_t)((((int32_t)(local_10)) + ((int32_t)(x8))))) > ((int32_t)(x23))) {
            x0 = 0;
            if (((int32_t)x8) >= ((int32_t)((((int32_t)x24) + ((int32_t)x23))))) goto loc_628650;
            x8 = (int64_t)(local_c);
            if (((int32_t)((((int32_t)(local_14)) + ((int32_t)(x8))))) <= ((int32_t)x21)) goto loc_628650;
            x0 = (int64_t)((((int32_t)x8) < ((int32_t)((((int32_t)x22) + ((int32_t)x21))))));
            goto loc_628650;
        }
        x0 = 0;
        loc_628650:
        return x0;
        // 0x6285b4..0x62867c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x62867c (184 bytes, 46 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62867c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_c);
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(local_10);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        }
        auto v3_1 = (((int32_t)((((int32_t)((((int32_t)x10) + ((int32_t)x9)))) + 25))) | ((int32_t)((((int32_t)x8) + ((int32_t)x11)))));
        x8 = (int64_t)((((int32_t)x8) < 601));
        x9 = (int64_t)((((int32_t)x9) < 826));
        x10 = (int64_t)((((int32_t)(v3_1)) >= 0));
        return (((int32_t)x8) & ((int32_t)((((int32_t)x9) & ((int32_t)x10)))));
        // 0x62867c..0x628734: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x67e9b4 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieSurrenderSubsystem") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieSurrenderSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x67ea9c, 16, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x67e9b4..0x67ea94: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6a1474 (384 bytes, 96 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x24 = 0, x25 = 0;
        *(__int128*)((char*)(arg0) + 0x2c) = *(__int128*)((char*)(arg1) + 0x2c);
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 64), (arg1 + 64));
        auto call_0_3 = sub_14d90fc((arg0 + 72), (arg1 + 72));
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)((arg1 + 0x50));
        x22 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_6a15c4;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x24 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x24 != 0) goto loc_6a1550;
                goto loc_6a1560;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x58) = x24;
            *(int64_t*)((char*)(arg0) + 0x60) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x50) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_6a1550:
            auto call_7_1 = memcpy@plt(x22, x25, x24);
            x0 = (int64_t)(call_7_1);
            loc_6a1560:
            *(uint8_t*)((char*)(x22) + x24) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x68) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
        *(int64_t*)((char*)(arg0) + 0x68) = &vtable_Sexy_Delegate1_Zombie;
        *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
        *(uint8_t*)((char*)(arg0) + 0x98) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98)));
        *(uint16_t*)((char*)(arg0) + 0xa0) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0xa0)));
        return *(__int128*)((char*)(arg1) + 0x70);
        loc_6a15c4:
        throw_length_error_0x5ac64c(x22);
        // 0x6a1474..0x6a15f4: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x6a1650 (480 bytes, 120 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcf3cf3cf3cf3cf3d) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcf3cf3cf3cf3cf3d;
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcf3cf3cf3cf3cf3d));
        x22 = (int64_t)(arg1);
        x23 = 0x186186186186186;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xc30c30c30c30c2)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_6a17bc;
            }
            auto call_3_1 = operator_new@plt((x23 * 168));
            x19 = (int64_t)(call_3_1);
            loc_6a16f4: // loop header
            auto call_4_1 = sub_6a1474((x19 + (x21 * 168)), arg1);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x21_4 = x21;
            x21 = (int64_t)((x19 + (x21 * 168)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x24 = (int64_t)(((x19 + (prev_x21_4 * 168)) + 168));
            x25 = (int64_t)(*(int64_t*)(arg0));
            x26 = 168;
            if (x22 != x25) {
                do {
                    auto call_5_1 = sub_6a1474((x21 - 168), (x22 - 168));
                    x0 = (int64_t)(call_5_1);
                    x21 = (int64_t)((x21 - 168));
                    x22 = (int64_t)((x22 - 168));
                } while (x25 != x22);
                x22 = (int64_t)(*(int64_t*)(arg0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_6a1740;
            }
            x22 = (int64_t)(x25);
            loc_6a1740:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x23 * x26));
            if (x25 != x22) {
                do {
                    x19 = (int64_t)((x25 - 168));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x58))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x48));
                    }
                    RtWeakPtr_Reset_0x14d9154((x25 - 96));
                    auto call_11_2 = RtWeakPtr_Reset_0x14d9154((x25 - 104));
                    x0 = (int64_t)(call_11_2);
                    x25 = (int64_t)(x19);
                } while (x22 != x25);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6a17bc:
        x19 = 0;
        goto loc_6a16f4;
        // 0x6a1650..0x6a1830: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x6a1a94 (324 bytes, 81 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1a94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_6a1b04;
            }
        }
        x20 = 0;
        loc_6a1b04:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_6a1b94;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_6a1b94;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_6a1b94:
        return x0;
        // 0x6a1a94..0x6a1bd8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa32f4c (196 bytes, 49 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a32f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate1_Zombie;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_6a1a94(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xa32f4c..0xa33010: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xaefad0 (1324 bytes, 331 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_aefad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieProspector";
                x0->vfunc_5(&sso_28, g_data_0xaf0004, 1120, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x2579300) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0x300) = call_7_1;
            auto call_7_2 = sub_c36fe4();
            call_7_1->vfunc_8("ZombieProspector", call_7_2, g_data_0xaefa70);
            sub_aefad0();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_10 = "ZS_Prospector_Blastoff";
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        local_28 = 16;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 22, /* sret_x8= */ &local_28);
        sub_ac7638(call_8_1, 16, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate0);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "ZS_Prospector_Flying";
        local_10 = 40;
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 20, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 17, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_Prospector_Landing";
        local_28 = 18;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_10 = 42;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 21);
        sub_ac7638(x19, 18, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_Prospector_Stunned";
        local_28 = 19;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf580) /* rodata 0x1bcf580: i32x4={1712, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf590) /* rodata 0x1bcf590: i32x4={1720, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 21);
        auto call_20_2 = sub_ac7638(x19, 19, &local_28);
        x0 = (int64_t)(call_20_2);
        if (((local_c0) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xaefad0..0xaefffc: 331 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 41 basic blocks (8 unwind)
    }

    // helper @ 0xaf0cec (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_af0cec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_dadc5c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xaf0cec..0xaf0e00: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaf1064 (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_af1064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 16;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_af11f8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_af1148;
                goto loc_af1158;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_af1148:
            memcpy@plt(x23, x22, x21);
            loc_af1158:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_af11f8:
        throw_length_error_0x5ac64c();
        // 0xaf1064..0xaf1248: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xaf1e64 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_af1e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_af1ff0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_af1f40;
                goto loc_af1f50;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_af1f40:
            memcpy@plt(x23, x22, x21);
            loc_af1f50:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_af1ff0:
        throw_length_error_0x5ac64c();
        // 0xaf1e64..0xaf2040: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xaf2628 (732 bytes, 183 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_af2628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_2c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579518), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_af2654: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2579538), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_af2850;
            loc_af2664: // loop header
            x8 = (int64_t)(*(int64_t*)(g_data_0x2579520));
            x21 = (int64_t)(g_data_0x2579520);
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = (int64_t)((((int32_t)x1) & 1));
                x22 = 0;
                x23 = 0;
                x24 = 0xaaaaaaaaaaaaaaab;
                do {
                    auto call_4_1 = sub_9db8d0(arg0, (x8 + x22), ((int32_t)x20));
                    x0 = (int64_t)(call_4_1);
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x22 = (int64_t)((x22 + 24));
                    x23 = (int64_t)((x23 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 3) * x24)) > (uint64_t)(x23));
            }
            return x0;
        }
        local_2c = (int64_t)(((int32_t)x1));
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x2579518);
        x0 = (int64_t)(call_6_1);
        x1 = (int64_t)(local_2c);
        if (((int32_t)(x0)) == 0) goto loc_af2654;
        *(int64_t*)(g_data_0x25794a0) = 0;
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x10) = 0;
        auto call_7_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x10) = call_7_1;
        *(uint8_t*)((char*)(call_7_1) + 0x22) = 0;
        *(__int128*)(call_7_1) = *(__int128*)("damage_zombie_pros_arm_outer_upper");
        *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("damage_zombie_pros_arm_outer_upper") + 0x10);
        *(uint16_t*)((char*)(call_7_1) + 0x20) = 29285;
        *(__int128*)(g_data_0x25794a0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(int64_t*)((g_data_0x25794a0 + 0x18)) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(int64_t*)((char*)((g_data_0x25794a0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25794a0 + 0x18)) + 0x10) = 0;
        local_20 = (int64_t)((g_data_0x25794a0 + 0x18));
        auto call_7_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x28) = call_7_2;
        *(__int128*)((char*)(g_data_0x25794a0) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((g_data_0x25794a0 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_7_2) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_7_2) + 0x10) = *(int64_t*)((char*)("damage_zombie_pros_beard") + 0x10);
        *(__int128*)(call_7_2) = *(__int128*)("damage_zombie_pros_beard");
        *(int64_t*)((char*)((g_data_0x25794a0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25794a0 + 0x30)) + 0x10) = 0;
        local_20 = (int64_t)((g_data_0x25794a0 + 0x30));
        auto call_7_3 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x40) = call_7_3;
        *(__int128*)((char*)(g_data_0x25794a0) + 0x30) = *(__int128*)(&local_10);
        *(int64_t*)((g_data_0x25794a0 + 0x48)) = 0;
        *(uint8_t*)((char*)(call_7_3) + 0x22) = 0;
        *(uint16_t*)((char*)(call_7_3) + 0x20) = 29285;
        *(__int128*)(call_7_3) = *(__int128*)("damage_zombie_pros_leg_upper_outer");
        *(__int128*)((char*)(call_7_3) + 0x10) = *(__int128*)((char*)("damage_zombie_pros_leg_upper_outer") + 0x10);
        *(int64_t*)((char*)((g_data_0x25794a0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x25794a0 + 0x48)) + 0x10) = 0;
        local_20 = (int64_t)((g_data_0x25794a0 + 0x48));
        auto call_7_4 = operator_new@plt(32);
        *(__int128*)((char*)(g_data_0x25794a0) + 0x48) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x58) = call_7_4;
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x25794a0) + 0x60) = 38;
        *(__int128*)(call_7_4) = *(__int128*)("damage_zombie_pros_torso");
        *(uint8_t*)((char*)(call_7_4) + 0x18) = 0;
        *(int64_t*)((char*)(call_7_4) + 0x10) = *(int64_t*)((char*)("damage_zombie_pros_torso") + 0x10);
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x25794a0) + 0x70) = 0;
        *(int32_t*)((char*)(g_data_0x25794a0) + 0x71) = 0x747369;
        *(__int128*)((char*)(g_data_0x25794a0) + 0x61) = *(__int128*)("damage_zombie_waist");
        __cxa_atexit@plt(g_data_0x560210, 0, g_data_0x2513000);
        auto call_7_6 = __cxa_guard_release@plt(g_data_0x2579518);
        x0 = (int64_t)(call_7_6);
        x1 = (int64_t)(local_2c);
        goto loc_af2654;
        loc_af2850:
        auto call_8_1 = __cxa_guard_acquire@plt(g_data_0x2579538);
        x0 = (int64_t)(call_8_1);
        int64_t prev_x1_8 = x1;
        x1 = (int64_t)(((int32_t)x1));
        x20 = (int64_t)(((int32_t)prev_x1_8));
        if (((int32_t)(x0)) == 0) goto loc_af2664;
        sub_5db468(g_data_0x2579520, g_data_0x25794a0, (g_data_0x25794a0 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2579520, g_data_0x2513000);
        auto call_9_3 = __cxa_guard_release@plt(g_data_0x2579538);
        x0 = (int64_t)(call_9_3);
        x1 = (int64_t)(((int32_t)x20));
        goto loc_af2664;
        // 0xaf2628..0xaf2904: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0xaf326c (2092 bytes, 523 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_af326c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x298))) != ((int32_t)(x1))) {
            *(int32_t*)((char*)(arg0) + 0x298) = ((int32_t)x1);
            x8 = (int64_t)((((int32_t)x1) - 1));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcfc00) + (x8 << 2)) + g_data_0x1bcfc00)))))) { // jump table @ 0x1bcfc00
                    case 0: goto loc_af32bc;
                    case 1: goto loc_af370c;
                    case 2: goto loc_af359c;
                    case 3: goto loc_af387c;
                    case 4: goto loc_af342c;
                    default: goto loc_af39f8;
                }
                loc_af32bc:
                std::string sso_0 = "dynamite_burnt";
                sub_9db8d0(arg0, sp, 0);
                sso_0 = "_dynamite_extinguished";
                sub_9db8d0(arg0, sp, 0);
                sso_0 = "_dynamite_burning_01";
                sub_9db8d0(arg0, sp, 1);
                sso_0 = "_dynamite_burning_02";
                sub_9db8d0(arg0, sp, 0);
                sso_0 = "_dynamite_burning_03";
                auto call_11_1 = sub_9db8d0(arg0, sp, 0);
                x0 = (int64_t)(call_11_1);
                loc_af39e8:
            }
        }
        loc_af39f8:
        return x0;
        loc_af342c:
        sso_0 = "dynamite_burnt";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_extinguished";
        sub_9db8d0(arg0, sp, 1);
        sso_0 = "_dynamite_burning_01";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_02";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_03";
        auto call_20_1 = sub_9db8d0(arg0, sp, 0);
        x0 = (int64_t)(call_20_1);
        goto loc_af39e8;
        loc_af359c:
        sso_0 = "dynamite_burnt";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_extinguished";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_01";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_02";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_03";
        auto call_29_1 = sub_9db8d0(arg0, sp, 1);
        x0 = (int64_t)(call_29_1);
        goto loc_af39e8;
        loc_af370c:
        sso_0 = "dynamite_burnt";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_extinguished";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_01";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_02";
        sub_9db8d0(arg0, sp, 1);
        sso_0 = "_dynamite_burning_03";
        auto call_38_1 = sub_9db8d0(arg0, sp, 0);
        x0 = (int64_t)(call_38_1);
        goto loc_af39e8;
        loc_af387c:
        sso_0 = "dynamite_burnt";
        sub_9db8d0(arg0, sp, 1);
        sso_0 = "_dynamite_extinguished";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_01";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_02";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "_dynamite_burning_03";
        auto call_47_1 = sub_9db8d0(arg0, sp, 0);
        x0 = (int64_t)(call_47_1);
        goto loc_af39e8;
        // 0xaf326c..0xaf3a98: 523 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 79 basic blocks (23 unwind)
    }

    // helper @ 0xc3e6dc (8 bytes, 2 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3e6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x174);
        // 0xc3e6dc..0xc3e6e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4cea8 (12 bytes, 3 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4cea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170)))) >> 7);
        // 0xc4cea8..0xc4ceb4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdadc5c (176 bytes, 44 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dadc5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585500));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585500) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x488) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("ZombiePropertySheet", call_2_2, g_data_0xda5b68);
                sub_da5ba8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x488));
            }
            ((auto(*)(...))(x22))(x19, "ZombieProspectorProps", x2, g_data_0xdadd10);
            sub_dadd70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585500));
        }
        return x0;
        // 0xdadc5c..0xdadd0c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdadd70 (200 bytes, 50 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dadd70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieProspectorProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdade40, 584, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdadd70..0xdade38: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (216 slots of 0x23e06f8) ---
    //   [0] 0xaefa08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xaefffc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xc00500  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0xaf0974  own implementation (rendered above); introduced by RealObject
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
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xaf0e40  own implementation (rendered above); introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xc485ac  inherited, implemented by Zombie; introduced by Zombie
    //   [75] 0xaf2904  own implementation (rendered above); introduced by Zombie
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
    //   [124] 0xc506b4  inherited, implemented by Zombie; introduced by Zombie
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
    //   [169] 0xaf0928  own implementation (rendered above); introduced by Zombie
    //   [170] 0xaf23a0  own implementation (rendered above); introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xaf0e8c  own implementation (rendered above); introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xaf1a7c  own implementation (rendered above); introduced by Zombie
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
    //   [204] 0xaf0e94  own implementation (rendered above); introduced by ZombieProspector
    //   [205] 0xaf1248  own implementation (rendered above); introduced by ZombieProspector
    //   [206] 0xaf124c  own implementation (rendered above); introduced by ZombieProspector
    //   [207] 0xaf128c  own implementation (rendered above); introduced by ZombieProspector
    //   [208] 0xaf1598  own implementation (rendered above); introduced by ZombieProspector
    //   [209] 0xaf1ab8  own implementation (rendered above); introduced by ZombieProspector
    //   [210] 0xaf1abc  own implementation (rendered above); introduced by ZombieProspector
    //   [211] 0xaf2040  own implementation (rendered above); introduced by ZombieProspector
    //   [212] 0xaf21e8  own implementation (rendered above); introduced by ZombieProspector
    //   [213] 0xaf2228  own implementation (rendered above); introduced by ZombieProspector
    //   [214] 0xaf230c  own implementation (rendered above); introduced by ZombieProspector
    //   [215] 0xaf239c  own implementation (rendered above); introduced by ZombieProspector
};
