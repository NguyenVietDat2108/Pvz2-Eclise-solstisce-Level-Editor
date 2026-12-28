// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossDinoLaserActionHandler | VTable: 0x23e6358 (19 virtual slots) | type_info 0x23e63f0 | sizeof: 0xb8 (184 bytes)
// C++ name: ZombossDinoLaserActionHandler
// Inheritance (RTTI primary bases): ZombossDinoLaserActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossDinoLaserActionHandler : public ZombieActionHandler {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    int64_t m_fireRushCurves; // +0x28 (ZombossDinoLaserActionHandler :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int32_t m_fireLastFilledColumn; // +0x58 (ZombossDinoLaserActionHandler :: long, default=10)
    bool m_startedFire; // +0x5c (ZombossDinoLaserActionHandler :: bool, default=false)
    int64_t m_laserState; // +0x60 (ZombossDinoLaserActionHandler :: EyeLaserTracker)
    int32_t i32_64; // +0x64
    uint8_t u8_68; // +0x68
    uint64_t m_scorchRig; // +0xa8 (ZombossDinoLaserActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_beamRig; // +0xb0 (ZombossDinoLaserActionHandler :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0xb0f05c (104 bytes, 26 instructions)
    // strings: ["ZombossDinoLaserActionHandler"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1d0) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossDinoLaserActionHandler", call_1_2, &ZombossDinoLaserActionHandler_construct_0xb0f0c4);
            ZombossDinoLaserActionHandler_registerClass_0xb0f104();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1d0));
        }
        return x0;
        // 0xb0f05c..0xb0f0c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb0f3b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb0f3b8..0xb0f3c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc02618 (260 bytes, 65 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossDinoLaserActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_beamRig);
        RtWeakPtr_Reset_0x14d9154(&this->m_scorchRig);
        RtWeakPtr_Reset_0x14d9154((this + 160));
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
                goto loc_c02694;
            }
            x0 = (int64_t)(x20);
            loc_c02694:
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
                goto loc_c026dc;
            }
            x0 = (int64_t)(x20);
            loc_c026dc:
            this->ptr_30 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc02618..0xc0271c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0271c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombossDinoLaserActionHandler_vfunc_2_0xc02618(this);
        return operator_delete@plt(this);
        // 0xc0271c..0xc02740: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xb10a7c (148 bytes, 37 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xb10b10);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_0_1 = sub_135a5cc(arg1, 500000, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xb10a7c..0xb10b10: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xb0fc58 (464 bytes, 116 instructions)
    // strings: ["ZombieZombossMech","onLaserStartEnded"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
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
        std::string sso_8 = "onLaserStartEnded";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_b0fe28(props_2_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xb0fc58..0xb0fe28: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[17] @ 0xb10c64 (1004 bytes, 251 instructions)
    // strings: ["ZombieZombossMech","onLaserEndEnded"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_scorchRig, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_b10ce0;
            }
        }
        x20 = 0;
        loc_b10ce0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_2 = sub_1485d4c(this);
        x21 = (int64_t)(call_4_2);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x21));
        }
        auto vcall_8_1 = x21->vfunc_221();
        if (((vcall_8_1) & 1) == 0) {
            auto call_9_1 = sub_b11050(this);
            nzcv = arm64_fcmp_nzcv(((ZombieZombossMech*)(x21))->m_plantfoodDamageTaken, *(float*)((char*)(call_9_1) + 0x60)); // 0xb10d7c
            if (((ZombieZombossMech*)(x21))->m_plantfoodDamageTaken <= *(float*)((char*)(call_9_1) + 0x60)) goto loc_b10dd4;
            ((ZombieZombossMech*)(x21))->m_actionRepeatsLeft = 0;
            sub_c3d428(x21, 22, 0);
        }
        sub_c419d4(x21);
        x8 = 1;
        x9 = (int64_t)(this->i32_64);
        if (((int32_t)(x9)) != 0) {
            loc_b10dac: // loop header
            this->u8_68 = 1;
            if (((int32_t)x9) != 3) {
                this->m_laserState = 0x300000000;
            }
        }
        loc_b10dc4: // loop header
        if (((int32_t)x8) != 0) {
            auto call_15_1 = sub_b11150(this);
            x0 = (int64_t)(call_15_1);
        } else {
            loc_b10df0:
            x22 = (int64_t)(&this->m_laserState);
            x23 = (int64_t)TimeMgr::GetInstance();
            auto call_21_1 = sub_b11294(x22, ((TimeMgr*)(x23))->m_deltaTime);
            x0 = (int64_t)(call_21_1);
            x8 = (int64_t)(this->i32_64);
            if (((int32_t)(x8)) == 2) {
                auto call_22_1 = sub_b11514(x22);
                *(float*)(&local_8) = call_22_1;
                *(float*)(&local_c) = s1;
                *(float*)(&local_10) = s2;
                sub_9b16a4(&local_34, &local_30);
                x22 = (int64_t)(local_34);
                if (((int32_t)(x22)) < ((int32_t)(this->m_fireLastFilledColumn))) {
                    this->m_fireLastFilledColumn = ((int32_t)x22);
                    if ((((int32_t)x22) & (1ULL << 31)) == 0) {
                        auto call_24_1 = GridSquareLaser_getRtClass_0x81b470();
                        auto call_24_2 = sub_8ae4cc(call_24_1, 66, 1);
                        local_38 = (int64_t)(((int32_t)x22));
                        auto call_24_3 = sub_b11050(this);
                        auto call_24_4 = sub_1485d4c(this);
                        sub_81b7f8(call_24_2, &local_38, call_24_4, *(float*)((char*)(call_24_3) + 0x58));
                        sub_81b854(call_24_2);
                    }
                }
                sub_ac46dc(x20, &local_8, -1);
                goto loc_b10fa8;
            }
            if (((int32_t)x8) == 0) {
                if (((int32_t)(this->m_startedFire)) != 0) {
                    this->m_startedFire = 0;
                    ZombieAnimRig* props_28_1 = Zombie_GetAnimRig_0x6de754(x21);
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
                    sub_14d90fc(&local_28, &local_20);
                    std::string sso_8 = "onLaserEndEnded";
                    sub_6fdddc(&local_40, &local_28, &sso_8);
                    sub_b1169c(props_28_1, &local_40);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_40);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    auto call_32_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                    x0 = (int64_t)(call_32_2);
                    goto loc_b10fac;
                }
            }
            if (x20 != 0) {
                loc_b10fa8:
                auto call_35_1 = sub_ac4638();
                x0 = (int64_t)(call_35_1);
            }
        }
        loc_b10fac:
        return x0;
        loc_b10dd4:
        auto call_16_1 = sub_c419d4(x21);
        if (((call_16_1) & 1) != 0) {
            x8 = 0;
            x9 = (int64_t)(this->i32_64);
            if (((int32_t)(x9)) != 0) goto loc_b10dac;
            goto loc_b10dc4;
        }
        goto loc_b10df0;
        // 0xb10c64..0xb11050: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 51 basic blocks (4 unwind)
    }

    // vtable[18] @ 0xb12014 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb12014..0xb12018: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x81b7f8 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81b7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_11d8488(arg0, sp);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x81b7f8..0x81b848: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x81b854 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81b854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        auto call_0_1 = sub_86f2ec(sp, 38, *(int32_t*)((char*)(arg0) + 0xa4), *(int32_t*)((char*)(arg0) + 0xa8));
        x0 = (int64_t)(call_0_1);
        if (x8 != x21) {
            x20 = (int64_t)(((char*)(&local_18) + 24));
            x24 = 0;
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + (x24 << 3)));
                if (x22 != 0) {
                    auto call_3_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                    auto vcall_3_2 = x22->vfunc_4(call_3_1);
                    x0 = (int64_t)(vcall_3_2);
                    x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                    if (((x0) & 1) != 0) goto loc_81b9bc;
                }
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + (x24 << 3)));
                if (x22 != 0) {
                    auto call_6_1 = PlantGroup_getRtClass_0x133566c();
                    auto vcall_6_2 = x22->vfunc_4(call_6_1);
                    x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                    if (((vcall_6_2) & 1) != 0) {
                        auto call_7_1 = sub_1337020(*(int64_t*)((char*)(x21) + (x24 << 3)), arg0);
                        x0 = (int64_t)(call_7_1);
                        goto loc_81b9bc;
                    }
                }
                memset@plt(x20, 0, 100);
                ((RtObject*)(*(int64_t*)((char*)(x21) + (x24 << 3))))->vfunc_36(&local_18);
                if (x21 != 0) {
                    x8 = (int64_t)(local_80);
                    if (x8 != x21) {
                        x22 = (int64_t)(x8);
                        do {
                            x22 = (int64_t)((x22 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x22);
                        } while (x21 != x8);
                        x0 = (int64_t)(local_78);
                        goto loc_81b984;
                    }
                    x0 = (int64_t)(x21);
                    loc_81b984:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_60);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_48);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_30);
                if (x0 != 0) {
                    auto call_22_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_22_1);
                }
                loc_81b9bc:
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((x8 - x21)) >> 3)) > (uint64_t)(x24));
        }
        if (x21 != 0) {
            auto call_25_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x81b854..0x81badc: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 49 basic blocks (3 unwind)
    }

    // helper @ 0x9b16a4 (116 bytes, 29 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b16a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        auto v0_2 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg1 + -160.0f) / 76.0f)))))) <= (uint64_t)(4)) ? ((int32_t)(((int32_t)floorf(((farg1 + -160.0f) / 76.0f))))) : (~0));
        auto v0_3 = ((((int32_t)((((int32_t)((((int32_t)(v0_1)) == -1))) | ((int32_t)((((int32_t)(v0_2)) == -1)))))) == 0) ? ((int32_t)(v0_1)) : (~0));
        auto v0_4 = ((((int32_t)((((int32_t)((((int32_t)(v0_1)) == -1))) | ((int32_t)((((int32_t)(v0_2)) == -1)))))) == 0) ? ((int32_t)(v0_2)) : (~0));
        *(int32_t*)(arg0) = ((int32_t)(v0_3));
        *(int32_t*)(arg1) = ((int32_t)(v0_4));
        return;
        // 0x9b16a4..0x9b1718: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb0eff4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossDinoLaserActionHandler_getRtClass_0xb0eff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1d0) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossDinoLaserActionHandler", call_1_2, &ZombossDinoLaserActionHandler_construct_0xb0f0c4);
            ZombossDinoLaserActionHandler_registerClass_0xb0f104();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1d0));
        }
        return x0;
        // 0xb0eff4..0xb0f05c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb0f0c4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombossDinoLaserActionHandler_construct_0xb0f0c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        sub_b0f1e4();
        return call_0_1;
        // 0xb0f0c4..0xb0f104: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb0f104 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossDinoLaserActionHandler_registerClass_0xb0f104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ZombossDinoLaserActionHandler") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossDinoLaserActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossDinoLaserActionHandler_buildSymbols_0xb0f3c0, 184, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb0f104..0xb0f1e4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb0f1e4 (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b0f1e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)(arg0) = &vtable_ZombossDinoLaserActionHandler;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x58) = 10;
        *(uint8_t*)((char*)(arg0) + 0x5c) = 0;
        *(uint8_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x94) = 0;
        *(int64_t*)((char*)(arg0) + 0x8c) = 0;
        *(int64_t*)((char*)(arg0) + 0x84) = 0;
        *(int64_t*)((char*)(arg0) + 0x7c) = 0;
        *(int64_t*)((char*)(arg0) + 0x74) = 0;
        *(int64_t*)((char*)(arg0) + 0x6c) = 0;
        *(int32_t*)((char*)(arg0) + 0x9c) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 160));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 168));
        auto call_0_6 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 176));
        return call_0_6;
        // 0xb0f1e4..0xb0f3b8: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0xb0f3c0 (2200 bytes, 550 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossDinoLaserActionHandler_buildSymbols_0xb0f3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257a1d0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1d0) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossDinoLaserActionHandler", call_1_2, &ZombossDinoLaserActionHandler_construct_0xb0f0c4);
            ZombossDinoLaserActionHandler_registerClass_0xb0f104();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1d0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1d0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1d0) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombossDinoLaserActionHandler", call_3_2, &ZombossDinoLaserActionHandler_construct_0xb0f0c4);
            ZombossDinoLaserActionHandler_registerClass_0xb0f104();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1d0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_28 = 0;
        local_30 = 0;
        local_28 = 42;
        sso_40 = "m_fireRushCurves";
        local_40 = 32;
        local_38 = 0;
        std::string sso_28 = "CurveCollection_Float";
        auto call_6_2 = sub_161b22c(arg0, &sso_28);
        arg0->vfunc_13(arg1, &local_40, 40, call_6_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_fireLastFilledColumn";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 88, vcall_10_1);
        sso_40 = "m_startedFire";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 92, vcall_12_1);
        local_40 = 0;
        local_40 = 24;
        local_28 = 0;
        local_30 = 0;
        local_28 = 30;
        sso_40 = "m_laserState";
        sso_28 = "EyeLaserTracker";
        auto call_14_1 = sub_161b22c(arg0, &sso_28);
        arg0->vfunc_13(arg1, &sso_40, 96, call_14_1);
        local_28 = 0;
        local_30 = 0;
        local_28 = 18;
        local_31 = 103;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        sso_28 = "m_beamRig";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_18_2 = sub_161b22c(arg0, &local_40);
        auto vcall_18_3 = arg0->vfunc_10(3, call_18_2, 0);
        x21 = (int64_t)(vcall_18_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 176, x21);
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_31 = 0x676952;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        sso_28 = "m_scorchRig";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_24_2 = sub_161b22c(arg0, &local_40);
        auto vcall_24_3 = arg0->vfunc_10(3, call_24_2, 0);
        x21 = (int64_t)(vcall_24_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 168, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580698), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b0f8dc: // loop header
            sso_40 = "onLaserStartEnded";
            auto vcall_31_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_28 = "const std::string&";
            auto call_31_2 = sub_709e68(arg0, &sso_28);
            auto call_31_3 = sub_161be6c(arg0, 6, arg1, vcall_31_1, 1, call_31_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x2580668, call_31_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25806d0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b0fb2c;
            loc_b0f9cc: // loop header
            sso_40 = "onLaserEndEnded";
            auto vcall_36_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            auto call_36_2 = sub_709e68(arg0, &local_28);
            auto call_36_3 = sub_161be6c(arg0, 6, arg1, vcall_36_1, 1, call_36_2);
            auto vcall_36_4 = arg0->vfunc_15(arg1, &sso_40, g_data_0x25806a0, call_36_3, 0);
            x0 = (int64_t)(vcall_36_4);
            if (((local_28) & 1) != 0) {
                auto call_37_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_37_1);
            }
            return x0;
        }
        auto call_42_1 = __cxa_guard_acquire@plt(g_data_0x2580698);
        if (((int32_t)(call_42_1)) == 0) goto loc_b0f8dc;
        *(int32_t*)((char*)(g_data_0x2580668) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580668) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580668) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb1001c);
        *(int64_t*)(g_data_0x2580668) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580668) + 0x28) = g_data_0xc14548;
        __cxa_guard_release@plt(g_data_0x2580698);
        goto loc_b0f8dc;
        loc_b0fb2c:
        auto call_44_1 = __cxa_guard_acquire@plt(g_data_0x25806d0);
        if (((int32_t)(call_44_1)) == 0) goto loc_b0f9cc;
        *(int32_t*)((char*)(g_data_0x25806a0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25806a0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25806a0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb1188c);
        *(int64_t*)(g_data_0x25806a0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25806a0) + 0x28) = g_data_0xc14548;
        __cxa_guard_release@plt(g_data_0x25806d0);
        goto loc_b0f9cc;
        // 0xb0f3c0..0xb0fc58: 550 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 73 basic blocks (8 unwind)
    }

    // helper @ 0xb0fe28 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b0fe28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "lazer_buildup";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b0ffcc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b0ff10;
                goto loc_b0ff20;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b0ff10:
            memcpy@plt(x23, x22, x21);
            loc_b0ff20:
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
        loc_b0ffcc:
        throw_length_error_0x5ac64c();
        // 0xb0fe28..0xb1001c: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xb1001c (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1001c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_4 = 0;
        sub_b101f0(arg0);
        auto call_0_2 = sub_1485d4c(arg0);
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        }
        auto call_4_1 = sub_b10744(x20);
        *(uint8_t*)((char*)(arg0) + 0x5c) = 1;
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x310))) + 1)));
        sub_628308(x20, /* sret_x8= */ sp);
        float fv4_3 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x310))) << 6))) + 232))))));
        float fv4_4 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x314))) << 6))) + 232))))));
        *(float*)(&local_28) = fv4_3;
        *(float*)(&local_2c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_4)) * 76))) + 298))))));
        local_30 = 0;
        *(float*)(&local_10) = fv4_4;
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_4)) * 76))) + 298))))));
        local_18 = 0;
        sub_b11934((arg0 + 96), &local_28, &local_10);
        ZombieAnimRig* props_4_6 = Zombie_GetAnimRig_0x6de754(x20);
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_30 = 0;
        std::string sso_10 = "lazer_loop";
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_4_7 = sub_9dbedc(props_4_6, &sso_10, 0, &local_28);
        x0 = (int64_t)(call_4_7);
        return x0;
        // 0xb1001c..0xb101f0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xb101f0 (1364 bytes, 341 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b101f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1485d4c(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x21 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
            goto loc_b10294;
        }
        x21 = 0;
        loc_b10294:
        auto call_5_1 = sub_b10744(x21);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, sp);
        sub_b10984((arg0 + 96), &local_28, *(float*)((char*)(call_5_1) + 0x300), *(float*)((char*)(call_5_1) + 0x304));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_5_9 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_5_9);
        auto call_5_11 = operator_new@plt(48);
        local_10 = (int64_t)(call_5_11);
        *(uint8_t*)((char*)(call_5_11) + 0x20) = 77;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_5_11) = *(__int128*)("POPANIM_EFFECTS_ZOMBOSS_DINO_BEAM");
        *(__int128*)((char*)(call_5_11) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBOSS_DINO_BEAM") + 0x10);
        *(uint8_t*)((char*)(call_5_11) + 0x21) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_20);
        x21 = (int64_t)(call_5_13);
        x23 = 0x2593760;
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        sub_ac46dc(x20, sp, -1);
        sub_1232604(x20, 1.0f, 0.5f);
        std::string sso_0 = "laser_beam";
        sub_12328b8(x20, sp, 0, 3.4028235e+38f);
        s8 = (float)(3.4028235e+38f);
        sub_ac4638(x20, 0);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x20 + 8));
        sub_14d90fc(sp, &local_30);
        sub_14d91c8((arg0 + 176), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_13_8 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), call_13_8);
        auto call_13_10 = operator_new@plt(48);
        local_10 = (int64_t)(call_13_10);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_13_10) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_ZOMBOSS_DINO_BEAM_HIT") + 0x1d);
        *(__int128*)(call_13_10) = *(__int128*)("POPANIM_EFFECTS_ZOMBOSS_DINO_BEAM_HIT");
        *(__int128*)((char*)(call_13_10) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBOSS_DINO_BEAM_HIT") + 0x10);
        *(uint8_t*)((char*)(call_13_10) + 0x25) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_20);
        x21 = (int64_t)(call_13_12);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        sub_ac46dc(x20, sp, -1);
        sso_0 = "laser_hit";
        sub_12328b8(x20, sp, 0, d8);
        sub_ac4638(x20, 0);
        *(int32_t*)((char*)(x20) + 0x1c) = 500001;
        sub_1232604(x20, 0.5f, 0.55f);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x20 + 8));
        sub_14d90fc(sp, &local_30);
        sub_14d91c8((arg0 + 168), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_21_8 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_21_8);
        return x0;
        // 0xb101f0..0xb10744: 341 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 48 basic blocks (10 unwind)
    }

    // helper @ 0xb10744 (276 bytes, 69 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b10744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieZombossMechDinoProps_getRtClass_0xb12ccc();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb10744..0xb10858: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb10984 (248 bytes, 62 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b10984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 64));
        d8 = (double)(farg1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
        auto call_4_2 = sub_b4b824(x20);
        x0 = (int64_t)(call_4_2);
        if (x0 != 0) {
            *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x2c4)));
            s8 = (float)(*(float*)((char*)(x0) + 0x2c8));
        } else {
            *(float*)((char*)(arg0) + 0x38) = farg0;
        }
        *(float*)((char*)(arg0) + 0x3c) = s8;
        return x0;
        // 0xb10984..0xb10a7c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xb10b10 (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b10b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_20 = 0, local_24 = 0, local_4 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x5c))) != 0) {
            local_20 = 0;
            auto call_1_1 = sub_b11ac4(arg0, &local_20);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) != 0) {
                local_0 = 0;
                local_8 = 0;
                s11 = (float)(simd_scvtf(*(float*)(&local_24))); // 0xb10b78
                s12 = (float)(simd_scvtf(*(float*)(&local_20))); // 0xb10b7c
                *(float*)(&local_10) = s12;
                *(float*)(&local_14) = s11;
                auto call_2_1 = sub_b11514((arg0 + 96), *(float*)(&local_24), *(float*)(&local_20));
                nzcv = arm64_fcmp_nzcv(sqrtf(((((call_2_1 - s12) * (call_2_1 - s12)) + ((d1 - s11) * (d1 - s11))) + (d2 * d2))), sqrtf(((((call_2_1 - s12) * (call_2_1 - s12)) + ((d1 - s11) * (d1 - s11))) + (d2 * d2)))); // 0xb10bbc
                s0 = (float)(sqrtf(((((call_2_1 - s12) * (call_2_1 - s12)) + ((d1 - s11) * (d1 - s11))) + (d2 * d2))));
                s1 = (float)(((((call_2_1 - s12) * (call_2_1 - s12)) + ((d1 - s11) * (d1 - s11))) + (d2 * d2)));
                d8 = (double)(d2);
                d9 = (double)(call_2_1);
                d10 = (double)(d1);
                s13 = (float)(*(float*)((char*)(arg0) + 0x94));
                s14 = (float)((call_2_1 - s12));
                s15 = (float)((d1 - s11));
                if __overflow(s0, s0) goto loc_b10c4c;
                nzcv = arm64_fcmp_nzcv(s0, s13); // 0xb10bc4
                if (s0 >= s13) {
                    loc_b10bcc: // loop header
                    s8 = (float)(((s13 * (s8 * (1.0f / s0))) + 0.0f));
                    s9 = (float)(((s13 * (s14 * (1.0f / s0))) + s12));
                    s10 = (float)(((s13 * (s15 * (1.0f / s0))) + s11));
                }
                loc_b10bfc: // loop header
                *(float*)(&local_0) = s9;
                *(float*)(&local_4) = s10;
                *(float*)(&local_8) = s8;
                auto call_5_1 = sub_b11b7c(arg0, arg1, &local_10, sp);
                x0 = (int64_t)(call_5_1);
            }
        }
        return x0;
        loc_b10c4c:
        auto call_8_1 = sqrtf@plt(d1);
        nzcv = arm64_fcmp_nzcv(call_8_1, s13); // 0xb10c54
        s0 = (float)(call_8_1);
        if (s0 >= s13) goto loc_b10bcc;
        goto loc_b10bfc;
        // 0xb10b10..0xb10c64: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xb11050 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b11050(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xb11050..0xb1112c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xb11150 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b11150(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_beamRig);
        x19 = (int64_t)(this);
        x21 = (int64_t)(&this->m_beamRig);
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x20);
        }
        auto call_6_1 = sub_5d8abc(&this->m_scorchRig);
        x0 = (int64_t)(call_6_1);
        x20 = (int64_t)(&this->m_scorchRig);
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_11_2 = sub_8aeb28(x19);
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        // 0xb11150..0xb11294: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xb11294 (624 bytes, 156 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b11294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        *(float*)(arg0) = (*(float*)(arg0) + farg0);
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        s1 = (float)((*(float*)(arg0) + farg0));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0) {
            *(float*)(arg0) = (s1 + s0);
            s1 = (float)((s1 + s0));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        if (((int32_t)(x8)) != 3) {
            if (((int32_t)x8) == 2) goto loc_b1139c;
            if (((int32_t)x8) != 1) {
                loc_b114f0:
                return x0;
            }
            nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x38)), 0.001f); // 0xb112fc
            s2 = (float)(*(float*)((char*)(arg0) + 0x38));
            s3 = (float)(1000.0f);
            if (fabsf(s2) < 0.001f) goto loc_b11450;
            nzcv = arm64_fcmp_nzcv((s1 / s2), 0.0f); // 0xb11308
            s0 = (float)((s1 / s2));
            if (s0 <= 0.0f) goto loc_b1144c;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xb11314
            if (s0 >= 1.0f) goto loc_b11450;
            auto call_8_1 = sub_7ca638(2);
            x0 = (int64_t)(call_8_1);
            s1 = (float)(*(float*)(arg0));
            s2 = (float)(*(float*)((char*)(arg0) + 0x38));
            s3 = (float)(((call_8_1 * *(float*)((char*)(x20) + 0x238)) + 0.0f));
            goto loc_b11450;
        }
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x38)), 0.001f); // 0xb11350
        s2 = (float)(*(float*)((char*)(arg0) + 0x38));
        s3 = (float)(0.0f);
        if (fabsf(s2) >= 0.001f) {
            nzcv = arm64_fcmp_nzcv((s1 / s2), 0.0f); // 0xb11360
            s0 = (float)((s1 / s2));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xb1136c
                if (s0 >= 1.0f) goto loc_b11424;
                auto call_12_1 = sub_7ca638(3);
                x0 = (int64_t)(call_12_1);
                s1 = (float)(*(float*)(arg0));
                s2 = (float)(*(float*)((char*)(arg0) + 0x38));
                s3 = (float)((*(float*)((char*)(arg0) + 0x30) + (call_12_1 * (0.0f - *(float*)((char*)(arg0) + 0x30)))));
                goto loc_b11424;
            }
            s3 = (float)(*(float*)((char*)(arg0) + 0x30));
        }
        loc_b11424:
        nzcv = arm64_fcmp_nzcv(s1, s2); // 0xb11424
        *(float*)((char*)(arg0) + 0x34) = s3;
        if (s1 > s2) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) != 0) {
                *(int64_t*)(arg0) = 0;
            }
        }
        goto loc_b114f0;
        loc_b1139c:
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x3c)), 0.001f); // 0xb113b4
        *(double*)((char*)(arg0) + 0x30) = simd_splat_gpr(0x447a0000);
        s0 = (float)(*(float*)((char*)(arg0) + 0x3c));
        if (fabsf(s0) < 0.001f) {
            s0 = (float)(*(float*)((char*)(arg0) + 0x20));
            s9 = (float)(*(float*)((char*)(arg0) + 0x18));
            s10 = (float)(*(float*)((char*)(arg0) + 0x1c));
        } else {
            nzcv = arm64_fcmp_nzcv((s1 / s0), 0.0f); // 0xb113d0
            s8 = (float)((s1 / s0));
            if (s8 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xb113dc
                s11 = (float)(1.0f);
                if (s8 >= s11) goto loc_b11470;
                auto call_17_1 = sub_7ca638(1, d8);
                float fv17_2 = (*(float*)((char*)(arg0) + 0xc) + (call_17_1 * (*(float*)((char*)(arg0) + 0x18) - *(float*)((char*)(arg0) + 0xc))));
                nzcv = arm64_fcmp_nzcv(s8, s11); // 0xb11404
                x0 = (int64_t)(call_17_1);
                s9 = (float)(fv17_2);
                if (s8 < s11) goto loc_b1147c;
                loc_b1140c: // loop header
                nzcv = arm64_fcmp_nzcv(s8, s11); // 0xb11410
                s10 = (float)(*(float*)((char*)(arg0) + 0x1c));
                if (s8 < s11) goto loc_b114a4;
                loc_b11418: // loop header
                s0 = (float)(*(float*)((char*)(arg0) + 0x20));
                goto loc_b114c4;
            }
            s0 = (float)(*(float*)((char*)(arg0) + 0x14));
            s9 = (float)(*(float*)((char*)(arg0) + 0xc));
            s10 = (float)(*(float*)((char*)(arg0) + 0x10));
        }
        loc_b114c4:
        *(float*)((char*)(arg0) + 0x24) = s9;
        *(float*)((char*)(arg0) + 0x28) = s10;
        *(float*)((char*)(arg0) + 0x2c) = s0;
        nzcv = arm64_fcmp_nzcv(*(float*)(arg0), *(float*)((char*)(arg0) + 0x3c)); // 0xb114d4
        if (*(float*)(arg0) > *(float*)((char*)(arg0) + 0x3c)) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) != 3) {
                x8 = 0x300000000;
                loc_b114ec:
                *(int64_t*)(arg0) = x8;
            }
        }
        goto loc_b114f0;
        loc_b1144c:
        s3 = (float)(0.0f);
        loc_b11450:
        nzcv = arm64_fcmp_nzcv(s1, s2); // 0xb11450
        *(float*)((char*)(arg0) + 0x30) = s3;
        *(float*)((char*)(arg0) + 0x34) = s3;
        if (s1 > s2) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) != 2) {
                x8 = 0x200000000;
                goto loc_b114ec;
            }
        }
        goto loc_b114f0;
        loc_b11470:
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0xb11474
        s9 = (float)(*(float*)((char*)(arg0) + 0x18));
        if (s8 >= s11) goto loc_b1140c;
        loc_b1147c:
        auto call_30_1 = sub_7ca638(1, d8);
        float fv30_2 = (*(float*)((char*)(arg0) + 0x10) + (call_30_1 * (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x10))));
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0xb1149c
        x0 = (int64_t)(call_30_1);
        s10 = (float)(fv30_2);
        if (s8 >= s11) goto loc_b11418;
        loc_b114a4:
        auto call_31_1 = sub_7ca638(1, d8);
        float fv31_2 = (*(float*)((char*)(arg0) + 0x14) + (call_31_1 * (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg0) + 0x14))));
        x0 = (int64_t)(call_31_1);
        s0 = (float)(fv31_2);
        goto loc_b114c4;
        // 0xb11294..0xb11504: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0xb11514 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b11514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 64), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_b11584;
            }
        }
        x20 = 0;
        loc_b11584:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        s0 = (float)(*(float*)((char*)(x20) + 0x18));
        s1 = (float)(*(float*)((char*)(x20) + 0x1c));
        s2 = (float)(*(float*)((char*)(x20) + 0x20));
        s3 = (float)(*(float*)((char*)(arg0) + 0x24));
        s4 = (float)(*(float*)((char*)(arg0) + 0x28));
        s5 = (float)(*(float*)((char*)(arg0) + 0x2c));
        return (s0 + s3);
        // 0xb11514..0xb115e8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xb1169c (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1169c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "lazer_end";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b1183c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b11780;
                goto loc_b11790;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b11780:
            memcpy@plt(x23, x22, x21);
            loc_b11790:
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
        loc_b1183c:
        throw_length_error_0x5ac64c();
        // 0xb1169c..0xb1188c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xb1188c (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1188c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_1485d4c(arg0);
        x20 = (int64_t)(call_0_1);
        ZombieZombossMech* cast_vcall_2_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        ((RtObject*)cast_vcall_2_1)->vfunc_219(21);
        return sub_b11150(arg0);
        // 0xb1188c..0xb11934: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb11934 (400 bytes, 100 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b11934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 64), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)((arg0 + 64));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x23 = (int64_t)(call_2_1);
                goto loc_b119b4;
            }
        }
        x23 = 0;
        loc_b119b4:
        RtWeakPtr_Reset_0x14d9154(sp);
        double fv4_2 = simd_pack_f32x2((*(float*)(arg1) - *(float*)((char*)(x23) + 0x18)), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(x23) + 0x1c)));
        *(float*)((char*)(arg0) + 0xc) = (*(float*)(arg1) - *(float*)((char*)(x23) + 0x18));
        *(float*)((char*)(arg0) + 0x10) = (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(x23) + 0x1c));
        *(float*)((char*)(arg0) + 0x14) = (*(float*)((char*)(arg1) + 0x8) - *(float*)((char*)(x23) + 0x20));
        auto call_4_3 = RtObjectIdMgr_GetInstance_0x14ead90(fv4_2, (*(float*)((char*)(arg1) + 0x8) - *(float*)((char*)(x23) + 0x20)), *(double*)(arg1), *(float*)((char*)(arg1) + 0x8));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_3, x21, /* sret_x8= */ sp);
        auto call_4_5 = RtWeakPtr_IsNull_0x14d926c(sp);
        x22 = (int64_t)(call_4_3);
        if (((call_4_5) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_6_1);
                goto loc_b11a28;
            }
        }
        x21 = 0;
        loc_b11a28:
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
        double fv8_2 = simd_pack_f32x2((*(float*)(arg2) - *(float*)((char*)(x21) + 0x18)), (*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(x21) + 0x1c)));
        *(float*)((char*)(arg0) + 0x18) = (*(float*)(arg2) - *(float*)((char*)(x21) + 0x18));
        *(float*)((char*)(arg0) + 0x1c) = (*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(x21) + 0x1c));
        *(float*)((char*)(arg0) + 0x20) = (*(float*)((char*)(arg2) + 0x8) - *(float*)((char*)(x21) + 0x20));
        x0 = (int64_t)(call_8_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) != 1) {
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)(arg0) = 0x100000000;
            *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)));
            *(int32_t*)((char*)(arg0) + 0x30) = 0;
            *(int64_t*)((char*)(arg0) + 0x24) = *(int64_t*)((char*)(arg0) + 0xc);
        }
        return x0;
        // 0xb11934..0xb11ac4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xb11ac4 (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b11ac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        double d0 = 0.0;
        auto call_0_1 = sub_1485d4c();
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<ZombieZombossMech>((void*)(x20));
        }
        auto call_4_1 = sub_b10744(x20);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(call_4_1) + 0x308))); // 0xb11b58
        double fv4_2 = simd_pack_f32x2((((ZombieZombossMech*)(x20))->m_position + simd_lane_f32(d0, 0)), (((ZombieZombossMech*)(x20))->m_position_mY + simd_lane_f32(d0, 1)));
        d0 = (double)(simd_fcvtzs_2s(fv4_2)); // 0xb11b60
        *(double*)(arg1) = d0;
        return call_4_1;
        // 0xb11ac4..0xb11b7c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb11b7c (1168 bytes, 292 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b11b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        float fv0_1 = ((*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(arg3) + 0x8)) - (*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(arg2) + 0x8)));
        float fv0_2 = sqrtf((((*(float*)(arg3) - *(float*)(arg2)) * (*(float*)(arg3) - *(float*)(arg2))) + (fv0_1 * fv0_1)));
        nzcv = arm64_fcmp_nzcv(fv0_2, fv0_2); // 0xb11be8
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        s8 = (float)(fv0_2);
        s9 = (float)((*(float*)(arg3) - *(float*)(arg2)));
        s11 = (float)((((*(float*)(arg3) - *(float*)(arg2)) * (*(float*)(arg3) - *(float*)(arg2))) + (fv0_1 * fv0_1)));
        s12 = (float)(fv0_1);
        if __overflow(s8, s8) {
            auto call_1_1 = sqrtf@plt(d11);
            d8 = (double)(call_1_1);
        }
        x22 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
        auto call_6_2 = sub_5ec398(x22);
        s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)(call_6_2) + 0x20)) + 0x3c));
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_10_2 = sub_5ec398(x22);
        auto call_10_3 = sub_6d0e2c(*(int64_t*)(0x25a4618), (*(float*)((char*)(*(int64_t*)((char*)(call_10_2) + 0x20)) + 0x28) * s10));
        nzcv = arm64_fcmp_nzcv(sqrtf(s11), sqrtf(s11)); // 0xb11ce4
        s1 = (float)(sqrtf(s11));
        d10 = (double)(call_10_3);
        if __overflow(s1, s1) {
            auto call_11_1 = sqrtf@plt(d11);
            d1 = (double)(call_11_1);
        }
        nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0xb11cfc
        if (s1 != 0.0f) {
            s9 = (float)((s9 / s1));
            s12 = (float)((s12 / s1));
        }
        auto call_14_1 = acosf@plt(d9);
        nzcv = arm64_fcmp_nzcv(s12, 0.0f); // 0xb11d18
        s9 = (float)(((s12 < 0.0f) ? call_14_1 : (-call_14_1))); // 0xb11d1c
        auto call_14_2 = RtObjectIdMgr_GetInstance_0x14ead90(call_14_1, (-call_14_1));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_2, x20, /* sret_x8= */ sp);
        auto call_14_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        x22 = (int64_t)(call_14_2);
        if (((call_14_4) & 1) == 0) {
            auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_15_1)));
            x0 = (int64_t)(call_15_2);
            if (x0 != 0) {
                auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_16_1);
                goto loc_b11d6c;
            }
        }
        x22 = 0;
        loc_b11d6c:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_ac46dc(x22, arg2, -1);
        auto call_18_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_3, x20, /* sret_x8= */ sp);
        auto call_18_5 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_18_3);
        if (((call_18_5) & 1) == 0) {
            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_19_1)));
            x0 = (int64_t)(call_19_2);
            if (x0 != 0) {
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_20_1);
                goto loc_b11dd0;
            }
        }
        x21 = 0;
        loc_b11dd0:
        RtWeakPtr_Reset_0x14d9154(sp, 3.1415927f);
        sub_1232644(x21, (s9 + 3.1415927f));
        s9 = (float)((s9 + 3.1415927f));
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x21->vfunc_22((s8 / s10), 1.0f);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac4638(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac4d8c(x21, arg1);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_38_2 = sub_ac4638(x19, 0);
        x0 = (int64_t)(call_38_2);
        return d9;
        // 0xb11b7c..0xb1200c: 292 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 56 basic blocks (14 unwind)
    }

    // helper @ 0xb4b824 (276 bytes, 69 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b4b824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieGargantuarMechProps_getRtClass_0xdaaeb8();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb4b824..0xb4b938: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc14548 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c14548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc14548..0xc14564: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18c40 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc18c40..0xc18c5c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11d81e8 (264 bytes, 66 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x11d8488 (892 bytes, 223 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x1232644 (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xe8) = farg0;
        return sub_12321e8(arg0);
        // 0x1232644..0x123264c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23e6358) ---
    //   [0] 0xb0f05c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb0f3b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc02618  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0271c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xb10a7c  own implementation (rendered above); introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0xb0fc58  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xb10c64  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0xb12014  own implementation (rendered above); introduced by ZombieActionHandler
};
