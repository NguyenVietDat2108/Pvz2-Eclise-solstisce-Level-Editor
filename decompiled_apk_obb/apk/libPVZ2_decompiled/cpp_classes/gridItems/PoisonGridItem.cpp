// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PoisonGridItem | VTable: 0x2474cc8 (68 virtual slots) | type_info 0x2474f20 | sizeof: 0x158 (344 bytes)
// C++ name: PoisonGridItem
// Inheritance (RTTI primary bases): PoisonGridItem -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x2474ef8 (offset_to_top -16, 4 slots): 0x1021190, 0x1021198, 0x628260, 0xf72564
#pragma once
#include "../../arm64_intrinsics.h"

class PoisonGridItem : public GridItemAnimation {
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
    float m_destroyTime; // +0x140 (PoisonGridItem :: float)
    float m_gridLifetime; // +0x144 (PoisonGridItem :: float)
    float m_gridDuration; // +0x148 (PoisonGridItem :: float)
    float m_gridSpeedPercentDecrease; // +0x14c (PoisonGridItem :: float)
    float m_gridDPS; // +0x150 (PoisonGridItem :: float)
    float m_resistancePiercing; // +0x154 (PoisonGridItem :: float)

    // vtable[0] @ 0xf71f2c (104 bytes, 26 instructions)
    // strings: ["PoisonGridItem"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587820));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587820) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("PoisonGridItem", call_1_2, &PoisonGridItem_construct_0xf71f94);
            PoisonGridItem_registerClass_0xf71fec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587820));
        }
        return x0;
        // 0xf71f2c..0xf71f94: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf720b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf720b0..0xf720b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x102115c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x102115c..0x1021180: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xf727bc (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        float s8 = 0.0f;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->m_destroyTime);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0xf72814
        if (s8 < *(float*)((char*)(x20) + 0x24)) {
            sub_8aeb28(this);
        }
        sub_f725ac(this);
        sub_f7284c(this);
        return GridItemAnimation_vfunc_29_0x76da44(this);
        // 0xf727bc..0xf7284c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xf7251c (72 bytes, 18 instructions)
    // floats: [-160,-200,76,0.015625]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(400010, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), ((int32_t)floorf(((this->m_position + -200.0f) * 0.015625f))), ((this->m_position + -200.0f) * 0.015625f), ((this->m_position_mY + -160.0f) / 76.0f), -160.0f, -200.0f);
        // 0xf7251c..0xf72564: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x1021180 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1021180..0x1021188: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x1021188 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1021188..0x1021190: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xf724f8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_61_0x76d4dc(this);
        return sub_76d7f8(this);
        // 0xf724f8..0xf7251c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9e06cc (16 bytes, 4 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_153bb9c(sret_x8, (*(int64_t*)((char*)(arg0) + 0x20) + 160));
        // 0x9e06cc..0x9e06dc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf71ec4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PoisonGridItem_getRtClass_0xf71ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587820));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587820) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("PoisonGridItem", call_1_2, &PoisonGridItem_construct_0xf71f94);
            PoisonGridItem_registerClass_0xf71fec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587820));
        }
        return x0;
        // 0xf71ec4..0xf71f2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf71f94 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PoisonGridItem_construct_0xf71f94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(344);
        sub_76d2f8();
        *(int64_t*)(call_0_1) = &vtable_PoisonGridItem;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PoisonGridItem + 576);
        return call_0_1;
        // 0xf71f94..0xf71fec: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf71fec (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PoisonGridItem_registerClass_0xf71fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PoisonGridItem";
                auto vcall_2_1 = x0->vfunc_5(sp, &PoisonGridItem_buildSymbols_0xf720b8, 344, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf71fec..0xf720b0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf720b8 (1088 bytes, 272 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PoisonGridItem_buildSymbols_0xf720b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587820));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x820) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("PoisonGridItem", call_1_2, &PoisonGridItem_construct_0xf71f94);
            PoisonGridItem_registerClass_0xf71fec();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x820) = call_3_1;
            auto call_3_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_3_1->vfunc_8("PoisonGridItem", call_3_2, &PoisonGridItem_construct_0xf71f94);
            PoisonGridItem_registerClass_0xf71fec();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "GridItemAnimation";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_destroyTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 320, vcall_6_2);
        sso_0 = "m_gridLifetime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 324, vcall_8_1);
        sso_0 = "m_gridDuration";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 328, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("m_gridSpeedPercentDecrease") + 0xa);
        *(__int128*)(call_12_1) = *(__int128*)("m_gridSpeedPercentDecrease");
        *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 332, vcall_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_gridDPS";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 336, vcall_14_1);
        sso_0 = "m_resistancePiercing";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        auto vcall_16_2 = arg0->vfunc_13(arg1, sp, 340, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0xf720b8..0xf724f8: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0xf72564 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PoisonGridItem_0x10_vfunc_3_0xf72564(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(400010, ((int32_t)floorf(((this->f32_c + -160.0f) / 76.0f))), ((int32_t)floorf(((this->f32_8 + -200.0f) * 0.015625f))), ((this->f32_8 + -200.0f) * 0.015625f), ((this->f32_c + -160.0f) / 76.0f), -160.0f, -200.0f);
        // 0xf72564..0xf725ac: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf725ac (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f725ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0;
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        sub_9e06cc(x21, /* sret_x8= */ &local_10);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->m_destroyTime);
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(104);
            memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_5_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp, (((s8 - *(float*)((char*)(x21) + 0x24)) / this->m_gridLifetime) * 255.0f), this->m_gridLifetime, 255.0f);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_9e06dc(x19, &local_10);
        auto call_10_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_10_3);
        return x0;
        // 0xf725ac..0xf727bc: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xf7284c (1400 bytes, 350 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f7284c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_60 = 0;
        local_58 = 0;
        sub_86f2ec(&local_58, 2, this->m_gridLocation, this->i32_124);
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
        std::string sso_38 = "poisonpeashooter";
        auto call_2_1 = sub_5badac((x20 + 8), &sso_38);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
        }
        local_38 = 0;
        local_40 = 0;
        auto call_7_1 = sub_5d8abc(&local_50);
        if (((call_7_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
            if (&local_38 != (x20 + 120)) {
                sub_644574(&local_38, *(int64_t*)((char*)(x20) + 0x78), *(int64_t*)((char*)(x20) + 0x80));
            }
        }
        if (x21 != x23) {
            s10 = (float)(-100.0f);
            s11 = (float)(1.0f);
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x24));
                x9 = (int64_t)(this->m_teamFlags);
                x20 = (int64_t)(*(int64_t*)(x21));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_f72a10;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_f72a10:
                        auto call_20_1 = sub_c3e8cc(x20);
                        if (((call_20_1) & 1) != 0) {
                            auto call_21_1 = sub_c3e44c(x20, 31);
                            if (((call_21_1) & 1) == 0) {
                                auto call_22_1 = sub_c3e44c(x20, 34);
                                if (((call_22_1) & 1) == 0) {
                                    auto call_23_1 = sub_c3e44c(x20, 60);
                                    if (((call_23_1) & 1) == 0) {
                                        auto call_24_1 = sub_c3e44c(x20, 45);
                                        s0 = (float)(0.0f);
                                        if (((call_24_1) & 1) != 0) {
                                            auto call_25_1 = sub_c40cb8(x20);
                                            s0 = (float)(*(float*)((char*)(*(int64_t*)((char*)(call_25_1) + 0x20)) + 0x2dc));
                                        }
                                        nzcv = arm64_fcmp_nzcv(this->m_gridDPS, s0); // 0xf72a74
                                        if (this->m_gridDPS > s0) {
                                            sub_c420d0(x20, 45);
                                            sub_603560(&local_20, &local_38);
                                            auto vcall_27_3 = this->vfunc_47() /* PoisonGridItem::vfunc_47 */;
                                            sub_c43614(x20, 45, &local_20, this->m_gridDuration, this->m_gridDPS, vcall_27_3);
                                            if (x24 != 0) {
                                                x8 = (int64_t)(local_28);
                                                if (x8 != x24) {
                                                    x25 = (int64_t)(x8);
                                                    do {
                                                        x25 = (int64_t)((x25 - 0x18));
                                                        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) goto loc_f72af0;
                                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                                        loc_f72af0:
                                                        x8 = (int64_t)(x25);
                                                    } while (x24 != x8);
                                                    x0 = (int64_t)(local_20);
                                                    goto loc_f72b08;
                                                }
                                                x0 = (int64_t)(x24);
                                                loc_f72b08:
                                                operator_delete@plt(x0);
                                            }
                                        }
                                        sub_603560(&local_8, &local_38);
                                        auto vcall_36_2 = this->vfunc_47() /* PoisonGridItem::vfunc_47 */;
                                        sub_c43614(x20, 52, &local_8, this->m_gridDuration, ((this->m_gridSpeedPercentDecrease / s10) + s11), vcall_36_2);
                                        if (x20 != 0) {
                                            x8 = (int64_t)(local_10);
                                            if (x8 != x20) {
                                                x24 = (int64_t)(x8);
                                                do {
                                                    x24 = (int64_t)((x24 - 0x18));
                                                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                                    }
                                                    x8 = (int64_t)(x24);
                                                } while (x20 != x8);
                                                x0 = (int64_t)(local_8);
                                                goto loc_f72b94;
                                            }
                                            x0 = (int64_t)(x20);
                                            loc_f72b94:
                                            operator_delete@plt(x0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x23);
        }
        if (this != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_38);
                goto loc_f72be8;
            }
            x0 = (int64_t)(this);
            loc_f72be8:
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            local_60 = (int64_t)(x0);
            auto call_56_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_56_1);
        }
        return x0;
        // 0xf7284c..0xf72dc4: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 104 basic blocks (7 unwind)
    }

    // helper @ 0x1021190 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PoisonGridItem_0x10_vfunc_0_0x1021190(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemAnimation_vfunc_2_0x76d350((this - 16));
        // 0x1021190..0x1021198: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1021198 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PoisonGridItem_0x10_vfunc_1_0x1021198(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350((this - 16));
        return operator_delete@plt((this - 16));
        // 0x1021198..0x10211c0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x2474cc8) ---
    //   [0] 0xf71f2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf720b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x76d350  inherited, implemented by GridItemAnimation; introduced by Sexy::RtObject
    //   [3] 0x102115c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0xf727bc  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0xf7251c  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x1021180  own implementation (rendered above); introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x1021188  own implementation (rendered above); introduced by GridItem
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
    //   [61] 0xf724f8  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
};
