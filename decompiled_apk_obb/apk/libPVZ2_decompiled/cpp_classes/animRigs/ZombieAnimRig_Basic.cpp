// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Basic | VTable: 0x24c5c80 (85 virtual slots) | type_info 0x24c5f70 | sizeof: 0x2a8 (680 bytes)
// C++ name: ZombieAnimRig_Basic
// Inheritance (RTTI primary bases): ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24c5f38 (offset_to_top -16, 6 slots): 0x1344b00, 0x1344b58, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Basic : public ZombieAnimRig {
public:
    // Member Fields (36 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_saturation; // +0x18 (PopAnimRig :: float)
    int64_t ptr_20; // +0x20
    uint64_t m_selfPtr; // +0x28 (PopAnimRig :: RtWeakPtr<RtObject>)
    int32_t m_activeAnim; // +0x30 (PopAnimRig :: long, default=-1)
    void* m_activeAnimBaseLabel; // +0x38 (PopAnimRig :: std::string, default="")
    int32_t m_activeAnimPlayStyle; // +0x50 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimSeqEndCount; // +0x54 (PopAnimRig :: long, default=0)
    int64_t m_animRandomDistribution; // +0x58 (PopAnimRig :: std::vector<long>, default=[])
    int32_t m_activeAnimSelectMethod; // +0x70 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimLastPlayedVariation; // +0x74 (PopAnimRig :: long, default=-1)
    uint64_t m_audioObject; // +0x78 (PopAnimRig :: RtWeakPtr<RtObject>)
    bool m_manageDeletion; // +0x80 (PopAnimRig :: bool, default=false)
    bool m_mirrorX; // +0x81 (PopAnimRig :: bool)
    bool m_disabled; // +0x82 (PopAnimRig :: bool)
    bool m_useShaderOverrideColor; // +0x83 (PopAnimRig :: bool, default=false)
    int64_t m_shaderOverrideColor; // +0x88 (PopAnimRig :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int64_t m_serialOnAnimStopped; // +0x138 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnLoopingAnimContinued; // +0x190 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnPopAnimCommand; // +0x1e8 (PopAnimRig :: RtReflectionDelegateBase)
    bool m_registeredInAudioMgr; // +0x240 (PopAnimRig :: bool)
    int32_t m_state; // +0x24c (ZombieAnimRig :: long)
    void* m_groundTrackName; // +0x250 (ZombieAnimRig :: std::string, default="")
    char* m_groundTrackName_data; // +0x260 (ZombieAnimRig::m_groundTrackName.__data_ :: char*)
    float m_lastGroundTrackOffset; // +0x268 (ZombieAnimRig :: float)
    float m_desiredVelocity; // +0x26c (ZombieAnimRig :: float)
    float m_animRateModifier; // +0x270 (ZombieAnimRig :: float)
    float m_needsToDieRequestedTime; // +0x274 (ZombieAnimRig :: float)
    bool m_readyToDie; // +0x278 (ZombieAnimRig :: bool)
    void* m_zombieType; // +0x280 (ZombieAnimRig :: std::string, default="")
    char* m_zombieType_data; // +0x290 (ZombieAnimRig::m_zombieType.__data_ :: char*)
    int32_t m_flagType; // +0x298 (ZombieAnimRig_Basic :: ZombieFlagType, default="noflag")
    int32_t m_helmType; // +0x29c (ZombieAnimRig_Basic :: HelmType, default="none")
    int32_t m_helmDamageIndex; // +0x2a0 (ZombieAnimRig_Basic :: long, default=0)
    float m_helmFlashStart; // +0x2a4 (ZombieAnimRig_Basic :: float, default=3.4028235e+38)

    // vtable[0] @ 0x1343884 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_Basic"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25915e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25915e8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Basic", call_1_2, &ZombieAnimRig_Basic_construct_0x13438ec);
            ZombieAnimRig_Basic_registerClass_0x1343970();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25915e8));
        }
        return x0;
        // 0x1343884..0x13438ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1343a38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1343a38..0x1343a40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1344aa0 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->m_zombieType) & 1) != 0) {
            operator_delete@plt(this->m_zombieType_data);
        }
        if (((this->m_groundTrackName) & 1) != 0) {
            operator_delete@plt(this->m_groundTrackName_data);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x1344aa0..0x1344b00: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x1343e70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieAnimRig_vfunc_21_0x8de104(this);
        // 0x1343e70..0x1343e74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x1343e74 (400 bytes, 100 instructions)
    // floats: [3.4028235e+38,1.5,1,255]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_helmType)) != 0) {
            nzcv = arm64_fcmp_nzcv(this->m_helmFlashStart, 3.4028235e+38f); // 0x1343eb8
            s8 = (float)(this->m_helmFlashStart);
            if (s8 < 3.4028235e+38f) {
                x21 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s8) / 1.5f), 0.0f); // 0x1343f0c
                bool cond_4 = (((((TimeMgr*)(x21))->m_curTime - s8) / 1.5f) <= 0.0f);
                s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s8) / 1.5f));
                s8 = (float)(1.0f);
                if (!cond_4) {
                    nzcv = arm64_fcmp_nzcv(s0, s8); // 0x1343f14
                    if (s0 >= s8) goto loc_1343fb8;
                    auto call_6_1 = sub_7ca638(2);
                    nzcv = arm64_fcmp_nzcv((s8 - call_6_1), 0.0f); // 0x1343f28
                    x0 = (int64_t)(call_6_1);
                    s8 = (float)((s8 - call_6_1));
                    if ((s8 - x0) <= 0.0f) goto loc_1343fb8;
                }
                sub_153bc90(&local_28, 1);
                sub_9e06e4(this, &local_28, (s8 * 255.0f));
                this->vfunc_70(this->m_helmType, /* sret_x8= */ &local_10) /* ZombieAnimRig_Basic::vfunc_70 */;
                auto call_7_4 = sub_9e02a8(this, &local_10, sp);
                sub_9dd8f8(this, arg1, call_7_4, (this->ptr_20 + 124));
                auto call_7_6 = sub_9e06f8(this);
                x0 = (int64_t)(call_7_6);
                if (((local_10) & 1) != 0) {
                    auto call_8_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_8_1);
                }
            }
        }
        loc_1343fb8:
        return x0;
        // 0x1343e74..0x1344004: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[50] @ 0x1344004 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->m_flagType)) == ((int32_t)(x1))) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x298) = ((int32_t)x1);
        return x0->vfunc_53();
        // 0x1344004..0x1344024: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x1344024 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->m_flagType;
        // 0x1344024..0x134402c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x134402c (556 bytes, 139 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x19 = (int64_t)(*(int64_t*)(arg1));
        if (x19 != *(int64_t*)((char*)(arg1) + 0x8)) {
            x27 = (int64_t)((&local_10 | 1));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x68));
                x28 = (int64_t)(*(int64_t*)((char*)(x21) + 0x60));
                if (x28 != x25) {
                    x26 = 1;
                    do {
                        local_20 = 0;
                        local_10 = 0;
                        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                            local_20 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                            *(__int128*)(&local_10) = *(__int128*)(x28);
                        } else {
                            x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13441f4;
                            x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                            if ((uint64_t)(x21) < (uint64_t)(23)) {
                                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                                x23 = (int64_t)(x27);
                                if (x21 != 0) goto loc_1344164;
                                goto loc_1344174;
                            }
                            auto call_14_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                            x23 = (int64_t)(call_14_1);
                            loc_1344164:
                            memcpy@plt(x23, x22, x21);
                            loc_1344174:
                            *(uint8_t*)((char*)(x23) + x21) = 0;
                        }
                        sub_9db8d0(this, &local_10, (((int32_t)x26) & 1));
                        if (((local_10) & 1) != 0) {
                            operator_delete@plt(local_20);
                        }
                        x26 = 0;
                        x28 = (int64_t)((x28 + 24));
                    } while (x25 != x28);
                }
                auto call_20_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
                x0 = (int64_t)(call_20_1);
                x19 = (int64_t)((x19 + 8));
            } while (x19 != local_8);
        }
        return x0;
        loc_13441f4:
        throw_length_error_0x5ac64c(&local_10);
        // 0x134402c..0x1344258: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // vtable[53] @ 0x13446b8 (608 bytes, 152 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto vcall_0_1 = this->vfunc_73() /* ZombieAnimRig_Basic::vfunc_73 */;
        auto vcall_0_2 = this->vfunc_74() /* ZombieAnimRig_Basic::vfunc_74 */;
        auto vcall_0_3 = this->vfunc_75() /* ZombieAnimRig_Basic::vfunc_75 */;
        x8 = (int64_t)(this->m_flagType);
        x20 = (int64_t)(vcall_0_3);
        x21 = (int64_t)(vcall_0_2);
        x22 = (int64_t)(vcall_0_1);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_1344734;
            x8 = (int64_t)(*(int64_t*)(x21));
            x10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x10 != x8) goto loc_1344864;
        }
        x23 = 1;
        loc_1344738:
        x8 = (int64_t)(*(int64_t*)(x21));
        x24 = 0xaaaaaaab;
        if (((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 3))) * x24))) >= 1) {
            x25 = 0;
            x26 = 0;
            do {
                sub_9db8d0(this, (x8 + x25), 0);
                x8 = (int64_t)(*(int64_t*)(x21));
                x25 = (int64_t)((x25 + 24));
                x26 = (int64_t)((x26 + 1));
            } while (x26 < ((int64_t)(int32_t)(((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 3))) * ((int32_t)x24)))))));
        }
        x8 = (int64_t)(*(int64_t*)(x22));
        if (((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x8) - x8)) >> 3))) * ((int32_t)x24)))) >= 1) {
            x21 = 0;
            x24 = 0;
            x25 = 0xaaaaaaab;
            do {
                sub_9db8d0(this, (x8 + x21), ((int32_t)x23));
                x8 = (int64_t)(*(int64_t*)(x22));
                x21 = (int64_t)((x21 + 24));
                x24 = (int64_t)((x24 + 1));
            } while (x24 < ((int64_t)(int32_t)(((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x8) - x8)) >> 3))) * ((int32_t)x25)))))));
        }
        loc_13447e8: // loop header
        x8 = (int64_t)(*(int64_t*)(x20));
        x21 = 0xaaaaaaab;
        if (((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) * x21))) >= 1) {
            x22 = 0;
            x23 = 0;
            do {
                sub_9db8d0(this, (x8 + x22), (((int32_t)(this->m_flagType)) == 0));
                x8 = (int64_t)(*(int64_t*)(x20));
                x22 = (int64_t)((x22 + 24));
                x23 = (int64_t)((x23 + 1));
            } while (x23 < ((int64_t)(int32_t)(((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) * ((int32_t)x21)))))));
        }
        return ZombieAnimRig_vfunc_53_0x8de26c(this);
        loc_1344734:
        x23 = 0;
        goto loc_1344738;
        loc_1344864:
        x9 = (int64_t)(*(int64_t*)(x22));
        x23 = 0xaaaaaaab;
        if (((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x8) - x9)) >> 3))) * x23))) >= 1) {
            x24 = 0;
            x25 = 0;
            do {
                sub_9db8d0(this, (x9 + x24), 0);
                x9 = (int64_t)(*(int64_t*)(x22));
                x24 = (int64_t)((x24 + 24));
                x25 = (int64_t)((x25 + 1));
            } while (x25 < ((int64_t)(int32_t)(((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x8) - x9)) >> 3))) * ((int32_t)x23)))))));
            x8 = (int64_t)(*(int64_t*)(x21));
            x10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        }
        if (((int32_t)((((int32_t)(((uint64_t)((x10 - x8)) >> 3))) * ((int32_t)x23)))) < 1) goto loc_13447e8;
        x22 = 0;
        x23 = 0;
        x24 = 0xaaaaaaab;
        do {
            sub_9db8d0(this, (x8 + x22), 1);
            x8 = (int64_t)(*(int64_t*)(x21));
            x22 = (int64_t)((x22 + 24));
            x23 = (int64_t)((x23 + 1));
        } while (x23 < ((int64_t)(int32_t)(((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 3))) * ((int32_t)x24)))))));
        goto loc_13447e8;
        // 0x13446b8..0x1344918: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x1344258 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_helmType = ((int32_t)(arg1));
        return;
        // 0x1344258..0x1344260: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x1344260 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_helmDamageIndex = ((int32_t)(arg1));
        return;
        // 0x1344260..0x1344268: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0x1344268 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->m_helmDamageIndex;
        // 0x1344268..0x1344270: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x134442c (448 bytes, 112 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_82() /* ZombieAnimRig_Basic::vfunc_82 */;
        sub_603560(sp, vcall_0_1);
        auto vcall_0_3 = this->vfunc_69() /* ZombieAnimRig_Basic::vfunc_69 */;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(vcall_0_3);
        x8 = (int64_t)((x21 + ((int64_t)(int32_t)(((int32_t)(vcall_0_3))) * (int64_t)(int32_t)(24))));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x21 + ((int64_t)(int32_t)(((int32_t)(x0))) * (int64_t)(int32_t)(24)))))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x8 = (int64_t)((x21 + (((int32_t)(x0)) * 24)));
            x20 = (int64_t)(*(int64_t*)((char*)((x21 + (((int32_t)(x0)) * 24))) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_1344590;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1344508;
                goto loc_1344518;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1344508:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_1344518:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (x21 == 0) goto loc_1344564;
        }
        x8 = (int64_t)(local_8);
        if (x8 != x21) {
            x19 = (int64_t)(x8);
            do {
                x19 = (int64_t)((x19 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x19);
            } while (x21 != x8);
            x0 = (int64_t)(local_0);
            goto loc_134455c;
        }
        x0 = (int64_t)(x21);
        loc_134455c:
        auto call_16_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_16_1);
        loc_1344564:
        return x0;
        loc_1344590:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x134442c..0x13445ec: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // vtable[71] @ 0x13445ec (204 bytes, 51 instructions)
    // floats: [0.75]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = this->vfunc_82() /* ZombieAnimRig_Basic::vfunc_82 */;
        this->vfunc_70(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp) /* ZombieAnimRig_Basic::vfunc_70 */;
        auto call_0_3 = sub_5ac148(arg2, vcall_0_1, sp, 0.75f);
        x19 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x13445ec..0x13446b8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[72] @ 0x13443c4 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_helmType);
        if ((uint64_t)(((int32_t)(x0->m_helmType))) <= (uint64_t)(2)) {
            auto vcall_1_1 = x0->vfunc_82(*(int32_t*)((char*)(g_data_0x1c375f8) + (x8 << 2)));
            return (*(int64_t*)((char*)(vcall_1_1) + 0x8) != *(int64_t*)(vcall_1_1));
        }
        return 0;
        // 0x13443c4..0x134440c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[73] @ 0xbfed8c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8ddcf8(this);
        // 0xbfed8c..0xbfed90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[74] @ 0x5dba28 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8ddcf8(this);
        // 0x5dba28..0x5dba2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0xbfed90 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8ddcf8(this);
        // 0xbfed90..0xbfed94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0xbff29c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8ddcf8(this);
        // 0xbff29c..0xbff2a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xbff2a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8ddcf8(this);
        // 0xbff2a0..0xbff2a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x5dba2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8ddcf8(this);
        // 0x5dba2c..0x5dba30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[79] @ 0x5dba30 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8ddcf8(this);
        // 0x5dba30..0x5dba34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[80] @ 0x5dba34 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8ddcf8(this);
        // 0x5dba34..0x5dba38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x5dba38 (504 bytes, 126 instructions)
    // strings: ["zombie_armor_brick_norm","zombie_armor_brick_damage_01","zombie_armor_brick_damage_02"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256a570), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_5dba5c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256a590), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_5dbb8c;
            loc_5dba6c: // loop header
            return g_data_0x256a578;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256a570);
        if (((int32_t)(call_3_1)) == 0) goto loc_5dba5c;
        *(int64_t*)(g_data_0x256a528) = 0;
        *(int64_t*)((char*)(g_data_0x256a528) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256a528) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256a528) + 0x10) = call_4_1;
        *(__int128*)(g_data_0x256a528) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((g_data_0x256a528 + 0x18)) = 0;
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("zombie_armor_brick_norm") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_armor_brick_norm");
        *(int64_t*)((char*)((g_data_0x256a528 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256a528 + 0x18)) + 0x10) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256a528) + 0x28) = call_4_2;
        *(__int128*)((char*)(g_data_0x256a528) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(int64_t*)((g_data_0x256a528 + 0x30)) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0x1c) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_2) + 0xc) = *(__int128*)((char*)("zombie_armor_brick_damage_01") + 0xc);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_armor_brick_damage_01");
        *(int64_t*)((char*)((g_data_0x256a528 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((g_data_0x256a528 + 0x30)) + 0x10) = 0;
        auto call_4_3 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256a528) + 0x40) = call_4_3;
        *(__int128*)((char*)(call_4_3) + 0xc) = *(__int128*)((char*)("zombie_armor_brick_damage_02") + 0xc);
        *(__int128*)(call_4_3) = *(__int128*)("zombie_armor_brick_damage_02");
        *(uint8_t*)((char*)(call_4_3) + 0x1c) = 0;
        *(__int128*)((char*)(g_data_0x256a528) + 0x30) = *(__int128*)(&local_0);
        __cxa_atexit@plt(g_data_0x53dad4, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256a570);
        goto loc_5dba5c;
        loc_5dbb8c:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256a590);
        if (((int32_t)(call_5_1)) == 0) goto loc_5dba6c;
        sub_5db468(g_data_0x256a578, g_data_0x256a528, (g_data_0x256a528 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256a578, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256a590);
        goto loc_5dba6c;
        // 0x5dba38..0x5dbc30: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[82] @ 0x13449f4 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_82(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(15)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3756c) + (x8 << 2)) + g_data_0x1c3756c)))))) { // jump table @ 0x1c3756c
                case 0: goto loc_1344a1c;
                case 1: goto loc_1344a30;
                case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 13: case 14: goto loc_1344a44;
                case 8: goto loc_1344a50;
                case 10: goto loc_1344a64;
                case 12: goto loc_1344a78;
                case 15: goto loc_1344a8c;
                default: goto loc_1344a44;
            }
            loc_1344a1c:
            auto vcall_2_1 = x0->vfunc_76();
            return vcall_2_1;
        }
        loc_1344a44:
        auto call_4_1 = sub_8ddcf8();
        return call_4_1;
        loc_1344a30:
        auto vcall_3_1 = x0->vfunc_77();
        return vcall_3_1;
        loc_1344a50:
        auto vcall_5_1 = x0->vfunc_78();
        return vcall_5_1;
        loc_1344a64:
        auto vcall_6_1 = x0->vfunc_79();
        return vcall_6_1;
        loc_1344a78:
        auto vcall_7_1 = x0->vfunc_80();
        return vcall_7_1;
        loc_1344a8c:
        auto vcall_8_1 = x0->vfunc_81();
        return vcall_8_1;
        // 0x13449f4..0x1344aa0: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[83] @ 0x1344918 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto vcall_0_1 = this->vfunc_82() /* ZombieAnimRig_Basic::vfunc_82 */;
        auto vcall_0_2 = this->vfunc_84(((int32_t)(((int32_t)(arg1))))) /* ZombieAnimRig_Basic::vfunc_84 */;
        auto v0_3 = (((int64_t)((*(int64_t*)((char*)(vcall_0_1) + 0x8) - *(int64_t*)(vcall_0_1))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)(*(int64_t*)(vcall_0_1));
        x9 = (int64_t)(v0_3);
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(((int32_t)(vcall_0_2)));
        if (((int32_t)(x9)) >= 1) {
            x22 = 0;
            x23 = 0;
            x24 = (int64_t)(((x9 & 0xffffffff) - 1));
            if ((((int32_t)x21) & 1) == 0) {
            } else {
                loc_13449ac:
                goto loc_13449c0;
            }
            loc_13449bc:
            loc_13449c0:
            auto call_6_1 = sub_9db8d0(this);
            x0 = (int64_t)(call_6_1);
            if (x24 != x23) goto loc_1344998;
        }
        return x0;
        loc_1344998: // loop header
        x22 = (int64_t)((x22 + 24));
        x23 = (int64_t)((x23 + 1));
        if ((((int32_t)x21) & 1) == 0) goto loc_13449bc;
        goto loc_13449ac;
        // 0x1344918..0x13449e4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[84] @ 0x13449e4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_helmType)) == ((int32_t)(arg1)));
        // 0x13449e4..0x13449f4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x53dad4 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_53dad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256a528);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x256a528))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x53dad4..0x53db30: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5ac148 (256 bytes, 64 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = ZombieParticle_getRtClass_0x897bd0(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 66, 1);
        sub_898d98(call_0_2, arg0, arg1, arg2, farg0);
        sub_89907c(call_0_2, arg0);
        sub_c40cb8(arg0);
        sub_67a3dc();
        sub_89986c(call_0_2);
        auto vcall_0_8 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x897bcc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_0_8));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_8) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(x19, arg0);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        return x19;
        // 0x5ac148..0x5ac248: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x897bcc (4 bytes, 1 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_897bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x897bcc..0x897bd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x898b3c (604 bytes, 151 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_898b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x94) = farg0;
        x4 = (int64_t)(arg4);
        x20 = (int64_t)((arg0 + 224));
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        if (x20 != x4) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x4)) >> 1) : *(int64_t*)((char*)(x4) + 0x8));
            sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x4))) & 1) != 0) ? *(int64_t*)((char*)(x4) + 0x10) : (x4 + 1)), v1_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg2 + 8));
        sub_14d90fc(sp, &local_10);
        sub_14d91c8((arg0 + 128), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int64_t*)((char*)(arg0) + 0xd4) = 0;
        *(int64_t*)((char*)(arg0) + 0xcc) = 0;
        x8 = (int64_t)(*(int64_t*)(arg3));
        x23 = (int64_t)((arg0 + 128));
        if (*(int64_t*)((char*)(arg3) + 0x8) != x8) {
            x25 = 0;
            x26 = 0;
            x27 = 0xaaaaaaaaaaaaaaab;
            do {
                local_0 = 0;
                local_8 = 0;
                auto call_4_1 = sub_9e02a8(arg1, (x8 + x25), sp);
                if (call_4_1 != 0) {
                    x8 = (int64_t)(local_0);
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xd4));
                    if (((int32_t)(x9)) != 0) {
                        auto v6_1 = ((((int32_t)x8) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))) ? ((int32_t)x8) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc))));
                        auto v6_2 = ((((int32_t)((((int32_t)x9) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))))) < ((int32_t)((((int32_t)(local_8)) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(local_8)) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x9) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))))));
                        auto v6_3 = ((((int32_t)(local_4)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))) ? ((int32_t)(local_4)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))));
                        auto v6_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))))) < ((int32_t)((((int32_t)(local_c)) + ((int32_t)(local_4)))))) ? ((int32_t)((((int32_t)(local_c)) + ((int32_t)(local_4))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))))));
                        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)(v6_1));
                        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)(v6_3));
                        *(int32_t*)((char*)(arg0) + 0xd4) = ((int32_t)((((int32_t)(v6_2)) - ((int32_t)(v6_1)))));
                        x8 = (int64_t)((((int32_t)(v6_4)) - ((int32_t)(v6_3))));
                    } else {
                        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)x8);
                        *(int64_t*)((char*)(arg0) + 0xd0) = local_4;
                        x8 = (int64_t)(local_c);
                    }
                    *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)x8);
                }
                x8 = (int64_t)(*(int64_t*)(arg3));
                x25 = (int64_t)((x25 + 24));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg3) + 0x8) - x8)) >> 3) * x27)) > (uint64_t)(x26));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x23);
        auto call_14_2 = sub_9e02a8(x21, x20, (arg0 + 164));
        *(int64_t*)((char*)(arg0) + 0x100) = call_14_2;
        x0 = (int64_t)(call_14_2);
        if (x0 != 0) {
            *(uint8_t*)((char*)(x0) + 0xa) = 1;
        }
        return x0;
        // 0x898b3c..0x898d98: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x898d98 (688 bytes, 172 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_898d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_40 = 0, local_8 = 0;
        arg1->vfunc_92(/* sret_x8= */ &local_40);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_40);
        x24 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x8 = (int64_t)((x24 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_11_1 = sub_163a83c();
        auto call_11_2 = sub_9da144(x23, call_11_1);
        std::string sso_20 = "particles";
        local_10 = 0;
        local_8 = 0;
        call_11_2->vfunc_13(&sso_20, 0, 0, &local_8);
        x0 = (int64_t)(local_8);
        x23 = (int64_t)(call_11_2);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        ZombieAnimRig* props_15_1 = Zombie_GetAnimRig_0x6de754(arg1);
        sub_898b3c(arg0, props_15_1, x23, arg2, arg3, farg0);
        auto call_15_3 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_15_3);
        return x0;
        // 0x898d98..0x899048: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x89907c (1312 bytes, 328 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89907c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s13 = 0.0f;
        int64_t local_0 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((arg1 + 1088));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xcc))); // 0x899154
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xd4))); // 0x899158
        auto call_4_3 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((s1 * 0.5f) + s0), (s1 * 0.5f));
        auto call_4_4 = sub_c3e418(arg1);
        *(float*)(&local_20) = (*(float*)(&local_20) + ((call_4_3 * call_4_4) - *(float*)((char*)(x21) + 0xe4)));
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xd8))); // 0x899198
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xd0))); // 0x89919c
        auto call_4_5 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((s1 * 0.5f) + s0), (s1 * 0.5f));
        *(float*)(&local_28) = (*(float*)(&local_28) - (call_4_5 - *(float*)((char*)(x21) + 0xe8)));
        arg0->vfunc_13(&local_20, (*(float*)(&local_28) - (call_4_5 - *(float*)((char*)(x21) + 0xe8))), *(float*)(&local_28));
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        auto call_4_7 = sub_14ceebc();
        auto call_4_8 = sub_5ccfd0(&local_30, call_4_7, &local_30);
        s13 = (float)(((call_4_8 == 0) ? 1.0f : -1.0f)); // 0x899204
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        auto call_4_9 = sub_14ceebc();
        auto call_4_10 = sub_5ccfd0(&local_30, call_4_9, &local_30);
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        s10 = (float)(((call_4_10 == 0) ? 1.0f : -1.0f)); // 0x89922c
        *(int32_t*)((char*)(arg0) + 0xc8) = 0xc47a0000;
        auto call_4_11 = sub_14ceebc();
        auto v4_12 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_11) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_11) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_14 = *(int64_t*)((char*)(call_4_11) + (((*(int64_t*)((char*)(call_4_11) + 0x1380) + 1) - (((uint64_t)(v4_12) >> 1) * 624)) << 3));
        auto v4_15 = *(int64_t*)((char*)(call_4_11) + (((*(int64_t*)((char*)(call_4_11) + 0x1380) + 397) - (((uint64_t)(v4_13) >> 1) * 624)) << 3));
        auto v4_16 = ((v4_14 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_14)) & 1)))) & 0x9908b0df) ^ v4_15) ^ ((uint64_t)(v4_16) >> 1));
        *(int64_t*)((char*)(call_4_11) + 0x1380) = ((*(int64_t*)((char*)(call_4_11) + 0x1380) + 1) - (((uint64_t)(v4_12) >> 1) * 624));
        auto v4_17 = (((uint64_t)(*(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_18 = (0x9d2c5680 & ((v4_17 ^ *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3))) << 7));
        auto v4_19 = (0xefc60000 & ((v4_18 ^ (v4_17 ^ *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)))) << 15));
        auto v4_20 = (v4_19 ^ (v4_18 ^ (v4_17 ^ *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)))));
        float fv4_21 = ((((((float)((uint64_t)((v4_20 ^ ((uint64_t)(v4_20) >> 18))))) * 2.3283064e-10f) * 60.0f) + 0.0f) + 60.0f);
        auto call_4_22 = sub_14ceebc(fv4_21, (((((float)((uint64_t)((v4_20 ^ ((uint64_t)(v4_20) >> 18))))) * 2.3283064e-10f) * 60.0f) + 0.0f));
        auto v4_23 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_22) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_24 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_22) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_25 = *(int64_t*)((char*)(call_4_22) + (((*(int64_t*)((char*)(call_4_22) + 0x1380) + 1) - (((uint64_t)(v4_23) >> 1) * 624)) << 3));
        auto v4_26 = *(int64_t*)((char*)(call_4_22) + (((*(int64_t*)((char*)(call_4_22) + 0x1380) + 397) - (((uint64_t)(v4_24) >> 1) * 624)) << 3));
        auto v4_27 = ((v4_25 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_25)) & 1)))) & 0x9908b0df) ^ v4_26) ^ ((uint64_t)(v4_27) >> 1));
        *(int64_t*)((char*)(call_4_22) + 0x1380) = ((*(int64_t*)((char*)(call_4_22) + 0x1380) + 1) - (((uint64_t)(v4_23) >> 1) * 624));
        *(float*)((char*)(arg0) + 0xb4) = (s13 * fv4_21);
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        auto v4_28 = (((uint64_t)(*(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_29 = (0x9d2c5680 & ((v4_28 ^ *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3))) << 7));
        auto v4_30 = (0xefc60000 & ((v4_29 ^ (v4_28 ^ *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)))) << 15));
        auto v4_31 = (v4_30 ^ (v4_29 ^ (v4_28 ^ *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)))));
        float fv4_32 = ((((((float)((uint64_t)((v4_31 ^ ((uint64_t)(v4_31) >> 18))))) * 2.3283064e-10f) * 20.0f) + 0.0f) + 175.0f);
        *(float*)((char*)(arg0) + 0xbc) = fv4_32;
        auto call_4_33 = sub_14ceebc(fv4_32, 175.0f, (((float)((uint64_t)((v4_31 ^ ((uint64_t)(v4_31) >> 18))))) * 2.3283064e-10f));
        auto v4_34 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_33) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_35 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_33) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_36 = *(int64_t*)((char*)(call_4_33) + (((*(int64_t*)((char*)(call_4_33) + 0x1380) + 1) - (((uint64_t)(v4_34) >> 1) * 624)) << 3));
        auto v4_37 = *(int64_t*)((char*)(call_4_33) + (((*(int64_t*)((char*)(call_4_33) + 0x1380) + 397) - (((uint64_t)(v4_35) >> 1) * 624)) << 3));
        auto v4_38 = ((v4_36 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_36)) & 1)))) & 0x9908b0df) ^ v4_37) ^ ((uint64_t)(v4_38) >> 1));
        *(int64_t*)((char*)(call_4_33) + 0x1380) = ((*(int64_t*)((char*)(call_4_33) + 0x1380) + 1) - (((uint64_t)(v4_34) >> 1) * 624));
        auto v4_39 = (((uint64_t)(*(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_40 = (0x9d2c5680 & ((v4_39 ^ *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3))) << 7));
        auto v4_41 = (0xefc60000 & ((v4_40 ^ (v4_39 ^ *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)))) << 15));
        auto v4_42 = (v4_41 ^ (v4_40 ^ (v4_39 ^ *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)))));
        float fv4_43 = (((((float)((uint64_t)((v4_42 ^ ((uint64_t)(v4_42) >> 18))))) * 2.3283064e-10f) * 3.1415927f) + 0.0f);
        *(float*)((char*)(arg0) + 0x88) = (s10 * (fv4_43 + 1.5707964f));
        x0 = (int64_t)(call_4_33);
        x21 = 0x25a4618;
        s8 = (float)(1.0f);
        s9 = (float)(0.5f);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xf8))) != 1) {
            *(int32_t*)((char*)(arg0) + 0xf8) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            float fv7_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xac)))))))));
            auto call_7_2 = sub_6d0e2c(*(int64_t*)(x21), ((fv7_1 * s9) * s9));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), call_7_2); // 0x899508
            x0 = (int64_t)(call_7_2);
            s0 = (float)(call_7_2);
            if (*(float*)((char*)(arg0) + 0x20) < x0) {
                *(float*)(&local_38) = (s0 + s8);
                local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                auto vcall_8_1 = arg0->vfunc_13(&local_30);
                x0 = (int64_t)(vcall_8_1);
            }
        }
        return x0;
        // 0x89907c..0x89959c: 328 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 19 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x9dd6e8 (528 bytes, 132 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dd6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0;
        local_70 = 0x3f800000;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg3) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg3) + 0xc)))))) * (int64_t)(int32_t)(56)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(v0_1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
        x26 = (int64_t)(v0_1);
        x27 = (int64_t)((v0_1 + 0x8));
        if (((int32_t)(((uint64_t)((*(int64_t*)((x26 + 0x8)) - x8)) >> 2))) >= 1) {
            x24 = 36;
            x28 = 0;
            loc_9dd780:
            auto v3_1 = *(uint8_t*)((char*)((*(int64_t*)((char*)(x9) + 0x70) + (*(int32_t*)((char*)(x8) + (x28 << 2)) * x24))) + 0x6);
            int64_t prev_x8_3 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x9) + 0x70));
            x10 = (int64_t)(*(int32_t*)((char*)(prev_x8_3) + (x28 << 2)));
            if (((int32_t)(v3_1)) != 0) {
                auto v4_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg3) + 0x48) + (*(int32_t*)((char*)(x8) + (x10 * x24)) << 6))) + 0x8);
                sub_14cd32c(&local_10);
                *(__int128*)(&local_10) = *(__int128*)((char*)(v4_1) + 0x30);
                local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v4_1) + 0x40))));
                local_28 = 0;
                local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v4_1) + 0x44))));
                local_30 = 0x3f800000;
                sub_14cd32c(&local_38);
                float vl4_4_x = (*(float*)(&local_10) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
                float vl4_5_y = (*(float*)(&local_14) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
                float vl4_6_x = (*(float*)(&local_1c) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x80));
                float vl4_7_y = (*(float*)(&local_20) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x80));
                float vl4_8_x = (*(float*)(&local_10) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x88));
                float vl4_9_y = (*(float*)(&local_14) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x88));
                float vl4_10_x = (*(float*)(&local_1c) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c));
                float vl4_11_y = (*(float*)(&local_20) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c));
                float vl4_12_x = (*(float*)(&local_28) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x84));
                float vl4_13_y = (*(float*)(&local_2c) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x84));
                float vl4_14_x = (*(float*)(&local_28) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x90));
                float vl4_15_y = (*(float*)(&local_2c) * *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x90));
                float fv4_16 = ((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) * *(float*)(&local_18)) + (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x80) * *(float*)(&local_24)));
                float fv4_17 = ((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x88) * *(float*)(&local_18)) + (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) * *(float*)(&local_24)));
                *(float*)(&local_60) = ((vl4_4_x + vl4_6_x) + vl4_12_x);
                *(float*)(&local_64) = ((vl4_5_y + vl4_7_y) + vl4_13_y);
                *(float*)(&local_68) = (fv4_16 + (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x84) * *(float*)(&local_30)));
                *(float*)(&local_6c) = ((vl4_8_x + vl4_10_x) + vl4_14_x);
                *(float*)(&local_70) = ((vl4_9_y + vl4_11_y) + vl4_15_y);
                *(float*)(&local_74) = (fv4_17 + (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x90) * *(float*)(&local_30)));
                x23 = (int64_t)(v4_1);
                if (x23 != arg2) {
                    auto call_5_1 = sub_9dd6e8(arg0, arg1, arg2, x23);
                    x0 = (int64_t)(call_5_1);
                } else {
                    auto call_6_1 = sub_1546fd0(*(int64_t*)((char*)(arg0) + 0x20), arg1, arg2, &local_60, (*(int64_t*)((char*)(arg0) + 0x20) + 160), 0);
                    x0 = (int64_t)(call_6_1);
                }
            }
            x8 = (int64_t)(*(int64_t*)(x26));
            x28 = (int64_t)((x28 + 1));
            if (x28 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)(x27) - x8)) >> 2)))))) goto loc_9dd77c;
        }
        return x0;
        loc_9dd77c: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
        goto loc_9dd780;
        // 0x9dd6e8..0x9dd8f8: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x9dd8f8 (1124 bytes, 281 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dd8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        local_60 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c))));
        *(__int128*)(&local_50) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c);
        *(__int128*)(&local_40) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x20)));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)((char*)(arg3) + 0x10);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) != 0) {
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = (-*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28), 1.0f); // 0x9dd988
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        s0 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28));
        if (*(float*)((char*)(x0) + 0x28) != 1.0f) {
            *(float*)((char*)(x0) + 0x7c) = (*(float*)((char*)(x0) + 0x7c) * s0);
            *(float*)((char*)(x0) + 0x80) = (*(float*)((char*)(x0) + 0x80) * s0);
            *(float*)((char*)(x0) + 0x88) = (*(float*)((char*)(x0) + 0x88) * s0);
            *(float*)((char*)(x0) + 0x8c) = (*(float*)((char*)(x0) + 0x8c) * s0);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        }
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb1))) != 0) {
            sub_1545b60();
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 0;
        }
        auto vcall_6_1 = arg0->vfunc_30();
        if (((vcall_6_1) & 1) != 0) {
            if (*(int64_t*)((char*)(arg1) + 0x70) != 0) {
                arg0->vfunc_29(/* sret_x8= */ &local_18);
                auto call_8_2 = sub_9dd5a8(g_data_0x2575fd0);
                auto call_8_3 = sub_1554b20(*(int64_t*)((char*)(arg1) + 0x70), call_8_2);
                local_0 = 0;
                local_8 = 0;
                local_0 = 14;
                local_10 = 0;
                local_1 = 0x746c7561666544;
                call_8_3->vfunc_7(sp, 1);
                x23 = (int64_t)(call_8_3);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_10_1 = sub_153bd44(&local_18);
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(call_10_1))))) / 255.0f), 255.0f); // 0x9dda78
                local_28 = 0x437f0000;
                *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_10_1))))) / 255.0f);
                local_30 = (int64_t)(((int32_t)(*(int32_t*)((((((float)((int32_t)(((int32_t)(call_10_1))))) / 255.0f) > 255.0f) ? &local_28 : sp)))));
                auto call_10_2 = sub_153bd4c(&local_18);
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(call_10_2))))) / 255.0f), 255.0f); // 0x9ddaa4
                local_28 = 0x437f0000;
                *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_10_2))))) / 255.0f);
                auto call_10_3 = sub_153bd54(&local_18);
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(call_10_3))))) / 255.0f), 255.0f); // 0x9ddacc
                local_28 = 0x437f0000;
                *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_10_3))))) / 255.0f);
                auto call_10_4 = sub_153bd5c(&local_18);
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)(((int32_t)(call_10_4))))) / 255.0f), 255.0f); // 0x9ddaf4
                local_28 = 0x437f0000;
                *(float*)(&local_0) = (((float)((int32_t)(((int32_t)(call_10_4))))) / 255.0f);
                local_8 = 0;
                local_10 = 0;
                local_0 = 12;
                local_1 = 0x61726150;
                x23->vfunc_4(sp, &local_30, 4);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                *(double*)(&local_10) = 5e-324;
                local_28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
                auto vcall_12_1 = x23->vfunc_9((sp + 8), &local_28);
                local_10 = (int64_t)(((int32_t)(vcall_12_1)));
                x0 = (int64_t)(vcall_12_1);
                x2 = (int64_t)(local_14);
                x22 = (int64_t)((sp + 8));
                if (((int32_t)(x2)) < ((int32_t)(x0))) {
                    local_0->vfunc_10(x22);
                    x0 = (int64_t)(local_10);
                    x2 = (int64_t)(local_14);
                }
                if (((int32_t)x2) < ((int32_t)x0)) {
                    do {
                        sub_9dd6e8(arg0, arg1, arg2, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60));
                        x0 = (int64_t)(local_0);
                        x2 = (int64_t)(local_14);
                        if (x0 != 0) {
                            x8 = (int64_t)(local_10);
                            if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_9ddc34;
                            x0->vfunc_11(x22);
                            local_14 = (int64_t)(((int32_t)((((int32_t)(local_14)) + 1))));
                            x0 = (int64_t)(local_0);
                            x2 = (int64_t)((((int32_t)(local_14)) + 1));
                            if (x0 == 0) goto loc_9ddc58;
                            if (((int32_t)x2) < ((int32_t)(local_10))) goto loc_9ddc44;
                            goto loc_9ddc58;
                        }
                        local_14 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                        x2 = (int64_t)((((int32_t)x2) + 1));
                        loc_9ddc58:
                    } while (((int32_t)x2) < ((int32_t)(local_10)));
                }
                x0 = (int64_t)(local_0);
                if (x0 == 0) goto loc_9ddc98;
                auto vcall_25_1 = x0->vfunc_12(x22);
                x0 = (int64_t)(vcall_25_1);
                goto loc_9ddc98;
            }
        }
        auto call_26_1 = sub_9dd6e8(arg0, arg1, arg2, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60));
        x0 = (int64_t)(call_26_1);
        loc_9ddc98:
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(local_60));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)(&local_50);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(&local_40);
        return x0;
        loc_9ddc34:
        local_14 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_9ddc44:
            x0->vfunc_10(x22);
            x2 = (int64_t)(local_14);
        }
        goto loc_9ddc58;
        // 0x9dd8f8..0x9ddd5c: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x9e06e4 (20 bytes, 5 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x83) = 1;
        *(__int128*)((char*)(arg0) + 0x88) = *(__int128*)(arg1);
        return;
        // 0x9e06e4..0x9e06f8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134381c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto ZombieAnimRig_Basic_getRtClass_0x134381c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25915e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25915e8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Basic", call_1_2, &ZombieAnimRig_Basic_construct_0x13438ec);
            ZombieAnimRig_Basic_registerClass_0x1343970();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25915e8));
        }
        return x0;
        // 0x134381c..0x1343884: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13438ec (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto ZombieAnimRig_Basic_construct_0x13438ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        sub_9d9c4c();
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAnimRig_Basic;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(double*)((char*)(call_0_1) + 0x298) = 0.0f;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieAnimRig_Basic + 712);
        *(int64_t*)((char*)(call_0_1) + 0x2a0) = 0x7f7fffff00000000;
        return call_0_1;
        // 0x13438ec..0x1343970: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1343970 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto ZombieAnimRig_Basic_registerClass_0x1343970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieAnimRig_Basic";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieAnimRig_Basic_buildSymbols_0x1343a40, 680, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1343970..0x1343a38: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1343a40 (972 bytes, 243 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto ZombieAnimRig_Basic_buildSymbols_0x1343a40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25915e8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25915e8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Basic", call_1_2, &ZombieAnimRig_Basic_construct_0x13438ec);
            ZombieAnimRig_Basic_registerClass_0x1343970();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25915e8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25915e8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25915e8) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieAnimRig_Basic", call_3_2, &ZombieAnimRig_Basic_construct_0x13438ec);
            ZombieAnimRig_Basic_registerClass_0x1343970();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25915e8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_20 = 20;
        local_8 = 28;
        local_18 = 0;
        sso_20 = "m_flagType";
        std::string sso_8 = "ZombieFlagType";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 664, call_6_2);
        sso_20 = "m_helmType";
        local_8 = 0;
        local_8 = 16;
        local_18 = 0;
        auto call_10_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 668, call_10_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "m_helmDamageIndex";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 672, vcall_14_1);
        sso_20 = "m_helmFlashStart";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &sso_20, 676, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0x1343a40..0x1343e0c: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x1343e0c (100 bytes, 25 instructions, role=shared_helper_d1, classCallers=40)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1343e0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_9d9c4c(arg0);
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(__int128*)((char*)(arg0) + 0x250) = 0.0;
        *(__int128*)((arg0 + 648)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x280) = 0;
        *(double*)((char*)(arg0) + 0x298) = 0.0f;
        *(int64_t*)(arg0) = &vtable_ZombieAnimRig_Basic;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_ZombieAnimRig_Basic + 712);
        *(int64_t*)((char*)(arg0) + 0x2a0) = 0x7f7fffff00000000;
        return call_0_1;
        // 0x1343e0c..0x1343e70: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1344b00 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto ZombieAnimRig_Basic_0x10_vfunc_0_0x1344b00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieAnimRig;
        this->vtable = (&vtable_ZombieAnimRig + 568);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_270) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x1344b00..0x1344b58: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1344b58 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto ZombieAnimRig_Basic_0x10_vfunc_1_0x1344b58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieAnimRig;
        this->vtable = (&vtable_ZombieAnimRig + 568);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_270) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x1344b58..0x1344bb8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (85 slots of 0x24c5c80) ---
    //   [0] 0x1343884  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1343a38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5db964  inherited, implemented by ZombieAnimRig; introduced by Sexy::RtObject
    //   [3] 0x1344aa0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x1343e70  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x1343e74  own implementation (rendered above); introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x8dc27c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [33] 0x8dc460  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [34] 0x8dc7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [35] 0x8dca58  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [36] 0x8dcb30  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [37] 0x8dcd1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [38] 0x8dce60  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [39] 0x8dcedc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [40] 0x8dd56c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [41] 0x8dd628  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [42] 0x8dd7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [43] 0x8dd83c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [44] 0x8dd8b4  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0x8dd90c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [50] 0x1344004  own implementation (rendered above); introduced by ZombieAnimRig
    //   [51] 0x1344024  own implementation (rendered above); introduced by ZombieAnimRig
    //   [52] 0x134402c  own implementation (rendered above); introduced by ZombieAnimRig
    //   [53] 0x13446b8  own implementation (rendered above); introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0x8ddd64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [56] 0x8dddd0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [57] 0x8dde3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0x1344258  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [68] 0x1344260  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [69] 0x1344268  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [70] 0x134442c  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [71] 0x13445ec  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [72] 0x13443c4  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [73] 0xbfed8c  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [74] 0x5dba28  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [75] 0xbfed90  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [76] 0xbff29c  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [77] 0xbff2a0  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [78] 0x5dba2c  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [79] 0x5dba30  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [80] 0x5dba34  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [81] 0x5dba38  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [82] 0x13449f4  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [83] 0x1344918  own implementation (rendered above); introduced by ZombieAnimRig_Basic
    //   [84] 0x13449e4  own implementation (rendered above); introduced by ZombieAnimRig_Basic
};
