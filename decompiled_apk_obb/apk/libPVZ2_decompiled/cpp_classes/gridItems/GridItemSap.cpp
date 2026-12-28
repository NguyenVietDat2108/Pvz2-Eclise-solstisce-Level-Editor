// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemSap | VTable: 0x243e8b0 (68 virtual slots) | type_info 0x2465020 | sizeof: 0x150 (336 bytes)
// C++ name: GridItemSap
// Inheritance (RTTI primary bases): GridItemSap -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x243eae0 (offset_to_top -16, 4 slots): 0x101c240, 0x101c248, 0x628260, 0xee9ba0
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemSap : public GridItemAnimation {
public:
    // Member Fields (21 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float f32_c; // +0xc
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
    float m_creationTime; // +0x140 (GridItemSap :: float, default=3.4028235e+38)
    int32_t m_state; // +0x144 (GridItemSap :: long, default=0)
    float m_resistancePiercing; // +0x148 (GridItemSap :: float, default=0)

    // vtable[0] @ 0xee76e0 (104 bytes, 26 instructions)
    // strings: ["GridItemSap"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587198));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587198) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemSap", call_1_2, &GridItemSap_construct_0xee7748);
            GridItemSap_registerClass_0xee77ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587198));
        }
        return x0;
        // 0xee76e0..0xee7748: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xee7874 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xee7874..0xee787c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101c20c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x101c20c..0x101c230: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xee940c (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        GridItemAnimation_vfunc_29_0x76da44(this);
        if (((int32_t)(this->m_state)) == 3) {
            x20 = (int64_t)TimeMgr::GetInstance();
            GridItemSapProps* props_3_1 = Get_GridItemSapProps_0xee9010(this, ((TimeMgr*)(x20))->m_curTime, this->m_creationTime);
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_creationTime), props_3_1->Lifetime); // 0xee9484
            if ((((TimeMgr*)(x20))->m_curTime - this->m_creationTime) > props_3_1->Lifetime) {
                sub_ee84e0(this, 4);
            }
        }
        return sub_ee94b0(this);
        // 0xee940c..0xee94b0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xee9b58 (72 bytes, 18 instructions)
    // floats: [-160,-200,76,0.015625]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(400010, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), ((int32_t)floorf(((this->m_position + -200.0f) * 0.015625f))), ((this->m_position + -200.0f) * 0.015625f), ((this->m_position_mY + -160.0f) / 76.0f), -160.0f, -200.0f);
        // 0xee9b58..0xee9ba0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x101c230 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x101c230..0x101c238: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x101c238 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101c238..0x101c240: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xee8dbc (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_state)) == 4) {
            return x0;
        }
        return sub_ee84e0(x0, 4);
        // 0xee8dbc..0xee8dd4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xee8dd4 (572 bytes, 143 instructions)
    // strings: ["linkedEffect"]
    // floats: [-200,0.015625]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        GridItemSapProps* props_0_1 = Get_GridItemSapProps_0xee9010(this);
        x8 = (int64_t)(*(uint8_t*)((props_0_1 + 0xd8)));
        x20 = (int64_t)(props_0_1);
        x22 = (int64_t)((props_0_1 + 0xd8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_ee8e24;
            goto loc_ee8f44;
        }
        if (*(int64_t*)((char*)(x20) + 0xe0) != 0) {
            loc_ee8e24:
            std::string sso_10 = "linkedEffect";
            auto call_4_1 = sub_6622f0(&this->m_attachedEffects, &sso_10);
            x21 = (int64_t)(call_4_1);
            sub_105cef0(x22, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_6614f0(x21, x22);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0xf0));
            auto v10_4 = (((int32_t)(*(int32_t*)((char*)(x20) + 0xfc))) + ((int32_t)(((int32_t)floorf(((this->m_position + -200.0f) * 0.015625f))))));
            x21->vfunc_3(this, &local_10, v10_4, ((this->m_position + -200.0f) * 0.015625f), this->m_position, 0.015625f);
            this->m_hasLinkedAnimRig = 1;
        }
        loc_ee8f44:
        sub_76d7f8(this);
        auto call_11_2 = sub_ee84e0(this, 1);
        x0 = (int64_t)(call_11_2);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_creationTime = ((TimeMgr*)(x20))->m_curTime;
        return x0;
        // 0xee8dd4..0xee9010: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76e010 (336 bytes, 84 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "linkedEffect";
        auto call_0_1 = sub_6622f0((arg0 + 48), sp);
        x20 = (int64_t)(call_0_1);
        auto call_2_1 = sub_661b1c(x20);
        if (call_2_1 != 0) {
            sub_661b1c(x20);
            auto call_3_2 = sub_5ec398();
            if (call_3_2 != 0) {
                sub_661b1c(x20);
                auto call_4_2 = sub_5ec398();
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (call_4_2 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
                auto call_4_7 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_4_7);
                goto loc_76e0ec;
            }
        }
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_76e0ec:
        return x0;
        // 0x76e010..0x76e160: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x76e160 (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x130);
        // 0x76e160..0x76e168: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xee7678 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto GridItemSap_getRtClass_0xee7678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587198));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587198) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemSap", call_1_2, &GridItemSap_construct_0xee7748);
            GridItemSap_registerClass_0xee77ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587198));
        }
        return x0;
        // 0xee7678..0xee76e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xee7748 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto GridItemSap_construct_0xee7748(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(336);
        sub_76d2f8();
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0x7f7fffff;
        *(int64_t*)(call_0_1) = &vtable_GridItemSap;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemSap + 576);
        *(int32_t*)((char*)(call_0_1) + 0x148) = 0;
        return call_0_1;
        // 0xee7748..0xee77ac: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xee77ac (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto GridItemSap_registerClass_0xee77ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemSap";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemSap_buildSymbols_0xee787c, 336, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xee77ac..0xee7874: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xee787c (1464 bytes, 366 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto GridItemSap_buildSymbols_0xee787c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587198));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x198) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemSap", call_1_2, &GridItemSap_construct_0xee7748);
            GridItemSap_registerClass_0xee77ac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x198));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x198));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x198) = call_3_1;
            auto call_3_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_3_1->vfunc_8("GridItemSap", call_3_2, &GridItemSap_construct_0xee7748);
            GridItemSap_registerClass_0xee77ac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x198));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "GridItemAnimation";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_creationTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 320, vcall_6_2);
        local_30 = 0;
        local_40 = 0;
        local_30 = 14;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 324, vcall_8_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_resistancePiercing";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 328, vcall_10_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25886b0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ee7b14: // loop header
            sso_30 = "onSplatFinished";
            auto vcall_13_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_18 = "const std::string&";
            auto call_13_2 = sub_709e68(arg0, &sso_18);
            auto call_13_3 = sub_161be6c(arg0, 6, arg1, vcall_13_1, 1, call_13_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2588680, call_13_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25886e8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ee7d6c;
            loc_ee7c04: // loop header
            sso_30 = "onSplatFaded";
            auto vcall_18_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            auto call_18_2 = sub_709e68(arg0, &local_18);
            auto call_18_3 = sub_161be6c(arg0, 6, arg1, vcall_18_1, 1, call_18_2);
            auto vcall_18_4 = arg0->vfunc_15(arg1, &sso_30, g_data_0x25886b8, call_18_3, 0);
            x0 = (int64_t)(vcall_18_4);
            if (((local_18) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_19_1);
            }
            return x0;
        }
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x25886b0);
        if (((int32_t)(call_24_1)) == 0) goto loc_ee7b14;
        *(int32_t*)((char*)(g_data_0x2588680) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588680) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588680) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xee916c);
        *(int64_t*)(g_data_0x2588680) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2588680) + 0x28) = g_data_0x102ea44;
        __cxa_guard_release@plt(g_data_0x25886b0);
        goto loc_ee7b14;
        loc_ee7d6c:
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x25886e8);
        if (((int32_t)(call_26_1)) == 0) goto loc_ee7c04;
        *(int32_t*)((char*)(g_data_0x25886b8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25886b8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25886b8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xee9400);
        *(int64_t*)(g_data_0x25886b8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25886b8) + 0x28) = g_data_0x102ea44;
        __cxa_guard_release@plt(g_data_0x25886e8);
        goto loc_ee7c04;
        // 0xee787c..0xee7e34: 366 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (5 unwind)
    }

    // helper @ 0xee84e0 (2268 bytes, 567 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee84e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_110 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_71 = 0, local_73 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_m38 = 0, local_m68 = 0, local_ma8 = 0, local_mb8 = 0, local_mc0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 4) {
                if (((int32_t)x1) != 2) goto loc_ee8b3c;
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 312));
                auto call_3_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_3, &local_80, /* sret_x8= */ &local_68);
                auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(&local_68);
                x20 = (int64_t)(call_3_3);
                if (((call_3_5) & 1) != 0) goto loc_ee87a0;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_ee87a0;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                x20 = (int64_t)(call_5_1);
                goto loc_ee87a4;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 312));
            auto call_6_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_3, &local_20, /* sret_x8= */ &local_68);
            auto call_6_5 = RtWeakPtr_IsNull_0x14d926c(&local_68);
            x20 = (int64_t)(call_6_3);
            if (((call_6_5) & 1) != 0) goto loc_ee8640;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_ee8640;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
            x20 = (int64_t)(call_8_1);
            goto loc_ee8644;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        local_68 = 0;
        local_70 = 0;
        local_68 = 18;
        local_78 = 0;
        local_71 = 110;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (arg0 + 8));
        sub_14d90fc(&local_50, &local_48);
        std::string sso_30 = "onSplatFinished";
        sub_6fdddc(&local_mc0, &local_50, &sso_30);
        sub_9dbdb8(x20, &local_68, 0, &local_mc0);
        if (((local_mb8) & 1) != 0) {
            operator_delete@plt(local_ma8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_mc0);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        auto call_37_2 = sub_76e160(arg0);
        x0 = (int64_t)(call_37_2);
        if (((x0) & 1) != 0) {
            sub_76e010(arg0, /* sret_x8= */ &local_28);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            local_68 = 0;
            local_70 = 0;
            local_68 = 18;
            local_78 = 0;
            local_71 = 110;
            local_110 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x20, &local_68, 0, &local_110);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_54_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_54_1);
        }
        x1 = 1;
        loc_ee8b3c:
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)x1);
        return x0;
        loc_ee8640:
        x20 = 0;
        loc_ee8644:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 20;
        local_71 = 13166;
        local_73 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 8));
        sub_14d90fc(&local_18, &local_10);
        sso_30 = "onSplatFaded";
        sub_6fdddc(&local_b8, &local_18, &sso_30);
        sub_9dbdb8(x20, &local_68, 0, &local_b8);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_19_2 = sub_76e160(arg0);
        x0 = (int64_t)(call_19_2);
        if (((x0) & 1) != 0) {
            sub_76e010(arg0, /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            local_68 = 0;
            local_70 = 0;
            local_68 = 20;
            local_71 = 13166;
            local_78 = 0;
            local_73 = 0;
            local_88 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x20, &local_68, 0, &local_88);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_49_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_49_1);
        }
        x1 = 4;
        goto loc_ee8b3c;
        loc_ee87a0:
        x20 = 0;
        loc_ee87a4:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        local_68 = 0;
        local_70 = 0;
        local_68 = 20;
        local_78 = 0;
        local_71 = 12910;
        local_73 = 0;
        local_m38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x20, &local_68, 0, &local_m38);
        x23 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_80);
        auto call_26_2 = sub_76e160(arg0);
        x0 = (int64_t)(call_26_2);
        if (((x0) & 1) != 0) {
            sub_76e010(arg0, /* sret_x8= */ &local_60);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            local_68 = 0;
            local_70 = 0;
            local_78 = 0;
            local_68 = 20;
            local_71 = 12910;
            local_73 = 0;
            local_m68 = (int64_t)((x23 + 16));
            sub_9dbedc(x20, &local_68, 0, &local_m68);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_44_1 = RtWeakPtr_Reset_0x14d9154(&local_60);
            x0 = (int64_t)(call_44_1);
        }
        x1 = 3;
        goto loc_ee8b3c;
        // 0xee84e0..0xee8dbc: 567 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 122 basic blocks (24 unwind)
    }

    // helper @ 0xee9010 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto Get_GridItemSapProps_0xee9010(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemSapProps>((void*)(x19));
        }
        return x19;
        // 0xee9010..0xee916c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xee916c (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee916c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_18 = 0, local_28 = 0, local_58 = 0, local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_18 = 0;
        local_11 = 12910;
        local_13 = 0;
        local_58 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x20, &local_8, 0, &local_58);
        x23 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_6_2 = sub_76e160(arg0);
        x0 = (int64_t)(call_6_2);
        if (((x0) & 1) != 0) {
            sub_76e010(arg0, /* sret_x8= */ sp);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            local_8 = 20;
            local_11 = 12910;
            local_13 = 0;
            local_28 = (int64_t)((x23 + 16));
            sub_9dbedc(x20, &local_8, 0, &local_28);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_13_1 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_13_1);
        }
        *(int32_t*)((char*)(arg0) + 0x144) = 3;
        return x0;
        // 0xee916c..0xee9400: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0xee9400 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee9400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x144) = 5;
        return sub_8aeb28(arg0);
        // 0xee9400..0xee940c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xee94b0 (1228 bytes, 307 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ee94b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_50 = 0;
        local_48 = 0;
        sub_86f2ec(&local_48, 2, this->m_gridLocation, this->i32_124);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = 16;
        auto call_2_1 = sub_5badac((x20 + 8), &local_28);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        auto call_7_1 = sub_5d8abc(&local_40);
        if (((call_7_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
            if (&local_28 != (x20 + 120)) {
                sub_644574(&local_28, *(int64_t*)((char*)(x20) + 0x78), *(int64_t*)((char*)(x20) + 0x80));
            }
        }
        GridItemSapProps* props_14_1 = Get_GridItemSapProps_0xee9010(this);
        x0 = (int64_t)(props_14_1);
        if (x23 != x24) {
            s8 = (float)(*(float*)((char*)(x0) + 0x104));
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x24));
                x9 = (int64_t)(this->m_teamFlags);
                x20 = (int64_t)(*(int64_t*)(x23));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_ee9670;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_ee9670:
                        x21 = (int64_t)RtWeakPtr_Resolve((x20 + 160));
                        auto call_24_2 = sub_ee997c(this, (x21 + 8));
                        if ((((int32_t)(((int32_t)(call_24_2)))) & 1) == 0) {
                            sub_603560(&local_8, &local_28);
                            auto vcall_25_2 = this->vfunc_47() /* GridItemSap::vfunc_47 */;
                            sub_c43614(x20, 32, &local_8, d8, 0.0f, vcall_25_2);
                            if (x20 != 0) {
                                x8 = (int64_t)(local_10);
                                if (x8 != x20) {
                                    x21 = (int64_t)(x8);
                                    do {
                                        x21 = (int64_t)((x21 - 0x18));
                                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                        }
                                        x8 = (int64_t)(x21);
                                    } while (x20 != x8);
                                    x0 = (int64_t)(local_8);
                                    goto loc_ee9770;
                                }
                                x0 = (int64_t)(x20);
                                loc_ee9770:
                                operator_delete@plt(x0);
                            }
                        }
                    }
                }
                x23 = (int64_t)((x23 + 8));
            } while (x23 != x24);
        }
        if (this != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_28);
                goto loc_ee97c4;
            }
            x0 = (int64_t)(this);
            loc_ee97c4:
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            local_50 = (int64_t)(x0);
            auto call_45_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_45_1);
        }
        return x0;
        // 0xee94b0..0xee997c: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 89 basic blocks (8 unwind)
    }

    // helper @ 0xee997c (476 bytes, 119 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee997c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        GridItemSapProps* props_0_1 = Get_GridItemSapProps_0xee9010();
        x25 = (int64_t)(props_0_1->ZombieExcludelist);
        x26 = (int64_t)(props_0_1->ZombieExcludelist_end);
        if (x25 != x25_end) {
            x27 = (int64_t)((sp | 1));
            x28 = (int64_t)((arg1 + 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ee9b4c;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x27);
                        if (x20 != 0) goto loc_ee9a38;
                        goto loc_ee9a48;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_ee9a38:
                    memcpy@plt(x22, x21, x20);
                    loc_ee9a48:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto v11_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(((uint64_t)(local_0) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v11_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_ee9ae0;
                    if (x2 == 0) goto loc_ee9b18;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x27);
                    loc_ee9aa4: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_ee9aa4;
                        x21 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_ee9ad8;
                        goto loc_ee9b00;
                    }
                }
                x21 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_ee9ad8:
                    loc_ee9af8:
                    operator_delete@plt(x20);
                }
                loc_ee9b00:
                if (((int32_t)x21) != 0) goto loc_ee9b18;
                x25 = (int64_t)((x25 + 24));
            } while (x25 != x26);
        }
        x0 = 0;
        loc_ee9b1c:
        return x0;
        loc_ee9ae0:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) != 0) {
                x21 = 0;
                goto loc_ee9af8;
            }
        }
        x21 = 1;
        goto loc_ee9af8;
        loc_ee9b18:
        x0 = 1;
        goto loc_ee9b1c;
        loc_ee9b4c:
        throw_length_error_0x5ac64c(sp);
        // 0xee997c..0xee9b58: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0xee9ba0 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto GridItemSap_0x10_vfunc_3_0xee9ba0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(400010, ((int32_t)floorf(((this->f32_c + -160.0f) / 76.0f))), ((int32_t)floorf(((this->f32_8 + -200.0f) * 0.015625f))), ((this->f32_8 + -200.0f) * 0.015625f), ((this->f32_c + -160.0f) / 76.0f), -160.0f, -200.0f);
        // 0xee9ba0..0xee9be8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101c240 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto GridItemSap_0x10_vfunc_0_0x101c240(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemAnimation_vfunc_2_0x76d350((this - 16));
        // 0x101c240..0x101c248: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101c248 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto GridItemSap_0x10_vfunc_1_0x101c248(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350((this - 16));
        return operator_delete@plt((this - 16));
        // 0x101c248..0x101c270: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x102ea44 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102ea44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x102ea44..0x102ea60: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x243e8b0) ---
    //   [0] 0xee76e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xee7874  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x76d350  inherited, implemented by GridItemAnimation; introduced by Sexy::RtObject
    //   [3] 0x101c20c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0xee940c  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0xee9b58  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x101c230  own implementation (rendered above); introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x101c238  own implementation (rendered above); introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x6bd05c  inherited, implemented by GridItem; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x806e14  inherited, implemented by GridItem; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0xee8dbc  own implementation (rendered above); introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0xee8dd4  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
};
