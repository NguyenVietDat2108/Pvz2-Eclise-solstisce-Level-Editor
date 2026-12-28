// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridSquareLaser | VTable: 0x23a1f90 (58 virtual slots) | type_info 0x23a2190 | sizeof: 0xb0 (176 bytes)
// C++ name: GridSquareLaser
// Inheritance (RTTI primary bases): GridSquareLaser -> GridSquareCoveringFlame -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x23a2170 (offset_to_top -16, 4 slots): 0x81bc44, 0x81bc94, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class GridSquareLaser : public GridSquareCoveringFlame {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    uint64_t m_flameEffect; // +0x80 (GridSquareCoveringFlame :: RtWeakPtr<RtObject>)
    float m_endOfLife; // +0x88 (GridSquareCoveringFlame :: float, default=3.4028235e+38)
    uint64_t m_scorchEffect; // +0x90 (GridSquareCoveringFlame :: RtWeakPtr<RtObject>)
    uint64_t m_owner; // +0x98 (GridSquareCoveringFlame :: RtWeakPtr<RtObject>)
    float m_spawnScorchAt; // +0xa0 (GridSquareCoveringFlame :: float, default=3.4028235e+38)
    int64_t m_gridLocation; // +0xa4 (GridSquareCoveringFlame :: Point, default={"mX":-1,"mY":-1})

    // vtable[0] @ 0x81b4d8 (104 bytes, 26 instructions)
    // strings: ["GridSquareLaser"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25719a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25719a0) = call_1_1;
            auto call_1_2 = GridSquareCoveringFlame_getRtClass_0x11d7814();
            call_1_1->vfunc_8("GridSquareLaser", call_1_2, &GridSquareLaser_construct_0x81b540);
            GridSquareLaser_registerClass_0x81b598();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25719a0));
        }
        return x0;
        // 0x81b4d8..0x81b540: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x81b65c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x81b65c..0x81b664: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x81bbb4 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridSquareCoveringFlame;
        this->ptr_10 = (&vtable_GridSquareCoveringFlame + 496);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        RtWeakPtr_Reset_0x14d9154(&this->m_scorchEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_flameEffect);
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0x81bbb4..0x81bc0c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x81badc (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_endOfLife); // 0x81bb30
        if (((TimeMgr*)(x20))->m_curTime > this->m_endOfLife) {
            sub_11d923c(this);
            this->vfunc_50() /* GridSquareCoveringFlame::vfunc_50 */;
        }
        return sub_11d938c(this);
        // 0x81badc..0x81bb64: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x81b848 (12 bytes, 3 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBOSS_DINO_LASERSQUARE"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "POPANIM_EFFECTS_ZOMBOSS_DINO_LASERSQUARE";
        // 0x81b848..0x81b854: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x81bc34 (8 bytes, 2 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x81bc34..0x81bc3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x81b470 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto GridSquareLaser_getRtClass_0x81b470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25719a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25719a0) = call_1_1;
            auto call_1_2 = GridSquareCoveringFlame_getRtClass_0x11d7814();
            call_1_1->vfunc_8("GridSquareLaser", call_1_2, &GridSquareLaser_construct_0x81b540);
            GridSquareLaser_registerClass_0x81b598();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25719a0));
        }
        return x0;
        // 0x81b470..0x81b4d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x81b540 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto GridSquareLaser_construct_0x81b540(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        sub_11d8014();
        *(int64_t*)(call_0_1) = &vtable_GridSquareLaser;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridSquareLaser + 496);
        return call_0_1;
        // 0x81b540..0x81b598: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x81b598 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto GridSquareLaser_registerClass_0x81b598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridSquareLaser";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridSquareLaser_buildSymbols_0x81b664, 176, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x81b598..0x81b65c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x81b664 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto GridSquareLaser_buildSymbols_0x81b664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25719a0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25719a0) = call_1_1;
            auto call_1_2 = GridSquareCoveringFlame_getRtClass_0x11d7814();
            call_1_1->vfunc_8("GridSquareLaser", call_1_2, &GridSquareLaser_construct_0x81b540);
            GridSquareLaser_registerClass_0x81b598();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25719a0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25719a0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25719a0) = call_3_1;
            auto call_3_2 = GridSquareCoveringFlame_getRtClass_0x11d7814();
            call_3_1->vfunc_8("GridSquareLaser", call_3_2, &GridSquareLaser_construct_0x81b540);
            GridSquareLaser_registerClass_0x81b598();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25719a0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("GridSquareCoveringFlame") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("GridSquareCoveringFlame");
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
        // 0x81b664..0x81b7f8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x81bc44 (80 bytes, 20 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto GridSquareLaser_0x10_vfunc_0_0x81bc44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridSquareCoveringFlame;
        this->vtable = (&vtable_GridSquareCoveringFlame + 496);
        RtWeakPtr_Reset_0x14d9154((this + 0x88));
        RtWeakPtr_Reset_0x14d9154((this + 128));
        RtWeakPtr_Reset_0x14d9154((this + 112));
        return BoardEntity_vfunc_2_0x627d98((this - 0x10));
        // 0x81bc44..0x81bc94: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81bc94 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto GridSquareLaser_0x10_vfunc_1_0x81bc94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridSquareCoveringFlame;
        this->vtable = (&vtable_GridSquareCoveringFlame + 496);
        RtWeakPtr_Reset_0x14d9154((this + 0x88));
        RtWeakPtr_Reset_0x14d9154((this + 128));
        RtWeakPtr_Reset_0x14d9154((this + 112));
        BoardEntity_vfunc_2_0x627d98((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x81bc94..0x81bcec: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11d8014 (172 bytes, 43 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d8014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_627c8c(arg0);
        *(int64_t*)(arg0) = &vtable_GridSquareCoveringFlame;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_GridSquareCoveringFlame + 496);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 144));
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        *(int32_t*)((char*)(arg0) + 0x88) = 0x7f7fffff;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0x7f7fffff;
        *(double*)((char*)(arg0) + 0xa4) = simd_splat_imm(0xffffffffffffffff);
        return call_0_4;
        // 0x11d8014..0x11d80c0: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x11d923c (336 bytes, 84 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d923c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 144));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 144));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            std::string sso_0 = "animation3";
            sub_1232824(x20, sp, 0);
            sub_14d90e4(sp, 0);
            sub_14d91c8(x19, sp);
            auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_3);
        }
        return x0;
        // 0x11d923c..0x11d938c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x11d938c (1056 bytes, 264 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d938c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_53();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0xa0)); // 0x11d9400
            if (((TimeMgr*)(x20))->m_curTime > *(float*)((char*)(arg0) + 0xa0)) {
                *(int32_t*)((char*)(arg0) + 0xa0) = 0x7f7fffff;
                auto call_4_1 = sub_ce4d8c();
                auto call_4_2 = Effect_PopAnim_getRtClass_0x1230edc();
                auto call_4_3 = sub_aa1efc(call_4_1, call_4_2);
                auto call_4_4 = operator_new@plt(48);
                local_40 = (int64_t)(call_4_4);
                *(uint8_t*)((char*)(call_4_4) + 0x22) = 69;
                *(uint16_t*)((char*)(call_4_4) + 0x20) = 19529;
                *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_4_4) = *(__int128*)("POPANIM_EFFECTS_SCORCHED_EARTH_TILE");
                *(__int128*)((char*)(call_4_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_SCORCHED_EARTH_TILE") + 0x10);
                *(uint8_t*)((char*)(call_4_4) + 0x23) = 0;
                sub_105cef0(&local_30, /* sret_x8= */ &local_18);
                x20 = (int64_t)(call_4_3);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_123251c(x20, x21, 0);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                local_18 = 0;
                local_18 = 18;
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                std::string sso_18 = "animation";
                sub_1230928(&local_30, &sso_18, 0);
                sso_18 = "animation2";
                sub_1230b0c(&local_30, &sso_18, 0, 3.4028235e+38f);
                sub_1232950(x20, &local_30);
                sub_9b1544((arg0 + 164), /* sret_x8= */ &local_18);
                d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x11d95c0
                *(double*)(&local_8) = d0;
                sub_ac46dc(x20, &local_8, -1, d0, simd_splat_imm(1));
                sub_12325f8(x20, 1);
                auto call_14_5 = sub_abb948(*(int32_t*)((char*)(arg0) + 0xa8), 1);
                *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_14_5));
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
                sub_14d90fc(&local_8, sp);
                sub_14d91c8((arg0 + 144), &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_14_11 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_14_11);
                if (arg0 != 0) {
                    x8 = (int64_t)(local_38);
                    if (x8 != arg0) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x20));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                            }
                            x8 = (int64_t)(x20);
                        } while (arg0 != x8);
                        x0 = (int64_t)(local_30);
                        goto loc_11d9670;
                    }
                    x0 = (int64_t)(arg0);
                    loc_11d9670:
                    auto call_22_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_22_1);
                }
            }
        }
        return x0;
        // 0x11d938c..0x11d97ac: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 56 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (58 slots of 0x23a1f90) ---
    //   [0] 0x81b4d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x81b65c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x81bb64  inherited, implemented by GridSquareCoveringFlame; introduced by Sexy::RtObject
    //   [3] 0x81bbb4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x11d80c0  inherited, implemented by GridSquareCoveringFlame; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0x11d97ac  inherited, implemented by GridSquareCoveringFlame; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x81bc0c  inherited, implemented by GridSquareCoveringFlame; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x10b03a0  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x5b066c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x81badc  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x62838c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x81bc14  inherited, implemented by GridSquareCoveringFlame; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x81bc1c  inherited, implemented by GridSquareCoveringFlame; introduced by GridSquareCoveringFlame
    //   [51] 0x81b848  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [52] 0x81bc20  inherited, implemented by GridSquareCoveringFlame; introduced by GridSquareCoveringFlame
    //   [53] 0x81bc2c  inherited, implemented by GridSquareCoveringFlame; introduced by GridSquareCoveringFlame
    //   [54] 0x81bc34  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [55] 0x11d82f0  inherited, implemented by GridSquareCoveringFlame; introduced by GridSquareCoveringFlame
    //   [56] 0x81bc3c  inherited, implemented by GridSquareCoveringFlame; introduced by GridSquareCoveringFlame
    //   [57] 0x11d8db8  inherited, implemented by GridSquareCoveringFlame; introduced by GridSquareCoveringFlame
};
