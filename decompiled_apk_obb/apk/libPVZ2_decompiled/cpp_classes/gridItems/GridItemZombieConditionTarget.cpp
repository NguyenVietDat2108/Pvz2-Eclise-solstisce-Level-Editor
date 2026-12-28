// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemZombieConditionTarget | VTable: 0x249dce0 (75 virtual slots) | type_info 0x249df70 | sizeof: 0x1a0 (416 bytes)
// C++ name: GridItemZombieConditionTarget
// Inheritance (RTTI primary bases): GridItemZombieConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x249df48 (offset_to_top -16, 4 slots): 0x1161540, 0x11615b0, 0x628260, 0x133e9dc
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemZombieConditionTarget : public GridItemBoardEntityConditionTarget {
public:
    // Member Fields (32 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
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
    bool m_hasLinkedAnimRig; // +0x130 (GridItemAnimation :: bool, default=false)
    uint64_t m_animRig; // +0x138 (GridItemAnimation :: RtWeakPtr<RtObject>)
    float f32_144; // +0x144
    float m_lastTookDamage; // +0x150 (GridItemBreakableTarget :: float)
    bool m_playingTakeDamageAnim; // +0x154 (GridItemBreakableTarget :: bool, default=false)
    bool m_playingDeathAnim; // +0x155 (GridItemBreakableTarget :: bool, default=false)
    bool m_hasPlayedFinalBreakEffect; // +0x156 (GridItemBreakableTarget :: bool, default=false)
    bool m_isControlled; // +0x157 (GridItemBreakableTarget :: bool, default=false)
    int32_t m_damagePhase; // +0x158 (GridItemBreakableTarget :: long, default=-1)
    uint64_t m_owner; // +0x160 (GridItemBoardEntityConditionTarget :: RtWeakPtr<BoardEntity>)
    int64_t m_groundEffect; // +0x168 (GridItemBoardEntityConditionTarget :: EntityComponent_GroundEffect)
    float m_startTime; // +0x180 (GridItemBoardEntityConditionTarget :: float, default=3.4028235e+38)
    float m_endTime; // +0x184 (GridItemBoardEntityConditionTarget :: float, default=3.4028235e+38)
    float m_startBoardLocation; // +0x188 (GridItemBoardEntityConditionTarget :: SexyVector2, default={"x":0,"y":0})
    float m_targetBoardLocation; // +0x190 (GridItemBoardEntityConditionTarget :: SexyVector2, default={"x":0,"y":0})
    int32_t m_conditionToRemoveOnDeath; // +0x198 (GridItemZombieConditionTarget :: ZombieConditions)

    // vtable[0] @ 0x1160a78 (104 bytes, 26 instructions)
    // strings: ["GridItemZombieConditionTarget"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c730) = call_1_1;
            auto call_1_2 = GridItemBoardEntityConditionTarget_getRtClass_0x133de20();
            call_1_1->vfunc_8("GridItemZombieConditionTarget", call_1_2, &GridItemZombieConditionTarget_construct_0x1160ae0);
            GridItemZombieConditionTarget_registerClass_0x1160b38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        }
        return x0;
        // 0x1160a78..0x1160ae0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1160c18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1160c18..0x1160c20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11614d4 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemBoardEntityConditionTarget;
        this->ptr_10 = (&vtable_GridItemBoardEntityConditionTarget + 632);
        this->m_groundEffect = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Sexy_RtObject_vfunc_2_0x163b344(&this->m_groundEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x11614d4..0x1161540: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x116102c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemBreakableTarget_vfunc_61_0x1329568(this);
        this->m_conditionToRemoveOnDeath = -1;
        return sub_10b013c(this, 2);
        // 0x116102c..0x116105c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0x116105c (364 bytes, 91 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_owner);
        auto call_0_3 = sub_5d8abc(&local_10);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(&this->m_owner);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            if (((int32_t)(this->m_conditionToRemoveOnDeath)) != -1) {
                x20 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x20 != 0) {
                    auto call_7_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_7_2 = x20->vfunc_4(call_7_1);
                    x0 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x20 : 0));
                } else {
                    x0 = 0;
                }
                sub_c420d0(x0, this->m_conditionToRemoveOnDeath);
                auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_9_2);
            }
        }
        return x0;
        // 0x116105c..0x11611c8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[71] @ 0x1160e78 (436 bytes, 109 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        GridItemBoardEntityConditionTarget_vfunc_71_0x133ec00(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_owner);
        auto call_0_4 = sub_5d8abc(&local_8);
        if (((call_0_4) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x19 != 0) {
                auto call_6_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_6_2 = x19->vfunc_4(call_6_1);
                if (((vcall_6_2) & 1) != 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x19 != 0) {
                        auto call_12_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_12_2 = x19->vfunc_4(call_12_1);
                        x0 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x19 : 0));
                    } else {
                        x0 = 0;
                    }
                    sub_c4bbb4(x0, 1);
                }
            }
        }
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_15_1);
        return x0;
        // 0x1160e78..0x116102c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // vtable[72] @ 0x11611c8 (780 bytes, 195 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s1 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_4 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_owner);
        auto call_0_3 = sub_5d8abc(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(__int128*)(&local_0) = 0.0f;
        x20 = (int64_t)(&this->m_owner);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, x20);
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_3, &local_28, /* sret_x8= */ &local_18);
            auto call_1_5 = RtWeakPtr_IsNull_0x14d926c(&local_18);
            x20 = (int64_t)(call_1_3);
            if (((call_1_5) & 1) != 0) goto loc_116128c;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_116128c;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
            x20 = (int64_t)(call_3_1);
            goto loc_1161290;
        }
        loc_1161370:
        auto call_11_1 = sub_76e160(this);
        x0 = (int64_t)(call_11_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((this + 296));
            if (x20 != 0) {
                auto call_17_1 = GridItemBoardEntityConditionTargetProps_getRtClass_0x133da84();
                auto vcall_17_2 = x20->vfunc_4(call_17_1);
                x20 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x20 : 0));
            }
            sub_76e168(this);
            auto call_18_3 = sub_661b1c();
            double fv18_4 = simd_pack_f32x2((*(float*)(&local_0) + *(float*)((char*)(x20) + 0xf0)), (*(float*)(&local_4) + *(float*)((char*)(x20) + 0xf4)));
            *(float*)(&local_18) = (*(float*)(&local_0) + *(float*)((char*)(x20) + 0xf0));
            *(float*)(&local_1c) = (*(float*)(&local_4) + *(float*)((char*)(x20) + 0xf4));
            *(float*)(&local_20) = (s8 + *(float*)((char*)(x20) + 0xf8));
            auto call_18_5 = sub_ac4a38(call_18_3, &local_18, fv18_4, (s8 + *(float*)((char*)(x20) + 0xf8)), *(__int128*)(&local_0));
            x0 = (int64_t)(call_18_5);
        }
        return x0;
        loc_116128c:
        x20 = 0;
        loc_1161290:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_5d8abc((x20 + 8));
        if (((call_6_3) & 1) == 0) {
            sub_8aeb28(this);
        }
        local_18 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x20))));
        auto call_8_1 = sub_10b03c4(x20, &local_18);
        auto vcall_8_2 = this->vfunc_74() /* GridItemBoardEntityConditionTarget::vfunc_74 */;
        d8 = (double)(call_8_1);
        if (((vcall_8_2) & 1) != 0) {
            sub_c4bbb4(x20, 0);
        } else {
            auto vcall_10_1 = this->vfunc_73() /* GridItemBoardEntityConditionTarget::vfunc_73 */;
            *(float*)(&local_18) = vcall_10_1;
            *(float*)(&local_1c) = s1;
            *(float*)(&local_20) = s8;
            x20->vfunc_13(&local_18);
            sub_10b035c(x20, /* sret_x8= */ &local_10);
            sub_8060c4(this, &local_10, 1);
            double fv10_5 = simd_pack_f32x2((*(float*)((char*)(x20) + 0x18) - this->m_position), (*(float*)((char*)(x20) + 0x1c) - this->m_position_mY));
            *(__int128*)(&local_0) = fv10_5;
            float fv10_6 = ((*(float*)((char*)(x20) + 0x1c) - this->m_position_mY) - (*(float*)((char*)(x20) + 0x20) - this->m_position_mZ));
            *(float*)((char*)((this + 320)) + 0) = (*(float*)((char*)(x20) + 0x18) - this->m_position);
            this->f32_144 = fv10_6;
        }
        goto loc_1161370;
        // 0x11611c8..0x11614d4: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76e160 (8 bytes, 2 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x130);
        // 0x76e160..0x76e168: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76e168 (284 bytes, 71 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 24;
        local_10 = 0;
        local_9 = 0x74636566;
        local_d = 0;
        auto vcall_0_1 = ((RtObject*)((arg0 + 0x30)))->vfunc_12(sp);
        x19 = (int64_t)((arg0 + 0x30));
        x20 = (int64_t)(((int32_t)(vcall_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x20) != -1) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 24;
            local_9 = 0x74636566;
            local_d = 0;
            auto call_3_1 = sub_6622f0(arg0, sp);
            x19 = (int64_t)(call_3_1);
            if (((local_0) & 1) == 0) goto loc_76e238;
            operator_delete@plt(local_10);
            goto loc_76e238;
        }
        x19 = 0;
        loc_76e238:
        return x19;
        // 0x76e168..0x76e284: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x8060c4 (144 bytes, 36 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8060c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = *(int64_t*)(arg1);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(x1))) << 6))) + 232))))));
            float fv1_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x4))) * 76))) + 222))))));
            *(float*)(&local_c) = fv1_1;
            auto vcall_1_2 = x0->vfunc_13(&local_8);
            x0 = (int64_t)(vcall_1_2);
        }
        return x0;
        // 0x8060c4..0x806154: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xac4a38 (96 bytes, 24 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg1) + 0x8)), *(float*)((char*)(arg1) + 0x8));
        *(float*)((char*)(arg0) + 0x30) = call_0_1;
        *(float*)((char*)(arg0) + 0x34) = call_0_2;
        return call_0_2;
        // 0xac4a38..0xac4a98: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1160a10 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto GridItemZombieConditionTarget_getRtClass_0x1160a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c730) = call_1_1;
            auto call_1_2 = GridItemBoardEntityConditionTarget_getRtClass_0x133de20();
            call_1_1->vfunc_8("GridItemZombieConditionTarget", call_1_2, &GridItemZombieConditionTarget_construct_0x1160ae0);
            GridItemZombieConditionTarget_registerClass_0x1160b38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        }
        return x0;
        // 0x1160a10..0x1160a78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1160ae0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto GridItemZombieConditionTarget_construct_0x1160ae0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(416);
        sub_133e63c();
        *(int64_t*)(call_0_1) = &vtable_GridItemZombieConditionTarget;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemZombieConditionTarget + 632);
        return call_0_1;
        // 0x1160ae0..0x1160b38: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1160b38 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto GridItemZombieConditionTarget_registerClass_0x1160b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("GridItemZombieConditionTarget") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemZombieConditionTarget");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemZombieConditionTarget_buildSymbols_0x1160c20, 416, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1160b38..0x1160c18: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1160c20 (600 bytes, 150 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto GridItemZombieConditionTarget_buildSymbols_0x1160c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x730) = call_1_1;
            auto call_1_2 = GridItemBoardEntityConditionTarget_getRtClass_0x133de20();
            call_1_1->vfunc_8("GridItemZombieConditionTarget", call_1_2, &GridItemZombieConditionTarget_construct_0x1160ae0);
            GridItemZombieConditionTarget_registerClass_0x1160b38();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x730));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x730));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x730) = call_3_1;
            auto call_3_2 = GridItemBoardEntityConditionTarget_getRtClass_0x133de20();
            call_3_1->vfunc_8("GridItemZombieConditionTarget", call_3_2, &GridItemZombieConditionTarget_construct_0x1160ae0);
            GridItemZombieConditionTarget_registerClass_0x1160b38();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x730));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_4_1);
        *(uint16_t*)((char*)(call_4_1) + 0x20) = 29797;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("GridItemBoardEntityConditionTarget");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("GridItemBoardEntityConditionTarget") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x22) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xa) = *(__int128*)((char*)("m_conditionToRemoveOnDeath") + 0xa);
        *(__int128*)(call_6_2) = *(__int128*)("m_conditionToRemoveOnDeath");
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x1a) = 0;
        std::string sso_8 = "ZombieConditions";
        auto call_6_3 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &local_20, 408, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x1160c20..0x1160e78: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x1161540 (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto GridItemZombieConditionTarget_0x10_vfunc_0_0x1161540(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemBoardEntityConditionTarget;
        this->vtable = (&vtable_GridItemBoardEntityConditionTarget + 632);
        this->ptr_158 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 360));
        Sexy_RtObject_vfunc_2_0x163b344((this + 344));
        RtWeakPtr_Reset_0x14d9154((this + 336));
        return GridItemAnimation_vfunc_2_0x76d350((this - 0x10));
        // 0x1161540..0x11615b0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11615b0 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto GridItemZombieConditionTarget_0x10_vfunc_1_0x11615b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemBoardEntityConditionTarget;
        this->vtable = (&vtable_GridItemBoardEntityConditionTarget + 632);
        this->ptr_158 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 360));
        Sexy_RtObject_vfunc_2_0x163b344((this + 344));
        RtWeakPtr_Reset_0x14d9154((this + 336));
        GridItemAnimation_vfunc_2_0x76d350((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x11615b0..0x1161628: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13294e8 (80 bytes, 20 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13294e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_76d2f8(arg0);
        *(int64_t*)(arg0) = &vtable_GridItemBreakableTarget;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_GridItemBreakableTarget + 600);
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)(&g_data_0x1c2a010) /* rodata 0x1c2a010: f32x4={0.0f, 0.0f, 1.0f, 1.0f} */;
        *(double*)((arg0 + 340)) = simd_splat_imm(0xffffffff00000000);
        return call_0_1;
        // 0x13294e8..0x1329538: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x133e63c (136 bytes, 34 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133e63c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_13294e8(arg0);
        *(int64_t*)(arg0) = &vtable_GridItemBoardEntityConditionTarget;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_GridItemBoardEntityConditionTarget + 632);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 352));
        auto call_0_3 = sub_13eeea8((arg0 + 360));
        *(double*)((char*)(arg0) + 0x180) = simd_splat_gpr(0x7f7fffff);
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        return call_0_3;
        // 0x133e63c..0x133e6c4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x133e9dc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto GridItemEightiesArcadeCabinet_0x10_vfunc_3_0x133e9dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemBoardEntityConditionTarget_vfunc_44_0x133e894((this - 16));
        // 0x133e9dc..0x133e9e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (75 slots of 0x249dce0) ---
    //   [0] 0x1160a78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1160c18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0822c  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by Sexy::RtObject
    //   [3] 0x11614d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x80623c  inherited, implemented by GridItem; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x133e870  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x9d0cc4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x806550  inherited, implemented by GridItem; introduced by RealObject
    //   [21] 0x132ab24  inherited, implemented by GridItemBreakableTarget; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x133e6f4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x132a720  inherited, implemented by GridItemBreakableTarget; introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x133e9e4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by BoardEntity
    //   [44] 0x133e894  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x9d0ccc  inherited, implemented by GridItemBreakableTarget; introduced by GridItem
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
    //   [61] 0x116102c  own implementation (rendered above); introduced by GridItem
    //   [62] 0x1329c28  inherited, implemented by GridItemBreakableTarget; introduced by GridItem
    //   [63] 0x116105c  own implementation (rendered above); introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x132a6c0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [67] 0x132a6f0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [68] 0x1329c00  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [69] 0x133ebb4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBreakableTarget
    //   [70] 0x133ebf4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBreakableTarget
    //   [71] 0x1160e78  own implementation (rendered above); introduced by GridItemBoardEntityConditionTarget
    //   [72] 0x11611c8  own implementation (rendered above); introduced by GridItemBoardEntityConditionTarget
    //   [73] 0x133efe0  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBoardEntityConditionTarget
    //   [74] 0x133f2d4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBoardEntityConditionTarget
};
