// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemTriggerTile | VTable: 0x23c9c98 (73 virtual slots) | type_info 0x23c9f10 | sizeof: 0x148 (328 bytes)
// C++ name: GridItemTriggerTile
// Inheritance (RTTI primary bases): GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x23c9ef0 (offset_to_top -16, 4 slots): 0xa842b0, 0xa842b8, 0x628260, 0x76e578
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemTriggerTile : public GridItemAnimation {
public:
    // Member Fields (17 RtClass / accessed offsets):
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

    // vtable[0] @ 0xa835f0 (104 bytes, 26 instructions)
    // strings: ["GridItemTriggerTile"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ec8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ec8) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemTriggerTile", call_1_2, &GridItemTriggerTile_construct_0xa83658);
            GridItemTriggerTile_registerClass_0xa836b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ec8));
        }
        return x0;
        // 0xa835f0..0xa83658: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa83778 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa83778..0xa83780: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa84288 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0xa84288..0xa842ac: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xa83d78 (340 bytes, 85 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = GridItemAnimation_vfunc_29_0x76da44(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextTriggerTime); // 0xa83de4
        if (((TimeMgr*)(x20))->m_curTime >= this->m_nextTriggerTime) {
            auto vcall_3_1 = this->vfunc_70(/* sret_x8= */ sp) /* GridItemTriggerTile::vfunc_70 */;
            x0 = (int64_t)(vcall_3_1);
            if (x20 != x23) {
                loc_a83e0c: // loop header
                x21 = (int64_t)(*(int64_t*)(x20));
                if (x21 != 0) {
                    auto call_5_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_5_2 = x21->vfunc_4(call_5_1);
                    if (((vcall_5_2) & 1) != 0) {
                        auto call_6_1 = sub_c3e430(x21);
                        x0 = (int64_t)(call_6_1);
                        if (((x0) & 1) == 0) {
                            auto call_7_1 = sub_c4d664(x21);
                            x0 = (int64_t)(call_7_1);
                            if (((x0) & 1) == 0) goto loc_a83e58;
                        }
                        x20 = (int64_t)((x20 + 8));
                        if (x23 != x20) goto loc_a83e0c;
                        goto loc_a83e6c;
                    }
                }
                loc_a83e58:
                auto vcall_10_1 = this->vfunc_72(sp) /* GridItemTriggerTile::vfunc_72 */;
                x0 = (int64_t)(vcall_10_1);
                loc_a83e6c:
            }
            if (x20 != 0) {
                auto call_13_1 = operator_delete@plt(x20);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        // 0xa83d78..0xa83ecc: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[61] @ 0xa83d10 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_76d7f8(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_nextTriggerTime = ((TimeMgr*)(x20))->m_curTime;
        return x0;
        // 0xa83d10..0xa83d78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[68] @ 0xa83978 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextTriggerTime); // 0xa839d4
        return (((TimeMgr*)(x20))->m_curTime >= this->m_nextTriggerTime);
        // 0xa83978..0xa839e4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[69] @ 0xa83a50 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_68() /* GridItemTriggerTile::vfunc_68 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577ee8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_a83aac;
            loc_a83a80: // loop header
            return this->vfunc_72(g_data_0x2577ed0) /* GridItemTriggerTile::vfunc_72 */;
        }
        return x0;
        loc_a83aac:
        auto call_4_1 = __cxa_guard_acquire@plt(g_data_0x2577ee8);
        if (((int32_t)(call_4_1)) == 0) goto loc_a83a80;
        *(int64_t*)(g_data_0x2577ed0) = 0;
        *(int64_t*)((char*)(g_data_0x2577ed0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2577ed0) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0xa83af0, g_data_0x2577ed0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2577ee8);
        goto loc_a83a80;
        // 0xa83a50..0xa83af0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[70] @ 0xa83fc0 (340 bytes, 85 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_8 = 0;
        this->vfunc_71(/* sret_x8= */ &local_8) /* GridItemTriggerTile::vfunc_71 */;
        GridItemTriggerTileProps* props_0_2 = Get_GridItemTriggerTileProps_0xa83bb4(this);
        x8 = (int64_t)(props_0_2->TriggeringEntityTypes_end);
        x9 = (int64_t)(props_0_2->TriggeringEntityTypes);
        if (x9 != x8) {
            x10 = (int64_t)((((uint64_t)(((x8 - 4) - x9)) >> 2) + 1));
            if ((uint64_t)(x10) >= (uint64_t)(8)) goto loc_a84034;
            x1 = 0;
            goto loc_a84084;
        }
        x1 = 0;
        loc_a84094:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_8_1 = sub_86f340(sret_x8, x1, &local_8, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), ((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))), ((this->m_position_mY + -160.0f) / 76.0f), -160.0f, 76.0f);
        x0 = (int64_t)(call_8_1);
        return x0;
        loc_a84034:
        int64_t prev_x9_4 = x9;
        x9 = (int64_t)((x9 + ((x10 & 0x7ffffffffffffff8) << 2)));
        x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
        x12 = (int64_t)((prev_x9_4 + 16));
        x13 = (int64_t)((x10 & 0x7ffffffffffffff8));
        d0 = (double)(0.0);
        d1 = (double)(0.0);
        do {
            d0 = (double)(simd_orr_16b(*(__int128*)((char*)(x12) - 0x10), d0)); // 0xa84058
            d1 = (double)(simd_orr_16b(*(__int128*)(x12), d1)); // 0xa8405c
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 8));
        } while (x13 != 0);
        d0 = (double)(simd_orr_16b(d1, d0)); // 0xa84064
        d1 = (double)(simd_ext_16b(d0, d0, 8)); // 0xa84068
        d0 = (double)(simd_orr_16b(d0, d1)); // 0xa8406c
        double prev_d0_6_1 = d0;
        d0 = (double)(simd_orr_16b(d0, simd_splat_f32x4(simd_lane_f32(d0, 1)))); // 0xa84074
        x1 = (int64_t)(std::bit_cast<uint32_t>(d0));
        if (x10 != x11) {
            loc_a84084: // loop header
            x1 = (int64_t)((((int32_t)(*(int32_t*)(x9))) | ((int32_t)x1)));
            x9 = (int64_t)((x9 + 0x4));
            if (x8 != x9) goto loc_a84084;
        }
        goto loc_a84094;
        // 0xa83fc0..0xa84114: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[71] @ 0xa84114 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0;
        GridItemTriggerTileProps* props_0_1 = Get_GridItemTriggerTileProps_0xa83bb4(this);
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)(props_0_1) + 0x120);
        d0 = (double)(simd_scvtf_2s(props_0_1->TriggerRect)); // 0xa84140
        double fv0_2 = simd_pack_f32x2((this->m_position + simd_lane_f32(d0, 0)), (this->m_position_mY + simd_lane_f32(d0, 1)));
        d0 = (double)(simd_fcvtzs_2s(fv0_2)); // 0xa84148
        *(double*)(sret_x8) = d0;
        return props_0_1;
        // 0xa84114..0xa84158: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xa842ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa842ac..0xa842b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76e578 (16 bytes, 4 instructions, role=secondary_vtable, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto GridItemCrater_0x10_vfunc_3_0x76e578(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb948(this->i32_114, (-((int32_t)(this->i32_110))));
        // 0x76e578..0x76e588: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa83588 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto GridItemTriggerTile_getRtClass_0xa83588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ec8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ec8) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemTriggerTile", call_1_2, &GridItemTriggerTile_construct_0xa83658);
            GridItemTriggerTile_registerClass_0xa836b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ec8));
        }
        return x0;
        // 0xa83588..0xa835f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa83658 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto GridItemTriggerTile_construct_0xa83658(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(328);
        sub_76d2f8();
        *(int64_t*)(call_0_1) = &vtable_GridItemTriggerTile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemTriggerTile + 616);
        return call_0_1;
        // 0xa83658..0xa836b0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa836b0 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto GridItemTriggerTile_registerClass_0xa836b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemTriggerTile";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemTriggerTile_buildSymbols_0xa83780, 328, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa836b0..0xa83778: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa83780 (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto GridItemTriggerTile_buildSymbols_0xa83780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ec8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ec8) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemTriggerTile", call_1_2, &GridItemTriggerTile_construct_0xa83658);
            GridItemTriggerTile_registerClass_0xa836b0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ec8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ec8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ec8) = call_3_1;
            auto call_3_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_3_1->vfunc_8("GridItemTriggerTile", call_3_2, &GridItemTriggerTile_construct_0xa83658);
            GridItemTriggerTile_registerClass_0xa836b0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ec8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "GridItemAnimation";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_nextTriggerTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 320, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xa83780..0xa83978: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa83af0 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a83af0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa83af0..0xa83b08: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa83bb4 (348 bytes, 87 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0xa842b0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto GridItemTriggerTile_0x10_vfunc_0_0xa842b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemAnimation_vfunc_2_0x76d350((this - 16));
        // 0xa842b0..0xa842b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa842b8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto GridItemTriggerTile_0x10_vfunc_1_0xa842b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350((this - 16));
        return operator_delete@plt((this - 16));
        // 0xa842b8..0xa842e0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4d664 (16 bytes, 4 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) == 8);
        // 0xc4d664..0xc4d674: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (73 slots of 0x23c9c98) ---
    //   [0] 0xa835f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa83778  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x76d350  inherited, implemented by GridItemAnimation; introduced by Sexy::RtObject
    //   [3] 0xa84288  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0xa83d78  own implementation (rendered above); introduced by RealObject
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
    //   [61] 0xa83d10  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [68] 0xa83978  own implementation (rendered above); introduced by GridItemTriggerTile
    //   [69] 0xa83a50  own implementation (rendered above); introduced by GridItemTriggerTile
    //   [70] 0xa83fc0  own implementation (rendered above); introduced by GridItemTriggerTile
    //   [71] 0xa84114  own implementation (rendered above); introduced by GridItemTriggerTile
    //   [72] 0xa842ac  own implementation (rendered above); introduced by GridItemTriggerTile
};
