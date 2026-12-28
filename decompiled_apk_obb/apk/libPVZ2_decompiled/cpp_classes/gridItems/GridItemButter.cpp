// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemButter | VTable: 0x24445b0 (68 virtual slots) | type_info 0x2486980 | sizeof: 0x160 (352 bytes)
// C++ name: GridItemButter
// Inheritance (RTTI primary bases): GridItemButter -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x24447e0 (offset_to_top -16, 4 slots): 0x1027bd0, 0x1027bd8, 0x628260, 0x100a308
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemButter : public GridItemAnimation {
public:
    // Member Fields (24 RtClass / accessed offsets):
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
    float m_creationTime; // +0x140 (GridItemButter :: float, default=3.4028235e+38)
    int32_t m_state; // +0x144 (GridItemButter :: long, default=0)
    float m_resistancePiercing; // +0x148 (GridItemButter :: float, default=0)
    float m_butterDamage; // +0x14c (GridItemButter :: float, default=0)
    float m_butterLifetime; // +0x150 (GridItemButter :: float, default=0)
    float m_butterConditionDuration; // +0x154 (GridItemButter :: float, default=0)

    // vtable[0] @ 0x1007994 (104 bytes, 26 instructions)
    // strings: ["GridItemButter"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588298));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588298) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemButter", call_1_2, &GridItemButter_construct_0x10079fc);
            GridItemButter_registerClass_0x1007a78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588298));
        }
        return x0;
        // 0x1007994..0x10079fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1007b3c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1007b3c..0x1007b44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1027b9c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x1027b9c..0x1027bc0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x1009aa4 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = GridItemAnimation_vfunc_29_0x76da44(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_state)) == 3) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_creationTime), this->m_butterLifetime); // 0x1009b10
            if ((((TimeMgr*)(x20))->m_curTime - this->m_creationTime) > this->m_butterLifetime) {
                sub_1008ad0(this, 4);
            }
            auto call_5_1 = sub_1009b58(this);
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) != 0) {
                return sub_1008ad0(this, 4);
            }
        }
        return x0;
        // 0x1009aa4..0x1009b58: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x100a2c0 (72 bytes, 18 instructions)
    // floats: [-160,-200,76,0.015625]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(400010, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), ((int32_t)floorf(((this->m_position + -200.0f) * 0.015625f))), ((this->m_position + -200.0f) * 0.015625f), ((this->m_position_mY + -160.0f) / 76.0f), -160.0f, -200.0f);
        // 0x100a2c0..0x100a308: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x1027bc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1027bc0..0x1027bc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x1027bc8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1027bc8..0x1027bd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x10094a0 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_state)) == 4) {
            return x0;
        }
        return sub_1008ad0(x0, 4);
        // 0x10094a0..0x10094b8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x10094b8 (496 bytes, 124 instructions)
    // strings: ["linkedEffect"]
    // floats: [-200,0.015625]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        GridItemButterProps* props_0_1 = Get_GridItemButterProps_0x10096a8(this);
        x8 = (int64_t)(*(uint8_t*)((props_0_1 + 0xd8)));
        x20 = (int64_t)(props_0_1);
        x22 = (int64_t)((props_0_1 + 0xd8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1009508;
            goto loc_1009628;
        }
        if (*(int64_t*)((char*)(x20) + 0xe0) != 0) {
            loc_1009508:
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
        loc_1009628:
        auto call_11_1 = sub_76d7f8(this);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x10094b8..0x10096a8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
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

    // helper @ 0x100792c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto GridItemButter_getRtClass_0x100792c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588298));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588298) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemButter", call_1_2, &GridItemButter_construct_0x10079fc);
            GridItemButter_registerClass_0x1007a78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588298));
        }
        return x0;
        // 0x100792c..0x1007994: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10079fc (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto GridItemButter_construct_0x10079fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(352);
        sub_76d2f8();
        *(int32_t*)((char*)(call_0_1) + 0x15c) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x140) = 0x7f7fffff;
        *(int64_t*)(call_0_1) = &vtable_GridItemButter;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemButter + 576);
        *(int64_t*)((call_0_1 + 340)) = 0;
        *(int64_t*)((call_0_1 + 332)) = 0;
        *(int64_t*)((call_0_1 + 324)) = 0;
        return call_0_1;
        // 0x10079fc..0x1007a78: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1007a78 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto GridItemButter_registerClass_0x1007a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemButter";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemButter_buildSymbols_0x1007b44, 352, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1007a78..0x1007b3c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1007b44 (1804 bytes, 451 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto GridItemButter_buildSymbols_0x1007b44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588298));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x298) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemButter", call_1_2, &GridItemButter_construct_0x10079fc);
            GridItemButter_registerClass_0x1007a78();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x298));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x298));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x298) = call_3_1;
            auto call_3_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_3_1->vfunc_8("GridItemButter", call_3_2, &GridItemButter_construct_0x10079fc);
            GridItemButter_registerClass_0x1007a78();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x298));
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
        sso_30 = "m_butterLifetime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 336, vcall_12_1);
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x9) = *(__int128*)((char*)("m_butterConditionDuration") + 0x9);
        *(__int128*)(call_14_1) = *(__int128*)("m_butterConditionDuration");
        *(uint8_t*)((char*)(call_14_1) + 0x19) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 340, vcall_14_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_butterDamage";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 332, vcall_16_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588e20), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1007f28: // loop header
            sso_30 = "onButterSplatFinished";
            auto vcall_19_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_18 = "const std::string&";
            auto call_19_2 = sub_709e68(arg0, &sso_18);
            auto call_19_3 = sub_161be6c(arg0, 6, arg1, vcall_19_1, 1, call_19_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2588df0, call_19_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588e58), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_100817c;
            loc_100801c: // loop header
            sso_30 = "onButterSplatFaded";
            auto vcall_24_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            local_29 = 9831;
            auto call_24_2 = sub_709e68(arg0, &local_18);
            auto call_24_3 = sub_161be6c(arg0, 6, arg1, vcall_24_1, 1, call_24_2);
            auto vcall_24_4 = arg0->vfunc_15(arg1, &sso_30, g_data_0x2588e28, call_24_3, 0);
            x0 = (int64_t)(vcall_24_4);
            if (((local_18) & 1) != 0) {
                auto call_25_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_25_1);
            }
            return x0;
        }
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2588e20);
        if (((int32_t)(call_30_1)) == 0) goto loc_1007f28;
        *(int32_t*)((char*)(g_data_0x2588df0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588df0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588df0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1009804);
        *(int64_t*)(g_data_0x2588df0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2588df0) + 0x28) = g_data_0x10328d4;
        __cxa_guard_release@plt(g_data_0x2588e20);
        goto loc_1007f28;
        loc_100817c:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x2588e58);
        if (((int32_t)(call_32_1)) == 0) goto loc_100801c;
        *(int32_t*)((char*)(g_data_0x2588e28) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588e28) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588e28) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1009a98);
        *(int64_t*)(g_data_0x2588e28) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2588e28) + 0x28) = g_data_0x10328d4;
        __cxa_guard_release@plt(g_data_0x2588e58);
        goto loc_100801c;
        // 0x1007b44..0x1008250: 451 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (7 unwind)
    }

    // helper @ 0x1008ad0 (2268 bytes, 567 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1008ad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_110 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_71 = 0, local_73 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_m38 = 0, local_m68 = 0, local_ma8 = 0, local_mb8 = 0, local_mc0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 4) {
                if (((int32_t)x1) != 2) goto loc_100912c;
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 312));
                auto call_3_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_3, &local_80, /* sret_x8= */ &local_68);
                auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(&local_68);
                x20 = (int64_t)(call_3_3);
                if (((call_3_5) & 1) != 0) goto loc_1008d8c;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_1008d8c;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                x20 = (int64_t)(call_5_1);
                goto loc_1008d90;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 312));
            auto call_6_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_3, &local_20, /* sret_x8= */ &local_68);
            auto call_6_5 = RtWeakPtr_IsNull_0x14d926c(&local_68);
            x20 = (int64_t)(call_6_3);
            if (((call_6_5) & 1) != 0) goto loc_1008c30;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_1008c30;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
            x20 = (int64_t)(call_8_1);
            goto loc_1008c34;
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
        std::string sso_30 = "onButterSplatFinished";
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
        loc_100912c:
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)x1);
        return x0;
        loc_1008c30:
        x20 = 0;
        loc_1008c34:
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
        sso_30 = "onButterSplatFaded";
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
        goto loc_100912c;
        loc_1008d8c:
        x20 = 0;
        loc_1008d90:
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
        goto loc_100912c;
        // 0x1008ad0..0x10093ac: 567 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 122 basic blocks (24 unwind)
    }

    // helper @ 0x10096a8 (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto Get_GridItemButterProps_0x10096a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemButterProps>((void*)(x19));
        }
        return x19;
        // 0x10096a8..0x1009804: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1009804 (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1009804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x1009804..0x1009a98: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0x1009a98 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1009a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x144) = 5;
        return sub_8aeb28(arg0);
        // 0x1009a98..0x1009aa4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1009b58 (412 bytes, 103 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_1009b58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        local_20 = 0;
        sub_86f2ec(&local_20, 2, this->m_gridLocation, this->i32_124);
        if (x20 != x23) {
            x24 = 20;
            x25 = (int64_t)("Play_Splat");
            x26 = (int64_t)((&local_8 | 1));
            x27 = 29793;
            x28 = 0;
            do {
                x21 = (int64_t)(*(int64_t*)(x20));
                if (x21 != 0) {
                    auto call_3_1 = sub_c3e44c(x21, 3);
                    if (((call_3_1) & 1) == 0) {
                        auto call_4_1 = sub_1009cf4(this, x21);
                        if (((call_4_1) & 1) != 0) {
                            sub_1009dd0(this, x21);
                            local_8 = 0;
                            local_18 = 0;
                            local_8 = (int64_t)(((int32_t)x24));
                            *(uint16_t*)((char*)(x26) + 0x8) = ((int32_t)x27);
                            *(int64_t*)(x26) = *(int64_t*)(x25);
                            sub_10b0608(this, &local_8, 0.0f);
                            if (((local_8) & 1) != 0) {
                                operator_delete@plt(local_18);
                            }
                            x28 = 1;
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            if (x20 != 0) goto loc_1009c60;
            goto loc_1009c6c;
        }
        x28 = 0;
        if (x20 != 0) {
            loc_1009c60:
            operator_delete@plt(x20);
        }
        loc_1009c6c:
        return (((int32_t)x28) & 1);
        // 0x1009b58..0x1009cf4: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x1009cf4 (220 bytes, 55 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1009cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x24));
            if ((((int32_t)(x10)) & (1ULL << 1)) != 0) {
                if ((((int32_t)x9) & 1) != 0) goto loc_1009d24;
            }
            x8 = 0;
            if ((((int32_t)x10) & 1) == 0) {
                loc_1009da0:
                return (((int32_t)x8) & 1);
            }
            if ((((int32_t)x9) & (1ULL << 1)) == 0) goto loc_1009da0;
            loc_1009d24:
            GridItemButterProps* props_5_1 = Get_GridItemButterProps_0x10096a8();
            auto call_5_2 = sub_1366e28((props_5_1 + 256), arg1);
            if (((call_5_2) & 1) == 0) {
                auto call_6_1 = sub_c3e204(arg1);
                if (((call_6_1) & 1) == 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) == 0) {
                        auto call_8_1 = sub_c3e258(arg1);
                        if (((call_8_1) & 1) == 0) {
                            auto vcall_9_1 = arg1->vfunc_76();
                            if (((vcall_9_1) & 1) == 0) {
                                auto call_10_1 = sub_c3e44c(arg1, 1);
                                if (((call_10_1) & 1) == 0) {
                                    auto call_11_1 = sub_c3e44c(arg1, 2);
                                    if (((call_11_1) & 1) == 0) {
                                        auto call_12_1 = sub_c3e44c(arg1, 23);
                                        if (((call_12_1) & 1) == 0) goto loc_1009db0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        x8 = 0;
        goto loc_1009da0;
        loc_1009db0:
        auto call_15_1 = ZombieZombossMech_getRtClass_0xadcdfc();
        auto vcall_15_2 = arg1->vfunc_4(call_15_1);
        x8 = (int64_t)((((int32_t)(vcall_15_2)) ^ 1));
        goto loc_1009da0;
        // 0x1009cf4..0x1009dd0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1009dd0 (1264 bytes, 316 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1009dd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        std::string sso_38 = "buttercup";
        auto call_2_1 = sub_5badac((x21 + 8), &sso_38);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        local_18 = 0;
        local_20 = 0;
        auto call_7_1 = sub_5d8abc(&local_30);
        if (((call_7_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
            if (&local_18 != (x21 + 120)) {
                sub_644574(&local_18, *(int64_t*)((char*)(x21) + 0x78), *(int64_t*)((char*)(x21) + 0x80));
            }
        }
        GridItemButterProps* props_14_1 = Get_GridItemButterProps_0x10096a8(arg0);
        memset@plt(((char*)(&local_38) + 24), 0, 100);
        arg1->vfunc_35(&local_38);
        x22 = (int64_t)(props_14_1->ZConditions);
        x24 = (int64_t)(props_14_1->ZConditions_end);
        if (x22 != x22_end) {
            do {
                sub_603560(sp, &local_18);
                auto vcall_15_2 = arg0->vfunc_47();
                sub_c43614(arg1, ((int32_t)(*(int32_t*)(x22))), sp, *(float*)((char*)(arg0) + 0x154), 0.0f, vcall_15_2);
                x21 = (int64_t)(*(int32_t*)(x22));
                if (x21 != 0) {
                    x8 = (int64_t)(local_8);
                    if (x8 != x21) {
                        x25 = (int64_t)(x8);
                        do {
                            x25 = (int64_t)((x25 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x25);
                        } while (x21 != x8);
                        x0 = (int64_t)(local_0);
                        goto loc_100a01c;
                    }
                    x0 = (int64_t)(x21);
                    loc_100a01c:
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)((x22 + 12));
            } while (x22 != x24);
        }
        if (arg1 != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_98);
                goto loc_100a070;
            }
            x0 = (int64_t)(arg1);
            loc_100a070:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (arg1 != 0) {
            x8 = (int64_t)(local_20);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_18);
                goto loc_100a0e8;
            }
            x0 = (int64_t)(arg1);
            loc_100a0e8:
            operator_delete@plt(x0);
        }
        auto call_49_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_49_1);
        return x0;
        // 0x1009dd0..0x100a2c0: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 99 basic blocks (6 unwind)
    }

    // helper @ 0x100a308 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto GridItemButter_0x10_vfunc_3_0x100a308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(400010, ((int32_t)floorf(((this->f32_c + -160.0f) / 76.0f))), ((int32_t)floorf(((this->f32_8 + -200.0f) * 0.015625f))), ((this->f32_8 + -200.0f) * 0.015625f), ((this->f32_c + -160.0f) / 76.0f), -160.0f, -200.0f);
        // 0x100a308..0x100a350: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1027bd0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto GridItemButter_0x10_vfunc_0_0x1027bd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemAnimation_vfunc_2_0x76d350((this - 16));
        // 0x1027bd0..0x1027bd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1027bd8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto GridItemButter_0x10_vfunc_1_0x1027bd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350((this - 16));
        return operator_delete@plt((this - 16));
        // 0x1027bd8..0x1027c00: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10328d4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10328d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10328d4..0x10328f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1366e28 (160 bytes, 40 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x21) {
            loc_1366e50: // loop header
            auto call_1_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 0x1) : *(int64_t*)((char*)(x21) + 0x10)));
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) {
                x21 = (int64_t)((x21 + 24));
                if (x22 != x21) goto loc_1366e50;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_1366e98;
        }
        x21 = (int64_t)(x22);
        loc_1366e98:
        auto v5_1 = (((int32_t)((((int32_t)((x22 != x21))) ^ ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0)))))) ^ 1);
        return v5_1;
        // 0x1366e28..0x1366ec8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x24445b0) ---
    //   [0] 0x1007994  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1007b3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x76d350  inherited, implemented by GridItemAnimation; introduced by Sexy::RtObject
    //   [3] 0x1027b9c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0x1009aa4  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0x100a2c0  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x1027bc0  own implementation (rendered above); introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x1027bc8  own implementation (rendered above); introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x6bd05c  inherited, implemented by GridItem; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x806e14  inherited, implemented by GridItem; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x10094a0  own implementation (rendered above); introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0x10094b8  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
};
