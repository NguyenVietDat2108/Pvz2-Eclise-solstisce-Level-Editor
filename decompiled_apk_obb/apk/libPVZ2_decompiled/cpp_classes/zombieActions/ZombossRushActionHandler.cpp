// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossRushActionHandler | VTable: 0x2390f38 (19 virtual slots) | type_info 0x2390fd0 | sizeof: 0x70 (112 bytes)
// C++ name: ZombossRushActionHandler
// Inheritance (RTTI primary bases): ZombossRushActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossRushActionHandler : public ZombieActionHandler {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    bool m_rushStartedRushing; // +0x21 (ZombossRushActionHandler :: bool, default=false)
    int64_t m_rushAnimRateCurve; // +0x28 (ZombossRushActionHandler :: CurveSequence_Float, default={"m_segments":[]})
    int64_t ptr_30; // +0x30
    int64_t m_movementCurves; // +0x40 (ZombossRushActionHandler :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    int64_t ptr_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x704f6c (104 bytes, 26 instructions)
    // strings: ["ZombossRushActionHandler"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0d8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossRushActionHandler", call_1_2, &ZombossRushActionHandler_construct_0x704fd4);
            ZombossRushActionHandler_registerClass_0x705080();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0d8));
        }
        return x0;
        // 0x704f6c..0x704fd4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x705160 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x705160..0x705168: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x70999c (252 bytes, 63 instructions) - deleting destructor (calls operator delete)
    // strings: ["lOp"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossRushActionHandler;
        x20 = (int64_t)(this->ptr_58);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_60);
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
                x0 = (int64_t)(this->ptr_58);
                goto loc_709a00;
            }
            x0 = (int64_t)(x20);
            loc_709a00:
            this->ptr_60 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_movementCurves);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_48);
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
                goto loc_709a48;
            }
            x0 = (int64_t)(x20);
            loc_709a48:
            this->ptr_48 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_rushAnimRateCurve);
        if (x0 != 0) {
            this->ptr_30 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x70999c..0x709a98: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x709a98 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombossRushActionHandler_vfunc_2_0x70999c(this);
        return operator_delete@plt(this);
        // 0x709a98..0x709abc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x705634 (408 bytes, 102 instructions)
    // strings: ["onRushStompAnimDone"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x19 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        this->m_rushStartedRushing = 0;
        sub_ad9228(x19);
        ZombieAnimRig* props_2_2 = Zombie_GetAnimRig_0x6de754(x19);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onRushStompAnimDone";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_1448b64(props_2_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_6_3 = sub_b3f150(x19);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0x705634..0x7057cc: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[17] @ 0x705ba8 (692 bytes, 173 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x19 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        auto vcall_2_1 = x19->vfunc_221();
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) == 0) {
            auto call_3_1 = sub_705acc(this);
            auto call_3_2 = sub_ad9604(x19);
            nzcv = arm64_fcmp_nzcv(call_3_2, *(float*)((char*)(call_3_1) + 0x58)); // 0x705c28
            x0 = (int64_t)(call_3_2);
            if (x0 > *(float*)((char*)(call_3_1) + 0x58)) {
                loc_705c30: // loop header
                auto call_4_1 = sub_ad96e8(x19);
                x0 = (int64_t)(call_4_1);
            } else {
                if (((int32_t)(this->m_rushStartedRushing)) != 0) {
                    local_20 = 0;
                    local_28 = 0;
                    local_30 = 0;
                    local_20 = 30722;
                    local_22 = 0;
                    auto call_6_1 = sub_66eb28(&this->m_movementCurves, &local_20);
                    auto call_6_2 = sub_ad7750(x19);
                    x8 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x8));
                    x9 = (int64_t)(*(int64_t*)(call_6_1));
                    x21 = (int64_t)(&this->m_movementCurves);
                    s0 = (float)(call_6_2);
                    if (x9 != x8) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), s0); // 0x705c84
                        if (*(float*)((char*)(x9) + 0x8) <= s0) goto loc_705dc4;
                    }
                    x22 = 0;
                    if (((local_20) & 1) != 0) {
                        loc_705c98: // loop header
                        operator_delete@plt(local_30);
                    }
                    loc_705ca0: // loop header
                    if ((((int32_t)x22) & 1) != 0) {
                        local_20 = 0;
                        local_28 = 0;
                        local_30 = 0;
                        local_20 = 30722;
                        local_10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                        local_22 = 0;
                        auto call_11_1 = sub_66eb28(x21, &local_20);
                        sub_ad7750(x19);
                        auto call_11_3 = sub_66dab0(call_11_1);
                        *(float*)(&local_10) = call_11_3;
                        if (((local_20) & 1) != 0) {
                            operator_delete@plt(local_30);
                        }
                        x19->vfunc_13(&local_10);
                        auto call_13_2 = sub_b5c228(x19);
                        if (((call_13_2) & 1) != 0) goto loc_705c30;
                        sub_ad7750(x19);
                        sub_66dab0(&this->m_rushAnimRateCurve);
                        sub_b5ba50(x19);
                        local_20 = 0;
                        local_28 = 0;
                        local_30 = 0;
                        sub_10b035c(x19, /* sret_x8= */ &local_8);
                        sub_b5c124(x19, &local_20, 1, &local_8);
                        x8 = (int64_t)(local_20);
                        if (local_28 != x8) goto loc_705ddc;
                        loc_705d6c: // loop header
                        sub_ad7b24(x19);
                        loc_705d74: // loop header
                        x0 = (int64_t)(local_20);
                        if (x0 == 0) goto loc_705d9c;
                        local_28 = (int64_t)(x0);
                        auto call_17_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_17_1);
                        goto loc_705d9c;
                    }
                    auto vcall_18_1 = x19->vfunc_219(21);
                    x0 = (int64_t)(vcall_18_1);
                }
            }
        }
        loc_705d9c:
        return x0;
        loc_705dc4:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0x705dc8
        x22 = (int64_t)((*(float*)((char*)(x8) - 0x8) > s0));
        if (((local_20) & 1) != 0) goto loc_705c98;
        goto loc_705ca0;
        loc_705ddc:
        x20 = 0;
        x21 = 0;
        do {
            auto call_24_1 = sub_1279798(*(int64_t*)((char*)(x8) + (x21 << 3)), x19);
            x8 = (int64_t)(local_20);
            x20 = (int64_t)((((int32_t)x20) | ((int32_t)(call_24_1))));
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) > (uint64_t)(x21));
        if ((((int32_t)x20) & 1) == 0) goto loc_705d6c;
        sub_ad96e8(x19);
        goto loc_705d74;
        // 0x705ba8..0x705e5c: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // vtable[18] @ 0x705e5c (68 bytes, 17 instructions)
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
        // 0x705e5c..0x705ea0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x704f04 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossRushActionHandler_getRtClass_0x704f04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0d8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossRushActionHandler", call_1_2, &ZombossRushActionHandler_construct_0x704fd4);
            ZombossRushActionHandler_registerClass_0x705080();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0d8));
        }
        return x0;
        // 0x704f04..0x704f6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x704fd4 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZombossRushActionHandler_construct_0x704fd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint16_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossRushActionHandler;
        memset@plt((call_0_1 + 40), 0, 72);
        return call_0_1;
        // 0x704fd4..0x705080: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x705080 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossRushActionHandler_registerClass_0x705080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombossRushActionHandler") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossRushActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossRushActionHandler_buildSymbols_0x705168, 112, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x705080..0x705160: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x705168 (1228 bytes, 307 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossRushActionHandler_buildSymbols_0x705168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossRushActionHandler", call_1_2, &ZombossRushActionHandler_construct_0x704fd4);
            ZombossRushActionHandler_registerClass_0x705080();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd8) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombossRushActionHandler", call_3_2, &ZombossRushActionHandler_construct_0x704fd4);
            ZombossRushActionHandler_registerClass_0x705080();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_rushStartedRushing";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 33, vcall_6_2);
        sso_20 = "m_rushAnimRateCurve";
        local_20 = 38;
        std::string sso_8 = "CurveSequence_Float";
        auto call_8_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 40, call_8_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_8 = 0;
        local_8 = 42;
        sso_20 = "m_movementCurves";
        local_20 = 32;
        sso_8 = "CurveCollection_Float";
        auto call_12_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 64, call_12_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e270), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_70546c: // loop header
            sso_20 = "onRushStompAnimDone";
            auto vcall_17_1 = arg0->vfunc_7(2, 0);
            sso_8 = "const std::string&";
            auto call_17_2 = sub_709e68(arg0, &sso_8);
            auto call_17_3 = sub_161be6c(arg0, 6, arg1, vcall_17_1, 1, call_17_2);
            auto vcall_17_4 = arg0->vfunc_15(arg1, &sso_20, g_data_0x256e240, call_17_3, 0);
            x0 = (int64_t)(vcall_17_4);
            return x0;
        }
        auto call_23_1 = __cxa_guard_acquire@plt(g_data_0x256e270);
        if (((int32_t)(call_23_1)) == 0) goto loc_70546c;
        *(int32_t*)((char*)(g_data_0x256e240) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x256e240) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x256e240) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x7057cc);
        *(int64_t*)(g_data_0x256e240) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x256e240) + 0x28) = g_data_0x709fcc;
        __cxa_guard_release@plt(g_data_0x256e270);
        goto loc_70546c;
        // 0x705168..0x705634: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (4 unwind)
    }

    // helper @ 0x7057cc (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7057cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7057d0(arg0);
        // 0x7057cc..0x7057d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7057d0 (764 bytes, 191 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7057d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_4 = 0, local_8 = 0, local_a = 0;
        auto call_0_1 = sub_1485d4c(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        auto call_2_1 = sub_705acc(arg0);
        auto call_2_2 = sub_ad7750(x20);
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = *(int64_t*)((arg0 + 0x28));
        x21 = (int64_t)(call_2_1);
        x22 = (int64_t)((arg0 + 0x28));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        x24 = (int64_t)(*(int32_t*)((char*)(call_2_1) + 0x64));
        d8 = (double)(call_2_2);
        if (*(int64_t*)((char*)(x22) + 0x10) != *(int64_t*)(x22)) {
            *(int32_t*)(x23) = ((int32_t)x24);
            *(int32_t*)((char*)(x23) + 0x4) = ((int32_t)x24);
            *(float*)((char*)(x23) + 0x8) = s8;
            *(float*)((char*)(x23) + 0xc) = s8;
            *(int32_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 20);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) + 20));
        } else {
            auto call_4_1 = operator_new@plt(20);
            *(int32_t*)(call_4_1) = ((int32_t)x24);
            *(int32_t*)((char*)(call_4_1) + 0x4) = ((int32_t)x24);
            *(float*)((char*)(call_4_1) + 0x8) = s8;
            *(float*)((char*)(call_4_1) + 0xc) = s8;
            *(int32_t*)((char*)(call_4_1) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x28) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (call_4_1 + 20);
            *(int64_t*)((char*)(arg0) + 0x38) = (call_4_1 + 20);
            x8 = (int64_t)((call_4_1 + 20));
            if (x23 != 0) {
                operator_delete@plt(x23);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            }
        }
        sub_66d95c(x22, (x8 - 16), (x21 + 104), 4, *(float*)((char*)(x21) + 0x60));
        sub_66d95c(x22, (x21 + 112), (x21 + 116), 2, *(float*)((char*)(x21) + 0x5c));
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30722;
        *(float*)(&local_24) = (232.0f - *(float*)((char*)(x21) + 0x78));
        local_a = 0;
        auto call_6_3 = sub_66eb28((arg0 + 64), &local_8, (232.0f - *(float*)((char*)(x21) + 0x78)), 232.0f);
        auto call_6_4 = sub_ad7750(x20);
        *(int64_t*)((char*)(call_6_3) + 0x8) = *(int64_t*)(call_6_3);
        x22 = (int64_t)((arg0 + 64));
        x23 = (int64_t)(call_6_3);
        x24 = (int64_t)(*(int64_t*)(call_6_3));
        x26 = (int64_t)(*(int32_t*)((char*)(x20) + 0x18));
        d8 = (double)(call_6_4);
        if (*(int64_t*)((char*)(x23) + 0x10) != *(int64_t*)(x23)) {
            *(int32_t*)(x24) = ((int32_t)x26);
            *(int32_t*)((char*)(x24) + 0x4) = ((int32_t)x26);
            *(float*)((char*)(x24) + 0x8) = s8;
            *(float*)((char*)(x24) + 0xc) = s8;
            *(int32_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = (*(int64_t*)((char*)(x23) + 0x8) + 20);
            if (((local_8) & 1) != 0) goto loc_705994;
            goto loc_70599c;
        }
        auto call_9_1 = operator_new@plt(20);
        *(int32_t*)(call_9_1) = ((int32_t)x26);
        *(int32_t*)((char*)(call_9_1) + 0x4) = ((int32_t)x26);
        *(float*)((char*)(call_9_1) + 0x8) = s8;
        *(float*)((char*)(call_9_1) + 0xc) = s8;
        *(int32_t*)((char*)(call_9_1) + 0x10) = 0;
        *(int64_t*)(x23) = call_9_1;
        *(int64_t*)((char*)(x23) + 0x8) = (call_9_1 + 20);
        *(int64_t*)((char*)(x23) + 0x10) = (call_9_1 + 20);
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        if (((local_8) & 1) != 0) {
            loc_705994:
            operator_delete@plt(local_18);
        }
        loc_70599c:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30722;
        local_a = 0;
        auto call_13_1 = sub_66eb28(x22, &local_8);
        *(float*)(&local_4) = (*(float*)((char*)(x20) + 0x18) + *(float*)((char*)(x21) + 0x6c));
        sub_66d95c(call_13_1, (*(int64_t*)((char*)(call_13_1) + 0x8) - 16), &local_4, 4, *(float*)((char*)(x21) + 0x60), (*(float*)((char*)(x20) + 0x18) + *(float*)((char*)(x21) + 0x6c)), *(float*)((char*)(x21) + 0x6c));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 30722;
        local_a = 0;
        auto call_15_1 = sub_66eb28(x22, &local_8);
        sub_66d95c(call_15_1, (*(int64_t*)((char*)(call_15_1) + 0x8) - 16), &local_24, 2, *(float*)((char*)(x21) + 0x5c));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_b5ba50(x20, *(float*)((char*)(x21) + 0x70));
        Zombie_GetAnimRig_0x6de754(x20);
        sub_1448370();
        *(uint8_t*)((char*)(arg0) + 0x21) = 1;
        auto call_17_4 = sub_10b0608(x20, (x21 + 128), 0.0f);
        x0 = (int64_t)(call_17_4);
        return x0;
        // 0x7057d0..0x705acc: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x705acc (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_705acc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x705acc..0x705ba8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x709fcc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x709fcc..0x709fe8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0xad9228 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad9228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x524) = 0;
        return;
        // 0xad9228..0xad9230: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xad9604 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad9604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xad9604..0xad960c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xad96e8 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad96e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x450) = 0;
        return sub_c3d428(arg0, 22, 0);
        // 0xad96e8..0xad96f8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xb5c124 (140 bytes, 35 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5c124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0;
        arg0->vfunc_24(/* sret_x8= */ &local_10);
        auto call_0_2 = sub_86f180(arg1, ((int32_t)(((int32_t)(arg2)))), sp);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xb5c124..0xb5c1b0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x1279798 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_83();
        // 0x1279798..0x12797a8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1448370 (308 bytes, 77 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1448370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto vcall_0_1 = arg0->vfunc_78();
        local_10 = 0;
        local_0 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(call_0_2);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1448400;
                goto loc_1448410;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_1448400:
            memcpy@plt(x22, x20, x21);
            loc_1448410:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_6_1 = sub_9dbedc(arg0, sp, 0, &local_18);
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x1448370..0x14484a4: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1448b64 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1448b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_82();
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
                if (x22 != 0) goto loc_1448c00;
                goto loc_1448c10;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1448c00:
            memcpy@plt(x23, x21, x22);
            loc_1448c10:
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
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1448d54;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1448c9c;
                    goto loc_1448cac;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1448c9c:
                memcpy@plt(x23, x22, x21);
                loc_1448cac:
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
        loc_1448d54:
        throw_length_error_0x5ac64c();
        // 0x1448b64..0x1448da4: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2390f38) ---
    //   [0] 0x704f6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x705160  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x70999c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x709a98  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0x705634  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0x705ba8  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0x705e5c  own implementation (rendered above); introduced by ZombieActionHandler
};
