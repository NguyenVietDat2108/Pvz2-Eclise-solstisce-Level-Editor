// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemWisp | VTable: 0x24683e8 (68 virtual slots) | type_info 0x2468640 | sizeof: 0x150 (336 bytes)
// C++ name: GridItemWisp
// Inheritance (RTTI primary bases): GridItemWisp -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x2468618 (offset_to_top -16, 4 slots): 0x101da00, 0x101da08, 0x628260, 0xf166d0
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemWisp : public GridItemAnimation {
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
    float m_creationTime; // +0x140 (GridItemWisp :: float, default=3.4028235e+38)
    int32_t m_state; // +0x144 (GridItemWisp :: long, default=0)
    int32_t i32_148; // +0x148

    // vtable[0] @ 0xf14898 (104 bytes, 26 instructions)
    // strings: ["GridItemWisp"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587328));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587328) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemWisp", call_1_2, &GridItemWisp_construct_0xf14900);
            GridItemWisp_registerClass_0xf14970();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587328));
        }
        return x0;
        // 0xf14898..0xf14900: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf14a3c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf14a3c..0xf14a44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101d9d4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x101d9d4..0x101d9f8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xf16174 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        GridItemAnimation_vfunc_29_0x76da44(this);
        auto call_0_2 = sub_f15b1c(this);
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(this->m_state)) == 3) {
            x20 = (int64_t)TimeMgr::GetInstance();
            GridItemWispProps* props_3_1 = Get_GridItemWispProps_0xf1622c(this, ((TimeMgr*)(x20))->m_curTime, this->m_creationTime);
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_creationTime), props_3_1->Lifetime); // 0xf161f4
            x0 = (int64_t)(props_3_1);
            if ((((TimeMgr*)(x20))->m_curTime - this->m_creationTime) > x0->Lifetime) {
                return sub_f1562c(this, 4);
            }
        }
        return x0;
        // 0xf16174..0xf1622c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xf16688 (72 bytes, 18 instructions)
    // floats: [-160,-200,76,0.015625]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(412000, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), ((int32_t)floorf(((this->m_position + -200.0f) * 0.015625f))), ((this->m_position + -200.0f) * 0.015625f), ((this->m_position_mY + -160.0f) / 76.0f), -160.0f, -200.0f);
        // 0xf16688..0xf166d0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x101d9f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101d9f8..0x101da00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xf155b8 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_76d7f8(this);
        auto call_0_2 = sub_f1562c(this, 2);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_creationTime = ((TimeMgr*)(x20))->m_curTime;
        return x0;
        // 0xf155b8..0xf1562c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf14830 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto GridItemWisp_getRtClass_0xf14830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587328));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587328) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemWisp", call_1_2, &GridItemWisp_construct_0xf14900);
            GridItemWisp_registerClass_0xf14970();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587328));
        }
        return x0;
        // 0xf14830..0xf14898: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf14900 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto GridItemWisp_construct_0xf14900(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(336);
        sub_76d2f8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemWisp + 576);
        *(int32_t*)((char*)(call_0_1) + 0x140) = 0x7f7fffff;
        *(int64_t*)(call_0_1) = &vtable_GridItemWisp;
        *(double*)((call_0_1 + 324)) = 2.54639494916e-312;
        return call_0_1;
        // 0xf14900..0xf14970: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf14970 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto GridItemWisp_registerClass_0xf14970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemWisp";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemWisp_buildSymbols_0xf14a44, 336, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf14970..0xf14a3c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf14a44 (1604 bytes, 401 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto GridItemWisp_buildSymbols_0xf14a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587328));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x328) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemWisp", call_1_2, &GridItemWisp_construct_0xf14900);
            GridItemWisp_registerClass_0xf14970();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x328));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x328));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x328) = call_3_1;
            auto call_3_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_3_1->vfunc_8("GridItemWisp", call_3_2, &GridItemWisp_construct_0xf14900);
            GridItemWisp_registerClass_0xf14970();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x328));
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
        local_38 = 0;
        local_40 = 0;
        local_30 = 14;
        local_31 = 0x65746174735f6d;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 324, vcall_8_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588ad8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_f14c68: // loop header
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 16;
            local_31 = 0x656c644979616c50;
            auto vcall_11_1 = arg0->vfunc_7(2, 0);
            auto call_11_2 = sub_161be6c(arg0, 6, arg1, vcall_11_1, 0);
            arg0->vfunc_15(arg1, &local_30, g_data_0x2588aa8, call_11_2, 0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588b10), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_f14f5c;
            loc_f14d04: // loop header
            sso_30 = "onSplatFinished";
            auto vcall_14_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_18 = "const std::string&";
            auto call_14_2 = sub_709e68(arg0, &sso_18);
            auto call_14_3 = sub_161be6c(arg0, 6, arg1, vcall_14_1, 1, call_14_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2588ae0, call_14_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588b48), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_f14fc0;
            loc_f14df4: // loop header
            sso_30 = "onSplatFaded";
            auto vcall_19_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            auto call_19_2 = sub_709e68(arg0, &local_18);
            auto call_19_3 = sub_161be6c(arg0, 6, arg1, vcall_19_1, 1, call_19_2);
            auto vcall_19_4 = arg0->vfunc_15(arg1, &sso_30, g_data_0x2588b18, call_19_3, 0);
            x0 = (int64_t)(vcall_19_4);
            if (((local_18) & 1) != 0) {
                auto call_20_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_20_1);
            }
            return x0;
        }
        auto call_25_1 = __cxa_guard_acquire@plt(g_data_0x2588ad8);
        if (((int32_t)(call_25_1)) == 0) goto loc_f14c68;
        *(int32_t*)((char*)(g_data_0x2588aa8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588aa8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588aa8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xf16388);
        *(int64_t*)(g_data_0x2588aa8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2588aa8) + 0x28) = g_data_0x102eb24;
        __cxa_guard_release@plt(g_data_0x2588ad8);
        goto loc_f14c68;
        loc_f14f5c:
        auto call_27_1 = __cxa_guard_acquire@plt(g_data_0x2588b10);
        if (((int32_t)(call_27_1)) == 0) goto loc_f14d04;
        *(int32_t*)((char*)(g_data_0x2588ae0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588ae0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588ae0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xf16654);
        *(int64_t*)(g_data_0x2588ae0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2588ae0) + 0x28) = g_data_0x102eb40;
        __cxa_guard_release@plt(g_data_0x2588b10);
        goto loc_f14d04;
        loc_f14fc0:
        auto call_29_1 = __cxa_guard_acquire@plt(g_data_0x2588b48);
        if (((int32_t)(call_29_1)) == 0) goto loc_f14df4;
        *(int32_t*)((char*)(g_data_0x2588b18) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588b18) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588b18) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xf1667c);
        *(int64_t*)(g_data_0x2588b18) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2588b18) + 0x28) = g_data_0x102eb40;
        __cxa_guard_release@plt(g_data_0x2588b48);
        goto loc_f14df4;
        // 0xf14a44..0xf15088: 401 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (5 unwind)
    }

    // helper @ 0xf1562c (1264 bytes, 316 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f1562c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_55 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 4) {
            if (((int32_t)x1) != 2) {
                if (((int32_t)x1) != 1) goto loc_f1597c;
                auto call_3_1 = sub_f16388(this);
                x0 = (int64_t)(call_3_1);
                x1 = 3;
                goto loc_f1597c;
            }
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_50 = 10;
            local_51 = 0x74726962;
            local_55 = 104;
            auto call_4_1 = sub_14a4318(0);
            x0 = (int64_t)(call_4_1);
            if (((int32_t)(x0)) >= 1) {
                sub_14d5764("%d", (((int32_t)x0) + 1), /* sret_x8= */ &local_38);
                sub_60fb50(&local_50, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, &this->m_animRig);
            auto call_7_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_3, &local_30, /* sret_x8= */ &local_38);
            auto call_7_5 = RtWeakPtr_IsNull_0x14d926c(&local_38);
            x20 = (int64_t)(call_7_3);
            if (((call_7_5) & 1) != 0) goto loc_f158b0;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_f158b0;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
            x20 = (int64_t)(call_9_1);
            goto loc_f158b4;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 8;
        local_51 = 0x65646166;
        local_55 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        std::string sso_38 = "onSplatFaded";
        sub_6fdddc(&local_68, &local_10, &sso_38);
        sub_9dbdb8(x20, &local_50, 0, &local_68);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        RtWeakPtr_Reset_0x14d9154(&local_68);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_20_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_20_1);
        x1 = 4;
        loc_f1597c:
        this->m_state = ((int32_t)x1);
        return x0;
        loc_f158b0:
        x20 = 0;
        loc_f158b4:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        sso_38 = "onSplatFinished";
        sub_6fdddc(&local_c0, &local_28, &sso_38);
        sub_9dbdb8(x20, &local_50, 0, &local_c0);
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(local_d8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_26_3 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_26_3);
        if (((local_50) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_27_1);
        }
        x1 = 2;
        goto loc_f1597c;
        // 0xf1562c..0xf15b1c: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 73 basic blocks (13 unwind)
    }

    // helper @ 0xf15b1c (1624 bytes, 406 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f15b1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_b0 = 0, local_c8 = 0, local_d0 = 0;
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
        std::string sso_68 = "jackolantern";
        auto call_2_1 = sub_5badac((x20 + 8), &sso_68);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
        }
        local_48 = 0;
        local_50 = 0;
        auto call_7_1 = sub_5d8abc(&local_60);
        if (((call_7_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            if (&local_48 != (x20 + 120)) {
                sub_644574(&local_48, *(int64_t*)((char*)(x20) + 0x78), *(int64_t*)((char*)(x20) + 0x80));
            }
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x21 = (int64_t)(this->i32_148);
        if (x20 == 0) {
            auto call_15_1 = operator_new@plt(104);
            memset@plt(call_15_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_15_1;
            *(int64_t*)(call_15_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_15_1);
        }
        sub_603560(&local_30, &local_48);
        *(float*)(&local_70) = (*(float*)((char*)(x20) + 0x28) * ((float)((int32_t)x21)));
        memset@plt(((char*)(&local_68) + 24), 0, 72);
        sub_603560(((char*)(&local_68) + 96), &local_30);
        x20 = (int64_t)(((char*)(&local_68) + 96));
        if (x20 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_30);
                goto loc_f15d68;
            }
            x0 = (int64_t)(x20);
            loc_f15d68:
            operator_delete@plt(x0);
        }
        local_18 = 0;
        sub_9b151c(this->m_gridLocation, this->i32_124, 1, 1, /* sret_x8= */ &local_8);
        sub_86f340(&local_18, 6, &local_8, -1, -1);
        if (x20 != x24) {
            do {
                auto call_26_1 = sub_9b17f8(*(float*)((char*)(*(int64_t*)(x20)) + 0x1c));
                x21 = (int64_t)(*(int64_t*)(x20));
                if (((int32_t)(this->i32_124)) == ((int32_t)(call_26_1))) {
                    if (x21 != 0) {
                        auto call_28_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_28_2 = x21->vfunc_4(call_28_1);
                        auto call_28_3 = GridItem_getRtClass_0x8051ec();
                        auto vcall_28_4 = x21->vfunc_4(call_28_3);
                        bool cond_28 = (((((vcall_28_2) & 1) != 0) ? x21 : 0) == 0);
                        int64_t prev_x21_28 = x21;
                        x21 = (int64_t)(((((vcall_28_4) & 1) != 0) ? x21 : 0));
                        x22 = (int64_t)(((((vcall_28_2) & 1) != 0) ? prev_x21_28 : 0));
                        if (!cond_28) {
                            auto call_29_1 = sub_c56a54(x22, 9);
                            if (((call_29_1) & 1) == 0) {
                                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
                                x9 = (int64_t)(this->m_teamFlags);
                                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                                    if ((((int32_t)x8) & 1) != 0) goto loc_f15e3c;
                                }
                                if ((((int32_t)x9) & 1) != 0) {
                                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                        loc_f15e3c:
                                        x22->vfunc_35(&local_68);
                                    }
                                }
                            }
                        }
                        if (x21 != 0) {
                            auto vcall_36_1 = x21->vfunc_52();
                            if (((vcall_36_1) & 1) != 0) {
                                x21->vfunc_35(&local_68);
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        if (this != 0) {
            x8 = (int64_t)(local_d0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_c8);
                goto loc_f15edc;
            }
            x0 = (int64_t)(this);
            loc_f15edc:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_98);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (this != 0) {
            x8 = (int64_t)(local_50);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_48);
                goto loc_f15f54;
            }
            x0 = (int64_t)(this);
            loc_f15f54:
            operator_delete@plt(x0);
        }
        auto call_66_1 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_66_1);
        return x0;
        // 0xf15b1c..0xf16174: 406 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 34 stack-frame save/restore/adjust; 125 basic blocks (8 unwind)
    }

    // helper @ 0xf1622c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto Get_GridItemWispProps_0xf1622c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemWispProps>((void*)(x19));
        }
        return x19;
        // 0xf1622c..0xf16388: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf16388 (716 bytes, 179 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f16388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        local_38 = 0;
        local_48 = 0;
        local_38 = 8;
        auto call_0_1 = sub_14a4318(0, 1);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) >= 1) {
            sub_14d5764("%d", (((int32_t)x0) + 1), /* sret_x8= */ &local_20);
            sub_60fb50(&local_38, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
        sub_14d90fc(&local_10, &local_8);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        sub_6fdddc(&local_50, &local_10, &local_20);
        sub_9dbdb8(x20, &local_38, 0, &local_50);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_11_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_11_3);
        if (((local_38) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xf16388..0xf16654: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (7 unwind)
    }

    // helper @ 0xf16654 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f16654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_f16388(arg0);
        *(int32_t*)((char*)(arg0) + 0x144) = 3;
        return call_0_1;
        // 0xf16654..0xf1667c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf1667c (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f1667c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x144) = 5;
        return sub_8aeb28(arg0);
        // 0xf1667c..0xf16688: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf166d0 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto GridItemWisp_0x10_vfunc_3_0xf166d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(412000, ((int32_t)floorf(((this->f32_c + -160.0f) / 76.0f))), ((int32_t)floorf(((this->f32_8 + -200.0f) * 0.015625f))), ((this->f32_8 + -200.0f) * 0.015625f), ((this->f32_c + -160.0f) / 76.0f), -160.0f, -200.0f);
        // 0xf166d0..0xf16718: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101da00 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto GridItemWisp_0x10_vfunc_0_0x101da00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemAnimation_vfunc_2_0x76d350((this - 16));
        // 0x101da00..0x101da08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101da08 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto GridItemWisp_0x10_vfunc_1_0x101da08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350((this - 16));
        return operator_delete@plt((this - 16));
        // 0x101da08..0x101da30: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x102eb24 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102eb24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x102eb24..0x102eb40: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x102eb40 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102eb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x102eb40..0x102eb5c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x24683e8) ---
    //   [0] 0xf14898  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf14a3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x76d350  inherited, implemented by GridItemAnimation; introduced by Sexy::RtObject
    //   [3] 0x101d9d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0xf16174  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0xf16688  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x101d9f8  own implementation (rendered above); introduced by GridItem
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
    //   [61] 0xf155b8  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
};
