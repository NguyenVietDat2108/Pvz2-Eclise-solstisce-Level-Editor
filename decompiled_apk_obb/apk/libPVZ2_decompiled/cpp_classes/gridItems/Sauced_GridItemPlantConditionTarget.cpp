// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sauced_GridItemPlantConditionTarget | VTable: 0x23fbda8 (75 virtual slots) | type_info 0x23fc030 | sizeof: 0x1a8 (424 bytes)
// C++ name: Sauced_GridItemPlantConditionTarget
// Inheritance (RTTI primary bases): Sauced_GridItemPlantConditionTarget -> GridItemPlantConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x23fc010 (offset_to_top -16, 4 slots): 0xc082fc, 0xc0836c, 0x628260, 0x133e9dc
#pragma once
#include "../../arm64_intrinsics.h"

class Sauced_GridItemPlantConditionTarget : public GridItemPlantConditionTarget {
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
    int32_t m_conditionToRemoveOnDeath; // +0x198 (GridItemPlantConditionTarget :: PlantConditions)
    float m_nextAromaTime; // +0x19c (Sauced_GridItemPlantConditionTarget :: float)
    float f32_1a0; // +0x1a0

    // vtable[0] @ 0xb74068 (104 bytes, 26 instructions)
    // strings: ["Sauced_GridItemPlantConditionTarget"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c840));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c840) = call_1_1;
            auto call_1_2 = GridItemPlantConditionTarget_getRtClass_0xc94704();
            call_1_1->vfunc_8("Sauced_GridItemPlantConditionTarget", call_1_2, &Sauced_GridItemPlantConditionTarget_construct_0xb740d0);
            Sauced_GridItemPlantConditionTarget_registerClass_0xb74128();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c840));
        }
        return x0;
        // 0xb74068..0xb740d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb74210 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb74210..0xb74218: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc08290 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemBoardEntityConditionTarget;
        this->ptr_10 = (&vtable_GridItemBoardEntityConditionTarget + 632);
        this->m_groundEffect = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Sexy_RtObject_vfunc_2_0x163b344(&this->m_groundEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0xc08290..0xc082fc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xb74608 (580 bytes, 145 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = GridItemBoardEntityConditionTarget_vfunc_29_0x133e6f4(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextAromaTime); // 0xb74670
        if (((TimeMgr*)(x20))->m_curTime >= this->m_nextAromaTime) {
            auto call_3_1 = sub_b7484c(this);
            this->m_nextAromaTime = (this->m_nextAromaTime + 1.0f);
            x0 = (int64_t)(call_3_1);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        }
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(104);
            auto call_5_2 = memset@plt(call_5_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_5_2);
            x20 = (int64_t)(call_5_1);
        }
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_1a0); // 0xb746cc
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_1a0) {
            memset@plt(((char*)(&local_8) + 24), 0, 100);
            this->vfunc_36(&local_8) /* GridItem::vfunc_36 */;
            if (this != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != this) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_b74750;
                }
                x0 = (int64_t)(this);
                loc_b74750:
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
                auto call_21_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_21_1);
            }
        }
        return x0;
        // 0xb74608..0xb7484c: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (1 unwind)
    }

    // vtable[35] @ 0xb74974 (384 bytes, 96 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8);
        local_18 = (int64_t)((local_18 | 128));
        GridItemBreakableTarget_vfunc_35_0x132a720(this, &local_8);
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
                goto loc_b749f8;
            }
            x0 = (int64_t)(this);
            loc_b749f8:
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
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xb74974..0xb74af4: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // vtable[61] @ 0xb7441c (144 bytes, 36 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        GridItemPlantConditionTarget_vfunc_61_0xc95a3c(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_nextAromaTime = (((TimeMgr*)(x20))->m_curTime + 1.0f);
        SaucedPlantConditionTargetProps* props_2_1 = Get_SaucedPlantConditionTargetProps_0xb744ac(this, (((TimeMgr*)(x20))->m_curTime + 1.0f), 1.0f);
        this->f32_1a0 = (((TimeMgr*)(x20))->m_curTime + props_2_1->EvaporateTimeSeconds);
        return props_2_1;
        // 0xb7441c..0xb744ac: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb74000 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto Sauced_GridItemPlantConditionTarget_getRtClass_0xb74000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c840));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c840) = call_1_1;
            auto call_1_2 = GridItemPlantConditionTarget_getRtClass_0xc94704();
            call_1_1->vfunc_8("Sauced_GridItemPlantConditionTarget", call_1_2, &Sauced_GridItemPlantConditionTarget_construct_0xb740d0);
            Sauced_GridItemPlantConditionTarget_registerClass_0xb74128();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c840));
        }
        return x0;
        // 0xb74000..0xb74068: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb740d0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto Sauced_GridItemPlantConditionTarget_construct_0xb740d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(424);
        sub_133e63c();
        *(int64_t*)(call_0_1) = &vtable_Sauced_GridItemPlantConditionTarget;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_Sauced_GridItemPlantConditionTarget + 632);
        return call_0_1;
        // 0xb740d0..0xb74128: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb74128 (232 bytes, 58 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto Sauced_GridItemPlantConditionTarget_registerClass_0xb74128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 116;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25959;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("Sauced_GridItemPlantConditionTarget");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("Sauced_GridItemPlantConditionTarget") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &Sauced_GridItemPlantConditionTarget_buildSymbols_0xb74218, 424, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb74128..0xb74210: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb74218 (516 bytes, 129 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto Sauced_GridItemPlantConditionTarget_buildSymbols_0xb74218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257c840));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c840) = call_1_1;
            auto call_1_2 = GridItemPlantConditionTarget_getRtClass_0xc94704();
            call_1_1->vfunc_8("Sauced_GridItemPlantConditionTarget", call_1_2, &Sauced_GridItemPlantConditionTarget_construct_0xb740d0);
            Sauced_GridItemPlantConditionTarget_registerClass_0xb74128();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257c840));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257c840));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c840) = call_3_1;
            auto call_3_2 = GridItemPlantConditionTarget_getRtClass_0xc94704();
            call_3_1->vfunc_8("Sauced_GridItemPlantConditionTarget", call_3_2, &Sauced_GridItemPlantConditionTarget_construct_0xb740d0);
            Sauced_GridItemPlantConditionTarget_registerClass_0xb74128();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257c840));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("GridItemPlantConditionTarget") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("GridItemPlantConditionTarget");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "m_nextAromaTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 412, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xb74218..0xb7441c: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xb744ac (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto Get_SaucedPlantConditionTargetProps_0xb744ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<SaucedPlantConditionTargetProps>((void*)(x19));
        }
        return x19;
        // 0xb744ac..0xb74608: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb7484c (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b7484c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_10b035c(this, /* sret_x8= */ &local_30);
        local_8 = 0;
        local_20 = (int64_t)(((int32_t)((((int32_t)(local_30)) + 1))));
        *(double*)(&local_28) = 2.12199589e-314;
        auto call_0_2 = sub_86f180(&local_8, 2, &local_20);
        x0 = (int64_t)(call_0_2);
        if (x20 != x23) {
            s8 = (float)(2.0f);
            do {
                x21 = (int64_t)(*(int64_t*)(x20));
                if (x21 != 0) {
                    auto call_3_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_3_2 = x21->vfunc_4(call_3_1);
                    x0 = (int64_t)(vcall_3_2);
                    if (((x0) & 1) != 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x24))) & (1ULL << 1)) != 0) {
                            auto call_5_1 = sub_c40cc0(x21, 59, this, d8, 0.0f);
                            x0 = (int64_t)(call_5_1);
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        if (x20 != 0) {
            auto call_9_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xb7484c..0xb74974: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xc082fc (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto Sauced_GridItemPlantConditionTarget_0x10_vfunc_0_0xc082fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemBoardEntityConditionTarget;
        this->vtable = (&vtable_GridItemBoardEntityConditionTarget + 632);
        this->ptr_158 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 360));
        Sexy_RtObject_vfunc_2_0x163b344((this + 344));
        RtWeakPtr_Reset_0x14d9154((this + 336));
        return GridItemAnimation_vfunc_2_0x76d350((this - 0x10));
        // 0xc082fc..0xc0836c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc0836c (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto Sauced_GridItemPlantConditionTarget_0x10_vfunc_1_0xc0836c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemBoardEntityConditionTarget;
        this->vtable = (&vtable_GridItemBoardEntityConditionTarget + 632);
        this->ptr_158 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 360));
        Sexy_RtObject_vfunc_2_0x163b344((this + 344));
        RtWeakPtr_Reset_0x14d9154((this + 336));
        GridItemAnimation_vfunc_2_0x76d350((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xc0836c..0xc083e4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (75 slots of 0x23fbda8) ---
    //   [0] 0xb74068  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb74210  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0822c  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by Sexy::RtObject
    //   [3] 0xc08290  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0xb74608  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xb74974  own implementation (rendered above); introduced by BoardEntity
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
    //   [61] 0xb7441c  own implementation (rendered above); introduced by GridItem
    //   [62] 0x1329c28  inherited, implemented by GridItemBreakableTarget; introduced by GridItem
    //   [63] 0xc95a6c  inherited, implemented by GridItemPlantConditionTarget; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x132a6c0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [67] 0x132a6f0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [68] 0x1329c00  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [69] 0x133ebb4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBreakableTarget
    //   [70] 0x133ebf4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBreakableTarget
    //   [71] 0xc9588c  inherited, implemented by GridItemPlantConditionTarget; introduced by GridItemBoardEntityConditionTarget
    //   [72] 0xc95c50  inherited, implemented by GridItemPlantConditionTarget; introduced by GridItemBoardEntityConditionTarget
    //   [73] 0x133efe0  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBoardEntityConditionTarget
    //   [74] 0x133f2d4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBoardEntityConditionTarget
};
