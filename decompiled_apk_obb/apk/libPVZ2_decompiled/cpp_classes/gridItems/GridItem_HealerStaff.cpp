// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItem_HealerStaff | VTable: 0x23d7688 (78 virtual slots) | type_info 0x240fae0 | sizeof: 0x180 (384 bytes)
// C++ name: GridItem_HealerStaff
// Inheritance (RTTI primary bases): GridItem_HealerStaff -> GridItemEntityTargeting -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x23d7908 (offset_to_top -16, 4 slots): 0xc0fbb4, 0xc0fc00, 0x628260, 0x1329550
#pragma once
#include "../../arm64_intrinsics.h"

class GridItem_HealerStaff : public GridItemEntityTargeting {
public:
    // Member Fields (26 RtClass / accessed offsets):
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
    bool m_actionInProgress; // +0x15c (GridItemEntityTargeting :: bool, default=false)
    int64_t m_actionTimers; // +0x160 (GridItemEntityTargeting :: std::vector<float>, default=[])
    int64_t m_actionTimers_end; // +0x168 (GridItemEntityTargeting::m_actionTimers.__end_ :: int64_t)
    int32_t m_lastUsedAction; // +0x178 (GridItemEntityTargeting :: long, default=0)

    // vtable[0] @ 0xbdd2f0 (104 bytes, 26 instructions)
    // strings: ["GridItem_HealerStaff"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ecc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ecc8) = call_1_1;
            auto call_1_2 = GridItemEntityTargeting_getRtClass_0xa199fc();
            call_1_1->vfunc_8("GridItem_HealerStaff", call_1_2, &GridItem_HealerStaff_construct_0xbdd358);
            GridItem_HealerStaff_registerClass_0xbdd3b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ecc8));
        }
        return x0;
        // 0xbdd2f0..0xbdd358: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbdd47c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbdd47c..0xbdd484: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0fb5c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GridItemEntityTargeting;
        this->ptr_10 = (&vtable_GridItemEntityTargeting + 656);
        x0 = (int64_t)(this->m_actionTimers);
        if (x0 != 0) {
            this->m_actionTimers_end = x0;
            operator_delete@plt(x0);
        }
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0xc0fb5c..0xc0fbac: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xc0fbac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc0fbac..0xc0fbb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[74] @ 0xbdd6c4 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_10 = 0;
        auto call_0_1 = GridItemEntityTargeting_vfunc_74_0xa1b970(this, &local_10);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            if (x21 == x24) goto loc_bdd7a0;
            do {
                x22 = (int64_t)(*(int64_t*)(x21));
                if (x22 != 0) {
                    auto call_3_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_3_2 = x22->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        auto call_4_1 = sub_bdd810(this, x22);
                        if (((call_4_1) & 1) != 0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x178), *(float*)((char*)(x22) + 0x17c)); // 0xbdd758
                            if (*(float*)((char*)(x22) + 0x178) < *(float*)((char*)(x22) + 0x17c)) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                                if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                                    *(int64_t*)(x8) = local_8;
                                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                                } else {
                                    sub_87262c(arg1, &local_8);
                                }
                            }
                        }
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
        }
        loc_bdd7a0:
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg1));
        if (x21 != 0) {
            operator_delete@plt(x21);
        }
        x0 = (int64_t)((x20 != x19));
        return x0;
        // 0xbdd6c4..0xbdd810: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[77] @ 0xbdd650 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = GridItemEntityTargeting_vfunc_77_0xa1c1b0(this);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_2 == 4) {
            if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1))))) == 0x706f7264) goto loc_bdd6b0;
        }
        return x0;
        loc_bdd6b0:
        return sub_a1a0f0(this, 1);
        // 0xbdd650..0xbdd6c4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa1a0a8 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1a0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_13294e8(arg0);
        *(uint8_t*)((char*)(arg0) + 0x15c) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)(arg0) = &vtable_GridItemEntityTargeting;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_GridItemEntityTargeting + 656);
        *(int32_t*)((char*)(arg0) + 0x178) = 0;
        return call_0_1;
        // 0xa1a0a8..0xa1a0f0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa1a0f0 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a1a0f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        GridItemEntityTargetingProps* props_0_1 = Get_GridItemEntityTargetingProps_0xa1a1dc(this);
        x0 = (int64_t)(props_0_1);
        x8 = (int64_t)(props_0_1->Actions);
        x9 = (int64_t)(props_0_1->Actions_end);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(props_0_1);
        if (x0->Actions_end != x0->Actions) {
            x23 = 0;
            x24 = 240;
            x26 = (int64_t)(&vtable_TimeMgr);
            x27 = 0xcccccccccccccccd;
            s8 = (float)(3.4028235e+38f);
            do {
                if ((((int32_t)x19) & 1) != 0) {
                    x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if (x22 == 0) {
                        auto call_4_1 = operator_new@plt(104);
                        auto call_4_2 = memset@plt(call_4_1, 0, 104);
                        *(int64_t*)((char*)(x25) + 0x10) = call_4_1;
                        *(int64_t*)(call_4_1) = x26;
                        x0 = (int64_t)(call_4_2);
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1f0));
                        x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1f8));
                        x22 = (int64_t)(call_4_1);
                    }
                    s0 = (float)((*(float*)((char*)(x22) + 0x24) + *(float*)((char*)(x8) + x24)));
                    goto loc_a1a198;
                }
                d0 = (double)(d8);
                loc_a1a198:
                ((float*)(this->m_actionTimers))[x23 ] = s0;
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 320));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 6) * x27)) > (uint64_t)(x23));
        }
        return x0;
        // 0xa1a0f0..0xa1a1dc: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa1a1dc (348 bytes, 87 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto Get_GridItemEntityTargetingProps_0xa1a1dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemEntityTargetingProps>((void*)(x19));
        }
        return x19;
        // 0xa1a1dc..0xa1a338: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xbdd288 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto GridItem_HealerStaff_getRtClass_0xbdd288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ecc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ecc8) = call_1_1;
            auto call_1_2 = GridItemEntityTargeting_getRtClass_0xa199fc();
            call_1_1->vfunc_8("GridItem_HealerStaff", call_1_2, &GridItem_HealerStaff_construct_0xbdd358);
            GridItem_HealerStaff_registerClass_0xbdd3b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ecc8));
        }
        return x0;
        // 0xbdd288..0xbdd2f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbdd358 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto GridItem_HealerStaff_construct_0xbdd358(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x180);
        sub_a1a0a8();
        *(int64_t*)(call_0_1) = &vtable_GridItem_HealerStaff;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItem_HealerStaff + 656);
        return call_0_1;
        // 0xbdd358..0xbdd3b0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbdd3b0 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto GridItem_HealerStaff_registerClass_0xbdd3b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItem_HealerStaff";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItem_HealerStaff_buildSymbols_0xbdd484, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbdd3b0..0xbdd47c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbdd484 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto GridItem_HealerStaff_buildSymbols_0xbdd484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ecc8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ecc8) = call_1_1;
            auto call_1_2 = GridItemEntityTargeting_getRtClass_0xa199fc();
            call_1_1->vfunc_8("GridItem_HealerStaff", call_1_2, &GridItem_HealerStaff_construct_0xbdd358);
            GridItem_HealerStaff_registerClass_0xbdd3b0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257ecc8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ecc8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ecc8) = call_3_1;
            auto call_3_2 = GridItemEntityTargeting_getRtClass_0xa199fc();
            call_3_1->vfunc_8("GridItem_HealerStaff", call_3_2, &GridItem_HealerStaff_construct_0xbdd358);
            GridItem_HealerStaff_registerClass_0xbdd3b0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257ecc8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("GridItemEntityTargeting") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("GridItemEntityTargeting");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xbdd484..0xbdd618: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xbdd810 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bdd810(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_c56a54(arg1, 9);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c4d4cc(arg1);
            if (((call_1_1) & 1) != 0) {
                GridItemHealerStaffProps* props_2_1 = Get_GridItemHealerStaffProps_0xbdd958(this);
                auto vcall_2_2 = arg1->vfunc_48();
                auto call_2_3 = sub_1363fd0((props_2_1 + 520), vcall_2_2);
                if (((call_2_3) & 1) == 0) {
                    ZombieZombossMech* cast_vcall_5_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(arg1));
                    if ((((int32_t)((cast_vcall_5_1 != nullptr))) & 1) == 0) {
                        ZombieGeneralBase* cast_vcall_8_1 = rt_dynamic_cast<ZombieGeneralBase>((void*)(arg1));
                        if ((((int32_t)((cast_vcall_8_1 != nullptr))) & 1) == 0) goto loc_bdd944;
                    }
                }
            }
        }
        x0 = 0;
        loc_bdd930: // loop header
        return x0;
        loc_bdd944:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x18), this->m_position); // 0xbdd94c
        x0 = (int64_t)((*(float*)((char*)(arg1) + 0x18) <= this->m_position));
        goto loc_bdd930;
        // 0xbdd810..0xbdd958: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xbdd958 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto Get_GridItemHealerStaffProps_0xbdd958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemHealerStaffProps>((void*)(x19));
        }
        return x19;
        // 0xbdd958..0xbddab4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xc0fbb4 (76 bytes, 19 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto GridItem_HealerStaff_0x10_vfunc_0_0xc0fbb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_GridItemEntityTargeting;
        this->vtable = (&vtable_GridItemEntityTargeting + 656);
        x0 = (int64_t)(this->ptr_150);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_168 = x0;
            operator_delete@plt(x0);
        }
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0xc0fbb4..0xc0fc00: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc0fc00 (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto GridItem_HealerStaff_0x10_vfunc_1_0xc0fc00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_GridItemEntityTargeting;
        this->vtable = (&vtable_GridItemEntityTargeting + 656);
        x0 = (int64_t)(this->ptr_150);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_168 = x0;
            operator_delete@plt(x0);
        }
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0xc0fc00..0xc0fc54: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x1329550 (24 bytes, 6 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto GridItemEntityTargeting_0x10_vfunc_3_0x1329550(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(401000, this->i32_114, (-((int32_t)(this->i32_110))));
        // 0x1329550..0x1329568: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1363fd0 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1363fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_136408c:
                            auto v12_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x23 == x22))) : ((int32_t)((x23 != x22))));
                            return (((int32_t)(v12_1)) ^ 1);
                        }
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1364080;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_136408c;
                    }
                    if (x20 == 0) goto loc_136408c;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_136408c;
                }
                loc_1364080:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        goto loc_136408c;
        // 0x1363fd0..0x13640bc: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (78 slots of 0x23d7688) ---
    //   [0] 0xbdd2f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbdd47c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa1c4ec  inherited, implemented by GridItemEntityTargeting; introduced by Sexy::RtObject
    //   [3] 0xc0fb5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xa1a588  inherited, implemented by GridItemEntityTargeting; introduced by GameObject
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
    //   [21] 0x132ab24  inherited, implemented by GridItemBreakableTarget; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0xa1a82c  inherited, implemented by GridItemEntityTargeting; introduced by RealObject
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
    //   [42] 0xc0fbac  own implementation (rendered above); introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x1329538  inherited, implemented by GridItemBreakableTarget; introduced by BoardEntity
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
    //   [61] 0xa1a338  inherited, implemented by GridItemEntityTargeting; introduced by GridItem
    //   [62] 0x1329c28  inherited, implemented by GridItemBreakableTarget; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x132a6c0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [67] 0x132a6f0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [68] 0x1329c00  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [69] 0xa1c584  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [70] 0xa1c58c  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [71] 0xa1a72c  inherited, implemented by GridItemEntityTargeting; introduced by GridItemEntityTargeting
    //   [72] 0xa1a768  inherited, implemented by GridItemEntityTargeting; introduced by GridItemEntityTargeting
    //   [73] 0xa1a668  inherited, implemented by GridItemEntityTargeting; introduced by GridItemEntityTargeting
    //   [74] 0xbdd6c4  own implementation (rendered above); introduced by GridItemEntityTargeting
    //   [75] 0xa1bcac  inherited, implemented by GridItemEntityTargeting; introduced by GridItemEntityTargeting
    //   [76] 0xa1c1b8  inherited, implemented by GridItemEntityTargeting; introduced by GridItemEntityTargeting
    //   [77] 0xbdd650  own implementation (rendered above); introduced by GridItemEntityTargeting
};
