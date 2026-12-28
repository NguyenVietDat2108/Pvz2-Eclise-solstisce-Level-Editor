// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossDarkFireBreathActionHandler | VTable: 0x23e30d8 (19 virtual slots) | type_info 0x23e3170 | sizeof: 0x60 (96 bytes)
// C++ name: ZombossDarkFireBreathActionHandler
// Inheritance (RTTI primary bases): ZombossDarkFireBreathActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossDarkFireBreathActionHandler : public ZombieActionHandler {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    int64_t m_fireRushCurves; // +0x28 (ZombossDarkFireBreathActionHandler :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int32_t m_fireLastFilledColumn; // +0x58 (ZombossDarkFireBreathActionHandler :: long, default=10)
    bool m_startedFire; // +0x5c (ZombossDarkFireBreathActionHandler :: bool, default=false)
    bool m_startedOutro; // +0x5d (ZombossDarkFireBreathActionHandler :: bool, default=false)

    // vtable[0] @ 0xb002bc (104 bytes, 26 instructions)
    // strings: ["ZombossDarkFireBreathActionHandler"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579940));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579940) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossDarkFireBreathActionHandler", call_1_2, &ZombossDarkFireBreathActionHandler_construct_0xb00324);
            ZombossDarkFireBreathActionHandler_registerClass_0xb003d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579940));
        }
        return x0;
        // 0xb002bc..0xb00324: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb004b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb004b8..0xb004c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc01624 (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossDarkFireBreathActionHandler;
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_48);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_40);
                goto loc_c01688;
            }
            x0 = (int64_t)(x20);
            loc_c01688:
            this->ptr_48 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_fireRushCurves);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_30);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_fireRushCurves);
                goto loc_c016d0;
            }
            x0 = (int64_t)(x20);
            loc_c016d0:
            this->ptr_30 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc01624..0xc01710: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc01710 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombossDarkFireBreathActionHandler_vfunc_2_0xc01624(this);
        return operator_delete@plt(this);
        // 0xc01710..0xc01734: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xb00b14 (460 bytes, 115 instructions)
    // strings: ["ZombieZombossMech","onFireBreathStartEnded"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        ZombieZombossMech* cast_vcall_2_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        std::bit_cast<int32_t>(cast_vcall_2_1->m_plantfoodDamageTaken) = 0;
        this->m_startedFire = 0;
        ZombieAnimRig* props_2_2 = Zombie_GetAnimRig_0x6de754cast_vcall_2_1;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onFireBreathStartEnded";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_b00ce0(props_2_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xb00b14..0xb00ce0: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[17] @ 0xb013b0 (944 bytes, 236 instructions)
    // strings: ["ZombieZombossMech","firedistance","onFireBreathEndEnded"]
    // floats: [-0.015625]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        }
        auto vcall_4_1 = x20->vfunc_221();
        x0 = (int64_t)(vcall_4_1);
        if (((x0) & 1) == 0) {
            auto call_5_1 = sub_b01210(this);
            nzcv = arm64_fcmp_nzcv(((ZombieZombossMech*)(x20))->m_plantfoodDamageTaken, *(float*)((char*)(call_5_1) + 0x60)); // 0xb01470
            x0 = (int64_t)(call_5_1);
            if (((ZombieZombossMech*)(x20))->m_plantfoodDamageTaken > *(float*)((char*)(x0) + 0x60)) {
                ((ZombieZombossMech*)(x20))->m_actionRepeatsLeft = 0;
                auto call_6_1 = sub_c3d428(x20, 22, 0);
                x0 = (int64_t)(call_6_1);
            } else {
                if (((int32_t)(this->m_startedFire)) != 0) {
                    if (((int32_t)(this->m_startedOutro)) == 0) {
                        std::string sso_10 = "firedistance";
                        auto call_9_1 = sub_66eb28(&this->m_fireRushCurves, &sso_10);
                        x21 = (int64_t)(call_9_1);
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        x9 = (int64_t)(*(int64_t*)(x21));
                        if (x9 != x8) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), ((ZombieZombossMech*)(x20))->m_zombossScaledTime); // 0xb01504
                            s0 = (float)(((ZombieZombossMech*)(x20))->m_zombossScaledTime);
                            if (*(float*)((char*)(x9) + 0x8) <= s0) {
                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0xb01510
                                if (*(float*)((char*)(x8) - 0x8) > s0) {
                                    auto call_14_1 = sub_66dab0(x21);
                                    nzcv = arm64_fcmp_nzcv(call_14_1, 0.0f); // 0xb01524
                                    x0 = (int64_t)(call_14_1);
                                    d8 = (double)(call_14_1);
                                    if (x0 <= 0.0f) goto loc_b016b0;
                                    auto call_15_1 = sub_628308(x20, /* sret_x8= */ &local_10);
                                    s0 = (float)(simd_scvtf(*(float*)(&local_10))); // 0xb01548
                                    x0 = (int64_t)(call_15_1);
                                    x21 = (int64_t)(((int32_t)((s0 + (s8 * -0.015625f)))));
                                    if (((int32_t)(this->m_fireLastFilledColumn)) <= ((int32_t)(x21))) goto loc_b016b0;
                                    this->m_fireLastFilledColumn = ((int32_t)x21);
                                    if ((((int32_t)x21) & (1ULL << 31)) != 0) goto loc_b016b0;
                                    auto call_17_1 = GridSquareCoveringFlame_getRtClass_0x11d7814();
                                    auto call_17_2 = sub_8ae4cc(call_17_1, 66, 1);
                                    local_28 = (int64_t)(((int32_t)x21));
                                    local_2c = (int64_t)(((int32_t)(local_14)));
                                    auto call_17_3 = sub_b01210(this);
                                    auto call_17_4 = sub_1485d4c(this);
                                    sub_11d8488(call_17_2, &local_28, call_17_4, *(float*)((char*)(call_17_3) + 0x58));
                                    auto call_17_6 = GridSquareCoveringFlame_getRtClass_0x11d7814();
                                    auto call_17_7 = sub_8ae4cc(call_17_6, 66, 1);
                                    local_28 = (int64_t)(((int32_t)x21));
                                    local_2c = (int64_t)(((int32_t)((((int32_t)(local_14)) + 1))));
                                    auto call_17_8 = sub_b01210(this);
                                    auto call_17_9 = sub_1485d4c(this);
                                    auto call_17_10 = sub_11d8488(call_17_7, &local_28, call_17_9, *(float*)((char*)(call_17_8) + 0x58));
                                    x0 = (int64_t)(call_17_10);
                                    goto loc_b016b0;
                                }
                            }
                        }
                        this->m_startedOutro = 1;
                        sub_1485d4c(this);
                        ZombieAnimRig* props_18_2 = Zombie_GetAnimRig_0x6de754();
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_thisPtr);
                        sub_14d90fc(&local_8, sp);
                        sso_10 = "onFireBreathEndEnded";
                        sub_6fdddc(&local_30, &local_8, &sso_10);
                        sub_b01760(props_18_2, &local_30);
                        if (((local_38) & 1) != 0) {
                            operator_delete@plt(local_48);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        auto call_22_2 = RtWeakPtr_Reset_0x14d9154(sp);
                        x0 = (int64_t)(call_22_2);
                    }
                }
            }
        }
        loc_b016b0:
        return x0;
        // 0xb013b0..0xb01760: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // vtable[18] @ 0xb01a88 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb01a88..0xb01a8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x628308 (132 bytes, 33 instructions, role=helper_d1, classCallers=298)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_628308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        sub_10b035c(arg0, /* sret_x8= */ &local_10);
        auto vcall_0_2 = arg0->vfunc_24(/* sret_x8= */ &local_8);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(local_8));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(local_c));
        *(int32_t*)(sret_x8) = ((int32_t)(local_10));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(local_14)) + 1))) - ((int32_t)(local_c)))));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x628308..0x62838c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x66eb28 (296 bytes, 74 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_66eb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_66ec10;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_66ec00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_66ec10;
                    }
                    if (x22 == 0) goto loc_66ec10;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_66ec10;
                }
                loc_66ec00:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_66ec18:
        auto call_14_1 = sub_66d654(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_66ec10:
        } while (((int32_t)x20) != -1);
        goto loc_66ec18;
        // 0x66eb28..0x66ec50: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xb00254 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossDarkFireBreathActionHandler_getRtClass_0xb00254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579940));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579940) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossDarkFireBreathActionHandler", call_1_2, &ZombossDarkFireBreathActionHandler_construct_0xb00324);
            ZombossDarkFireBreathActionHandler_registerClass_0xb003d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579940));
        }
        return x0;
        // 0xb00254..0xb002bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb00324 (180 bytes, 45 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombossDarkFireBreathActionHandler_construct_0xb00324(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x58) = 10;
        *(int64_t*)(call_0_1) = &vtable_ZombossDarkFireBreathActionHandler;
        *(uint16_t*)((char*)(call_0_1) + 0x5c) = 0;
        return call_0_1;
        // 0xb00324..0xb003d8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xb003d8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossDarkFireBreathActionHandler_registerClass_0xb003d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 29285;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombossDarkFireBreathActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombossDarkFireBreathActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossDarkFireBreathActionHandler_buildSymbols_0xb004c0, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb003d8..0xb004b8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb004c0 (1620 bytes, 405 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossDarkFireBreathActionHandler_buildSymbols_0xb004c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579940));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x940) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossDarkFireBreathActionHandler", call_1_2, &ZombossDarkFireBreathActionHandler_construct_0xb00324);
            ZombossDarkFireBreathActionHandler_registerClass_0xb003d8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x940));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x940));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x940) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombossDarkFireBreathActionHandler", call_3_2, &ZombossDarkFireBreathActionHandler_construct_0xb00324);
            ZombossDarkFireBreathActionHandler_registerClass_0xb003d8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x940));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_20 = 0;
        local_18 = 42;
        sso_30 = "m_fireRushCurves";
        local_30 = 32;
        local_28 = 0;
        std::string sso_18 = "CurveCollection_Float";
        auto call_6_2 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 40, call_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_fireLastFilledColumn";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 88, vcall_10_1);
        sso_30 = "m_startedFire";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 92, vcall_12_1);
        sso_30 = "m_startedOutro";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 93, vcall_14_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580468), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b007f4: // loop header
            sso_30 = "onFireBreathStartEnded";
            auto vcall_17_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_18 = "const std::string&";
            auto call_17_2 = sub_709e68(arg0, &sso_18);
            auto call_17_3 = sub_161be6c(arg0, 6, arg1, vcall_17_1, 1, call_17_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2580438, call_17_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25804a0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b00a48;
            loc_b008e0: // loop header
            sso_30 = "onFireBreathEndEnded";
            auto vcall_22_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            auto call_22_2 = sub_709e68(arg0, &local_18);
            auto call_22_3 = sub_161be6c(arg0, 6, arg1, vcall_22_1, 1, call_22_2);
            auto vcall_22_4 = arg0->vfunc_15(arg1, &sso_30, g_data_0x2580470, call_22_3, 0);
            x0 = (int64_t)(vcall_22_4);
            if (((local_18) & 1) != 0) {
                auto call_23_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_23_1);
            }
            return x0;
        }
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x2580468);
        if (((int32_t)(call_28_1)) == 0) goto loc_b007f4;
        *(int32_t*)((char*)(g_data_0x2580438) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580438) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580438) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb00ed4);
        *(int64_t*)(g_data_0x2580438) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580438) + 0x28) = g_data_0xc144bc;
        __cxa_guard_release@plt(g_data_0x2580468);
        goto loc_b007f4;
        loc_b00a48:
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x25804a0);
        if (((int32_t)(call_30_1)) == 0) goto loc_b008e0;
        *(int32_t*)((char*)(g_data_0x2580470) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580470) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580470) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb019ec);
        *(int64_t*)(g_data_0x2580470) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580470) + 0x28) = g_data_0xc144bc;
        __cxa_guard_release@plt(g_data_0x25804a0);
        goto loc_b008e0;
        // 0xb004c0..0xb00b14: 405 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (6 unwind)
    }

    // helper @ 0xb00ce0 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_b00ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "fire_attack";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b00e84;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b00dc8;
                goto loc_b00dd8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b00dc8:
            memcpy@plt(x23, x22, x21);
            loc_b00dd8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_b00e84:
        throw_length_error_0x5ac64c();
        // 0xb00ce0..0xb00ed4: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xb00ed4 (828 bytes, 207 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_b00ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_28 = 0, local_c = 0;
        auto call_0_1 = sub_1485d4c(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        }
        *(int32_t*)((char*)(arg0) + 0x58) = 9;
        std::string sso_28 = "firedistance";
        x8 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x28)) + 0x8) - *(int64_t*)((arg0 + 0x28))));
        x21 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (x8 != 0) {
            x22 = (int64_t)((&sso_28 | 1));
            x24 = 0;
            x26 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x27 = 24;
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)((x25 + (x24 * x27))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + (x24 * x27)))) >> 1) : *(int64_t*)((char*)((x25 + (x24 * x27))) + 0x8));
                x8 = (int64_t)((x25 + (x24 * x27)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + (x24 * x27)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x25 + (x24 * x27))));
                if (v6_1 == 12) {
                    if ((((int32_t)x10) & 1) == 0) {
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_b01048;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_b01058;
                    }
                    auto call_12_1 = memcmp@plt(*(int64_t*)((char*)((x25 + (x24 * x27))) + 0x10), x22, 12);
                    if (((int32_t)(call_12_1)) == 0) goto loc_b01058;
                }
                loc_b01048:
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x26) > (uint64_t)(x24));
        }
        loc_b01074:
        auto call_17_1 = sub_66d654(x21, &sso_28);
        auto v17_2 = (*(int64_t*)((char*)(arg0) + 0x40) + ((int64_t)(int32_t)(((int32_t)(call_17_1))) * (int64_t)(int32_t)(24)));
        x21 = (int64_t)(v17_2);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        x26 = (int64_t)(((int32_t)(call_17_1)));
        loc_b010a0:
        *(int64_t*)(((x25 + (x26 * 24)) + 0x8)) = *(int64_t*)(x21);
        x22 = (int64_t)(*(int64_t*)(x21));
        x24 = (int64_t)(((x25 + (x26 * 24)) + 0x8));
        x25 = (int64_t)((((x25 + (x26 * 24)) + 0x8) + 0x8));
        x27 = (int64_t)(std::bit_cast<int32_t>(((ZombieZombossMech*)(x20))->m_zombossScaledTime));
        if (*(int64_t*)((x24 + 0x8)) != x22) {
            *(int64_t*)(x22) = 0;
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x27);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x27);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)(x24) = (*(int64_t*)(x24) + 20);
        } else {
            auto call_21_1 = operator_new@plt(20);
            *(int64_t*)(call_21_1) = 0;
            *(int32_t*)((char*)(call_21_1) + 0x8) = ((int32_t)x27);
            *(int32_t*)((char*)(call_21_1) + 0xc) = ((int32_t)x27);
            *(int32_t*)((char*)(call_21_1) + 0x10) = 0;
            *(int64_t*)(x21) = call_21_1;
            *(int64_t*)(x24) = (call_21_1 + 20);
            *(int64_t*)(x25) = (call_21_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        local_c = 0x43fa0000;
        auto call_23_1 = sub_b01210(arg0);
        local_28 = 0;
        sub_66d95c(x21, &local_28, &local_c, 1, *(float*)((char*)(call_23_1) + 0x5c));
        *(uint8_t*)((char*)(arg0) + 0x5c) = 1;
        ZombieAnimRig* props_23_3 = Zombie_GetAnimRig_0x6de754(x20);
        local_10 = 0;
        local_10 = 32;
        std::string sso_10 = "fire_attack_idle";
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_23_4 = sub_9dbedc(props_23_3, &sso_10, 0, &local_28);
        x0 = (int64_t)(call_23_4);
        return x0;
        loc_b01058:
        if (((int32_t)x24) != -1) {
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x40) + ((int64_t)(int32_t)(((int32_t)x24)) * (int64_t)(int32_t)(24))));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            x26 = (int64_t)(((int32_t)(x24)));
            goto loc_b010a0;
        }
        goto loc_b01074;
        // 0xb00ed4..0xb01210: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0xb01210 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_b01210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xb01210..0xb012ec: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xb01760 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_b01760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "fire_attack_end";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b01900;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b01844;
                goto loc_b01854;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b01844:
            memcpy@plt(x23, x22, x21);
            loc_b01854:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_b01900:
        throw_length_error_0x5ac64c();
        // 0xb01760..0xb01950: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xb019ec (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_b019ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_1485d4c();
        x19 = (int64_t)(call_0_1);
        ZombieZombossMech* cast_vcall_2_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(x19));
        return ((RtObject*)cast_vcall_2_1)->vfunc_219(21);
        // 0xb019ec..0xb01a88: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc144bc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c144bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc144bc..0xc144d8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11d81e8 (264 bytes, 66 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d81e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x20 = (int64_t)(&local_10);
            x22 = 1;
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            x20 = (int64_t)(&local_10);
            x22 = 0;
        }
        sub_14d91c8((arg0 + 152), x20);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_3_2);
        if (((int32_t)x22) != 0) {
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x11d81e8..0x11d82f0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x11d8488 (892 bytes, 223 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d8488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x11d84d0
        *(int64_t*)((arg0 + 0xa4)) = *(int64_t*)(arg1);
        x20 = (int64_t)((arg0 + 0xa4));
        x21 = (int64_t)(arg2);
        s0 = (float)(3.4028235e+38f);
        if (farg0 < s0) {
            x22 = (int64_t)TimeMgr::GetInstance();
            s0 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
        }
        *(float*)((char*)(arg0) + 0x88) = s0;
        sub_11d81e8(arg0, arg2);
        auto call_4_2 = sub_ce4d8c();
        auto call_4_3 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_4_4 = sub_aa1efc(call_4_2, call_4_3);
        auto vcall_4_5 = arg0->vfunc_51();
        local_28 = 0;
        local_18 = 0;
        auto call_4_6 = strlen@plt(vcall_4_5);
        x21 = (int64_t)(call_4_4);
        x22 = (int64_t)(vcall_4_5);
        x23 = (int64_t)(call_4_6);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_18 | 1));
                if (x23 != 0) goto loc_11d85b4;
                goto loc_11d85c4;
            }
            auto call_8_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_8_1);
            loc_11d85b4:
            memcpy@plt(x24, x22, x23);
            loc_11d85c4:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            sub_105cef0(&local_18, /* sret_x8= */ &local_30);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_123251c(x21, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            arg0->vfunc_55(x21);
            sub_9b1544(x20, /* sret_x8= */ &local_18);
            d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x11d868c
            *(double*)(&local_8) = d0;
            sub_ac46dc(x21, &local_8, -1, d0, simd_splat_imm(1));
            sub_12325f8(x21, 1);
            auto call_16_5 = sub_abb938(412000, *(int32_t*)((char*)(arg0) + 0xa8), 0);
            *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)(call_16_5));
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 8));
            sub_14d90fc(&local_8, &local_30);
            sub_14d91c8((arg0 + 128), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_16_11 = RtWeakPtr_Reset_0x14d9154(&local_30);
            x0 = (int64_t)(call_16_11);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0xa0) = (((TimeMgr*)(x20))->m_curTime + 0.4f);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_18);
        // 0x11d8488..0x11d8804: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23e30d8) ---
    //   [0] 0xb002bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb004b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc01624  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc01710  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xb00b14  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xb013b0  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0xb01a88  own implementation (rendered above); introduced by ZombieActionHandler
};
