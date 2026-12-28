// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemGravestone | VTable: 0x24b5308 (70 virtual slots) | type_info 0x24b5570 | sizeof: 0x170 (368 bytes)
// C++ name: GridItemGravestone
// Inheritance (RTTI primary bases): GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x24b5548 (offset_to_top -16, 4 slots): 0x1267dd4, 0x1267e30, 0x628260, 0x1267be8
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemGravestone : public GridItemAnimation {
public:
    // Member Fields (24 RtClass / accessed offsets):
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
    int32_t m_state; // +0x140 (GridItemGravestone :: long)
    int32_t m_currDamageState; // +0x144 (GridItemGravestone :: long)
    int64_t m_groundEffect; // +0x148 (GridItemGravestone :: EntityComponent_GroundEffect)
    float m_stateTime; // +0x160 (GridItemGravestone :: float)
    float m_stateDuration; // +0x164 (GridItemGravestone :: float)
    float m_eatenProgress; // +0x168 (GridItemGravestone :: float)
    int32_t m_damageStates; // +0x16c (GridItemGravestone :: long)

    // vtable[0] @ 0x126643c (104 bytes, 26 instructions)
    // strings: ["GridItemGravestone"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e398));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e398) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemGravestone", call_1_2, &GridItemGravestone_construct_0x12664a4);
            GridItemGravestone_registerClass_0x1266514();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e398));
        }
        return x0;
        // 0x126643c..0x12664a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12665dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12665dc..0x12665e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x804d98 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemGravestone;
        this->ptr_10 = (&vtable_GridItemGravestone + 592);
        this->m_groundEffect = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 344));
        Sexy_RtObject_vfunc_2_0x163b344(&this->m_groundEffect);
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0x804d98..0x804df4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1267d70 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemGravestone;
        this->ptr_10 = (&vtable_GridItemGravestone + 592);
        this->m_groundEffect = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 344));
        Sexy_RtObject_vfunc_2_0x163b344(&this->m_groundEffect);
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x1267d70..0x1267dd4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1266af8 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        GridItem_vfunc_7_0x80623c(this);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1266b9c);
        auto call_0_2 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6f4, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x1266af8..0x1266b9c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x1266fe4 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        ModularRealObject_vfunc_12_0x7befe8(this);
        sub_13ef0ac(&this->m_groundEffect);
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1266af0);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_3));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(this);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0x1266fe4..0x1267090: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x1267c24 (160 bytes, 40 instructions)
    // floats: [0.5,-0.5,64]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_8050d4(this);
        auto v0_2 = (((int32_t)((((int32_t)(this->i32_124)) * 76))) + (((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x14c))) * -38));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(v0_2)) + 197)));
        auto v0_3 = ((int32_t)(((((((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x148)))))) * 0.5) + -0.5) * 64.0 /* rodata 0x1ba56c8: f32x2={0.0f, 3.25f} */) + ((double)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_gridLocation)) << 6))) + 232)))))))));
        auto v0_4 = (((int32_t)((((int32_t)(v0_3)) - (((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x148))) << 5)))) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x2c))));
        *(int32_t*)(sret_x8) = ((int32_t)(v0_4));
        auto v0_5 = (((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x30))) + (((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x148))) << 6));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v0_5));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x14c))) * 76)));
        return call_0_1;
        // 0x1267c24..0x1267cc4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x804e58 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_state)) != 0);
        // 0x804e58..0x804e68: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x1267bfc (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_8050d4();
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(call_0_1) + 0x148);
        return call_0_1;
        // 0x1267bfc..0x1267c24: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x12671cc (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        GridItemAnimation_vfunc_29_0x76da44(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_stateTime = (((TimeMgr*)(x20))->m_deltaTime + this->m_stateTime);
        return sub_1267240(this, (((TimeMgr*)(x20))->m_deltaTime + this->m_stateTime), this->m_stateTime);
        // 0x12671cc..0x1267240: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x804e68 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x804e68..0x804e70: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x1267bd4 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(401000, this->i32_124, 0);
        // 0x1267bd4..0x1267be8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x804e70 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_state)) != 0);
        // 0x804e70..0x804e80: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x804e80 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_state)) != 0);
        // 0x804e80..0x804e90: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x1267098 (292 bytes, 73 instructions)
    // strings: ["gravebuster"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_4 = 0;
        GridItem_vfunc_55_0x806e14(this);
        x21 = (int64_t)(((int32_t)(arg3)));
        if (arg1 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x8))) >> 1) : *(int64_t*)((char*)((arg1 + 0x8)) + 0x8));
            x8 = (int64_t)((arg1 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((arg1 + 0x8)));
            if (v1_1 == 11) {
                auto call_2_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : (x8 + 1)), "gravebuster", 11);
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) == 0) goto loc_1267140;
            }
        }
        auto vcall_3_1 = this->vfunc_68() /* GridItemGravestone::vfunc_68 */;
        local_4 = (int64_t)(((int32_t)(vcall_3_1)));
        x0 = (int64_t)(vcall_3_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
            *(int32_t*)(x8) = ((int32_t)x0);
            *(int64_t*)((char*)(arg2) + 0x8) = (x8 + 0x4);
        } else {
            loc_1267184:
            auto call_9_1 = sub_80e174(arg2, &local_4);
            x0 = (int64_t)(call_9_1);
        }
        loc_1267190:
        return x0;
        loc_1267140:
        if (((int32_t)(this->m_state)) == 3) {
            auto vcall_6_1 = this->vfunc_69(((int32_t)x21)) /* GridItemGravestone::vfunc_69 */;
            x0 = (int64_t)(vcall_6_1);
            if (((x0) & 1) != 0) goto loc_1267190;
        }
        local_4 = 6;
        x8 = 6;
        x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(arg2) + 0x8) = (x9 + 0x4);
            goto loc_1267190;
        }
        goto loc_1267184;
        // 0x1267098..0x12671bc: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1266bb0 (252 bytes, 63 instructions)
    // floats: [1.4044470919183048e+306]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_8050d4(this);
        this->m_healthMax = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x28)))));
        this->m_health = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x28)))));
        this->m_eatenProgress = std::bit_cast<float>((int32_t)(0x3f800000));
        this->m_stateTime = 1.4044470919183048e+306;
        this->m_damageStates = ((int32_t)(*(int8_t*)((char*)(call_0_1) + 0x100)));
        this->m_currDamageState = 0;
        sub_1266cac(this);
        this->m_state = -1;
        auto call_0_3 = sub_ce4d8c();
        sub_1266de4(this, *(uint8_t*)((char*)(call_0_3) + 0x310));
        sub_10b013c(this, 2);
        auto vcall_0_6 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1266aec);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_6);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_6));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_6) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(this);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x20);
        // 0x1266bb0..0x1266cac: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x1267934 (588 bytes, 147 instructions)
    // floats: [0.25]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        auto v0_1 = ((int32_t)(((this->m_health * ((float)((int32_t)(((int32_t)(this->m_damageStates)))))) / this->m_healthMax)));
        auto v0_2 = ((((int32_t)((((int32_t)(this->m_damageStates)) - 1))) < ((int32_t)((((int32_t)(this->m_damageStates)) - ((int32_t)(v0_1)))))) ? ((int32_t)((((int32_t)(this->m_damageStates)) - 1))) : ((int32_t)((((int32_t)(this->m_damageStates)) - ((int32_t)(v0_1))))));
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_damageStates);
        x21 = (int64_t)(v0_2);
        s0 = (float)(this->m_health);
        if (((int32_t)(x21)) != ((int32_t)(x0->m_currDamageState))) {
            if ((((int32_t)x21) - 2) >= 0) {
                if (((int32_t)x21) < ((int32_t)x8)) {
                    sub_12676ac(this);
                }
            }
            sub_8050d4(this);
            x23 = (int64_t)(call_4_4);
            x22 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
            auto call_8_2 = GravestoneAnimRig_getRtClass_0x1496360();
            auto vcall_8_3 = x23->vfunc_4(call_8_2);
            ((RtObject*)(((((vcall_8_3) & 1) != 0) ? x23 : 0)))->vfunc_32(((int32_t)x21), *(uint8_t*)((char*)(x22) + 0x150));
            auto call_8_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
            this->m_currDamageState = ((int32_t)x21);
            x0 = (int64_t)(call_8_5);
            s0 = (float)(this->m_health);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x1267a70
        if (s0 <= 0.0f) {
            sub_12676ac(this, (((int32_t)(this->m_damageStates)) - 2));
            auto vcall_10_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1266af4);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_10_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x22 = (int64_t)(*(int64_t*)(vcall_10_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_10_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_11_1 = x22->vfunc_5(this, arg1);
                    x0 = (int64_t)(vcall_11_1);
                    x22 = (int64_t)((x22 + 48));
                } while (x23 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) goto loc_1267b3c;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & (1ULL << 7)) == 0) {
            loc_1267afc: // loop header
            auto vcall_15_1 = this->vfunc_64(0.25f) /* GridItemAnimation::vfunc_64 */;
            x0 = (int64_t)(vcall_15_1);
        }
        loc_1267b10: // loop header
        return x0;
        loc_1267b3c:
        auto call_18_1 = sub_96c98c(x21);
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & (1ULL << 7)) == 0) goto loc_1267afc;
        goto loc_1267b10;
        // 0x1267934..0x1267b80: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // vtable[65] @ 0x804e90 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_8050d4();
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(call_0_1) + 0x148);
        return call_0_1;
        // 0x804e90..0x804eb8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0x804eb8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8050d4();
        return call_0_1;
        // 0x804eb8..0x804ed4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x1267090 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 14;
        // 0x1267090..0x1267098: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0x1267b80 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8050d4();
        return *(uint8_t*)((char*)(call_0_1) + 0x140);
        // 0x1267b80..0x1267b98: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8050d4 (276 bytes, 69 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8050d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            auto call_5_1 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0x8050d4..0x8051e8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x822c14 (292 bytes, 73 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((call_0_1 + 464));
        if ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1d0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_822d14;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_822cb8;
                goto loc_822cc8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_822cb8:
            memcpy@plt(x22, x21, x20);
            loc_822cc8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_105cef0(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_822d14:
        throw_length_error_0x5ac64c(sp);
        // 0x822c14..0x822d38: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x9066c4 (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9066c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, &Effect_GroundEffectTide_construct_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735b8);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x9066c4..0x906a1c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906a1c (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, &Effect_GroundEffectTide_construct_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735e0);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906a1c..0x906d74: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906d74 (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, &Effect_GroundEffectTide_construct_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573608);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906d74..0x9070cc: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x9070cc (496 bytes, 124 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9070cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_0_1, call_0_2);
        sub_aa317c(call_0_1);
        sub_822c14(/* sret_x8= */ &local_20);
        x22 = (int64_t)(call_0_6);
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_123251c(x21, x22, 0);
        s1 = (float)(simd_scvtf(*(float*)((char*)(g_data_0x2573678) + 0x4))); // 0x9071b4
        s0 = (float)(simd_scvtf(*(float*)(g_data_0x2573678))); // 0x9071b8
        *(float*)(&local_8) = (s8 + s0);
        *(float*)(&local_c) = ((s9 + s1) + -10.0f);
        sub_ac46dc(x21, &local_8, -1, (s8 + s0), ((s9 + s1) + -10.0f), -10.0f);
        auto vcall_4_5 = arg0->vfunc_23();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_4_5)) + 1)));
        std::string sso_8 = "tomb_dirt_anim";
        sub_1232824(x21, &sso_8, 0);
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9070cc..0x9072bc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x9072bc (976 bytes, 244 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9072bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573688) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectSurf", call_1_2, &Effect_GroundEffectSurf_construct_0x9079a4);
            Effect_GroundEffectSurf_registerClass_0x907a00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573640);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573668, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_1232604(x20, 1.0f, 1.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        std::string sso_8 = "animation";
        sub_12328b8(x20, &sso_8, 0, 3.4028235e+38f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_24_3 = sub_9de0d4();
        x0 = (int64_t)(call_24_3);
        return x0;
        // 0x9072bc..0x90768c: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (12 unwind)
    }

    // helper @ 0x1232604 (8 bytes, 2 instructions, role=helper_d4, classCallers=16)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xd8) = farg0;
        *(float*)((char*)(arg0) + 0xdc) = farg1;
        return sub_12321e8(arg0);
        // 0x1232604..0x123260c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12663d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto GridItemGravestone_getRtClass_0x12663d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e398));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e398) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemGravestone", call_1_2, &GridItemGravestone_construct_0x12664a4);
            GridItemGravestone_registerClass_0x1266514();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e398));
        }
        return x0;
        // 0x12663d4..0x126643c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12664a4 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto GridItemGravestone_construct_0x12664a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(368);
        sub_76d2f8();
        *(int64_t*)(call_0_1) = &vtable_GridItemGravestone;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemGravestone + 592);
        sub_13eeea8((call_0_1 + 328));
        return call_0_1;
        // 0x12664a4..0x1266514: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x1266514 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto GridItemGravestone_registerClass_0x1266514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemGravestone";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemGravestone_buildSymbols_0x12665e4, 368, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1266514..0x12665dc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12665e4 (1288 bytes, 322 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto GridItemGravestone_buildSymbols_0x12665e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e398));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e398) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemGravestone", call_1_2, &GridItemGravestone_construct_0x12664a4);
            GridItemGravestone_registerClass_0x1266514();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e398));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e398));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e398) = call_3_1;
            auto call_3_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_3_1->vfunc_8("GridItemGravestone", call_3_2, &GridItemGravestone_construct_0x12664a4);
            GridItemGravestone_registerClass_0x1266514();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e398));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GridItemAnimation";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 320, vcall_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_stateTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 352, vcall_8_1);
        sso_20 = "m_stateDuration";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 356, vcall_10_1);
        sso_20 = "m_eatenProgress";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 360, vcall_12_1);
        sso_20 = "m_damageStates";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 364, vcall_14_1);
        sso_20 = "m_currDamageState";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 324, vcall_16_1);
        sso_20 = "m_groundEffect";
        local_0 = 0;
        local_10 = 0;
        auto call_18_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_18_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_18_1) + 0xc) = *(__int128*)((char*)("EntityComponent_GroundEffect") + 0xc);
        *(__int128*)(call_18_1) = *(__int128*)("EntityComponent_GroundEffect");
        *(uint8_t*)((char*)(call_18_1) + 0x1c) = 0;
        auto call_18_2 = sub_161b22c(arg0, sp);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &sso_20, 328, call_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_0) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x12665e4..0x1266aec: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (8 unwind)
    }

    // helper @ 0x1266aec (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1266aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1266aec..0x1266af0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1266af0 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1266af0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1266af0..0x1266af4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1266af4 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1266af4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1266af4..0x1266af8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1266b9c (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1266b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x140))) != 0) {
            return x0;
        }
        return sub_1266de4(x0, 1);
        // 0x1266b9c..0x1266bb0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1266cac (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto sub_1266cac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        sub_76d7f8(this);
        sub_8050d4(this);
        x21 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        auto call_4_2 = GravestoneAnimRig_getRtClass_0x1496360();
        auto vcall_4_3 = x21->vfunc_4(call_4_2);
        ((RtObject*)(((((vcall_4_3) & 1) != 0) ? x21 : 0)))->vfunc_32(this->m_currDamageState, *(uint8_t*)((char*)(x20) + 0x150));
        auto call_4_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0x1266cac..0x1266de4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x1266de4 (512 bytes, 128 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1266de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x140))) != ((int32_t)(x20))) {
            if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1c2bc98
                    case 0: case 4: goto loc_1266e24;
                    case 1: goto loc_1266e2c;
                    case 2: goto loc_1266f24;
                    case 3: goto loc_1266f98;
                    case 5: goto loc_1266f54;
                    default: goto loc_1266fd0;
                }
                loc_1266e24:
                x8 = (int64_t)(*(int64_t*)(arg0));
                loc_1266f08:
                auto vcall_5_1 = arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
                x0 = (int64_t)(vcall_5_1);
                loc_1266f8c:
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4));
                loc_1266fcc:
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x8);
            }
            loc_1266fd0:
            *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)x20);
            *(int32_t*)((char*)(arg0) + 0x160) = 0;
        }
        return x0;
        loc_1266e2c:
        auto call_4_1 = sub_14ceebc();
        auto v4_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_4 = *(int64_t*)((char*)(call_4_1) + (((*(int64_t*)((char*)(call_4_1) + 0x1380) + 1) - (((uint64_t)(v4_2) >> 1) * 624)) << 3));
        auto v4_5 = *(int64_t*)((char*)(call_4_1) + (((*(int64_t*)((char*)(call_4_1) + 0x1380) + 397) - (((uint64_t)(v4_3) >> 1) * 624)) << 3));
        auto v4_6 = ((v4_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_4)) & 1)))) & 0x9908b0df) ^ v4_5) ^ ((uint64_t)(v4_6) >> 1));
        *(int64_t*)((char*)(call_4_1) + 0x1380) = ((*(int64_t*)((char*)(call_4_1) + 0x1380) + 1) - (((uint64_t)(v4_2) >> 1) * 624));
        auto v4_7 = (((uint64_t)(*(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_8 = (0x9d2c5680 & ((v4_7 ^ *(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3))) << 7));
        auto v4_9 = (0xefc60000 & ((v4_8 ^ (v4_7 ^ *(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3)))) << 15));
        auto v4_10 = (v4_9 ^ (v4_8 ^ (v4_7 ^ *(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3)))));
        *(float*)((char*)(arg0) + 0x164) = (((((float)((uint64_t)((v4_10 ^ ((uint64_t)(v4_10) >> 18))))) * 2.3283064e-10f) * 0.5f) + 0.0f);
        x8 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1266f08;
        loc_1266f24:
        *(int32_t*)((char*)(arg0) + 0x164) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 1)));
        auto vcall_6_1 = arg0->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        x0 = (int64_t)(vcall_6_1);
        loc_1266fc4:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) & 0xfffffffb));
        goto loc_1266fcc;
        loc_1266f54:
        sub_13eef00((arg0 + 328), arg0, 3, 1);
        *(int32_t*)((char*)(arg0) + 0x164) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x168)));
        auto vcall_7_2 = arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        x0 = (int64_t)(vcall_7_2);
        goto loc_1266f8c;
        loc_1266f98:
        sub_126742c(arg0, 1000.0f);
        auto vcall_9_2 = arg0->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        x0 = (int64_t)(vcall_9_2);
        goto loc_1266fc4;
        // 0x1266de4..0x1266fe4: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1267240 (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1267240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 328));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x140));
        x22 = 0x3f800000;
        s8 = (float)(1000.0f);
        s9 = (float)(0.15f);
        s10 = (float)(0.001f);
        s11 = (float)(1.0f);
        s12 = (float)(0.0f);
        do {
            if (((int32_t)x21) != 5) {
                if (((int32_t)x21) == 2) goto loc_126733c;
                x23 = (int64_t)(((int32_t)x21));
                if (x23 != 1) goto loc_12673e8;
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x160), *(float*)((char*)(arg0) + 0x164)); // 0x12672e8
                if (*(float*)((char*)(arg0) + 0x160) < *(float*)((char*)(arg0) + 0x164)) {
                    x23 = 1;
                    goto loc_12673e8;
                }
            }
            *(int32_t*)((char*)(arg0) + 0x164) = ((int32_t)x22);
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 1)));
            auto vcall_7_1 = arg0->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
            x0 = (int64_t)(vcall_7_1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
            x23 = 2;
            loc_1267328:
            *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)x23);
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x8) & 0xfffffffb)));
            *(int32_t*)((char*)(arg0) + 0x160) = 0;
            loc_12673e8:
            bool cond_20 = (((int32_t)x21) != ((int32_t)x23));
            x21 = (int64_t)(((int32_t)x23));
        } while (cond_20);
        return x0;
        loc_1267294: // loop header
        sub_126742c(arg0, d8);
        auto vcall_1_2 = arg0->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        x0 = (int64_t)(vcall_1_2);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        goto loc_1267328;
        loc_126733c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x160), s9); // 0x1267340
        if (*(float*)((char*)(arg0) + 0x160) >= s9) {
            sub_13eef00(x20, arg0, 3, 1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x164)), s10); // 0x1267364
        s0 = (float)(*(float*)((char*)(arg0) + 0x164));
        if (fabsf(s0) >= s10) {
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x160) / s0), 0.0f); // 0x1267374
            s0 = (float)((*(float*)((char*)(arg0) + 0x160) / s0));
            if (s0 <= 0.0f) goto loc_12673a4;
            nzcv = arm64_fcmp_nzcv(s0, s11); // 0x126737c
            if (s0 < s11) {
                auto call_14_1 = sub_7ca638(4);
                x8 = (int64_t)(((int32_t)(((call_14_1 * s8) + s12))));
                goto loc_12673a8;
            }
        }
        x8 = 1000;
        loc_12673a8:
        auto call_17_1 = sub_126742c(arg0, ((float)((int32_t)x8)));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x160), *(float*)((char*)(arg0) + 0x164)); // 0x12673bc
        x0 = (int64_t)(call_17_1);
        if (*(float*)((char*)(arg0) + 0x160) < *(float*)((char*)(arg0) + 0x164)) {
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x140));
        } else {
            auto call_19_1 = sub_13ef074(x20, arg0);
            x0 = (int64_t)(call_19_1);
            x23 = 3;
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) != 3) goto loc_1267294;
        }
        goto loc_12673e8;
        loc_12673a4:
        x8 = 0;
        goto loc_12673a8;
        // 0x1267240..0x1267414: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x126742c (584 bytes, 146 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126742c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 312));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_20, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_12674d4;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_12674d4;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_12674d8;
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        loc_1267550:
        s0 = (float)(0.0f);
        loc_12675d4:
        *(float*)(&local_18) = s0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        auto vcall_17_1 = arg0->vfunc_13(&local_10);
        x0 = (int64_t)(vcall_17_1);
        return x0;
        loc_12674d4:
        x21 = 0;
        loc_12674d8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x21 != 0) {
            local_10 = 0;
            local_18 = 0;
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
        x20->vfunc_16(&local_10);
        nzcv = arm64_fcmp_nzcv((farg0 / 1000.0f), 0.0f); // 0x1267590
        x20 = (int64_t)(local_1c);
        s0 = (float)((farg0 / 1000.0f));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x126759c
            if (s0 < 1.0f) {
                auto call_14_1 = sub_7ca638(4);
                float fv14_2 = ((call_14_1 * ((float)((int32_t)(((int32_t)((-((int32_t)x20)))))))) + ((float)((int32_t)x20)));
                x20 = (int64_t)(((int32_t)(fv14_2)));
            } else {
                x20 = 0;
            }
        }
        s0 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)x20))))))));
        goto loc_12675d4;
        // 0x126742c..0x1267674: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x12676ac (648 bytes, 162 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12676ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_8050d4(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(call_0_1) + 0x108));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_12676fc;
            goto loc_126787c;
        }
        if (*(int64_t*)((char*)(x20) + 0x110) != 0) {
            loc_12676fc:
            auto call_4_1 = sub_ce4d8c();
            auto call_4_2 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_4_3 = sub_aa1efc(call_4_1, call_4_2);
            x22 = (int64_t)(call_4_3);
            x23 = (int64_t)((x20 + 264));
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258e3a0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12678b4;
            loc_126772c: // loop header
            sub_105cef0(x23, /* sret_x8= */ &local_18);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_123251c(x22, x23, 0);
            *(float*)(&local_18) = (*(float*)((char*)(arg0) + 0x18) + 0.0f);
            *(float*)(&local_20) = (*(float*)((char*)(arg0) + 0x20) + *(float*)(&g_data_0x258e3a8));
            sub_ac46dc(x22, &local_18, -1, (*(float*)((char*)(arg0) + 0x20) + *(float*)(&g_data_0x258e3a8)), *(float*)((char*)(arg0) + 0x20), 0.0f, *(float*)(&g_data_0x258e3a8));
            sub_12325f8(x22, 1);
            auto vcall_9_6 = arg0->vfunc_44();
            *(int32_t*)((char*)(x22) + 0x1c) = ((int32_t)((((int32_t)(vcall_9_6)) + 1)));
            if (((int32_t)x21) != 0) {
                sub_14d5764("animation%d", (((int32_t)x21) + 1), /* sret_x8= */ sp);
                sub_1232824(x22, sp, 0);
            } else {
                std::string sso_0 = "animation";
                sub_1232824(x22, sp, 0);
            }
        }
        loc_126787c:
        auto call_14_1 = sub_10b0608(arg0, (x20 + 288), 0.0f);
        x0 = (int64_t)(call_14_1);
        return x0;
        loc_12678b4:
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x258e3a0);
        if (((int32_t)(call_16_1)) == 0) goto loc_126772c;
        *(int32_t*)(&g_data_0x258e3a8) = 0x420c0000;
        __cxa_guard_release@plt(g_data_0x258e3a0);
        goto loc_126772c;
        // 0x12676ac..0x1267934: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x1267be8 (20 bytes, 5 instructions, role=secondary_vtable, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto GridItemGravestoneSunOnDestruction_0x10_vfunc_3_0x1267be8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(401000, this->i32_114, 0);
        // 0x1267be8..0x1267bfc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1267dd4 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto GridItemGravestone_0x10_vfunc_0_0x1267dd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemGravestone;
        this->vtable = (&vtable_GridItemGravestone + 592);
        this->ptr_138 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 328));
        Sexy_RtObject_vfunc_2_0x163b344((this + 312));
        return GridItemAnimation_vfunc_2_0x76d350((this - 0x10));
        // 0x1267dd4..0x1267e30: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1267e30 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto GridItemGravestone_0x10_vfunc_1_0x1267e30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemGravestone;
        this->vtable = (&vtable_GridItemGravestone + 592);
        this->ptr_138 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 328));
        Sexy_RtObject_vfunc_2_0x163b344((this + 312));
        GridItemAnimation_vfunc_2_0x76d350((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x1267e30..0x1267e94: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1267e94 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1267e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1267e94..0x1267eb0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13eef00 (372 bytes, 93 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eef00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) != ((int32_t)(x21))) {
            *(int32_t*)((char*)(arg0) + 0xc) = -1;
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            auto call_1_1 = sub_13ef0ac(arg0);
            *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) & 0xfffffffe)));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)x21);
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x3) & 1)));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1c40728
                    case 0: goto loc_13eef88;
                    case 1: goto loc_13eefc0;
                    case 2: goto loc_13eefdc;
                    case 3: goto loc_13eefa4;
                    case 4: goto loc_13ef01c;
                    case 5: goto loc_13eeff8;
                    default: goto loc_13ef024;
                }
                loc_13eef88:
                sub_9066c4(arg1, /* sret_x8= */ sp);
                sub_14d91c8((arg0 + 16), sp);
                loc_13ef010:
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_8_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
                loc_13ef01c:
                *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)x8) | 1)));
            }
        }
        loc_13ef024:
        return x0;
        loc_13eefa4:
        sub_9070cc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefc0:
        sub_906a1c(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefdc:
        sub_906d74(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eeff8:
        sub_9072bc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        // 0x13eef00..0x13ef074: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x13ef074 (56 bytes, 14 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ef074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xc) = -1;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = sub_13ef0ac(arg0);
        *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) & 0xfffffffe)));
        return call_0_1;
        // 0x13ef074..0x13ef0ac: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ef0ac (300 bytes, 75 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ef0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_8aeb28(x19);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x13ef0ac..0x13ef1d8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (70 slots of 0x24b5308) ---
    //   [0] 0x126643c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12665dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x804d98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1267d70  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1266af8  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x1266fe4  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x1267c24  own implementation (rendered above); introduced by RealObject
    //   [21] 0x804e58  own implementation (rendered above); introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x1267bfc  own implementation (rendered above); introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x12671cc  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x806840  inherited, implemented by GridItem; introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x804e68  own implementation (rendered above); introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x1267bd4  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x804e70  own implementation (rendered above); introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x804e80  own implementation (rendered above); introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x1267098  own implementation (rendered above); introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0x1266bb0  own implementation (rendered above); introduced by GridItem
    //   [62] 0x1267934  own implementation (rendered above); introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x804e90  own implementation (rendered above); introduced by GridItemAnimation
    //   [66] 0x804eb8  own implementation (rendered above); introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [68] 0x1267090  own implementation (rendered above); introduced by GridItemGravestone
    //   [69] 0x1267b80  own implementation (rendered above); introduced by GridItemGravestone
};
