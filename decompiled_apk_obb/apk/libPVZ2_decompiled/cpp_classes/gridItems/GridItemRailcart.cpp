// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemRailcart | VTable: 0x242ae50 (64 virtual slots) | type_info 0x242b080 | sizeof: 0x140 (320 bytes)
// C++ name: GridItemRailcart
// Inheritance (RTTI primary bases): GridItemRailcart -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x242b060 (offset_to_top -16, 4 slots): 0xd3cdd0, 0xd3ce58, 0x628260, 0xd3d60c
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemRailcart : public GridItem {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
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

    // vtable[0] @ 0xd3ca0c (104 bytes, 26 instructions)
    // strings: ["GridItemRailcart"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584330));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584330) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemRailcart", call_1_2, &GridItemRailcart_construct_0xd3ca74);
            GridItemRailcart_registerClass_0xd3cae8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584330));
        }
        return x0;
        // 0xd3ca0c..0xd3ca74: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd3cba8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd3cba8..0xd3cbb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd3cd90 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemRailcart;
        this->ptr_10 = (&vtable_GridItemRailcart + 544);
        RtWeakPtr_Reset_0x14d9154((this + 312));
        return GridItem_vfunc_2_0x805da0(this);
        // 0xd3cd90..0xd3cdd0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd3ce10 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemRailcart;
        this->ptr_10 = (&vtable_GridItemRailcart + 544);
        RtWeakPtr_Reset_0x14d9154((this + 312));
        GridItem_vfunc_2_0x805da0(this);
        return operator_delete@plt(this);
        // 0xd3ce10..0xd3ce58: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xd3cea0 (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        GridItem_vfunc_7_0x80623c(this);
        local_48 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0xd3cff8);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xd3d158);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_48, 1, &local_10, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0xd3cea0..0xd3cff8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[8] @ 0xd3d160 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0xd3d160..0xd3d180: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0xd3d184 (584 bytes, 146 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        sub_154e9ac(arg1);
        x20 = (int64_t)(this);
        x24 = (int64_t)(this->m_gridLocation);
        x25 = (int64_t)(this->i32_124);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2584338), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d3d1dc: // loop header
            auto call_1_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
            double fv1_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18)), (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c));
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c((this + 312), fv1_2, *(double*)((char*)(arg1) + 0x18));
            x21 = (int64_t)((this + 312));
            d8 = (double)(call_1_1);
            s9 = (float)(*(float*)(&g_data_0x2584344));
            s10 = (float)(*(float*)(&g_data_0x2584340));
            if (((call_1_3) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                if (x22 != 0) goto loc_d3d284;
            }
            sub_d3d3cc(this);
            loc_d3d284:
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, x21, /* sret_x8= */ sp);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) == 0) {
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 != 0) {
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x20 = (int64_t)(call_10_1);
                    goto loc_d3d2d4;
                }
            }
            x20 = 0;
            loc_d3d2d4:
            RtWeakPtr_Reset_0x14d9154(sp, (s10 + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x24) << 6))) + 200))))))), (s9 + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x25) * 76))) + 160))))))));
            auto v12_2 = ((int32_t)(((s10 + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x24) << 6))) + 200))))))) * s8)));
            sub_154fec4(arg1, x20, v12_2, ((int32_t)(((s9 + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x25) * 76))) + 160))))))) * s8))));
            auto call_12_4 = sub_154eb48(arg1);
            x0 = (int64_t)(call_12_4);
            return x0;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x2584338);
        if (((int32_t)(call_14_1)) == 0) goto loc_d3d1dc;
        *(int32_t*)(&g_data_0x2584340) = 0x40000000;
        *(int32_t*)(&g_data_0x2584344) = 0x40a00000;
        __cxa_guard_release@plt(g_data_0x2584338);
        goto loc_d3d1dc;
        // 0xd3d184..0xd3d3cc: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[44] @ 0xd3d5f8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(400100, this->i32_124, 0);
        // 0xd3d5f8..0xd3d60c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xd3e238 (652 bytes, 163 instructions)
    // strings: ["missiletoe","banana","lavaguava","escaperoot"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = GridItem_vfunc_55_0x806e14();
        auto v0_2 = (((((int32_t)(*(uint8_t*)((arg1 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x8))) >> 1) : *(int64_t*)((char*)((arg1 + 0x8)) + 0x8));
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg1 + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)((arg1 + 0x8)) + 0x8));
        x24 = (int64_t)((((int32_t)(*(uint8_t*)((arg1 + 0x8)))) & 1));
        x25 = (int64_t)(((uint64_t)(*(uint8_t*)((arg1 + 0x8))) >> 1));
        if (v0_2 == 10) {
            auto call_1_1 = memcmp@plt(((((int32_t)x24) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : (arg1 + 1)), "missiletoe", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                local_4 = 43;
                x8 = 43;
                x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
                    *(int32_t*)(x9) = ((int32_t)x8);
                    *(int64_t*)((char*)(arg2) + 0x8) = (x9 + 0x4);
                } else {
                    auto call_4_1 = sub_80e174(arg2, &local_4);
                    x0 = (int64_t)(call_4_1);
                }
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                x24 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1));
                x25 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1));
            }
        }
        if (((((int32_t)x24) == 0) ? x25 : x23) == 6) {
            auto call_7_1 = memcmp@plt(((((int32_t)x24) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : (arg1 + 1)), "banana", 6);
            x0 = (int64_t)(call_7_1);
            if (((int32_t)(x0)) == 0) {
                local_4 = 40;
                x8 = 40;
                x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
                    *(int32_t*)(x9) = ((int32_t)x8);
                    *(int64_t*)((char*)(arg2) + 0x8) = (x9 + 0x4);
                } else {
                    auto call_10_1 = sub_80e174(arg2, &local_4);
                    x0 = (int64_t)(call_10_1);
                }
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                x24 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1));
                x25 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1));
            }
        }
        if (((((int32_t)x24) == 0) ? x25 : x23) == 9) {
            auto call_13_1 = memcmp@plt(((((int32_t)x24) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : (arg1 + 1)), "lavaguava", 9);
            x0 = (int64_t)(call_13_1);
            if (((int32_t)(x0)) == 0) {
                local_4 = 41;
                x8 = 41;
                x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
                    *(int32_t*)(x9) = ((int32_t)x8);
                    *(int64_t*)((char*)(arg2) + 0x8) = (x9 + 0x4);
                } else {
                    auto call_16_1 = sub_80e174(arg2, &local_4);
                    x0 = (int64_t)(call_16_1);
                }
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                x24 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1));
                x25 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1));
            }
        }
        if (((((int32_t)x24) == 0) ? x25 : x23) == 10) {
            auto call_19_1 = memcmp@plt(((((int32_t)x24) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : (arg1 + 1)), "escaperoot", 10);
            x0 = (int64_t)(call_19_1);
            if (((int32_t)(x0)) == 0) {
                local_4 = 42;
                x8 = 42;
                x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
                    *(int32_t*)(x9) = ((int32_t)x8);
                    *(int64_t*)((char*)(arg2) + 0x8) = (x9 + 0x4);
                } else {
                    auto call_22_1 = sub_80e174(arg2, &local_4);
                    x0 = (int64_t)(call_22_1);
                }
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                x24 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1));
                x25 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1));
            }
        }
        if (((((int32_t)x24) == 0) ? x25 : x23) == 8) {
            if (*(int64_t*)(((((int32_t)x24) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : (arg1 + 1))) == 0x7469706576696c6f) {
                local_4 = 44;
                x8 = 44;
                x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
                    *(int32_t*)(x9) = ((int32_t)x8);
                    *(int64_t*)((char*)(arg2) + 0x8) = (x9 + 0x4);
                } else {
                    auto call_28_1 = sub_80e174(arg2, &local_4);
                    x0 = (int64_t)(call_28_1);
                }
            }
        }
        return x0;
        // 0xd3e238..0xd3e4c4: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xd3d180 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd3d180..0xd3d184: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x708030 (248 bytes, 62 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_708030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemRailcart_getRtClass_0xd3c9a4();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_7080b8;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_7080b8:
            if (x19 != 0) goto loc_7080cc;
            goto loc_7080d8;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_7080cc:
            operator_delete@plt(x19);
        }
        loc_7080d8:
        return x20;
        // 0x708030..0x708128: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x71bd68 (208 bytes, 52 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71bd68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x20);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = 0;
            x23 = 0;
            x24 = 0xeeeeeeeeeeeeeeef;
            do {
                x0 = (int64_t)((x8 + x22));
                if (*(int64_t*)((char*)(x0) + 0x18) != arg2) {
                    auto vcall_3_1 = x0->vfunc_5(sp);
                    x0 = (int64_t)(vcall_3_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                x22 = (int64_t)((x22 + 120));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x24)) > (uint64_t)(x23));
        }
        return x0;
        // 0x71bd68..0x71be38: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x806c9c (140 bytes, 35 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_806c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_8 = 0, local_c = 0;
        auto v0_1 = (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)(arg1))))) | (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))))) << 32));
        *(int64_t*)((char*)(arg0) + 0x120) = v0_1;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x9 = (int64_t)(*(int32_t*)(arg1));
        if (((arg2) & 1) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x9) << 6))) + 232))))));
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) * 76))) + 222))))));
            auto vcall_1_1 = x0->vfunc_13(&local_8);
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x806c9c..0x806d28: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9ba23c (264 bytes, 66 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        if ((uint64_t)(((int32_t)(*(int32_t*)(arg2)))) <= (uint64_t)(8)) {
            if ((((int32_t)x3) & 1) == 0) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))) <= (uint64_t)(4)) {
                    sub_9ba0b4(x0, arg2, *(int32_t*)((char*)(arg1) + 0x140));
                }
            }
        }
        auto vcall_4_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b954);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_4_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(arg1, sp);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        auto call_9_1 = sub_12716ec(arg1, *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x9ba23c..0x9ba344: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xab20f0 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab20f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_71bd68(*(int64_t*)((char*)(arg0) + 0x3e8));
        // 0xab20f0..0xab20f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd3c9a0 (4 bytes, 1 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3c9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd3c9a0..0xd3c9a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd3c9a4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto GridItemRailcart_getRtClass_0xd3c9a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584330));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584330) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemRailcart", call_1_2, &GridItemRailcart_construct_0xd3ca74);
            GridItemRailcart_registerClass_0xd3cae8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584330));
        }
        return x0;
        // 0xd3c9a4..0xd3ca0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd3ca74 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto GridItemRailcart_construct_0xd3ca74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(320);
        sub_805c04();
        *(int64_t*)(call_0_1) = &vtable_GridItemRailcart;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemRailcart + 544);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 312));
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        return call_0_1;
        // 0xd3ca74..0xd3cae8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xd3cae8 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto GridItemRailcart_registerClass_0xd3cae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemRailcart";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemRailcart_buildSymbols_0xd3cbb0, 320, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd3cae8..0xd3cba8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd3cbb0 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto GridItemRailcart_buildSymbols_0xd3cbb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584330));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584330) = call_1_1;
            auto call_1_2 = GridItem_getRtClass_0x8051ec();
            call_1_1->vfunc_8("GridItemRailcart", call_1_2, &GridItemRailcart_construct_0xd3ca74);
            GridItemRailcart_registerClass_0xd3cae8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2584330));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584330));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584330) = call_3_1;
            auto call_3_2 = GridItem_getRtClass_0x8051ec();
            call_3_1->vfunc_8("GridItemRailcart", call_3_2, &GridItemRailcart_construct_0xd3ca74);
            GridItemRailcart_registerClass_0xd3cae8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2584330));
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
        // 0xd3cbb0..0xd3cd38: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd3cdd0 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto GridItemRailcart_0x10_vfunc_0_0xd3cdd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemRailcart;
        this->vtable = (&vtable_GridItemRailcart + 544);
        RtWeakPtr_Reset_0x14d9154((this + 296));
        return GridItem_vfunc_2_0x805da0((this - 0x10));
        // 0xd3cdd0..0xd3ce10: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd3ce58 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto GridItemRailcart_0x10_vfunc_1_0xd3ce58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemRailcart;
        this->vtable = (&vtable_GridItemRailcart + 544);
        RtWeakPtr_Reset_0x14d9154((this + 296));
        GridItem_vfunc_2_0x805da0((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xd3ce58..0xd3cea0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd3cff8 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3cff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x8 == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_d3d09c;
        }
        if (x8 == *(int64_t*)(arg1)) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 3)))) <= (uint64_t)(1)) {
                *(int64_t*)((char*)(arg0) + 0x130) = 0;
                x0 = 0;
                goto loc_d3d074;
            }
            if (((int32_t)x8) == 1) {
                sub_d3d620(arg0, arg1);
            }
        }
        x0 = 0;
        loc_d3d074: // loop header
        return x0;
        loc_d3d09c:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0xd3d0a8
        auto call_10_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0xd3d0c0
        auto call_10_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        d8 = (double)(call_10_1);
        d9 = (double)(call_10_2);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_10);
            x10 = (int64_t)(local_c);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        }
        x0 = 0;
        x12 = (int64_t)(((int32_t)(s9)));
        if (((int32_t)((((int32_t)x10) + ((int32_t)x11)))) <= ((int32_t)(x12))) goto loc_d3d074;
        if (((int32_t)x10) > ((int32_t)x12)) goto loc_d3d074;
        x10 = (int64_t)(((int32_t)(s8)));
        if (((int32_t)x8) > ((int32_t)(x10))) goto loc_d3d074;
        if (((int32_t)((((int32_t)x8) + ((int32_t)x9)))) <= ((int32_t)x10)) goto loc_d3d074;
        *(int64_t*)((char*)(arg0) + 0x130) = *(int64_t*)(arg1);
        x0 = 1;
        goto loc_d3d074;
        // 0xd3cff8..0xd3d158: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xd3d158 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3d158(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        return;
        // 0xd3d158..0xd3d160: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd3d3cc (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d3d3cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_d3d4e4(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x98));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x98)))) & 1) == 0) {
        } else {
        }
        sub_14d5764("%s_MINING_CART", /* sret_x8= */ &local_10);
        auto call_3_2 = sub_1640d3c();
        auto call_3_3 = sub_1644e7c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8), call_3_2, &local_10);
        x0 = (int64_t)(call_3_3);
        x20 = (int64_t)(call_3_3);
        if (x0 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 32));
            sub_14d91c8((this + 312), &local_8);
            auto call_4_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_4);
        }
        if (((local_10) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xd3d3cc..0xd3d4e4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xd3d4e4 (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3d4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            auto call_5_1 = GridItemRailcartPropertySheet_getRtClass_0x1268e7c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xd3d4e4..0xd3d5f8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xd3d60c (20 bytes, 5 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto GridItemRailcart_0x10_vfunc_3_0xd3d60c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(400100, this->i32_114, 0);
        // 0xd3d60c..0xd3d620: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd3d620 (1608 bytes, 402 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3d620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_8 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (*(int32_t*)((char*)(arg0) + 0x120) + (*(int32_t*)((char*)(arg0) + 0x120) << 2)));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = 0x2593760;
        if (((int32_t)(*(uint8_t*)((char*)((v0_1 + *(int32_t*)((char*)(x0) + 0x124))) + 0x2b4))) == 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0xd3d68c
            sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
            local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))));
            auto call_1_2 = sub_9b18a8();
            local_3c = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x120));
            x22 = (int64_t)(((int32_t)(call_1_2)));
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x124));
            x26 = (int64_t)(((((int32_t)(((int32_t)(call_1_2)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x124)))) ? -1 : (--1)));
            if (((int32_t)(x23)) != ((int32_t)(((int32_t)(x0))))) {
                x27 = (int64_t)((((x21 * 20) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x23) + ((int32_t)x26)))))) << 2)) + 512));
                x28 = (int64_t)((((int64_t)((uint64_t)(x26) << 32)) >> 30));
                do {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8)) + x27))) != 5) goto loc_d3d718;
                    auto call_4_1 = sub_708030(((int32_t)x21), (((int32_t)x26) + ((int32_t)x23)));
                    x0 = (int64_t)(call_4_1);
                    if (x0 != 0) goto loc_d3d718;
                    x23 = (int64_t)((((int32_t)x23) + ((int32_t)x26)));
                    x27 = (int64_t)((x27 + x28));
                } while (((int32_t)x22) != ((int32_t)(x23)));
            }
            x23 = (int64_t)(((int32_t)x22));
            loc_d3d71c:
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x124));
            if (((int32_t)x23) != ((int32_t)(x8))) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                if (x0 == 0) {
                    operator_new@plt(8);
                    sub_9b9a50();
                    x0 = (int64_t)(*(int64_t*)((char*)(x26) + 0xd20));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x124));
                }
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))));
                auto call_11_1 = sub_9b9c18(x0, &local_18);
                x21 = (int64_t)(call_11_1);
                if (x21 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_30);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_18);
                    auto call_12_5 = sub_d3dc68(arg0, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    auto call_12_7 = RtWeakPtr_Reset_0x14d9154(&local_18);
                    x0 = (int64_t)(call_12_7);
                    x22 = (int64_t)(((int32_t)(call_12_5)));
                    if (((x22) & 1) != 0) goto loc_d3da4c;
                    sub_9e9b28(&local_18, (x21 + 136));
                    if (x21 != x27) {
                        do {
                            x22 = (int64_t)RtWeakPtr_Resolve(x21);
                            auto call_18_2 = sub_d3e098(arg0, x22);
                            if (((call_18_2) & 1) == 0) {
                                x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0xd20));
                                if (x22 == 0) {
                                    auto call_20_1 = operator_new@plt(8);
                                    sub_9b9a50(call_20_1);
                                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0xd20));
                                }
                                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                                sub_9ba23c(x22, x23, &local_38, 1);
                            }
                            x21 = (int64_t)((x21 + 8));
                        } while (x27 != x21);
                    }
                    if (x21 != 0) {
                        if (x22 != x21) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                                x22 = (int64_t)((x22 - 8));
                            } while (x21 != x22);
                            x0 = (int64_t)(local_18);
                            goto loc_d3d8fc;
                        }
                        x0 = (int64_t)(x21);
                        loc_d3d8fc:
                        operator_delete@plt(x0);
                    }
                }
                local_20 = 0;
                local_18 = 0;
                sub_86f2ec(&local_18, 4, *(int32_t*)((char*)(arg0) + 0x120), *(int32_t*)((char*)(arg0) + 0x124));
                x8 = (int64_t)(local_18);
                if (local_20 != x8) goto loc_d3da7c;
                loc_d3d92c: // loop header
                sub_ab20f0(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), arg1, arg0);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_36_1 = operator_new@plt(72);
                    memset@plt(call_36_1, 0, 72);
                    *(int64_t*)(call_36_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_36_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_36_1;
                    *(int64_t*)((char*)(call_36_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x10) = (call_36_1 + 0x18);
                    auto call_36_3 = operator_new@plt(16);
                    *(int32_t*)(call_36_3) = 0;
                    *(int64_t*)((char*)(call_36_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_36_1 + 56)), call_36_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_36_1 + 48)), call_36_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_36_1) + 0x28) = call_36_3;
                    *(int64_t*)((char*)(call_36_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                sub_a38d18(x8, "Play_UI_Game_RailRoadTrack_Move", 0);
                auto vcall_37_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xd3c9a0);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_37_2));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_37_2) + 0x8));
                if (x21 != x22) {
                    do {
                        x21->vfunc_5(arg0);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x20);
                }
                x0 = (int64_t)(local_18);
                if (x0 != 0) {
                    local_20 = (int64_t)(x0);
                    auto call_43_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_43_1);
                }
            }
        }
        loc_d3da4c:
        return x0;
        loc_d3d718:
        local_3c = (int64_t)(((int32_t)x23));
        goto loc_d3d71c;
        loc_d3da7c:
        x23 = 0;
        do {
            x22 = (int64_t)(call_47_3);
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + (x23 << 3)) + 272));
            auto call_51_2 = sub_d3e168(arg0, (x22 + 8));
            if ((((int32_t)(((int32_t)(call_51_2)))) & 1) == 0) {
                local_8 = (int64_t)(local_38);
                sub_806c9c(x21, &local_8, 1);
            }
            x8 = (int64_t)(local_18);
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(((int64_t)((local_20 - x8)) >> 3)) > (uint64_t)(x23));
        goto loc_d3d92c;
        // 0xd3d620..0xd3dc68: 402 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 87 basic blocks (12 unwind)
    }

    // helper @ 0xd3dc68 (1072 bytes, 268 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3dc68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_d3dce4;
            }
        }
        x21 = 0;
        loc_d3dce4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x88));
        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x90));
        if (x20 != x24) {
            x25 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                auto call_6_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
                if (((call_6_3) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        sub_127185c(x21);
                        x22 = (int64_t)(call_16_3);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        auto call_20_2 = sub_1271f48(x22);
                        x25 = (int64_t)((((int32_t)x25) | ((int32_t)x21)));
                        if (((call_20_2) & 1) != 0) {
                            auto call_21_1 = sub_d3d4e4(arg0);
                            auto call_21_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_21_2, (call_21_1 + 176), /* sret_x8= */ &local_10);
                            auto call_21_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                            x21 = (int64_t)(call_21_2);
                            if (((call_21_4) & 1) != 0) goto loc_d3def4;
                            auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_22_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_22_1)));
                            x0 = (int64_t)(call_22_2);
                            if (x0 == 0) goto loc_d3def4;
                            auto call_23_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                            x21 = (int64_t)(call_23_1);
                            goto loc_d3def8;
                        }
                        auto call_24_1 = sub_d3d4e4(arg0);
                        x21 = (int64_t)RtWeakPtr_Resolve((call_24_1 + 176));
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        auto call_38_2 = sub_1364888((x21 + 40), x22);
                        x0 = (int64_t)(call_38_2);
                        loc_d3dfd8:
                        x25 = (int64_t)((((int32_t)x25) | ((int32_t)x0)));
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            goto loc_d3dff8;
        }
        x25 = 0;
        loc_d3dff8:
        return (((int32_t)x25) & 1);
        loc_d3def4:
        x21 = 0;
        loc_d3def8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_36_2 = sub_1364888((x21 + 80), x22);
        x0 = (int64_t)(call_36_2);
        goto loc_d3dfd8;
        // 0xd3dc68..0xd3e098: 268 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 65 basic blocks (15 unwind)
    }

    // helper @ 0xd3e098 (208 bytes, 52 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3e098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_d3d4e4();
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 176));
        auto call_4_2 = sub_1364888((x20 + 160), arg1);
        x0 = (int64_t)(call_4_2);
        return (((int32_t)x0) & 1);
        // 0xd3e098..0xd3e168: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd3e168 (208 bytes, 52 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3e168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_d3d4e4();
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 176));
        auto call_4_2 = sub_1363ee8((x20 + 120), arg1);
        x0 = (int64_t)(call_4_2);
        return (((int32_t)x0) & 1);
        // 0xd3e168..0xd3e238: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd3e4c4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3e4c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xd3e4c4..0xd3e4e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd3e4e0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3e4e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xd3e4e0..0xd3e4fc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x127185c (16 bytes, 4 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127185c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_64();
        // 0x127185c..0x127186c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1363ee8 (232 bytes, 58 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1363ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_1363fa4:
                            auto v12_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x23 == x22))) : ((int32_t)((x23 != x22))));
                            return v12_1;
                        }
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1363f98;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1363fa4;
                    }
                    if (x20 == 0) goto loc_1363fa4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_1363fa4;
                }
                loc_1363f98:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        goto loc_1363fa4;
        // 0x1363ee8..0x1363fd0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1364888 (444 bytes, 111 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1364888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_13649c8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_13649bc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_13649c8;
                    }
                    if (x20 == 0) goto loc_13649c8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_13649c8;
                }
                loc_13649bc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_13649c8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1364888..0x1364a44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (64 slots of 0x242ae50) ---
    //   [0] 0xd3ca0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd3cba8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd3cd90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xd3ce10  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xd3cea0  own implementation (rendered above); introduced by GameObject
    //   [8] 0xd3d160  own implementation (rendered above); introduced by GameObject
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
    //   [27] 0xd3d184  own implementation (rendered above); introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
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
    //   [44] 0xd3d5f8  own implementation (rendered above); introduced by BoardEntity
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
    //   [55] 0xd3e238  own implementation (rendered above); introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0xd3d180  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
};
