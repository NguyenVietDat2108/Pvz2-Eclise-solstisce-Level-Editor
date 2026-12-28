// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CostumePurchaseItemWidget | VTable: 0x2397740 (92 virtual slots) | type_info 0x2397d50
// C++ name: CostumePurchaseItemWidget
// Inheritance (RTTI primary bases): CostumePurchaseItemWidget -> PurchaseItemWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class CostumePurchaseItemWidget : public PurchaseItemWidget {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118

    // vtable[3] @ 0x773534 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PurchaseItemWidget_vfunc_2_0x8fa044(this);
        return operator_delete@plt(this);
        // 0x773534..0x773558: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x772a6c (460 bytes, 115 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_34 = 0;
        Sexy_WidgetContainer_vfunc_37_0x163f758(this);
        local_34 = 0;
        local_20 = 0;
        local_10 = 0;
        x26 = (int64_t)((this + 264));
        if (((this->u8_108) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x26);
        } else {
            x21 = (int64_t)(this->ptr_110);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_772c14;
            x22 = (int64_t)(this->ptr_118);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_772b1c;
                goto loc_772b2c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_772b1c:
            memcpy@plt(x23, x22, x21);
            loc_772b2c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((this->u8_108) & 1) != 0) goto loc_772b40;
        }
        x0 = (int64_t)((x26 + 1));
        loc_772b44:
        auto call_11_1 = sub_14d0ec8(x0, &local_34);
        if (((call_11_1) & 1) != 0) {
            auto call_12_1 = sub_14a0984(local_34);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((call_12_1 + 40));
            if (&local_10 != (x0 + 40)) {
                auto v13_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x28)) >> 1) : *(int64_t*)((char*)(x0) + 0x30));
                sub_5afa28(&local_10, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x38) : (x8 + 1)), v13_1);
            }
        }
        auto call_14_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
        auto call_14_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
        auto call_14_3 = sub_8faaf4(this, arg1, sp, &local_10, 1);
        x0 = (int64_t)(call_14_3);
        if (((local_10) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_772b40:
        x0 = (int64_t)(this->ptr_118);
        goto loc_772b44;
        loc_772c14:
        throw_length_error_0x5ac64c(&local_10);
        // 0x772a6c..0x772c38: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8fa82c (376 bytes, 94 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fa82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_8fb014(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(112);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_8fa98c;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_8fa8f0;
                    goto loc_8fa900;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_8fa8f0:
                memcpy@plt(x24, x23, x22);
                loc_8fa900:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x68) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(__int128*)((char*)(x19) + 0x58) = 0.0;
            *(__int128*)((char*)(x19) + 0x48) = 0.0;
            *(__int128*)((char*)(x19) + 0x38) = 0.0;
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
        loc_8fa98c:
        throw_length_error_0x5ac64c();
        // 0x8fa82c..0x8fa9a4: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x8fa9a4 (336 bytes, 84 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fa9a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1523624(arg4);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(arg2) + 0x4)) + 0x8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(arg2) + 0x4)) + 0x8))) : (((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(arg2) + 0x4)) + 0x8))) + 1));
        auto v0_3 = ((((int32_t)(((int32_t)(call_0_1)))) >= 0) ? ((int32_t)(((int32_t)(call_0_1)))) : (((int32_t)(((int32_t)(call_0_1)))) + 1));
        auto v0_4 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(((int32_t)(v0_3))) >> 1)))) + ((int32_t)(((int32_t)(v0_2))) >> 1));
        local_8 = (int64_t)(((int32_t)(v0_4)));
        sub_154e9ac(arg1);
        sub_1551b30(arg1, ((int32_t)(v0_4)), ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))), ((int32_t)(((int32_t)(call_0_1)))), ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
        auto v0_7 = ((((int32_t)(((int32_t)(call_0_1)))) >= 0) ? ((int32_t)(((int32_t)(call_0_1)))) : (((int32_t)(((int32_t)(call_0_1)))) + 1));
        auto v0_8 = ((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) : (((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) + 1));
        float fv0_9 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(((int32_t)(v0_8))) >> 1)))))));
        sub_14a4f94(arg1, arg4, ((float)((int32_t)(((int32_t)((((int32_t)(v0_4)) + ((int32_t)(((int32_t)(v0_7))) >> 1))))))), fv0_9, 0.98f, 0.98f);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(arg3);
        auto call_0_11 = sub_5e7aa4(g_data_0x25733e8);
        sub_155e748(arg1, &local_8, call_0_11);
        auto call_0_13 = sub_154eb48(arg1);
        x0 = (int64_t)(call_0_13);
        return x0;
        // 0x8fa9a4..0x8faaf4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x8faaf4 (660 bytes, 165 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8faaf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_8 = 0;
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x24 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x24 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x24 + 8), arg3);
        x25 = (int64_t)(call_2_1);
        if ((x24 + 16) != x25) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x25 + 56));
            if ((((int32_t)x23) & 1) != 0) goto loc_8fabb8;
            goto loc_8fabf0;
        }
        RtWeakPtr_InitNull_0x14d90dc();
        if ((((int32_t)x23) & 1) != 0) {
            loc_8fabb8:
            sub_153bc20(&local_10, 48, 76, 0, 255);
            auto call_6_2 = sub_5e7aa4(g_data_0x25733c0);
            sub_8fa9a4(call_6_2, arg1, arg2, &local_10, call_6_2);
        }
        loc_8fabf0:
        auto call_7_1 = sub_8fa82c((arg0 + 184), arg3);
        sub_14cd32c(&local_10);
        sub_14cd340(&local_10);
        auto v7_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(call_7_1) + 0x28)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(call_7_1) + 0x28)))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(call_7_1) + 0x28)))))) + 1));
        auto v7_5 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)(*(int32_t*)((char*)(call_7_1) + 0x20)))))) + ((int32_t)(((int32_t)(v7_4))) >> 1));
        *(float*)(&local_18) = (*(float*)(&local_18) + ((float)((int32_t)(((int32_t)(v7_5))))));
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x8fac58
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x8fac5c
        *(float*)(&local_24) = (*(float*)(&local_24) + ((s1 * 0.71f) + s0));
        auto call_7_6 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)(&local_24) + ((s1 * 0.71f) + s0)), (s1 * 0.71f), *(float*)(&local_24), 0.71f);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_6, sp, /* sret_x8= */ &local_8);
        auto call_7_8 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_7_1);
        x21 = (int64_t)(call_7_6);
        if (((call_7_8) & 1) == 0) {
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 != 0) {
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_9_1);
                goto loc_8facc0;
            }
        }
        x21 = 0;
        loc_8facc0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_11_2 = sub_c6cd8c(x21, -1, -1, 0);
        auto call_11_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_11_2) + 0xe4));
        *(float*)(&local_18) = (*(float*)(&local_18) + 0.0f);
        *(float*)(&local_24) = (*(float*)(&local_24) - call_11_3);
        sub_9dd6b0(*(int64_t*)((char*)(x20) + 0x18), arg1, &local_10, (*(float*)(&local_24) - call_11_3), *(float*)(&local_24), 0.0f);
        auto call_11_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_5);
        return x0;
        // 0x8faaf4..0x8fad88: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x8fb014 (280 bytes, 70 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fb014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_8fb060:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8fb0d4;
                    loc_8fb0a0: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_8fb0e4;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_8fb0e4;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8fb0ec;
                    goto loc_8fb0f8;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_8fb0a0;
            loc_8fb0d4:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_8fb108;
            x20 = (int64_t)(x22);
            goto loc_8fb05c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_8fb110:
        return x20;
        loc_8fb05c: // loop header
        x22 = (int64_t)(x8);
        goto loc_8fb060;
        loc_8fb0e4:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_8fb0ec:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_8fb05c;
        }
        loc_8fb0f8:
        *(int64_t*)(arg1) = x22;
        goto loc_8fb110;
        loc_8fb108:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_8fb110;
        // 0x8fb014..0x8fb12c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14a4f94 (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a4f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14a4f9c(arg0, arg1, 3);
        // 0x14a4f94..0x14a4f9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a4f9c (444 bytes, 111 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a4f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        x2 = (int64_t)(arg2);
        if ((((int32_t)(x2)) & 3) != 0) {
            nzcv = arm64_fcmp_nzcv(farg2, 1.0f); // 0x14a4fe8
            s0 = (float)(1.0f);
            if (farg2 != s0) {
                nzcv = arm64_fcmp_nzcv(farg3, s0); // 0x14a4ff0
                if (farg3 != s0) {
                    sub_14ce8dc(sp);
                    sub_14ceae8(sp, farg2, farg3);
                    sub_14ce914(sp, farg0, farg1);
                    auto call_3_4 = sub_155156c(arg0, arg1, sp, 0.0f, 0.0f);
                    x0 = (int64_t)(call_3_4);
                    goto loc_14a5128;
                }
            }
        }
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x48))); // 0x14a5040
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x4c))); // 0x14a5048
        s2 = (float)((s0 * farg2));
        if ((((int32_t)x2) & 1) == 0) {
            s0 = (float)((((((int32_t)x2) & 16) == 0) ? farg0 : (farg0 - s2))); // 0x14a5058
            s3 = (float)((s1 * farg3));
            if ((((int32_t)x2) & (1ULL << 1)) == 0) goto loc_14a5088;
            loc_14a5064: // loop header
            s1 = (float)((farg1 + (s3 * -0.5f)));
            goto loc_14a5094;
        }
        s0 = (float)((farg0 + (s2 * -0.5f)));
        s3 = (float)((s1 * farg3));
        if ((((int32_t)x2) & (1ULL << 1)) != 0) goto loc_14a5064;
        loc_14a5088:
        s1 = (float)((((((int32_t)x2) & 4) == 0) ? farg1 : (farg1 - s3))); // 0x14a5090
        loc_14a5094:
        nzcv = arm64_fcmp_nzcv(farg2, 1.0f); // 0x14a5098
        x2 = (int64_t)(((int32_t)(s0)));
        s4 = (float)(1.0f);
        if (farg2 == s4) {
            nzcv = arm64_fcmp_nzcv(farg3, s4); // 0x14a50a4
            if (farg3 == s4) {
                nzcv = arm64_fcmp_nzcv(s0, ((float)((int32_t)x2))); // 0x14a50b0
                if (s0 != ((float)((int32_t)x2))) goto loc_14a50f8;
                nzcv = arm64_fcmp_nzcv(s1, ((float)((int32_t)(((int32_t)(((int32_t)(s1)))))))); // 0x14a50c0
                if (s1 == ((float)((int32_t)(((int32_t)(((int32_t)(s1)))))))) goto loc_14a511c;
                if (((int32_t)(*(uint8_t*)(0x25999a0))) != 0) goto loc_14a5108;
                goto loc_14a511c;
            }
        }
        auto call_15_1 = sub_15506a8(arg0, arg1, x2, ((int32_t)(s1)), ((int32_t)(s2)), ((int32_t)(s3)));
        x0 = (int64_t)(call_15_1);
        loc_14a5128:
        return x0;
        loc_14a50f8:
        if (((int32_t)(*(uint8_t*)(0x25999a0))) != 0) {
            loc_14a5108:
            auto call_17_1 = sub_1550774(arg0, arg1);
            x0 = (int64_t)(call_17_1);
        } else {
            loc_14a511c:
            auto call_19_1 = sub_154fec4(arg0, arg1);
            x0 = (int64_t)(call_19_1);
        }
        goto loc_14a5128;
        // 0x14a4f9c..0x14a5158: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x14ce914 (104 bytes, 26 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x25))) != 0) {
            *(float*)((char*)(x0) + 0x8) = (*(float*)((char*)(x0) + 0x8) + s0);
            x8 = (int64_t)((x0 + 20));
        } else {
            *(uint8_t*)((char*)(x0) + 0x24) = 1;
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x26))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x27))) == 0) goto loc_14ce968;
            }
            *(float*)((char*)(x0) + 0x30) = (*(float*)((char*)(x0) + 0x30) + s0);
            x8 = (int64_t)((x0 + 52));
        }
        loc_14ce958: // loop header
        *(float*)(x8) = (*(float*)(x8) + s1);
        return (*(float*)(x8) + s1);
        loc_14ce968:
        *(float*)((char*)(x0) + 0x28) = (*(float*)((char*)(x0) + 0x28) + s0);
        x8 = (int64_t)((x0 + 44));
        goto loc_14ce958;
        // 0x14ce914..0x14ce97c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1550774 (192 bytes, 48 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), farg0, farg1, *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_16(arg1, &local_8, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550774..0x1550834: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x155156c (84 bytes, 21 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155156c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_15510d8(arg0, arg1, arg2, &local_8, 1);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x155156c..0x15515c0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x2397740) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x8fa044  inherited, implemented by PurchaseItemWidget; introduced by Sexy::RtObject
    //   [3] 0x773534  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x8fa278  inherited, implemented by PurchaseItemWidget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x772a6c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x8fa354  inherited, implemented by PurchaseItemWidget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
};
