// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SharedPurchaseItemWidget | VTable: 0x2396e30 (96 virtual slots) | type_info 0x2397d70
// C++ name: SharedPurchaseItemWidget
// Inheritance (RTTI primary bases): SharedPurchaseItemWidget -> PurchaseItemWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class SharedPurchaseItemWidget : public PurchaseItemWidget {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_148; // +0x148

    // vtable[2] @ 0x76f550 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SharedPurchaseItemWidget;
        x0 = (int64_t)(this->ptr_148);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        sub_105d4d8((this + 336));
        return PurchaseItemWidget_vfunc_2_0x8fa044(this);
        // 0x76f550..0x76f59c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x76f59c (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SharedPurchaseItemWidget;
        x0 = (int64_t)(this->ptr_148);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        sub_105d4d8((this + 336));
        PurchaseItemWidget_vfunc_2_0x8fa044(this);
        return operator_delete@plt(this);
        // 0x76f59c..0x76f5f0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x7706a0 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_148 == 0) {
            auto call_1_1 = operator_new@plt(280);
            sub_10955c0();
            this->ptr_148 = call_1_1;
            call_1_1->vfunc_95(0);
            this->vfunc_94(/* sret_x8= */ &local_8) /* SharedPurchaseItemWidget::vfunc_94 */;
            ((RtObject*)(this->ptr_148))->vfunc_53(&local_8);
            ((RtObject*)(this->ptr_148))->vfunc_96(1);
            auto vcall_1_7 = this->vfunc_93(arg1) /* SharedPurchaseItemWidget::vfunc_93 */;
            x0 = (int64_t)(vcall_1_7);
        }
        return x0;
        // 0x7706a0..0x770790: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x770790 (436 bytes, 109 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_8855e8(arg1, 1, /* sret_x8= */ &local_8);
        sub_105d3b4((this + 336), &local_8);
        sub_105cd0c(((char*)(&local_8) + 24), /* sret_x8= */ sp);
        x21 = (int64_t)(call_0_4);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        ((RtObject*)(this->ptr_148))->vfunc_92(x21, ((float)((int32_t)(((int32_t)(call_4_2))))));
        auto call_4_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_4);
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x770790..0x770944: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // vtable[94] @ 0x773558 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        return;
        // 0x773558..0x773560: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x7709b4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_148);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            this->ptr_148 = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x7709b4..0x7709e8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8855e8 (1564 bytes, 391 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8855e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_dce008(sp, arg0, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_5) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                if (((int32_t)x20) == 1) goto loc_885750;
                if (((int32_t)x20) == 0) {
                    auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_8_1);
                    if (((call_8_3) & 1) != 0) goto loc_88579c;
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 == 0) goto loc_88579c;
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x21 = (int64_t)(call_10_1);
                    goto loc_8857a0;
                }
            }
        }
        *(__int128*)(sret_x8) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x20) = 0.0;
        *(uint8_t*)((char*)(sret_x8) + 0x19) = 0;
        loc_885718: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x30) = 0;
        loc_88571c: // loop header
        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_1);
        return x0;
        loc_885750:
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_885afc;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_885960;
                goto loc_885970;
            }
            auto call_45_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_45_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_45_1);
            loc_885960:
            memcpy@plt(x22, x21, x20);
            loc_885970:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int64_t*)((sret_x8 + 0x18)) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((x22 + 0x58));
        x20 = (int64_t)((sret_x8 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_885718;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x60));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x68));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_885ad8;
                goto loc_885ae8;
            }
            auto call_66_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x20) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x28) = call_66_1;
            *(int64_t*)((char*)(sret_x8) + 0x18) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_66_1);
            loc_885ad8:
            memcpy@plt(x20, x22, x21);
            loc_885ae8:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            goto loc_885718;
        }
        throw_length_error_0x5ac64c(x20);
        loc_88579c:
        x21 = 0;
        loc_8857a0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_885af4;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_88587c;
                goto loc_88588c;
            }
            auto call_32_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_32_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_32_1);
            loc_88587c:
            memcpy@plt(x22, x21, x20);
            loc_88588c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int64_t*)((char*)((sret_x8 + 24)) + 0x8) = 0;
        *(int64_t*)((char*)((sret_x8 + 24)) + 0x10) = 0;
        *(int64_t*)((sret_x8 + 24)) = 0;
        x8 = (int64_t)((x22 + 0x20));
        x20 = (int64_t)((sret_x8 + 24));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_885b04;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_885a40;
                goto loc_885a50;
            }
            auto call_58_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x20) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x28) = call_58_1;
            *(int64_t*)((char*)(sret_x8) + 0x18) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_58_1);
            loc_885a40:
            memcpy@plt(x23, x22, x21);
            loc_885a50:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int64_t*)((char*)(sret_x8) + 0x30) = *(int64_t*)((char*)(x21) + 0x50);
        goto loc_88571c;
        loc_885af4:
        throw_length_error_0x5ac64c(sret_x8);
        loc_885afc:
        throw_length_error_0x5ac64c(sret_x8);
        loc_885b04:
        throw_length_error_0x5ac64c(x20);
        // 0x8855e8..0x885c04: 391 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 100 basic blocks (15 unwind)
    }

    // helper @ 0xdce008 (500 bytes, 125 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574840));
        x20 = (int64_t)(arg1);
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574840) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PinataType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x0 = (int64_t)(call_1_1);
        }
        sub_dce1fc(x0, arg1, /* sret_x8= */ sret_x8);
        auto call_2_2 = RtObjectIdMgr_GetInstance_0x14d925c(sret_x8);
        if (((call_2_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            x0 = (int64_t)(call_7_1);
            if (x20 != 0) goto loc_dce178;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574840));
        if (x0 == 0) {
            auto call_9_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
            *(int64_t*)((call_9_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574840) = call_9_1;
            *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
            *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_PinataType;
            *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
            *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
            x0 = (int64_t)(call_9_1);
        }
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
        sub_dce1fc(x0, &local_8, /* sret_x8= */ &local_20);
        sub_14d91c8(sret_x8, &local_20);
        auto call_10_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_10_3);
        if (((local_8) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_11_1);
        }
        loc_dce178:
        return x0;
        // 0xdce008..0xdce1fc: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xdce1fc (600 bytes, 150 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = (int64_t)(sret_x8);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(arg0) + 0x28) != x22) {
            x28 = (int64_t)((arg1 + 1));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x22);
                x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x8)) >> 1) : *(int64_t*)((char*)(x23) + 0x10));
                auto v6_3 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x8))) & 1) == 0) ? (x23 + 9) : *(int64_t*)((char*)(x23) + 0x18));
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg1) + 0x10)));
                x23 = (int64_t)(v6_2);
                x24 = (int64_t)(v6_3);
                if (x23 == 0) goto loc_dce3d0;
                x8 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg1) + 0x8)));
                if (x8 >= x23) {
                    x0 = (int64_t)(x19);
                    x25 = (int64_t)(*(uint8_t*)(x24));
                    x27 = (int64_t)((x19 + x8));
                    loc_dce31c: // loop header
                    if (((x8 - x23) + 1) != 0) {
                        auto call_10_1 = memchr@plt(x0, ((int32_t)x25));
                        x26 = (int64_t)(call_10_1);
                        if (x26 != 0) {
                            auto call_11_1 = memcmp@plt(x26, x24, x23);
                            if (((int32_t)(call_11_1)) != 0) {
                                x0 = (int64_t)((x26 + 1));
                                x8 = (int64_t)((x27 - (x26 + 1)));
                                if ((x27 - x0) >= x23) goto loc_dce31c;
                                goto loc_dce374;
                            }
                            if (x26 != x27) {
                                if ((x26 - x19) != -1) goto loc_dce3d0;
                            }
                        }
                    }
                }
                loc_dce374:
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x22 = (int64_t)((x22 + 8));
            } while (*(int64_t*)((char*)(arg0) + 0x28) != x22);
        }
        auto call_17_1 = RtWeakPtr_InitNull_0x14d90dc(local_0);
        x0 = (int64_t)(call_17_1);
        loc_dce39c: // loop header
        return x0;
        loc_dce3d0:
        RtWeakPtr_InitNull_0x14d90dc(x19);
        RtWeakPtr_CopyAssign_0x14d920c(x19, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_20_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_20_4);
        goto loc_dce39c;
        // 0xdce1fc..0xdce454: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x105cc38 (212 bytes, 53 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cc38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1640d3c(arg0);
        ((RtObject*)(*(int64_t*)(0x2574500)))->vfunc_2(call_0_1, arg0, (((int32_t)(((int32_t)(arg1)))) & 1), /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x105cc38..0x105cd0c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x105cd0c (484 bytes, 121 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0, local_8 = 0;
        sub_105cc38(arg0, 1, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_5d8abc(sret_x8);
        x20 = (int64_t)(arg0);
        if (((call_0_2) & 1) == 0) {
            x21 = (int64_t)(*(int64_t*)(0x2574500));
            x23 = 0x2574500;
            x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574500)) + 0x1e0));
            x25 = (int64_t)(*(int32_t*)(0x2574508));
            if (((int32_t)(x25)) != 0) {
                *(int32_t*)((char*)(x21) + 0x1e0) = ((int32_t)x25);
            }
            auto call_3_1 = sub_1640d3c();
            auto call_3_2 = sub_1644e7c(x21, call_3_1, arg0);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            x20 = (int64_t)(call_3_2);
            if (x20 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 32));
            }
            if (((int32_t)x25) != 0) {
                *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x1e0) = ((int32_t)x24);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_8);
            sub_14d91c8(sret_x8, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        auto call_8_1 = sub_5d8abc(sret_x8);
        x0 = (int64_t)(call_8_1);
        if (((x0) & 1) == 0) {
            std::string sso_8 = "IMAGE_MISSING_IMAGE";
            sub_105cc38(&sso_8, 0, /* sret_x8= */ &local_20);
            sub_14d91c8(sret_x8, &local_20);
            auto call_9_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_3);
        }
        return x0;
        // 0x105cd0c..0x105cef0: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0x105d3b4 (292 bytes, 73 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105d3b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x10 = (int64_t)(*(uint8_t*)(arg0));
        x21 = (int64_t)(v0_2);
        if (x2 == x21) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) {
                    loc_105d4c8:
                    return x0;
                }
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_105d454;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_105d4c8;
            }
            if (x2 == 0) goto loc_105d4c8;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_105d4c8;
        }
        loc_105d454:
        if (x21 != 0) {
            sub_94d55c(*(int64_t*)(0x2593760), arg0);
            sub_5afa28(arg0, g_data_0x1c7dc30, 0);
        }
        if (arg0 != arg1) {
            auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v12_1);
        }
        return sub_949798(*(int64_t*)(0x2593760), arg0);
        // 0x105d3b4..0x105d4d8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x105d4d8 (148 bytes, 37 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105d4d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (v0_1 != 0) {
            sub_94d55c(*(int64_t*)(0x2593760), arg0);
            auto call_1_2 = sub_5afa28(arg0, g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_1_2);
            if (((int32_t)((((int32_t)(*(uint8_t*)(arg0))) & 1))) == 0) {
                loc_105d54c:
                return x0;
            }
            loc_105d534: // loop header
            return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        }
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_105d534;
        goto loc_105d54c;
        // 0x105d4d8..0x105d56c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x10955c0 (184 bytes, 46 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10955c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_14cbe14(arg0);
        *(uint16_t*)((char*)(arg0) + 0xb6) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)(arg0) = &vtable_GameAssetWidget;
        sub_153bc90((arg0 + 188), 1);
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int32_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        auto call_0_3 = sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 188)) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x10955c0..0x1095678: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (96 slots of 0x2396e30) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x76f550  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x76f59c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0x8fa3b4  inherited, implemented by PurchaseItemWidget; introduced by Sexy::WidgetContainer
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
    //   [92] 0x7706a0  own implementation (rendered above); introduced by SharedPurchaseItemWidget
    //   [93] 0x770790  own implementation (rendered above); introduced by SharedPurchaseItemWidget
    //   [94] 0x773558  own implementation (rendered above); introduced by SharedPurchaseItemWidget
    //   [95] 0x7709b4  own implementation (rendered above); introduced by SharedPurchaseItemWidget
};
