// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemJammable | VTable: 0x248e3f0 (79 virtual slots) | type_info 0x248e6a0 | sizeof: 0x1b8 (440 bytes)
// C++ name: GridItemJammable
// Inheritance (RTTI primary bases): GridItemJammable -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x248e678 (offset_to_top -16, 4 slots): 0x1092a90, 0x1092bb0, 0x628260, 0x133e9dc
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemJammable : public GridItemBoardEntityConditionTarget {
public:
    // Member Fields (31 RtClass / accessed offsets):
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
    bool m_hasLinkedAnimRig; // +0x130 (GridItemAnimation :: bool, default=false)
    uint64_t m_animRig; // +0x138 (GridItemAnimation :: RtWeakPtr<RtObject>)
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
    uint8_t u8_198; // +0x198
    uint8_t u8_1a0; // +0x1a0
    int64_t ptr_1b0; // +0x1b0

    // vtable[0] @ 0x1092634 (104 bytes, 26 instructions)
    // strings: ["GridItemJammable"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ce0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ce0) = call_1_1;
            auto call_1_2 = GridItemBoardEntityConditionTarget_getRtClass_0x133de20();
            call_1_1->vfunc_8("GridItemJammable", call_1_2, &GridItemJammable_construct_0x109269c);
            GridItemJammable_registerClass_0x10926dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ce0));
        }
        return x0;
        // 0x1092634..0x109269c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x109279c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x109279c..0x10927a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1092a04 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemJammable;
        this->ptr_10 = (&vtable_GridItemJammable + 664);
        if (((this->u8_1a0) & 1) != 0) {
            operator_delete@plt(this->ptr_1b0);
        }
        this->vtable = &vtable_GridItemBoardEntityConditionTarget;
        this->ptr_10 = (&vtable_GridItemBoardEntityConditionTarget + 632);
        this->m_groundEffect = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Sexy_RtObject_vfunc_2_0x163b344(&this->m_groundEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0x1092a04..0x1092a90: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1092b1c (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemJammable;
        this->ptr_10 = (&vtable_GridItemJammable + 664);
        if (((this->u8_1a0) & 1) != 0) {
            operator_delete@plt(this->ptr_1b0);
        }
        this->vtable = &vtable_GridItemBoardEntityConditionTarget;
        this->ptr_10 = (&vtable_GridItemBoardEntityConditionTarget + 632);
        this->m_groundEffect = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Sexy_RtObject_vfunc_2_0x163b344(&this->m_groundEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x1092b1c..0x1092bb0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1092bb8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1092bb8..0x1092bbc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0x1092bbc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_198 = 1;
        return;
        // 0x1092bbc..0x1092bc8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x1092bc8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_198 = 0;
        return;
        // 0x1092bc8..0x1092bd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x1092bd0 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(sret_x8);
        if (((x0->u8_1a0) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 416)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x0 + 416));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1a8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1092c78;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1b0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1092c54;
                goto loc_1092c64;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1092c54:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_1092c64:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_1092c78:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1092bd0..0x1092c80: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x1092cb8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_198;
        // 0x1092cb8..0x1092cc0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10925cc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto GridItemJammable_getRtClass_0x10925cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ce0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ce0) = call_1_1;
            auto call_1_2 = GridItemBoardEntityConditionTarget_getRtClass_0x133de20();
            call_1_1->vfunc_8("GridItemJammable", call_1_2, &GridItemJammable_construct_0x109269c);
            GridItemJammable_registerClass_0x10926dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ce0));
        }
        return x0;
        // 0x10925cc..0x1092634: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x109269c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto GridItemJammable_construct_0x109269c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(440);
        sub_1092938();
        return call_0_1;
        // 0x109269c..0x10926dc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10926dc (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto GridItemJammable_registerClass_0x10926dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemJammable";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemJammable_buildSymbols_0x10927a4, 440, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10926dc..0x109279c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10927a4 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto GridItemJammable_buildSymbols_0x10927a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589ce0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ce0) = call_1_1;
            auto call_1_2 = GridItemBoardEntityConditionTarget_getRtClass_0x133de20();
            call_1_1->vfunc_8("GridItemJammable", call_1_2, &GridItemJammable_construct_0x109269c);
            GridItemJammable_registerClass_0x10926dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589ce0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589ce0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ce0) = call_3_1;
            auto call_3_2 = GridItemBoardEntityConditionTarget_getRtClass_0x133de20();
            call_3_1->vfunc_8("GridItemJammable", call_3_2, &GridItemJammable_construct_0x109269c);
            GridItemJammable_registerClass_0x10926dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589ce0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(uint16_t*)((char*)(call_4_1) + 0x20) = 29797;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("GridItemBoardEntityConditionTarget");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("GridItemBoardEntityConditionTarget") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x22) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x10927a4..0x1092938: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1092938 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1092938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_133e63c(arg0);
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)(arg0) = &vtable_GridItemJammable;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_GridItemJammable + 664);
        *(uint8_t*)((char*)(arg0) + 0x198) = 0;
        auto call_0_2 = sub_5afa28((arg0 + 416), g_data_0x1c7dc30, 0);
        return call_0_2;
        // 0x1092938..0x1092a04: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1092a90 (140 bytes, 35 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto GridItemJammable_0x10_vfunc_0_0x1092a90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_GridItemJammable;
        this->vtable = (&vtable_GridItemJammable + 664);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_190) & 1) != 0) {
            operator_delete@plt(this->ptr_1b0);
        }
        this->vtable = &vtable_GridItemBoardEntityConditionTarget;
        this->ptr_10 = (&vtable_GridItemBoardEntityConditionTarget + 632);
        this->ptr_168 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Sexy_RtObject_vfunc_2_0x163b344((this + 360));
        RtWeakPtr_Reset_0x14d9154((this + 352));
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0x1092a90..0x1092b1c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1092bb0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto GridItemJammable_0x10_vfunc_1_0x1092bb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemJammable_vfunc_3_0x1092b1c((this - 16));
        // 0x1092bb0..0x1092bb8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13294e8 (80 bytes, 20 instructions, role=helper_d3, classCallers=14)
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

    // helper @ 0x133e63c (136 bytes, 34 instructions, role=helper_d2, classCallers=5)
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

    // --- Complete Virtual Slot Table (79 slots of 0x248e3f0) ---
    //   [0] 0x1092634  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x109279c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1092a04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1092b1c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [61] 0x1092bb8  own implementation (rendered above); introduced by GridItem
    //   [62] 0x1329c28  inherited, implemented by GridItemBreakableTarget; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x132a6c0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [67] 0x132a6f0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [68] 0x1329c00  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [69] 0x133ebb4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBreakableTarget
    //   [70] 0x133ebf4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBreakableTarget
    //   [71] 0x133ec00  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBoardEntityConditionTarget
    //   [72] 0x133ecbc  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBoardEntityConditionTarget
    //   [73] 0x133efe0  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBoardEntityConditionTarget
    //   [74] 0x133f2d4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBoardEntityConditionTarget
    //   [75] 0x1092bbc  own implementation (rendered above); introduced by GridItemJammable
    //   [76] 0x1092bc8  own implementation (rendered above); introduced by GridItemJammable
    //   [77] 0x1092bd0  own implementation (rendered above); introduced by GridItemJammable
    //   [78] 0x1092cb8  own implementation (rendered above); introduced by GridItemJammable
};
