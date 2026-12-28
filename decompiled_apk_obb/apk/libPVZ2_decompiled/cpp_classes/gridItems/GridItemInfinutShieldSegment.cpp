// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemInfinutShieldSegment | VTable: 0x249f780 (71 virtual slots) | type_info 0x249f9f0 | sizeof: 0x190 (400 bytes)
// C++ name: GridItemInfinutShieldSegment
// Inheritance (RTTI primary bases): GridItemInfinutShieldSegment -> GridItemLinkedPlantShield -> GridItemPlantShield -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x249f9c8 (offset_to_top -16, 4 slots): 0x1168fa0, 0x116903c, 0x628260, 0xce7c58
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemInfinutShieldSegment : public GridItemLinkedPlantShield {
public:
    // Member Fields (27 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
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
    float m_lastTookDamage; // +0x150 (GridItemBreakableTarget :: float)
    bool m_playingTakeDamageAnim; // +0x154 (GridItemBreakableTarget :: bool, default=false)
    bool m_playingDeathAnim; // +0x155 (GridItemBreakableTarget :: bool, default=false)
    bool m_hasPlayedFinalBreakEffect; // +0x156 (GridItemBreakableTarget :: bool, default=false)
    bool m_isControlled; // +0x157 (GridItemBreakableTarget :: bool, default=false)
    int32_t m_damagePhase; // +0x158 (GridItemBreakableTarget :: long, default=-1)
    uint64_t m_owner; // +0x160 (GridItemPlantShield :: RtWeakPtr<GameObject>)
    int64_t m_partners; // +0x170 (GridItemLinkedPlantShield :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_partners_end; // +0x178 (GridItemLinkedPlantShield::m_partners.__end_ :: int64_t)
    int32_t m_currentDamageState; // +0x188 (GridItemInfinutShieldSegment :: long)

    // vtable[0] @ 0x1168548 (104 bytes, 26 instructions)
    // strings: ["GridItemInfinutShieldSegment"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c8d8) = call_1_1;
            auto call_1_2 = GridItemLinkedPlantShield_getRtClass_0x11da22c();
            call_1_1->vfunc_8("GridItemInfinutShieldSegment", call_1_2, &GridItemInfinutShieldSegment_construct_0x11685b0);
            GridItemInfinutShieldSegment_registerClass_0x116864c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8d8));
        }
        return x0;
        // 0x1168548..0x11685b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x116872c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x116872c..0x1168734: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1168efc (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemLinkedPlantShield;
        this->ptr_10 = (&vtable_GridItemLinkedPlantShield + 600);
        x21 = (int64_t)(this->m_partners);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_partners_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_partners);
                goto loc_1168f5c;
            }
            x0 = (int64_t)(x21);
            loc_1168f5c:
            this->m_partners_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemPlantShield;
        this->ptr_10 = (&vtable_GridItemPlantShield + 600);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x1168efc..0x1168fa0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1168940 (184 bytes, 46 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RealObject_vfunc_14_0x10b0008(this);
        sub_ce4d8c();
        auto call_0_3 = sub_abb938(400001, this->i32_124, 0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x11689f8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_0_4 = sub_135a5cc(arg1, ((int32_t)(call_0_3)), &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x1168940..0x11689f8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1168a68 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemLinkedPlantShield_vfunc_61_0x11da6dc(this);
        this->m_currentDamageState = 0;
        return sub_1168a90(this);
        // 0x1168a68..0x1168a90: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x1168e1c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (x8 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x24))) & 1) != 0) {
                return x0;
            }
        }
        GridItemLinkedPlantShield_vfunc_62_0x11da95c(this);
        return sub_1168a90(this);
        // 0x1168e1c..0x1168e60: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x1168df8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemBreakableTarget_vfunc_68_0x1329c00(this);
        return sub_1168a90(this);
        // 0x1168df8..0x1168e1c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xce7b28 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x168) = *(int64_t*)(arg2);
        return GridItemAnimation_vfunc_27_0x76e284(arg0);
        // 0xce7b28..0xce7b34: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce7c58 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto GridItemPlantShield_0x10_vfunc_3_0xce7c58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_628444((this + 8));
        // 0xce7c58..0xce7c60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11684e0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto GridItemInfinutShieldSegment_getRtClass_0x11684e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c8d8) = call_1_1;
            auto call_1_2 = GridItemLinkedPlantShield_getRtClass_0x11da22c();
            call_1_1->vfunc_8("GridItemInfinutShieldSegment", call_1_2, &GridItemInfinutShieldSegment_construct_0x11685b0);
            GridItemInfinutShieldSegment_registerClass_0x116864c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8d8));
        }
        return x0;
        // 0x11684e0..0x1168548: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11685b0 (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto GridItemInfinutShieldSegment_construct_0x11685b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(400);
        sub_13294e8();
        *(int64_t*)(call_0_1) = &vtable_GridItemPlantShield;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemPlantShield + 600);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 352));
        *(__int128*)((call_0_1 + 376)) = 0.0;
        *(__int128*)((call_0_1 + 360)) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_GridItemInfinutShieldSegment;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemInfinutShieldSegment + 600);
        return call_0_1;
        // 0x11685b0..0x116864c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x116864c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto GridItemInfinutShieldSegment_registerClass_0x116864c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("GridItemInfinutShieldSegment") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemInfinutShieldSegment");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemInfinutShieldSegment_buildSymbols_0x1168734, 400, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x116864c..0x116872c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1168734 (524 bytes, 131 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto GridItemInfinutShieldSegment_buildSymbols_0x1168734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c8d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c8d8) = call_1_1;
            auto call_1_2 = GridItemLinkedPlantShield_getRtClass_0x11da22c();
            call_1_1->vfunc_8("GridItemInfinutShieldSegment", call_1_2, &GridItemInfinutShieldSegment_construct_0x11685b0);
            GridItemInfinutShieldSegment_registerClass_0x116864c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c8d8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c8d8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c8d8) = call_3_1;
            auto call_3_2 = GridItemLinkedPlantShield_getRtClass_0x11da22c();
            call_3_1->vfunc_8("GridItemInfinutShieldSegment", call_3_2, &GridItemInfinutShieldSegment_construct_0x11685b0);
            GridItemInfinutShieldSegment_registerClass_0x116864c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c8d8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("GridItemLinkedPlantShield") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("GridItemLinkedPlantShield");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "m_currentDamageState";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 392, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x1168734..0x1168940: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x11689f8 (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11689f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_ce4d8c(arg0);
        *(double*)(&local_0) = 25769803776.0 /* rodata 0x1c19638: f32x2={0.0f, 38.0f} */;
        auto call_0_2 = sub_ce7b28(arg0, arg1, sp);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x11689f8..0x1168a68: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1168a90 (872 bytes, 218 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_1168a90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_58 = 0, local_88 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_animRig);
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        x20 = (int64_t)(&this->m_animRig);
        if (((call_0_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_6_2);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, x20);
            auto call_7_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_3, &local_20, /* sret_x8= */ sp);
            auto call_7_5 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_7_3);
            s8 = (float)(this->m_health);
            s9 = (float)(this->m_healthMax);
            if (((call_7_5) & 1) == 0) {
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 != 0) {
                    auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x20 = (int64_t)(call_9_1);
                    goto loc_1168bbc;
                }
            }
            x20 = 0;
            loc_1168bbc:
            RtWeakPtr_Reset_0x14d9154(sp, ((s8 * 100.0f) / s9));
            auto call_11_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_11_2);
            x21 = (int64_t)(((int32_t)(((s8 * 100.0f) / s9))));
            if (((int32_t)(x21)) <= 32) {
                if (((int32_t)(this->m_currentDamageState)) == 3) goto loc_1168d68;
                this->m_currentDamageState = 3;
                auto call_13_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_13_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(uint8_t*)((char*)(call_13_1) + 0x1c) = 0;
                *(__int128*)((char*)(call_13_1) + 0xc) = *(__int128*)((char*)("plantfood_shieldIdle_damage2") + 0xc);
                *(__int128*)(call_13_1) = *(__int128*)("plantfood_shieldIdle_damage2");
                local_88 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                auto call_13_2 = sub_9dbedc(x20, sp, 0, &local_88);
                x0 = (int64_t)(call_13_2);
                goto loc_1168d58;
            }
            x8 = (int64_t)(this->m_currentDamageState);
            if (((int32_t)x21) <= 65) {
                if (((int32_t)x8) == 2) goto loc_1168d68;
                this->m_currentDamageState = 2;
                auto call_16_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_16_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(uint8_t*)((char*)(call_16_1) + 0x1c) = 0;
                *(__int128*)((char*)(call_16_1) + 0xc) = *(__int128*)((char*)("plantfood_shieldIdle_damage1") + 0xc);
                *(__int128*)(call_16_1) = *(__int128*)("plantfood_shieldIdle_damage1");
                local_58 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                auto call_16_2 = sub_9dbedc(x20, sp, 0, &local_58);
                x0 = (int64_t)(call_16_2);
                goto loc_1168d58;
            }
            if (((int32_t)x8) != 1) {
                this->m_currentDamageState = 1;
                local_0 = 0;
                local_0 = 40;
                local_10 = 0;
                std::string sso_0 = "plantfood_shieldIdle";
                local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                auto call_18_1 = sub_9dbedc(x20, sp, 0, &local_28);
                x0 = (int64_t)(call_18_1);
                loc_1168d58:
            }
        }
        goto loc_1168d68;
        // 0x1168a90..0x1168df8: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // helper @ 0x1168fa0 (156 bytes, 39 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto GridItemInfinutShieldSegment_0x10_vfunc_0_0x1168fa0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_GridItemLinkedPlantShield;
        this->vtable = (&vtable_GridItemLinkedPlantShield + 600);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_160);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_178);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_170);
                goto loc_1169000;
            }
            x0 = (int64_t)(x21);
            loc_1169000:
            this->ptr_178 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemPlantShield;
        this->ptr_10 = (&vtable_GridItemPlantShield + 600);
        RtWeakPtr_Reset_0x14d9154((this + 352));
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0x1168fa0..0x116903c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x116903c (164 bytes, 41 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto GridItemInfinutShieldSegment_0x10_vfunc_1_0x116903c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_GridItemLinkedPlantShield;
        this->vtable = (&vtable_GridItemLinkedPlantShield + 600);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_160);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_178);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_170);
                goto loc_116909c;
            }
            x0 = (int64_t)(x21);
            loc_116909c:
            this->ptr_178 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemPlantShield;
        this->ptr_10 = (&vtable_GridItemPlantShield + 600);
        RtWeakPtr_Reset_0x14d9154((this + 352));
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x116903c..0x11690e0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x11690e0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11690e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x11690e0..0x11690fc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13294e8 (80 bytes, 20 instructions, role=helper_d1, classCallers=14)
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

    // --- Complete Virtual Slot Table (71 slots of 0x249f780) ---
    //   [0] 0x1168548  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x116872c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1168e60  inherited, implemented by GridItemLinkedPlantShield; introduced by Sexy::RtObject
    //   [3] 0x1168efc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x1168940  own implementation (rendered above); introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x806550  inherited, implemented by GridItem; introduced by RealObject
    //   [21] 0xce7bbc  inherited, implemented by GridItemPlantShield; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xce7af0  inherited, implemented by GridItemPlantShield; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x132a5b4  inherited, implemented by GridItemBreakableTarget; introduced by RealObject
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
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xce7bc4  inherited, implemented by GridItemPlantShield; introduced by BoardEntity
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
    //   [61] 0x1168a68  own implementation (rendered above); introduced by GridItem
    //   [62] 0x1168e1c  own implementation (rendered above); introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0xce7bcc  inherited, implemented by GridItemPlantShield; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0xce7af8  inherited, implemented by GridItemPlantShield; introduced by GridItemAnimation
    //   [67] 0x132a6f0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [68] 0x1168df8  own implementation (rendered above); introduced by GridItemBreakableTarget
    //   [69] 0xa1c584  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [70] 0xa1c58c  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
};
