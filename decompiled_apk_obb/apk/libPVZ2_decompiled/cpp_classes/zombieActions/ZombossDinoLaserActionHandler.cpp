// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossDinoLaserActionHandler | VTable: 0x23e6358 (19 virtual slots) | type_info 0x23e63f0
// C++ name: ZombossDinoLaserActionHandler
// Inheritance (RTTI primary bases): ZombossDinoLaserActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossDinoLaserActionHandler : public ZombieActionHandler {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int32_t i32_58; // +0x58
    uint8_t u8_5c; // +0x5c
    int64_t ptr_60; // +0x60
    int32_t i32_64; // +0x64
    uint8_t u8_68; // +0x68

    // vtable[0] @ 0xb0f05c (104 bytes, 26 instructions)
    // strings: ["ZombossDinoLaserActionHandler"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257a1d0) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombossDinoLaserActionHandler", call_1_2, g_data_0xb0f0c4);
            sub_b0f104();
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
        RtWeakPtr_Reset_0x14d9154((this + 176));
        RtWeakPtr_Reset_0x14d9154((this + 168));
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
        x20 = (int64_t)(this->ptr_28);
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
                x0 = (int64_t)(this->ptr_28);
                goto loc_c026dc;
            }
            x0 = (int64_t)(x20);
            loc_c026dc:
            this->ptr_30 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 24));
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
        *(int32_t*)((char*)cast_vcall_2_1 + 0x524) = 0;
        this->u8_5c = 0;
        ZombieAnimRig* props_2_2 = Zombie_GetAnimRig_0x6de754cast_vcall_2_1;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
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
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 168), /* sret_x8= */ &local_8);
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
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x524), *(float*)((char*)(call_9_1) + 0x60)); // 0xb10d7c
            if (*(float*)((char*)(x21) + 0x524) <= *(float*)((char*)(call_9_1) + 0x60)) goto loc_b10dd4;
            *(int32_t*)((char*)(x21) + 0x450) = 0;
            sub_c3d428(x21, 22, 0);
        }
        sub_c419d4(x21);
        x8 = 1;
        x9 = (int64_t)(this->i32_64);
        if (((int32_t)(x9)) != 0) {
            loc_b10dac: // loop header
            this->u8_68 = 1;
            if (((int32_t)x9) != 3) {
                this->ptr_60 = 0x300000000;
            }
        }
        loc_b10dc4: // loop header
        if (((int32_t)x8) != 0) {
            auto call_15_1 = sub_b11150(this);
            x0 = (int64_t)(call_15_1);
        } else {
            loc_b10df0:
            x22 = (int64_t)((this + 96));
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
                if (((int32_t)(x22)) < ((int32_t)(this->i32_58))) {
                    this->i32_58 = ((int32_t)x22);
                    if ((((int32_t)x22) & (1ULL << 31)) == 0) {
                        auto call_24_1 = sub_81b470();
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
                if (((int32_t)(this->u8_5c)) != 0) {
                    this->u8_5c = 0;
                    ZombieAnimRig* props_28_1 = Zombie_GetAnimRig_0x6de754(x21);
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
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
    // helper @ 0x81b470 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81b470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25719a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25719a0) = call_1_1;
            auto call_1_2 = sub_11d7814();
            call_1_1->vfunc_8("GridSquareLaser", call_1_2, g_data_0x81b540);
            sub_81b598();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25719a0));
        }
        return x0;
        // 0x81b470..0x81b4d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x81b598 (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81b598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridSquareLaser";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x81b664, 176, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x81b598..0x81b65c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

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
                    auto call_3_1 = sub_adcdfc();
                    auto vcall_3_2 = x22->vfunc_4(call_3_1);
                    x0 = (int64_t)(vcall_3_2);
                    x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                    if (((x0) & 1) != 0) goto loc_81b9bc;
                }
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + (x24 << 3)));
                if (x22 != 0) {
                    auto call_6_1 = sub_133566c();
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

    // helper @ 0x9b16a4 (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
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

    // helper @ 0xb0f104 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b0f104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb0f3c0, 184, 0);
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
        auto call_0_1 = sub_5d8abc((this + 176));
        x19 = (int64_t)(this);
        x21 = (int64_t)((this + 176));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x20);
        }
        auto call_6_1 = sub_5d8abc((this + 168));
        x0 = (int64_t)(call_6_1);
        x20 = (int64_t)((this + 168));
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

    // helper @ 0x11d7814 (104 bytes, 26 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d7814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d550));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d550) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("GridSquareCoveringFlame", call_1_2, g_data_0x11d78e4);
            sub_11d7924();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d550));
        }
        return x0;
        // 0x11d7814..0x11d787c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11d7924 (224 bytes, 56 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d7924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("GridSquareCoveringFlame") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("GridSquareCoveringFlame");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11d7a0c, 176, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11d7924..0x11d7a04: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11d81e8 (264 bytes, 66 instructions, role=helper_d3, classCallers=5)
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
        auto call_4_3 = sub_1230edc();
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

    // helper @ 0x127b810 (488 bytes, 122 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127b810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_aa1ef4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x21 = (int64_t)(call_0_4);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xf8));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x100));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 272));
        if (x25 != x24) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : ((x21 + 8) + 1));
            x21 = (int64_t)(v5_1);
            x22 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v6_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x21 == 0) goto loc_127b96c;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_127b960;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_127b96c;
                    }
                    if (x21 == 0) goto loc_127b96c;
                    auto call_14_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_14_1)) == 0) goto loc_127b96c;
                }
                loc_127b960:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x25);
        }
        loc_127b96c:
        if (*(int64_t*)((char*)(x20) + 0x100) != x24) {
            x0 = 1;
        } else {
            auto vcall_18_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_82();
            x0 = (int64_t)(vcall_18_1);
        }
        return (((int32_t)x0) & 1);
        // 0x127b810..0x127b9f8: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1337020 (500 bytes, 125 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1337020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_9e9b28(&local_8, (arg0 + 136));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (x19 != x8) {
            x24 = (int64_t)((x8 - 8));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_127b810(x21);
                x22 = (int64_t)(call_6_3);
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_12796dc(x22, arg1);
                bool cond_10 = ((((int32_t)((((int32_t)x21) | ((int32_t)((x24 == x19)))))) & 1) == 0);
                x0 = (int64_t)(call_10_2);
                x19 = (int64_t)((x19 + 8));
            } while (cond_10);
        }
        if (x19 != 0) {
            if (arg1 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_1337174;
            }
            x0 = (int64_t)(x19);
            loc_1337174:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x1337020..0x1337214: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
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
