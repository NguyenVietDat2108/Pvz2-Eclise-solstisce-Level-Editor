// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossFireActionHandler | VTable: 0x23910b8 (21 virtual slots) | type_info 0x2391160 | sizeof: 0x48 (72 bytes)
// C++ name: ZombossFireActionHandler
// Inheritance (RTTI primary bases): ZombossFireActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossFireActionHandler : public ZombieActionHandler {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    int64_t m_targetPoints; // +0x28 (ZombossFireActionHandler :: std::vector<Point>, default=[])
    int64_t m_targetPoints_end; // +0x30 (ZombossFireActionHandler::m_targetPoints.__end_ :: int64_t)
    bool m_canLeaveRocketState; // +0x40 (ZombossFireActionHandler :: bool, default=false)
    bool m_doneLaunching; // +0x41 (ZombossFireActionHandler :: bool, default=false)

    // vtable[0] @ 0x708190 (104 bytes, 26 instructions)
    // strings: ["ZombossFireActionHandler"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0e8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossFireActionHandler", call_1_2, &ZombossFireActionHandler_construct_0x7081f8);
            ZombossFireActionHandler_registerClass_0x7082a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e8));
        }
        return x0;
        // 0x708190..0x7081f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x708380 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x708380..0x708388: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x709c44 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombossFireActionHandler;
        x0 = (int64_t)(this->m_targetPoints);
        if (x0 != 0) {
            this->m_targetPoints_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x709c44..0x709ca8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x709ca8 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombossFireActionHandler;
        x0 = (int64_t)(this->m_targetPoints);
        if (x0 != 0) {
            this->m_targetPoints_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x709ca8..0x709d14: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x708960 (648 bytes, 162 instructions)
    // strings: ["Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear","onRocketStartAnimDone"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x19 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        this->m_canLeaveRocketState = 1;
        local_28 = 0;
        local_30 = 0;
        sub_b5e678(x19, &this->m_targetPoints, &local_28);
        local_10 = 0;
        local_20 = 0;
        auto call_2_2 = operator_new@plt(64);
        local_20 = (int64_t)(call_2_2);
        *(int32_t*)((char*)(call_2_2) + 0x30) = 0x72616570;
        *(__int128*)(&local_10) = *(__int128*)(&"A") /* rodata 0x1b91170: i32x4={65, 0, 52, 0} */;
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear") + 0x10);
        *(__int128*)((char*)(call_2_2) + 0x20) = *(__int128*)((char*)("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear") + 0x20);
        *(__int128*)(call_2_2) = *(__int128*)("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
        *(uint8_t*)((char*)(call_2_2) + 0x34) = 0;
        sub_10b0608(x19, &local_10, 0.0f);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(x19);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_thisPtr);
        sub_14d90fc(&local_8, sp);
        std::string sso_10 = "onRocketStartAnimDone";
        sub_6fdddc(&local_40, &local_8, &sso_10);
        props_4_1->vfunc_69(&local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_b3f150(x19);
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x708960..0x708be8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (5 unwind)
    }

    // vtable[17] @ 0x708ef8 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        if (((int32_t)(this->m_canLeaveRocketState)) != 0) {
            auto vcall_3_1 = x20->vfunc_221();
            x0 = (int64_t)(vcall_3_1);
            if (((x0) & 1) != 0) {
                return sub_b5eb8c(x20);
            }
        }
        if (((int32_t)(this->m_doneLaunching)) != 0) {
            return sub_1485fec(this);
        }
        return x0;
        // 0x708ef8..0x708f94: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x708f94 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x708f94..0x708f98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x708be8 (392 bytes, 98 instructions)
    // strings: ["onRocketLaunchAnimDone"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x19 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        this->m_canLeaveRocketState = 0;
        ZombieAnimRig* props_2_1 = Zombie_GetAnimRig_0x6de754(x19);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onRocketLaunchAnimDone";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_14498e0(props_2_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_6_3 = sub_b3f150(x19);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0x708be8..0x708d70: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[20] @ 0x708d70 (392 bytes, 98 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_8 = 0;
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
        x22 = (int64_t)((this + 0x28));
        x23 = (int64_t)(*(int64_t*)((this + 0x28)));
        x25 = (int64_t)(*(int64_t*)((char*)((this + 0x28)) + 0x8));
        if (*(int64_t*)(x22) != *(int64_t*)((char*)(x22) + 0x8)) {
            loc_708e48: // loop header
            auto call_7_1 = sub_b5e8b0(x20, x23);
            x0 = (int64_t)(call_7_1);
            if (x0 == 0) {
                x23 = (int64_t)((x23 + 8));
                if (x25 != x23) goto loc_708e48;
                goto loc_708e74;
            }
            sub_10b0608(x0, (x21 + 128), 0.0f);
        }
        loc_708e74:
        auto call_11_1 = sub_b5e808(x20, x22, (x21 + 128), *(float*)((char*)(x21) + 0x74), *(float*)((char*)(x21) + 0x78));
        this->m_doneLaunching = 1;
        this->m_targetPoints_end = this->m_targetPoints;
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x708d70..0x708ef8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66ca94 (544 bytes, 136 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66ca94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 176), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int64_t*)((char*)(arg0) + 0xc0) = *(int64_t*)(arg2);
        auto call_0_7 = sub_ce4d8c();
        auto call_0_8 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_0_9 = sub_aa1efc(call_0_7, call_0_8);
        sub_12325f8(call_0_9, 1);
        sub_105cef0(arg3, /* sret_x8= */ &local_8);
        x22 = (int64_t)(call_0_12);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_12328b8(x21, arg4, 0, 3.4028235e+38f);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 184), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_66ccb4(arg0, farg0, farg1);
        auto call_4_12 = sub_66d034(arg0);
        x0 = (int64_t)(call_4_12);
        return x0;
        // 0x66ca94..0x66ccb4: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (6 unwind)
    }

    // helper @ 0x66ccb4 (896 bytes, 224 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66ccb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0, d10 = 0.0;
        int64_t local_4 = 0;
        x8 = (int64_t)(*(int64_t*)(((arg0 + 0xc8) + 0x8)));
        x20 = (int64_t)((arg0 + 0xc8));
        x21 = (int64_t)(*(int64_t*)((arg0 + 0xc8)));
        x25 = (int64_t)(((arg0 + 0xc8) + 0x8));
        d9 = (double)(farg1);
        if (x8 != *(int64_t*)(x20)) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xd0) = x21;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 != x22) {
            x21 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                x21 = (int64_t)((x21 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x21);
            } while (x22 != x8);
            x21 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int64_t*)((char*)(arg0) + 0xe8) = x22;
        x8 = (int64_t)((x21 - *(int64_t*)((char*)(arg0) + 0xc8)));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x8 != 0) {
            auto v12_1 = (((((int32_t)(*(uint8_t*)(g_data_0x256bf68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x256bf68)) >> 1) : *(int64_t*)((char*)(g_data_0x256bf68) + 0x8));
            auto v12_2 = (((((int32_t)(*(uint8_t*)(g_data_0x256bf68))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x256bf68) + 0x10) : (g_data_0x256bf68 + 1));
            x21 = 0;
            x22 = (int64_t)(v12_1);
            x23 = (int64_t)(v12_2);
            x27 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x28 = 24;
            do {
                auto v13_1 = (((((int32_t)(*(uint8_t*)((x26 + (x21 * x28))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + (x21 * x28)))) >> 1) : *(int64_t*)((char*)((x26 + (x21 * x28))) + 0x8));
                x8 = (int64_t)((x26 + (x21 * x28)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x26 + (x21 * x28)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x26 + (x21 * x28))));
                if (v13_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x26 + (x21 * x28))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_66ce34;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_66ce24;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_66ce34;
                    }
                    if (x22 == 0) goto loc_66ce34;
                    auto call_21_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_21_1)) == 0) goto loc_66ce34;
                }
                loc_66ce24:
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(x27) > (uint64_t)(x21));
        }
        loc_66ce3c:
        auto call_25_1 = sub_66d654(arg0, g_data_0x256bf68);
        x21 = (int64_t)(((int32_t)(call_25_1)));
        do {
            auto vcall_26_1 = arg0->vfunc_20();
            auto v26_2 = *(int64_t*)((*(int64_t*)((char*)(arg0) + 0xe0) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24))));
            auto v26_3 = ((*(int64_t*)((char*)(arg0) + 0xe0) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24))) + 0x8);
            *(int64_t*)(v26_3) = v26_2;
            auto v26_4 = ((*(int64_t*)((char*)(arg0) + 0xe0) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24))) + 0x10);
            int64_t prev_x21_26 = x21;
            x21 = (int64_t)(v26_2);
            x22 = (int64_t)(v26_3);
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) + ((int64_t)(int32_t)(((int32_t)prev_x21_26)) * (int64_t)(int32_t)(24))));
            x26 = (int64_t)(v26_4);
            s9 = (float)((farg0 * s9));
            d10 = (double)(vcall_26_1);
            if (*(int64_t*)(x26) != x21) {
                *(float*)(x21) = s9;
                *(float*)((char*)(x21) + 0x4) = s9;
                *(float*)((char*)(x21) + 0x8) = s10;
                *(float*)((char*)(x21) + 0xc) = s10;
                *(int32_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x22) = (*(int64_t*)(x22) + 20);
            } else {
                auto call_28_1 = operator_new@plt(20);
                *(float*)(call_28_1) = s9;
                *(float*)((char*)(call_28_1) + 0x4) = s9;
                *(float*)((char*)(call_28_1) + 0x8) = s10;
                *(float*)((char*)(call_28_1) + 0xc) = s10;
                *(int32_t*)((char*)(call_28_1) + 0x10) = 0;
                *(int64_t*)(x23) = call_28_1;
                *(int64_t*)(x22) = (call_28_1 + 20);
                *(int64_t*)(x26) = (call_28_1 + 20);
                if (x21 != 0) {
                    operator_delete@plt(x21);
                }
            }
            x8 = (int64_t)((*(int64_t*)(arg0) - *(int64_t*)(arg0)));
            x25 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != 0) {
                auto v31_1 = (((((int32_t)(*(uint8_t*)(g_data_0x256bf68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x256bf68)) >> 1) : *(int64_t*)((char*)(g_data_0x256bf68) + 0x8));
                auto v31_2 = (((((int32_t)(*(uint8_t*)(g_data_0x256bf68))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x256bf68) + 0x10) : (g_data_0x256bf68 + 1));
                x21 = 0;
                x22 = (int64_t)(v31_1);
                x23 = (int64_t)(v31_2);
                x26 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
                x27 = 24;
                do {
                    auto v32_1 = (((((int32_t)(*(uint8_t*)((x25 + (x21 * x27))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + (x21 * x27)))) >> 1) : *(int64_t*)((char*)((x25 + (x21 * x27))) + 0x8));
                    x8 = (int64_t)((x25 + (x21 * x27)));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + (x21 * x27)))) >> 1));
                    x10 = (int64_t)(*(uint8_t*)((x25 + (x21 * x27))));
                    if (v32_1 == x22) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x25 + (x21 * x27))) + 0x10) : (x8 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x22 == 0) goto loc_66cfb4;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x23);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_66cfa4;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_66cfb4;
                        }
                        if (x22 == 0) goto loc_66cfb4;
                        auto call_40_1 = memcmp@plt(x0, x23, x22);
                        if (((int32_t)(call_40_1)) == 0) goto loc_66cfb4;
                    }
                    loc_66cfa4:
                    x21 = (int64_t)((x21 + 1));
                } while ((uint64_t)(x26) > (uint64_t)(x21));
            }
            loc_66cfbc:
            auto call_44_1 = sub_66d654(arg0, g_data_0x256bf68);
            x21 = (int64_t)(((int32_t)(call_44_1)));
            loc_66cfd0:
            local_4 = 0;
            auto v45_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0xe0) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0x8);
            auto call_45_2 = sub_66d95c((*(int64_t*)((char*)(arg0) + 0xe0) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24))), (v45_1 - 16), &local_4, 2, farg0);
            x0 = (int64_t)(call_45_2);
            return x0;
            loc_66ce34:
        } while (((int32_t)x21) != -1);
        goto loc_66ce3c;
        loc_66cfb4:
        if (((int32_t)x21) != -1) goto loc_66cfd0;
        goto loc_66cfbc;
        // 0x66ccb4..0x66d034: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 48 basic blocks (0 unwind)
    }

    // helper @ 0x66d034 (676 bytes, 169 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)((arg0 + 0xc8)) + 0x8) - *(int64_t*)((arg0 + 0xc8))));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0xc8));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0xc8)));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(g_data_0x256bf68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x256bf68)) >> 1) : *(int64_t*)((char*)(g_data_0x256bf68) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(g_data_0x256bf68))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x256bf68) + 0x10) : (g_data_0x256bf68 + 1));
            x21 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)(v1_2);
            x26 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x27 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x25 + (x21 * x27))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + (x21 * x27)))) >> 1) : *(int64_t*)((char*)((x25 + (x21 * x27))) + 0x8));
                x8 = (int64_t)((x25 + (x21 * x27)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + (x21 * x27)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x25 + (x21 * x27))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x25 + (x21 * x27))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_66d144;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_66d134;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_66d144;
                    }
                    if (x22 == 0) goto loc_66d144;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_66d144;
                }
                loc_66d134:
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(x26) > (uint64_t)(x21));
        }
        loc_66d14c:
        auto call_14_1 = sub_66d654(arg0, g_data_0x256bf68);
        x21 = (int64_t)(((int32_t)(call_14_1)));
        do {
            arg0->vfunc_20();
            auto call_15_2 = sub_66dab0((*(int64_t*)((char*)(arg0) + 0xe0) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24))));
            nzcv = arm64_fcmp_nzcv(call_15_2, 0.0f); // 0x66d18c
            d8 = (double)(call_15_2);
            if (d8 == 0.0f) {
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
                auto call_20_2 = sub_a4dd70(x19);
                x0 = (int64_t)(call_20_2);
                goto loc_66d27c;
            }
            sub_9b1544((arg0 + 192), /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
            d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x66d260
            *(double*)(&local_8) = d0;
            *(float*)(&local_10) = s8;
            auto call_25_2 = sub_ac46dc(x19, &local_8, -1);
            x0 = (int64_t)(call_25_2);
            loc_66d27c:
            return x0;
            loc_66d144:
        } while (((int32_t)x21) != -1);
        goto loc_66d14c;
        // 0x66d034..0x66d2d8: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 20 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // helper @ 0x66eb28 (296 bytes, 74 instructions, role=helper_d5, classCallers=16)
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

    // helper @ 0x708128 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossFireActionHandler_getRtClass_0x708128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0e8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossFireActionHandler", call_1_2, &ZombossFireActionHandler_construct_0x7081f8);
            ZombossFireActionHandler_registerClass_0x7082a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e8));
        }
        return x0;
        // 0x708128..0x708190: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7081f8 (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZombossFireActionHandler_construct_0x7081f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossFireActionHandler;
        *(uint16_t*)((char*)(call_0_1) + 0x40) = 0;
        return call_0_1;
        // 0x7081f8..0x7082a0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x7082a0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossFireActionHandler_registerClass_0x7082a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombossFireActionHandler") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossFireActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossFireActionHandler_buildSymbols_0x708388, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x7082a0..0x708380: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x708388 (1496 bytes, 374 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossFireActionHandler_buildSymbols_0x708388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0e8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossFireActionHandler", call_1_2, &ZombossFireActionHandler_construct_0x7081f8);
            ZombossFireActionHandler_registerClass_0x7082a0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe8) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombossFireActionHandler", call_3_2, &ZombossFireActionHandler_construct_0x7081f8);
            ZombossFireActionHandler_registerClass_0x7082a0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_targetPoints";
        std::string sso_18 = "std::vector<Point>";
        auto call_6_2 = sub_709ff8(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 40, call_6_2);
        sso_30 = "m_canLeaveRocketState";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 64, vcall_10_1);
        sso_30 = "m_doneLaunching";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 65, vcall_12_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e2a8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_708658: // loop header
            sso_30 = "onRocketStartAnimDone";
            auto vcall_15_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_18 = "const std::string&";
            auto call_15_2 = sub_709e68(arg0, &sso_18);
            auto call_15_3 = sub_161be6c(arg0, 6, arg1, vcall_15_1, 1, call_15_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x256e278, call_15_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e2e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_7088a0;
            loc_70874c: // loop header
            sso_30 = "onRocketLaunchAnimDone";
            auto vcall_20_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            auto call_20_2 = sub_709e68(arg0, &local_18);
            auto call_20_3 = sub_161be6c(arg0, 6, arg1, vcall_20_1, 1, call_20_2);
            auto vcall_20_4 = arg0->vfunc_15(arg1, &sso_30, g_data_0x256e2b0, call_20_3, 0);
            x0 = (int64_t)(vcall_20_4);
            if (((local_18) & 1) != 0) {
                auto call_21_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_21_1);
            }
            return x0;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x256e2a8);
        if (((int32_t)(call_26_1)) == 0) goto loc_708658;
        *(int32_t*)((char*)(g_data_0x256e278) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x256e278) + 0x18) = 0;
        *(int64_t*)(g_data_0x256e278) = &vtable_Sexy_Delegate1_std_string_const;
        *(__int128*)((char*)(g_data_0x256e278) + 0x8) = *(__int128*)(&g_data_0x1b901c0) /* rodata 0x1b901c0: i32x4={152, 0, 1, 0} */;
        *(int64_t*)((char*)(g_data_0x256e278) + 0x28) = g_data_0x70a5a8;
        __cxa_guard_release@plt(g_data_0x256e2a8);
        goto loc_708658;
        loc_7088a0:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x256e2e0);
        if (((int32_t)(call_28_1)) == 0) goto loc_70874c;
        *(int32_t*)((char*)(g_data_0x256e2b0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x256e2b0) + 0x18) = 0;
        *(int64_t*)(g_data_0x256e2b0) = &vtable_Sexy_Delegate1_std_string_const;
        *(__int128*)((char*)(g_data_0x256e2b0) + 0x8) = *(__int128*)(&g_data_0x1b96c80) /* rodata 0x1b96c80: i32x4={160, 0, 1, 0} */;
        *(int64_t*)((char*)(g_data_0x256e2b0) + 0x28) = g_data_0x70a5a8;
        __cxa_guard_release@plt(g_data_0x256e2e0);
        goto loc_70874c;
        // 0x708388..0x708960: 374 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (5 unwind)
    }

    // helper @ 0x709ff8 (212 bytes, 53 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_Point;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x709ff8..0x70a0cc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x70a5a8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70a5a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x70a5a8..0x70a5c4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8703b0 (36 bytes, 9 instructions, role=helper_d8, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8703b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return x1->vfunc_4(*(int64_t*)(x0));
        }
        return 0;
        // 0x8703b0..0x8703d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x870600 (548 bytes, 137 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_870600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        *(double*)(&local_8) = simd_splat_imm(0x100000001);
        local_10 = (int64_t)(arg4);
        local_18 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_50 = (int64_t)(&local_10);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x8703b0);
        local_60 = (int64_t)(g_data_0x87286c);
        sub_8721ec(((char*)(&local_18) + 8), &local_38, /* sret_x8= */ &local_10);
        local_50 = (int64_t)(sp);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86eb90);
        local_60 = (int64_t)(g_data_0x872770);
        x8 = (int64_t)(local_28);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((char*)(&local_18) + 8));
        x23 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x24 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x26 = (int64_t)(&local_38);
        if (x8 != local_30) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x26 + 8)) + 0xc);
            *(int64_t*)(x8) = (x24 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x26 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            local_28 = (int64_t)((local_28 + 48));
        } else {
            sub_8721ec(x21, &local_38);
        }
        auto call_3_1 = sub_86dc1c(arg0, ((int32_t)x19), &local_18);
        local_18 = (int64_t)((x23 + 16));
        x0 = (int64_t)(call_3_1);
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_20);
                goto loc_87078c;
            }
            x0 = (int64_t)(arg0);
            loc_87078c:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x870600..0x870824: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x87286c (28 bytes, 7 instructions, role=helper_d8, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87286c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x87286c..0x872888: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa4d9f8 (196 bytes, 49 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4d9f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8((arg0 + 128), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_1_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_6);
        }
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)(arg2);
        return x0;
        // 0xa4d9f8..0xa4dabc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xa4db80 (8 bytes, 2 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4db80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 144);
        // 0xa4db80..0xa4db88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4dd70 (724 bytes, 181 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4dd70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_2_1 = sub_9b9c18(x0, sp);
        if (call_2_1 != 0) {
            auto call_3_1 = sub_1338440();
            if (((call_3_1) & 1) != 0) {
                sub_a4e044(arg0);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_5_1 = operator_new@plt(72);
                    memset@plt(call_5_1, 0, 72);
                    *(int64_t*)(call_5_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_5_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_5_1;
                    *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
                    auto call_5_3 = operator_new@plt(16);
                    *(int32_t*)(call_5_3) = 0;
                    *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
                    *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                x1 = (int64_t)("Play_Zomb_Future_Zomboss_Attack_Projectile_NoDamage");
                goto loc_a4dfc4;
            }
        }
        sub_a4e1ac(arg0);
        auto call_7_2 = sub_5d8abc((arg0 + 128));
        x21 = (int64_t)((arg0 + 128));
        if (((call_7_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x20->vfunc_222(arg0);
        }
        auto call_13_1 = sub_5d8abc((arg0 + 136));
        x21 = (int64_t)((arg0 + 136));
        if (((call_13_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_b79ce4(x20, arg0);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_20_1 = operator_new@plt(72);
            memset@plt(call_20_1, 0, 72);
            *(int64_t*)(call_20_1) = &vtable_AudioMgr;
            *(int64_t*)((call_20_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_20_1;
            *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x10) = (call_20_1 + 0x18);
            auto call_20_3 = operator_new@plt(16);
            *(int32_t*)(call_20_3) = 0;
            *(int64_t*)((char*)(call_20_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_20_1 + 56)), call_20_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_20_1 + 48)), call_20_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_20_1) + 0x28) = call_20_3;
            *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        x1 = (int64_t)("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact");
        loc_a4dfc4:
        sub_a38d18(x8, x1, 0);
        auto call_22_2 = sub_8aeb28(arg0);
        x0 = (int64_t)(call_22_2);
        return x0;
        // 0xa4dd70..0xa4e044: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xa4e044 (360 bytes, 90 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        sub_a4e28c(arg0);
        sub_a4e36c(arg0);
        auto call_0_3 = sub_5d8abc((arg0 + 128));
        x21 = (int64_t)((arg0 + 128));
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x20->vfunc_223(arg0);
        }
        auto call_6_1 = sub_5d8abc((arg0 + 136));
        x21 = (int64_t)((arg0 + 136));
        if (((call_6_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_b7a048(x20, arg0);
        }
        auto call_12_1 = sub_8aeb28(arg0);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xa4e044..0xa4e1ac: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xa4e1ac (224 bytes, 56 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e1ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 160));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 160));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_13f5508(x19, 1.0f, 1.7f, 180.0f);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xa4e1ac..0xa4e28c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa4e28c (224 bytes, 56 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 160));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 160));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_13f5508(x19, 0.618f, 1.7f, 0.0f);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xa4e28c..0xa4e36c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa4e36c (240 bytes, 60 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 152));
        x19 = (int64_t)((arg0 + 152));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa4e36c..0xa4e45c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa4e45c (244 bytes, 61 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e45c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = Effect_ZombossCrosshair_getRtClass_0x13f4550();
        auto call_0_3 = sub_aa1efc(call_0_1, call_0_2);
        sub_13f4f6c(call_0_3, (arg0 + 144), arg1, arg2, 1.7f);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 160), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xa4e45c..0xa4e550: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xa4e550 (264 bytes, 66 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = Effect_ZombossRocket_getRtClass_0x66c310();
        auto call_0_3 = sub_aa1efc(call_0_1, call_0_2);
        sub_66ca94(call_0_3, arg0, (arg0 + 144), arg1, arg2, farg0, farg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 152), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xa4e550..0xa4e658: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xa4e658 (384 bytes, 96 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_0_3 = sub_aa1efc(call_0_1, call_0_2);
        sub_12325f8(call_0_3, 1);
        sub_105cef0(arg1, /* sret_x8= */ &local_10);
        x22 = (int64_t)(call_0_6);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_123251c(x19, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1232824(x19, arg2, 0);
        sub_12325f8(x19, 1);
        sub_9b1544((arg0 + 144), /* sret_x8= */ sp);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0xa4e768
        *(double*)(&local_0) = d0;
        auto call_4_7 = sub_ac46dc(x19, sp, 412001, d0, simd_splat_imm(1));
        x0 = (int64_t)(call_4_7);
        return x0;
        // 0xa4e658..0xa4e7d8: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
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

    // helper @ 0xb5e678 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x26) {
            x22 = (int64_t)((arg0 + 1328));
            do {
                auto call_2_1 = ZombossRocket_getRtClass_0xa4d238();
                auto call_2_2 = sub_8ae4cc(call_2_1, 66, 1);
                local_10 = (int64_t)(call_2_2);
                sub_a4d9f8(call_2_2, arg0, x20);
                ZombossStageScoring* props_2_4 = Get_ZombossStageScoring_0xaf41d0(arg0);
                ZombossStageScoring* props_2_5 = Get_ZombossStageScoring_0xaf41d0(arg0);
                sub_a4e45c(x23, (props_2_4 + 576), (props_2_5 + 600));
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x538));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x540))) {
                    sub_14d90ec(x0, &local_8);
                    *(int64_t*)((char*)(arg0) + 0x538) = (*(int64_t*)((char*)(arg0) + 0x538) + 8);
                } else {
                    sub_c1971c(x22, &local_8);
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_5_2 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_2);
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                    *(int64_t*)(x8) = local_10;
                    *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                } else {
                    auto call_7_1 = sub_c1990c(arg2, &local_10);
                    x0 = (int64_t)(call_7_1);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x26 != x20);
        }
        return x0;
        // 0xb5e678..0xb5e808: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xb5e808 (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x23) {
            x24 = 0;
            do {
                auto call_2_1 = sub_b5e8b0(arg0, x20);
                x0 = (int64_t)(call_2_1);
                x22 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    ZombossStageScoring* props_3_1 = Get_ZombossStageScoring_0xaf41d0(arg0);
                    auto call_3_2 = sub_a4e550(x22, (props_3_1 + 576), (props_3_1 + 624), farg0, farg1);
                    x0 = (int64_t)(call_3_2);
                    if ((((int32_t)x24) & 1) == 0) {
                        auto call_4_1 = sub_10b0608(x22, arg2, 0.0f);
                        x0 = (int64_t)(call_4_1);
                    }
                    x24 = 1;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        return x0;
        // 0xb5e808..0xb5e8b0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xb5e8b0 (352 bytes, 88 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x530));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x538));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x22 != 0) {
                    auto call_6_1 = sub_a4db80(x22);
                    x0 = (int64_t)(call_6_1);
                    if (((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)(x0)))) {
                        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0x4)))) {
                            x19 = (int64_t)(x22);
                            x25 = 0;
                            goto loc_b5e994;
                        }
                    }
                }
                x25 = 1;
                loc_b5e994:
                if ((((int32_t)x25) & 1) == 0) goto loc_b5e9b0;
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        x19 = 0;
        loc_b5e9b0:
        return x19;
        // 0xb5e8b0..0xb5ea10: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xb5eb8c (412 bytes, 103 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5eb8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_b5ed28(&local_8, (arg0 + 1328));
        x0 = (int64_t)(call_0_1);
        if (x19 != x22) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_a4e044(x20);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_3);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_b5ec80;
            }
            x0 = (int64_t)(x19);
            loc_b5ec80:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xb5eb8c..0xb5ed28: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xb5ed28 (256 bytes, 64 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5ed28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_b5edbc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_b5edbc:
        throw_length_error_0x5ac8b8(arg0);
        // 0xb5ed28..0xb5ee28: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb79704 (276 bytes, 69 instructions, role=helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b79704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieGeneralZmechProps_getRtClass_0xb78cd0();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb79704..0xb79818: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb79ce4 (584 bytes, 146 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b79ce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = sub_a4db80(arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x21 = (int64_t)(call_0_1);
        if (x8 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        }
        auto call_2_1 = sub_9b9c18(x8, x21);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            sub_1337020(x0, 0);
        }
        local_30 = 0;
        local_38 = 0;
        auto call_4_1 = sub_a4db80(arg1);
        local_28 = (int64_t)(((int32_t)(*(int32_t*)(call_4_1))));
        auto call_4_2 = GridSquareCoveringFlame_getRtClass_0x11d7814();
        sub_870600(&local_30, 4, ((int32_t)(*(int32_t*)(call_4_1))), ((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x4))), call_4_2);
        if (local_30 == local_38) {
            auto call_5_1 = GridSquareCoveringFlame_getRtClass_0x11d7814();
            auto call_5_2 = sub_8ae4cc(call_5_1, 66, 1);
            auto call_5_3 = sub_b79704(arg0);
            local_20 = (int64_t)(local_28);
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_5_3) + 0x2c0))); // 0xb79dbc
            sub_11d8804(call_5_2, &local_20, 0, 0, s0);
        }
        auto call_6_1 = sub_b79704(arg0);
        auto call_6_2 = sub_b79704(arg0);
        sub_a4e658(arg1, (call_6_1 + 608), (call_6_2 + 680));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4b0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x4b8)) {
            *(int64_t*)(x8) = local_28;
            *(int64_t*)((char*)(arg0) + 0x4b0) = (x8 + 0x8);
        } else {
            sub_70a7b4((arg0 + 1192), &local_28);
        }
        local_0 = 0;
        local_10 = 0;
        auto call_9_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_9_1);
        *(uint8_t*)((char*)(call_9_1) + 0x30) = 116;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b9c6f0: i32x4={65, 0, 49, 0} */;
        *(__int128*)((char*)(call_9_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact") + 0x10);
        *(__int128*)((char*)(call_9_1) + 0x20) = *(__int128*)((char*)("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact") + 0x20);
        *(__int128*)(call_9_1) = *(__int128*)("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact");
        *(uint8_t*)((char*)(call_9_1) + 0x31) = 0;
        sub_10b0608(arg1, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xb79ce4..0xb79f2c: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0xb7a048 (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b7a048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb7a048..0xb7a04c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc1971c (496 bytes, 124 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1971c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_c19888;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_c197c8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_c197c8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_c197d4: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_c19828;
            }
            x24 = (int64_t)(x23);
            loc_c19828:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c19888:
        x19 = 0;
        goto loc_c197d4;
        // 0xc1971c..0xc1990c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xc1990c (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1990c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_c19a2c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_c199b8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_c199b8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c199c4: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c19a2c:
        x23 = 0;
        goto loc_c199c4;
        // 0xc1990c..0xc19a50: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x11d81e8 (264 bytes, 66 instructions, role=helper_d8, classCallers=9)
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

    // helper @ 0x11d8804 (940 bytes, 235 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d8804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x11d8850
        *(int64_t*)((arg0 + 0xa4)) = *(int64_t*)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)((arg0 + 0xa4));
        x22 = (int64_t)(((int32_t)(arg3)));
        s0 = (float)(3.4028235e+38f);
        if (farg0 < s0) {
            x23 = (int64_t)TimeMgr::GetInstance();
            s0 = (float)((((TimeMgr*)(x23))->m_curTime + farg0));
        }
        *(float*)((char*)(arg0) + 0x88) = s0;
        sub_11d81e8(arg0, arg2);
        *(int32_t*)((char*)(arg0) + 0xa0) = 0x7f7fffff;
        auto call_4_2 = sub_ce4d8c();
        auto call_4_3 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_4_2, call_4_3);
        sub_11d8bb0(((int32_t)x22), /* sret_x8= */ &local_18);
        x22 = (int64_t)(call_4_6);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        local_30 = 0;
        local_38 = 0;
        std::string sso_18 = "animation2";
        sub_1230b0c(&local_30, &sso_18, 0, 3.4028235e+38f);
        sub_1232950(x20, &local_30);
        sub_5ec398(x20);
        sub_9de0d4();
        sub_9b1544(x21, /* sret_x8= */ &local_18);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x11d89d8
        *(double*)(&local_8) = d0;
        sub_ac46dc(x20, &local_8, -1, d0, simd_splat_imm(1));
        sub_12325f8(x20, 1);
        auto call_10_7 = sub_abb948(*(int32_t*)((char*)(arg0) + 0xa8), 1);
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_10_7));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
        sub_14d90fc(&local_8, sp);
        sub_14d91c8((arg0 + 144), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_10_13 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_10_13);
        if (arg0 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_30);
                goto loc_11d8a88;
            }
            x0 = (int64_t)(arg0);
            loc_11d8a88:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0x11d8804..0x11d8bb0: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 49 basic blocks (8 unwind)
    }

    // helper @ 0x11d8bb0 (296 bytes, 74 instructions, role=helper_d8, classCallers=5)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d8bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(x0)) != 1) {
            if (((int32_t)x0) != 2) goto loc_11d8c3c;
            auto call_2_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_2_1);
            x0 = (int64_t)(call_2_1);
            x9 = (int64_t)("POPANIM_EFFECTS_SCORCHED_EARTH_EDGE");
            x10 = 69;
            x11 = 18244;
            goto loc_11d8c5c;
        }
        auto call_3_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_3_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_3_1) + 0xe) = *(__int128*)((char*)("POPANIM_EFFECTS_SCORCHED_EARTH") + 0xe);
        *(__int128*)(call_3_1) = *(__int128*)("POPANIM_EFFECTS_SCORCHED_EARTH");
        x8 = (int64_t)((call_3_1 + 30));
        loc_11d8c78:
        *(uint8_t*)(x8) = 0;
        auto call_6_1 = sub_105cef0(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_6_1);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        loc_11d8c3c:
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        x0 = (int64_t)(call_4_1);
        x9 = (int64_t)("POPANIM_EFFECTS_SCORCHED_EARTH_TILE");
        x10 = 69;
        x11 = 19529;
        loc_11d8c5c:
        *(uint8_t*)((char*)(x0) + 0x22) = ((int32_t)x10);
        *(uint16_t*)((char*)(x0) + 0x20) = ((int32_t)x11);
        *(__int128*)(&local_0) = *(__int128*)((char*)(x8) + 0xbf0);
        *(__int128*)(x0) = *(__int128*)(x9);
        *(__int128*)((char*)(x0) + 0x10) = *(__int128*)((char*)(x9) + 0x10);
        x8 = (int64_t)((x0 + 35));
        goto loc_11d8c78;
        // 0x11d8bb0..0x11d8cd8: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1232644 (8 bytes, 2 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xe8) = farg0;
        return sub_12321e8(arg0);
        // 0x1232644..0x123264c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1338440 (228 bytes, 57 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1271f48(x20);
                if (((call_5_2) & 1) != 0) goto loc_13384e0;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_13384e4:
        return x0;
        loc_13384e0:
        x0 = 1;
        goto loc_13384e4;
        // 0x1338440..0x1338524: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13f4d04 (616 bytes, 154 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f4d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0;
        sub_153bc90(sp, 1);
        auto call_0_2 = sub_66eb28((arg0 + 184), g_data_0x2593da0);
        arg0->vfunc_20();
        auto call_0_4 = sub_66dab0(call_0_2);
        auto call_0_5 = RtObjectIdMgr_GetInstance_0x14ead90((call_0_4 * 255.0f), 255.0f);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_5, (arg0 + 0xb0), /* sret_x8= */ &local_10);
        auto call_0_7 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)((arg0 + 184));
        x21 = (int64_t)((arg0 + 0xb0));
        x22 = (int64_t)(call_0_5);
        if (((call_0_7) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_13f4dcc;
            }
        }
        x22 = 0;
        loc_13f4dcc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x22->vfunc_13(sp);
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto call_8_2 = sub_66eb28(x20, g_data_0x2593d88);
        arg0->vfunc_20();
        auto call_8_4 = sub_66dab0(call_8_2);
        sub_1232644(x22, ((call_8_4 * 3.1415927f) / 180.0f), 3.1415927f, 180.0f);
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto call_12_2 = sub_66eb28(x20, g_data_0x2593d70);
        arg0->vfunc_20();
        sub_66dab0(call_12_2);
        auto vcall_12_5 = x21->vfunc_14();
        x0 = (int64_t)(vcall_12_5);
        return x0;
        // 0x13f4d04..0x13f4f6c: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x13f4f6c (544 bytes, 136 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f4f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_0_3 = sub_aa1efc(call_0_1, call_0_2);
        sub_12325f8(call_0_3, 1);
        sub_105cef0(arg2, /* sret_x8= */ &local_10);
        x23 = (int64_t)(call_0_6);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_123251c(x20, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_12328b8(x20, arg3, 0, 3.4028235e+38f);
        sub_12325f8(x20, 1);
        sub_9b1544(arg1, /* sret_x8= */ sp);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x13f5090
        *(double*)(&local_0) = d0;
        sub_ac46dc(x20, sp, -1, d0, simd_splat_imm(1));
        *(int32_t*)((char*)(x20) + 0x1c) = 900000;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
        sub_14d90fc(sp, &local_10);
        sub_14d91c8((arg0 + 176), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_13f518c(arg0, farg0, 1.7f, -360.0f);
        auto call_4_15 = sub_13f4d04(arg0);
        x0 = (int64_t)(call_4_15);
        return x0;
        // 0x13f4f6c..0x13f518c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x13f518c (892 bytes, 223 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f518c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_4 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xb8)) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)(*(int64_t*)((arg0 + 0xb8)));
        d8 = (double)(farg0);
        d9 = (double)(farg2);
        d10 = (double)(farg1);
        if (x8 != *(int64_t*)((x19 + 0xb8))) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = x21;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x8 != x22) {
            x21 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                x21 = (int64_t)((x21 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x21);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xd8) = x22;
        auto call_10_1 = sub_66eb28(arg0, g_data_0x2593d70);
        auto vcall_10_2 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_10_1) + 0x8) = *(int64_t*)(call_10_1);
        x21 = (int64_t)(call_10_1);
        x22 = (int64_t)(*(int64_t*)(call_10_1));
        d11 = (double)(vcall_10_2);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(float*)(x22) = s10;
            *(float*)((char*)(x22) + 0x4) = s10;
            *(float*)((char*)(x22) + 0x8) = s11;
            *(float*)((char*)(x22) + 0xc) = s11;
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_12_1 = operator_new@plt(20);
            *(float*)(call_12_1) = s10;
            *(float*)((char*)(call_12_1) + 0x4) = s10;
            *(float*)((char*)(call_12_1) + 0x8) = s11;
            *(float*)((char*)(call_12_1) + 0xc) = s11;
            *(int32_t*)((char*)(call_12_1) + 0x10) = 0;
            *(int64_t*)(x21) = call_12_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_12_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_12_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        auto call_14_1 = sub_66eb28(arg0, g_data_0x2593d70);
        local_4 = 0x3f800000;
        sub_66d95c(call_14_1, (*(int64_t*)((char*)(call_14_1) + 0x8) - 16), &local_4, 3, d8);
        auto call_14_3 = sub_66eb28(arg0, g_data_0x2593d88);
        auto vcall_14_4 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_14_3) + 0x8) = *(int64_t*)(call_14_3);
        x21 = (int64_t)(call_14_3);
        x22 = (int64_t)(*(int64_t*)(call_14_3));
        d10 = (double)(vcall_14_4);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(float*)(x22) = s9;
            *(float*)((char*)(x22) + 0x4) = s9;
            *(float*)((char*)(x22) + 0x8) = s10;
            *(float*)((char*)(x22) + 0xc) = s10;
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_16_1 = operator_new@plt(20);
            *(float*)(call_16_1) = s9;
            *(float*)((char*)(call_16_1) + 0x4) = s9;
            *(float*)((char*)(call_16_1) + 0x8) = s10;
            *(float*)((char*)(call_16_1) + 0xc) = s10;
            *(int32_t*)((char*)(call_16_1) + 0x10) = 0;
            *(int64_t*)(x21) = call_16_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_16_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_16_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        auto call_18_1 = sub_66eb28(arg0, g_data_0x2593d88);
        local_4 = 0;
        sub_66d95c(call_18_1, (*(int64_t*)((char*)(call_18_1) + 0x8) - 16), &local_4, 3, d8);
        auto call_18_3 = sub_66eb28(arg0, g_data_0x2593da0);
        auto vcall_18_4 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_18_3) + 0x8) = *(int64_t*)(call_18_3);
        x21 = (int64_t)(call_18_3);
        x22 = (int64_t)(*(int64_t*)(call_18_3));
        d9 = (double)(vcall_18_4);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int64_t*)(x22) = 0;
            *(float*)((char*)(x22) + 0x8) = s9;
            *(float*)((char*)(x22) + 0xc) = s9;
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_20_1 = operator_new@plt(20);
            *(int64_t*)(call_20_1) = 0;
            *(float*)((char*)(call_20_1) + 0x8) = s9;
            *(float*)((char*)(call_20_1) + 0xc) = s9;
            *(int32_t*)((char*)(call_20_1) + 0x10) = 0;
            *(int64_t*)(x21) = call_20_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_20_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_20_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        auto call_22_1 = sub_66eb28(arg0, g_data_0x2593da0);
        local_4 = 0x3f800000;
        sub_66d95c(call_22_1, (*(int64_t*)((char*)(call_22_1) + 0x8) - 16), &local_4, 4, (s8 * 0.312f));
        auto call_22_3 = sub_66eb28(arg0, g_data_0x2593db8);
        auto vcall_22_4 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_22_3) + 0x8) = *(int64_t*)(call_22_3);
        x0 = (int64_t)(vcall_22_4);
        x19 = (int64_t)(*(int64_t*)(call_22_3));
        x20 = (int64_t)(call_22_3);
        d8 = (double)(vcall_22_4);
        if (*(int64_t*)((char*)(x20) + 0x10) != x19) {
            *(int64_t*)(x19) = 0;
            *(float*)((char*)(x19) + 0x8) = s8;
            *(float*)((char*)(x19) + 0xc) = s8;
            *(int32_t*)((char*)(x19) + 0x10) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 20);
        } else {
            auto call_24_1 = operator_new@plt(20);
            *(int64_t*)(call_24_1) = 0;
            *(float*)((char*)(call_24_1) + 0x8) = s8;
            *(float*)((char*)(call_24_1) + 0xc) = s8;
            *(int32_t*)((char*)(call_24_1) + 0x10) = 0;
            *(int64_t*)(x20) = call_24_1;
            *(int64_t*)((char*)(x20) + 0x8) = (call_24_1 + 20);
            *(int64_t*)((char*)(x20) + 0x10) = (call_24_1 + 20);
            x0 = (int64_t)(call_24_1);
            if (x19 != 0) {
                auto call_25_1 = operator_delete@plt(x19);
                x0 = (int64_t)(call_25_1);
            }
        }
        return x0;
        // 0x13f518c..0x13f5508: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x13f5508 (4 bytes, 1 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f5508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_13f550c(arg0);
        // 0x13f5508..0x13f550c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13f550c (980 bytes, 245 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f550c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s9 = 0.0f;
        double d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        *(float*)(&local_10) = farg2;
        *(float*)(&local_14) = farg1;
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xb8)) + 0x8));
        x19 = (int64_t)((arg0 + 0xb8));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((arg0 + 0xb8)));
        if (x8 != *(int64_t*)(x19)) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = x21;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x8 != x22) {
            x21 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                x21 = (int64_t)((x21 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x21);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xd8) = x22;
        auto call_10_1 = sub_66eb28(arg0, g_data_0x2593d70);
        auto vcall_10_2 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_10_1) + 0x8) = *(int64_t*)(call_10_1);
        x21 = (int64_t)(call_10_1);
        x22 = (int64_t)(*(int64_t*)(call_10_1));
        d9 = (double)(vcall_10_2);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(float*)((char*)(x22) + 0x8) = s9;
            *(float*)((char*)(x22) + 0xc) = s9;
            *(int64_t*)(x22) = 0x3f8000003f800000;
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_12_1 = operator_new@plt(20);
            *(float*)((char*)(call_12_1) + 0x8) = s9;
            *(float*)((char*)(call_12_1) + 0xc) = s9;
            *(int32_t*)((char*)(call_12_1) + 0x10) = 0;
            *(float*)(call_12_1) = 1.0f;
            *(float*)((char*)(call_12_1) + 0x4) = 1.0f;
            *(int64_t*)(x21) = call_12_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_12_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_12_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        auto call_14_1 = sub_66eb28(arg0, g_data_0x2593d70);
        sub_66d95c(call_14_1, (*(int64_t*)((char*)(call_14_1) + 0x8) - 16), &local_14, 2, farg0);
        auto call_14_3 = sub_66eb28(arg0, g_data_0x2593d88);
        auto vcall_14_4 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_14_3) + 0x8) = *(int64_t*)(call_14_3);
        x21 = (int64_t)(call_14_3);
        x22 = (int64_t)(*(int64_t*)(call_14_3));
        d9 = (double)(vcall_14_4);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int64_t*)(x22) = 0;
            *(float*)((char*)(x22) + 0x8) = s9;
            *(float*)((char*)(x22) + 0xc) = s9;
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_16_1 = operator_new@plt(20);
            *(int64_t*)(call_16_1) = 0;
            *(float*)((char*)(call_16_1) + 0x8) = s9;
            *(float*)((char*)(call_16_1) + 0xc) = s9;
            *(int32_t*)((char*)(call_16_1) + 0x10) = 0;
            *(int64_t*)(x21) = call_16_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_16_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_16_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        auto call_18_1 = sub_66eb28(arg0, g_data_0x2593d88);
        sub_66d95c(call_18_1, (*(int64_t*)((char*)(call_18_1) + 0x8) - 16), &local_10, 2, farg0);
        auto call_18_3 = sub_66eb28(arg0, g_data_0x2593da0);
        auto vcall_18_4 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_18_3) + 0x8) = *(int64_t*)(call_18_3);
        x21 = (int64_t)(call_18_3);
        x22 = (int64_t)(*(int64_t*)(call_18_3));
        d9 = (double)(vcall_18_4);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(float*)((char*)(x22) + 0x8) = s9;
            *(float*)((char*)(x22) + 0xc) = s9;
            *(int64_t*)(x22) = 0x3f8000003f800000;
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_20_1 = operator_new@plt(20);
            *(float*)((char*)(call_20_1) + 0x8) = s9;
            *(float*)((char*)(call_20_1) + 0xc) = s9;
            *(int32_t*)((char*)(call_20_1) + 0x10) = 0;
            *(float*)(call_20_1) = 1.0f;
            *(float*)((char*)(call_20_1) + 0x4) = 1.0f;
            *(int64_t*)(x21) = call_20_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_20_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_20_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        auto call_22_1 = sub_66eb28(arg0, g_data_0x2593da0);
        local_c = 0x3f800000;
        sub_66d95c(call_22_1, (*(int64_t*)((char*)(call_22_1) + 0x8) - 16), &local_c, 1, (farg0 * 0.312f));
        auto call_22_3 = sub_66eb28(arg0, g_data_0x2593da0);
        local_c = 0;
        sub_66d95c(call_22_3, (*(int64_t*)((char*)(call_22_3) + 0x8) - 16), &local_c, 4, (farg0 - (farg0 * 0.312f)));
        auto call_22_5 = sub_66eb28(arg0, g_data_0x2593db8);
        auto vcall_22_6 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_22_5) + 0x8) = *(int64_t*)(call_22_5);
        x20 = (int64_t)(*(int64_t*)(call_22_5));
        x21 = (int64_t)(call_22_5);
        d9 = (double)(vcall_22_6);
        if (*(int64_t*)((char*)(x21) + 0x10) != x20) {
            *(int64_t*)(x20) = 0;
            *(float*)((char*)(x20) + 0x8) = s9;
            *(float*)((char*)(x20) + 0xc) = s9;
            *(int32_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_24_1 = operator_new@plt(20);
            *(int64_t*)(call_24_1) = 0;
            *(float*)((char*)(call_24_1) + 0x8) = s9;
            *(float*)((char*)(call_24_1) + 0xc) = s9;
            *(int32_t*)((char*)(call_24_1) + 0x10) = 0;
            *(int64_t*)(x21) = call_24_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_24_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_24_1 + 20);
            if (x20 != 0) {
                operator_delete@plt(x20);
            }
        }
        auto call_26_1 = sub_66eb28(arg0, g_data_0x2593db8);
        local_c = 0x3f800000;
        auto call_26_2 = sub_66d95c(call_26_1, (*(int64_t*)((char*)(call_26_1) + 0x8) - 16), &local_c, 0, farg0);
        x0 = (int64_t)(call_26_2);
        return x0;
        // 0x13f550c..0x13f58e0: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x14498e0 (576 bytes, 144 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14498e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_88();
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
                if (x22 != 0) goto loc_144997c;
                goto loc_144998c;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_144997c:
            memcpy@plt(x23, x21, x22);
            loc_144998c:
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
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1449ad0;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1449a18;
                    goto loc_1449a28;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1449a18:
                memcpy@plt(x23, x22, x21);
                loc_1449a28:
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
        loc_1449ad0:
        throw_length_error_0x5ac64c();
        // 0x14498e0..0x1449b20: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x23910b8) ---
    //   [0] 0x708190  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x708380  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709c44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x709ca8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0x708960  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0x708ef8  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0x708f94  own implementation (rendered above); introduced by ZombieActionHandler
    //   [19] 0x708be8  own implementation (rendered above); introduced by ZombossFireActionHandler
    //   [20] 0x708d70  own implementation (rendered above); introduced by ZombossFireActionHandler
};
