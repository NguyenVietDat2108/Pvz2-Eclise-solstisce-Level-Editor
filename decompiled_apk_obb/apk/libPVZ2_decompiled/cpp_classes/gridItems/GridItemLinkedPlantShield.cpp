// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemLinkedPlantShield | VTable: 0x24a5a50 (71 virtual slots) | type_info 0x24a5cc0 | sizeof: 0x188 (392 bytes)
// C++ name: GridItemLinkedPlantShield
// Inheritance (RTTI primary bases): GridItemLinkedPlantShield -> GridItemPlantShield -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x24a5c98 (offset_to_top -16, 4 slots): 0x11dacd4, 0x11dad70, 0x628260, 0xce7c58
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemLinkedPlantShield : public GridItemPlantShield {
public:
    // Member Fields (25 RtClass / accessed offsets):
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
    uint64_t m_owner; // +0x160 (GridItemPlantShield :: RtWeakPtr<GameObject>)
    int64_t m_partners; // +0x170 (GridItemLinkedPlantShield :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_partners_end; // +0x178 (GridItemLinkedPlantShield::m_partners.__end_ :: int64_t)

    // vtable[0] @ 0x11da294 (104 bytes, 26 instructions)
    // strings: ["GridItemLinkedPlantShield"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d578));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d578) = call_1_1;
            auto call_1_2 = GridItemPlantShield_getRtClass_0xce75f4();
            call_1_1->vfunc_8("GridItemLinkedPlantShield", call_1_2, &GridItemLinkedPlantShield_construct_0x11da2fc);
            GridItemLinkedPlantShield_registerClass_0x11da38c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d578));
        }
        return x0;
        // 0x11da294..0x11da2fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11da46c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11da46c..0x11da474: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1168e60 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_1168ec0;
            }
            x0 = (int64_t)(x21);
            loc_1168ec0:
            this->m_partners_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemPlantShield;
        this->ptr_10 = (&vtable_GridItemPlantShield + 600);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0x1168e60..0x1168efc: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11dac30 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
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
                goto loc_11dac90;
            }
            x0 = (int64_t)(x21);
            loc_11dac90:
            this->m_partners_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemPlantShield;
        this->ptr_10 = (&vtable_GridItemPlantShield + 600);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x11dac30..0x11dacd4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x11da6dc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemPlantShield_vfunc_61_0xce7ac8(this);
        // 0x11da6dc..0x11da6e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x11da95c (724 bytes, 181 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x11))) & (1ULL << 6)) == 0) {
            sub_7ca164(&local_8, arg1);
            local_18 = (int64_t)((local_18 | 0x4000));
            x8 = (int64_t)(this->m_partners);
            if (x8_end == x8) {
                loc_11da9b8: // loop header
                if (x21 == 0) goto loc_11dab04;
                x8 = (int64_t)(local_70);
                if (x8 == x21) goto loc_11daaf8;
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_68);
                goto loc_11daafc;
            }
            x24 = 0;
            x25 = 0;
            do {
                auto call_10_1 = RtObjectIdMgr_GetInstance_0x14d925c((x8 + x24));
                x22 = (int64_t)((x8 + x24));
                if (((call_10_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x22);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve((this->m_partners + x24));
                        x21->vfunc_35(&local_8);
                    }
                }
                x8 = (int64_t)(this->m_partners);
                x24 = (int64_t)((x24 + 8));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(((int64_t)((x8_end - x8)) >> 3)) > (uint64_t)(x25));
            goto loc_11da9b8;
        }
        loc_11dab34:
        auto call_31_1 = GridItemBreakableTarget_vfunc_62_0x1329c28(this, arg1);
        x0 = (int64_t)(call_31_1);
        return x0;
        loc_11daaf8:
        x0 = (int64_t)(x21);
        loc_11daafc:
        operator_delete@plt(x0);
        loc_11dab04:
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
            operator_delete@plt(x0);
        }
        goto loc_11dab34;
        // 0x11da95c..0x11dac30: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 54 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xce7c58 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto GridItemPlantShield_0x10_vfunc_3_0xce7c58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_628444((this + 8));
        // 0xce7c58..0xce7c60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11da22c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto GridItemLinkedPlantShield_getRtClass_0x11da22c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d578));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d578) = call_1_1;
            auto call_1_2 = GridItemPlantShield_getRtClass_0xce75f4();
            call_1_1->vfunc_8("GridItemLinkedPlantShield", call_1_2, &GridItemLinkedPlantShield_construct_0x11da2fc);
            GridItemLinkedPlantShield_registerClass_0x11da38c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d578));
        }
        return x0;
        // 0x11da22c..0x11da294: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11da2fc (144 bytes, 36 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto GridItemLinkedPlantShield_construct_0x11da2fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(392);
        sub_13294e8();
        *(int64_t*)(call_0_1) = &vtable_GridItemPlantShield;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemPlantShield + 600);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 352));
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)(call_0_1) = &vtable_GridItemLinkedPlantShield;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemLinkedPlantShield + 600);
        return call_0_1;
        // 0x11da2fc..0x11da38c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x11da38c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto GridItemLinkedPlantShield_registerClass_0x11da38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("GridItemLinkedPlantShield") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemLinkedPlantShield");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemLinkedPlantShield_buildSymbols_0x11da474, 392, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11da38c..0x11da46c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11da474 (616 bytes, 154 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto GridItemLinkedPlantShield_buildSymbols_0x11da474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_20 = "GridItemPlantShield";
        auto vcall_0_1 = arg0->vfunc_11(&sso_20);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d578));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x578) = call_3_1;
            auto call_3_2 = GridItemPlantShield_getRtClass_0xce75f4();
            call_3_1->vfunc_8("GridItemLinkedPlantShield", call_3_2, &GridItemLinkedPlantShield_construct_0x11da2fc);
            GridItemLinkedPlantShield_registerClass_0x11da38c();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x578));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x578));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x578) = call_5_1;
            auto call_5_2 = GridItemPlantShield_getRtClass_0xce75f4();
            call_5_1->vfunc_8("GridItemLinkedPlantShield", call_5_2, &GridItemLinkedPlantShield_construct_0x11da2fc);
            GridItemLinkedPlantShield_registerClass_0x11da38c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x578));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        sso_20 = "m_partners";
        local_0 = 0;
        local_10 = 0;
        auto call_6_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_6_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_6_1) + 0x21) = 0;
        auto call_6_2 = sub_63fcbc(arg0, sp);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &sso_20, 368, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x11da474..0x11da6dc: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x11dacd4 (156 bytes, 39 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto GridItemLinkedPlantShield_0x10_vfunc_0_0x11dacd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_11dad34;
            }
            x0 = (int64_t)(x21);
            loc_11dad34:
            this->ptr_178 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemPlantShield;
        this->ptr_10 = (&vtable_GridItemPlantShield + 600);
        RtWeakPtr_Reset_0x14d9154((this + 352));
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0x11dacd4..0x11dad70: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x11dad70 (164 bytes, 41 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto GridItemLinkedPlantShield_0x10_vfunc_1_0x11dad70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_11dadd0;
            }
            x0 = (int64_t)(x21);
            loc_11dadd0:
            this->ptr_178 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemPlantShield;
        this->ptr_10 = (&vtable_GridItemPlantShield + 600);
        RtWeakPtr_Reset_0x14d9154((this + 352));
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x11dad70..0x11dae14: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (71 slots of 0x24a5a50) ---
    //   [0] 0x11da294  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11da46c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1168e60  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11dac30  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [61] 0x11da6dc  own implementation (rendered above); introduced by GridItem
    //   [62] 0x11da95c  own implementation (rendered above); introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0xce7bcc  inherited, implemented by GridItemPlantShield; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0xce7af8  inherited, implemented by GridItemPlantShield; introduced by GridItemAnimation
    //   [67] 0x132a6f0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [68] 0x1329c00  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [69] 0xa1c584  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [70] 0xa1c58c  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
};
