// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemRailcart | VTable: 0x242ae50 (64 virtual slots) | type_info 0x242b080
// C++ name: GridItemRailcart
// Inheritance (RTTI primary bases): GridItemRailcart -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x242b060 (offset_to_top -16, 4 slots): 0xd3cdd0, 0xd3ce58, 0x628260, 0xd3d60c
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemRailcart : public GridItem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_120; // +0x120
    int32_t i32_124; // +0x124

    // vtable[0] @ 0xd3ca0c (104 bytes, 26 instructions)
    // strings: ["GridItemRailcart"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584330));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2584330) = call_1_1;
            auto call_1_2 = sub_8051ec();
            call_1_1->vfunc_8("GridItemRailcart", call_1_2, g_data_0xd3ca74);
            sub_d3cae8();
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
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 8));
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
        x24 = (int64_t)(this->i32_120);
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
    // helper @ 0xd3cae8 (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3cae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemRailcart";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd3cbb0, 320, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd3cae8..0xd3cba8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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
            auto call_5_1 = sub_1268e7c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xd3d4e4..0xd3d5f8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1268e7c (176 bytes, 44 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1268e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e3c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e3c0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258e3b0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x3b0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("GridItemPropertySheet", call_2_2, g_data_0x1267f80);
                sub_1267fc0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3b0));
            }
            ((auto(*)(...))(x22))(x19, "GridItemRailcartPropertySheet", x2, g_data_0x1268f30);
            sub_1268f70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e3c0));
        }
        return x0;
        // 0x1268e7c..0x1268f2c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1640eb8 (208 bytes, 52 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1640d3c();
        auto call_0_2 = sub_152282c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1640d3c();
        *(int64_t*)((char*)(call_0_3) + 0x50) = g_data_0x1640f90;
        auto call_0_4 = sub_1640d3c();
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d8934(call_0_5, "I");
        auto call_0_7 = sub_14d8788();
        sub_14d89c4(call_0_7, ((int32_t)(((int32_t)(call_0_6)))));
        auto call_0_9 = sub_14d8788();
        sub_14d896c(call_0_9, ((int32_t)(((int32_t)(call_0_6)))));
        x19 = (int64_t)(((int32_t)(call_0_6)));
        x20 = (int64_t)(call_0_4);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1640eb8..0x1640f88: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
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
