// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemProjectileTrap | VTable: 0x24b84f8 (73 virtual slots) | type_info 0x24b8770 | sizeof: 0x148 (328 bytes)
// C++ name: GridItemProjectileTrap
// Inheritance (RTTI primary bases): GridItemProjectileTrap -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x24b8750 (offset_to_top -16, 4 slots): 0x12a3908, 0x12a3910, 0x628260, 0x76e578
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemProjectileTrap : public GridItemTriggerTile {
public:
    // Member Fields (18 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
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
    float m_nextTriggerTime; // +0x140 (GridItemTriggerTile :: float)
    int32_t m_currentState; // +0x144 (GridItemProjectileTrap :: long)

    // vtable[0] @ 0x12a2c3c (104 bytes, 26 instructions)
    // strings: ["GridItemProjectileTrap"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ef20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ef20) = call_1_1;
            auto call_1_2 = GridItemTriggerTile_getRtClass_0xa83588();
            call_1_1->vfunc_8("GridItemProjectileTrap", call_1_2, &GridItemProjectileTrap_construct_0x12a2ca4);
            GridItemProjectileTrap_registerClass_0x12a2cfc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ef20));
        }
        return x0;
        // 0x12a2c3c..0x12a2ca4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12a2dbc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12a2dbc..0x12a2dc4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12a38dc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x12a38dc..0x12a3900: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x12a3268 (444 bytes, 111 instructions)
    // strings: ["Play_LostCity_Trap_TriggerPlate"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_currentState);
        if (((int32_t)(x0->m_currentState)) != 2) {
            if (((int32_t)x8) != 1) goto loc_12a33b4;
            auto call_2_1 = GridItemTriggerTile_vfunc_29_0xa83d78(this);
            x0 = (int64_t)(call_2_1);
            goto loc_12a33b4;
        }
        auto call_3_1 = sub_a839e4(this);
        x0 = (int64_t)(call_3_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
            if (x20 != 0) {
                auto call_9_1 = EffectAnimRig_SwitchTile_getRtClass_0xdc50f0();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                x20 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x20 : 0));
            }
            sub_dc5710(x20);
            auto call_10_3 = operator_new@plt(32);
            local_10 = (int64_t)(call_10_3);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            *(__int128*)((char*)(call_10_3) + 0xf) = *(__int128*)((char*)("Play_LostCity_Trap_TriggerPlate") + 0xf);
            *(__int128*)(call_10_3) = *(__int128*)("Play_LostCity_Trap_TriggerPlate");
            *(uint8_t*)((char*)(call_10_3) + 0x1f) = 0;
            auto call_10_4 = sub_10b0608(this, sp, 0.0f);
            x0 = (int64_t)(call_10_4);
            if (((local_0) & 1) != 0) {
                auto call_11_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_11_1);
            }
            this->m_currentState = 1;
        }
        loc_12a33b4:
        return x0;
        // 0x12a3268..0x12a3424: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[50] @ 0x12a3900 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12a3900..0x12a3908: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x12a2fc0 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        GridItemTriggerTile_vfunc_61_0xa83d10(this);
        Get_GridItemProjectileTrapProps_0x12a310c(this);
        this->m_teamFlags = 3;
        x21 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        if (x21 != 0) {
            auto call_5_1 = EffectAnimRig_SwitchTile_getRtClass_0xdc50f0();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        sub_dc5600(x21, (x20 + 336));
        auto call_6_3 = sub_dc5710(x21);
        this->m_currentState = 1;
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0x12a2fc0..0x12a310c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[72] @ 0x12a3424 (736 bytes, 184 instructions)
    // strings: ["Play_LostCity_Trap_TriggerPlate"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        GridItemProjectileTrapProps* props_0_1 = Get_GridItemProjectileTrapProps_0x12a310c(this);
        GridItemProjectileTrapProps* props_0_2 = Get_GridItemProjectileTrapProps_0x12a310c(this);
        x8 = (int64_t)(props_0_2->PositioningFlags_end);
        x9 = (int64_t)(props_0_2->PositioningFlags);
        x20 = (int64_t)(props_0_1);
        if (x9 != x8) {
            x10 = (int64_t)((((uint64_t)(((x8 - 4) - x9)) >> 2) + 1));
            if ((uint64_t)(x10) >= (uint64_t)(8)) goto loc_12a349c;
            x23 = 0;
            goto loc_12a34ec;
        }
        x23 = 0;
        loc_12a34fc:
        auto call_8_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 328));
        s1 = (float)((((((int32_t)x23) & 2) == 0) ? *(float*)((char*)(x20) + 0x16c) : (this->m_position_mY + *(float*)((char*)(x20) + 0x16c)))); // 0x12a3534
        s0 = (float)((((((int32_t)x23) & 1) == 0) ? *(float*)((char*)(x20) + 0x168) : (this->m_position + *(float*)((char*)(x20) + 0x168)))); // 0x12a353c
        auto call_8_4 = sub_aae5b4(call_8_1, &local_20, this, s0, s1, *(float*)((char*)(x20) + 0x170));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int32_t*)((char*)(call_8_4) + 0x24) = ((int32_t)(this->m_teamFlags));
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        if (x20 != 0) {
            auto call_13_1 = EffectAnimRig_SwitchTile_getRtClass_0xdc50f0();
            auto vcall_13_2 = x20->vfunc_4(call_13_1);
            x20 = (int64_t)(((((vcall_13_2) & 1) != 0) ? x20 : 0));
        }
        sub_dc5778(x20);
        auto call_14_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_14_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_14_3) + 0xf) = *(__int128*)((char*)("Play_LostCity_Trap_TriggerPlate") + 0xf);
        *(__int128*)(call_14_3) = *(__int128*)("Play_LostCity_Trap_TriggerPlate");
        *(uint8_t*)((char*)(call_14_3) + 0x1f) = 0;
        sub_10b0608(this, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        this->m_currentState = 2;
        auto call_16_1 = sub_a83f4c(this);
        x0 = (int64_t)(call_16_1);
        return x0;
        loc_12a349c:
        int64_t prev_x9_4 = x9;
        x9 = (int64_t)((x9 + ((x10 & 0x7ffffffffffffff8) << 2)));
        x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
        x12 = (int64_t)((prev_x9_4 + 16));
        x13 = (int64_t)((x10 & 0x7ffffffffffffff8));
        d0 = (double)(0.0);
        d1 = (double)(0.0);
        do {
            d0 = (double)(simd_orr_16b(*(__int128*)((char*)(x12) - 0x10), d0)); // 0x12a34c0
            d1 = (double)(simd_orr_16b(*(__int128*)(x12), d1)); // 0x12a34c4
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 8));
        } while (x13 != 0);
        d0 = (double)(simd_orr_16b(d1, d0)); // 0x12a34cc
        d1 = (double)(simd_ext_16b(d0, d0, 8)); // 0x12a34d0
        d0 = (double)(simd_orr_16b(d0, d1)); // 0x12a34d4
        double prev_d0_6_1 = d0;
        d0 = (double)(simd_orr_16b(d0, simd_splat_f32x4(simd_lane_f32(d0, 1)))); // 0x12a34dc
        x23 = (int64_t)(std::bit_cast<uint32_t>(d0));
        if (x10 != x11) {
            loc_12a34ec: // loop header
            int64_t prev_x9_7 = x9;
            x9 = (int64_t)((x9 + 0x4));
            x23 = (int64_t)((((int32_t)(*(int32_t*)(prev_x9_7))) | ((int32_t)x23)));
            if (x8 != x9) goto loc_12a34ec;
        }
        goto loc_12a34fc;
        // 0x12a3424..0x12a3704: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76e578 (16 bytes, 4 instructions, role=secondary_vtable, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto GridItemCrater_0x10_vfunc_3_0x76e578(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb948(this->i32_114, (-((int32_t)(this->i32_110))));
        // 0x76e578..0x76e588: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa839e4 (108 bytes, 27 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a839e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x140)); // 0xa83a40
        return (((TimeMgr*)(x20))->m_curTime >= *(float*)((char*)(arg0) + 0x140));
        // 0xa839e4..0xa83a50: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa83bb4 (348 bytes, 87 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto Get_GridItemTriggerTileProps_0xa83bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemTriggerTileProps>((void*)(x19));
        }
        return x19;
        // 0xa83bb4..0xa83d10: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa83f4c (116 bytes, 29 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a83f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        GridItemTriggerTileProps* props_0_1 = Get_GridItemTriggerTileProps_0xa83bb4(arg0);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x140) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x128));
        return (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x128));
        // 0xa83f4c..0xa83fc0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdc5600 (272 bytes, 68 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc5600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (v0_1 != 0) {
            sub_66f5bc(arg1, "_up", /* sret_x8= */ sp);
            x21 = (int64_t)((arg0 + 592));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x250))) & 1) == 0) {
                *(uint16_t*)(x21) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x260)) = 0;
                *(int64_t*)((char*)(arg0) + 0x258) = 0;
            }
            sub_5c4644(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_10;
            *(__int128*)(x21) = *(__int128*)(&local_0);
            sub_66f5bc(arg1, "_down", /* sret_x8= */ sp);
            x20 = (int64_t)((arg0 + 616));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x268))) & 1) == 0) {
                *(uint16_t*)(x20) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x278)) = 0;
                *(int64_t*)((char*)(arg0) + 0x270) = 0;
            }
            auto call_7_1 = sub_5c4644(x20, 0);
            *(int64_t*)((char*)(x20) + 0x10) = local_10;
            *(__int128*)(x20) = *(__int128*)(&local_0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xdc5600..0xdc5710: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xdc5710 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc5710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_1 = sub_9dbce4(arg0, (arg0 + 592), 0, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xdc5710..0xdc5778: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdc5778 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc5778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_1 = sub_9dbce4(arg0, (arg0 + 616), 0, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xdc5778..0xdc57e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12a2bd4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto GridItemProjectileTrap_getRtClass_0x12a2bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ef20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ef20) = call_1_1;
            auto call_1_2 = GridItemTriggerTile_getRtClass_0xa83588();
            call_1_1->vfunc_8("GridItemProjectileTrap", call_1_2, &GridItemProjectileTrap_construct_0x12a2ca4);
            GridItemProjectileTrap_registerClass_0x12a2cfc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ef20));
        }
        return x0;
        // 0x12a2bd4..0x12a2c3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12a2ca4 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto GridItemProjectileTrap_construct_0x12a2ca4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(328);
        sub_76d2f8();
        *(int64_t*)(call_0_1) = &vtable_GridItemProjectileTrap;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemProjectileTrap + 616);
        return call_0_1;
        // 0x12a2ca4..0x12a2cfc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12a2cfc (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto GridItemProjectileTrap_registerClass_0x12a2cfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemProjectileTrap";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemProjectileTrap_buildSymbols_0x12a2dc4, 328, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12a2cfc..0x12a2dbc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12a2dc4 (508 bytes, 127 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto GridItemProjectileTrap_buildSymbols_0x12a2dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258ef20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ef20) = call_1_1;
            auto call_1_2 = GridItemTriggerTile_getRtClass_0xa83588();
            call_1_1->vfunc_8("GridItemProjectileTrap", call_1_2, &GridItemProjectileTrap_construct_0x12a2ca4);
            GridItemProjectileTrap_registerClass_0x12a2cfc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258ef20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258ef20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ef20) = call_3_1;
            auto call_3_2 = GridItemTriggerTile_getRtClass_0xa83588();
            call_3_1->vfunc_8("GridItemProjectileTrap", call_3_2, &GridItemProjectileTrap_construct_0x12a2ca4);
            GridItemProjectileTrap_registerClass_0x12a2cfc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258ef20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "GridItemTriggerTile";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_currentState";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 324, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x12a2dc4..0x12a2fc0: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x12a310c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto Get_GridItemProjectileTrapProps_0x12a310c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemProjectileTrapProps>((void*)(x19));
        }
        return x19;
        // 0x12a310c..0x12a3268: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x12a3908 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto GridItemProjectileTrap_0x10_vfunc_0_0x12a3908(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemAnimation_vfunc_2_0x76d350((this - 16));
        // 0x12a3908..0x12a3910: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a3910 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto GridItemProjectileTrap_0x10_vfunc_1_0x12a3910(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350((this - 16));
        return operator_delete@plt((this - 16));
        // 0x12a3910..0x12a3938: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (73 slots of 0x24b84f8) ---
    //   [0] 0x12a2c3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12a2dbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x76d350  inherited, implemented by GridItemAnimation; introduced by Sexy::RtObject
    //   [3] 0x12a38dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x6bcf4c  inherited, implemented by GridItem; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x12a3268  own implementation (rendered above); introduced by RealObject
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
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x76e568  inherited, implemented by GridItemAnimation; introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x12a3900  own implementation (rendered above); introduced by GridItem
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
    //   [61] 0x12a2fc0  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [68] 0xa83978  inherited, implemented by GridItemTriggerTile; introduced by GridItemTriggerTile
    //   [69] 0xa83a50  inherited, implemented by GridItemTriggerTile; introduced by GridItemTriggerTile
    //   [70] 0xa83fc0  inherited, implemented by GridItemTriggerTile; introduced by GridItemTriggerTile
    //   [71] 0xa84114  inherited, implemented by GridItemTriggerTile; introduced by GridItemTriggerTile
    //   [72] 0x12a3424  own implementation (rendered above); introduced by GridItemTriggerTile
};
