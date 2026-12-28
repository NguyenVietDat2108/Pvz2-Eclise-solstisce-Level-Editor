// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemGravestoneZombieOnDestruction | VTable: 0x2427b50 (70 virtual slots) | type_info 0x2427db0 | sizeof: 0x170 (368 bytes)
// C++ name: GridItemGravestoneZombieOnDestruction
// Inheritance (RTTI primary bases): GridItemGravestoneZombieOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x2427d90 (offset_to_top -16, 4 slots): 0xd138e8, 0xd13944, 0x628260, 0x1267be8
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemGravestoneZombieOnDestruction : public GridItemGravestone {
public:
    // Member Fields (24 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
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
    int32_t m_state; // +0x140 (GridItemGravestone :: long)
    int32_t m_currDamageState; // +0x144 (GridItemGravestone :: long)
    int64_t m_groundEffect; // +0x148 (GridItemGravestone :: EntityComponent_GroundEffect)
    float m_stateTime; // +0x160 (GridItemGravestone :: float)
    float m_stateDuration; // +0x164 (GridItemGravestone :: float)
    float m_eatenProgress; // +0x168 (GridItemGravestone :: float)
    int32_t m_damageStates; // +0x16c (GridItemGravestone :: long)

    // vtable[0] @ 0xd13420 (104 bytes, 26 instructions)
    // strings: ["GridItemGravestoneZombieOnDestruction"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25837e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25837e0) = call_1_1;
            auto call_1_2 = GridItemGravestone_getRtClass_0x12663d4();
            call_1_1->vfunc_8("GridItemGravestoneZombieOnDestruction", call_1_2, &GridItemGravestoneZombieOnDestruction_construct_0xd13488);
            GridItemGravestoneZombieOnDestruction_registerClass_0xd13510();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25837e0));
        }
        return x0;
        // 0xd13420..0xd13488: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd135f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd135f0..0xd135f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd13884 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemGravestone;
        this->ptr_10 = (&vtable_GridItemGravestone + 592);
        this->m_groundEffect = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 344));
        Sexy_RtObject_vfunc_2_0x163b344(&this->m_groundEffect);
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0xd13884..0xd138e8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xd13784 (256 bytes, 64 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_ce4d8c(this);
        sub_aa317c();
        sub_8230a0(/* sret_x8= */ &local_20);
        auto call_0_4 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
        auto call_0_7 = sub_aae9f0(call_0_4, &local_18, 0xfffffffb, 6, -1);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        local_8 = (int64_t)(this->m_position);
        call_0_7->vfunc_57(&local_8, 1);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xd13784..0xd13884: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8230a0 (384 bytes, 96 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8230a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = sub_5ab660((arg0 + 128), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)((arg0 + 128));
        x21 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_2)))) & 1) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x620) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x22 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_5f5ebc(arg0);
            auto call_3_2 = sub_5e5924((x22 + 8), (call_3_1 + 200));
            x21 = (int64_t)(sp);
            x23 = (int64_t)(call_3_2);
            if ((x22 + 16) == x23) goto loc_823194;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 56));
            goto loc_823198;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_5_2);
        loc_8231c0:
        return x0;
        loc_823194:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_823198:
        sub_14d91c8(x20, x21);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_7_4 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_7_4);
        goto loc_8231c0;
        // 0x8230a0..0x823220: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xd133b8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto GridItemGravestoneZombieOnDestruction_getRtClass_0xd133b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25837e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25837e0) = call_1_1;
            auto call_1_2 = GridItemGravestone_getRtClass_0x12663d4();
            call_1_1->vfunc_8("GridItemGravestoneZombieOnDestruction", call_1_2, &GridItemGravestoneZombieOnDestruction_construct_0xd13488);
            GridItemGravestoneZombieOnDestruction_registerClass_0xd13510();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25837e0));
        }
        return x0;
        // 0xd133b8..0xd13420: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd13488 (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto GridItemGravestoneZombieOnDestruction_construct_0xd13488(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(368);
        sub_76d2f8();
        *(int64_t*)(call_0_1) = &vtable_GridItemGravestone;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemGravestone + 592);
        sub_13eeea8((call_0_1 + 328));
        *(int64_t*)(call_0_1) = &vtable_GridItemGravestoneZombieOnDestruction;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemGravestoneZombieOnDestruction + 592);
        return call_0_1;
        // 0xd13488..0xd13510: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xd13510 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto GridItemGravestoneZombieOnDestruction_registerClass_0xd13510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("GridItemGravestoneZombieOnDestruction") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemGravestoneZombieOnDestruction");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemGravestoneZombieOnDestruction") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemGravestoneZombieOnDestruction_buildSymbols_0xd135f8, 368, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd13510..0xd135f0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd135f8 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto GridItemGravestoneZombieOnDestruction_buildSymbols_0xd135f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25837e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25837e0) = call_1_1;
            auto call_1_2 = GridItemGravestone_getRtClass_0x12663d4();
            call_1_1->vfunc_8("GridItemGravestoneZombieOnDestruction", call_1_2, &GridItemGravestoneZombieOnDestruction_construct_0xd13488);
            GridItemGravestoneZombieOnDestruction_registerClass_0xd13510();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25837e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25837e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25837e0) = call_3_1;
            auto call_3_2 = GridItemGravestone_getRtClass_0x12663d4();
            call_3_1->vfunc_8("GridItemGravestoneZombieOnDestruction", call_3_2, &GridItemGravestoneZombieOnDestruction_construct_0xd13488);
            GridItemGravestoneZombieOnDestruction_registerClass_0xd13510();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25837e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "GridItemGravestone";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xd135f8..0xd13784: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd138e8 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto GridItemGravestoneZombieOnDestruction_0x10_vfunc_0_0xd138e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemGravestone;
        this->vtable = (&vtable_GridItemGravestone + 592);
        this->ptr_138 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 328));
        Sexy_RtObject_vfunc_2_0x163b344((this + 312));
        return GridItemAnimation_vfunc_2_0x76d350((this - 0x10));
        // 0xd138e8..0xd13944: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd13944 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto GridItemGravestoneZombieOnDestruction_0x10_vfunc_1_0xd13944(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemGravestone;
        this->vtable = (&vtable_GridItemGravestone + 592);
        this->ptr_138 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 328));
        Sexy_RtObject_vfunc_2_0x163b344((this + 312));
        GridItemAnimation_vfunc_2_0x76d350((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xd13944..0xd139a8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1267be8 (20 bytes, 5 instructions, role=secondary_vtable, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto GridItemGravestoneSunOnDestruction_0x10_vfunc_3_0x1267be8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(401000, this->i32_114, 0);
        // 0x1267be8..0x1267bfc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (70 slots of 0x2427b50) ---
    //   [0] 0xd13420  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd135f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x804d98  inherited, implemented by GridItemGravestone; introduced by Sexy::RtObject
    //   [3] 0xd13884  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1266af8  inherited, implemented by GridItemGravestone; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x1266fe4  inherited, implemented by GridItemGravestone; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x1267c24  inherited, implemented by GridItemGravestone; introduced by RealObject
    //   [21] 0x804e58  inherited, implemented by GridItemGravestone; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x1267bfc  inherited, implemented by GridItemGravestone; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x12671cc  inherited, implemented by GridItemGravestone; introduced by RealObject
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
    //   [42] 0x804e68  inherited, implemented by GridItemGravestone; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x1267bd4  inherited, implemented by GridItemGravestone; introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x804e70  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x804e80  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x1267098  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0x1266bb0  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [62] 0x1267934  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [63] 0xd13784  own implementation (rendered above); introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x804e90  inherited, implemented by GridItemGravestone; introduced by GridItemAnimation
    //   [66] 0x804eb8  inherited, implemented by GridItemGravestone; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [68] 0x1267090  inherited, implemented by GridItemGravestone; introduced by GridItemGravestone
    //   [69] 0x1267b80  inherited, implemented by GridItemGravestone; introduced by GridItemGravestone
};
