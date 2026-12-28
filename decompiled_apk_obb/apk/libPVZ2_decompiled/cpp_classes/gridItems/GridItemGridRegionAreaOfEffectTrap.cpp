// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemGridRegionAreaOfEffectTrap | VTable: 0x241cdd8 (73 virtual slots) | type_info 0x241d050 | sizeof: 0x168 (360 bytes)
// C++ name: GridItemGridRegionAreaOfEffectTrap
// Inheritance (RTTI primary bases): GridItemGridRegionAreaOfEffectTrap -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x241d030 (offset_to_top -16, 4 slots): 0xc333d0, 0xc3341c, 0x628260, 0x76e578
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemGridRegionAreaOfEffectTrap : public GridItemTriggerTile {
public:
    // Member Fields (24 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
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
    int32_t i32_124; // +0x124
    bool m_hasLinkedAnimRig; // +0x130 (GridItemAnimation :: bool, default=false)
    uint64_t m_animRig; // +0x138 (GridItemAnimation :: RtWeakPtr<RtObject>)
    float m_nextTriggerTime; // +0x140 (GridItemTriggerTile :: float)
    float m_nextSpawnTime; // +0x144 (GridItemGridRegionAreaOfEffectTrap :: float)
    int32_t m_currentState; // +0x148 (GridItemGridRegionAreaOfEffectTrap :: long)
    int64_t m_gridLocationsLeftToSpawn; // +0x150 (GridItemGridRegionAreaOfEffectTrap :: std::vector<Sexy::Point>, default=[])
    int64_t m_gridLocationsLeftToSpawn_end; // +0x158 (GridItemGridRegionAreaOfEffectTrap::m_gridLocationsLeftToSpawn.__end_ :: int64_t)
    int64_t m_gridLocationsLeftToSpawn_cap; // +0x160 (GridItemGridRegionAreaOfEffectTrap::m_gridLocationsLeftToSpawn.__end_cap_ :: int64_t)

    // vtable[0] @ 0xc32334 (104 bytes, 26 instructions)
    // strings: ["GridItemGridRegionAreaOfEffectTrap"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582008));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582008) = call_1_1;
            auto call_1_2 = GridItemTriggerTile_getRtClass_0xa83588();
            call_1_1->vfunc_8("GridItemGridRegionAreaOfEffectTrap", call_1_2, &GridItemGridRegionAreaOfEffectTrap_construct_0xc3239c);
            GridItemGridRegionAreaOfEffectTrap_registerClass_0xc323fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582008));
        }
        return x0;
        // 0xc32334..0xc3239c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc324dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc324dc..0xc324e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc33330 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GridItemGridRegionAreaOfEffectTrap;
        this->ptr_10 = (&vtable_GridItemGridRegionAreaOfEffectTrap + 616);
        x0 = (int64_t)(this->m_gridLocationsLeftToSpawn);
        if (x0 != 0) {
            this->m_gridLocationsLeftToSpawn_end = x0;
            operator_delete@plt(x0);
        }
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0xc33330..0xc33378: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc33378 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GridItemGridRegionAreaOfEffectTrap;
        this->ptr_10 = (&vtable_GridItemGridRegionAreaOfEffectTrap + 616);
        x0 = (int64_t)(this->m_gridLocationsLeftToSpawn);
        if (x0 != 0) {
            this->m_gridLocationsLeftToSpawn_end = x0;
            operator_delete@plt(x0);
        }
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0xc33378..0xc333c8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xc32b58 (912 bytes, 228 instructions)
    // strings: ["Play_LostCity_Trap_TriggerPlate"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0;
        auto call_0_1 = GridItemAnimation_vfunc_29_0x76da44(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->m_currentState);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_c32e50;
                auto call_3_1 = sub_a839e4(this);
                x0 = (int64_t)(call_3_1);
                if (((x0) & 1) == 0) goto loc_c32e50;
                this->vfunc_70(/* sret_x8= */ &local_10) /* GridItemTriggerTile::vfunc_70 */;
                auto call_4_2 = sub_a83ecc(this, &local_10);
                if (((call_4_2) & 1) != 0) {
                    this->vfunc_72(&local_10) /* GridItemGridRegionAreaOfEffectTrap::vfunc_72 */;
                }
                x0 = (int64_t)(local_10);
                if (x0 == 0) goto loc_c32e50;
                auto call_7_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_7_1);
                goto loc_c32e50;
            }
            GridItemGridRegionAreaOfEffectTrapProps* props_8_1 = Get_GridItemGridRegionAreaOfEffectTrapProps_0xc329fc(this);
            x0 = (int64_t)(props_8_1);
            x20 = (int64_t)(props_8_1);
            x24 = (int64_t)(this->m_gridLocationsLeftToSpawn_end);
            if (this->m_gridLocationsLeftToSpawn == x24) goto loc_c32d9c;
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->m_nextSpawnTime); // 0xc32c50
            if (((TimeMgr*)(x21))->m_curTime < this->m_nextSpawnTime) goto loc_c32e50;
            auto v12_1 = (((((int32_t)(*(int32_t*)((char*)(x24) - 0x8))) - ((int32_t)(this->m_gridLocation))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) - 0x8))) - ((int32_t)(this->m_gridLocation))))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) - 0x8))) - ((int32_t)(this->m_gridLocation)))))));
            auto v12_2 = (((((int32_t)(*(int32_t*)((char*)(x24) - 0x4))) - ((int32_t)(this->i32_124))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) - 0x4))) - ((int32_t)(this->i32_124))))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) - 0x4))) - ((int32_t)(this->i32_124)))))));
            x25 = (int64_t)(((((int32_t)(v12_1)) < ((int32_t)(v12_2))) ? ((int32_t)(v12_2)) : ((int32_t)(v12_1))));
            loc_c32c7c: // loop header
            GridItemGridRegionAreaOfEffectTrapProps* props_13_1 = Get_GridItemGridRegionAreaOfEffectTrapProps_0xc329fc(this);
            auto call_13_2 = sub_ce4d8c();
            auto call_13_3 = sub_aa2a78(call_13_2, (props_13_1 + 304), *(int32_t*)((char*)(x24) - 0x8), *(int32_t*)((char*)(x24) - 0x4));
            this->m_gridLocationsLeftToSpawn_end = (this->m_gridLocationsLeftToSpawn_end - 8);
            x0 = (int64_t)(call_13_3);
            x8 = (int64_t)(this->m_gridLocationsLeftToSpawn_end);
            x24 = (int64_t)((this->m_gridLocationsLeftToSpawn_end - 8));
            if (this->m_gridLocationsLeftToSpawn != (x8 - 8)) {
                auto v14_1 = (((((int32_t)(*(int32_t*)((char*)(x8) - 0x10))) - ((int32_t)(this->m_gridLocation))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) - 0x10))) - ((int32_t)(this->m_gridLocation))))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) - 0x10))) - ((int32_t)(this->m_gridLocation)))))));
                auto v14_2 = (((((int32_t)(*(int32_t*)((char*)(x8) - 0xc))) - ((int32_t)(this->i32_124))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) - 0xc))) - ((int32_t)(this->i32_124))))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) - 0xc))) - ((int32_t)(this->i32_124)))))));
                if (((int32_t)(((((int32_t)(v14_1)) < ((int32_t)(v14_2))) ? ((int32_t)(v14_2)) : ((int32_t)(v14_1))))) <= ((int32_t)x25)) goto loc_c32c7c;
                goto loc_c32ce8;
            }
            if (0x7fffffff <= ((int32_t)x25)) goto loc_c32c7c;
            loc_c32ce8:
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if (x21 == 0) {
                auto call_18_1 = operator_new@plt(104);
                auto call_18_2 = memset@plt(call_18_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_18_1;
                *(int64_t*)(call_18_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_18_2);
                x21 = (int64_t)(call_18_1);
            }
            this->m_nextSpawnTime = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x168));
            goto loc_c32e50;
        }
        auto call_20_1 = sub_a839e4(this);
        x0 = (int64_t)(call_20_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
            if (x20 != 0) {
                auto call_27_1 = EffectAnimRig_SwitchTile_getRtClass_0xdc50f0();
                auto vcall_27_2 = x20->vfunc_4(call_27_1);
                x20 = (int64_t)(((((vcall_27_2) & 1) != 0) ? x20 : 0));
            }
            sub_dc5710(x20);
            auto call_28_3 = operator_new@plt(32);
            local_20 = (int64_t)(call_28_3);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            *(__int128*)((char*)(call_28_3) + 0xf) = *(__int128*)((char*)("Play_LostCity_Trap_TriggerPlate") + 0xf);
            *(__int128*)(call_28_3) = *(__int128*)("Play_LostCity_Trap_TriggerPlate");
            *(uint8_t*)((char*)(call_28_3) + 0x1f) = 0;
            auto call_28_4 = sub_10b0608(this, &local_10, 0.0f);
            x0 = (int64_t)(call_28_4);
            if (((local_10) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_29_1);
            }
            this->m_currentState = 0;
        }
        loc_c32e50:
        return x0;
        loc_c32d9c:
        this->m_currentState = 2;
        auto call_24_1 = sub_a83f4c(this);
        this->m_nextSpawnTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        x0 = (int64_t)(call_24_1);
        goto loc_c32e50;
        // 0xc32b58..0xc32ee8: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // vtable[50] @ 0xc333c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc333c8..0xc333d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xc32874 (392 bytes, 98 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        GridItemTriggerTile_vfunc_61_0xa83d10(this);
        GridItemGridRegionAreaOfEffectTrapProps* props_0_2 = Get_GridItemGridRegionAreaOfEffectTrapProps_0xc329fc(this);
        this->m_teamFlags = 3;
        x19 = (int64_t)(props_0_2);
        x20 = (int64_t)(this);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_currentState = 0;
        this->m_nextSpawnTime = ((TimeMgr*)(x21))->m_curTime;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        if (x20 != 0) {
            auto call_7_1 = EffectAnimRig_SwitchTile_getRtClass_0xdc50f0();
            auto vcall_7_2 = x20->vfunc_4(call_7_1);
            x20 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x20 : 0));
        }
        sub_dc5600(x20, (x19 + 328));
        auto call_8_3 = sub_dc5710(x20);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xc32874..0xc329fc: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[68] @ 0xc3283c (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_a839e4(this);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)((((int32_t)(this->m_currentState)) == 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0xc3283c..0xc32874: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xc32f40 (724 bytes, 181 instructions)
    // strings: ["Play_LostCity_Trap_TriggerPlate"]
    // floats: [-200,0.015625,-160,76,0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        GridItemGridRegionAreaOfEffectTrapProps* props_0_1 = Get_GridItemGridRegionAreaOfEffectTrapProps_0xc329fc(this);
        auto v0_2 = (((int32_t)(((int32_t)floorf(((this->m_position + -200.0f) * 0.015625f))))) - ((int32_t)(props_0_1->ColumnRadius)));
        auto v0_3 = (((int32_t)(props_0_1->ColumnRadius)) + ((int32_t)(((int32_t)floorf(((this->m_position + -200.0f) * 0.015625f))))));
        auto v0_4 = (((int32_t)(props_0_1->RowRadius)) + ((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))));
        x8 = (int64_t)(props_0_1->RowRadius);
        x9 = (int64_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))));
        x22 = (int64_t)(((((int32_t)(v0_3)) < 8) ? ((int32_t)(v0_3)) : 8));
        x23 = (int64_t)((((int32_t)(v0_2)) & (~((int32_t)(((int32_t)(v0_2))) >> 31))));
        x24 = (int64_t)(((((int32_t)(v0_4)) < 4) ? ((int32_t)(v0_4)) : 4));
        if (((int32_t)(x23)) <= ((int32_t)(x22))) {
            auto v1_1 = (((int32_t)((((int32_t)x9) - ((int32_t)x8)))) & (~((int32_t)(((int32_t)((((int32_t)x9) - ((int32_t)x8))))) >> 31)));
            x20 = (int64_t)(&this->m_gridLocationsLeftToSpawn);
            x25 = (int64_t)(v1_1);
            x26 = (int64_t)((((int32_t)(v1_1)) - 1));
            do {
                x27 = (int64_t)(((int32_t)x26));
                if (((int32_t)x25) <= ((int32_t)x24)) {
                    do {
                        local_0 = (int64_t)(((int32_t)x23));
                        x8 = (int64_t)((((int32_t)x27) + 1));
                        x9 = (int64_t)(this->m_gridLocationsLeftToSpawn_end);
                        if ((uint64_t)(x9) < (uint64_t)(this->m_gridLocationsLeftToSpawn_cap)) {
                            *(int32_t*)(x9) = ((int32_t)x23);
                            *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x8);
                            this->m_gridLocationsLeftToSpawn_end = (x9 + 8);
                        } else {
                            sub_9bcc84(x20, sp);
                        }
                        x27 = (int64_t)((((int32_t)x27) + 1));
                    } while (((int32_t)(x27)) < ((int32_t)x24));
                }
                bool cond_7 = (((int32_t)x23) < ((int32_t)x22));
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while (cond_7);
        }
        sub_c33470(this->m_gridLocationsLeftToSpawn, this->m_gridLocationsLeftToSpawn_end, sp);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_currentState = 1;
        this->m_nextSpawnTime = ((TimeMgr*)(x20))->m_curTime;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        if (x20 != 0) {
            auto call_15_1 = EffectAnimRig_SwitchTile_getRtClass_0xdc50f0();
            auto vcall_15_2 = x20->vfunc_4(call_15_1);
            x20 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x20 : 0));
        }
        sub_dc5778(x20);
        auto call_16_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_16_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_16_3) + 0xf) = *(__int128*)((char*)("Play_LostCity_Trap_TriggerPlate") + 0xf);
        *(__int128*)(call_16_3) = *(__int128*)("Play_LostCity_Trap_TriggerPlate");
        *(uint8_t*)((char*)(call_16_3) + 0x1f) = 0;
        auto call_16_4 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_16_4);
        if (((local_0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xc32f40..0xc33214: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x709ff8 (212 bytes, 53 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_Point;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x709ff8..0x70a0cc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x76e578 (16 bytes, 4 instructions, role=secondary_vtable, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto GridItemCrater_0x10_vfunc_3_0x76e578(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb948(this->i32_114, (-((int32_t)(this->i32_110))));
        // 0x76e578..0x76e588: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa0eb5c (272 bytes, 68 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_a0ebe4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a0ebe4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a0ec50;
                        goto loc_a0ec54;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a0ec54:
                    return x20;
                }
            }
        }
        loc_a0ec50:
        x20 = (int64_t)(arg0);
        goto loc_a0ec54;
        // 0xa0eb5c..0xa0ec6c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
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

    // helper @ 0xa83ecc (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a83ecc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(arg1));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x21) {
            do {
                x19 = (int64_t)(*(int64_t*)(x20));
                if (x19 == 0) goto loc_a83f38;
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = x19->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) == 0) goto loc_a83f38;
                auto call_3_1 = sub_c3e430(x19);
                if (((call_3_1) & 1) == 0) {
                    auto call_4_1 = sub_c4d664(x19);
                    if (((call_4_1) & 1) == 0) goto loc_a83f38;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
        }
        x0 = 0;
        loc_a83f3c:
        return x0;
        loc_a83f38:
        x0 = 1;
        goto loc_a83f3c;
        // 0xa83ecc..0xa83f4c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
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

    // helper @ 0xaa2a78 (344 bytes, 86 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574848));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574848) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_EffectObjectType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_a0eb5c((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_aa2bd0(call_5_2, &local_8, ((int32_t)x20), ((int32_t)x19), 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0xaa2a78..0xaa2bd0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaa2bd0 (320 bytes, 80 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 74, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_12f94a8(call_7_2, &local_8, ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x23 = (int64_t)(call_7_2);
        return x23;
        // 0xaa2bd0..0xaa2d10: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xc322cc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto GridItemGridRegionAreaOfEffectTrap_getRtClass_0xc322cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582008));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582008) = call_1_1;
            auto call_1_2 = GridItemTriggerTile_getRtClass_0xa83588();
            call_1_1->vfunc_8("GridItemGridRegionAreaOfEffectTrap", call_1_2, &GridItemGridRegionAreaOfEffectTrap_construct_0xc3239c);
            GridItemGridRegionAreaOfEffectTrap_registerClass_0xc323fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582008));
        }
        return x0;
        // 0xc322cc..0xc32334: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc3239c (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto GridItemGridRegionAreaOfEffectTrap_construct_0xc3239c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(360);
        sub_76d2f8();
        *(int64_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x160) = 0;
        *(int64_t*)(call_0_1) = &vtable_GridItemGridRegionAreaOfEffectTrap;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemGridRegionAreaOfEffectTrap + 616);
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        return call_0_1;
        // 0xc3239c..0xc323fc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc323fc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto GridItemGridRegionAreaOfEffectTrap_registerClass_0xc323fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28769;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("GridItemGridRegionAreaOfEffectTrap");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemGridRegionAreaOfEffectTrap") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemGridRegionAreaOfEffectTrap_buildSymbols_0xc324e4, 360, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xc323fc..0xc324dc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc324e4 (856 bytes, 214 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto GridItemGridRegionAreaOfEffectTrap_buildSymbols_0xc324e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582008));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582008) = call_1_1;
            auto call_1_2 = GridItemTriggerTile_getRtClass_0xa83588();
            call_1_1->vfunc_8("GridItemGridRegionAreaOfEffectTrap", call_1_2, &GridItemGridRegionAreaOfEffectTrap_construct_0xc3239c);
            GridItemGridRegionAreaOfEffectTrap_registerClass_0xc323fc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2582008));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582008));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582008) = call_3_1;
            auto call_3_2 = GridItemTriggerTile_getRtClass_0xa83588();
            call_3_1->vfunc_8("GridItemGridRegionAreaOfEffectTrap", call_3_2, &GridItemGridRegionAreaOfEffectTrap_construct_0xc3239c);
            GridItemGridRegionAreaOfEffectTrap_registerClass_0xc323fc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2582008));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GridItemTriggerTile";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_nextSpawnTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 324, vcall_6_2);
        sso_20 = "m_currentState";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 328, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("m_gridLocationsLeftToSpawn") + 0xa);
        *(__int128*)(call_10_1) = *(__int128*)("m_gridLocationsLeftToSpawn");
        local_10 = 0;
        auto call_10_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_2) + 0x10) = *(int64_t*)((char*)("std::vector<Sexy::Point>") + 0x10);
        *(__int128*)(call_10_2) = *(__int128*)("std::vector<Sexy::Point>");
        *(uint8_t*)((char*)(call_10_2) + 0x18) = 0;
        auto call_10_3 = sub_709ff8(arg0, sp);
        auto vcall_10_4 = arg0->vfunc_13(arg1, &local_20, 336, call_10_3);
        x0 = (int64_t)(vcall_10_4);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xc324e4..0xc3283c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xc329fc (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto Get_GridItemGridRegionAreaOfEffectTrapProps_0xc329fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemGridRegionAreaOfEffectTrapProps>((void*)(x19));
        }
        return x19;
        // 0xc329fc..0xc32b58: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xc333d0 (76 bytes, 19 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto GridItemGridRegionAreaOfEffectTrap_0x10_vfunc_0_0xc333d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_GridItemGridRegionAreaOfEffectTrap;
        this->vtable = (&vtable_GridItemGridRegionAreaOfEffectTrap + 616);
        x0 = (int64_t)(this->ptr_140);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_158 = x0;
            operator_delete@plt(x0);
        }
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0xc333d0..0xc3341c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc3341c (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto GridItemGridRegionAreaOfEffectTrap_0x10_vfunc_1_0xc3341c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_GridItemGridRegionAreaOfEffectTrap;
        this->vtable = (&vtable_GridItemGridRegionAreaOfEffectTrap + 616);
        x0 = (int64_t)(this->ptr_140);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_158 = x0;
            operator_delete@plt(x0);
        }
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0xc3341c..0xc33470: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc33470 (1660 bytes, 415 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c33470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x26 = 7993;
        x27 = 1;
        loc_c334b8: // loop header
        x22 = (int64_t)((x19 - 8));
        x28 = (int64_t)((x19 - 16));
        loc_c334d8:
        x8 = (int64_t)(((int64_t)((x19 - x21)) >> 3));
        x9 = (int64_t)((x19 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 55) goto loc_c33948;
            x23 = (int64_t)((x21 + (((int64_t)(((x8 >= 0) ? x8 : (x8 + 1))) >> 1) << 3)));
            x24 = (int64_t)(((int64_t)(((x8 >= 0) ? x8 : (x8 + 1))) >> 1));
            if (x9 >= x26) {
                auto call_7_1 = sub_c33de4(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_c33aec(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            auto v9_1 = (((((int32_t)(*(int32_t*)(x21))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x21))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(x21))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))))))));
            auto v9_2 = (((int32_t)(*(int32_t*)((char*)(x21) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
            auto v9_3 = (((((int32_t)(*(int32_t*)((char*)(x21) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v9_2)) : (-((int32_t)(v9_2))));
            auto v9_4 = (((((int32_t)(*(int32_t*)(x23))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x23))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(x23))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))))))));
            auto v9_5 = (((int32_t)(*(int32_t*)((char*)((x21 + (x24 << 3))) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
            auto v9_6 = (((((int32_t)(*(int32_t*)((char*)((x21 + (x24 << 3))) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v9_5)) : (-((int32_t)(v9_5))));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120));
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124));
            x11 = (int64_t)(((((int32_t)(v9_1)) < ((int32_t)(v9_3))) ? ((int32_t)(v9_3)) : ((int32_t)(v9_1))));
            x12 = (int64_t)(*(int32_t*)(x21));
            x13 = (int64_t)(*(int32_t*)((char*)(x21) + 0x4));
            x14 = (int64_t)(((((int32_t)(v9_4)) < ((int32_t)(v9_6))) ? ((int32_t)(v9_6)) : ((int32_t)(v9_4))));
            if (((int32_t)(x11)) > ((int32_t)(x14))) {
                x8 = (int64_t)(x22);
            } else {
                x8 = (int64_t)(x28);
                if (x21 == x8) goto loc_c33770;
                loc_c335b8: // loop header
                auto v12_1 = (((((int32_t)(*(int32_t*)(x8))) - ((int32_t)x9)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x8))) - ((int32_t)x9)))) : (-((int32_t)((((int32_t)(*(int32_t*)(x8))) - ((int32_t)x9))))));
                auto v12_2 = (((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) - ((int32_t)x10)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) - ((int32_t)x10)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) - ((int32_t)x10))))));
                if (((int32_t)(((((int32_t)(v12_1)) < ((int32_t)(v12_2))) ? ((int32_t)(v12_2)) : ((int32_t)(v12_1))))) <= ((int32_t)x14)) {
                    x8 = (int64_t)((x8 - 8));
                    if (x21 != x8) goto loc_c335b8;
                    goto loc_c33770;
                }
                *(int64_t*)(x21) = *(int64_t*)(x8);
                *(int64_t*)(x8) = (((uint64_t)(uint32_t)(((int32_t)x12))) | (((uint64_t)(uint32_t)(((int32_t)x13))) << 32));
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x24 = (int64_t)((x21 + 8));
            if ((uint64_t)(x24) >= (uint64_t)(x8)) {
                if (x24 != x23) goto loc_c336c8;
                goto loc_c33728;
            }
            loc_c33634:
            auto v20_1 = (((((int32_t)(*(int32_t*)(x23))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x23))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(x23))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))))))));
            auto v20_2 = (((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
            auto v20_3 = (((((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v20_2)) : (-((int32_t)(v20_2))));
            x9 = (int64_t)((x24 - 8));
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124));
            x13 = (int64_t)(((((int32_t)(v20_1)) < ((int32_t)(v20_3))) ? ((int32_t)(v20_3)) : ((int32_t)(v20_1))));
            do {
                auto v21_1 = (((((int32_t)(*(int32_t*)((x9 + 0x8)))) - ((int32_t)x10)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((x9 + 0x8)))) - ((int32_t)x10)))) : (-((int32_t)((((int32_t)(*(int32_t*)((x9 + 0x8)))) - ((int32_t)x10))))));
                auto v21_2 = (((((int32_t)(*(int32_t*)((char*)((x9 + 0x8)) + 0x4))) - ((int32_t)x12)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x9 + 0x8)) + 0x4))) - ((int32_t)x12)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)((x9 + 0x8)) + 0x4))) - ((int32_t)x12))))));
                int64_t prev_x9_21 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x11 = (int64_t)(*(int32_t*)((prev_x9_21 + 0x8)));
                x14 = (int64_t)(*(int32_t*)((char*)((prev_x9_21 + 0x8)) + 0x4));
            } while (((int32_t)(((((int32_t)(v21_1)) < ((int32_t)(v21_2))) ? ((int32_t)(v21_2)) : ((int32_t)(v21_1))))) > ((int32_t)x13));
            x24 = (int64_t)((x9 + 8));
            do {
                auto v23_1 = (((((int32_t)(*(int32_t*)((x8 - 0x8)))) - ((int32_t)x10)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((x8 - 0x8)))) - ((int32_t)x10)))) : (-((int32_t)((((int32_t)(*(int32_t*)((x8 - 0x8)))) - ((int32_t)x10))))));
                auto v23_2 = (((((int32_t)(*(int32_t*)((char*)((x8 - 0x8)) + 0x4))) - ((int32_t)x12)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x8 - 0x8)) + 0x4))) - ((int32_t)x12)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)((x8 - 0x8)) + 0x4))) - ((int32_t)x12))))));
                x8 = (int64_t)((x8 - 0x8));
            } while (((int32_t)(((((int32_t)(v23_1)) < ((int32_t)(v23_2))) ? ((int32_t)(v23_2)) : ((int32_t)(v23_1))))) <= ((int32_t)x13));
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_c33618;
            x24 = (int64_t)(x9);
            if (x24 != x23) {
                loc_c336c8:
                auto v26_1 = (((((int32_t)(*(int32_t*)(x23))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x23))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(x23))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))))))));
                auto v26_2 = (((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
                auto v26_3 = (((((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v26_2)) : (-((int32_t)(v26_2))));
                auto v26_4 = (((((int32_t)(*(int32_t*)(x24))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x24))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(x24))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))))))));
                auto v26_5 = (((int32_t)(*(int32_t*)((char*)(x24) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
                auto v26_6 = (((((int32_t)(*(int32_t*)((char*)(x24) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v26_5)) : (-((int32_t)(v26_5))));
                x8 = (int64_t)(*(int32_t*)(x24));
                x9 = (int64_t)(*(int32_t*)((char*)(x24) + 0x4));
                if (((int32_t)(((((int32_t)(v26_1)) < ((int32_t)(v26_3))) ? ((int32_t)(v26_3)) : ((int32_t)(v26_1))))) > ((int32_t)(((((int32_t)(v26_4)) < ((int32_t)(v26_6))) ? ((int32_t)(v26_6)) : ((int32_t)(v26_4)))))) {
                    *(int64_t*)(x24) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = (((uint64_t)(uint32_t)(((int32_t)x8))) | (((uint64_t)(uint32_t)(((int32_t)x9))) << 32));
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_c33728:
            if (((int32_t)x0) == 0) {
                auto call_29_1 = sub_c33fb8(x21, x24, arg2);
                auto call_29_2 = sub_c33fb8((x24 + 8), x19, arg2);
                x0 = (int64_t)(call_29_2);
                x23 = (int64_t)((x24 + 8));
                x25 = (int64_t)(((int32_t)(call_29_1)));
                if (((x0) & 1) != 0) goto loc_c338b8;
                if ((((int32_t)x25) & 1) != 0) goto loc_c338c8;
            }
            if ((x24 - x21) < (x19 - x24)) goto loc_c334c4;
            goto loc_c334a4;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1be0d44) + (x8 << 2)) + g_data_0x1be0d44)))(x0);
        loc_c334a4: // loop header
        auto call_1_1 = sub_c33470((x24 + 8), x19, arg2);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x24);
        goto loc_c334b8;
        loc_c334c4: // loop header
        auto call_3_1 = sub_c33470(x21, x24, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x24 + 8));
        goto loc_c334d8;
        loc_c33618: // loop header
        *(int64_t*)(x9) = *(int64_t*)(x8);
        *(int64_t*)(x8) = (((uint64_t)(uint32_t)(((int32_t)x11))) | (((uint64_t)(uint32_t)(((int32_t)x14))) << 32));
        x0 = (int64_t)((((int32_t)x0) + 1));
        x23 = (int64_t)(((x23 == x9) ? x8 : x23));
        goto loc_c33634;
        loc_c33770:
        auto v33_1 = (((((int32_t)(*(int32_t*)((char*)(x19) - 0x8))) - ((int32_t)x9)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) - 0x8))) - ((int32_t)x9)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) - 0x8))) - ((int32_t)x9))))));
        auto v33_2 = (((((int32_t)(*(int32_t*)((char*)(x19) - 0x4))) - ((int32_t)x10)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) - 0x4))) - ((int32_t)x10)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) - 0x4))) - ((int32_t)x10))))));
        x8 = (int64_t)((x21 + 8));
        if (((int32_t)x11) <= ((int32_t)(((((int32_t)(v33_1)) < ((int32_t)(v33_2))) ? ((int32_t)(v33_2)) : ((int32_t)(v33_1)))))) {
            if (x8 == x22) {
                loc_c33a40:
                return x0;
            }
            x8 = (int64_t)((x21 + 16));
            loc_c337a4: // loop header
            auto v36_1 = (((((int32_t)(*(int32_t*)((x8 - 0x8)))) - ((int32_t)x9)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((x8 - 0x8)))) - ((int32_t)x9)))) : (-((int32_t)((((int32_t)(*(int32_t*)((x8 - 0x8)))) - ((int32_t)x9))))));
            auto v36_2 = (((((int32_t)(*(int32_t*)((char*)((x8 - 0x8)) + 0x4))) - ((int32_t)x10)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x8 - 0x8)) + 0x4))) - ((int32_t)x10)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)((x8 - 0x8)) + 0x4))) - ((int32_t)x10))))));
            x12 = (int64_t)(*(int32_t*)((x8 - 0x8)));
            x13 = (int64_t)((x8 - 0x8));
            x14 = (int64_t)(*(int32_t*)((char*)((x8 - 0x8)) + 0x4));
            if (((int32_t)x11) <= ((int32_t)(((((int32_t)(v36_1)) < ((int32_t)(v36_2))) ? ((int32_t)(v36_2)) : ((int32_t)(v36_1)))))) {
                x8 = (int64_t)((x8 + 8));
                if ((x13 + 8) != x22) goto loc_c337a4;
                goto loc_c33a40;
            }
            *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)(x22);
            *(int64_t*)(x22) = (((uint64_t)(uint32_t)(((int32_t)x12))) | (((uint64_t)(uint32_t)(((int32_t)x14))) << 32));
        }
        if (x8 == x22) {
        } else {
            loc_c33810:
            auto v43_1 = (((((int32_t)(*(int32_t*)(x21))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x21))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(x21))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))))))));
            auto v43_2 = (((int32_t)(*(int32_t*)((char*)(x21) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
            auto v43_3 = (((((int32_t)(*(int32_t*)((char*)(x21) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v43_2)) : (-((int32_t)(v43_2))));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124));
            x12 = (int64_t)(((((int32_t)(v43_1)) < ((int32_t)(v43_3))) ? ((int32_t)(v43_3)) : ((int32_t)(v43_1))));
            do {
                auto v44_1 = (((((int32_t)(*(int32_t*)(x8))) - ((int32_t)x9)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x8))) - ((int32_t)x9)))) : (-((int32_t)((((int32_t)(*(int32_t*)(x8))) - ((int32_t)x9))))));
                auto v44_2 = (((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) - ((int32_t)x11)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) - ((int32_t)x11)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) - ((int32_t)x11))))));
                int64_t prev_x8_44 = x8;
                x8 = (int64_t)((x8 + 0x8));
                x10 = (int64_t)(*(int32_t*)(prev_x8_44));
                x13 = (int64_t)(*(int32_t*)((char*)(prev_x8_44) + 0x4));
            } while (((int32_t)x12) <= ((int32_t)(((((int32_t)(v44_1)) < ((int32_t)(v44_2))) ? ((int32_t)(v44_2)) : ((int32_t)(v44_1))))));
            x14 = (int64_t)((x8 - 8));
            do {
                auto v46_1 = (((((int32_t)(*(int32_t*)((x22 - 0x8)))) - ((int32_t)x9)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((x22 - 0x8)))) - ((int32_t)x9)))) : (-((int32_t)((((int32_t)(*(int32_t*)((x22 - 0x8)))) - ((int32_t)x9))))));
                auto v46_2 = (((((int32_t)(*(int32_t*)((char*)((x22 - 0x8)) + 0x4))) - ((int32_t)x11)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 - 0x8)) + 0x4))) - ((int32_t)x11)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 - 0x8)) + 0x4))) - ((int32_t)x11))))));
                x22 = (int64_t)((x22 - 0x8));
            } while (((int32_t)x12) > ((int32_t)(((((int32_t)(v46_1)) < ((int32_t)(v46_2))) ? ((int32_t)(v46_2)) : ((int32_t)(v46_1))))));
            if ((uint64_t)(x14) < (uint64_t)(x22)) goto loc_c33800;
            x8 = 4;
            x21 = (int64_t)(x14);
            loc_c33898: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x27) << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_c334b8;
            }
        }
        goto loc_c33a40;
        loc_c33800: // loop header
        *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)(x22);
        *(int64_t*)(x22) = (((uint64_t)(uint32_t)(((int32_t)x10))) | (((uint64_t)(uint32_t)(((int32_t)x13))) << 32));
        goto loc_c33810;
        loc_c338b8:
        x8 = (int64_t)((((((int32_t)x25) & 1) != 0) ? ((int32_t)x27) : (((int32_t)x27) + 1)));
        x19 = (int64_t)((((((int32_t)x25) & 1) != 0) ? x19 : x24));
        goto loc_c33898;
        loc_c338c8:
        x8 = 2;
        x21 = (int64_t)(x23);
        goto loc_c33898;
        loc_c33948:
        auto call_57_1 = sub_c33aec(x21, (x21 + 8), (x21 + 16), arg2);
        x0 = (int64_t)(call_57_1);
        x9 = (int64_t)((x21 + 24));
        x22 = (int64_t)((x21 + 16));
        if (x9 != x19) {
            x8 = 0;
            do {
                auto v59_1 = (((((int32_t)(*(int32_t*)(x9))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x9))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(x9))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))))))));
                auto v59_2 = (((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
                auto v59_3 = (((((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v59_2)) : (-((int32_t)(v59_2))));
                auto v59_4 = (((((int32_t)(*(int32_t*)(x22))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x22))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(x22))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))))))));
                auto v59_5 = (((int32_t)(*(int32_t*)((char*)(x22) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
                auto v59_6 = (((((int32_t)(*(int32_t*)((char*)(x22) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v59_5)) : (-((int32_t)(v59_5))));
                int64_t prev_x9_59 = x9;
                x9 = (int64_t)(*(int32_t*)(x9));
                x10 = (int64_t)(*(int32_t*)((char*)(prev_x9_59) + 0x4));
                x22 = (int64_t)(prev_x9_59);
                if (((int32_t)(((((int32_t)(v59_1)) < ((int32_t)(v59_3))) ? ((int32_t)(v59_3)) : ((int32_t)(v59_1))))) > ((int32_t)(((((int32_t)(v59_4)) < ((int32_t)(v59_6))) ? ((int32_t)(v59_6)) : ((int32_t)(v59_4)))))) {
                    x12 = (int64_t)(x8);
                    loc_c339c8: // loop header
                    *(int64_t*)((char*)((x21 + x12)) + 0x18) = *(int64_t*)((char*)((x21 + x12)) + 0x10);
                    x11 = (int64_t)((x21 + x12));
                    if (x12 != -16) {
                        auto v62_1 = (((((int32_t)x9) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)x9) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))))) : (-((int32_t)((((int32_t)x9) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))))))));
                        auto v62_2 = (((((int32_t)x10) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)((((int32_t)x10) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))))) : (-((int32_t)((((int32_t)x10) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))))))));
                        auto v62_3 = (((int32_t)(*(int32_t*)((char*)(x11) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))));
                        auto v62_4 = (((((int32_t)(*(int32_t*)((char*)(x11) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)(v62_3)) : (-((int32_t)(v62_3))));
                        auto v62_5 = (((int32_t)(*(int32_t*)((char*)(x11) + 0xc))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
                        auto v62_6 = (((((int32_t)(*(int32_t*)((char*)(x11) + 0xc))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v62_5)) : (-((int32_t)(v62_5))));
                        x12 = (int64_t)((x12 - 8));
                        if (((int32_t)(((((int32_t)(v62_1)) < ((int32_t)(v62_2))) ? ((int32_t)(v62_2)) : ((int32_t)(v62_1))))) > ((int32_t)(((((int32_t)(v62_4)) < ((int32_t)(v62_6))) ? ((int32_t)(v62_6)) : ((int32_t)(v62_4)))))) goto loc_c339c8;
                    }
                    *(int64_t*)((char*)(x11) + 0x10) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x10))) << 32));
                }
                x8 = (int64_t)((x8 + 8));
                x9 = (int64_t)((x22 + 8));
            } while (x9 != x19);
        }
        goto loc_c33a40;
        // 0xc33470..0xc33aec: 415 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 69 basic blocks (4 unwind)
    }

    // helper @ 0xc33aec (396 bytes, 99 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c33aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        auto v0_1 = (((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x120))))))));
        auto v0_2 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x124))));
        auto v0_3 = (((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x124)))) >= 0) ? ((int32_t)(v0_2)) : (-((int32_t)(v0_2))));
        auto v0_4 = (((((int32_t)(*(int32_t*)(arg0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x120))))))));
        auto v0_5 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x124))));
        auto v0_6 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x124)))) >= 0) ? ((int32_t)(v0_5)) : (-((int32_t)(v0_5))));
        auto v0_7 = (((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x120))))))));
        auto v0_8 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x124))));
        auto v0_9 = (((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg3)) + 0x124)))) >= 0) ? ((int32_t)(v0_8)) : (-((int32_t)(v0_8))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int32_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        x10 = (int64_t)(*(int32_t*)(arg1));
        x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x12 = (int64_t)(((((int32_t)(v0_1)) < ((int32_t)(v0_3))) ? ((int32_t)(v0_3)) : ((int32_t)(v0_1))));
        x13 = (int64_t)(((((int32_t)(v0_7)) < ((int32_t)(v0_9))) ? ((int32_t)(v0_9)) : ((int32_t)(v0_7))));
        if (((int32_t)(x12)) > ((int32_t)(((((int32_t)(v0_4)) < ((int32_t)(v0_6))) ? ((int32_t)(v0_6)) : ((int32_t)(v0_4)))))) {
            if (((int32_t)x13) <= ((int32_t)x12)) goto loc_c33bf0;
            *(int64_t*)(x0) = *(int64_t*)(x2);
            *(int64_t*)(x2) = (((uint64_t)(uint32_t)(((int32_t)x8))) | (((uint64_t)(uint32_t)(((int32_t)x9))) << 32));
            return 1;
        }
        if (((int32_t)x13) > ((int32_t)x12)) {
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = (((uint64_t)(uint32_t)(((int32_t)x10))) | (((uint64_t)(uint32_t)(((int32_t)x11))) << 32));
            auto v4_1 = (((((int32_t)(*(int32_t*)(x1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(x1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x120))))))));
            auto v4_2 = (((int32_t)(*(int32_t*)((char*)(x1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x124))));
            auto v4_3 = (((((int32_t)(*(int32_t*)((char*)(x1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x124)))) >= 0) ? ((int32_t)(v4_2)) : (-((int32_t)(v4_2))));
            auto v4_4 = (((((int32_t)(*(int32_t*)(x0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(x0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x120))))))));
            auto v4_5 = (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x124))));
            auto v4_6 = (((((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x124)))) >= 0) ? ((int32_t)(v4_5)) : (-((int32_t)(v4_5))));
            x8 = (int64_t)(*(int32_t*)(x0));
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
            if (((int32_t)(((((int32_t)(v4_1)) < ((int32_t)(v4_3))) ? ((int32_t)(v4_3)) : ((int32_t)(v4_1))))) <= ((int32_t)(((((int32_t)(v4_4)) < ((int32_t)(v4_6))) ? ((int32_t)(v4_6)) : ((int32_t)(v4_4)))))) {
                return 1;
            }
            *(int64_t*)(x0) = *(int64_t*)(x1);
            *(int64_t*)(x1) = (((uint64_t)(uint32_t)(((int32_t)x8))) | (((uint64_t)(uint32_t)(((int32_t)x9))) << 32));
            return 2;
        }
        return 0;
        loc_c33bf0:
        *(int64_t*)(x0) = *(int64_t*)(x1);
        *(int64_t*)(x1) = (((uint64_t)(uint32_t)(((int32_t)x8))) | (((uint64_t)(uint32_t)(((int32_t)x9))) << 32));
        auto v6_1 = (((((int32_t)(*(int32_t*)(x2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(x2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x120))))))));
        auto v6_2 = (((int32_t)(*(int32_t*)((char*)(x2) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x124))));
        auto v6_3 = (((((int32_t)(*(int32_t*)((char*)(x2) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x124)))) >= 0) ? ((int32_t)(v6_2)) : (-((int32_t)(v6_2))));
        auto v6_4 = (((((int32_t)x8) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)x8) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x120)))))) : (-((int32_t)((((int32_t)x8) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x120))))))));
        auto v6_5 = (((((int32_t)x9) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x124)))) >= 0) ? ((int32_t)((((int32_t)x9) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x124)))))) : (-((int32_t)((((int32_t)x9) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x3)) + 0x124))))))));
        x8 = (int64_t)((((uint64_t)(uint32_t)(((int32_t)x8))) | (((uint64_t)(uint32_t)(((int32_t)x9))) << 32)));
        if (((int32_t)(((((int32_t)(v6_1)) < ((int32_t)(v6_3))) ? ((int32_t)(v6_3)) : ((int32_t)(v6_1))))) > ((int32_t)(((((int32_t)(v6_4)) < ((int32_t)(v6_5))) ? ((int32_t)(v6_5)) : ((int32_t)(v6_4)))))) {
            *(int64_t*)(x1) = *(int64_t*)(x2);
            *(int64_t*)(x2) = x8;
            return 2;
        }
        return 1;
        // 0xc33aec..0xc33c78: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc33c78 (364 bytes, 91 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c33c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto call_0_1 = sub_c33aec(arg0, arg1, arg2, arg4);
        auto v0_2 = (((((int32_t)(*(int32_t*)(arg3))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg3))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg3))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120))))))));
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x124))));
        auto v0_4 = (((((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x124)))) >= 0) ? ((int32_t)(v0_3)) : (-((int32_t)(v0_3))));
        auto v0_5 = (((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120))))))));
        auto v0_6 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x124))));
        auto v0_7 = (((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x124)))) >= 0) ? ((int32_t)(v0_6)) : (-((int32_t)(v0_6))));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)(arg2));
        x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
        if (((int32_t)(((((int32_t)(v0_2)) < ((int32_t)(v0_4))) ? ((int32_t)(v0_4)) : ((int32_t)(v0_2))))) > ((int32_t)(((((int32_t)(v0_5)) < ((int32_t)(v0_7))) ? ((int32_t)(v0_7)) : ((int32_t)(v0_5)))))) {
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(int64_t*)(arg3) = (((uint64_t)(uint32_t)(((int32_t)x8))) | (((uint64_t)(uint32_t)(((int32_t)x9))) << 32));
            auto v1_1 = (((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120))))))));
            auto v1_2 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x124))));
            auto v1_3 = (((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x124)))) >= 0) ? ((int32_t)(v1_2)) : (-((int32_t)(v1_2))));
            auto v1_4 = (((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120))))))));
            auto v1_5 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x124))));
            auto v1_6 = (((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x124)))) >= 0) ? ((int32_t)(v1_5)) : (-((int32_t)(v1_5))));
            x8 = (int64_t)(*(int32_t*)(arg1));
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            if (((int32_t)(((((int32_t)(v1_1)) < ((int32_t)(v1_3))) ? ((int32_t)(v1_3)) : ((int32_t)(v1_1))))) > ((int32_t)(((((int32_t)(v1_4)) < ((int32_t)(v1_6))) ? ((int32_t)(v1_6)) : ((int32_t)(v1_4)))))) {
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = (((uint64_t)(uint32_t)(((int32_t)x8))) | (((uint64_t)(uint32_t)(((int32_t)x9))) << 32));
                auto v2_1 = (((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120))))))));
                auto v2_2 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x124))));
                auto v2_3 = (((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x124)))) >= 0) ? ((int32_t)(v2_2)) : (-((int32_t)(v2_2))));
                auto v2_4 = (((((int32_t)(*(int32_t*)(arg0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x120))))))));
                auto v2_5 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x124))));
                auto v2_6 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg4)) + 0x124)))) >= 0) ? ((int32_t)(v2_5)) : (-((int32_t)(v2_5))));
                x8 = (int64_t)(*(int32_t*)(arg0));
                x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
                if (((int32_t)(((((int32_t)(v2_1)) < ((int32_t)(v2_3))) ? ((int32_t)(v2_3)) : ((int32_t)(v2_1))))) <= ((int32_t)(((((int32_t)(v2_4)) < ((int32_t)(v2_6))) ? ((int32_t)(v2_6)) : ((int32_t)(v2_4)))))) goto loc_c33dcc;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = (((uint64_t)(uint32_t)(((int32_t)x8))) | (((uint64_t)(uint32_t)(((int32_t)x9))) << 32));
                x0 = (int64_t)((((int32_t)x0) + 3));
                goto loc_c33dd0;
            }
            x0 = (int64_t)((((int32_t)x0) + 1));
        }
        loc_c33dd0:
        return x0;
        loc_c33dcc:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_c33dd0;
        // 0xc33c78..0xc33de4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc33de4 (468 bytes, 117 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c33de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto call_0_1 = sub_c33c78(arg0, arg1, arg2, arg3, arg5);
        auto v0_2 = (((((int32_t)(*(int32_t*)(arg4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120))))))));
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124))));
        auto v0_4 = (((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124)))) >= 0) ? ((int32_t)(v0_3)) : (-((int32_t)(v0_3))));
        auto v0_5 = (((((int32_t)(*(int32_t*)(arg3))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg3))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg3))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120))))))));
        auto v0_6 = (((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124))));
        auto v0_7 = (((((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124)))) >= 0) ? ((int32_t)(v0_6)) : (-((int32_t)(v0_6))));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)(arg3));
        x9 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x4));
        if (((int32_t)(((((int32_t)(v0_2)) < ((int32_t)(v0_4))) ? ((int32_t)(v0_4)) : ((int32_t)(v0_2))))) > ((int32_t)(((((int32_t)(v0_5)) < ((int32_t)(v0_7))) ? ((int32_t)(v0_7)) : ((int32_t)(v0_5)))))) {
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(int64_t*)(arg4) = (((uint64_t)(uint32_t)(((int32_t)x8))) | (((uint64_t)(uint32_t)(((int32_t)x9))) << 32));
            auto v1_1 = (((((int32_t)(*(int32_t*)(arg3))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg3))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg3))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120))))))));
            auto v1_2 = (((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124))));
            auto v1_3 = (((((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124)))) >= 0) ? ((int32_t)(v1_2)) : (-((int32_t)(v1_2))));
            auto v1_4 = (((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120))))))));
            auto v1_5 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124))));
            auto v1_6 = (((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124)))) >= 0) ? ((int32_t)(v1_5)) : (-((int32_t)(v1_5))));
            x8 = (int64_t)(*(int32_t*)(arg2));
            x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
            if (((int32_t)(((((int32_t)(v1_1)) < ((int32_t)(v1_3))) ? ((int32_t)(v1_3)) : ((int32_t)(v1_1))))) > ((int32_t)(((((int32_t)(v1_4)) < ((int32_t)(v1_6))) ? ((int32_t)(v1_6)) : ((int32_t)(v1_4)))))) {
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(int64_t*)(arg3) = (((uint64_t)(uint32_t)(((int32_t)x8))) | (((uint64_t)(uint32_t)(((int32_t)x9))) << 32));
                auto v2_1 = (((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120))))))));
                auto v2_2 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124))));
                auto v2_3 = (((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124)))) >= 0) ? ((int32_t)(v2_2)) : (-((int32_t)(v2_2))));
                auto v2_4 = (((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120))))))));
                auto v2_5 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124))));
                auto v2_6 = (((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124)))) >= 0) ? ((int32_t)(v2_5)) : (-((int32_t)(v2_5))));
                x8 = (int64_t)(*(int32_t*)(arg1));
                x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                if (((int32_t)(((((int32_t)(v2_1)) < ((int32_t)(v2_3))) ? ((int32_t)(v2_3)) : ((int32_t)(v2_1))))) <= ((int32_t)(((((int32_t)(v2_4)) < ((int32_t)(v2_6))) ? ((int32_t)(v2_6)) : ((int32_t)(v2_4)))))) goto loc_c33f98;
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = (((uint64_t)(uint32_t)(((int32_t)x8))) | (((uint64_t)(uint32_t)(((int32_t)x9))) << 32));
                auto v3_1 = (((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120))))))));
                auto v3_2 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124))));
                auto v3_3 = (((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124)))) >= 0) ? ((int32_t)(v3_2)) : (-((int32_t)(v3_2))));
                auto v3_4 = (((((int32_t)(*(int32_t*)(arg0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x120))))))));
                auto v3_5 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124))));
                auto v3_6 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg5)) + 0x124)))) >= 0) ? ((int32_t)(v3_5)) : (-((int32_t)(v3_5))));
                x8 = (int64_t)(*(int32_t*)(arg0));
                x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
                if (((int32_t)(((((int32_t)(v3_1)) < ((int32_t)(v3_3))) ? ((int32_t)(v3_3)) : ((int32_t)(v3_1))))) <= ((int32_t)(((((int32_t)(v3_4)) < ((int32_t)(v3_6))) ? ((int32_t)(v3_6)) : ((int32_t)(v3_4)))))) goto loc_c33fa0;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = (((uint64_t)(uint32_t)(((int32_t)x8))) | (((uint64_t)(uint32_t)(((int32_t)x9))) << 32));
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_c33fa4;
            }
            x0 = (int64_t)((((int32_t)x0) + 1));
        }
        loc_c33fa4:
        return x0;
        loc_c33f98:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_c33fa4;
        loc_c33fa0:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_c33fa4;
        // 0xc33de4..0xc33fb8: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xc33fb8 (544 bytes, 136 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c33fb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x22 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1be0d5c) + (x8 << 2)) + g_data_0x1be0d5c)))))) { // jump table @ 0x1be0d5c
                case 0: case 1: goto loc_c341c8;
                case 2: goto loc_c33ffc;
                case 3: goto loc_c3405c;
                case 4: goto loc_c3418c;
                case 5: goto loc_c341a8;
                default: goto loc_c34074;
            }
            loc_c341c8:
            return x0;
        }
        loc_c34074:
        sub_c33aec(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x10 = (int64_t)((arg0 + 24));
        x22 = (int64_t)((arg0 + 16));
        if (x10 != arg1) {
            x8 = 0;
            x9 = 0;
            do {
                auto v7_1 = (((((int32_t)(*(int32_t*)(x10))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x10))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(x10))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))))))));
                auto v7_2 = (((int32_t)(*(int32_t*)((char*)(x10) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
                auto v7_3 = (((((int32_t)(*(int32_t*)((char*)(x10) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v7_2)) : (-((int32_t)(v7_2))));
                auto v7_4 = (((((int32_t)(*(int32_t*)(x22))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x22))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(x22))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))))))));
                auto v7_5 = (((int32_t)(*(int32_t*)((char*)(x22) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
                auto v7_6 = (((((int32_t)(*(int32_t*)((char*)(x22) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v7_5)) : (-((int32_t)(v7_5))));
                int64_t prev_x10_7 = x10;
                x10 = (int64_t)(*(int32_t*)(x10));
                x11 = (int64_t)(*(int32_t*)((char*)(prev_x10_7) + 0x4));
                x22 = (int64_t)(prev_x10_7);
                if (((int32_t)(((((int32_t)(v7_1)) < ((int32_t)(v7_3))) ? ((int32_t)(v7_3)) : ((int32_t)(v7_1))))) > ((int32_t)(((((int32_t)(v7_4)) < ((int32_t)(v7_6))) ? ((int32_t)(v7_6)) : ((int32_t)(v7_4)))))) {
                    x13 = (int64_t)(x8);
                    loc_c340f8: // loop header
                    *(int64_t*)((char*)((arg0 + x13)) + 0x18) = *(int64_t*)((char*)((arg0 + x13)) + 0x10);
                    x12 = (int64_t)((arg0 + x13));
                    if (x13 != -16) {
                        auto v10_1 = (((((int32_t)x10) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)x10) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))))) : (-((int32_t)((((int32_t)x10) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))))))));
                        auto v10_2 = (((((int32_t)x11) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)((((int32_t)x11) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))))) : (-((int32_t)((((int32_t)x11) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))))))));
                        auto v10_3 = (((int32_t)(*(int32_t*)((char*)(x12) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))));
                        auto v10_4 = (((((int32_t)(*(int32_t*)((char*)(x12) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)(v10_3)) : (-((int32_t)(v10_3))));
                        auto v10_5 = (((int32_t)(*(int32_t*)((char*)(x12) + 0xc))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
                        auto v10_6 = (((((int32_t)(*(int32_t*)((char*)(x12) + 0xc))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v10_5)) : (-((int32_t)(v10_5))));
                        x13 = (int64_t)((x13 - 8));
                        if (((int32_t)(((((int32_t)(v10_1)) < ((int32_t)(v10_2))) ? ((int32_t)(v10_2)) : ((int32_t)(v10_1))))) > ((int32_t)(((((int32_t)(v10_4)) < ((int32_t)(v10_6))) ? ((int32_t)(v10_6)) : ((int32_t)(v10_4)))))) goto loc_c340f8;
                    }
                    *(int64_t*)((char*)(x12) + 0x10) = (((uint64_t)(uint32_t)(((int32_t)x10))) | (((uint64_t)(uint32_t)(((int32_t)x11))) << 32));
                    x0 = (int64_t)(((x22 + 8) == arg1));
                    x9 = (int64_t)((((int32_t)x9) + 1));
                    if (((int32_t)(x9)) == 8) goto loc_c341c8;
                }
                x8 = (int64_t)((x8 + 8));
                x10 = (int64_t)((x22 + 8));
            } while (x10 != arg1);
        }
        loc_c341c4:
        x0 = 1;
        goto loc_c341c8;
        loc_c33ffc:
        auto v2_1 = (((int32_t)(*(int32_t*)((char*)(arg1) - 0x8))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))));
        auto v2_2 = (((((int32_t)(*(int32_t*)((char*)(arg1) - 0x8))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)(v2_1)) : (-((int32_t)(v2_1))));
        auto v2_3 = (((int32_t)(*(int32_t*)((char*)(arg1) - 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
        auto v2_4 = (((((int32_t)(*(int32_t*)((char*)(arg1) - 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v2_3)) : (-((int32_t)(v2_3))));
        auto v2_5 = (((((int32_t)(*(int32_t*)(arg0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(arg0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120)))))) : (-((int32_t)((((int32_t)(*(int32_t*)(arg0))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x120))))))));
        auto v2_6 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124))));
        auto v2_7 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x124)))) >= 0) ? ((int32_t)(v2_6)) : (-((int32_t)(v2_6))));
        x8 = (int64_t)(*(int32_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        if (((int32_t)(((((int32_t)(v2_2)) < ((int32_t)(v2_4))) ? ((int32_t)(v2_4)) : ((int32_t)(v2_2))))) > ((int32_t)(((((int32_t)(v2_5)) < ((int32_t)(v2_7))) ? ((int32_t)(v2_7)) : ((int32_t)(v2_5)))))) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = (((uint64_t)(uint32_t)(((int32_t)x8))) | (((uint64_t)(uint32_t)(((int32_t)x9))) << 32));
        }
        goto loc_c341c4;
        loc_c3405c:
        sub_c33aec(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_c341c4;
        loc_c3418c:
        sub_c33c78(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_c341c4;
        loc_c341a8:
        sub_c33de4(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_c341c4;
        // 0xc33fb8..0xc341d8: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xc4d664 (16 bytes, 4 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) == 8);
        // 0xc4d664..0xc4d674: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1231f5c (652 bytes, 163 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1231f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_105cef0(arg1, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 176));
        x21 = (int64_t)((arg0 + 176));
        if (((call_4_2) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x23 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_8aeb28(x23);
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(x21, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
            }
        }
        auto call_15_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        auto call_15_2 = sub_9da144(x22, call_15_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_15_2 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_12321e8(arg0);
        auto call_15_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_15_10);
        return x0;
        // 0x1231f5c..0x12321e8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (10 unwind)
    }

    // helper @ 0x12f94a8 (720 bytes, 180 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f94a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280));
        Plant_GetAnimRig_0x66f0e4(arg0, /* sret_x8= */ &local_20);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x78))) != 0) {
            sub_12325f8(arg0, 1);
        }
        arg0->vfunc_22(*(float*)((char*)(x24) + 0x7c), *(float*)((char*)(x24) + 0x80));
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x8c))) != -1) {
            sub_ce4d8c();
            auto call_7_2 = sub_abb938(*(int32_t*)((char*)(x24) + 0x8c), ((int32_t)x19), 1);
            x25 = (int64_t)(((int32_t)(call_7_2)));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) == 0) goto loc_12f95e0;
            loc_12f95ac: // loop header
            sub_9b151c(((int32_t)x20), ((int32_t)x19), 1, 1, /* sret_x8= */ &local_8);
            d0 = (double)(simd_splat_imm(1));
            goto loc_12f9608;
        }
        x25 = -1;
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) != 0) goto loc_12f95ac;
        loc_12f95e0:
        d0 = (double)(simd_add_2s(simd_insert_u32(simd_splat_gpr(232), 1, ((int32_t)((((int32_t)x19) * 76)))), simd_insert_u32(simd_splat_gpr(222), 0, ((int32_t)((((int32_t)x20) << 6)))))); // 0x12f9604
        loc_12f9608:
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f960c
        double fv11_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) - *(float*)((char*)(x24) + 0x40)), (simd_lane_f32(d0, 1) - *(float*)((char*)(x24) + 0x44)));
        d0 = (double)(simd_fcvtzs_2s(fv11_1)); // 0x12f961c
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f9620
        *(double*)(&local_8) = d0;
        sub_ac46dc(arg0, &local_8, ((int32_t)x25), d0, *(double*)((char*)(x24) + 0x40));
        std::string sso_8 = "PopAnimRig";
        sub_1231f5c(arg0, (x24 + 40), &sso_8);
        arg0->vfunc_25(((int32_t)x23));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        arg0->vfunc_24(sp, ((int32_t)x20), ((int32_t)x19));
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_13_5);
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x84))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x88))) == 0) goto loc_12f96ec;
        }
        auto call_15_1 = sub_ce4d8c();
        ShakeBoard* props_15_2 = Get_ShakeBoard_0xabb580(call_15_1, *(int32_t*)((char*)(x24) + 0x84), *(int32_t*)((char*)(x24) + 0x88), 0.0f);
        x0 = (int64_t)(props_15_2);
        loc_12f96ec:
        return x0;
        // 0x12f94a8..0x12f9778: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (73 slots of 0x241cdd8) ---
    //   [0] 0xc32334  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc324dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc33330  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc33378  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0xc32b58  own implementation (rendered above); introduced by RealObject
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
    //   [50] 0xc333c8  own implementation (rendered above); introduced by GridItem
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
    //   [61] 0xc32874  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [68] 0xc3283c  own implementation (rendered above); introduced by GridItemTriggerTile
    //   [69] 0xa83a50  inherited, implemented by GridItemTriggerTile; introduced by GridItemTriggerTile
    //   [70] 0xa83fc0  inherited, implemented by GridItemTriggerTile; introduced by GridItemTriggerTile
    //   [71] 0xa84114  inherited, implemented by GridItemTriggerTile; introduced by GridItemTriggerTile
    //   [72] 0xc32f40  own implementation (rendered above); introduced by GridItemTriggerTile
};
