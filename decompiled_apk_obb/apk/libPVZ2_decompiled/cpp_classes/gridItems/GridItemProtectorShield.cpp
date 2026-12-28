// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemProtectorShield | VTable: 0x2492e00 (64 virtual slots) | type_info 0x24930d0 | sizeof: 0x198 (408 bytes)
// C++ name: GridItemProtectorShield
// Inheritance (RTTI primary bases): GridItemProtectorShield -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x2493010 (offset_to_top -16, 4 slots): 0x10d1fa4, 0x10d1fd0, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemProtectorShield : public GridItem {
public:
    // Member Fields (28 RtClass / accessed offsets):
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
    uint64_t m_shieldParentZombie; // +0x130 (GridItemProtectorShield :: RtWeakPtr<RtObject>)
    float m_shieldHP; // +0x138 (GridItemProtectorShield :: float)
    int32_t m_shieldState; // +0x13c (GridItemProtectorShield :: long)
    float m_shieldStateStartTime; // +0x140 (GridItemProtectorShield :: float)
    float m_shieldSizeX; // +0x144 (GridItemProtectorShield :: float)
    float m_shieldSizeY; // +0x148 (GridItemProtectorShield :: float)
    int64_t m_children; // +0x150 (GridItemProtectorShield :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_children_end; // +0x158 (GridItemProtectorShield::m_children.__end_ :: int64_t)
    int32_t m_shieldArea; // +0x168 (GridItemProtectorShield :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_shieldArea_mWidth; // +0x170 (GridItemProtectorShield::m_shieldArea.mWidth :: int32_t)
    float m_shieldLastHitTime; // +0x178 (GridItemProtectorShield :: float)
    int64_t m_shieldSlices; // +0x180 (GridItemProtectorShield :: std::vector<ProtectorShieldSlice>, default=[])
    int64_t m_shieldSlices_end; // +0x188 (GridItemProtectorShield::m_shieldSlices.__end_ :: int64_t)

    // vtable[0] @ 0x10d0d90 (104 bytes, 26 instructions)
    // strings: ["GridItemProtectorShield"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a7a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a7a0) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemProtectorShield", call_1_2, &GridItemProtectorShield_construct_0x10d0df8);
            ProtectorShieldSlice_registerClass_0x10d0e7c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a7a0));
        }
        return x0;
        // 0x10d0d90..0x10d0df8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10d0fd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10d0fd0..0x10d0fd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10d1c30 (240 bytes, 60 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemProtectorShield;
        this->ptr_10 = (&vtable_GridItemProtectorShield + 544);
        sub_10d1d20(this);
        x20 = (int64_t)(this->m_shieldSlices);
        if (x20 != 0) {
            x0 = (int64_t)(x20);
            x8 = (int64_t)(this->m_shieldSlices_end);
            if (x8 != x0) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 24));
                } while (x20 != x8);
                x0 = (int64_t)(this->m_shieldSlices);
            }
            this->m_shieldSlices_end = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_children);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_children_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_children);
                goto loc_10d1cd0;
            }
            x0 = (int64_t)(x21);
            loc_10d1cd0:
            this->m_children_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_shieldParentZombie);
        return GridItem_vfunc_2_0x805da0(this);
        // 0x10d1c30..0x10d1d20: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x10d1fac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemProtectorShield_vfunc_2_0x10d1c30(this);
        return operator_delete@plt(this);
        // 0x10d1fac..0x10d1fd0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x10d2d5c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BoardEntity_vfunc_13_0x628278(this);
        sub_10d2514(this);
        return sub_10d2300(this);
        // 0x10d2d5c..0x10d2d88: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x10d3294 (256 bytes, 64 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RealObject_vfunc_14_0x10b0008(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_shieldState)) != 0) {
            x8 = (int64_t)(this->m_shieldSlices);
            if (x8_end != x8) {
                x22 = 0;
                x23 = 12;
                x24 = 1;
                x25 = (int64_t)(g_data_0x10d3394);
                x28 = 0xaaaaaaaaaaaaaaab;
                do {
                    *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, x25);
                    auto call_3_1 = sub_135a5cc(arg1, *(int32_t*)((x8 + x23)), &local_8);
                    x0 = (int64_t)(call_3_1);
                    x8 = (int64_t)(this->m_shieldSlices);
                    x22 = (int64_t)((x22 + 1));
                    x23 = (int64_t)((x23 + 24));
                } while ((uint64_t)((((int64_t)((x8_end - x8)) >> 3) * x28)) > (uint64_t)(x22));
            }
        }
        return x0;
        // 0x10d3294..0x10d3394: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x10d2130 (464 bytes, 116 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        GridItem_vfunc_29_0x806314(this);
        auto call_0_2 = sub_10d2300(this);
        x0 = (int64_t)(call_0_2);
        if (((int32_t)((((int32_t)(this->m_shieldState)) | 2))) == 3) {
            auto call_1_1 = sub_10d2514(this);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_shieldStateStartTime), 0.5f); // 0x10d21c0
            if ((((TimeMgr*)(x20))->m_curTime - this->m_shieldStateStartTime) >= 0.5f) {
                if (((int32_t)(this->m_shieldState)) == 1) {
                    this->m_shieldState = 2;
                } else {
                    this->m_shieldState = 0;
                    sub_10d1d20(this);
                    auto call_6_2 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_shieldParentZombie);
                    x20 = (int64_t)(&this->m_shieldParentZombie);
                    if (((call_6_2) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        if (x21 != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(x20);
                            sub_b475f0(x20);
                        }
                    }
                    auto call_17_1 = sub_8aeb28(this);
                    x0 = (int64_t)(call_17_1);
                }
            }
        }
        return x0;
        // 0x10d2130..0x10d2300: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[37] @ 0x10d3c58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x10d3c58..0x10d3c60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x10d2060 (208 bytes, 52 instructions)
    // floats: [32]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->m_health = 0;
        sub_10b013c(this, 2);
        this->m_shieldHP = std::bit_cast<float>((int32_t)(0x447a0000));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(&this->m_shieldParentZombie, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        this->m_shieldState = 0;
        this->m_shieldArea = 0;
        this->m_shieldArea_mWidth = 0;
        this->m_shieldSizeY = std::bit_cast<float>((int32_t)(0x40400000));
        this->m_shieldLastHitTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_shieldStateStartTime = 32.0 /* rodata 0x1c12c80: f32x2={0.0f, 3.0f} */;
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x10d2060..0x10d2130: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a6788 (264 bytes, 66 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a6788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x681fec(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_6a6808;
            }
        }
        x19 = 0;
        loc_6a6808:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6a6788..0x6a6890: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x6b15f0 (80 bytes, 20 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b15f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sinf@plt(((farg3 / farg0) * 6.2831855f), 6.2831855f);
        return call_0_1;
        // 0x6b15f0..0x6b1640: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb46d88 (276 bytes, 69 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b46d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieFutureProtectorProps_getRtClass_0xdb0420();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb46d88..0xb46e9c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb475f0 (140 bytes, 35 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b475f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x468))) - 1));
        if (x8 >= 0) {
            *(int32_t*)((char*)(arg0) + 0x468) = ((int32_t)x8);
        }
        *(uint8_t*)((char*)(arg0) + 0x464) = 0;
        auto call_2_1 = sub_b46d88(arg0);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(call_2_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x46c) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x280));
        return (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x280));
        // 0xb475f0..0xb4767c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10d0d28 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto GridItemProtectorShield_getRtClass_0x10d0d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a7a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a7a0) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemProtectorShield", call_1_2, &GridItemProtectorShield_construct_0x10d0df8);
            ProtectorShieldSlice_registerClass_0x10d0e7c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a7a0));
        }
        return x0;
        // 0x10d0d28..0x10d0d90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10d0df8 (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto GridItemProtectorShield_construct_0x10d0df8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(408);
        sub_805c04();
        *(int64_t*)(call_0_1) = &vtable_GridItemProtectorShield;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemProtectorShield + 544);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 304));
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x190) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x160) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        return call_0_1;
        // 0x10d0df8..0x10d0e7c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x10d0e7c (340 bytes, 85 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ProtectorShieldSlice_registerClass_0x10d0e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ProtectorShieldSlice";
                x0->vfunc_5(sp, &ProtectorShieldSlice_buildSymbols_0x10d0fd8, 24, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("GridItemProtectorShield") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("GridItemProtectorShield");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &GridItemProtectorShield_buildSymbols_0x10d13ac, 408, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x10d0e7c..0x10d0fd0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x10d0fd8 (980 bytes, 245 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ProtectorShieldSlice_buildSymbols_0x10d0fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0;
        std::string sso_30 = "IsBottomPiece";
        auto vcall_0_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 0, vcall_0_1);
        sso_30 = "IsTopPiece";
        auto vcall_2_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 1, vcall_2_1);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x59706f54;
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 4, vcall_4_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 14;
        local_31 = 0x596d6f74746f42;
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 8, vcall_6_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "RenderOrder";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 12, vcall_8_1);
        local_18 = 0;
        local_18 = 24;
        local_0 = 0;
        local_0 = 38;
        std::string sso_18 = "OwningShield";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_10_2 = sub_161b22c(arg0, &local_30);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_12_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 16, x21);
        x0 = (int64_t)(vcall_12_1);
        return x0;
        // 0x10d0fd8..0x10d13ac: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0x10d13ac (1964 bytes, 491 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto GridItemProtectorShield_buildSymbols_0x10d13ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a7a0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7a0) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemProtectorShield", call_1_2, &GridItemProtectorShield_construct_0x10d0df8);
            ProtectorShieldSlice_registerClass_0x10d0e7c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7a0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7a0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7a0) = call_3_1;
            auto call_3_2 = GridItem_getRtClass_0x8051ec();
            call_3_1->vfunc_8("GridItemProtectorShield", call_3_2, &GridItemProtectorShield_construct_0x10d0df8);
            ProtectorShieldSlice_registerClass_0x10d0e7c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7a0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_50 = 0;
        local_50 = 16;
        local_60 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_30 = "m_shieldParentZombie";
        std::string sso_18 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_18, /* sret_x8= */ &local_50);
        auto call_6_3 = sub_161b22c(arg0, &local_50);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 304, x21);
        std::string sso_50 = "m_shieldHP";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 312, vcall_12_1);
        sso_50 = "m_shieldState";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 316, vcall_14_1);
        sso_50 = "m_shieldStateStartTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 320, vcall_16_1);
        sso_50 = "m_shieldSizeX";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 324, vcall_18_1);
        sso_50 = "m_shieldSizeY";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 328, vcall_20_1);
        sso_50 = "m_children";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_22_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x21) = 0;
        auto call_22_2 = sub_63fcbc(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 336, call_22_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_shieldArea";
        local_30 = 0;
        local_38 = 0;
        local_30 = 8;
        local_40 = 0;
        auto call_26_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 360, call_26_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_shieldLastHitTime";
        auto vcall_30_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 376, vcall_30_1);
        sso_50 = "m_shieldSlices";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_32_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x20) = 62;
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(__int128*)(call_32_1) = *(__int128*)("std::vector<ProtectorShieldSlice>");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("std::vector<ProtectorShieldSlice>") + 0x10);
        *(uint8_t*)((char*)(call_32_1) + 0x21) = 0;
        auto call_32_2 = sub_10d3c60(arg0, &local_30);
        auto vcall_32_3 = arg0->vfunc_13(arg1, &sso_50, 0x180, call_32_2);
        x0 = (int64_t)(vcall_32_3);
        if (((local_30) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        // 0x10d13ac..0x10d1b58: 491 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 66 basic blocks (11 unwind)
    }

    // helper @ 0x10d1d20 (428 bytes, 107 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10d1d20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_children_end);
        x21 = (int64_t)(this->m_children);
        if (x0->m_children_end != x0->m_children) {
            x23 = 0;
            x24 = 0;
            do {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c((x21 + x23));
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)((x21 + x23));
                if (((x0) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x21);
                    x0 = (int64_t)(call_7_1);
                    if (x20 != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve((this->m_children + x23));
                        auto call_12_2 = sub_8aeb28(x20);
                        x0 = (int64_t)(call_12_2);
                    }
                }
                x20 = (int64_t)(this->m_children_end);
                x21 = (int64_t)(this->m_children);
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((x20 - x21)) >> 3)));
        }
        loc_10d1e4c:
        if (x21 != x20) goto loc_10d1e40;
        this->m_children_end = x21;
        x8 = (int64_t)(this->m_shieldSlices_end);
        x20 = (int64_t)(this->m_shieldSlices);
        if (x8 != x20) {
            do {
                auto call_18_1 = RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x0 = (int64_t)(call_18_1);
                x8 = (int64_t)((x8 - 24));
            } while (x20 != x8);
        }
        this->m_shieldSlices_end = x20;
        return x0;
        loc_10d1e40: // loop header
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
        x0 = (int64_t)(call_15_1);
        x20 = (int64_t)((x20 - 8));
        goto loc_10d1e4c;
        // 0x10d1d20..0x10d1ecc: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x10d1ecc (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d1ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x0 = (int64_t)(x20);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != x0) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 24));
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x10d1ecc..0x10d1f38: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x10d1f38 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d1f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_10d1f8c;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_10d1f90;
        }
        return x0;
        loc_10d1f8c:
        x0 = (int64_t)(x21);
        loc_10d1f90:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x10d1f38..0x10d1fa4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x10d1fa4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto GridItemProtectorShield_0x10_vfunc_0_0x10d1fa4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemProtectorShield_vfunc_2_0x10d1c30((this - 16));
        // 0x10d1fa4..0x10d1fac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d1fd0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto GridItemProtectorShield_0x10_vfunc_1_0x10d1fd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemProtectorShield_vfunc_2_0x10d1c30((this - 16));
        return operator_delete@plt((this - 16));
        // 0x10d1fd0..0x10d1ff8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d2300 (532 bytes, 133 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d2300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d10 = 0.0, d11 = 0.0;
        sub_ce4d8c(arg0);
        sub_ce4d8c();
        auto call_0_3 = sub_ce4d8c();
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((*(float*)((arg0 + 324)) * 64.0f), (*(float*)((char*)((arg0 + 324)) + 0x4) * 76.0f)))); // 0x10d2354
        auto v0_4 = ((((int32_t)(std::bit_cast<uint32_t>(d0))) >= 0) ? ((int32_t)(std::bit_cast<uint32_t>(d0))) : (((int32_t)(std::bit_cast<uint32_t>(d0))) + 1));
        auto v0_5 = ((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) >= 0) ? ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) : (((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) + 1));
        auto v0_6 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1c))))) - ((int32_t)(((int32_t)(v0_5))) >> 1)))) - 24);
        *(double*)((char*)(arg0) + 0x170) = d0;
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18))))) - ((int32_t)(((int32_t)(v0_4))) >> 1))));
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(v0_6));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int32_t*)((char*)(call_0_3) + 0x444));
        x9 = (int64_t)(*(int32_t*)((char*)(call_0_3) + 0x44c));
        x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18))));
        x23 = (int64_t)(std::bit_cast<uint32_t>(d0));
        x24 = (int64_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)));
        x25 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18))))) - ((int32_t)(((int32_t)(v0_4))) >> 1)));
        x26 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1c))));
        x27 = (int64_t)(v0_6);
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
        if (((int32_t)(x27)) < ((int32_t)(*(int32_t*)((char*)(x0) + 0x444)))) {
            *(int32_t*)((char*)(arg0) + 0x174) = ((int32_t)((((int32_t)((((int32_t)x24) - ((int32_t)x8)))) + ((int32_t)x27))));
            *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)x8);
            x24 = (int64_t)((((int32_t)((((int32_t)x24) - ((int32_t)x8)))) + ((int32_t)x27)));
            x27 = (int64_t)(((int32_t)x8));
        }
        x8 = (int64_t)((((int32_t)x9) + ((int32_t)x8)));
        x10 = (int64_t)((((int32_t)x24) + ((int32_t)x27)));
        if (((int32_t)(x8)) < ((int32_t)(x10))) {
            *(int32_t*)((char*)(arg0) + 0x174) = ((int32_t)((((int32_t)((((int32_t)x24) + ((int32_t)x8)))) - ((int32_t)x10))));
            x24 = (int64_t)((((int32_t)((((int32_t)x24) + ((int32_t)x8)))) - ((int32_t)x10)));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13c));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 3) {
                loc_10d24f0:
                return x0;
            }
            x20 = 2;
            s10 = (float)(1.0f);
            s11 = (float)(0.0f);
            goto loc_10d23f8;
        }
        x20 = 3;
        s10 = (float)(0.0f);
        s11 = (float)(1.0f);
        loc_10d23f8:
        x21 = (int64_t)TimeMgr::GetInstance();
        float fv10_1 = ((((TimeMgr*)(x21))->m_curTime - *(float*)((char*)(arg0) + 0x140)) + (((TimeMgr*)(x21))->m_curTime - *(float*)((char*)(arg0) + 0x140)));
        nzcv = arm64_fcmp_nzcv(fv10_1, 0.0f); // 0x10d2440
        s0 = (float)(fv10_1);
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x10d244c
            if (s0 < 1.0f) {
                auto call_12_1 = sub_7ca638(((int32_t)x20));
                x0 = (int64_t)(call_12_1);
                x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18))));
                x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x170));
                x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x174));
                x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x168));
                x26 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1c))));
                x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x16c));
                s8 = (float)(*(float*)((char*)(arg0) + 0x18));
                s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
                s10 = (float)((s10 + ((s11 - s10) * call_12_1)));
            } else {
                d10 = (double)(d11);
            }
        }
        float fv14_1 = (s10 * ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x27) - ((int32_t)x26)))) + ((int32_t)x24))))))));
        float fv14_2 = (s10 * ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x25) - ((int32_t)x22)))) + ((int32_t)x23))))))));
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)(((int32_t)((s8 + ((float)((int32_t)(((int32_t)((((int32_t)x25) - ((int32_t)x22))))))))))));
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(((int32_t)((s9 + (s10 * ((float)((int32_t)(((int32_t)((((int32_t)x27) - ((int32_t)x26)))))))))))));
        auto v14_3 = (((int32_t)(((int32_t)((s8 + fv14_2))))) - ((int32_t)(((int32_t)((s8 + ((float)((int32_t)(((int32_t)((((int32_t)x25) - ((int32_t)x22)))))))))))));
        auto v14_4 = (((int32_t)(((int32_t)((s9 + fv14_1))))) - ((int32_t)(((int32_t)((s9 + (s10 * ((float)((int32_t)(((int32_t)((((int32_t)x27) - ((int32_t)x26))))))))))))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v14_3));
        *(int32_t*)((char*)(arg0) + 0x174) = ((int32_t)(v14_4));
        goto loc_10d24f0;
        // 0x10d2300..0x10d2514: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x10d2514 (644 bytes, 161 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10d2514(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d2 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_shieldState);
        s2 = (float)(0.0f);
        if (((int32_t)(x0->m_shieldState)) != 0) {
            if (((int32_t)x8) != 3) {
                if (((int32_t)x8) != 2) goto loc_10d257c;
                s2 = (float)(1.0f);
                goto loc_10d260c;
            }
            x20 = 2;
            s2 = (float)(1.0f);
            s8 = (float)(0.0f);
            loc_10d2584:
            x21 = (int64_t)TimeMgr::GetInstance();
            float fv8_1 = ((((TimeMgr*)(x21))->m_curTime - this->m_shieldStateStartTime) + (((TimeMgr*)(x21))->m_curTime - this->m_shieldStateStartTime));
            nzcv = arm64_fcmp_nzcv(fv8_1, 0.0f); // 0x10d25d4
            s0 = (float)(fv8_1);
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x10d25e0
                if (s0 < 1.0f) {
                    *(__int128*)(&local_0) = d2;
                    auto call_10_1 = sub_7ca638(((int32_t)x20));
                    x0 = (int64_t)(call_10_1);
                    s2 = (float)((*(__int128*)(&local_0) + ((s8 - *(__int128*)(&local_0)) * call_10_1)));
                } else {
                    d2 = (double)(d8);
                }
            }
        }
        loc_10d260c:
        x27 = (int64_t)(this->m_children);
        if (x27_end == x27) {
            loc_10d2618: // loop header
            return x0;
        }
        x21 = 0;
        x23 = 0;
        x25 = (int64_t)(this->m_position_mZ);
        x26 = 76;
        d8 = (double)(simd_pack_f32x2(s2, s2));
        do {
            x20 = (int64_t)RtWeakPtr_Resolve((x27 + x21));
            double fv20_2 = simd_insert_u32(std::bit_cast<float>(((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x138))) << 6)))), 1, ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x13c))) * ((int32_t)x26)))));
            d0 = (double)(simd_scvtf_2s(fv20_2)); // 0x10d26dc
            double fv20_3 = simd_pack_f32x2((*(float*)(&local_10) + (s8 * simd_lane_f32(d0, 0))), (*(float*)(&local_14) + (simd_lane_f32(d8, 1) * simd_lane_f32(d0, 1))));
            *(float*)(&local_10) = (*(float*)(&local_10) + (s8 * simd_lane_f32(d0, 0)));
            *(float*)(&local_14) = (*(float*)(&local_14) + (simd_lane_f32(d8, 1) * simd_lane_f32(d0, 1)));
            auto call_20_4 = RtObjectIdMgr_GetInstance_0x14ead90(fv20_3, *(double*)(&local_10));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_4, (this->m_children + x21), /* sret_x8= */ &local_20);
            auto call_20_6 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x20 = (int64_t)(call_20_4);
            if (((call_20_6) & 1) == 0) {
                auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_21_1)));
                x0 = (int64_t)(call_21_2);
                if (x0 != 0) {
                    auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x20 = (int64_t)(call_22_1);
                    goto loc_10d273c;
                }
            }
            x20 = 0;
            loc_10d273c:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto vcall_24_2 = x20->vfunc_13(&local_10);
            x0 = (int64_t)(vcall_24_2);
            x21 = (int64_t)((x21 + 8));
            x23 = (int64_t)((x23 + 1));
            x27 = (int64_t)(this->m_children);
        } while ((uint64_t)(x23) < (uint64_t)(((int64_t)((x27_end - x27)) >> 3)));
        goto loc_10d2618;
        loc_10d257c:
        x20 = 3;
        s8 = (float)(1.0f);
        goto loc_10d2584;
        // 0x10d2514..0x10d2798: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x10d3394 (2004 bytes, 501 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d3394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0, d13 = 0.0, d14 = 0.0, d15 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), 80.0f);
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 145.0f);
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_3, (arg0 + 16), /* sret_x8= */ &local_80);
        auto call_0_5 = RtWeakPtr_IsNull_0x14d926c(&local_80);
        x21 = (int64_t)((arg0 + 16));
        x22 = (int64_t)(call_0_3);
        x26 = 0x25a4618;
        x27 = (int64_t)(__tp_idr_el0());
        d9 = (double)(call_0_2);
        d15 = (double)(call_0_1);
        if (((call_0_5) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_80);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_80);
                x22 = (int64_t)(call_2_1);
                goto loc_10d345c;
            }
        }
        x22 = 0;
        loc_10d345c:
        *(float*)(&local_68) = (-s9);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        s0 = (float)(simd_scvtf(*(float*)((char*)(x22) + 0x168))); // 0x10d3474
        auto call_4_2 = sub_6d0dd4(*(int64_t*)(x26), s0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        x24 = -1;
        x25 = (int64_t)(&vtable_TimeMgr);
        x28 = (int64_t)(&vtable_TimeMgr);
        s8 = (float)(0.5555556f);
        s10 = (float)(1.0f);
        d11 = (double)(call_4_2);
        s12 = (float)(5.0f);
        s13 = (float)(0.0f);
        do {
            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if (x22 == 0) {
                auto call_6_1 = operator_new@plt(104);
                memset@plt(call_6_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_6_1;
                *(int64_t*)(call_6_1) = x25;
                x22 = (int64_t)(call_6_1);
            }
            auto call_7_1 = fmodf@plt(((((float)((int32_t)(((int32_t)((((int32_t)x24) + 1)))))) * s8) + *(float*)((char*)(x22) + 0x24)), d12);
            nzcv = arm64_fcmp_nzcv((call_7_1 / s12), 0.0f); // 0x10d34fc
            x22 = (int64_t)((((int32_t)x24) + 1));
            s0 = (float)((call_7_1 / s12));
            s1 = (float)(0.0f);
            if (s0 > s1) {
                nzcv = arm64_fcmp_nzcv(s0, s10); // 0x10d3508
                d1 = (double)(d12);
                if (s0 < s10) {
                    auto call_9_1 = sub_7ca638(3);
                    s1 = (float)(((call_9_1 * s12) + s13));
                }
            }
            local_70 = (int64_t)(((int32_t)x22));
            *(float*)(&local_74) = s1;
            x8 = (int64_t)(local_88);
            if ((uint64_t)(x8) < (uint64_t)(local_90)) {
                *(int64_t*)(x8) = local_70;
                local_88 = (int64_t)((local_88 + 8));
            } else {
                sub_10d45cc(&local_80, &local_70);
            }
            x24 = (int64_t)((((int32_t)x24) + 1));
        } while ((uint64_t)(((int32_t)(x24))) < (uint64_t)(8));
        auto call_14_1 = sub_10d4710(local_80, local_88);
        local_50 = (int64_t)(x8);
        x0 = (int64_t)(call_14_1);
        if (x22 != x8) {
            local_40 = (int64_t)((arg1 + 56));
            local_64 = (int64_t)(((int32_t)(((int32_t)(s11)))));
            *(float*)(&local_60) = 3.4028235e+38f;
            *(float*)(&local_5c) = 0.05f;
            *(float*)(&local_1c) = (s9 + 0.0f);
            *(float*)(&local_3c) = (0.0f - s15);
            *(float*)(&local_6c) = 0.1f;
            *(float*)(&local_18) = 0.9f;
            *(float*)(&local_48) = 255.0f;
            *(float*)(&local_4c) = s15;
            s14 = (float)(5.0f);
            do {
                sub_154e9ac(arg1);
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x22) + 0x4) / s14), 0.0f); // 0x10d3600
                x24 = (int64_t)(((*(float*)((char*)(x22) + 0x4) / s14) > 0.0f));
                x28 = (int64_t)(*(int32_t*)(x22));
                d8 = (double)(d15);
                s13 = (float)((*(float*)((char*)(x22) + 0x4) / s14));
                if (s13 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s13, s10); // 0x10d3610
                    s8 = (float)(0.0f);
                    if (s13 < s10) {
                        auto call_18_1 = sub_7ca638(3, d13);
                        s8 = (float)((s15 + (*(float*)(&local_3c) * call_18_1)));
                    }
                }
                x27 = (int64_t)RtWeakPtr_Resolve(x21);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x25) + 0x178), *(float*)(&local_60)); // 0x10d3694
                s0 = (float)(*(float*)(&local_60));
                s11 = (float)(*(float*)((char*)(x25) + 0x178));
                if (s11 < s0) {
                    x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if (x25 == 0) {
                        auto call_25_1 = operator_new@plt(104);
                        memset@plt(call_25_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_25_1;
                        *(int64_t*)(call_25_1) = local_10;
                        x25 = (int64_t)(call_25_1);
                    }
                    s0 = (float)((*(float*)((char*)(x25) + 0x24) - s11));
                }
                nzcv = arm64_fcmp_nzcv((s0 * 4.0f), 0.0f); // 0x10d36dc
                s0 = (float)((s0 * 4.0f));
                d12 = (double)(d10);
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, s10); // 0x10d36e8
                    s12 = (float)(0.0f);
                    if (s0 < s10) {
                        auto call_29_1 = sub_7ca638(2);
                        s12 = (float)((s10 - call_29_1));
                    }
                }
                x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                d15 = (double)(d14);
                if (x25 == 0) {
                    auto call_31_1 = operator_new@plt(104);
                    memset@plt(call_31_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_31_1;
                    *(int64_t*)(call_31_1) = &vtable_TimeMgr;
                    x25 = (int64_t)(call_31_1);
                }
                auto call_32_1 = sub_6b15f0(*(float*)(&local_6c), -1.0f, d10, ((((float)((int32_t)x28)) * *(float*)(&local_5c)) + *(float*)((char*)(x25) + 0x24)));
                d14 = (double)(call_32_1);
                x27 = (int64_t)RtWeakPtr_Resolve(x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x13c));
                s2 = (float)(0.0f);
                if (((int32_t)(x8)) != 0) {
                    if (((int32_t)x8) != 3) {
                        if (((int32_t)x8) != 2) goto loc_10d3800;
                        nzcv = arm64_fcmp_nzcv(s13, 0.0f); // 0x10d37dc
                        d2 = (double)(d10);
                        if (s13 > 0.0f) goto loc_10d388c;
                        goto loc_10d38c8;
                    }
                    x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    x28 = 2;
                    d2 = (double)(d10);
                    s11 = (float)(0.0f);
                    if (x25 == 0) {
                        loc_10d3810:
                        *(__int128*)(&local_20) = d2;
                        auto call_44_1 = operator_new@plt(104);
                        memset@plt(call_44_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_44_1;
                        *(int64_t*)(call_44_1) = &vtable_TimeMgr;
                        x25 = (int64_t)(call_44_1);
                        d2 = (double)(*(__int128*)(&local_20));
                    }
                    loc_10d3848:
                    float fv45_1 = ((*(float*)((char*)(x25) + 0x24) - *(float*)((char*)(x27) + 0x140)) + (*(float*)((char*)(x25) + 0x24) - *(float*)((char*)(x27) + 0x140)));
                    nzcv = arm64_fcmp_nzcv(fv45_1, 0.0f); // 0x10d3858
                    s0 = (float)(fv45_1);
                    if (s0 > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, s10); // 0x10d3860
                        if (s0 >= s10) goto loc_10d38bc;
                        *(__int128*)(&local_20) = d2;
                        auto call_47_1 = sub_7ca638(((int32_t)x28));
                        s2 = (float)((*(__int128*)(&local_20) + ((s11 - *(__int128*)(&local_20)) * call_47_1)));
                    }
                }
                nzcv = arm64_fcmp_nzcv(s13, 0.0f); // 0x10d3884
                if (s13 > 0.0f) {
                    loc_10d388c: // loop header
                    nzcv = arm64_fcmp_nzcv(s13, s10); // 0x10d388c
                    s0 = (float)(0.0f);
                    if (s13 >= s10) goto loc_10d38d0;
                    *(__int128*)(&local_20) = d2;
                    auto call_50_1 = sub_7ca638(1, d13);
                    s0 = (float)(((*(float*)(&local_1c) * call_50_1) - s9));
                    d2 = (double)(*(__int128*)(&local_20));
                    goto loc_10d38d0;
                }
                loc_10d38c8:
                x24 = 0;
                s0 = (float)(*(float*)(&local_68));
                loc_10d38d0:
                d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(((s8 + ((s12 * s14) * d15)) * s2), (s0 * s2)))); // 0x10d38ec
                d1 = (double)(simd_scvtf_2s(d1)); // 0x10d38f0
                double fv53_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
                s0 = (float)(*(float*)(&local_6c));
                d14 = (double)(d15);
                s15 = (float)(*(float*)(&local_4c));
                if (((int32_t)x24) != 0) {
                    nzcv = arm64_fcmp_nzcv(s13, s10); // 0x10d3908
                    d0 = (double)(d10);
                    if (s13 < s10) {
                        auto call_55_1 = sub_7ca638(3, d13);
                        s0 = (float)(((call_55_1 * *(float*)(&local_18)) + *(float*)(&local_6c)));
                    }
                }
                sub_153bc20(&local_70, 255, 255, 255, ((int32_t)((s0 * *(float*)(&local_48)))), (s0 * *(float*)(&local_48)), *(float*)(&local_48));
                *(__int128*)(local_40) = *(__int128*)(&local_70);
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                auto call_56_2 = sub_6d0dd4(*(int64_t*)(x26), *(float*)((char*)(arg0) + 0x4));
                x27 = (int64_t)(((int32_t)(call_56_2)));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1))) != 0) {
                    auto call_57_1 = sub_6d31f0(g_data_0x258a720);
                    sub_154fec4(arg1, call_57_1, local_64, ((int32_t)x27));
                    auto call_57_3 = sub_6a6788(g_data_0x258a720);
                    x27 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_57_3) + 0x4c))) + ((int32_t)x27)));
                }
                auto call_58_1 = sub_6d0dd4(*(int64_t*)(x26), *(float*)((char*)(arg0) + 0x8));
                x28 = (int64_t)(((int32_t)((call_58_1 - ((float)((int32_t)x27))))));
                if (((int32_t)(*(uint8_t*)(arg0))) != 0) {
                    auto call_59_1 = sub_6a6788(g_data_0x258a748);
                    x28 = (int64_t)((((int32_t)x28) - ((int32_t)(*(int32_t*)((char*)(call_59_1) + 0x4c)))));
                }
                if (((int32_t)x28) >= 1) {
                    auto call_61_1 = sub_6d31f0(g_data_0x258a770);
                    sub_6a6788(g_data_0x258a770);
                    auto call_61_3 = sub_1523624();
                    sub_15506a8(arg1, call_61_1, local_64, ((int32_t)x27), ((int32_t)(call_61_3)), ((int32_t)x28));
                    x27 = (int64_t)((((int32_t)x28) + ((int32_t)x27)));
                }
                if (((int32_t)(*(uint8_t*)(arg0))) != 0) {
                    auto call_63_1 = sub_6d31f0(g_data_0x258a748);
                    sub_154fec4(arg1, call_63_1, local_64, ((int32_t)x27));
                }
                auto call_64_1 = sub_154eb48(arg1);
                x0 = (int64_t)(call_64_1);
                x22 = (int64_t)((x22 + 8));
            } while (x22 != local_50);
        }
        if (x22 != 0) {
            auto call_67_1 = operator_delete@plt(x22);
            x0 = (int64_t)(call_67_1);
        }
        return x0;
        loc_10d3800:
        x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        x28 = 3;
        d11 = (double)(d10);
        if (x25 != 0) goto loc_10d3848;
        goto loc_10d3810;
        loc_10d38bc:
        nzcv = arm64_fcmp_nzcv(s13, 0.0f); // 0x10d38c0
        d2 = (double)(d11);
        if (s13 > 0.0f) goto loc_10d388c;
        goto loc_10d38c8;
        // 0x10d3394..0x10d3b68: 501 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 92 basic blocks (14 unwind)
    }

    // helper @ 0x10d3c60 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d3c60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ProtectorShieldSlice;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x10d3c60..0x10d3d34: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10d45b0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d45b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10d45b0..0x10d45cc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10d45cc (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d45cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_10d46ec;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_10d4678;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_10d4678:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_10d4684: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10d46ec:
        x23 = 0;
        goto loc_10d4684;
        // 0x10d45cc..0x10d4710: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x10d4710 (1956 bytes, 489 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d4710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x25 = 7993;
        loc_10d4750: // loop header
        x20 = (int64_t)(x22);
        x21 = (int64_t)((x19 - 8));
        x28 = (int64_t)((x19 - 16));
        loc_10d4770:
        x8 = (int64_t)(((int64_t)((x19 - x20)) >> 3));
        x9 = (int64_t)((x19 - x20));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 55) goto loc_10d4bf0;
            x22 = (int64_t)((x20 + (((int64_t)(((x8 >= 0) ? x8 : (x8 + 1))) >> 1) << 3)));
            x26 = (int64_t)(((int64_t)(((x8 >= 0) ? x8 : (x8 + 1))) >> 1));
            if (x9 >= x25) {
                auto call_7_1 = sub_10d4eb4(x20, (x20 + (((int64_t)(((x8 < 0) ? (x8 + 3) : x8)) >> 2) << 3)), x22, (x22 + (((int64_t)(((x8 < 0) ? (x8 + 3) : x8)) >> 2) << 3)));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x22 + (((int64_t)(((x8 < 0) ? (x8 + 3) : x8)) >> 2) << 3))) + 0x4), *(float*)((char*)(x19) - 0x4)); // 0x10d47d8
                x0 = (int64_t)(call_7_1);
                x23 = (int64_t)((x20 + (((int64_t)(((x8 < 0) ? (x8 + 3) : x8)) >> 2) << 3)));
                x24 = (int64_t)((x22 + (((int64_t)(((x8 < 0) ? (x8 + 3) : x8)) >> 2) << 3)));
                x27 = (int64_t)(((int64_t)(((x8 < 0) ? (x8 + 3) : x8)) >> 2));
                s0 = (float)(*(float*)((char*)((x22 + (((int64_t)(((x8 < 0) ? (x8 + 3) : x8)) >> 2) << 3))) + 0x4));
                s1 = (float)(*(float*)((char*)(x19) - 0x4));
                if (*(float*)((char*)(x24) + 0x4) >= s1) goto loc_10d48c0;
                *(int32_t*)(x24) = ((int32_t)(*(int32_t*)((char*)(x19) - 0x8)));
                *(int32_t*)((char*)(x19) - 0x8) = ((int32_t)(*(int32_t*)(x24)));
                *(float*)((char*)(x24) + 0x4) = s1;
                *(float*)((char*)(x19) - 0x4) = s0;
                nzcv = arm64_fcmp_nzcv(*(float*)(((x20 + (x26 << 3)) + 0x4)), *(float*)((char*)(x24) + 0x4)); // 0x10d4804
                x8 = (int64_t)(((x20 + (x26 << 3)) + 0x4));
                s0 = (float)(*(float*)(((x20 + (x26 << 3)) + 0x4)));
                s1 = (float)(*(float*)((char*)(x24) + 0x4));
                if (*(float*)(x8) >= s1) goto loc_10d4918;
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x24)));
                *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x22)));
                *(float*)(x8) = s1;
                *(float*)((char*)(x24) + 0x4) = s0;
                nzcv = arm64_fcmp_nzcv(*(float*)(((x20 + (x27 << 3)) + 0x4)), *(float*)(x8)); // 0x10d4830
                x9 = (int64_t)(((x20 + (x27 << 3)) + 0x4));
                s0 = (float)(*(float*)(((x20 + (x27 << 3)) + 0x4)));
                s1 = (float)(*(float*)(x8));
                if (*(float*)(x9) >= s1) goto loc_10d4970;
                *(int32_t*)(x23) = ((int32_t)(*(int32_t*)(x22)));
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x23)));
                *(float*)(x9) = s1;
                *(float*)(x8) = s0;
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x4), *(float*)(x9)); // 0x10d4858
                s0 = (float)(*(float*)((char*)(x20) + 0x4));
                s1 = (float)(*(float*)(x9));
                if (s0 >= s1) goto loc_10d4978;
                *(int32_t*)(x20) = ((int32_t)(*(int32_t*)(x23)));
                *(int32_t*)(x23) = ((int32_t)(*(int32_t*)(x20)));
                *(float*)((char*)(x20) + 0x4) = s1;
                *(float*)(x9) = s0;
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_10d497c;
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x4), *(float*)((x22 + 0x4))); // 0x10d4890
            x8 = (int64_t)((x22 + 0x4));
            s0 = (float)(*(float*)((char*)(x20) + 0x4));
            s1 = (float)(*(float*)((x22 + 0x4)));
            s2 = (float)(*(float*)((char*)(x19) - 0x4));
            if (s0 < *(float*)(x8)) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x10d4898
                if (s1 >= s2) goto loc_10d4920;
                *(int32_t*)(x20) = ((int32_t)(*(int32_t*)((char*)(x19) - 0x8)));
                *(int32_t*)((char*)(x19) - 0x8) = ((int32_t)(*(int32_t*)(x20)));
                *(float*)((char*)(x20) + 0x4) = s2;
                *(float*)((char*)(x19) - 0x4) = s0;
                x0 = 1;
                goto loc_10d497c;
            }
            nzcv = arm64_fcmp_nzcv(s1, s2); // 0x10d48cc
            if (s1 < s2) {
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)((char*)(x19) - 0x8)));
                *(int32_t*)((char*)(x19) - 0x8) = ((int32_t)(*(int32_t*)(x22)));
                *(float*)(x8) = s2;
                *(float*)((char*)(x19) - 0x4) = s1;
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x4), *(float*)(x8)); // 0x10d48f4
                s0 = (float)(*(float*)((char*)(x20) + 0x4));
                s1 = (float)(*(float*)(x8));
                if (s0 >= s1) goto loc_10d4968;
                *(int32_t*)(x20) = ((int32_t)(*(int32_t*)(x22)));
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x20)));
                *(float*)((char*)(x20) + 0x4) = s1;
                *(float*)(x8) = s0;
                loc_10d4958:
                x0 = 2;
                goto loc_10d497c;
            }
            x0 = 0;
            loc_10d497c:
            nzcv = arm64_fcmp_nzcv(*(float*)(x8), *(float*)((char*)(x20) + 0x4)); // 0x10d4984
            s0 = (float)(*(float*)((char*)(x20) + 0x4));
            s1 = (float)(*(float*)(x8));
            if (s1 < s0) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x20 == x8) goto loc_10d4ac0;
                loc_10d49a0: // loop header
                nzcv = arm64_fcmp_nzcv(s1, *(float*)((char*)(x8) + 0x4)); // 0x10d49a4
                s2 = (float)(*(float*)((char*)(x8) + 0x4));
                if (s1 >= s2) {
                    x8 = (int64_t)((x8 - 8));
                    if (x20 != x8) goto loc_10d49a0;
                    goto loc_10d4ac0;
                }
                *(int32_t*)(x20) = ((int32_t)(*(int32_t*)(x8)));
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x20)));
                *(float*)((char*)(x20) + 0x4) = s2;
                *(float*)((char*)(x8) + 0x4) = s0;
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x20 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_10d4a54;
                goto loc_10d4a80;
            }
            loc_10d4a14:
            x9 = (int64_t)((x23 - 8));
            s1 = (float)(*(float*)((char*)(x22) + 0x4));
            do {
                nzcv = arm64_fcmp_nzcv(s1, *(float*)((char*)(x9) + 0xc)); // 0x10d4a24
                bool cond_39 = (s1 < *(float*)((char*)(x9) + 0xc));
                int64_t prev_x9_39 = x9;
                x9 = (int64_t)((x9 + 8));
                s0 = (float)(*(float*)((char*)(prev_x9_39) + 0xc));
            } while (cond_39);
            x23 = (int64_t)((x9 + 8));
            do {
                nzcv = arm64_fcmp_nzcv(s1, *(float*)((char*)(x8) - 0x4)); // 0x10d4a38
                bool cond_41 = (s1 >= *(float*)((char*)(x8) - 0x4));
                int64_t prev_x8_41 = x8;
                x8 = (int64_t)((x8 - 8));
                s2 = (float)(*(float*)((char*)(prev_x8_41) - 0x4));
            } while (cond_41);
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_10d49f0;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_10d4a54:
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x4), *(float*)((char*)(x22) + 0x4)); // 0x10d4a5c
                s0 = (float)(*(float*)((char*)(x23) + 0x4));
                s1 = (float)(*(float*)((char*)(x22) + 0x4));
                if (s0 < s1) {
                    *(int32_t*)(x23) = ((int32_t)(*(int32_t*)(x22)));
                    *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x23)));
                    *(float*)((char*)(x23) + 0x4) = s1;
                    *(float*)((char*)(x22) + 0x4) = s0;
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_10d4a80:
            if (((int32_t)x0) == 0) {
                auto call_47_1 = sub_10d5038(x20, x23);
                auto call_47_2 = sub_10d5038((x23 + 8), x19);
                x0 = (int64_t)(call_47_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_47_1)));
                if (((x0) & 1) != 0) goto loc_10d4b90;
                if ((((int32_t)x24) & 1) != 0) goto loc_10d4ba8;
            }
            if ((x23 - x20) < (x19 - x23)) goto loc_10d4760;
            goto loc_10d473c;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1c12c88) + (x8 << 2)) + g_data_0x1c12c88)))(x0);
        loc_10d473c: // loop header
        auto call_1_1 = sub_10d4710((x23 + 8), x19);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x23);
        x22 = (int64_t)(x20);
        goto loc_10d4750;
        loc_10d4760: // loop header
        auto call_3_1 = sub_10d4710(x20, x23);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x23 + 8));
        goto loc_10d4770;
        loc_10d48c0:
        x8 = (int64_t)(((x20 + (x26 << 3)) + 4));
        goto loc_10d497c;
        loc_10d4918:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_10d497c;
        loc_10d4920:
        *(int32_t*)(x20) = ((int32_t)(*(int32_t*)(x22)));
        *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x20)));
        *(float*)((char*)(x20) + 0x4) = s1;
        *(float*)(x8) = s0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) - 0x4), s0); // 0x10d493c
        x9 = (int64_t)(*(int32_t*)(x20));
        s1 = (float)(*(float*)((char*)(x19) - 0x4));
        if (s1 > s0) {
            *(int32_t*)(x22) = ((int32_t)(*(int32_t*)((char*)(x19) - 0x8)));
            *(int32_t*)((char*)(x19) - 0x8) = ((int32_t)x9);
            *(float*)(x8) = s1;
            *(float*)((char*)(x19) - 0x4) = s0;
            goto loc_10d4958;
        }
        loc_10d4968:
        x0 = 1;
        goto loc_10d497c;
        loc_10d4970:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_10d497c;
        loc_10d4978:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_10d497c;
        loc_10d49f0: // loop header
        *(int32_t*)(x9) = ((int32_t)(*(int32_t*)(x8)));
        *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x9)));
        *(float*)((char*)(x9) + 0x4) = s2;
        *(float*)((char*)(x8) + 0x4) = s0;
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_10d4a14;
        loc_10d4ac0:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) - 0x4), s0); // 0x10d4ac8
        x8 = (int64_t)((x20 + 8));
        s1 = (float)(*(float*)((char*)(x19) - 0x4));
        if (s1 >= s0) {
            if (x8 == x21) {
                loc_10d4d04:
                return x0;
            }
            x8 = (int64_t)((x20 + 16));
            loc_10d4adc: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x4), s0); // 0x10d4ae0
            s2 = (float)(*(float*)((char*)(x8) - 0x4));
            if (s2 >= s0) {
                x8 = (int64_t)((x8 + 8));
                if (x19 != x8) goto loc_10d4adc;
                goto loc_10d4d04;
            }
            *(int32_t*)((char*)(x8) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x19) - 0x8)));
            *(int32_t*)((char*)(x19) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x8) - 0x8)));
            *(float*)((char*)(x8) - 0x4) = s1;
            *(float*)((char*)(x19) - 0x4) = s2;
        }
        if (x8 == x21) {
        } else {
            loc_10d4b34:
            x22 = (int64_t)((x8 - 8));
            s1 = (float)(*(float*)((char*)(x20) + 0x4));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0xc), s1); // 0x10d4b44
                bool cond_62 = (*(float*)((char*)(x22) + 0xc) >= s1);
                int64_t prev_x22_62 = x22;
                x22 = (int64_t)((x22 + 8));
                s0 = (float)(*(float*)((char*)(prev_x22_62) + 0xc));
            } while (cond_62);
            x8 = (int64_t)((x22 + 8));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) - 0x4), s1); // 0x10d4b58
                bool cond_64 = (*(float*)((char*)(x21) - 0x4) < s1);
                int64_t prev_x21_64 = x21;
                x21 = (int64_t)((x21 - 8));
                s2 = (float)(*(float*)((char*)(prev_x21_64) - 0x4));
            } while (cond_64);
            if ((uint64_t)(x22) < (uint64_t)(x21)) goto loc_10d4b1c;
            x8 = 4;
            loc_10d4b6c: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_10d4750;
            }
        }
        goto loc_10d4d04;
        loc_10d4b1c: // loop header
        *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x21)));
        *(int32_t*)(x21) = ((int32_t)(*(int32_t*)(x22)));
        *(float*)((char*)(x22) + 0x4) = s2;
        *(float*)((char*)(x21) + 0x4) = s0;
        goto loc_10d4b34;
        loc_10d4b90:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x19 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x19 : x23));
        x22 = (int64_t)(x20);
        goto loc_10d4b6c;
        loc_10d4ba8:
        x8 = 2;
        goto loc_10d4b6c;
        loc_10d4bf0:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x4), *(float*)((char*)(x20) + 0xc)); // 0x10d4bfc
        s0 = (float)(*(float*)((char*)(x20) + 0x4));
        s1 = (float)(*(float*)((char*)(x20) + 0x14));
        s2 = (float)(*(float*)((char*)(x20) + 0xc));
        if (s0 < s2) {
            nzcv = arm64_fcmp_nzcv(s2, s1); // 0x10d4c04
            if (s2 >= s1) goto loc_10d4c64;
            *(float*)((char*)(x20) + 0x4) = s1;
            *(int32_t*)(x20) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x10)));
            *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)(*(int32_t*)(x20)));
            goto loc_10d4c94;
        }
        nzcv = arm64_fcmp_nzcv(s2, s1); // 0x10d4c24
        if (s2 < s1) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0x10d4c34
            *(float*)((char*)(x20) + 0xc) = s1;
            *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x10)));
            *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
            *(float*)((char*)(x20) + 0x14) = s2;
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x10));
            if (s0 < s1) {
                *(int32_t*)(x20) = ((int32_t)x8);
                *(float*)((char*)(x20) + 0x4) = s1;
                *(float*)((char*)(x20) + 0xc) = s0;
                *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(*(int32_t*)(x20)));
            }
        }
        loc_10d4c98:
        x10 = (int64_t)((x20 + 24));
        if (x10 != x19) {
            x8 = 0;
            x9 = (int64_t)((x20 + 16));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x4), *(float*)((char*)(x10) + 0x4)); // 0x10d4cb8
                bool cond_86 = (*(float*)((char*)(x9) + 0x4) >= *(float*)((char*)(x10) + 0x4));
                x9 = (int64_t)(x10);
                s0 = (float)(*(float*)((char*)(x10) + 0x4));
                if (!cond_86) {
                    x10 = (int64_t)(*(int32_t*)(x9));
                    x11 = (int64_t)(x8);
                    loc_10d4cc8: // loop header
                    *(int64_t*)((char*)((x20 + x11)) + 0x18) = *(int64_t*)((char*)((x20 + x11)) + 0x10);
                    x12 = (int64_t)((x20 + x11));
                    if (x11 != -16) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x12) + 0xc), s0); // 0x10d4ce4
                        x11 = (int64_t)((x11 - 8));
                        if (*(float*)((char*)(x12) + 0xc) < s0) goto loc_10d4cc8;
                    }
                    *(int32_t*)((char*)(x12) + 0x10) = ((int32_t)x10);
                    *(float*)((char*)(x12) + 0x14) = s0;
                }
                x8 = (int64_t)((x8 + 8));
                x10 = (int64_t)((x9 + 8));
            } while (x10 != x19);
        }
        goto loc_10d4d04;
        loc_10d4c64:
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x10d4c6c
        *(float*)((char*)(x20) + 0x4) = s2;
        *(int32_t*)(x20) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
        *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(*(int32_t*)(x20)));
        *(float*)((char*)(x20) + 0xc) = s0;
        x8 = (int64_t)(*(int32_t*)(x20));
        if (s1 > s0) {
            *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)x8);
            *(float*)((char*)(x20) + 0xc) = s1;
            *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x10)));
            loc_10d4c94:
            *(float*)((char*)(x20) + 0x14) = s0;
        }
        goto loc_10d4c98;
        // 0x10d4710..0x10d4eb4: 489 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 107 basic blocks (5 unwind)
    }

    // helper @ 0x10d4eb4 (388 bytes, 97 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d4eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4), *(float*)((char*)(arg1) + 0x4)); // 0x10d4ec0
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        s0 = (float)(*(float*)((char*)(arg2) + 0x4));
        s1 = (float)(*(float*)((char*)(arg0) + 0x4));
        s2 = (float)(*(float*)((char*)(arg1) + 0x4));
        if (*(float*)((char*)(x0) + 0x4) < *(float*)((char*)(x1) + 0x4)) {
            nzcv = arm64_fcmp_nzcv(s2, s0); // 0x10d4ec8
            if (s2 >= s0) goto loc_10d4f44;
            *(int32_t*)(x0) = ((int32_t)(*(int32_t*)(x2)));
            *(int32_t*)(x2) = ((int32_t)(*(int32_t*)(x0)));
            *(float*)((char*)(x0) + 0x4) = s0;
            *(float*)((char*)(x2) + 0x4) = s1;
            x8 = 1;
            goto loc_10d4f80;
        }
        nzcv = arm64_fcmp_nzcv(s2, s0); // 0x10d4ef0
        if (s2 < s0) {
            *(int32_t*)(x1) = ((int32_t)(*(int32_t*)(x2)));
            *(int32_t*)(x2) = ((int32_t)(*(int32_t*)(x1)));
            *(float*)((char*)(x1) + 0x4) = s0;
            *(float*)((char*)(x2) + 0x4) = s2;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x4), *(float*)((char*)(x1) + 0x4)); // 0x10d4f18
            s0 = (float)(*(float*)((char*)(x0) + 0x4));
            s1 = (float)(*(float*)((char*)(x1) + 0x4));
            if (s0 >= s1) goto loc_10d4f90;
            *(int32_t*)(x0) = ((int32_t)(*(int32_t*)(x1)));
            *(int32_t*)(x1) = ((int32_t)(*(int32_t*)(x0)));
            *(float*)((char*)(x0) + 0x4) = s1;
            *(float*)((char*)(x1) + 0x4) = s0;
            x8 = 2;
            s0 = (float)(*(float*)((char*)(x2) + 0x4));
            goto loc_10d4fa0;
        }
        x8 = 0;
        loc_10d4fa0:
        nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x3) + 0x4)); // 0x10d4fa4
        s1 = (float)(*(float*)((char*)(x3) + 0x4));
        if (s0 < s1) {
            *(int32_t*)(x2) = ((int32_t)(*(int32_t*)(x3)));
            *(int32_t*)(x3) = ((int32_t)(*(int32_t*)(x2)));
            *(float*)((char*)(x2) + 0x4) = s1;
            *(float*)((char*)(x3) + 0x4) = s0;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x4), *(float*)((char*)(x2) + 0x4)); // 0x10d4fcc
            s0 = (float)(*(float*)((char*)(x1) + 0x4));
            s1 = (float)(*(float*)((char*)(x2) + 0x4));
            if (s0 >= s1) {
                return ((int32_t)((((int32_t)x8) + 1)));
            }
            *(int32_t*)(x1) = ((int32_t)(*(int32_t*)(x2)));
            *(int32_t*)(x2) = ((int32_t)(*(int32_t*)(x1)));
            *(float*)((char*)(x1) + 0x4) = s1;
            *(float*)((char*)(x2) + 0x4) = s0;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x4), *(float*)((char*)(x1) + 0x4)); // 0x10d4ff4
            s0 = (float)(*(float*)((char*)(x0) + 0x4));
            s1 = (float)(*(float*)((char*)(x1) + 0x4));
            if (s0 >= s1) {
                return ((int32_t)((((int32_t)x8) + 2)));
            }
            *(int32_t*)(x0) = ((int32_t)(*(int32_t*)(x1)));
            *(int32_t*)(x1) = ((int32_t)(*(int32_t*)(x0)));
            *(float*)((char*)(x0) + 0x4) = s1;
            *(float*)((char*)(x1) + 0x4) = s0;
            x8 = (int64_t)((((int32_t)x8) + 3));
        }
        return ((int32_t)x8);
        loc_10d4f44:
        *(int32_t*)(x0) = ((int32_t)(*(int32_t*)(x1)));
        *(int32_t*)(x1) = ((int32_t)(*(int32_t*)(x0)));
        *(float*)((char*)(x0) + 0x4) = s2;
        *(float*)((char*)(x1) + 0x4) = s1;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x2) + 0x4), s1); // 0x10d4f60
        x8 = (int64_t)(*(int32_t*)(x0));
        s0 = (float)(*(float*)((char*)(x2) + 0x4));
        if (s0 > s1) {
            *(int32_t*)(x1) = ((int32_t)(*(int32_t*)(x2)));
            *(int32_t*)(x2) = ((int32_t)x8);
            *(float*)((char*)(x1) + 0x4) = s0;
            *(float*)((char*)(x2) + 0x4) = s1;
            x8 = 2;
            loc_10d4f80:
            d0 = (double)(d1);
            goto loc_10d4fa0;
        }
        x8 = 1;
        goto loc_10d4fa0;
        loc_10d4f90:
        x8 = 1;
        d0 = (double)(d2);
        goto loc_10d4fa0;
        // 0x10d4eb4..0x10d5038: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x10d5038 (808 bytes, 202 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d5038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c12ca0) + (x8 << 2)) + g_data_0x1c12ca0)))))) { // jump table @ 0x1c12ca0
                case 0: case 1: goto loc_10d5354;
                case 2: goto loc_10d5074;
                case 3: goto loc_10d50a0;
                case 4: goto loc_10d510c;
                case 5: goto loc_10d5124;
                default: goto loc_10d50d8;
            }
            loc_10d5354:
            return x0;
        }
        loc_10d50d8:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4), *(float*)((char*)(arg0) + 0xc)); // 0x10d50e4
        s0 = (float)(*(float*)((char*)(arg0) + 0x4));
        s1 = (float)(*(float*)((char*)(arg0) + 0x14));
        s2 = (float)(*(float*)((char*)(arg0) + 0xc));
        if (s0 < s2) {
            nzcv = arm64_fcmp_nzcv(s2, s1); // 0x10d50ec
            if (s2 >= s1) goto loc_10d5294;
            *(float*)((char*)(arg0) + 0x4) = s1;
            *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)));
            *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)(arg0)));
            goto loc_10d52c4;
        }
        nzcv = arm64_fcmp_nzcv(s2, s1); // 0x10d5218
        if (s2 < s1) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0x10d5228
            *(float*)((char*)(arg0) + 0xc) = s1;
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)));
            *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)));
            *(float*)((char*)(arg0) + 0x14) = s2;
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            if (s0 < s1) {
                *(int32_t*)(arg0) = ((int32_t)x8);
                *(float*)((char*)(arg0) + 0x4) = s1;
                *(float*)((char*)(arg0) + 0xc) = s0;
                *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)(arg0)));
            }
        }
        loc_10d52c8:
        x11 = (int64_t)((arg0 + 24));
        if (x11 != arg1) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)((arg0 + 16));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) + 0x4), *(float*)((char*)(x11) + 0x4)); // 0x10d52ec
                bool cond_29 = (*(float*)((char*)(x10) + 0x4) >= *(float*)((char*)(x11) + 0x4));
                x10 = (int64_t)(x11);
                s0 = (float)(*(float*)((char*)(x11) + 0x4));
                if (!cond_29) {
                    x12 = (int64_t)(*(int32_t*)(x10));
                    x13 = (int64_t)(x8);
                    loc_10d52fc: // loop header
                    *(int64_t*)((char*)((arg0 + x13)) + 0x18) = *(int64_t*)((char*)((arg0 + x13)) + 0x10);
                    x11 = (int64_t)((arg0 + x13));
                    if (x13 != -16) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x11) + 0xc), s0); // 0x10d5318
                        x13 = (int64_t)((x13 - 8));
                        if (*(float*)((char*)(x11) + 0xc) < s0) goto loc_10d52fc;
                    }
                    *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)x12);
                    *(float*)((char*)(x11) + 0x14) = s0;
                    x0 = (int64_t)(((x10 + 8) == arg1));
                    x9 = (int64_t)((((int32_t)x9) + 1));
                    if (((int32_t)(x9)) == 8) goto loc_10d5354;
                }
                x8 = (int64_t)((x8 + 8));
                x11 = (int64_t)((x10 + 8));
            } while (x11 != arg1);
        }
        loc_10d5350:
        x0 = 1;
        goto loc_10d5354;
        loc_10d5074:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4), *(float*)((char*)(arg1) - 0x4)); // 0x10d507c
        s0 = (float)(*(float*)((char*)(arg0) + 0x4));
        s1 = (float)(*(float*)((char*)(arg1) - 0x4));
        if (s0 < s1) {
            *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)((char*)(arg1) - 0x8)));
            *(int32_t*)((char*)(arg1) - 0x8) = ((int32_t)(*(int32_t*)(arg0)));
            *(float*)((char*)(arg0) + 0x4) = s1;
            *(float*)((char*)(arg1) - 0x4) = s0;
        }
        goto loc_10d5350;
        loc_10d50a0:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4), *(float*)((char*)(arg0) + 0xc)); // 0x10d50ac
        s0 = (float)(*(float*)((char*)(arg0) + 0x4));
        s1 = (float)(*(float*)((char*)(arg0) + 0xc));
        s2 = (float)(*(float*)((char*)(arg1) - 0x4));
        if (s0 < s1) {
            nzcv = arm64_fcmp_nzcv(s1, s2); // 0x10d50b4
            if (s1 >= s2) goto loc_10d5258;
            *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)((char*)(arg1) - 0x8)));
            *(int32_t*)((char*)(arg1) - 0x8) = ((int32_t)(*(int32_t*)(arg0)));
            *(float*)((char*)(arg0) + 0x4) = s2;
            *(float*)((char*)(arg1) - 0x4) = s0;
            goto loc_10d5350;
        }
        nzcv = arm64_fcmp_nzcv(s1, s2); // 0x10d51cc
        if (s1 < s2) {
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) - 0x8)));
            *(int32_t*)((char*)(arg1) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)));
            *(float*)((char*)(arg0) + 0xc) = s2;
            *(float*)((char*)(arg1) - 0x4) = s1;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4), *(float*)((char*)(arg0) + 0xc)); // 0x10d51f4
            s0 = (float)(*(float*)((char*)(arg0) + 0x4));
            s1 = (float)(*(float*)((char*)(arg0) + 0xc));
            if (s0 < s1) {
                *(float*)((char*)(arg0) + 0x4) = s1;
                *(float*)((char*)(arg0) + 0xc) = s0;
                *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)));
                *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)(arg0)));
            }
        }
        goto loc_10d5350;
        loc_10d510c:
        sub_10d4eb4(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8));
        goto loc_10d5350;
        loc_10d5124:
        sub_10d4eb4(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x1c), *(float*)((char*)(arg1) - 0x4)); // 0x10d5140
        s0 = (float)(*(float*)((char*)(arg0) + 0x1c));
        s1 = (float)(*(float*)((char*)(arg1) - 0x4));
        if (s0 < s1) {
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) - 0x8)));
            *(int32_t*)((char*)(arg1) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)));
            *(float*)((char*)(arg0) + 0x1c) = s1;
            *(float*)((char*)(arg1) - 0x4) = s0;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x14), *(float*)((char*)(arg0) + 0x1c)); // 0x10d5168
            s0 = (float)(*(float*)((char*)(arg0) + 0x1c));
            s1 = (float)(*(float*)((char*)(arg0) + 0x14));
            if (s1 < s0) {
                *(float*)((char*)(arg0) + 0x14) = s0;
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xc), s0); // 0x10d5180
                *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)));
                *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)));
                *(float*)((char*)(arg0) + 0x1c) = s1;
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
                s2 = (float)(*(float*)((char*)(arg0) + 0xc));
                if (s2 < s0) {
                    *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)x8);
                    *(float*)((char*)(arg0) + 0xc) = s0;
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4), s0); // 0x10d51a4
                    *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)));
                    *(float*)((char*)(arg0) + 0x14) = s2;
                    s1 = (float)(*(float*)((char*)(arg0) + 0x4));
                    if (s1 < s0) {
                        *(int32_t*)(arg0) = ((int32_t)x8);
                        *(float*)((char*)(arg0) + 0x4) = s0;
                        *(float*)((char*)(arg0) + 0xc) = s1;
                        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)(arg0)));
                    }
                }
            }
        }
        goto loc_10d5350;
        loc_10d5258:
        *(float*)((char*)(arg0) + 0x4) = s1;
        *(float*)((char*)(arg0) + 0xc) = s0;
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)(arg0)));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) - 0x4), s0); // 0x10d5274
        x8 = (int64_t)(*(int32_t*)(arg0));
        s1 = (float)(*(float*)((char*)(arg1) - 0x4));
        if (s1 > s0) {
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) - 0x8)));
            *(int32_t*)((char*)(arg1) - 0x8) = ((int32_t)x8);
            *(float*)((char*)(arg0) + 0xc) = s1;
            *(float*)((char*)(arg1) - 0x4) = s0;
        }
        goto loc_10d5350;
        loc_10d5294:
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x10d529c
        *(float*)((char*)(arg0) + 0x4) = s2;
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)(arg0)));
        *(float*)((char*)(arg0) + 0xc) = s0;
        x8 = (int64_t)(*(int32_t*)(arg0));
        if (s1 > s0) {
            *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)x8);
            *(float*)((char*)(arg0) + 0xc) = s1;
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)));
            loc_10d52c4:
            *(float*)((char*)(arg0) + 0x14) = s0;
        }
        goto loc_10d52c8;
        // 0x10d5038..0x10d5360: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (64 slots of 0x2492e00) ---
    //   [0] 0x10d0d90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10d0fd0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10d1c30  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10d1fac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x80623c  inherited, implemented by GridItem; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x10d2d5c  own implementation (rendered above); introduced by RealObject
    //   [14] 0x10d3294  own implementation (rendered above); introduced by RealObject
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
    //   [27] 0x5b066c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x10d2130  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x806840  inherited, implemented by GridItem; introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x10d3c58  own implementation (rendered above); introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x62838c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x76e760  inherited, implemented by GridItem; introduced by GridItem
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
    //   [61] 0x10d2060  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
};
