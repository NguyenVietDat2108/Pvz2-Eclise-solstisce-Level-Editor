// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossJumpActionHandler | VTable: 0x2390ba8 (19 virtual slots) | type_info 0x2390c40 | sizeof: 0x68 (104 bytes)
// C++ name: ZombossJumpActionHandler
// Inheritance (RTTI primary bases): ZombossJumpActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossJumpActionHandler : public ZombieActionHandler {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    int64_t m_movementCurves; // +0x28 (ZombossJumpActionHandler :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t m_jumpTarget; // +0x58 (ZombossJumpActionHandler :: Point, default={"mX":-1,"mY":-1})
    int32_t i32_5c; // +0x5c
    bool m_jumpMidAir; // +0x60 (ZombossJumpActionHandler :: bool, default=false)
    float m_jumpLandStartTime; // +0x64 (ZombossJumpActionHandler :: float, default=3.4028235e+38)

    // vtable[0] @ 0x6fd210 (104 bytes, 26 instructions)
    // strings: ["ZombossJumpActionHandler"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0a8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossJumpActionHandler", call_1_2, &ZombossJumpActionHandler_construct_0x6fd278);
            ZombossJumpActionHandler_registerClass_0x6fd2b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0a8));
        }
        return x0;
        // 0x6fd210..0x6fd278: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6fd43c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6fd43c..0x6fd444: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7092ac (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossJumpActionHandler;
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
                goto loc_709310;
            }
            x0 = (int64_t)(x20);
            loc_709310:
            this->ptr_48 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_movementCurves);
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
                x0 = (int64_t)(this->m_movementCurves);
                goto loc_709358;
            }
            x0 = (int64_t)(x20);
            loc_709358:
            this->ptr_30 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7092ac..0x709398: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x709398 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombossJumpActionHandler_vfunc_2_0x7092ac(this);
        return operator_delete@plt(this);
        // 0x709398..0x7093bc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x6fd990 (1100 bytes, 275 instructions)
    // strings: ["onJumpStartAnimDone"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        sub_1485d04(this, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        ZombieAnimRig* props_6_3 = Zombie_GetAnimRig_0x6de754(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &this->m_thisPtr);
        sub_14d90fc(&local_38, &local_30);
        std::string sso_18 = "onJumpStartAnimDone";
        sub_6fdddc(&local_40, &local_38, &sso_18);
        sub_14484a4(props_6_3, &local_40);
        x22 = (int64_t)(props_6_3);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_b5ba50(x20, *(float*)((char*)(x21) + 0x60));
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_jumpTarget)) << 6))) + 232))))));
        *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_5c)) * 76))) + 222))))));
        auto vcall_10_4 = x22->vfunc_79();
        local_20 = 0;
        local_28 = 0;
        local_18 = 0;
        auto call_10_5 = strlen@plt(vcall_10_4);
        x23 = (int64_t)(vcall_10_4);
        x24 = (int64_t)(call_10_5);
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x24 << 1))));
                x25 = (int64_t)((&local_18 | 1));
                if (x24 != 0) goto loc_6fdbb4;
                goto loc_6fdbc4;
            }
            auto call_14_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_14_1);
            loc_6fdbb4:
            memcpy@plt(x25, x23, x24);
            loc_6fdbc4:
            *(uint8_t*)((char*)(x25) + x24) = 0;
            auto call_16_1 = sub_9dde68(x22, &local_18);
            d8 = (double)(call_16_1);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto vcall_18_1 = x22->vfunc_81();
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            auto call_18_2 = strlen@plt(vcall_18_1);
            x23 = (int64_t)(vcall_18_1);
            x24 = (int64_t)(call_18_2);
            if ((uint64_t)(x24) < (uint64_t)(-16)) {
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)((&local_18 | 1));
                    if (x24 != 0) goto loc_6fdc54;
                    goto loc_6fdc64;
                }
                auto call_22_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_22_1);
                loc_6fdc54:
                memcpy@plt(x25, x23, x24);
                loc_6fdc64:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                auto call_24_1 = sub_9dde68(x22, &local_18);
                d9 = (double)(call_24_1);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                local_18 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x20))));
                auto call_26_1 = sub_ad7750(x20);
                sub_6fdea0(this, &local_18, &local_8, &this->m_movementCurves, *(float*)((char*)(x21) + 0x58), call_26_1, d8, *(float*)((char*)(x21) + 0x5c));
                auto call_26_3 = sub_ad7750(x20);
                this->m_jumpMidAir = 0;
                this->m_jumpLandStartTime = ((s8 + call_26_3) + *(float*)((char*)(x21) + 0x5c));
                x0 = (int64_t)(call_26_3);
                return x0;
            }
        }
        throw_length_error_0x5ac64c(&local_18);
        // 0x6fd990..0x6fdddc: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // vtable[17] @ 0x6fe2b4 (552 bytes, 138 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        sub_adff50(x20, &this->m_movementCurves);
        x21 = (int64_t)(&this->m_movementCurves);
        if (((int32_t)(this->m_jumpMidAir)) != 0) {
            auto call_3_1 = sub_ad7750(x20);
            nzcv = arm64_fcmp_nzcv(call_3_1, *(float*)((this + 0x64))); // 0x6fe330
            x24 = (int64_t)((this + 0x64));
            if (call_3_1 <= *(float*)(x24)) goto loc_6fe3b8;
            ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(x20);
            sub_14d90e4(&local_20, 0);
            local_28 = 0;
            local_38 = 0;
            sub_1448924(props_4_1, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_b3f150(x20);
            sub_ad7b24(x20);
            this->m_jumpMidAir = 0;
            goto loc_6fe3c0;
        }
        x24 = (int64_t)(&this->m_jumpLandStartTime);
        loc_6fe3c0:
        auto call_9_1 = sub_ad7750(x20);
        nzcv = arm64_fcmp_nzcv(call_9_1, *(float*)(x24)); // 0x6fe3cc
        if (call_9_1 > *(float*)(x24)) {
            auto call_10_1 = sub_b5c228(x20);
            if (((call_10_1) & 1) != 0) {
                auto call_11_1 = sub_ad96e8(x20);
                x0 = (int64_t)(call_11_1);
                goto loc_6fe450;
            }
        }
        do {
            local_8 = 0;
            local_18 = 0;
            local_8 = 30722;
            auto call_12_1 = sub_66eb28(x21, &local_8);
            auto call_12_2 = sub_ad7750(x20);
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)(*(int64_t*)((char*)(call_12_1) + 0x8));
            x9 = (int64_t)(*(int64_t*)(call_12_1));
            s0 = (float)(call_12_2);
            if (x9 != x8) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), s0); // 0x6fe428
                if (*(float*)((char*)(x9) + 0x8) <= s0) goto loc_6fe478;
            }
            x20 = 0;
            if (((local_8) & 1) != 0) {
                loc_6fe43c: // loop header
                auto call_15_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_15_1);
            }
            loc_6fe444: // loop header
            if ((((int32_t)x20) & 1) == 0) {
                auto call_17_1 = sub_1485fec(this);
                x0 = (int64_t)(call_17_1);
            }
            loc_6fe450:
            return x0;
            loc_6fe3b8:
        } while (((int32_t)(this->m_jumpMidAir)) != 0);
        goto loc_6fe3c0;
        loc_6fe478:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0x6fe47c
        x20 = (int64_t)((*(float*)((char*)(x8) - 0x8) > s0));
        if (((local_8) & 1) != 0) goto loc_6fe43c;
        goto loc_6fe444;
        // 0x6fe2b4..0x6fe4dc: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // vtable[18] @ 0x6fe4dc (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_1485d4c();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            x19->vfunc_4(call_1_1);
        }
        return sub_b3f150();
        // 0x6fe4dc..0x6fe520: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x6fd1a8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossJumpActionHandler_getRtClass_0x6fd1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0a8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossJumpActionHandler", call_1_2, &ZombossJumpActionHandler_construct_0x6fd278);
            ZombossJumpActionHandler_registerClass_0x6fd2b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0a8));
        }
        return x0;
        // 0x6fd1a8..0x6fd210: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6fd278 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZombossJumpActionHandler_construct_0x6fd278(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(104);
        sub_6fd398();
        return call_0_1;
        // 0x6fd278..0x6fd2b8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6fd2b8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossJumpActionHandler_registerClass_0x6fd2b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombossJumpActionHandler") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossJumpActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossJumpActionHandler_buildSymbols_0x6fd444, 104, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6fd2b8..0x6fd398: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6fd398 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fd398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)(arg0) + 0x60) = 0;
        *(double*)((char*)(arg0) + 0x58) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)(arg0) = &vtable_ZombossJumpActionHandler;
        *(int32_t*)((char*)(arg0) + 0x64) = 0x7f7fffff;
        return call_0_3;
        // 0x6fd398..0x6fd43c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x6fd444 (1344 bytes, 336 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossJumpActionHandler_buildSymbols_0x6fd444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossJumpActionHandler", call_1_2, &ZombossJumpActionHandler_construct_0x6fd278);
            ZombossJumpActionHandler_registerClass_0x6fd2b8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa8) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombossJumpActionHandler", call_3_2, &ZombossJumpActionHandler_construct_0x6fd278);
            ZombossJumpActionHandler_registerClass_0x6fd2b8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_8 = 0;
        local_10 = 0;
        local_8 = 42;
        sso_20 = "m_movementCurves";
        local_20 = 32;
        local_18 = 0;
        std::string sso_8 = "CurveCollection_Float";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 40, call_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_jumpTarget";
        local_8 = 0;
        local_10 = 0;
        local_8 = 10;
        local_18 = 0;
        auto call_10_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 88, call_10_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "m_jumpMidAir";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 96, vcall_14_1);
        sso_20 = "m_jumpLandStartTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 100, vcall_16_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e120), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_6fd7b8: // loop header
            sso_20 = "onJumpStartAnimDone";
            auto vcall_19_1 = arg0->vfunc_7(2, 0);
            sso_8 = "const std::string&";
            auto call_19_2 = sub_709e68(arg0, &sso_8);
            auto call_19_3 = sub_161be6c(arg0, 6, arg1, vcall_19_1, 1, call_19_2);
            auto vcall_19_4 = arg0->vfunc_15(arg1, &sso_20, g_data_0x256e0f0, call_19_3, 0);
            x0 = (int64_t)(vcall_19_4);
            return x0;
        }
        auto call_25_1 = __cxa_guard_acquire@plt(g_data_0x256e120);
        if (((int32_t)(call_25_1)) == 0) goto loc_6fd7b8;
        *(int32_t*)((char*)(g_data_0x256e0f0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x256e0f0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x256e0f0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x6fe1a8);
        *(int64_t*)(g_data_0x256e0f0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x256e0f0) + 0x28) = g_data_0x709e4c;
        __cxa_guard_release@plt(g_data_0x256e120);
        goto loc_6fd7b8;
        // 0x6fd444..0x6fd984: 336 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (5 unwind)
    }

    // helper @ 0x6fdea0 (776 bytes, 194 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fdea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        x22 = (int64_t)(*(int64_t*)(arg3));
        if (x8 != x22) {
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg3) + 0x8) = x22;
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
        if (x8 != x23) {
            x22 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x22 - 0x18)));
                x22 = (int64_t)((x22 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x22);
            } while (x23 != x8);
        }
        *(int64_t*)((char*)(arg3) + 0x20) = x23;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 30722;
        local_2 = 0;
        auto call_10_1 = sub_66eb28(arg3, sp);
        *(int64_t*)((char*)(call_10_1) + 0x8) = *(int64_t*)(call_10_1);
        x22 = (int64_t)(call_10_1);
        x23 = (int64_t)(*(int64_t*)(call_10_1));
        x25 = (int64_t)(*(int32_t*)(arg1));
        if (*(int64_t*)((char*)(x22) + 0x10) != *(int64_t*)(x22)) {
            *(int32_t*)(x23) = ((int32_t)x25);
            *(int32_t*)((char*)(x23) + 0x4) = ((int32_t)x25);
            *(float*)((char*)(x23) + 0x8) = farg1;
            *(float*)((char*)(x23) + 0xc) = farg1;
            *(int32_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 20);
            if (((local_0) & 1) != 0) goto loc_6fdfe8;
            goto loc_6fdff0;
        }
        auto call_13_1 = operator_new@plt(20);
        *(int32_t*)(call_13_1) = ((int32_t)x25);
        *(int32_t*)((char*)(call_13_1) + 0x4) = ((int32_t)x25);
        *(float*)((char*)(call_13_1) + 0x8) = farg1;
        *(float*)((char*)(call_13_1) + 0xc) = farg1;
        *(int32_t*)((char*)(call_13_1) + 0x10) = 0;
        *(int64_t*)(x22) = call_13_1;
        *(int64_t*)((char*)(x22) + 0x8) = (call_13_1 + 20);
        *(int64_t*)((char*)(x22) + 0x10) = (call_13_1 + 20);
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        if (((local_0) & 1) != 0) {
            loc_6fdfe8:
            operator_delete@plt(local_10);
        }
        loc_6fdff0:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 30978;
        local_2 = 0;
        auto call_17_1 = sub_66eb28(arg3, sp);
        *(int64_t*)((char*)(call_17_1) + 0x8) = *(int64_t*)(call_17_1);
        x22 = (int64_t)(call_17_1);
        x23 = (int64_t)(*(int64_t*)(call_17_1));
        x25 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        if (*(int64_t*)((char*)(x22) + 0x10) != *(int64_t*)(x22)) {
            *(int32_t*)(x23) = ((int32_t)x25);
            *(int32_t*)((char*)(x23) + 0x4) = ((int32_t)x25);
            *(float*)((char*)(x23) + 0x8) = farg1;
            *(float*)((char*)(x23) + 0xc) = farg1;
            *(int32_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 20);
            if (((local_0) & 1) != 0) goto loc_6fe084;
            goto loc_6fe08c;
        }
        auto call_20_1 = operator_new@plt(20);
        *(int32_t*)(call_20_1) = ((int32_t)x25);
        *(int32_t*)((char*)(call_20_1) + 0x4) = ((int32_t)x25);
        *(float*)((char*)(call_20_1) + 0x8) = farg1;
        *(float*)((char*)(call_20_1) + 0xc) = farg1;
        *(int32_t*)((char*)(call_20_1) + 0x10) = 0;
        *(int64_t*)(x22) = call_20_1;
        *(int64_t*)((char*)(x22) + 0x8) = (call_20_1 + 20);
        *(int64_t*)((char*)(x22) + 0x10) = (call_20_1 + 20);
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        if (((local_0) & 1) != 0) {
            loc_6fe084:
            operator_delete@plt(local_10);
        }
        loc_6fe08c:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 31234;
        local_2 = 0;
        auto call_24_1 = sub_66eb28(arg3, sp);
        *(int64_t*)((char*)(call_24_1) + 0x8) = *(int64_t*)(call_24_1);
        x0 = (int64_t)(call_24_1);
        x22 = (int64_t)(call_24_1);
        x23 = (int64_t)(*(int64_t*)(call_24_1));
        x25 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)(x0)) {
            *(int32_t*)(x23) = ((int32_t)x25);
            *(int32_t*)((char*)(x23) + 0x4) = ((int32_t)x25);
            *(float*)((char*)(x23) + 0x8) = farg1;
            *(float*)((char*)(x23) + 0xc) = farg1;
            *(int32_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 20);
            if (((local_0) & 1) != 0) goto loc_6fe120;
            goto loc_6fe128;
        }
        auto call_27_1 = operator_new@plt(20);
        *(int32_t*)(call_27_1) = ((int32_t)x25);
        *(int32_t*)((char*)(call_27_1) + 0x4) = ((int32_t)x25);
        *(float*)((char*)(call_27_1) + 0x8) = farg1;
        *(float*)((char*)(call_27_1) + 0xc) = farg1;
        *(int32_t*)((char*)(call_27_1) + 0x10) = 0;
        *(int64_t*)(x22) = call_27_1;
        *(int64_t*)((char*)(x22) + 0x8) = (call_27_1 + 20);
        *(int64_t*)((char*)(x22) + 0x10) = (call_27_1 + 20);
        x0 = (int64_t)(call_27_1);
        if (x23 != 0) {
            auto call_28_1 = operator_delete@plt(x23);
            x0 = (int64_t)(call_28_1);
        }
        if (((local_0) & 1) != 0) {
            loc_6fe120:
            auto call_30_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_30_1);
        }
        loc_6fe128:
        auto call_31_1 = sub_6fe520(x0, arg1, arg2, arg3, farg0, farg2, farg3, farg4);
        x0 = (int64_t)(call_31_1);
        return x0;
        // 0x6fdea0..0x6fe1a8: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x6fe1a8 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fe1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_1485d4c(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        ZombieAnimRig* props_2_1 = Zombie_GetAnimRig_0x6de754(x20);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        sub_14486e4(props_2_1, sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_b3f150(x20);
        *(uint8_t*)((char*)(arg0) + 0x60) = 1;
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x6fe1a8..0x6fe2b4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6fe520 (924 bytes, 231 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fe520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s9 = 0.0f;
        double d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_8 = 0, local_a = 0;
        *(float*)(&local_24) = farg0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30722;
        local_a = 0;
        auto call_0_1 = sub_66eb28(arg3, &local_8);
        sub_66d95c(call_0_1, (*(int64_t*)((char*)(call_0_1) + 0x8) - 16), arg1, 0, farg1);
        x20 = (int64_t)(arg2);
        d9 = (double)(farg2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30722;
        local_a = 0;
        auto call_2_1 = sub_66eb28(arg3, &local_8);
        sub_66d95c(call_2_1, (*(int64_t*)((char*)(call_2_1) + 0x8) - 16), arg2, 1, d9);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30722;
        local_a = 0;
        auto call_4_1 = sub_66eb28(arg3, &local_8);
        sub_66d95c(call_4_1, (*(int64_t*)((char*)(call_4_1) + 0x8) - 16), arg2, 0, farg3);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30978;
        local_a = 0;
        auto call_6_1 = sub_66eb28(arg3, &local_8);
        sub_66d95c(call_6_1, (*(int64_t*)((char*)(call_6_1) + 0x8) - 16), (arg1 + 4), 0, farg1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30978;
        local_a = 0;
        auto call_8_1 = sub_66eb28(arg3, &local_8);
        sub_66d95c(call_8_1, (*(int64_t*)((char*)(call_8_1) + 0x8) - 16), (arg2 + 4), 1, d9);
        x22 = (int64_t)((arg2 + 4));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30978;
        local_a = 0;
        auto call_10_1 = sub_66eb28(arg3, &local_8);
        sub_66d95c(call_10_1, (*(int64_t*)((char*)(call_10_1) + 0x8) - 16), x22, 0, farg3);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 31234;
        local_a = 0;
        auto call_12_1 = sub_66eb28(arg3, &local_8);
        sub_66d95c(call_12_1, (*(int64_t*)((char*)(call_12_1) + 0x8) - 16), (arg1 + 8), 0, farg1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 31234;
        local_a = 0;
        auto call_14_1 = sub_66eb28(arg3, &local_8);
        sub_66d95c(call_14_1, (*(int64_t*)((char*)(call_14_1) + 0x8) - 16), &local_24, 3, (s9 * 0.5f));
        s9 = (float)((s9 * 0.5f));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 31234;
        local_a = 0;
        auto call_16_1 = sub_66eb28(arg3, &local_8);
        sub_66d95c(call_16_1, (*(int64_t*)((char*)(call_16_1) + 0x8) - 16), (arg2 + 8), 2, d9);
        x20 = (int64_t)((arg2 + 8));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 31234;
        local_a = 0;
        auto call_18_1 = sub_66eb28(arg3, &local_8);
        auto call_18_2 = sub_66d95c(call_18_1, (*(int64_t*)((char*)(call_18_1) + 0x8) - 16), x20, 0, farg3);
        x0 = (int64_t)(call_18_2);
        if (((local_8) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x6fe520..0x6fe8bc: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (8 unwind)
    }

    // helper @ 0x709e4c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x709e4c..0x709e68: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xad7750 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad7750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xad7750..0xad7758: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xad7b24 (708 bytes, 177 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad7b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_90 = 0;
        ZombossStageScoring* props_0_1 = Get_ZombossStageScoring_0xaf41d0(arg0);
        auto v0_2 = ((((int32_t)(*(uint8_t*)((char*)(props_0_1) + 0x23e))) == 0) ? ((int32_t)(((((int32_t)(*(uint8_t*)((char*)(props_0_1) + 0x23d))) != 0) ? 3 : (0 + 1)))) : ((int32_t)((((int32_t)(((((int32_t)(*(uint8_t*)((char*)(props_0_1) + 0x23d))) != 0) ? 3 : (0 + 1)))) | 4))));
        sub_10b035c(arg0, /* sret_x8= */ &local_18);
        arg0->vfunc_24(/* sret_x8= */ &local_20);
        local_28 = (int64_t)(((int32_t)(local_18)));
        local_30 = (int64_t)(((int32_t)(local_20)));
        auto call_0_5 = sub_86f180(sp, ((int32_t)(v0_2)), &local_28);
        x0 = (int64_t)(call_0_5);
        if (x8 != x21) {
            x8 = (int64_t)(&local_28);
            x20 = (int64_t)(((char*)(&local_28) + 24));
            x24 = 0;
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + (x24 << 3)));
                if (x22 != arg0) {
                    if (x22 != 0) {
                        auto call_4_1 = Plant_getRtClass_0x126b964();
                        auto vcall_4_2 = x22->vfunc_4(call_4_1);
                        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                        if (((vcall_4_2) & 1) != 0) {
                            auto call_5_1 = sub_12796dc(*(int64_t*)((char*)(x21) + (x24 << 3)), arg0);
                            x0 = (int64_t)(call_5_1);
                            goto loc_ad7cc8;
                        }
                    }
                    local_30 = 0;
                    memset@plt(x20, 0, 100);
                    ((RtObject*)(*(int64_t*)((char*)(x21) + (x24 << 3))))->vfunc_36(&local_28);
                    if (x21 != 0) {
                        x8 = (int64_t)(local_90);
                        if (x8 != x21) {
                            x22 = (int64_t)(x8);
                            do {
                                x22 = (int64_t)((x22 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x22);
                            } while (x21 != x8);
                            x0 = (int64_t)(local_88);
                            goto loc_ad7c90;
                        }
                        x0 = (int64_t)(x21);
                        loc_ad7c90:
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_70);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_58);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_40);
                    if (x0 != 0) {
                        auto call_20_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_20_1);
                    }
                }
                loc_ad7cc8:
                x8 = (int64_t)(((int64_t)((x8 - x21)) >> 3));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x8) > (uint64_t)(x24));
        }
        if (x21 != 0) {
            auto call_23_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0xad7b24..0xad7de8: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 47 basic blocks (3 unwind)
    }

    // helper @ 0xad96e8 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad96e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x450) = 0;
        return sub_c3d428(arg0, 22, 0);
        // 0xad96e8..0xad96f8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xadff50 (332 bytes, 83 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adff50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_2 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(arg1) + 0x20) != *(int64_t*)((char*)(arg1) + 0x18)) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_0 = 0;
            local_8 = 0;
            local_0 = 30722;
            local_2 = 0;
            sub_c19438(arg1, sp);
            auto call_1_2 = sub_66dab0(*(float*)((char*)(arg0) + 0x508));
            *(float*)(&local_18) = call_1_2;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 30978;
            local_2 = 0;
            sub_c19438(arg1, sp);
            auto call_3_2 = sub_66dab0(*(float*)((char*)(arg0) + 0x508));
            *(float*)(&local_1c) = call_3_2;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 31234;
            local_2 = 0;
            sub_c19438(arg1, sp);
            auto call_5_2 = sub_66dab0(*(float*)((char*)(arg0) + 0x508));
            *(float*)(&local_20) = call_5_2;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto vcall_7_1 = arg0->vfunc_13(&local_18);
            x0 = (int64_t)(vcall_7_1);
        }
        return x0;
        // 0xadff50..0xae009c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xb3f150 (224 bytes, 56 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b3f150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        ZombossStageScoring* props_0_1 = Get_ZombossStageScoring_0xaf41d0(arg0);
        x0 = (int64_t)(props_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x20 < 0) goto loc_b3f1cc;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b3f1d4;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
        loc_b3f1d4:
        ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(arg0);
        auto call_8_2 = sub_c40cb8(arg0);
        x19 = (int64_t)(call_8_2);
        x20 = (int64_t)(props_8_1);
        s8 = (float)(*(float*)((char*)(x8) + 0xc));
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)))) != 0) {
            x19->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)) = 0;
        }
        return sub_8ddbbc(x20, (s8 * *(float*)((char*)(x19) + 0x38)));
        loc_b3f1cc:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b3f1d4;
        // 0xb3f150..0xb3f230: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xb5ba50 (108 bytes, 27 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5ba50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(arg0);
        auto call_0_2 = sub_c40cb8(arg0);
        x19 = (int64_t)(props_0_1);
        x20 = (int64_t)(call_0_2);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)) = 0;
        }
        return sub_8ddbbc(x19, (*(float*)((char*)(x20) + 0x38) * farg0));
        // 0xb5ba50..0xb5babc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb5c228 (268 bytes, 67 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5c228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_10b035c(arg0, /* sret_x8= */ sp);
        arg0->vfunc_24(/* sret_x8= */ &local_30);
        local_20 = (int64_t)(((int32_t)(local_0)));
        sub_86f180(&local_8, 1, &local_20);
        x8 = (int64_t)(local_8);
        if (local_10 != x8) {
            x19 = 0;
            do {
                auto call_2_1 = sub_1271f48(*(int64_t*)((char*)(x8) + (x19 << 3)));
                if (((call_2_1) & 1) != 0) goto loc_b5c300;
                x8 = (int64_t)(local_8);
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(((int64_t)((local_10 - x8)) >> 3)) > (uint64_t)(x19));
        }
        x19 = 0;
        if (x8 != 0) {
            loc_b5c2d0: // loop header
            local_10 = (int64_t)(x8);
            operator_delete@plt(x8);
        }
        loc_b5c2dc: // loop header
        return ((int32_t)x19);
        loc_b5c300:
        x8 = (int64_t)(local_8);
        x19 = 1;
        if (x8 != 0) goto loc_b5c2d0;
        goto loc_b5c2dc;
        // 0xb5c228..0xb5c334: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc19438 (276 bytes, 69 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if (x8 == 0) {
            loc_c19460: // loop header
            x22 = 0xffffffffffffffff;
        } else {
            auto v2_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v2_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = 0;
            x24 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x25 = 24;
            do {
                auto v3_1 = (((((int32_t)(*(uint8_t*)((x23 + (x22 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + (x22 * x25)))) >> 1) : *(int64_t*)((char*)((x23 + (x22 * x25))) + 0x8));
                x8 = (int64_t)((x23 + (x22 * x25)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + (x22 * x25)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x23 + (x22 * x25))));
                if (v3_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x23 + (x22 * x25))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x20 == 0) {
                            loc_c19524:
                            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x22)) * (int64_t)(int32_t)(24)));
                        }
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_c19514;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_c19524;
                    }
                    if (x20 == 0) goto loc_c19524;
                    auto call_11_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_11_1)) == 0) goto loc_c19524;
                }
                loc_c19514:
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x24) > (uint64_t)(x22));
            goto loc_c19460;
        }
        goto loc_c19524;
        // 0xc19438..0xc1954c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14484a4 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14484a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_79();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_1448540;
                goto loc_1448550;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1448540:
            memcpy@plt(x23, x21, x22);
            loc_1448550:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1448694;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_14485dc;
                    goto loc_14485ec;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_14485dc:
                memcpy@plt(x23, x22, x21);
                loc_14485ec:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1448694:
        throw_length_error_0x5ac64c();
        // 0x14484a4..0x14486e4: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x14486e4 (576 bytes, 144 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14486e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_80();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_1448780;
                goto loc_1448790;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1448780:
            memcpy@plt(x23, x21, x22);
            loc_1448790:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14488d4;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_144881c;
                    goto loc_144882c;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_144881c:
                memcpy@plt(x23, x22, x21);
                loc_144882c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_14488d4:
        throw_length_error_0x5ac64c();
        // 0x14486e4..0x1448924: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x1448924 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1448924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_81();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_14489c0;
                goto loc_14489d0;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_14489c0:
            memcpy@plt(x23, x21, x22);
            loc_14489d0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1448b14;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1448a5c;
                    goto loc_1448a6c;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1448a5c:
                memcpy@plt(x23, x22, x21);
                loc_1448a6c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1448b14:
        throw_length_error_0x5ac64c();
        // 0x1448924..0x1448b64: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2390ba8) ---
    //   [0] 0x6fd210  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6fd43c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7092ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x709398  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0x6fd990  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0x6fe2b4  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0x6fe4dc  own implementation (rendered above); introduced by ZombieActionHandler
};
