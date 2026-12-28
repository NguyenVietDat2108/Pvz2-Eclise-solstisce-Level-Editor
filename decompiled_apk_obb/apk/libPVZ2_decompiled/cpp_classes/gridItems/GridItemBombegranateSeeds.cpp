// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemBombegranateSeeds | VTable: 0x243faf0 (72 virtual slots) | type_info 0x246c470 | sizeof: 0x158 (344 bytes)
// C++ name: GridItemBombegranateSeeds
// Inheritance (RTTI primary bases): GridItemBombegranateSeeds -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x243fd40 (offset_to_top -16, 4 slots): 0xf33624, 0xf336ac, 0x628260, 0xf35118
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemBombegranateSeeds : public GridItemAnimation {
public:
    // Member Fields (23 RtClass / accessed offsets):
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
    int32_t i32_114; // +0x114
    float m_health; // +0x118 (GridItem :: float)
    float m_healthMax; // +0x11c (GridItem :: float)
    int64_t m_gridLocation; // +0x120 (GridItem :: Point, default={"mX":0,"mY":0})
    int32_t i32_124; // +0x124
    bool m_hasLinkedAnimRig; // +0x130 (GridItemAnimation :: bool, default=false)
    uint64_t m_animRig; // +0x138 (GridItemAnimation :: RtWeakPtr<RtObject>)
    float m_damage; // +0x140 (GridItemBombegranateSeeds :: float, default=0)
    int32_t m_plantLevel; // +0x144 (GridItemBombegranateSeeds :: long, default=0)
    int32_t m_plantMasteryLevel; // +0x148 (GridItemBombegranateSeeds :: long, default=0)
    uint64_t m_parent; // +0x150 (GridItemBombegranateSeeds :: RtWeakPtr<GameObject>)

    // vtable[0] @ 0xf3375c (104 bytes, 26 instructions)
    // strings: ["GridItemBombegranateSeeds"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587488));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587488) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemBombegranateSeeds", call_1_2, &GridItemBombegranateSeeds_construct_0xf337c4);
            GridItemBombegranateSeeds_registerClass_0xf3383c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587488));
        }
        return x0;
        // 0xf3375c..0xf337c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf3391c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf3391c..0xf33924: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xf335e4 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemBombegranateSeeds;
        this->ptr_10 = (&vtable_GridItemBombegranateSeeds + 608);
        RtWeakPtr_Reset_0x14d9154(&this->m_parent);
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0xf335e4..0xf33624: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xf33664 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemBombegranateSeeds;
        this->ptr_10 = (&vtable_GridItemBombegranateSeeds + 608);
        RtWeakPtr_Reset_0x14d9154(&this->m_parent);
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0xf33664..0xf336ac: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x101eb10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x101eb10..0x101eb18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xf349c0 (764 bytes, 191 instructions)
    // strings: ["GridItemAnimRig_BombegranateSeeds"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        GridItemAnimation_vfunc_29_0x76da44(this);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        local_0 = (int64_t)(this->m_gridLocation);
        auto call_2_1 = sub_9b9c18(x0, sp);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if (x20 != x24) {
                x21 = (int64_t)(&this->m_parent);
                do {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 8));
                    auto call_9_4 = sub_5ab660(&local_20, x21);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    if ((((int32_t)(((int32_t)(call_9_4)))) & 1) == 0) goto loc_f34bf8;
                    x20 = (int64_t)((x20 + 8));
                } while (x24 != x20);
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<GridItemAnimRig_BombegranateSeeds>((void*)(x20));
        }
        auto call_19_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_19_1);
        x8 = (int64_t)(((GridItemAnimRig_BombegranateSeeds*)(x20))->m_seedState);
        if (((int32_t)(x8)) == 1) {
            auto vcall_20_1 = this->vfunc_69(/* sret_x8= */ sp) /* GridItemBombegranateSeeds::vfunc_69 */;
            auto call_20_2 = sub_f34cbc(vcall_20_1, sp);
            if (((call_20_2) & 1) != 0) {
                this->vfunc_71(sp) /* GridItemBombegranateSeeds::vfunc_71 */;
            }
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_23_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_23_1);
            }
            x8 = (int64_t)(((GridItemAnimRig_BombegranateSeeds*)(x20))->m_seedState);
        }
        if (((int32_t)x8) == 3) {
            loc_f34bf8:
            auto vcall_26_1 = this->vfunc_56() /* GridItem::vfunc_56 */;
            x0 = (int64_t)(vcall_26_1);
        }
        return x0;
        // 0xf349c0..0xf34cbc: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // vtable[40] @ 0xf34798 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_56() /* GridItem::vfunc_56 */;
        return 0;
        // 0xf34798..0xf347b8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf34790 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf34790..0xf34798: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xf35100 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(400110, this->i32_124, (-((int32_t)(this->m_gridLocation))));
        // 0xf35100..0xf35118: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xf34780 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 2) == 0);
        // 0xf34780..0xf34790: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xf34554 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_80cf74(this->m_gridLocation, this->i32_124);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            return x0;
        }
        return this->vfunc_56() /* GridItem::vfunc_56 */;
        // 0xf34554..0xf34598: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[60] @ 0xf35130 (388 bytes, 97 instructions)
    // strings: ["lvl:%i\nmlvl:%i"]
    // floats: [-16,-38]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(0x2575af8));
        if (x8 != 0) {
            auto call_1_1 = sub_78dc64(x8);
            x20 = (int64_t)(call_1_1);
        } else {
            x20 = 0;
        }
        auto call_3_1 = sub_6d0e88(*(int64_t*)(0x25a4618), (this->m_position + -16.0f), -16.0f);
        auto call_3_2 = sub_6d0e88(*(int64_t*)(0x25a4618), (this->m_position_mY + -38.0f), -38.0f);
        sub_14d5764("lvl:%i\nmlvl:%i", (((int32_t)(this->m_plantLevel)) + 1), (((int32_t)(this->m_plantMasteryLevel)) + 1), /* sret_x8= */ &local_18);
        sub_14cfd1c(&local_18, /* sret_x8= */ &local_30);
        sub_153bc90(&local_8, 5);
        auto call_3_6 = sub_16b3724(x20, arg1, &local_30, &local_8, 0, call_3_1, call_3_2);
        x0 = (int64_t)(call_3_6);
        if (((local_30) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_4_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xf35130..0xf352b4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[61] @ 0xf34598 (488 bytes, 122 instructions)
    // strings: ["onPopAnimCommand"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_76d7f8(this);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onPopAnimCommand";
        sub_f04740(&local_30, &local_20, sp);
        sub_9dbc40(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(&local_28);
        this->m_teamFlags = 1;
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xf34598..0xf34780: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // vtable[68] @ 0xf33fe4 (1392 bytes, 348 instructions)
    // strings: ["use_action","bombegranate"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x19 = (int64_t)(this);
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x21) + 0x18) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_3_1);
                }
                std::string sso_58 = "bombegranate";
                auto call_4_1 = sub_5badac((x20 + 8), &sso_58);
                x21 = (int64_t)(call_4_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                }
                local_38 = 0;
                local_40 = 0;
                auto call_9_1 = sub_5d8abc(&local_50);
                if (((call_9_1) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
                    if (&local_38 != (x20 + 120)) {
                        sub_644574(&local_38, *(int64_t*)((char*)(x20) + 0x78), *(int64_t*)((char*)(x20) + 0x80));
                    }
                }
                sub_603560(&local_20, &local_38);
                memset@plt(((char*)(&local_58) + 24), 0, 72);
                sub_603560(((char*)(&local_58) + 96), &local_20);
                x20 = (int64_t)(((char*)(&local_58) + 96));
                if (x20 != 0) {
                    x8 = (int64_t)(local_28);
                    if (x8 != x20) {
                        x21 = (int64_t)(x8);
                        do {
                            x21 = (int64_t)((x21 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x21);
                        } while (x20 != x8);
                        x0 = (int64_t)(local_20);
                        goto loc_f3421c;
                    }
                    x0 = (int64_t)(x20);
                    loc_f3421c:
                    operator_delete@plt(x0);
                }
                this->vfunc_69(/* sret_x8= */ &local_8) /* GridItemBombegranateSeeds::vfunc_69 */;
                if (this != x20) {
                    do {
                        x0 = (int64_t)(*(int64_t*)(x19));
                        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x24))) & (1ULL << 1)) != 0) {
                            x0->vfunc_35(&local_58);
                        }
                        x19 = (int64_t)((x19 + 8));
                    } while (x20 != x19);
                }
                if (x19 != 0) {
                    operator_delete@plt(x19);
                }
                if (x19 != 0) {
                    x8 = (int64_t)(local_c0);
                    if (x8 != x19) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (x19 != x8);
                        x0 = (int64_t)(local_b8);
                        goto loc_f342c0;
                    }
                    x0 = (int64_t)(x19);
                    loc_f342c0:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_a0);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_88);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_70);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                if (x19 != 0) {
                    x8 = (int64_t)(local_40);
                    if (x8 != x19) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (x19 != x8);
                        x0 = (int64_t)(local_38);
                        goto loc_f34338;
                    }
                    x0 = (int64_t)(x19);
                    loc_f34338:
                    operator_delete@plt(x0);
                }
                auto call_56_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
                x0 = (int64_t)(call_56_1);
            }
        }
        return x0;
        // 0xf33fe4..0xf34554: 348 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 114 basic blocks (7 unwind)
    }

    // vtable[69] @ 0xf34d88 (340 bytes, 85 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_8 = 0;
        this->vfunc_70(/* sret_x8= */ &local_8) /* GridItemBombegranateSeeds::vfunc_70 */;
        GridItemBombegranateSeedsProps* props_0_2 = Get_GridItemBombegranateSeedsProps_0xf34864(this);
        x8 = (int64_t)(props_0_2->TriggeringEntityTypes_end);
        x9 = (int64_t)(props_0_2->TriggeringEntityTypes);
        if (x9 != x8) {
            x10 = (int64_t)((((uint64_t)(((x8 - 4) - x9)) >> 2) + 1));
            if ((uint64_t)(x10) >= (uint64_t)(8)) goto loc_f34dfc;
            x1 = 0;
            goto loc_f34e4c;
        }
        x1 = 0;
        loc_f34e5c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_8_1 = sub_86f340(sret_x8, x1, &local_8, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), ((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))), ((this->m_position_mY + -160.0f) / 76.0f), -160.0f, 76.0f);
        x0 = (int64_t)(call_8_1);
        return x0;
        loc_f34dfc:
        int64_t prev_x9_4 = x9;
        x9 = (int64_t)((x9 + ((x10 & 0x7ffffffffffffff8) << 2)));
        x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
        x12 = (int64_t)((prev_x9_4 + 16));
        x13 = (int64_t)((x10 & 0x7ffffffffffffff8));
        d0 = (double)(0.0);
        d1 = (double)(0.0);
        do {
            d0 = (double)(simd_orr_16b(*(__int128*)((char*)(x12) - 0x10), d0)); // 0xf34e20
            d1 = (double)(simd_orr_16b(*(__int128*)(x12), d1)); // 0xf34e24
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 8));
        } while (x13 != 0);
        d0 = (double)(simd_orr_16b(d1, d0)); // 0xf34e2c
        d1 = (double)(simd_ext_16b(d0, d0, 8)); // 0xf34e30
        d0 = (double)(simd_orr_16b(d0, d1)); // 0xf34e34
        double prev_d0_6_1 = d0;
        d0 = (double)(simd_orr_16b(d0, simd_splat_f32x4(simd_lane_f32(d0, 1)))); // 0xf34e3c
        x1 = (int64_t)(std::bit_cast<uint32_t>(d0));
        if (x10 != x11) {
            loc_f34e4c: // loop header
            x1 = (int64_t)((((int32_t)(*(int32_t*)(x9))) | ((int32_t)x1)));
            x9 = (int64_t)((x9 + 0x4));
            if (x8 != x9) goto loc_f34e4c;
        }
        goto loc_f34e5c;
        // 0xf34d88..0xf34edc: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[70] @ 0xf34edc (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0;
        GridItemBombegranateSeedsProps* props_0_1 = Get_GridItemBombegranateSeedsProps_0xf34864(this);
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)(props_0_1) + 0x120);
        d0 = (double)(simd_scvtf_2s(props_0_1->TriggerRect)); // 0xf34f08
        double fv0_2 = simd_pack_f32x2((this->m_position + simd_lane_f32(d0, 0)), (this->m_position_mY + simd_lane_f32(d0, 1)));
        d0 = (double)(simd_fcvtzs_2s(fv0_2)); // 0xf34f10
        *(double*)(sret_x8) = d0;
        return props_0_1;
        // 0xf34edc..0xf34f20: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xf34f20 (480 bytes, 120 instructions)
    // strings: ["GridItemAnimRig_BombegranateSeeds","seed_attack"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemAnimRig_BombegranateSeeds>((void*)(x19));
        }
        local_10 = 0;
        local_10 = 22;
        std::string sso_10 = "seed_attack";
        local_28 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(x19, &sso_10, 0, &local_28);
        ((GridItemAnimRig_BombegranateSeeds*)(x19))->m_seedState = 2;
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xf34f20..0xf35100: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9dbc40 (132 bytes, 33 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbc40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 488));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 488) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 496), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((arg0 + 540)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x210) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x230) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x238) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0x9dbc40..0x9dbcc4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9e2320 (324 bytes, 81 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e2320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_9e2390;
            }
        }
        x20 = 0;
        loc_9e2390:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_9e2420;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_9e2420;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_9e2420:
        return x0;
        // 0x9e2320..0x9e2464: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xc4d664 (16 bytes, 4 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) == 8);
        // 0xc4d664..0xc4d674: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf04740 (196 bytes, 49 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f04740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_9e2320(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xf04740..0xf04804: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xf33624 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto GridItemBombegranateSeeds_0x10_vfunc_0_0xf33624(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemBombegranateSeeds;
        this->vtable = (&vtable_GridItemBombegranateSeeds + 608);
        RtWeakPtr_Reset_0x14d9154((this + 320));
        return GridItemAnimation_vfunc_2_0x76d350((this - 0x10));
        // 0xf33624..0xf33664: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf336ac (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto GridItemBombegranateSeeds_0x10_vfunc_1_0xf336ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemBombegranateSeeds;
        this->vtable = (&vtable_GridItemBombegranateSeeds + 608);
        RtWeakPtr_Reset_0x14d9154((this + 320));
        GridItemAnimation_vfunc_2_0x76d350((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xf336ac..0xf336f4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf336f4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto GridItemBombegranateSeeds_getRtClass_0xf336f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587488));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587488) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemBombegranateSeeds", call_1_2, &GridItemBombegranateSeeds_construct_0xf337c4);
            GridItemBombegranateSeeds_registerClass_0xf3383c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587488));
        }
        return x0;
        // 0xf336f4..0xf3375c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf337c4 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto GridItemBombegranateSeeds_construct_0xf337c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(344);
        sub_76d2f8();
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)(call_0_1) = &vtable_GridItemBombegranateSeeds;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemBombegranateSeeds + 608);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 336));
        return call_0_1;
        // 0xf337c4..0xf3383c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf3383c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto GridItemBombegranateSeeds_registerClass_0xf3383c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("GridItemBombegranateSeeds") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemBombegranateSeeds");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemBombegranateSeeds_buildSymbols_0xf33924, 344, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf3383c..0xf3391c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf33924 (1728 bytes, 432 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto GridItemBombegranateSeeds_buildSymbols_0xf33924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_28 = 0, local_29 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587488));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x488) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemBombegranateSeeds", call_1_2, &GridItemBombegranateSeeds_construct_0xf337c4);
            GridItemBombegranateSeeds_registerClass_0xf3383c();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x488));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x488));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x488) = call_3_1;
            auto call_3_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_3_1->vfunc_8("GridItemBombegranateSeeds", call_3_2, &GridItemBombegranateSeeds_construct_0xf337c4);
            GridItemBombegranateSeeds_registerClass_0xf3383c();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x488));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "GridItemAnimation";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_70 = 0;
        local_80 = 0;
        local_70 = 16;
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_70, 320, vcall_6_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "m_plantLevel";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 324, vcall_8_1);
        sso_70 = "m_plantMasteryLevel";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 328, vcall_10_1);
        local_58 = 0;
        local_60 = 0;
        local_58 = 16;
        local_68 = 0;
        std::string sso_40 = "RtWeakPtr<GameObject>";
        sub_161b388(&sso_40, /* sret_x8= */ &local_70);
        auto call_12_2 = sub_161b22c(arg0, &local_70);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x22))(arg0, arg1, &local_58, 336, x21);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588c28), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_f33ca4: // loop header
            sso_70 = "onPopAnimCommand";
            auto vcall_19_1 = arg0->vfunc_7(2, 0);
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            local_58 = 36;
            *(__int128*)(&local_10) = *(__int128*)("const std::string&");
            std::string sso_58 = "const std::string&";
            auto call_19_2 = sub_709e68(arg0, &sso_58);
            auto vcall_19_3 = arg0->vfunc_7(8, 4);
            local_40 = 0;
            local_50 = 0;
            local_40 = 36;
            *(__int128*)(&local_41) = *(__int128*)(&local_10);
            sub_709e68(arg0, &local_40);
            local_28 = 0;
            local_38 = 0;
            local_28 = 36;
            *(__int128*)(&local_29) = *(__int128*)(&local_10);
            auto call_19_5 = sub_709e68(arg0, &local_28);
            auto call_19_6 = sub_161be6c(arg0, 6, arg1, vcall_19_1, 4, call_19_2, vcall_19_3);
            auto vcall_19_7 = arg0->vfunc_15(arg1, &sso_70, g_data_0x2588bf8, call_19_6, 0);
            x0 = (int64_t)(vcall_19_7);
            if (((local_28) & 1) == 0) {
                if (((local_40) & 1) != 0) goto loc_f33e50;
                loc_f33df8: // loop header
                if (((local_58) & 1) != 0) goto loc_f33e60;
                loc_f33e00: // loop header
                loc_f33e10: // loop header
                return x0;
            }
            auto call_26_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_26_1);
            if (((local_40) & 1) == 0) goto loc_f33df8;
            loc_f33e50:
            auto call_27_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_27_1);
            if (((local_58) & 1) == 0) goto loc_f33e00;
            loc_f33e60:
            auto call_28_1 = operator_delete@plt(local_68);
            x0 = (int64_t)(call_28_1);
            if (((local_70) & 1) != 0) goto loc_f33e08;
            goto loc_f33e10;
        }
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2588c28);
        if (((int32_t)(call_30_1)) == 0) goto loc_f33ca4;
        *(int32_t*)((char*)(g_data_0x2588bf8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588bf8) + 0x18) = 0;
        *(int64_t*)(g_data_0x2588bf8) = &vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const;
        *(__int128*)((char*)(g_data_0x2588bf8) + 0x8) = *(__int128*)(&g_data_0x1be78d0) /* rodata 0x1be78d0: i32x4={544, 0, 1, 0} */;
        *(int64_t*)((char*)(g_data_0x2588bf8) + 0x28) = g_data_0x102f8a8;
        __cxa_guard_release@plt(g_data_0x2588c28);
        goto loc_f33ca4;
        // 0xf33924..0xf33fe4: 432 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 64 basic blocks (9 unwind)
    }

    // helper @ 0xf34864 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto Get_GridItemBombegranateSeedsProps_0xf34864(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemBombegranateSeedsProps>((void*)(x19));
        }
        return x19;
        // 0xf34864..0xf349c0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf34cbc (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f34cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(arg1));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x21) {
            do {
                x19 = (int64_t)(*(int64_t*)(x20));
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x24))) & (1ULL << 1)) != 0) {
                    if (x19 != 0) {
                        auto call_3_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_3_2 = x19->vfunc_4(call_3_1);
                        if (((vcall_3_2) & 1) != 0) {
                            auto call_4_1 = sub_c3e430(x19);
                            if (((call_4_1) & 1) == 0) {
                                auto call_5_1 = sub_c4d664(x19);
                                if (((call_5_1) & 1) == 0) {
                                    auto call_6_1 = sub_c3e204(x19);
                                    if (((call_6_1) & 1) == 0) goto loc_f34d80;
                                }
                            }
                        }
                        x19 = (int64_t)(*(int64_t*)(x20));
                        if (x19 != 0) {
                            auto call_8_1 = GridItem_getRtClass_0x8051ec();
                            auto vcall_8_2 = x19->vfunc_4(call_8_1);
                            if (((vcall_8_2) & 1) != 0) {
                                auto vcall_9_1 = x19->vfunc_51();
                                if (((vcall_9_1) & 1) != 0) goto loc_f34d80;
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
        }
        x0 = 0;
        loc_f34d70: // loop header
        return x0;
        loc_f34d80:
        x0 = 1;
        goto loc_f34d70;
        // 0xf34cbc..0xf34d88: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xf35118 (24 bytes, 6 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto GridItemBombegranateSeeds_0x10_vfunc_3_0xf35118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(400110, this->i32_114, (-((int32_t)(this->i32_110))));
        // 0xf35118..0xf35130: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x102f8a8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102f8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x102f8a8..0x102f8c4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (72 slots of 0x243faf0) ---
    //   [0] 0xf3375c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf3391c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xf335e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xf33664  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [21] 0x101eb10  own implementation (rendered above); introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0xf349c0  own implementation (rendered above); introduced by RealObject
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
    //   [40] 0xf34798  own implementation (rendered above); introduced by BoardEntity
    //   [41] 0xf34790  own implementation (rendered above); introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xf35100  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0xf34780  own implementation (rendered above); introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x6bd05c  inherited, implemented by GridItem; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x806e14  inherited, implemented by GridItem; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0xf34554  own implementation (rendered above); introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0xf35130  own implementation (rendered above); introduced by GridItem
    //   [61] 0xf34598  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [68] 0xf33fe4  own implementation (rendered above); introduced by GridItemBombegranateSeeds
    //   [69] 0xf34d88  own implementation (rendered above); introduced by GridItemBombegranateSeeds
    //   [70] 0xf34edc  own implementation (rendered above); introduced by GridItemBombegranateSeeds
    //   [71] 0xf34f20  own implementation (rendered above); introduced by GridItemBombegranateSeeds
};
