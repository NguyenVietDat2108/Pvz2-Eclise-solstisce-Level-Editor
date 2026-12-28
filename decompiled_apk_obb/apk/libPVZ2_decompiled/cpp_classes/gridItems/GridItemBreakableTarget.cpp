// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemBreakableTarget | VTable: 0x24c4190 (71 virtual slots) | type_info 0x24c44a0 | sizeof: 0x160 (352 bytes)
// C++ name: GridItemBreakableTarget
// Inheritance (RTTI primary bases): GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x24c43d8 (offset_to_top -16, 4 slots): 0x132ab7c, 0x132ab84, 0x628260, 0x1329550
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemBreakableTarget : public GridItemAnimation {
public:
    // Member Fields (28 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (GridItem :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    int64_t m_conditionTracker; // +0x80 (GridItem :: GridItemConditionTracker)
    uint64_t m_type; // +0x110 (GridItem :: RtWeakPtr<RtObject>)
    float m_health; // +0x118 (GridItem :: float)
    float m_healthMax; // +0x11c (GridItem :: float)
    int64_t m_gridLocation; // +0x120 (GridItem :: Point, default={"mX":0,"mY":0})
    int32_t i32_124; // +0x124
    bool m_hasLinkedAnimRig; // +0x130 (GridItemAnimation :: bool, default=false)
    uint64_t m_animRig; // +0x138 (GridItemAnimation :: RtWeakPtr<RtObject>)
    double f64_140; // +0x140
    float f32_144; // +0x144
    double f64_148; // +0x148
    float f32_14c; // +0x14c
    float m_lastTookDamage; // +0x150 (GridItemBreakableTarget :: float)
    bool m_playingTakeDamageAnim; // +0x154 (GridItemBreakableTarget :: bool, default=false)
    bool m_playingDeathAnim; // +0x155 (GridItemBreakableTarget :: bool, default=false)
    bool m_hasPlayedFinalBreakEffect; // +0x156 (GridItemBreakableTarget :: bool, default=false)
    bool m_isControlled; // +0x157 (GridItemBreakableTarget :: bool, default=false)
    int32_t m_damagePhase; // +0x158 (GridItemBreakableTarget :: long, default=-1)

    // vtable[0] @ 0x1328abc (104 bytes, 26 instructions)
    // strings: ["GridItemBreakableTarget"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591240));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591240) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemBreakableTarget", call_1_2, &GridItemBreakableTarget_construct_0x1328b24);
            GridItemBreakableTarget_registerClass_0x1328b94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591240));
        }
        return x0;
        // 0x1328abc..0x1328b24: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1328c74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1328c74..0x1328c7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x132ab58 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x132ab58..0x132ab7c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x132ab24 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_playingDeathAnim)) == 0);
        // 0x132ab24..0x132ab34: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x132a5b4 (268 bytes, 67 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        GridItemAnimation_vfunc_29_0x76da44(this);
        GridItemBreakableTargetProps* props_0_2 = Get_GridItemBreakableTargetProps_0x1329aa4(this);
        x0 = (int64_t)(props_0_2);
        x20 = (int64_t)(props_0_2);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x190))) != 0) {
                nzcv = arm64_fcmp_nzcv(this->m_health, this->m_healthMax); // 0x132a5f4
                s8 = (float)(this->m_healthMax);
                s9 = (float)(this->m_health);
                if (s9 < s8) {
                    nzcv = arm64_fcmp_nzcv(this->m_lastTookDamage, 3.4028235e+38f); // 0x132a608
                    s10 = (float)(this->m_lastTookDamage);
                    if (s10 < 3.4028235e+38f) {
                        x21 = (int64_t)TimeMgr::GetInstance();
                        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x21))->m_curTime - s10), *(float*)((char*)(x20) + 0x198)); // 0x132a654
                        if ((((TimeMgr*)(x21))->m_curTime - s10) > *(float*)((char*)(x20) + 0x198)) {
                            if (x21 == 0) {
                                auto call_8_1 = operator_new@plt(104);
                                auto call_8_2 = memset@plt(call_8_1, 0, 104);
                                *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
                                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                                x0 = (int64_t)(call_8_2);
                                x21 = (int64_t)(call_8_1);
                            }
                            nzcv = arm64_fcmp_nzcv((s9 + (((TimeMgr*)(x21))->m_deltaTime * *(float*)((char*)(x20) + 0x194))), s8); // 0x132a69c
                            s0 = (float)((((s9 + (((TimeMgr*)(x21))->m_deltaTime * *(float*)((char*)(x20) + 0x194))) < s8) ? (s9 + (((TimeMgr*)(x21))->m_deltaTime * *(float*)((char*)(x20) + 0x194))) : s8)); // 0x132a6a0
                            this->m_health = s0;
                        }
                    }
                }
            }
        }
        return x0;
        // 0x132a5b4..0x132a6c0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x132a720 (512 bytes, 128 instructions)
    // floats: [-1]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8);
        x8 = (int64_t)(local_18);
        if (((x8) & 1) != 0) {
            local_18 = (int64_t)((x8 & 0xfffffffffffffffe));
            local_10 = (int64_t)(((int32_t)(this->m_health)));
        }
        GridItemBreakableTargetProps* props_2_1 = Get_GridItemBreakableTargetProps_0x1329aa4(this);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_10), this->m_health); // 0x132a774
        x0 = (int64_t)(props_2_1);
        s0 = (float)(this->m_health);
        if (*(float*)(&local_10) >= s0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x148));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_132a798;
                goto loc_132a7c0;
            }
            if (*(int64_t*)((char*)(x0) + 0x150) != 0) {
                loc_132a798:
                *(float*)(&local_10) = (s0 + -1.0f);
                local_18 = (int64_t)((local_18 | 128));
                if (((int32_t)(this->m_playingDeathAnim)) == 0) {
                    sub_132a920(this);
                }
            }
            loc_132a7c0:
            if (((int32_t)(this->m_hasPlayedFinalBreakEffect)) == 0) {
                this->m_hasPlayedFinalBreakEffect = 1;
                sub_132a10c(this);
            }
        }
        GridItem_vfunc_35_0x806840(this, &local_8);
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
                goto loc_132a824;
            }
            x0 = (int64_t)(this);
            loc_132a824:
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
            auto call_25_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x132a720..0x132a920: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 44 basic blocks (1 unwind)
    }

    // vtable[44] @ 0x1329538 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(401000, this->i32_124, (-((int32_t)(this->m_gridLocation))));
        // 0x1329538..0x1329550: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x9d0ccc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_playingDeathAnim)) == 0);
        // 0x9d0ccc..0x9d0cdc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1329568 (1340 bytes, 335 instructions)
    // strings: ["onSpawnAnimDone"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0;
        GridItemAnimation_vfunc_61_0x76d4dc(this);
        sub_76d7f8(this);
        GridItemBreakableTargetProps* props_0_3 = Get_GridItemBreakableTargetProps_0x1329aa4(this);
        x8 = (int64_t)(props_0_3->PopAnimSpawnAnim);
        x20 = (int64_t)(props_0_3);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_1329624;
            loc_13295bc: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, &this->m_animRig);
            auto call_2_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_3, &local_30, /* sret_x8= */ &local_8);
            auto call_2_5 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x21 = (int64_t)(call_2_3);
            if (((call_2_5) & 1) != 0) goto loc_1329684;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_1329684;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x21 = (int64_t)(call_4_1);
            goto loc_1329688;
        }
        if (*(int64_t*)((char*)(x20) + 0x108) != 0) goto loc_13295bc;
        loc_1329624:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_animRig);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        local_40 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x21, (x20 + 280), 0, &local_40);
        loc_132977c:
        RtWeakPtr_Reset_0x14d9154();
        x21 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x21 != 0) {
            auto call_22_1 = GridItemPropertySheet_getRtClass_0x1267eb0();
            auto vcall_22_2 = x21->vfunc_4(call_22_1);
            x21 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x21 : 0));
        }
        this->m_healthMax = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x28)))));
        this->vfunc_68() /* GridItemBreakableTarget::vfunc_68 */;
        s8 = (float)(this->m_health);
        s9 = (float)(this->m_healthMax);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        auto call_27_2 = sub_13004bc((x20 + 416), x21, -1, d8, d9);
        this->m_damagePhase = ((int32_t)(call_27_2));
        auto call_27_4 = sub_76e160(this);
        x0 = (int64_t)(call_27_4);
        x20 = (int64_t)((x20 + 416));
        if (((x0) & 1) != 0) {
            sub_76e010(this, /* sret_x8= */ &local_38);
            x22 = (int64_t)(call_28_2);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
            sub_13008a0(x20, ((int32_t)x21), x22);
            auto call_32_3 = RtWeakPtr_Reset_0x14d9154(&local_38);
            x0 = (int64_t)(call_32_3);
        }
        this->m_lastTookDamage = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return x0;
        loc_1329684:
        x21 = 0;
        loc_1329688:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onSpawnAnimDone";
        sub_6fdddc(&local_70, &local_28, &sso_8);
        sub_9dbdb8(x21, (x20 + 256), 0, &local_70);
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        goto loc_132977c;
        // 0x1329568..0x1329aa4: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 68 basic blocks (15 unwind)
    }

    // vtable[62] @ 0x1329c28 (1252 bytes, 313 instructions)
    // strings: ["onHitAnimDone"]
    // floats: [0.25]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_playingTakeDamageAnim)) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &this->m_animRig);
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
            x21 = (int64_t)(&this->m_animRig);
            if (((call_1_3) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_38, /* sret_x8= */ &local_8);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x22 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_1329cdc;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_1329cdc;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_4_1);
                goto loc_1329ce0;
            }
            loc_1329cd4: // loop header
            auto call_6_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_6_1);
        }
        loc_1329f5c:
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_lastTookDamage = ((TimeMgr*)(x21))->m_curTime;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & (1ULL << 7)) == 0) {
            auto vcall_34_1 = this->vfunc_64(0.25f) /* GridItemAnimation::vfunc_64 */;
            x0 = (int64_t)(vcall_34_1);
        }
        return x0;
        loc_1329cdc:
        x22 = 0;
        loc_1329ce0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_8_2);
        if (x22 != 0) {
            GridItemBreakableTargetProps* props_9_1 = Get_GridItemBreakableTargetProps_0x1329aa4(this);
            x8 = (int64_t)(props_9_1->PopAnimHitAnim);
            x22 = (int64_t)(props_9_1);
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1329d1c;
                goto loc_1329e40;
            }
            if (*(int64_t*)((char*)(x22) + 0x138) != 0) {
                loc_1329d1c:
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
                sub_14d90fc(&local_28, &local_20);
                std::string sso_8 = "onHitAnimDone";
                sub_6fdddc(&local_40, &local_28, &sso_8);
                sub_9dbdb8(x23, (x22 + 304), 0, &local_40);
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                this->m_playingTakeDamageAnim = 1;
            }
            loc_1329e40:
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            s8 = (float)(this->m_health);
            s9 = (float)(this->m_healthMax);
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_26_2 = sub_13004bc((x22 + 416), x23, this->m_damagePhase, d8, d9);
            auto call_26_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_26_3);
            x21 = (int64_t)((x22 + 416));
            x22 = (int64_t)(((int32_t)(call_26_2)));
            if (((int32_t)(x22)) != ((int32_t)(this->m_damagePhase))) {
                sub_132a10c(this);
                this->m_damagePhase = ((int32_t)x22);
                auto call_27_2 = sub_76e160(this);
                x0 = (int64_t)(call_27_2);
                if (((x0) & 1) != 0) {
                    sub_76e010(this, /* sret_x8= */ sp);
                    x23 = (int64_t)(call_28_2);
                    x22 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_13008a0(x21, ((int32_t)x22), x23);
        goto loc_1329cd4;
        // 0x1329c28..0x132a10c: 313 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 67 basic blocks (11 unwind)
    }

    // vtable[66] @ 0x132a6c0 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemBreakableTargetProps* props_0_1 = Get_GridItemBreakableTargetProps_0x1329aa4(this);
        double fv0_2 = simd_pack_f32x2((props_0_1->PopAnimRenderOffset - this->f32_140), (props_0_1->PopAnimRenderOffset_mY - this->f32_144));
        return props_0_1;
        // 0x132a6c0..0x132a6f0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x132a6f0 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemBreakableTargetProps* props_0_1 = Get_GridItemBreakableTargetProps_0x1329aa4(this);
        double fv0_2 = simd_pack_f32x2((props_0_1->PopAnimRenderScale * this->f32_148), (props_0_1->PopAnimRenderScale_mY * this->f32_14c));
        return props_0_1;
        // 0x132a6f0..0x132a720: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x1329c00 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_health = std::bit_cast<float>((int32_t)(((int32_t)(this->m_healthMax))));
        return;
        // 0x1329c00..0x1329c0c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0xa1c584 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->m_isControlled;
        // 0xa1c584..0xa1c58c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[70] @ 0xa1c58c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_isControlled = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xa1c58c..0xa1c598: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76e010 (336 bytes, 84 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "linkedEffect";
        auto call_0_1 = sub_6622f0((arg0 + 48), sp);
        x20 = (int64_t)(call_0_1);
        auto call_2_1 = sub_661b1c(x20);
        if (call_2_1 != 0) {
            sub_661b1c(x20);
            auto call_3_2 = sub_5ec398();
            if (call_3_2 != 0) {
                sub_661b1c(x20);
                auto call_4_2 = sub_5ec398();
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (call_4_2 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
                auto call_4_7 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_4_7);
                goto loc_76e0ec;
            }
        }
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_76e0ec:
        return x0;
        // 0x76e010..0x76e160: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x76e160 (8 bytes, 2 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x130);
        // 0x76e160..0x76e168: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13004bc (140 bytes, 35 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13004bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if ((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8)) != 0) {
            if ((nzcv & 4u) == 0u) {
                x9 = (int64_t)((((int64_t)(x9) >> 6) - 1));
                if (x9 == 0) goto loc_1300528;
                x10 = (int64_t)((x10 + 8));
                x19 = 0;
                s0 = (float)((s0 / s1));
                do {
                    nzcv = arm64_fcmp_nzcv(*(float*)(x10), s0); // 0x13004f8
                    if (*(float*)(x10) <= s0) goto loc_130052c;
                    x10 = (int64_t)((x10 + 64));
                    x19 = (int64_t)((x19 + 1));
                } while ((uint64_t)(x9) > (uint64_t)(x19));
                goto loc_130052c;
            }
        }
        x19 = -1;
        loc_1300518: // loop header
        return ((int32_t)x19);
        loc_1300528:
        x19 = 0;
        loc_130052c:
        if ((((int32_t)x19) & (1ULL << 31)) != 0) goto loc_1300518;
        if (((int32_t)x19) == ((int32_t)x2)) goto loc_1300518;
        sub_130059c(x0, ((int32_t)x19), x8);
        goto loc_1300518;
        // 0x13004bc..0x1300548: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x130059c (772 bytes, 193 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130059c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (arg2 != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != 0) {
                local_0 = (int64_t)(((int64_t)(x8) >> 6));
                x26 = 0;
                x27 = (int64_t)(((int32_t)x1));
                x28 = (int64_t)((&local_10 | 1));
                if (0 == x27) {
                    loc_1300614:
                    x1 = (int64_t)(((x21 + (x27 << 6)) + 0x10));
                    x8 = (int64_t)((x21 + (x27 << 6)));
                    x9 = (int64_t)(*(uint8_t*)(((x21 + (x27 << 6)) + 0x10)));
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_1300708;
                    if (((uint64_t)(x9) >> 1) != 0) goto loc_1300710;
                    goto loc_1300744;
                }
                loc_1300630:
                x8 = (int64_t)(*(int64_t*)((char*)(((x21 + (x26 << 6)) + 0x30)) - 0x8));
                x25 = (int64_t)(((x21 + (x26 << 6)) + 0x30));
                if (x8 != *(int64_t*)(x25)) {
                    local_28 = (int64_t)(x8);
                    do {
                        local_18 = 0;
                        local_20 = 0;
                        local_10 = 0;
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            *(__int128*)(&local_10) = *(__int128*)(x8);
                        } else {
                            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_130085c;
                            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            if ((uint64_t)(x21) < (uint64_t)(23)) {
                                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                                x23 = (int64_t)(x28);
                                if (x21 != 0) goto loc_13006b8;
                                goto loc_13006c8;
                            }
                            auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                            x23 = (int64_t)(call_16_1);
                            loc_13006b8:
                            memcpy@plt(x23, x22, x21);
                            loc_13006c8:
                            *(uint8_t*)((char*)(x23) + x21) = 0;
                        }
                        auto call_19_1 = sub_9db8d0(arg2, &local_10, 0);
                        x0 = (int64_t)(call_19_1);
                        if (((local_10) & 1) != 0) {
                            auto call_20_1 = operator_delete@plt(local_20);
                            x0 = (int64_t)(call_20_1);
                        }
                        local_28 = (int64_t)((local_28 + 24));
                        x8 = (int64_t)((local_28 + 24));
                    } while (x8 != *(int64_t*)(x25));
                }
                loc_1300818:
                x26 = (int64_t)((x26 + 1));
                if ((uint64_t)(local_0) > (uint64_t)(x26)) goto loc_1300608;
            }
        }
        return x0;
        loc_1300608: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x26 != x27) goto loc_1300630;
        goto loc_1300614;
        loc_1300708:
        if (*(int64_t*)((char*)(x8) + 0x18) != 0) {
            loc_1300710:
            local_30 = 0;
            local_38 = 0;
            arg2->vfunc_13(x1, 0, 0, &local_30);
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                local_38 = (int64_t)(x0);
                auto call_25_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_25_1);
            }
        }
        loc_1300744:
        x8 = (int64_t)(*(int64_t*)((char*)(((x21 + (x27 << 6)) + 0x30)) - 0x8));
        x25 = (int64_t)(((x21 + (x27 << 6)) + 0x30));
        if (x8 != *(int64_t*)(x25)) {
            local_28 = (int64_t)(x8);
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_130085c;
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_13007cc;
                        goto loc_13007dc;
                    }
                    auto call_34_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_34_1);
                    loc_13007cc:
                    memcpy@plt(x23, x22, x21);
                    loc_13007dc:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_37_1 = sub_9db8d0(arg2, &local_10, 1);
                x0 = (int64_t)(call_37_1);
                if (((local_10) & 1) != 0) {
                    auto call_38_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_38_1);
                }
                local_28 = (int64_t)((local_28 + 24));
                x8 = (int64_t)((local_28 + 24));
            } while (x8 != *(int64_t*)(x25));
        }
        goto loc_1300818;
        loc_130085c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x130059c..0x13008a0: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 51 basic blocks (2 unwind)
    }

    // helper @ 0x13008a0 (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13008a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_130059c(arg0);
        // 0x13008a0..0x13008a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1328a54 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto GridItemBreakableTarget_getRtClass_0x1328a54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591240));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591240) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemBreakableTarget", call_1_2, &GridItemBreakableTarget_construct_0x1328b24);
            GridItemBreakableTarget_registerClass_0x1328b94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591240));
        }
        return x0;
        // 0x1328a54..0x1328abc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1328b24 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto GridItemBreakableTarget_construct_0x1328b24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(352);
        sub_76d2f8();
        *(int64_t*)(call_0_1) = &vtable_GridItemBreakableTarget;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemBreakableTarget + 600);
        *(__int128*)((char*)(call_0_1) + 0x140) = *(__int128*)(&g_data_0x1c2a010) /* rodata 0x1c2a010: f32x4={0.0f, 0.0f, 1.0f, 1.0f} */;
        *(double*)((call_0_1 + 340)) = simd_splat_imm(0xffffffff00000000);
        return call_0_1;
        // 0x1328b24..0x1328b94: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1328b94 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto GridItemBreakableTarget_registerClass_0x1328b94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("GridItemBreakableTarget") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemBreakableTarget");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemBreakableTarget_buildSymbols_0x1328c7c, 352, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1328b94..0x1328c74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1328c7c (2156 bytes, 539 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto GridItemBreakableTarget_buildSymbols_0x1328c7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_2b = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591240));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x240) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemBreakableTarget", call_1_2, &GridItemBreakableTarget_construct_0x1328b24);
            GridItemBreakableTarget_registerClass_0x1328b94();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x240));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x240));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x240) = call_3_1;
            auto call_3_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_3_1->vfunc_8("GridItemBreakableTarget", call_3_2, &GridItemBreakableTarget_construct_0x1328b24);
            GridItemBreakableTarget_registerClass_0x1328b94();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x240));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "GridItemAnimation";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_lastTookDamage";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 336, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_8_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0xf) = *(int64_t*)((char*)("m_playingTakeDamageAnim") + 0xf);
        *(__int128*)(call_8_1) = *(__int128*)("m_playingTakeDamageAnim");
        *(uint8_t*)((char*)(call_8_1) + 0x17) = 0;
        auto vcall_8_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_30, 340, vcall_8_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_playingDeathAnim";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 341, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_12_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xb) = *(__int128*)((char*)("m_hasPlayedFinalBreakEffect") + 0xb);
        *(__int128*)(call_12_1) = *(__int128*)("m_hasPlayedFinalBreakEffect");
        *(uint8_t*)((char*)(call_12_1) + 0x1b) = 0;
        auto vcall_12_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_30, 342, vcall_12_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_isControlled";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 343, vcall_14_1);
        sso_30 = "m_damagePhase";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 344, vcall_16_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2591280), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1329070: // loop header
            sso_30 = "onSpawnAnimDone";
            auto vcall_19_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_18 = "const std::string&";
            auto call_19_2 = sub_709e68(arg0, &sso_18);
            auto call_19_3 = sub_161be6c(arg0, 6, arg1, vcall_19_1, 1, call_19_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2591250, call_19_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25912b8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_13293a8;
            loc_1329160: // loop header
            sso_30 = "onHitAnimDone";
            auto vcall_24_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            local_2b = 0;
            auto call_24_2 = sub_709e68(arg0, &local_18);
            auto call_24_3 = sub_161be6c(arg0, 6, arg1, vcall_24_1, 1, call_24_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2591288, call_24_3, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25912f0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_132940c;
            loc_1329248: // loop header
            sso_30 = "onDeathAnimDone";
            auto vcall_29_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            local_2b = 0;
            auto call_29_2 = sub_709e68(arg0, &local_18);
            auto call_29_3 = sub_161be6c(arg0, 6, arg1, vcall_29_1, 1, call_29_2);
            auto vcall_29_4 = arg0->vfunc_15(arg1, &sso_30, g_data_0x25912c0, call_29_3, 0);
            x0 = (int64_t)(vcall_29_4);
            if (((local_18) & 1) != 0) {
                auto call_30_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_30_1);
            }
            return x0;
        }
        auto call_35_1 = __cxa_guard_acquire@plt(g_data_0x2591280);
        if (((int32_t)(call_35_1)) == 0) goto loc_1329070;
        *(int32_t*)((char*)(g_data_0x2591250) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2591250) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2591250) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x132a360);
        *(int64_t*)(g_data_0x2591250) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2591250) + 0x28) = g_data_0x132abac;
        __cxa_guard_release@plt(g_data_0x2591280);
        goto loc_1329070;
        loc_13293a8:
        auto call_37_1 = __cxa_guard_acquire@plt(g_data_0x25912b8);
        if (((int32_t)(call_37_1)) == 0) goto loc_1329160;
        *(int32_t*)((char*)(g_data_0x2591288) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2591288) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2591288) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x132a488);
        *(int64_t*)(g_data_0x2591288) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2591288) + 0x28) = g_data_0x132abac;
        __cxa_guard_release@plt(g_data_0x25912b8);
        goto loc_1329160;
        loc_132940c:
        auto call_39_1 = __cxa_guard_acquire@plt(g_data_0x25912f0);
        if (((int32_t)(call_39_1)) == 0) goto loc_1329248;
        *(int32_t*)((char*)(g_data_0x25912c0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25912c0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25912c0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x132ab18);
        *(int64_t*)(g_data_0x25912c0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25912c0) + 0x28) = g_data_0x132abac;
        __cxa_guard_release@plt(g_data_0x25912f0);
        goto loc_1329248;
        // 0x1328c7c..0x13294e8: 539 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 59 basic blocks (8 unwind)
    }

    // helper @ 0x1329550 (24 bytes, 6 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto GridItemEntityTargeting_0x10_vfunc_3_0x1329550(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(401000, this->i32_114, (-((int32_t)(this->i32_110))));
        // 0x1329550..0x1329568: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1329aa4 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto Get_GridItemBreakableTargetProps_0x1329aa4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemBreakableTargetProps>((void*)(x19));
        }
        return x19;
        // 0x1329aa4..0x1329c00: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x132a10c (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_132a10c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0;
        GridItemBreakableTargetProps* props_0_1 = Get_GridItemBreakableTargetProps_0x1329aa4(this);
        x8 = (int64_t)(props_0_1->BreakEffect);
        x20 = (int64_t)(props_0_1);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_132a158;
            goto loc_132a2ac;
        }
        if (*(int64_t*)((char*)(x20) + 0x168) != 0) {
            loc_132a158:
            auto call_4_1 = sub_ce4d8c();
            auto call_4_2 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_4_3 = sub_aa1efc(call_4_1, call_4_2);
            x21 = (int64_t)(call_4_3);
            x22 = (int64_t)((x20 + 352));
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2591248), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_132a2e4;
            loc_132a188: // loop header
            sub_105cef0(x22, /* sret_x8= */ &local_18);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_123251c(x21, x22, 0);
            *(float*)(&local_18) = (this->m_position + 0.0f);
            *(float*)(&local_20) = (this->m_position_mZ + *(float*)(&g_data_0x25912f8));
            sub_ac46dc(x21, &local_18, -1, (this->m_position_mZ + *(float*)(&g_data_0x25912f8)), this->m_position_mZ, 0.0f, *(float*)(&g_data_0x25912f8));
            sub_12325f8(x21, 1);
            auto vcall_9_6 = this->vfunc_44() /* GridItemBreakableTarget::vfunc_44 */;
            *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_9_6)) + 1)));
            std::string sso_0 = "animation";
            sub_1232824(x21, sp, 2);
        }
        loc_132a2ac:
        auto call_11_1 = sub_10b0608(this, (x20 + 376), 0.0f);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_132a2e4:
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x2591248);
        if (((int32_t)(call_13_1)) == 0) goto loc_132a188;
        *(int32_t*)(&g_data_0x25912f8) = 0x420c0000;
        __cxa_guard_release@plt(g_data_0x2591248);
        goto loc_132a188;
        // 0x132a10c..0x132a360: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x132a360 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132a360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        Get_GridItemBreakableTargetProps_0x1329aa4(arg0);
        x20 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x20, (x19 + 280), 0, &local_18);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x132a360..0x132a488: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x132a488 (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132a488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        Get_GridItemBreakableTargetProps_0x1329aa4(arg0);
        x21 = (int64_t)(call_0_4);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x21, (x20 + 280), 0, &local_18);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(uint8_t*)((char*)(arg0) + 0x154) = 0;
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x132a488..0x132a5b4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x132a920 (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_132a920(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        this->m_playingDeathAnim = 1;
        Get_GridItemBreakableTargetProps_0x1329aa4(this);
        x21 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onDeathAnimDone";
        sub_6fdddc(&local_30, &local_20, sp);
        sub_9dbdb8(x21, (x19 + 328), 0, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0x132a920..0x132ab18: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x132ab18 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132ab18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_56();
        // 0x132ab18..0x132ab24: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x132ab7c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto GridItemBreakableTarget_0x10_vfunc_0_0x132ab7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemAnimation_vfunc_2_0x76d350((this - 16));
        // 0x132ab7c..0x132ab84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x132ab84 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto GridItemBreakableTarget_0x10_vfunc_1_0x132ab84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350((this - 16));
        return operator_delete@plt((this - 16));
        // 0x132ab84..0x132abac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x132abac (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132abac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x132abac..0x132abc8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (71 slots of 0x24c4190) ---
    //   [0] 0x1328abc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1328c74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x76d350  inherited, implemented by GridItemAnimation; introduced by Sexy::RtObject
    //   [3] 0x132ab58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x80623c  inherited, implemented by GridItem; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x806550  inherited, implemented by GridItem; introduced by RealObject
    //   [21] 0x132ab24  own implementation (rendered above); introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x132a5b4  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x132a720  own implementation (rendered above); introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x1329538  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x9d0ccc  own implementation (rendered above); introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x6bd05c  inherited, implemented by GridItem; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x806e14  inherited, implemented by GridItem; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0x1329568  own implementation (rendered above); introduced by GridItem
    //   [62] 0x1329c28  own implementation (rendered above); introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x132a6c0  own implementation (rendered above); introduced by GridItemAnimation
    //   [67] 0x132a6f0  own implementation (rendered above); introduced by GridItemAnimation
    //   [68] 0x1329c00  own implementation (rendered above); introduced by GridItemBreakableTarget
    //   [69] 0xa1c584  own implementation (rendered above); introduced by GridItemBreakableTarget
    //   [70] 0xa1c58c  own implementation (rendered above); introduced by GridItemBreakableTarget
};
