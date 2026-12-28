// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LightningBolt | VTable: 0x24961b0 (52 virtual slots) | type_info 0x2496380 | sizeof: 0x1b8 (440 bytes)
// C++ name: LightningBolt
// Inheritance (RTTI primary bases): LightningBolt -> RayEntity -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x2496360 (offset_to_top -16, 4 slots): 0x11024a4, 0x11024ac, 0x628260, 0x134daa0
#pragma once
#include "../../arm64_intrinsics.h"

class LightningBolt : public RayEntity {
public:
    // Member Fields (42 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    int64_t m_data; // +0x80 (RayEntity :: RayEntityData, default={"PopAnimName":"","HitPopAnimName":"","HitAnimLabel":"idle","InitialAnimLayerName":"lightningreed_bolt_start","MainAnimLayerName":"lightningreed_bolt_middle"})
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    uint8_t u8_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    uint64_t m_owner; // +0x100 (RayEntity :: RtWeakPtr<BoardEntity>)
    float m_destroyTime; // +0x108 (RayEntity :: float, default=3.4028235e+38)
    float m_decayDelay; // +0x10c (RayEntity :: float, default=0)
    float m_endPos; // +0x110 (RayEntity :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_endPos_mY; // +0x114 (RayEntity::m_endPos.mY :: float)
    int64_t m_tiledRigs; // +0x138 (RayEntity :: std::vector<RtWeakPtr<PopAnimRig>>, default=[])
    int64_t m_tiledRigs_end; // +0x140 (RayEntity::m_tiledRigs.__end_ :: int64_t)
    int32_t m_bounceCount; // +0x150 (LightningBolt :: long, default=0)
    int32_t m_maxBounces; // +0x154 (LightningBolt :: long, default=0)
    float m_damage; // +0x158 (LightningBolt :: float, default=0)
    float m_bounceDamagePercent; // +0x15c (LightningBolt :: float, default=0)
    float m_damageMasteryPiercing; // +0x160 (LightningBolt :: float, default=0)
    int64_t m_hitTargets; // +0x168 (LightningBolt :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_hitTargets_end; // +0x170 (LightningBolt::m_hitTargets.__end_ :: int64_t)
    int64_t m_hitTargets_cap; // +0x178 (LightningBolt::m_hitTargets.__end_cap_ :: int64_t)
    float m_bounceTime; // +0x180 (LightningBolt :: float)
    float m_bounceDelay; // +0x184 (LightningBolt :: float, default=0)
    void* m_bouncePopAnimName; // +0x188 (LightningBolt :: std::string, default="")
    uint64_t m_bouncePopAnimName_size; // +0x190 (LightningBolt::m_bouncePopAnimName.__size_ :: uint64_t)
    char* m_bouncePopAnimName_data; // +0x198 (LightningBolt::m_bouncePopAnimName.__data_ :: char*)
    void* m_plantTypeName; // +0x1a0 (LightningBolt :: std::string, default="")
    uint64_t m_plantTypeName_size; // +0x1a8 (LightningBolt::m_plantTypeName.__size_ :: uint64_t)
    char* m_plantTypeName_data; // +0x1b0 (LightningBolt::m_plantTypeName.__data_ :: char*)

    // vtable[0] @ 0x1100938 (104 bytes, 26 instructions)
    // strings: ["LightningBolt"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b1b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b1b0) = call_1_1;
            auto call_1_2 = RayEntity_getRtClass_0x134ca18();
            call_1_1->vfunc_8("LightningBolt", call_1_2, &LightningBolt_construct_0x11009a0);
            LightningBolt_registerClass_0x1100a44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b1b0));
        }
        return x0;
        // 0x1100938..0x11009a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1100b0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1100b0c..0x1100b14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1102240 (384 bytes, 96 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LightningBolt;
        this->ptr_10 = (&vtable_LightningBolt + 448);
        if (((this->m_plantTypeName) & 1) == 0) {
            if (((this->m_bouncePopAnimName) & 1) != 0) goto loc_1102298;
            loc_110227c: // loop header
            x21 = (int64_t)(this->m_hitTargets);
            if (x21 != 0) goto loc_11022a8;
            goto loc_11022dc;
        }
        operator_delete@plt(this->m_plantTypeName_data);
        if (((this->m_bouncePopAnimName) & 1) == 0) goto loc_110227c;
        loc_1102298:
        operator_delete@plt(this->m_bouncePopAnimName_data);
        x21 = (int64_t)(this->m_hitTargets);
        if (x21 != 0) {
            loc_11022a8:
            x20 = (int64_t)(this->m_hitTargets_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_hitTargets);
                goto loc_11022d4;
            }
            x0 = (int64_t)(x21);
            loc_11022d4:
            this->m_hitTargets_end = x21;
            operator_delete@plt(x0);
        }
        loc_11022dc:
        this->vtable = &vtable_RayEntity;
        this->ptr_10 = (&vtable_RayEntity + 448);
        x21 = (int64_t)(this->m_tiledRigs);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_tiledRigs_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_tiledRigs);
                goto loc_1102328;
            }
            x0 = (int64_t)(x21);
            loc_1102328:
            this->m_tiledRigs_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        if (((this->u8_e0) & 1) == 0) {
            if (((this->u8_c8) & 1) != 0) goto loc_110238c;
            loc_1102348: // loop header
            if (((this->u8_b0) & 1) != 0) goto loc_110239c;
            loc_1102350: // loop header
            if (((this->u8_98) & 1) != 0) goto loc_11023ac;
            loc_1102358: // loop header
            if (((this->m_data) & 1) != 0) {
                loc_1102360: // loop header
                operator_delete@plt(this->ptr_90);
            }
            loc_1102368: // loop header
            return BoardEntity_vfunc_2_0x627d98(this);
        }
        operator_delete@plt(this->ptr_f0);
        if (((this->u8_c8) & 1) == 0) goto loc_1102348;
        loc_110238c:
        operator_delete@plt(this->ptr_d8);
        if (((this->u8_b0) & 1) == 0) goto loc_1102350;
        loc_110239c:
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) == 0) goto loc_1102358;
        loc_11023ac:
        operator_delete@plt(this->ptr_a8);
        if (((this->m_data) & 1) != 0) goto loc_1102360;
        goto loc_1102368;
        // 0x1102240..0x11023c0: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11023c0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LightningBolt_vfunc_2_0x1102240(this);
        return operator_delete@plt(this);
        // 0x11023c0..0x11023e4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x11012c8 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_bounceTime = (((TimeMgr*)(x20))->m_curTime + this->m_bounceDelay);
        return (((TimeMgr*)(x20))->m_curTime + this->m_bounceDelay);
        // 0x11012c8..0x1101334: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x11019fc (200 bytes, 50 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        auto call_0_1 = sub_134dc84(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_destroyTime); // 0x1101a54
        s0 = (float)(this->m_destroyTime);
        s1 = (float)(((TimeMgr*)(x20))->m_curTime);
        if (s1 < s0) {
            nzcv = arm64_fcmp_nzcv(s0, 3.4028235e+38f); // 0x1101a64
            if (s0 == 3.4028235e+38f) {
                nzcv = arm64_fcmp_nzcv(s1, this->m_bounceTime); // 0x1101a70
                s0 = (float)(this->m_bounceTime);
                if (s1 >= s0) {
                    if (((int32_t)(this->m_bounceCount)) < ((int32_t)(this->m_maxBounces))) {
                        auto call_6_1 = sub_1101ac4(this);
                        x0 = (int64_t)(call_6_1);
                        s0 = (float)(this->m_bounceTime);
                    }
                    this->m_destroyTime = (s0 + this->m_decayDelay);
                }
            }
            return x0;
        }
        return sub_8aeb28(this);
        // 0x11019fc..0x1101ac4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x1101334 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        RayEntity_vfunc_50_0x134e2e8(this, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x0 = (int64_t)(call_0_5);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                sub_1101470(this, sp);
                auto call_6_4 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_6_4);
            }
        }
        return x0;
        // 0x1101334..0x1101470: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xafea5c (312 bytes, 78 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_afea5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 120);
        sub_5afa28(arg0, g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 24), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 48), "idle", 4);
        sub_5afa28((arg0 + 72), "lightningreed_bolt_start", 24);
        auto call_0_6 = sub_5afa28((arg0 + 96), "lightningreed_bolt_middle", 25);
        *(float*)((char*)(arg0) + 0x78) = 10.0f;
        *(float*)((char*)(arg0) + 0x7c) = 10.0f;
        return call_0_6;
        // 0xafea5c..0xafeb94: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x11008d0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto LightningBolt_getRtClass_0x11008d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b1b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b1b0) = call_1_1;
            auto call_1_2 = RayEntity_getRtClass_0x134ca18();
            call_1_1->vfunc_8("LightningBolt", call_1_2, &LightningBolt_construct_0x11009a0);
            LightningBolt_registerClass_0x1100a44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b1b0));
        }
        return x0;
        // 0x11008d0..0x1100938: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11009a0 (164 bytes, 41 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto LightningBolt_construct_0x11009a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(440);
        sub_134d558();
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_LightningBolt + 448);
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        *(int64_t*)(call_0_1) = &vtable_LightningBolt;
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((call_0_1 + 428)) = 0;
        *(int64_t*)((call_0_1 + 420)) = 0;
        *(int64_t*)((call_0_1 + 412)) = 0;
        *(int64_t*)((call_0_1 + 404)) = 0;
        *(int64_t*)((call_0_1 + 396)) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x1b4) = 0;
        *(int64_t*)((call_0_1 + 388)) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x108) = 0x7f7fffff;
        *(int32_t*)((char*)(call_0_1) + 0x160) = 0;
        return call_0_1;
        // 0x11009a0..0x1100a44: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1100a44 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto LightningBolt_registerClass_0x1100a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LightningBolt";
                auto vcall_2_1 = x0->vfunc_5(sp, &LightningBolt_buildSymbols_0x1100b14, 440, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1100a44..0x1100b0c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1100b14 (1720 bytes, 430 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto LightningBolt_buildSymbols_0x1100b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b1b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1b0) = call_1_1;
            auto call_1_2 = RayEntity_getRtClass_0x134ca18();
            call_1_1->vfunc_8("LightningBolt", call_1_2, &LightningBolt_construct_0x11009a0);
            LightningBolt_registerClass_0x1100a44();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1b0) = call_3_1;
            auto call_3_2 = RayEntity_getRtClass_0x134ca18();
            call_3_1->vfunc_8("LightningBolt", call_3_2, &LightningBolt_construct_0x11009a0);
            LightningBolt_registerClass_0x1100a44();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "RayEntity";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_bounceCount";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 336, vcall_6_2);
        sso_20 = "m_maxBounces";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 340, vcall_8_1);
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 344, vcall_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_bounceDamagePercent";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 348, vcall_12_1);
        sso_20 = "m_bounceDelay";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 388, vcall_14_1);
        sso_20 = "m_hitTargets";
        local_0 = 0;
        local_10 = 0;
        auto call_16_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_16_1);
        *(int32_t*)((char*)(call_16_1) + 0x20) = ((int32_t)(0x3e203e79 /* 0.15648831f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_16_1) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity> >");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity> >") + 0x10);
        *(uint8_t*)((char*)(call_16_1) + 0x24) = 0;
        auto call_16_2 = sub_d9db8c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 360, call_16_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_bounceTime";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 0x180, vcall_20_1);
        sso_20 = "m_bouncePopAnimName";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 392, vcall_22_2);
        sso_20 = "m_plantTypeName";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 416, vcall_24_2);
        auto call_26_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_26_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_26_1) + 0xf) = *(int64_t*)((char*)("m_damageMasteryPiercing") + 0xf);
        *(__int128*)(call_26_1) = *(__int128*)("m_damageMasteryPiercing");
        *(uint8_t*)((char*)(call_26_1) + 0x17) = 0;
        auto vcall_26_2 = arg0->vfunc_7(8, 4);
        auto vcall_26_3 = arg0->vfunc_13(arg1, &local_20, 352, vcall_26_2);
        x0 = (int64_t)(vcall_26_3);
        if (((local_20) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0x1100b14..0x11011cc: 430 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (10 unwind)
    }

    // helper @ 0x1101470 (1420 bytes, 355 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1101470(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_18);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x21 = (int64_t)(call_2_1);
                goto loc_11014ec;
            }
        }
        x21 = 0;
        loc_11014ec:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (x21 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) goto loc_1101588;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x21 != 0) {
            auto call_11_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_11_2 = x21->vfunc_4(call_11_1);
            if (((vcall_11_2) & 1) != 0) {
                loc_1101588:
                s8 = (float)(this->m_damage);
                if (this->m_hitTargets_end != this->m_hitTargets) {
                    s8 = (float)((s8 * this->m_bounceDamagePercent));
                }
                x22 = (int64_t)(call_14_1);
                x21 = (int64_t)RtWeakPtr_Resolve(&this->m_owner);
                *(float*)(&local_20) = s8;
                memset@plt(((char*)(&local_18) + 24), 0, 96);
                auto call_18_3 = RtObjectIdMgr_GetInstance_0x14d925c(x21);
                if (((call_18_3) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (x21 != 0) goto loc_110178c;
                }
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x21 == 0) {
                    auto call_25_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_25_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_25_1) + 0x20) = 0;
                    *(int64_t*)((call_25_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x22) + 0x18) = call_25_1;
                    *(int64_t*)((char*)(call_25_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_25_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_25_1) + 0x38) = 0;
                    *(int64_t*)(call_25_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_25_1) + 0x8) = (call_25_1 + 0x10);
                    *(int32_t*)((char*)(call_25_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_25_1);
                }
                auto call_26_1 = sub_5badac((x21 + 8), &this->m_plantTypeName);
                x22 = (int64_t)(call_26_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x0 = (int64_t)(((char*)(&local_18) + 96));
                if (x0 != (x21 + 120)) {
                    sub_644574(x0, *(int64_t*)((char*)(x21) + 0x78), *(int64_t*)((char*)(x21) + 0x80));
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                loc_110178c:
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                x21->vfunc_35(&local_18);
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
                        goto loc_1101838;
                    }
                    x0 = (int64_t)(x21);
                    loc_1101838:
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
                    operator_delete@plt(x0);
                }
            }
        }
        x21 = (int64_t)(this->m_hitTargets_end);
        if (x21 != this->m_hitTargets_cap) {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            auto call_56_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
            this->m_hitTargets_end = (this->m_hitTargets_end + 8);
            x0 = (int64_t)(call_56_2);
        } else {
            auto call_57_1 = sub_c18990(&this->m_hitTargets, arg1);
            x0 = (int64_t)(call_57_1);
        }
        return x0;
        // 0x1101470..0x11019fc: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 94 basic blocks (10 unwind)
    }

    // helper @ 0x1101ac4 (1916 bytes, 479 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1101ac4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_9b17d0(this, this->m_endPos);
        auto call_0_2 = sub_9b17f8(this->m_endPos_mY);
        auto v0_3 = (((int32_t)((((int32_t)(((int32_t)(call_0_1)))) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_0_1)))) - 1)))) >> 31)));
        auto v0_4 = (((int32_t)((((int32_t)(call_0_2)) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(call_0_2)) - 1)))) >> 31)));
        local_80 = 0;
        local_88 = 0;
        local_68 = (int64_t)(((int32_t)(v0_3)));
        local_70 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(call_0_1)))) + 2))) - ((int32_t)(v0_3))))));
        sub_86f180(&local_80, 6, &local_68);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        x8 = (int64_t)(local_80);
        x9 = (int64_t)((local_88 - local_80));
        if (((int32_t)(((uint64_t)((local_88 - x8)) >> 3))) > 0) {
            local_8 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            local_10 = (int64_t)(&this->m_plantTypeName);
            x28 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            loc_1101b90:
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + ((x28 - 1) << 3)));
            x26 = (int64_t)((x28 - 1));
            if (x21 != 0) {
                auto call_4_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_4_2 = x21->vfunc_4(call_4_1);
                x8 = (int64_t)(local_80);
                x21 = (int64_t)(((((vcall_4_2) & 1) != 0) ? x21 : 0));
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x26 << 3)));
            if (x22 != 0) {
                auto call_6_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_6_2 = x22->vfunc_4(call_6_1);
                x22 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x22 : 0));
            }
            x20 = (int64_t)(this->m_hitTargets);
            if (x20_end == x20) {
                loc_1101bf4: // loop header
                if (x22 != 0) {
                    auto vcall_9_1 = x22->vfunc_52();
                    if (((vcall_9_1) & 1) == 0) goto loc_1101ddc;
                }
                if (x21 == 0) goto loc_1101d30;
                auto call_11_1 = sub_c3e204(x21);
                if (((call_11_1) & 1) != 0) goto loc_1101ddc;
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x2e8));
                if (x22 == 0) {
                    auto call_13_1 = operator_new@plt(64);
                    *(int64_t*)(&g_data_0x256a018) = call_13_1;
                    *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                    *(int64_t*)(call_13_1) = local_8;
                    *(int64_t*)((call_13_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                    *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                    x22 = (int64_t)(call_13_1);
                }
                auto call_14_1 = sub_5badac((x22 + 8), local_10);
                x23 = (int64_t)(call_14_1);
                if ((x22 + 16) == x23) goto loc_1101d70;
                RtWeakPtr_InitNull_0x14d90dc(&local_98);
                RtWeakPtr_CopyAssign_0x14d920c(&local_98, (x23 + 56));
                goto loc_1101d78;
            }
            x25 = 0;
            x27 = 0;
            loc_1101ca8: // loop header
            x23 = (int64_t)RtWeakPtr_Resolve((x20 + x25));
            if (*(int64_t*)((char*)(local_80) + (x26 << 3)) != x23) {
                x20 = (int64_t)(this->m_hitTargets);
                x25 = (int64_t)((x25 + 8));
                x27 = (int64_t)((x27 + 1));
                if ((uint64_t)(((int64_t)((x20_end - x20)) >> 3)) > (uint64_t)(x27)) goto loc_1101ca8;
                goto loc_1101bf4;
            }
            loc_1101ddc:
            x20 = (int64_t)(((int64_t)((local_88 - ((local_80 + (x26 << 3)) + 8))) >> 3));
            x21 = (int64_t)((local_80 + (x26 << 3)));
            if ((local_88 - (x21 + 8)) != 0) {
                memmove@plt(x21);
            }
            local_88 = (int64_t)((x21 + (x20 << 3)));
            loc_1101e04: // loop header
            if (x28 >= 2) goto loc_1101b88;
            goto loc_1101e58;
        }
        x8 = (int64_t)((0 - 0));
        if (x8 != 0) {
            loc_1101e30: // loop header
            local_98 = 0;
            local_a0 = (int64_t)(((((int64_t)((uint64_t)(x8) << 29)) >> 32) - 1));
            auto call_41_1 = sub_14ceebc();
            auto call_41_2 = sub_5ccfd0(&local_98, call_41_1, &local_98);
            x0 = (int64_t)(call_41_2);
            x8 = (int64_t)(&local_68);
        } else {
            loc_1101e64:
            x0 = (int64_t)(local_50);
            x8 = (int64_t)((local_58 - local_50));
            if ((local_58 - x0) == 0) goto loc_1102084;
            local_98 = 0;
            local_a0 = (int64_t)(((((int64_t)((uint64_t)(x8) << 29)) >> 32) - 1));
            auto call_44_1 = sub_14ceebc();
            auto call_44_2 = sub_5ccfd0(&local_98, call_44_1, &local_98);
            x0 = (int64_t)(call_44_2);
            x8 = (int64_t)(&local_50);
        }
        int64_t prev_x8_45 = x8;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b1b0));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(prev_x8_45)) + (x0 << 3)));
        if (x8 == 0) {
            auto call_46_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x1b0) = call_46_1;
            auto call_46_2 = RayEntity_getRtClass_0x134ca18();
            call_46_1->vfunc_8("LightningBolt", call_46_2, &LightningBolt_construct_0x11009a0);
            LightningBolt_registerClass_0x1100a44();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1b0));
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_46_1)) + 0x40));
        }
        auto call_47_1 = sub_8ae4cc(x8, 66, 1);
        sub_628058(call_47_1, &this->m_endPos);
        sub_870fcc(&local_30, &this->m_hitTargets);
        x0 = (int64_t)((call_47_1 + 360));
        x20 = (int64_t)(call_47_1);
        x21 = (int64_t)(&local_30);
        if (x21 != x0) {
            sub_11024d4(x0, local_30, local_38);
        }
        if (x23 != 0) {
            if (x21 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x23 != x21);
                x0 = (int64_t)(local_30);
                goto loc_1101f5c;
            }
            x0 = (int64_t)(x23);
            loc_1101f5c:
            operator_delete@plt(x0);
        }
        *(int32_t*)((char*)(x20) + 0x154) = ((int32_t)(this->m_maxBounces));
        *(int32_t*)((char*)(x20) + 0x184) = ((int32_t)(this->m_bounceDelay));
        if (this != x20) {
            auto v56_1 = ((((this->m_bouncePopAnimName) & 1) != 0) ? this->m_bouncePopAnimName_data : (&this->m_bouncePopAnimName + 1));
            auto v56_2 = ((((this->m_bouncePopAnimName) & 1) == 0) ? ((uint64_t)(this->m_bouncePopAnimName) >> 1) : this->m_bouncePopAnimName_size);
            sub_5afa28((x20 + 392), v56_1, v56_2, /* sret_x8= */ &this->m_bouncePopAnimName);
        }
        x0 = (int64_t)((x20 + 416));
        x8 = (int64_t)(&this->m_plantTypeName);
        if (x8 != x0) {
            auto v58_1 = ((((this->m_plantTypeName) & 1) == 0) ? ((uint64_t)(this->m_plantTypeName) >> 1) : this->m_plantTypeName_size);
            sub_5afa28(x0, ((((this->m_plantTypeName) & 1) != 0) ? this->m_plantTypeName_data : (x8 + 1)), v58_1);
        }
        *(int64_t*)((char*)(x20) + 0x158) = this->m_damage;
        *(int32_t*)((char*)(x20) + 0x160) = ((int32_t)(this->m_damageMasteryPiercing));
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_owner);
        sub_134d92c(x20, &this->m_data, &local_28, this->m_decayDelay);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_98);
        RtWeakPtr_CopyAssign_0x14d920c(&local_98, &local_20);
        x20->vfunc_50(&local_98);
        RtWeakPtr_Reset_0x14d9154(&local_98);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(int32_t*)((char*)(x20) + 0x150) = ((int32_t)((((int32_t)(this->m_bounceCount)) + 1)));
        x0 = (int64_t)(local_50);
        loc_1102084:
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            local_70 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            local_88 = (int64_t)(x0);
            auto call_65_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_65_1);
        }
        return x0;
        loc_1101b88: // loop header
        x8 = (int64_t)(local_80);
        x28 = (int64_t)(x26);
        goto loc_1101b90;
        loc_1101d30:
        if (x22 != 0) {
            local_98 = (int64_t)(x22);
            x8 = (int64_t)(local_58);
            if ((uint64_t)(x8) < (uint64_t)(local_60)) {
                *(int64_t*)(x8) = x22;
                local_58 = (int64_t)((local_58 + 8));
                if (x28 >= 2) goto loc_1101b88;
                goto loc_1101e58;
            }
            sub_8724e8(&local_50, &local_98);
        }
        goto loc_1101e04;
        loc_1101d70:
        RtWeakPtr_InitNull_0x14d90dc(&local_98);
        loc_1101d78:
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_98);
        auto vcall_30_3 = ((auto(*)(...))(x25))(x21, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        RtWeakPtr_Reset_0x14d9154(&local_98);
        if ((((int32_t)(((int32_t)(vcall_30_3)))) & 1) != 0) {
            local_98 = (int64_t)(x21);
            x8 = (int64_t)(local_70);
            if ((uint64_t)(x8) >= (uint64_t)(local_78)) goto loc_1101e10;
            *(int64_t*)(x8) = x21;
            local_70 = (int64_t)((local_70 + 8));
            if (x28 >= 2) goto loc_1101b88;
            goto loc_1101e58;
        }
        goto loc_1101ddc;
        loc_1101e10:
        sub_8724e8(&local_68, &local_98);
        goto loc_1101e04;
        loc_1101e58:
        x8 = (int64_t)((local_70 - local_68));
        if (x8 != 0) goto loc_1101e30;
        goto loc_1101e64;
        // 0x1101ac4..0x1102240: 479 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 113 basic blocks (19 unwind)
    }

    // helper @ 0x11024a4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto LightningBolt_0x10_vfunc_0_0x11024a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return LightningBolt_vfunc_2_0x1102240((this - 16));
        // 0x11024a4..0x11024ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11024ac (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto LightningBolt_0x10_vfunc_1_0x11024ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LightningBolt_vfunc_2_0x1102240((this - 16));
        return operator_delete@plt((this - 16));
        // 0x11024ac..0x11024d4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11024d4 (496 bytes, 124 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11024d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 == 0) goto loc_1102600;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_11025e8;
            do {
                RtWeakPtr_Reset_0x14d9154((x23 - 8));
                x23 = (int64_t)((x23 - 8));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_11025ec;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if (x25 != arg1) {
            do {
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_110268c:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x23 = (int64_t)((x23 + 8));
            } while (arg2 != x23);
            goto loc_110268c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_110268c;
        loc_11025e8:
        x0 = (int64_t)(x22);
        loc_11025ec:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_1102600:
        if (((uint64_t)(x24) >> 61) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_1102638;
            x8 = (int64_t)(((int64_t)(x8) >> 2));
            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_110263c;
            x24 = (int64_t)(x8);
            if (((uint64_t)(x24) >> 61) == 0) goto loc_110263c;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1102638:
        x24 = 0x1fffffffffffffff;
        loc_110263c:
        auto call_23_1 = operator_new@plt((x24 << 3));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x24 << 3));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            } while (arg2 != x21);
        }
        goto loc_110268c;
        // 0x11024d4..0x11026c4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x134d558 (556 bytes, 139 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0;
        sub_627c8c(arg0);
        *(int64_t*)(arg0) = &vtable_RayEntity;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_RayEntity + 448);
        sub_afea5c((arg0 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 256));
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(double*)((char*)(arg0) + 0x108) = 1.056853372e-314;
        *(int64_t*)((arg0 + 292)) = 0;
        *(int64_t*)((arg0 + 284)) = 0;
        sub_afea5c(&local_8);
        auto call_0_5 = sub_134d784((arg0 + 128), &local_8);
        x0 = (int64_t)(call_0_5);
        if (((local_68) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_134d66c;
            loc_134d608: // loop header
            if (((local_38) & 1) != 0) goto loc_134d67c;
            loc_134d610: // loop header
            if (((local_20) & 1) != 0) goto loc_134d68c;
            loc_134d618: // loop header
            if (((local_8) & 1) != 0) {
                loc_134d620: // loop header
                auto call_5_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_5_1);
            }
            loc_134d628: // loop header
            *(float*)((arg0 + 300)) = 20.0f;
            *(float*)((char*)((arg0 + 300)) + 0x4) = 20.0f;
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_8_1);
        if (((local_50) & 1) == 0) goto loc_134d608;
        loc_134d66c:
        auto call_9_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_9_1);
        if (((local_38) & 1) == 0) goto loc_134d610;
        loc_134d67c:
        auto call_10_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_10_1);
        if (((local_20) & 1) == 0) goto loc_134d618;
        loc_134d68c:
        auto call_11_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) goto loc_134d620;
        goto loc_134d628;
        // 0x134d558..0x134d784: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0x134d784 (424 bytes, 106 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x28)) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 24)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 24));
        *(int64_t*)((char*)((arg1 + 24)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 24)) + 0x10) = 0;
        *(int64_t*)((arg1 + 24)) = 0;
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x40)) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 48)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 48));
        *(int64_t*)((char*)((arg1 + 48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 48)) + 0x10) = 0;
        *(int64_t*)((arg1 + 48)) = 0;
        x21 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x58)) = 0;
            *(int64_t*)((char*)(arg0) + 0x50) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 72)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 72));
        *(int64_t*)((char*)((arg1 + 72)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 72)) + 0x10) = 0;
        *(int64_t*)((arg1 + 72)) = 0;
        x21 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x70)) = 0;
            *(int64_t*)((char*)(arg0) + 0x68) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 96)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 96));
        *(int64_t*)((char*)((arg1 + 96)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x10) = 0;
        *(int64_t*)((arg1 + 96)) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
        return arg0;
        // 0x134d784..0x134d92c: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x134d92c (68 bytes, 17 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d92c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_134d970((arg0 + 128));
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 256), arg2);
        *(float*)((char*)(arg0) + 0x10c) = farg0;
        return call_0_2;
        // 0x134d92c..0x134d970: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134d970 (228 bytes, 57 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (arg1 + 25) : *(int64_t*)((char*)(arg1) + 0x28));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_3, v1_4);
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_6, v1_7);
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_9, v1_10);
            auto v1_12 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_12, v1_13);
        }
        *(int64_t*)((char*)(arg0) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
        return arg0;
        // 0x134d970..0x134da54: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x134daa0 (76 bytes, 19 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto LightningBolt_0x10_vfunc_3_0x134daa0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_9b18a8(this, this->f32_c);
        auto call_0_2 = sub_9b18a8(this->f32_104);
        sub_ce4d8c();
        auto v0_4 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)(((int32_t)(call_0_2))))) ? ((int32_t)(((int32_t)(call_0_2)))) : ((int32_t)(((int32_t)(call_0_1)))));
        return sub_abb938(412000, v0_4, 0);
        // 0x134daa0..0x134daec: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134dc84 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134dc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
        if (*(int64_t*)((char*)(x0) + 0x140) != *(int64_t*)((char*)(x0) + 0x138)) {
            x23 = 0;
            x24 = 0;
            x26 = (int64_t)(&vtable_TimeMgr);
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x21 + x23));
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = x26;
                    x21 = (int64_t)(call_7_1);
                }
                auto call_8_1 = sub_9dcc10(x20, *(float*)((char*)(x21) + 0x24), *(float*)((char*)(x21) + 0x28));
                x0 = (int64_t)(call_8_1);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x140) - x21)) >> 3)) > (uint64_t)(x24));
        }
        return x0;
        // 0x134dc84..0x134ddc0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (52 slots of 0x24961b0) ---
    //   [0] 0x1100938  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1100b0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1102240  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11023c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x11012c8  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0x134daec  inherited, implemented by RayEntity; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x11023e4  inherited, implemented by RayEntity; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x10b03a0  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x134ddc0  inherited, implemented by RayEntity; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x11019fc  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x134da54  inherited, implemented by RayEntity; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x11023ec  inherited, implemented by RayEntity; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x1101334  own implementation (rendered above); introduced by RayEntity
    //   [51] 0x11023f4  inherited, implemented by RayEntity; introduced by RayEntity
};
