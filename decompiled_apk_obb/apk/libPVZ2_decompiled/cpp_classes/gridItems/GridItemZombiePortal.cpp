// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemZombiePortal | VTable: 0x239dd70 (68 virtual slots) | type_info 0x239dfc0 | sizeof: 0x170 (368 bytes)
// C++ name: GridItemZombiePortal
// Inheritance (RTTI primary bases): GridItemZombiePortal -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x239dfa0 (offset_to_top -16, 4 slots): 0x7e5a28, 0x7e5ab0, 0x628260, 0x7e4668
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemZombiePortal : public GridItemAnimation {
public:
    // Member Fields (25 RtClass / accessed offsets):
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
    float m_nextSpawnTime; // +0x140 (GridItemZombiePortal :: float, default=3.4028235e+38)
    int64_t m_zombiesToSpawn; // +0x148 (GridItemZombiePortal :: std::vector<std::string>, default=[])
    int64_t m_zombiesToSpawn_end; // +0x150 (GridItemZombiePortal::m_zombiesToSpawn.__end_ :: int64_t)
    int64_t m_zombiesToSpawn_cap; // +0x158 (GridItemZombiePortal::m_zombiesToSpawn.__end_cap_ :: int64_t)
    int32_t m_state; // +0x160 (GridItemZombiePortal :: long)
    int32_t i32_164; // +0x164

    // vtable[0] @ 0x7e2664 (104 bytes, 26 instructions)
    // strings: ["GridItemZombiePortal"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570e88) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemZombiePortal", call_1_2, &GridItemZombiePortal_construct_0x7e26cc);
            GridItemZombiePortal_registerClass_0x7e2748();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e88));
        }
        return x0;
        // 0x7e2664..0x7e26cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7e2814 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7e2814..0x7e281c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7e5908 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // strings: ["d&~","(Z~"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemZombiePortal;
        this->ptr_10 = (&vtable_GridItemZombiePortal + 576);
        x20 = (int64_t)(this->m_zombiesToSpawn);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_zombiesToSpawn_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_zombiesToSpawn);
                goto loc_7e5974;
            }
            x0 = (int64_t)(x20);
            loc_7e5974:
            this->m_zombiesToSpawn_end = x20;
            operator_delete@plt(x0);
        }
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0x7e5908..0x7e5990: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7e5990 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // strings: ["d&~","(Z~"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemZombiePortal;
        this->ptr_10 = (&vtable_GridItemZombiePortal + 576);
        x20 = (int64_t)(this->m_zombiesToSpawn);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_zombiesToSpawn_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_zombiesToSpawn);
                goto loc_7e59fc;
            }
            x0 = (int64_t)(x20);
            loc_7e59fc:
            this->m_zombiesToSpawn_end = x20;
            operator_delete@plt(x0);
        }
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x7e5990..0x7e5a20: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x7e4a84 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0, x21 = 0;
        float s8 = 0.0f;
        if (((int32_t)(this->m_state)) == 0) {
            sub_7e3ec8(this);
            sub_7e31e8(this, 1);
        }
        this->vfunc_19(1) /* RealObject::vfunc_19 */;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->m_nextSpawnTime);
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(104);
            memset@plt(call_3_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_3_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0x7e4b0c
        if (s8 <= *(float*)((char*)(x20) + 0x24)) {
            if (((int32_t)(this->m_state)) == 2) {
                sub_7e4b40(this);
            }
        }
        return GridItemAnimation_vfunc_29_0x76da44(this);
        // 0x7e4a84..0x7e4b40: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x7e4638 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c(this);
        return sub_abb938(406990, this->i32_124, 0);
        // 0x7e4638..0x7e4668: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x7e5a20 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x7e5a20..0x7e5a28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x7e2d70 (796 bytes, 199 instructions)
    // floats: [2.3283064e-10,0,0]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        GridItemAnimation_vfunc_61_0x76d4dc(this);
        GridItemZombiePortalProps* props_0_2 = Get_GridItemZombiePortalProps_0x7e308c(this);
        x19 = (int64_t)(props_0_2);
        x20 = (int64_t)(this);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_14ceebc();
        auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_4 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624)) << 3));
        auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_3) >> 1) * 624)) << 3));
        auto v2_6 = ((v2_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_4)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
        *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624));
        auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
        auto v2_9 = (0xefc60000 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
        auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
        float fv2_11 = ((*(float*)((char*)(x19) + 0x104) - *(float*)((char*)(x19) + 0x100)) * ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto call_2_12 = sub_14a4210(0.0f, (*(float*)((char*)(x19) + 0x100) + fv2_11), *(float*)((char*)(x19) + 0x100), 0.0f);
        this->m_nextSpawnTime = (((TimeMgr*)(x21))->m_curTime + call_2_12);
        sub_76d7f8(this);
        sub_7e31e8(this, 0);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x160))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((x19 + 352)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((x19 + 352));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x168));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7e303c;
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x170));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_7e2fdc;
                goto loc_7e2fec;
            }
            auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_12_1);
            loc_7e2fdc:
            memcpy@plt(x22, x19, x21);
            loc_7e2fec:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        auto call_15_1 = sub_7e374c(x20, sp);
        x0 = (int64_t)(call_15_1);
        if (((local_0) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        loc_7e303c:
        throw_length_error_0x5ac64c(sp);
        // 0x7e2d70..0x7e308c: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x653188 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_653188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5afb78(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x653188..0x653190: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a9bf4 (364 bytes, 91 instructions, role=helper_d2, classCallers=18)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a9bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_5dc6b8(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6a9d48;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_6a9cb8;
                    goto loc_6a9cc8;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_6a9cb8:
                memcpy@plt(x24, x23, x22);
                loc_6a9cc8:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)((char*)(x19) + 0x48) = 0;
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_6a9d48:
        throw_length_error_0x5ac64c();
        // 0x6a9bf4..0x6a9d60: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7e25fc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto GridItemZombiePortal_getRtClass_0x7e25fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570e88) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemZombiePortal", call_1_2, &GridItemZombiePortal_construct_0x7e26cc);
            GridItemZombiePortal_registerClass_0x7e2748();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e88));
        }
        return x0;
        // 0x7e25fc..0x7e2664: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7e26cc (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto GridItemZombiePortal_construct_0x7e26cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(368);
        sub_76d2f8();
        *(int32_t*)((char*)(call_0_1) + 0x140) = 0x7f7fffff;
        *(int64_t*)(call_0_1) = &vtable_GridItemZombiePortal;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemZombiePortal + 576);
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(double*)((call_0_1 + 356)) = simd_splat_imm(0xffffffffffffffff);
        *(int32_t*)((char*)(call_0_1) + 0x16c) = -1;
        return call_0_1;
        // 0x7e26cc..0x7e2748: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x7e2748 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto GridItemZombiePortal_registerClass_0x7e2748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemZombiePortal";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemZombiePortal_buildSymbols_0x7e281c, 368, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7e2748..0x7e2814: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7e281c (1364 bytes, 341 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto GridItemZombiePortal_buildSymbols_0x7e281c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2570e88));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570e88) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemZombiePortal", call_1_2, &GridItemZombiePortal_construct_0x7e26cc);
            GridItemZombiePortal_registerClass_0x7e2748();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2570e88));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2570e88));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570e88) = call_3_1;
            auto call_3_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_3_1->vfunc_8("GridItemZombiePortal", call_3_2, &GridItemZombiePortal_construct_0x7e26cc);
            GridItemZombiePortal_registerClass_0x7e2748();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2570e88));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GridItemAnimation";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_nextSpawnTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 320, vcall_6_2);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 352, vcall_8_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2570ee8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_7e2a40: // loop header
            sso_20 = "onCloseAnimCompleted";
            auto vcall_11_1 = arg0->vfunc_7(2, 0);
            auto call_11_2 = sub_161be6c(arg0, 6, arg1, vcall_11_1, 0);
            arg0->vfunc_15(arg1, &sso_20, g_data_0x2570eb8, call_11_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2570f20), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_7e2cac;
            loc_7e2ae4: // loop header
            sso_20 = "onOpenAnimCompleted";
            auto vcall_14_1 = arg0->vfunc_7(2, 0);
            auto call_14_2 = sub_161be6c(arg0, 6, arg1, vcall_14_1, 0);
            arg0->vfunc_15(arg1, &sso_20, g_data_0x2570ef0, call_14_2, 0);
            sso_20 = "m_zombiesToSpawn";
            local_0 = 0;
            local_10 = 0;
            auto call_16_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_16_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_16_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
            *(__int128*)(call_16_1) = *(__int128*)("std::vector<std::string>");
            *(uint8_t*)((char*)(call_16_1) + 0x18) = 0;
            auto call_16_2 = sub_5c2ba8(arg0, sp);
            auto vcall_16_3 = arg0->vfunc_13(arg1, &sso_20, 328, call_16_2);
            x0 = (int64_t)(vcall_16_3);
            if (((local_0) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_17_1);
            }
            return x0;
        }
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x2570ee8);
        if (((int32_t)(call_22_1)) == 0) goto loc_7e2a40;
        *(int32_t*)((char*)(g_data_0x2570eb8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2570eb8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2570eb8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x7e51a0);
        *(int64_t*)(g_data_0x2570eb8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2570eb8) + 0x28) = g_data_0x7e63f8;
        __cxa_guard_release@plt(g_data_0x2570ee8);
        goto loc_7e2a40;
        loc_7e2cac:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x2570f20);
        if (((int32_t)(call_24_1)) == 0) goto loc_7e2ae4;
        *(int32_t*)((char*)(g_data_0x2570ef0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2570ef0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2570ef0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x7e5198);
        *(int64_t*)(g_data_0x2570ef0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2570ef0) + 0x28) = g_data_0x7e63f8;
        __cxa_guard_release@plt(g_data_0x2570f20);
        goto loc_7e2ae4;
        // 0x7e281c..0x7e2d70: 341 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (6 unwind)
    }

    // helper @ 0x7e308c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto Get_GridItemZombiePortalProps_0x7e308c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemZombiePortalProps>((void*)(x19));
        }
        return x19;
        // 0x7e308c..0x7e31e8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x7e31e8 (1380 bytes, 345 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7e31e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_10 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->m_state)) == ((int32_t)(x21))) {
            loc_7e3228: // loop header
            return x0;
        }
        this->m_state = ((int32_t)x21);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        GridItemZombiePortalProps* props_7_3 = Get_GridItemZombiePortalProps_0x7e308c(this);
        x0 = (int64_t)(props_7_3);
        x26 = (int64_t)(&local_138);
        if (((int32_t)x21) != 1) {
            if (((int32_t)x21) != 2) {
                if (((int32_t)x21) != 3) goto loc_7e3228;
                local_30 = 0;
                local_20 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x148))) & 1) != 0) goto loc_7e33d8;
                local_30 = (int64_t)(*(int64_t*)((char*)((x0 + 328)) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)((x0 + 328));
                goto loc_7e3534;
            }
            *(int32_t*)((char*)(x20) + 0x24c) = 2;
            local_70 = 0;
            local_70 = 8;
            local_80 = 0;
            local_148 = 0;
            local_138 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            local_140 = 0;
            auto call_12_1 = sub_9dbedc(x20, &local_70, 0, &local_138);
            x0 = (int64_t)(call_12_1);
            if (((local_70) & 1) == 0) goto loc_7e3228;
            x0 = (int64_t)(local_80);
            goto loc_7e35e8;
        }
        local_60 = 0;
        local_50 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x130))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)((x0 + 304)) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)((x0 + 304));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x138));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7e35f4;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x140));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_7e3428;
                goto loc_7e3438;
            }
            auto call_24_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_24_1);
            loc_7e3428:
            memcpy@plt(x23, x22, x21);
            loc_7e3438:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &this->m_thisPtr);
        sub_14d90fc(&local_48, &local_40);
        local_138 = 0;
        local_140 = 0;
        local_148 = 0;
        local_138 = 38;
        *(__int128*)((char*)(x26) + 0x1) = *(__int128*)("onOpenAnimCompleted");
        *(int32_t*)((char*)(x26) + 0x11) = 0x646574;
        sub_6fdddc(&local_e0, &local_48, &local_138);
        sub_7e46a0(x20, &local_50, &local_e0);
        if (((local_e8) & 1) != 0) {
            operator_delete@plt(local_f8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        if (((local_138) & 1) != 0) {
            operator_delete@plt(local_148);
        }
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto call_31_2 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_31_2);
        if (((local_50) & 1) != 0) {
            auto call_32_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_32_1);
        }
        this->m_realObjectFlags = ((int32_t)((((int32_t)(this->m_realObjectFlags)) & 0xfffffffe)));
        goto loc_7e3228;
        loc_7e33d8:
        x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x150));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x158));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_7e3520;
                goto loc_7e3530;
            }
            auto call_34_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_34_1);
            loc_7e3520:
            memcpy@plt(x23, x22, x21);
            loc_7e3530:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_7e3534:
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_thisPtr);
            sub_14d90fc(&local_18, &local_10);
            local_138 = 0;
            local_140 = 0;
            local_148 = 0;
            local_138 = 40;
            *(int32_t*)((char*)(x26) + 0x11) = 0x64657465;
            *(__int128*)((char*)(x26) + 0x1) = *(__int128*)("onCloseAnimCompleted");
            sub_6fdddc(&local_88, &local_18, &local_138);
            sub_7e48f0(x20, &local_20, &local_88);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_88);
            if (((local_138) & 1) != 0) {
                operator_delete@plt(local_148);
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_41_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_41_2);
            if (((local_20) & 1) == 0) goto loc_7e3228;
            x0 = (int64_t)(local_30);
            loc_7e35e8:
            auto call_43_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_43_1);
            goto loc_7e3228;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_7e35f4:
        throw_length_error_0x5ac64c(&local_50);
        // 0x7e31e8..0x7e374c: 345 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 77 basic blocks (8 unwind)
    }

    // helper @ 0x7e374c (1916 bytes, 479 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e374c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_110 = 0, local_128 = 0, local_158 = 0, local_1a0 = 0, local_1b8 = 0, local_200 = 0, local_218 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_b0 = 0, local_c8 = 0, local_e0 = 0, local_f8 = 0;
        std::string sso_10 = "portal_window_";
        x20 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2570eb0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_7e37b8: // loop header
            auto call_1_1 = sub_6a9bf4(g_data_0x2570e98, arg1);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x0 = (int64_t)(call_1_1);
            x21 = (int64_t)(g_data_0x2570e98);
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x0);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7e3dd4;
                x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_50 | 1));
                    if (x22 != 0) goto loc_7e3840;
                    goto loc_7e3850;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_7_1);
                loc_7e3840:
                memcpy@plt(x24, x23, x22);
                loc_7e3850:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            x0 = (int64_t)((arg0 + 592));
            if (x0 != arg1) {
                auto v11_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                auto call_11_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v11_1);
                x0 = (int64_t)(call_11_2);
            }
            x23 = (int64_t)(*(int64_t*)(x21));
            if (x23 != (x21 + 0x8)) {
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((&local_50 | 1));
                loc_7e3898: // loop header
                sub_655b84(&sso_10, (x23 + 56), /* sret_x8= */ &local_38);
                auto v14_2 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x38)) >> 1) : *(int64_t*)((char*)(x23) + 0x40));
                x2 = (int64_t)(v14_2);
                x8 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x38));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(x23) + 0x38)) >> 1));
                x10 = (int64_t)(local_50);
                x20 = (int64_t)((x23 + 56));
                if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_58)) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x22 : local_60));
                    if ((((int32_t)x8) & 1) != 0) goto loc_7e3930;
                    if (x2 == 0) goto loc_7e3944;
                    x8 = (int64_t)((x20 + 1));
                    x9 = (int64_t)((-x9));
                    loc_7e3904: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_7e3904;
                        goto loc_7e3944;
                    }
                }
                loc_7e3948:
                auto call_25_1 = sub_9db8d0(arg0, &local_38);
                x0 = (int64_t)(call_25_1);
                if (((local_38) & 1) != 0) {
                    auto call_26_1 = operator_delete@plt(local_48);
                    x0 = (int64_t)(call_26_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_28 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x23 = (int64_t)(prev_x8_28);
                    } while (x23 != 0);
                    goto loc_7e39a8;
                }
                x8 = (int64_t)((x23 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x23) {
                    do {
                        bool cond_31 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_31 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_31) + 0x10)));
                    } while (cond_31);
                    loc_7e39a8:
                    if (x23 != x21) goto loc_7e3898;
                    goto loc_7e39c0;
                }
                x23 = (int64_t)(x9);
                if (x23 != x21) goto loc_7e3898;
            }
            loc_7e39c0:
            if (((local_50) & 1) != 0) {
                auto call_36_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_36_1);
            }
            return x0;
        }
        auto call_41_1 = __cxa_guard_acquire@plt(g_data_0x2570eb0);
        if (((int32_t)(call_41_1)) == 0) goto loc_7e37b8;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_98 = 0;
        local_98 = 6;
        local_50 = 10;
        local_68 = 10;
        local_80 = 0;
        local_80 = 16;
        *(uint16_t*)((char*)(&local_50) + 0x49) = 12344;
        local_b0 = 0;
        local_c8 = 0;
        local_b0 = 10;
        *(int32_t*)((char*)(&local_50) + 0x61) = 0x63616562;
        local_c8 = 10;
        *(int32_t*)((char*)(&local_50) + 0x79) = 0x63616562;
        local_e0 = 0;
        local_f8 = 0;
        local_e0 = 8;
        *(int32_t*)((char*)(&local_50) + 0x91) = 0x6b726164;
        local_f8 = 16;
        *(int64_t*)((char*)(&local_50) + 0xa9) = 0x736567616b726164;
        local_110 = 0;
        local_128 = 0;
        local_110 = 8;
        *(int32_t*)((char*)(&local_50) + 0xc1) = 0x6f6e6964;
        local_128 = 8;
        *(int32_t*)((char*)(&local_50) + 0xd9) = 0x6f6e6964;
        *(uint16_t*)((char*)(&local_50) + 0xf5) = 25970;
        *(int32_t*)((char*)(&local_50) + 0xf1) = 0x75747566;
        local_158 = 0;
        local_158 = 22;
        *(uint16_t*)(((char*)(&local_50) + 273)) = 27762;
        *(int64_t*)(((char*)(&local_50) + 265)) = *(int64_t*)("futureworld");
        *(uint16_t*)(((char*)(&local_50) + 293)) = 25959;
        *(int32_t*)(((char*)(&local_50) + 289)) = 0x61656369;
        *(uint16_t*)(((char*)(&local_50) + 317)) = 25959;
        *(int32_t*)(((char*)(&local_50) + 313)) = 0x61656369;
        local_1a0 = 0;
        local_1b8 = 0;
        local_1a0 = 16;
        *(int64_t*)(((char*)(&local_50) + 337)) = 0x7974696374736f6c;
        local_1b8 = 16;
        *(int64_t*)(((char*)(&local_50) + 361)) = 0x7974696374736f6c;
        *(uint16_t*)(((char*)(&local_50) + 389)) = 25972;
        *(int32_t*)(((char*)(&local_50) + 385)) = 0x61726970;
        *(uint16_t*)(((char*)(&local_50) + 413)) = 25972;
        *(int32_t*)(((char*)(&local_50) + 409)) = 0x61726970;
        *(int64_t*)((g_data_0x2570e98 + 0x8)) = 0;
        *(int64_t*)(g_data_0x2570e98) = (g_data_0x2570e98 + 0x8);
        local_200 = 0;
        local_200 = 8;
        *(int64_t*)((char*)(g_data_0x2570e98) + 0x10) = 0;
        *(int32_t*)(((char*)(&local_50) + 433)) = 0x74736577;
        local_218 = 0;
        local_218 = 16;
        *(int64_t*)(((char*)(&local_50) + 457)) = 0x74736577646c6977;
        x21 = (int64_t)(g_data_0x2570e98);
        x24 = 0;
        x25 = (int64_t)(&local_50);
        do {
            auto call_43_1 = sub_655e70(x21, (x21 + 8), &local_30, &local_28, (x25 + x24));
            x22 = (int64_t)(call_43_1);
            x23 = (int64_t)((x25 + x24));
            if (*(int64_t*)(x22) == 0) {
                sub_656138(x21, x23, /* sret_x8= */ &local_38);
                *(int64_t*)(local_38) = 0;
                *(int64_t*)((char*)(local_38) + 0x8) = 0;
                *(int64_t*)((char*)(local_38) + 0x10) = local_30;
                *(int64_t*)(x22) = local_38;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x27) + 0xe98)));
                if (x8 != 0) {
                    *(int64_t*)((char*)(x27) + 0xe98) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(x21) + 0x8));
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 1);
            }
            x24 = (int64_t)((x24 + 48));
        } while (x24 != 480);
        x21 = 0x1e0;
        x22 = (int64_t)(&local_50);
        loc_7e3d60: // loop header
        x23 = (int64_t)((x22 + x21));
        if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x18))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) != 0) goto loc_7e3d90;
            loc_7e3d74: // loop header
            x21 = (int64_t)((x21 - 48));
            if (x21 != 0) goto loc_7e3d60;
            goto loc_7e3da4;
        }
        operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
        if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) == 0) goto loc_7e3d74;
        loc_7e3d90:
        operator_delete@plt(*(int64_t*)((char*)((x22 + x21)) - 0x20));
        x21 = (int64_t)((x21 - 48));
        if (x21 != 0) goto loc_7e3d60;
        loc_7e3da4:
        __cxa_atexit@plt(g_data_0x653188, g_data_0x2570e98, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2570eb0);
        goto loc_7e37b8;
        loc_7e3930:
        if (x2 != 0) {
            memcmp@plt();
        } else {
            loc_7e3944:
        }
        goto loc_7e3948;
        loc_7e3dd4:
        throw_length_error_0x5ac64c(&local_50);
        // 0x7e374c..0x7e3ec8: 479 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 78 basic blocks (4 unwind)
    }

    // helper @ 0x7e3ec8 (448 bytes, 112 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7e3ec8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        GridItemZombiePortalProps* props_0_1 = Get_GridItemZombiePortalProps_0x7e308c(this);
        x0 = (int64_t)(props_0_1);
        x8 = (int64_t)(this->m_zombiesToSpawn_end);
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)(this->m_zombiesToSpawn);
        if (x8 != x21) {
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x23);
            } while (x21 != x8);
        }
        this->m_zombiesToSpawn_end = x21;
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x128));
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_7e3fe0;
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x120))) < 1) goto loc_7e3fe0;
                x21 = (int64_t)(&this->m_zombiesToSpawn);
                x23 = 0;
                do {
                    auto call_10_1 = sub_7e4088(this, /* sret_x8= */ sp);
                    x0 = (int64_t)(call_10_1);
                    x8 = (int64_t)(this->m_zombiesToSpawn_end);
                    if ((uint64_t)(x8) < (uint64_t)(this->m_zombiesToSpawn_cap)) {
                        *(int64_t*)((char*)(x8) + 0x10) = local_10;
                        *(__int128*)(x8) = *(__int128*)(&local_0);
                        local_10 = 0;
                        local_0 = 0;
                        this->m_zombiesToSpawn_end = (this->m_zombiesToSpawn_end + 24);
                    } else {
                        auto call_12_1 = sub_5b102c(x21, sp);
                        x0 = (int64_t)(call_12_1);
                        if (((local_0) & 1) != 0) {
                            auto call_13_1 = operator_delete@plt(local_10);
                            x0 = (int64_t)(call_13_1);
                        }
                    }
                    x23 = (int64_t)((((int32_t)x23) + 1));
                } while (((int32_t)(x23)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x120))));
                goto loc_7e3fe0;
            }
            auto call_16_1 = sub_7e438c(this);
            x0 = (int64_t)(call_16_1);
            goto loc_7e3fe0;
        }
        sub_7e438c(this);
        auto call_17_2 = sub_7e4520(this->m_zombiesToSpawn, this->m_zombiesToSpawn_end);
        x0 = (int64_t)(call_17_2);
        loc_7e3fe0:
        x9 = (int64_t)(this->i32_164);
        if (((int32_t)(x9)) != -1) {
            x8 = (int64_t)(this->m_zombiesToSpawn_end);
            x10 = (int64_t)(this->m_zombiesToSpawn);
            if ((uint64_t)((((int64_t)((x8 - x10)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x9)) {
                x20 = (int64_t)((x10 + (x9 * 24)));
                if (x20 != x8) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            x0 = (int64_t)(call_23_1);
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                }
                this->m_zombiesToSpawn_end = x20;
            }
        }
        return x0;
        // 0x7e3ec8..0x7e4088: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x7e4088 (772 bytes, 193 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e4088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_80 = 0;
        local_78 = 0;
        GridItemZombiePortalProps* props_0_1 = Get_GridItemZombiePortalProps_0x7e308c();
        x20 = (int64_t)(props_0_1->ZombieTypesToSpawn);
        x28 = (int64_t)(props_0_1->ZombieTypesToSpawn_end);
        if (x20 != x20_end) {
            x19 = (int64_t)(&vtable_BasicZombieWeights);
            x26 = (int64_t)(((char*)(&local_38) + 32));
            x27 = (int64_t)((&local_20 | 1));
            do {
                sub_7e4fe4(&local_38, x20);
                local_20 = 0;
                local_30 = 0;
                if (((local_58) & 1) == 0) {
                    local_30 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(x26);
                } else {
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7e4294;
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x27);
                        if (x21 != 0) goto loc_7e4184;
                        goto loc_7e4194;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_7e4184:
                    memcpy@plt(x23, x22, x21);
                    loc_7e4194:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                sub_5c8888(&local_78, &local_20, local_70);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                Sexy_RtObject_vfunc_2_0x163b344(&local_38);
                x20 = (int64_t)((x20 + 64));
            } while (x28 != x20);
        }
        auto call_18_1 = sub_5c8bd0(&local_78);
        x0 = (int64_t)(call_18_1);
        if (((int32_t)(local_a0)) != 0) {
            x0 = (int64_t)(local_98);
            if (x0 != 0) {
                auto call_20_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_20_1);
            }
        }
        local_98 = 0;
        if (x19 != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_78);
                goto loc_7e4258;
            }
            x0 = (int64_t)(x19);
            loc_7e4258:
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        loc_7e4294:
        throw_length_error_0x5ac64c(&local_20);
        // 0x7e4088..0x7e438c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 57 basic blocks (4 unwind)
    }

    // helper @ 0x7e438c (404 bytes, 101 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e438c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        GridItemZombiePortalProps* props_0_1 = Get_GridItemZombiePortalProps_0x7e308c(arg0);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x168))) == -1) ? 0 : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x168))));
        x0 = (int64_t)(props_0_1);
        x9 = (int64_t)(v0_2);
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x16c));
        x20 = (int64_t)(props_0_1);
        if (((int32_t)(x10)) != -1) {
            auto v1_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x110) - *(int64_t*)((char*)(x20) + 0x108))) >> 6))) - 1);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x108));
            x11 = (int64_t)(v1_1);
        } else {
            auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x110) - *(int64_t*)((char*)(x20) + 0x108))) >> 6))) - 1);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x108));
            x10 = (int64_t)(((int32_t)(v2_1)));
            x11 = (int64_t)(v2_1);
        }
        auto v3_1 = ((((int32_t)x9) > 0) ? ((int32_t)(((((int32_t)x9) < ((int32_t)x11)) ? ((int32_t)x9) : ((int32_t)x11)))) : 0);
        auto v3_2 = ((((int32_t)x10) > 0) ? ((int32_t)(((((int32_t)x10) < ((int32_t)x11)) ? ((int32_t)x10) : ((int32_t)x11)))) : 0);
        x9 = (int64_t)(v3_1);
        x10 = (int64_t)(v3_2);
        if (((int32_t)(x9)) <= ((int32_t)(x10))) {
            x21 = (int64_t)((arg0 + 328));
            x26 = (int64_t)(((int32_t)(x9)));
            x27 = (int64_t)(((int32_t)(x10)));
            x28 = (int64_t)((((int64_t)((uint64_t)(x9) << 32)) >> 26));
            loc_7e443c:
            x9 = (int64_t)((x8 + x28));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
            if (x22 != *(int64_t*)((char*)(arg0) + 0x158)) {
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                x9 = (int64_t)((x9 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) goto loc_7e4488;
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x22) = *(__int128*)(x9);
                goto loc_7e44e8;
            }
            auto call_9_1 = sub_5ac6ac(x21, (x9 + 32));
            x0 = (int64_t)(call_9_1);
            if (x26 < x27) goto loc_7e4430;
        }
        loc_7e44fc:
        return x0;
        loc_7e4430: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x108));
        x26 = (int64_t)((x26 + 1));
        x28 = (int64_t)((x28 + 64));
        goto loc_7e443c;
        loc_7e4488:
        int64_t prev_x8_11 = x8;
        x8 = (int64_t)((x8 + x28));
        x23 = (int64_t)(*(int64_t*)((char*)((prev_x8_11 + x28)) + 0x28));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x28)) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_7e44d4;
                goto loc_7e44e4;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_15_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_7e44d4:
            auto call_16_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_7e44e4:
            *(uint8_t*)((char*)(x22) + x23) = 0;
            loc_7e44e8:
            *(int64_t*)((char*)(arg0) + 0x150) = (*(int64_t*)((char*)(arg0) + 0x150) + 24);
            if (x26 < x27) goto loc_7e4430;
            goto loc_7e44fc;
        }
        throw_length_error_0x5ac64c(x22);
        // 0x7e438c..0x7e4520: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x7e4520 (280 bytes, 70 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e4520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 25) {
            *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_8);
            x20 = (int64_t)((arg1 - 24));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x22) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                x22 = (int64_t)((((uint64_t)(v2_1) >> 4) - 1));
                x23 = 24;
                do {
                    local_20 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_10, &local_8, &local_20);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(__int128*)(&local_20) = *(__int128*)(x19);
                        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((x19 + (x0 * x23))) + 0x10);
                        *(__int128*)(x19) = *(__int128*)((x19 + (x0 * x23)));
                        *(int64_t*)((char*)((x19 + (x0 * x23))) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                        *(__int128*)((x19 + (x0 * x23))) = *(__int128*)(&local_20);
                    }
                    x19 = (int64_t)((x19 + 24));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_8);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x7e4520..0x7e4638: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x7e4668 (48 bytes, 12 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto GridItemZombiePortal_0x10_vfunc_3_0x7e4668(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c(this);
        return sub_abb938(406990, this->i32_114, 0);
        // 0x7e4668..0x7e4698: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7e46a0 (404 bytes, 101 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e46a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x24c) = 1;
        sub_14d90fc(sp, arg2);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((sp + 8));
        x8 = (int64_t)((arg2 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7e4804;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_7e4764;
                goto loc_7e4774;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_7e4764:
            memcpy@plt(x24, x23, x22);
            loc_7e4774:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(__int128*)(&local_34) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_28) = *(__int128*)((char*)(arg2) + 0x28);
        sub_9dbdb8(arg0, arg1, 0, sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_7e4804:
        throw_length_error_0x5ac64c();
        // 0x7e46a0..0x7e4834: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x7e48f0 (404 bytes, 101 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e48f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x24c) = 3;
        sub_14d90fc(sp, arg2);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((sp + 8));
        x8 = (int64_t)((arg2 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7e4a54;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_7e49b4;
                goto loc_7e49c4;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_7e49b4:
            memcpy@plt(x24, x23, x22);
            loc_7e49c4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(__int128*)(&local_34) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_28) = *(__int128*)((char*)(arg2) + 0x28);
        sub_9dbdb8(arg0, arg1, 0, sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_7e4a54:
        throw_length_error_0x5ac64c();
        // 0x7e48f0..0x7e4a84: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x7e4b40 (1164 bytes, 291 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7e4b40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        x0 = (int64_t)(this);
        if (x0->m_zombiesToSpawn != x0->m_zombiesToSpawn_end) {
            GridItemZombiePortalProps* props_1_1 = Get_GridItemZombiePortalProps_0x7e308c(this);
            local_30 = 0;
            local_20 = 0;
            x20 = (int64_t)(props_1_1);
            x22 = (int64_t)(this->m_zombiesToSpawn);
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) goto loc_7e4bc8;
            local_30 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x22);
            goto loc_7e4c30;
        }
        if (((int32_t)(this->m_state)) == 2) {
            auto call_4_1 = sub_7e31e8(this, 3);
            x0 = (int64_t)(call_4_1);
        }
        loc_7e4f28:
        return x0;
        loc_7e4bc8:
        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_7e4c18;
                goto loc_7e4c28;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_9_1);
            loc_7e4c18:
            memcpy@plt(x23, x22, x21);
            loc_7e4c28:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            x22 = (int64_t)(this->m_zombiesToSpawn);
            loc_7e4c30:
            x8 = (int64_t)((x22 + 24));
            x9 = (int64_t)(this->m_zombiesToSpawn_end);
            if (x8 != x9) {
                x21 = (int64_t)(x22);
                x23 = (int64_t)((x9 - 24));
                do {
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(uint16_t*)(x21) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x10)) = 0;
                        *(int64_t*)((char*)(x21) + 0x8) = 0;
                    }
                    sub_5c4644(x21, 0);
                    *(int64_t*)((char*)(x21) + 0x18) = 0;
                    *(int64_t*)((char*)(x21) + 0x20) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x21) + 0x28);
                    *(__int128*)(x21) = *(__int128*)((char*)(x21) + 0x18);
                    *(int64_t*)((char*)(x21) + 0x28) = 0;
                    int64_t prev_x21_17 = x21;
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((prev_x21_17 + 24));
                } while (x23 != x21);
                x8 = (int64_t)(this->m_zombiesToSpawn_end);
                if (x8 == x22) goto loc_7e4cc4;
            }
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x22 != x8);
            loc_7e4cc4:
            this->m_zombiesToSpawn_end = x22;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x21 == 0) {
                auto call_24_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_24_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_24_1) + 0x20) = 0;
                *(int64_t*)((call_24_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x620) = call_24_1;
                *(int64_t*)((char*)(call_24_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_24_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_24_1) + 0x38) = 0;
                *(int64_t*)(call_24_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_24_1) + 0x8) = (call_24_1 + 0x10);
                *(int32_t*)((char*)(call_24_1) + 0x3c) = -1;
                x21 = (int64_t)(call_24_1);
            }
            auto call_25_1 = sub_5e5924((x21 + 8), &local_20);
            x22 = (int64_t)(call_25_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            sub_1069570(x21);
            auto call_32_3 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
            auto call_32_6 = sub_aae9f0(call_32_3, &local_10, 0, 6, -1);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_c3ec70(call_32_6, 1.75f);
            s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x124))); // 0x7e4e08
            *(float*)(&local_0) = (this->m_position + s1);
            sub_628058(call_32_6, sp, (this->m_position + s1), s1);
            auto call_32_10 = sub_14ceebc();
            auto v32_11 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_32_10) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v32_12 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_32_10) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v32_13 = *(int64_t*)((char*)(call_32_10) + (((*(int64_t*)((char*)(call_32_10) + 0x1380) + 1) - (((uint64_t)(v32_11) >> 1) * 624)) << 3));
            auto v32_14 = *(int64_t*)((char*)(call_32_10) + (((*(int64_t*)((char*)(call_32_10) + 0x1380) + 397) - (((uint64_t)(v32_12) >> 1) * 624)) << 3));
            auto v32_15 = (*(int64_t*)((char*)(call_32_10) + (*(int64_t*)((char*)(call_32_10) + 0x1380) << 3)) & 0xffffffff80000000);
            auto v32_16 = ((((-((int32_t)((((int32_t)(v32_13)) & 1)))) & 0x9908b0df) ^ v32_14) ^ ((uint64_t)(((v32_13 & 0x7ffffffe) | v32_15)) >> 1));
            *(int64_t*)((char*)(call_32_10) + (*(int64_t*)((char*)(call_32_10) + 0x1380) << 3)) = v32_16;
            *(int64_t*)((char*)(call_32_10) + 0x1380) = ((*(int64_t*)((char*)(call_32_10) + 0x1380) + 1) - (((uint64_t)(v32_11) >> 1) * 624));
            auto v32_17 = (((uint64_t)(*(int64_t*)((char*)(call_32_10) + (*(int64_t*)((char*)(call_32_10) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v32_18 = (0x9d2c5680 & ((v32_17 ^ *(int64_t*)((char*)(call_32_10) + (*(int64_t*)((char*)(call_32_10) + 0x1380) << 3))) << 7));
            auto v32_19 = (v32_18 ^ (v32_17 ^ *(int64_t*)((char*)(call_32_10) + (*(int64_t*)((char*)(call_32_10) + 0x1380) << 3))));
            auto v32_20 = (((0xefc60000 & (v32_19 << 15)) ^ v32_19) ^ ((uint64_t)(((0xefc60000 & (v32_19 << 15)) ^ v32_19)) >> 18));
            float fv32_21 = ((*(float*)((char*)(x20) + 0x104) - *(float*)((char*)(x20) + 0x100)) * ((((float)((uint64_t)(v32_20))) * 2.3283064e-10f) + 0.0f));
            this->m_nextSpawnTime = (this->m_nextSpawnTime + (*(float*)((char*)(x20) + 0x100) + fv32_21));
            auto call_32_22 = RtWeakPtr_Reset_0x14d9154(&local_18, (this->m_nextSpawnTime + (*(float*)((char*)(x20) + 0x100) + fv32_21)), (*(float*)((char*)(x20) + 0x104) - *(float*)((char*)(x20) + 0x100)), *(float*)((char*)(x20) + 0x100), this->m_nextSpawnTime);
            x0 = (int64_t)(call_32_22);
            if (((local_20) & 1) != 0) {
                auto call_33_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_33_1);
            }
            goto loc_7e4f28;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x7e4b40..0x7e4fcc: 291 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 14 stack-frame save/restore/adjust; 50 basic blocks (5 unwind)
    }

    // helper @ 0x7e4fe4 (436 bytes, 109 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e4fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7e5154;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_7e5088;
                goto loc_7e5098;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_7e5088:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_7e5098:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_BasicZombieWeights;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7e515c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_7e5120;
                goto loc_7e5130;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x22;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_7e5120:
            auto call_16_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_7e5130:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        loc_7e5154:
        throw_length_error_0x5ac64c(arg0);
        loc_7e515c:
        throw_length_error_0x5ac64c(x21);
        // 0x7e4fe4..0x7e5198: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x7e5198 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e5198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7e31e8(arg0, 2);
        // 0x7e5198..0x7e51a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7e51a0 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e51a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8aeb28(arg0);
        // 0x7e51a0..0x7e51a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7e5a28 (136 bytes, 34 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto GridItemZombiePortal_0x10_vfunc_0_0x7e5a28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_GridItemZombiePortal;
        this->vtable = (&vtable_GridItemZombiePortal + 576);
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)(this->ptr_138);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_150);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_148);
                goto loc_7e5a94;
            }
            x0 = (int64_t)(x20);
            loc_7e5a94:
            this->ptr_150 = x20;
            operator_delete@plt(x0);
        }
        return GridItemAnimation_vfunc_2_0x76d350(this);
        // 0x7e5a28..0x7e5ab0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x7e5ab0 (144 bytes, 36 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto GridItemZombiePortal_0x10_vfunc_1_0x7e5ab0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_GridItemZombiePortal;
        this->vtable = (&vtable_GridItemZombiePortal + 576);
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)(this->ptr_138);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_150);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_148);
                goto loc_7e5b1c;
            }
            x0 = (int64_t)(x20);
            loc_7e5b1c:
            this->ptr_150 = x20;
            operator_delete@plt(x0);
        }
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x7e5ab0..0x7e5b40: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x7e63f8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e63f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x7e63f8..0x7e6414: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaaf85c (64 bytes, 16 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_956c78(*(int64_t*)(0x2593760));
        return sub_aa0e44((arg0 + 296), *(int64_t*)((char*)(arg0) + 0x130), *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        // 0xaaf85c..0xaaf89c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3ec70 (276 bytes, 69 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ec70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc3ec88
        x0 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0xc3eca0
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            s9 = (float)(3.4028235e+38f);
            if (farg0 != s9) {
                x20 = (int64_t)TimeMgr::GetInstance();
                s9 = (float)((((TimeMgr*)(x20))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0xd))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0xd4), s9); // 0xc3ecf8
                if (*(float*)((char*)(x21) + 0xd4) >= s9) {
                    loc_c3ed64:
                    *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0xc0000)));
                    return x0;
                }
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0xd4) = s9;
            *(int32_t*)((char*)(x21) + 0xd0) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0xd) = 1;
            auto call_9_1 = sub_c4987c(arg0, 13);
            x0 = (int64_t)(call_9_1);
        }
        goto loc_c3ed64;
        // 0xc3ec70..0xc3ed84: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1069570 (132 bytes, 33 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1069570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_9572e8(*(int64_t*)(0x2593760), (arg0 + 176));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 176));
        x21 = 0x2593760;
        if (((call_0_1) & 1) == 0) {
            sub_aaf85c(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), x20);
        }
        auto call_2_1 = sub_9572e8(*(int64_t*)(x21), (arg0 + 200));
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)((arg0 + 200));
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_aaf85c(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), x19);
        // 0x1069570..0x10695f4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x239dd70) ---
    //   [0] 0x7e2664  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7e2814  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7e5908  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7e5990  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0x7e4a84  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0x7e4638  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x76e760  inherited, implemented by GridItem; introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x6bd05c  inherited, implemented by GridItem; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x7e5a20  own implementation (rendered above); introduced by GridItem
    //   [55] 0x806e14  inherited, implemented by GridItem; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0x7e2d70  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
};
