// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossEightiesDropSpeakerActionHandler | VTable: 0x23ee248 (19 virtual slots) | type_info 0x23ee2e0 | sizeof: 0x30 (48 bytes)
// C++ name: ZombossEightiesDropSpeakerActionHandler
// Inheritance (RTTI primary bases): ZombossEightiesDropSpeakerActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossEightiesDropSpeakerActionHandler : public ZombieActionHandler {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    int64_t m_targetLoc; // +0x24 (ZombossEightiesDropSpeakerActionHandler :: Point, default={"mX":0,"mY":0})
    int32_t i32_28; // +0x28
    float m_timeToDropSpeaker; // +0x2c (ZombossEightiesDropSpeakerActionHandler :: float, default=3.4028235e+38)

    // vtable[0] @ 0xb3eaa4 (104 bytes, 26 instructions)
    // strings: ["ZombossEightiesDropSpeakerActionHandler"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b798));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b798) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossEightiesDropSpeakerActionHandler", call_1_2, &ZombossEightiesDropSpeakerActionHandler_construct_0xb3eb0c);
            ZombossEightiesDropSpeakerActionHandler_registerClass_0xb3ebb4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b798));
        }
        return x0;
        // 0xb3eaa4..0xb3eb0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb3ec94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb3ec94..0xb3ec9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc050d0 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc050d0..0xc0511c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xb3f034 (284 bytes, 71 instructions)
    // strings: ["Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = ZombieZombossMech_Eighties_getRtClass_0xb39890();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x19 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        local_20 = (int64_t)(this->m_targetLoc);
        auto call_2_1 = sub_b3ef58(this);
        sub_b3ba50(x19, &local_20, *(float*)((char*)(call_2_1) + 0x6c));
        auto call_2_3 = operator_new@plt(64);
        local_10 = (int64_t)(call_2_3);
        *(int32_t*)((char*)(call_2_3) + 0x30) = 0x72616570;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b91170: i32x4={65, 0, 52, 0} */;
        *(__int128*)((char*)(call_2_3) + 0x10) = *(__int128*)((char*)("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear") + 0x10);
        *(__int128*)((char*)(call_2_3) + 0x20) = *(__int128*)((char*)("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear") + 0x20);
        *(__int128*)(call_2_3) = *(__int128*)("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
        *(uint8_t*)((char*)(call_2_3) + 0x34) = 0;
        sub_10b0608(x19, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_b3f150(x19);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xb3f034..0xb3f150: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[17] @ 0xb3f230 (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = ZombieZombossMech_Eighties_getRtClass_0xb39890();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        auto vcall_2_1 = x20->vfunc_221();
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) != 0) {
            auto call_3_1 = sub_b3bb58(x20);
            x0 = (int64_t)(call_3_1);
        } else {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->m_timeToDropSpeaker); // 0xb3f2e4
            if (((TimeMgr*)(x21))->m_curTime >= this->m_timeToDropSpeaker) {
                local_0 = 0;
                local_10 = 0;
                local_0 = 14;
                auto call_7_1 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, this->m_targetLoc, this->i32_28);
                x21 = (int64_t)(call_7_1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_d9ac18(x21);
                sub_b3bb58(x20);
                this->m_timeToDropSpeaker = std::bit_cast<float>((int32_t)(0x7f7fffff));
                auto call_9_3 = sub_1485fec(this);
                x0 = (int64_t)(call_9_3);
            }
        }
        return x0;
        // 0xb3f230..0xb3f3a8: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66eb28 (296 bytes, 74 instructions, role=helper_d4, classCallers=16)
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

    // helper @ 0xb3ace0 (276 bytes, 69 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3ace0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieZombossMechEightiesProps_getRtClass_0xb393c8();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb3ace0..0xb3adf4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb3ba50 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3ba50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_b3ace0(arg0);
        auto call_0_2 = Effect_ZombossCrosshair_getRtClass_0x13f4550();
        auto call_0_3 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_2);
        sub_13f4f6c(call_0_3, arg1, (call_0_1 + 576), (call_0_1 + 600), farg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 1384), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xb3ba50..0xb3bb58: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xb3bb58 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3bb58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 1384));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 1384));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_13f5508(x19, 0.618f, 1.7f, 0.0f);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xb3bb58..0xb3bc38: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xb3ea3c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombossEightiesDropSpeakerActionHandler_getRtClass_0xb3ea3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b798));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b798) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossEightiesDropSpeakerActionHandler", call_1_2, &ZombossEightiesDropSpeakerActionHandler_construct_0xb3eb0c);
            ZombossEightiesDropSpeakerActionHandler_registerClass_0xb3ebb4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b798));
        }
        return x0;
        // 0xb3ea3c..0xb3eaa4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb3eb0c (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombossEightiesDropSpeakerActionHandler_construct_0xb3eb0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossEightiesDropSpeakerActionHandler;
        *(int32_t*)((char*)(call_0_1) + 0x2c) = 0x7f7fffff;
        return call_0_1;
        // 0xb3eb0c..0xb3ebb4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xb3ebb4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombossEightiesDropSpeakerActionHandler_registerClass_0xb3ebb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1f) = *(int64_t*)((char*)("ZombossEightiesDropSpeakerActionHandler") + 0x1f);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossEightiesDropSpeakerActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombossEightiesDropSpeakerActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x27) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossEightiesDropSpeakerActionHandler_buildSymbols_0xb3ec9c, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb3ebb4..0xb3ec94: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb3ec9c (700 bytes, 175 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombossEightiesDropSpeakerActionHandler_buildSymbols_0xb3ec9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b798));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b798) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossEightiesDropSpeakerActionHandler", call_1_2, &ZombossEightiesDropSpeakerActionHandler_construct_0xb3eb0c);
            ZombossEightiesDropSpeakerActionHandler_registerClass_0xb3ebb4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257b798));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b798));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b798) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombossEightiesDropSpeakerActionHandler", call_3_2, &ZombossEightiesDropSpeakerActionHandler_construct_0xb3eb0c);
            ZombossEightiesDropSpeakerActionHandler_registerClass_0xb3ebb4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257b798));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_timeToDropSpeaker";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 44, vcall_6_2);
        sso_20 = "m_targetLoc";
        local_8 = 0;
        local_8 = 10;
        local_18 = 0;
        auto call_8_1 = sub_161b22c(arg0, &local_8);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &sso_20, 36, call_8_1);
        x0 = (int64_t)(vcall_8_2);
        if (((local_8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xb3ec9c..0xb3ef58: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xb3ef58 (220 bytes, 55 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b3ef58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xb3ef58..0xb3f034: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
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

    // helper @ 0xd9ac18 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9ac18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_72(1);
        auto vcall_0_2 = arg0->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) & 0xfffffffb)));
        return vcall_0_2;
        // 0xd9ac18..0xd9ac6c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1232644 (8 bytes, 2 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xe8) = farg0;
        return sub_12321e8(arg0);
        // 0x1232644..0x123264c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13f4d04 (616 bytes, 154 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x13f4f6c (544 bytes, 136 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x13f518c (892 bytes, 223 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x13f5508 (4 bytes, 1 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f5508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_13f550c(arg0);
        // 0x13f5508..0x13f550c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13f550c (980 bytes, 245 instructions, role=helper_d3, classCallers=6)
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

    // --- Complete Virtual Slot Table (19 slots of 0x23ee248) ---
    //   [0] 0xb3eaa4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb3ec94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa7267c  inherited, implemented by ZombieActionHandler; introduced by Sexy::RtObject
    //   [3] 0xc050d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xb3f034  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xb3f230  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0xa72710  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
};
