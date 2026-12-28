// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemPlank | VTable: 0x24cb0f0 (64 virtual slots) | type_info 0x24cb320 | sizeof: 0x130 (304 bytes)
// C++ name: GridItemPlank
// Inheritance (RTTI primary bases): GridItemPlank -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x24cb300 (offset_to_top -16, 4 slots): 0x1391614, 0x139161c, 0x628260, 0x13915e4
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemPlank : public GridItem {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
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

    // vtable[0] @ 0x1390f08 (104 bytes, 26 instructions)
    // strings: ["GridItemPlank"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592b48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592b48) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemPlank", call_1_2, &GridItemPlank_construct_0x1390f70);
            GridItemPlank_registerClass_0x1390fc8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592b48));
        }
        return x0;
        // 0x1390f08..0x1390f70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1391090 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1391090..0x1391098: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13915f0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItem_vfunc_2_0x805da0(this);
        return operator_delete@plt(this);
        // 0x13915f0..0x1391614: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x13914d0 (264 bytes, 66 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_44() /* GridItemPlank::vfunc_44 */;
        *(__int128*)(&local_40) = *(__int128*)(&"x") /* rodata 0x1b96530: i32x4={120, 0, 1, 0} */;
        sub_135a5cc(arg1, ((int32_t)(vcall_0_1)), &local_38);
        auto vcall_0_3 = this->vfunc_16() /* RealObject::vfunc_16 */;
        x0 = (int64_t)(vcall_0_3);
        x23 = 1;
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_abb948((((int32_t)(this->i32_124)) - 6), 0);
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, 0x10b0118);
            auto call_1_2 = sub_135a5cc(arg1, ((int32_t)(call_1_1)), &local_8);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x13914d0..0x13915d8: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x1391220 (344 bytes, 86 instructions)
    // floats: [-52,-68,-52,-68]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        sub_154e9ac(arg1);
        double fv0_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18)), (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c));
        x21 = (int64_t)((((int32_t)((((int32_t)(this->i32_124)) * 76))) + 222));
        x22 = (int64_t)((((int32_t)((((int32_t)(this->m_gridLocation)) << 6))) + 232));
        if (((this->u8_124) & 1) == 0) {
            auto call_1_1 = sub_6d31f0(g_data_0x2592ad0);
            auto call_1_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)x22)) + -52.0f), ((float)((int32_t)x22)));
            auto call_1_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)x21)) + -68.0f), ((float)((int32_t)x21)));
            sub_154fec4(arg1, call_1_1, ((int32_t)(call_1_2)), ((int32_t)(call_1_3)));
        } else {
            auto call_2_1 = sub_6d31f0(g_data_0x2592aa8);
            auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)x22)) + -52.0f), ((float)((int32_t)x22)));
            auto call_2_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)x21)) + -68.0f), ((float)((int32_t)x21)));
            sub_154fec4(arg1, call_2_1, ((int32_t)(call_2_2)), ((int32_t)(call_2_3)));
        }
        auto call_3_1 = sub_154eb48(arg1);
        return call_3_1;
        // 0x1391220..0x1391378: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[28] @ 0x1391378 (344 bytes, 86 instructions)
    // floats: [-42,-90,-42,-90]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        sub_154e9ac(arg1);
        double fv0_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18)), (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c));
        x21 = (int64_t)((((int32_t)((((int32_t)(this->i32_124)) * 76))) + 222));
        x22 = (int64_t)((((int32_t)((((int32_t)(this->m_gridLocation)) << 6))) + 232));
        if (((this->u8_124) & 1) == 0) {
            auto call_1_1 = sub_6d31f0(g_data_0x2592b20);
            auto call_1_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)x22)) + -42.0f), ((float)((int32_t)x22)));
            auto call_1_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)x21)) + -90.0f), ((float)((int32_t)x21)));
            sub_154fec4(arg1, call_1_1, ((int32_t)(call_1_2)), ((int32_t)(call_1_3)));
        } else {
            auto call_2_1 = sub_6d31f0(g_data_0x2592af8);
            auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)x22)) + -42.0f), ((float)((int32_t)x22)));
            auto call_2_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)x21)) + -90.0f), ((float)((int32_t)x21)));
            sub_154fec4(arg1, call_2_1, ((int32_t)(call_2_2)), ((int32_t)(call_2_3)));
        }
        auto call_3_1 = sub_154eb48(arg1);
        return call_3_1;
        // 0x1391378..0x13914d0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[44] @ 0x13915d8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb948(this->i32_124, 0);
        // 0x13915d8..0x13915e4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6d31f0 (264 bytes, 66 instructions, role=helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d31f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_6d3270;
            }
        }
        x19 = 0;
        loc_6d3270:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6d31f0..0x6d32f8: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x10b0118 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b0118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_28();
        // 0x10b0118..0x10b0124: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1390ea0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto GridItemPlank_getRtClass_0x1390ea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592b48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592b48) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemPlank", call_1_2, &GridItemPlank_construct_0x1390f70);
            GridItemPlank_registerClass_0x1390fc8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592b48));
        }
        return x0;
        // 0x1390ea0..0x1390f08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1390f70 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto GridItemPlank_construct_0x1390f70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(304);
        sub_805c04();
        *(int64_t*)(call_0_1) = &vtable_GridItemPlank;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemPlank + 544);
        return call_0_1;
        // 0x1390f70..0x1390fc8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1390fc8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto GridItemPlank_registerClass_0x1390fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemPlank";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemPlank_buildSymbols_0x1391098, 304, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1390fc8..0x1391090: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1391098 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto GridItemPlank_buildSymbols_0x1391098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2592b48));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592b48) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemPlank", call_1_2, &GridItemPlank_construct_0x1390f70);
            GridItemPlank_registerClass_0x1390fc8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2592b48));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2592b48));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592b48) = call_3_1;
            auto call_3_2 = GridItem_getRtClass_0x8051ec();
            call_3_1->vfunc_8("GridItemPlank", call_3_2, &GridItemPlank_construct_0x1390f70);
            GridItemPlank_registerClass_0x1390fc8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2592b48));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1391098..0x1391220: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x13915e4 (12 bytes, 3 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto GridItemPlank_0x10_vfunc_3_0x13915e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb948(this->i32_114, 0);
        // 0x13915e4..0x13915f0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1391614 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto GridItemPlank_0x10_vfunc_0_0x1391614(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItem_vfunc_2_0x805da0((this - 16));
        // 0x1391614..0x139161c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139161c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto GridItemPlank_0x10_vfunc_1_0x139161c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItem_vfunc_2_0x805da0((this - 16));
        return operator_delete@plt((this - 16));
        // 0x139161c..0x1391644: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1391644 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1391644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1391644..0x1391660: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1391660 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1391660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1391660..0x139167c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (64 slots of 0x24cb0f0) ---
    //   [0] 0x1390f08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1391090  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x805da0  inherited, implemented by GridItem; introduced by Sexy::RtObject
    //   [3] 0x13915f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x13914d0  own implementation (rendered above); introduced by RealObject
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
    //   [27] 0x1391220  own implementation (rendered above); introduced by RealObject
    //   [28] 0x1391378  own implementation (rendered above); introduced by RealObject
    //   [29] 0x806314  inherited, implemented by GridItem; introduced by RealObject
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
    //   [44] 0x13915d8  own implementation (rendered above); introduced by BoardEntity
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
    //   [61] 0x807ad4  inherited, implemented by GridItem; introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
};
