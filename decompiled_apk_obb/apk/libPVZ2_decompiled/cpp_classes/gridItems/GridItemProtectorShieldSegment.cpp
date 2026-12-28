// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemProtectorShieldSegment | VTable: 0x23b7560 (64 virtual slots) | type_info 0x23b7790 | sizeof: 0x140 (320 bytes)
// C++ name: GridItemProtectorShieldSegment
// Inheritance (RTTI primary bases): GridItemProtectorShieldSegment -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x23b7770 (offset_to_top -16, 4 slots): 0x96ea3c, 0x96ea7c, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemProtectorShieldSegment : public GridItem {
public:
    // Member Fields (17 RtClass / accessed offsets):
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
    float m_health; // +0x118 (GridItem :: float)
    float m_healthMax; // +0x11c (GridItem :: float)
    int64_t m_gridLocation; // +0x120 (GridItem :: Point, default={"mX":0,"mY":0})
    uint64_t m_parent; // +0x130 (GridItemProtectorShieldSegment :: RtWeakPtr<RtObject>)
    int64_t m_gridOffset; // +0x138 (GridItemProtectorShieldSegment :: Point, default={"mX":0,"mY":0})

    // vtable[0] @ 0x96e09c (104 bytes, 26 instructions)
    // strings: ["GridItemProtectorShieldSegment"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574b18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574b18) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemProtectorShieldSegment", call_1_2, &GridItemProtectorShieldSegment_construct_0x96e104);
            GridItemProtectorShieldSegment_registerClass_0x96e178();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574b18));
        }
        return x0;
        // 0x96e09c..0x96e104: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x96e258 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x96e258..0x96e260: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x96e9a4 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemProtectorShieldSegment;
        this->ptr_10 = (&vtable_GridItemProtectorShieldSegment + 544);
        RtWeakPtr_Reset_0x14d9154(&this->m_parent);
        return GridItem_vfunc_2_0x805da0(this);
        // 0x96e9a4..0x96e9e4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x96e9e4 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemProtectorShieldSegment;
        this->ptr_10 = (&vtable_GridItemProtectorShieldSegment + 544);
        RtWeakPtr_Reset_0x14d9154(&this->m_parent);
        GridItem_vfunc_2_0x805da0(this);
        return operator_delete@plt(this);
        // 0x96e9e4..0x96ea2c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x96e7a8 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        BoardEntity_vfunc_13_0x628278(this);
        sub_10b035c(this, /* sret_x8= */ &local_10);
        local_8 = (int64_t)(local_10);
        auto call_0_3 = sub_8060c4(this, &local_8, 0);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x96e7a8..0x96e814: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x96e814 (400 bytes, 100 instructions)
    // floats: [-32,-190,-25,8.063584005984e-312]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        sub_ce4d8c(this);
        sub_ce4d8c();
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)((this->m_position + -32.0f)))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(((this->m_position_mY + -25.0f) + -190.0f)))));
        *(double*)((char*)(sret_x8) + 0x8) = 8.063584005984e-312;
        RtWeakPtr_InitNull_0x14d90dc(&local_8, ((this->m_position_mY + -25.0f) + -190.0f), (this->m_position + -32.0f), -190.0f);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 296));
        x22 = (int64_t)(((int32_t)((this->m_position + -32.0f))));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x20 != 0) {
            auto call_5_1 = GridItemPropertySheet_getRtClass_0x1267eb0();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x2c))) + ((int32_t)x22))));
        auto v6_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x30))) + 64))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x30))) + 65))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x30))) + 64))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)(((int32_t)(v6_2))) >> 1)));
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x96e814..0x96e9a4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[21] @ 0x96ea2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x96ea2c..0x96ea34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x96e664 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_parent);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(&this->m_parent);
        if (((x0) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_5_1);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_10_2 = sub_10d2e6c(x21, this, arg1);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x96e664..0x96e7a8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[37] @ 0x96ea34 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x96ea34..0x96ea3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x96e5d8 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->m_health = simd_splat_gpr(0x447a0000);
        sub_10b013c(this, 2);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(&this->m_parent, sp);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        this->m_gridOffset = 0;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x96e5d8..0x96e664: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8060c4 (144 bytes, 36 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8060c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = *(int64_t*)(arg1);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(x1))) << 6))) + 232))))));
            float fv1_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x4))) * 76))) + 222))))));
            *(float*)(&local_c) = fv1_1;
            auto vcall_1_2 = x0->vfunc_13(&local_8);
            x0 = (int64_t)(vcall_1_2);
        }
        return x0;
        // 0x8060c4..0x806154: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x96e034 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto GridItemProtectorShieldSegment_getRtClass_0x96e034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574b18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574b18) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemProtectorShieldSegment", call_1_2, &GridItemProtectorShieldSegment_construct_0x96e104);
            GridItemProtectorShieldSegment_registerClass_0x96e178();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574b18));
        }
        return x0;
        // 0x96e034..0x96e09c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96e104 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto GridItemProtectorShieldSegment_construct_0x96e104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(320);
        sub_805c04();
        *(int64_t*)(call_0_1) = &vtable_GridItemProtectorShieldSegment;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemProtectorShieldSegment + 544);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 304));
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        return call_0_1;
        // 0x96e104..0x96e178: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x96e178 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto GridItemProtectorShieldSegment_registerClass_0x96e178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("GridItemProtectorShieldSegment") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemProtectorShieldSegment");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemProtectorShieldSegment_buildSymbols_0x96e260, 320, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x96e178..0x96e258: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x96e260 (888 bytes, 222 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto GridItemProtectorShieldSegment_buildSymbols_0x96e260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574b18));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb18) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemProtectorShieldSegment", call_1_2, &GridItemProtectorShieldSegment_construct_0x96e104);
            GridItemProtectorShieldSegment_registerClass_0x96e178();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb18));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb18));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb18) = call_3_1;
            auto call_3_2 = GridItem_getRtClass_0x8051ec();
            call_3_1->vfunc_8("GridItemProtectorShieldSegment", call_3_2, &GridItemProtectorShieldSegment_construct_0x96e104);
            GridItemProtectorShieldSegment_registerClass_0x96e178();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb18));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_30 = 0;
        local_30 = 16;
        local_40 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_19 = 0x746e657261705f6d;
        local_0 = 0;
        local_0 = 38;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 304, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        std::string sso_30 = "m_gridOffset";
        local_18 = 0;
        local_20 = 0;
        local_19 = 0x6e696f50;
        local_18 = 10;
        local_28 = 0;
        auto call_12_1 = sub_161b22c(arg0, &local_18);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &sso_30, 312, call_12_1);
        x0 = (int64_t)(vcall_12_2);
        if (((local_18) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x96e260..0x96e5d8: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // helper @ 0x96ea3c (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto GridItemProtectorShieldSegment_0x10_vfunc_0_0x96ea3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemProtectorShieldSegment;
        this->vtable = (&vtable_GridItemProtectorShieldSegment + 544);
        RtWeakPtr_Reset_0x14d9154((this + 288));
        return GridItem_vfunc_2_0x805da0((this - 0x10));
        // 0x96ea3c..0x96ea7c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x96ea7c (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto GridItemProtectorShieldSegment_0x10_vfunc_1_0x96ea7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemProtectorShieldSegment;
        this->vtable = (&vtable_GridItemProtectorShieldSegment + 544);
        RtWeakPtr_Reset_0x14d9154((this + 288));
        GridItem_vfunc_2_0x805da0((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x96ea7c..0x96eac4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d2300 (532 bytes, 133 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x10d2870 (348 bytes, 87 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto Get_GridItemProtectorShieldProps_0x10d2870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemProtectorShieldProps>((void*)(x19));
        }
        return x19;
        // 0x10d2870..0x10d29cc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x10d2e6c (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d2e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        if (arg1 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x138), 0.0f); // 0x10d2ecc
            *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            if (*(float*)((char*)(arg0) + 0x138) >= 0.0f) {
                x21 = (int64_t)(*(int64_t*)(arg2));
                if (x21 != 0) {
                    auto call_5_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_5_2 = x21->vfunc_4(call_5_1);
                    x0 = (int64_t)(vcall_5_2);
                    if (((x0) & 1) != 0) goto loc_10d2f14;
                }
                GridItemProtectorShieldProps* props_6_1 = Get_GridItemProtectorShieldProps_0x10d2870(arg0);
                auto call_6_2 = sub_10b0608(arg0, (props_6_1 + 200), 0.0f);
                x0 = (int64_t)(call_6_2);
                loc_10d2f14:
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x138) - *(float*)((char*)(arg2) + 0x8)), 0.0f); // 0x10d2f20
                *(float*)((char*)(arg0) + 0x138) = (*(float*)((char*)(arg0) + 0x138) - *(float*)((char*)(arg2) + 0x8));
                if ((*(float*)((char*)(arg0) + 0x138) - *(float*)((char*)(arg2) + 0x8)) <= 0.0f) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13c));
                    if (((int32_t)(x8)) != 0) {
                        if (((int32_t)x8) != 3) goto loc_10d2f50;
                    }
                }
            }
        }
        return x0;
        loc_10d2f50:
        GridItemProtectorShieldProps* props_11_1 = Get_GridItemProtectorShieldProps_0x10d2870(arg0);
        sub_10b0608(arg0, (props_11_1 + 176), 0.0f);
        *(int32_t*)((char*)(arg0) + 0x13c) = 3;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))) != 1) {
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if (x20 == 0) {
                auto call_13_1 = operator_new@plt(104);
                memset@plt(call_13_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_13_1;
                *(int64_t*)(call_13_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_13_1);
            }
            *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
        }
        return sub_10d2300(arg0);
        // 0x10d2e6c..0x10d2fd0: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (64 slots of 0x23b7560) ---
    //   [0] 0x96e09c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x96e258  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x96e9a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x96e9e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x80623c  inherited, implemented by GridItem; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x96e7a8  own implementation (rendered above); introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x96e814  own implementation (rendered above); introduced by RealObject
    //   [21] 0x96ea2c  own implementation (rendered above); introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x5b066c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x806314  inherited, implemented by GridItem; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x96e664  own implementation (rendered above); introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x96ea34  own implementation (rendered above); introduced by BoardEntity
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
    //   [61] 0x96e5d8  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
};
