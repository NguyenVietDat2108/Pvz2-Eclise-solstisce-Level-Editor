// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BundlePurchaseItemWidget | VTable: 0x2397140 (96 virtual slots) | type_info 0x2397d90
// C++ name: BundlePurchaseItemWidget
// Inheritance (RTTI primary bases): BundlePurchaseItemWidget -> SharedPurchaseItemWidget -> PurchaseItemWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class BundlePurchaseItemWidget : public SharedPurchaseItemWidget {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int64_t ptr_e8; // +0xe8
    int64_t ptr_148; // +0x148
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178

    // vtable[2] @ 0x7714cc (156 bytes, 39 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_BundlePurchaseItemWidget;
        sub_771568(this);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        sub_7735a8((this + 360), this->ptr_170);
        this->vtable = &vtable_SharedPurchaseItemWidget;
        x0 = (int64_t)(this->ptr_148);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        sub_105d4d8((this + 336));
        return PurchaseItemWidget_vfunc_2_0x8fa044(this);
        // 0x7714cc..0x771568: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x771704 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BundlePurchaseItemWidget_vfunc_2_0x7714cc(this);
        return operator_delete@plt(this);
        // 0x771704..0x771728: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x771728 (1924 bytes, 481 instructions)
    // strings: ["plant","pinata","costume","plantxp","costume"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0;
        Sexy_WidgetContainer_vfunc_37_0x163f758(this);
        x0 = (int64_t)(this->ptr_e8);
        x24 = (int64_t)(this);
        x28 = (int64_t)(arg1);
        if (x0 != 0) {
            x0->vfunc_37(arg1);
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
        sub_6d0e74(*(int64_t*)(0x25a4618), -18);
        sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
        auto v2_6 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_4c)) >= 0) ? ((int32_t)(this->i32_4c)) : (((int32_t)(this->i32_4c)) + 1))))) >> 1);
        auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
        auto v2_8 = ((((int32_t)(this->i32_4c)) < 0) ? ((int32_t)((((int32_t)(this->i32_4c)) + 3))) : ((int32_t)(this->i32_4c)));
        auto v2_9 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_4c)) >= 0) ? ((int32_t)(this->i32_4c)) : (((int32_t)(this->i32_4c)) + 1))))) >> 1);
        auto call_2_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
        local_88 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v2_8))) >> 2))));
        auto v2_11 = ((((int32_t)(*(int32_t*)((char*)(local_38) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(local_38) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(local_38) + 0x4c))) + 1));
        auto v2_12 = (*(int64_t*)((char*)(((int32_t)(((int32_t)(v2_8))) >> 2)) + 0x130) - *(int64_t*)((char*)(((int32_t)(((int32_t)(v2_8))) >> 2)) + 0x128));
        auto v2_13 = ((((int32_t)((((int32_t)(((uint64_t)(v2_12) >> 3))) * 0xb6db6db7))) < 3) ? ((int32_t)((((int32_t)(((uint64_t)(v2_12) >> 3))) * 0xb6db6db7))) : 3);
        auto v2_14 = ((((int32_t)((((int32_t)(((uint64_t)(v2_12) >> 3))) * 0xb6db6db7))) == 2) ? ((int32_t)((((int32_t)(((uint64_t)(v2_12) >> 3))) * 0xb6db6db7))) : ((int32_t)(v2_13)));
        x0 = (int64_t)(call_2_10);
        x8 = (int64_t)(v2_14);
        x9 = (int64_t)((((int32_t)(((uint64_t)(v2_12) >> 3))) * 0xb6db6db7));
        x19 = (int64_t)(*(int64_t*)((char*)(((int32_t)(((int32_t)(v2_8))) >> 2)) + 0x128));
        x23 = (int64_t)(v2_9);
        x24 = (int64_t)(((int32_t)(((int32_t)(v2_8))) >> 2));
        if (((int32_t)(x8)) >= 1) {
            local_30 = (int64_t)((x24 + 360));
            auto v3_1 = ((char*)(((char*)(&local_88) + (((((int32_t)x9) != 2) ? ((int32_t)(x8)) : (((int32_t)(x8)) + 1)) << 4))) - 8);
            x21 = (int64_t)(((int32_t)(x8)));
            x22 = (int64_t)((0xffffffffffffffc8 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(56))));
            x25 = (int64_t)(v3_1);
            loc_7718cc:
            auto v5_1 = (((((int32_t)(*(uint8_t*)((x19 + x22)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + x22))) >> 1) : *(int64_t*)((char*)((x19 + x22)) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((x19 + x22)));
            x9 = (int64_t)(v5_1);
            x26 = (int64_t)((x19 + x22));
            if (x9 != 7) {
                if (x9 != 6) {
                    if (x9 != 5) goto loc_7719a8;
                    auto call_8_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x19 + x22)) + 0x10) : ((x19 + x22) + 1)), "plant", 5);
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) goto loc_7719a8;
                    goto loc_771a10;
                }
                auto call_10_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x19 + x22)) + 0x10) : ((x19 + x22) + 1)), "pinata", 6);
                x0 = (int64_t)(call_10_1);
                x27 = (int64_t)((x19 + x22));
                if (((int32_t)(x0)) != 0) goto loc_7719a8;
                local_78 = 0;
                local_80 = 0;
                local_70 = 0;
                x27 = (int64_t)((x27 + 0x18));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) goto loc_771af8;
                local_80 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                *(__int128*)(&local_70) = *(__int128*)(x27);
                goto loc_771c7c;
            }
            auto call_13_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)), "costume", 7);
            x23 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
            if (((int32_t)(call_13_1)) != 0) {
                auto call_14_1 = memcmp@plt(x23, "plantxp", 7);
                x0 = (int64_t)(call_14_1);
                if (((int32_t)(x0)) == 0) goto loc_771ab8;
                loc_7719a8:
                auto call_15_1 = sub_771f2c(x0, x26);
                x0 = (int64_t)(call_15_1);
                x26 = (int64_t)(call_15_1);
                if (x0 != 0) {
                    loc_7719b8: // loop header
                    auto call_16_1 = sub_1523624(x26);
                    auto v16_2 = ((((int32_t)((((int32_t)(*(int32_t*)(x25))) - ((int32_t)(call_16_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x25))) - ((int32_t)(call_16_1))))) : (((int32_t)((((int32_t)(*(int32_t*)(x25))) - ((int32_t)(call_16_1))))) + 1));
                    auto call_16_3 = sub_152362c(x26);
                    auto v16_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x4))) - ((int32_t)(call_16_3))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x4))) - ((int32_t)(call_16_3))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x4))) - ((int32_t)(call_16_3))))) + 1));
                    auto call_16_5 = sub_154fec4(x28, x26, ((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) - 0x8))) + ((int32_t)(((int32_t)(v16_2))) >> 1)))), (((int32_t)(*(int32_t*)((char*)(x25) - 0x4))) + ((int32_t)(((int32_t)(v16_4))) >> 1)));
                    x0 = (int64_t)(call_16_5);
                    x23 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x25) - 0x8))) + ((int32_t)(((int32_t)(v16_2))) >> 1)));
                    x24 = (int64_t)(*(int32_t*)((char*)(x25) + 0x4));
                }
                loc_771a04: // loop header
                if (x21 >= 2) goto loc_7718bc;
                goto loc_771e3c;
            }
            loc_771a10:
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x140))) == 0) {
                local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x28) + 0x28))));
                auto call_20_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
                auto call_20_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
                *(int32_t*)((char*)(x28) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x30)));
                *(int32_t*)((char*)(x28) + 0x34) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x28) + 0x34))) - ((int32_t)(call_20_2)))));
                *(int32_t*)((char*)(x28) + 0x28) = ((int32_t)(local_10));
                *(int32_t*)((char*)(x28) + 0x2c) = ((int32_t)((((int32_t)(call_20_1)) + ((int32_t)(*(int32_t*)((char*)(x28) + 0x2c))))));
                x23 = (int64_t)((((int32_t)(call_20_1)) + ((int32_t)(*(int32_t*)((char*)(x28) + 0x2c)))));
                x24 = (int64_t)(*(int32_t*)((char*)(x28) + 0x30));
            }
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            x8 = (int64_t)((x19 + x22));
            x20 = (int64_t)(((x19 + x22) + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) == 0) {
                local_80 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_70) = *(__int128*)(x20);
            } else {
                x27 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_771e70;
                x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
                if ((uint64_t)(x27) < (uint64_t)(23)) {
                    local_70 = (int64_t)(((int32_t)((x27 << 1))));
                    if (x27 != 0) goto loc_771b58;
                    goto loc_771b64;
                }
                auto call_34_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
                local_70 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_34_1);
                x24 = (int64_t)(((x27 + 16) & 0xfffffffffffffff0));
                loc_771b58:
                memcpy@plt(x23, x1, x27);
                loc_771b64:
                *(uint8_t*)((char*)(x23) + x27) = 0;
            }
            auto v37_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x19) + x22)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((char*)(x19) + x22));
            if (v37_1 == 7) {
                auto call_38_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x19 + x22)) + 0x10) : ((x19 + x22) + 1)), "costume", 7);
                x19 = (int64_t)((x19 + x22));
                if (((int32_t)(call_38_1)) == 0) {
                    local_50 = 0;
                    auto call_39_1 = sub_14d0ec8((((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? (x19 + 25) : *(int64_t*)((char*)(x19) + 0x28)), &local_50);
                    if (((call_39_1) & 1) != 0) {
                        auto call_40_1 = sub_14a0984(local_50);
                        x0 = (int64_t)(call_40_1);
                        x8 = (int64_t)((call_40_1 + 40));
                        if (&local_70 != (x0 + 40)) {
                            auto v41_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x28)) >> 1) : *(int64_t*)((char*)(x0) + 0x30));
                            sub_5afa28(&local_70, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x38) : (x8 + 1)), v41_1);
                        }
                    }
                }
            }
            *(__int128*)(&local_60) = *(__int128*)((char*)(x25) - 0x8);
            auto call_42_1 = sub_8faaf4(x24, x28, &local_60, &local_70, 0);
            x0 = (int64_t)(call_42_1);
            if (((local_70) & 1) == 0) goto loc_771a04;
            auto call_43_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_43_1);
            if (x21 >= 2) goto loc_7718bc;
        }
        loc_771e3c:
        return x0;
        loc_7718bc: // loop header
        x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x128));
        x21 = (int64_t)((x21 - 1));
        x22 = (int64_t)((x22 - 56));
        x25 = (int64_t)((x25 - 16));
        goto loc_7718cc;
        loc_771ab8:
        auto call_27_1 = sub_77135c(local_30, ((x19 + x22) + 24));
        x0 = (int64_t)(call_27_1);
        x26 = (int64_t)(*(int64_t*)(call_27_1));
        x27 = (int64_t)(((x19 + x22) + 24));
        if (*(int64_t*)(x0) != 0) goto loc_7719b8;
        auto call_28_1 = sub_77058c(x0, x27);
        x0 = (int64_t)(call_28_1);
        x26 = (int64_t)(call_28_1);
        if (x0 == 0) goto loc_771a04;
        auto call_29_1 = sub_77135c(local_30, x27);
        *(int64_t*)(call_29_1) = x26;
        goto loc_7719b8;
        loc_771af8:
        x8 = (int64_t)((x19 + x22));
        x20 = (int64_t)(x28);
        x26 = (int64_t)(*(int64_t*)((char*)((x19 + x22)) + 0x20));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) < (uint64_t)(-16)) {
            x28 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x26 << 1))));
                if (x26 != 0) goto loc_771c64;
                goto loc_771c74;
            }
            auto call_45_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_45_1);
            x24 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
            loc_771c64:
            memcpy@plt(x23, x28, x26);
            loc_771c74:
            *(uint8_t*)((char*)(x23) + x26) = 0;
            x28 = (int64_t)(x20);
            loc_771c7c:
            if (((int32_t)(*(uint8_t*)((char*)((x19 + x22)) + 0x34))) != 0) {
                auto call_49_1 = sub_77135c(local_30, &local_70);
                x0 = (int64_t)(call_49_1);
                x26 = (int64_t)(*(int64_t*)(call_49_1));
                if (*(int64_t*)(x0) == 0) goto loc_771dbc;
                loc_771c9c: // loop header
                auto call_50_1 = sub_1523624(x26);
                auto call_50_2 = sub_152362c(x26);
                auto v50_3 = ((((int32_t)((((int32_t)(*(int32_t*)(x25))) - ((int32_t)(((int32_t)(call_50_1))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)(x25))) - ((int32_t)(((int32_t)(call_50_1))))))) : (((int32_t)((((int32_t)(*(int32_t*)(x25))) - ((int32_t)(((int32_t)(call_50_1))))))) + 1));
                auto v50_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x4))) - ((int32_t)(call_50_2))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x4))) - ((int32_t)(call_50_2))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x4))) - ((int32_t)(call_50_2))))) + 1));
                auto call_50_5 = sub_154fec4(x28, x26, (((int32_t)(*(int32_t*)((char*)(x25) - 0x8))) + ((int32_t)(((int32_t)(v50_3))) >> 1)), (((int32_t)(*(int32_t*)((char*)(x25) - 0x4))) + ((int32_t)(((int32_t)(v50_4))) >> 1)));
                x0 = (int64_t)(call_50_5);
                x23 = (int64_t)(((int32_t)(call_50_1)));
                x24 = (int64_t)(*(int32_t*)((char*)(x25) + 0x4));
                goto loc_771e20;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x180))) != 0) {
                x24->vfunc_93(x27);
            }
            auto call_53_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
            auto call_53_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
            local_50 = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x148));
            x23 = (int64_t)(((int32_t)(call_53_1)));
            if (x0 != 0) {
                x0->vfunc_53(&local_50);
            }
            *(__int128*)(&local_10) = *(__int128*)((char*)(x25) - 0x8);
            *(__int128*)(&local_40) = *(__int128*)((char*)(x25) - 0x8);
            auto call_55_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 11);
            local_40 = (int64_t)(((int32_t)((((int32_t)(call_55_1)) + ((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_10))))))));
            auto call_55_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0, *(__int128*)(&local_10));
            auto call_55_3 = sub_76f608(x24, x28, &local_40, *(__int128*)(&local_10));
            x0 = (int64_t)(call_55_3);
            loc_771e20:
            if (((local_70) & 1) != 0) {
                auto call_63_1 = operator_delete@plt(local_80);
                x0 = (int64_t)(call_63_1);
            }
            if (x21 >= 2) goto loc_7718bc;
            goto loc_771e3c;
        }
        loc_771e70:
        throw_length_error_0x5ac64c(&local_70);
        loc_771dbc:
        if (((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78) != 0) {
            auto call_57_1 = sub_76fe68(x0, &local_70);
            x0 = (int64_t)(call_57_1);
            if (x0 != 0) {
                if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) == 64) {
                    auto call_59_1 = sub_76fe68(x0, &local_70);
                    x0 = (int64_t)(call_59_1);
                    if (x0 != 0) {
                        auto call_60_1 = sub_77058c(x0, *(int64_t*)(x0));
                        x0 = (int64_t)(call_60_1);
                        x26 = (int64_t)(call_60_1);
                        if (x0 != 0) {
                            auto call_61_1 = sub_77135c(local_30, &local_70);
                            *(int64_t*)(call_61_1) = x26;
                            goto loc_771c9c;
                        }
                    }
                }
            }
        }
        goto loc_771e20;
        // 0x771728..0x771eac: 481 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 76 basic blocks (4 unwind)
    }

    // vtable[95] @ 0x7727a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_771568(this);
        // 0x7727a0..0x7727a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76f608 (136 bytes, 34 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_76f608(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(this);
        if (x0->ptr_148 != 0) {
            sub_154e9ac(arg1);
            d0 = (double)(simd_scvtf_2s(*(double*)(arg2))); // 0x76f63c
            double fv1_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            ((RtObject*)(this->ptr_148))->vfunc_37(arg1, fv1_2, *(double*)((char*)(arg1) + 0x10));
            auto call_1_4 = sub_154eb48(arg1);
            x0 = (int64_t)(call_1_4);
        }
        return x0;
        // 0x76f608..0x76f690: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x76f690 (724 bytes, 181 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76f690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256fe18), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_76f6c0: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256fe10);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256fe10);
                if (x19 != 0) goto loc_76f824;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "s");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76f964(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x256fe10, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_76f824:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256fe10);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x256fe18);
        if (((int32_t)(call_16_1)) == 0) goto loc_76f6c0;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x256fe10);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x256fe10, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256fe18);
        goto loc_76f6c0;
        // 0x76f690..0x76f964: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x76fa7c (724 bytes, 181 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76fa7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256fe28), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_76faac: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256fe20);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256fe20);
                if (x19 != 0) goto loc_76fc10;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "r");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76fd50(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x256fe20, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_76fc10:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256fe20);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x256fe28);
        if (((int32_t)(call_16_1)) == 0) goto loc_76faac;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x256fe20);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x256fe20, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256fe28);
        goto loc_76faac;
        // 0x76fa7c..0x76fd50: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x76fe68 (636 bytes, 159 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76fe68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = sub_76f690();
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (x19 != 0) {
            auto call_1_1 = sub_773604((x19 + 40), arg1);
            x20 = (int64_t)((x19 + 40));
            if ((x19 + 48) != call_1_1) {
                local_80 = (int64_t)(arg1);
                auto call_2_1 = sub_773714(x20, &local_88, arg1);
                x8 = (int64_t)(*(int64_t*)(call_2_1));
                x21 = (int64_t)(call_2_1);
                if (x8 == 0) {
                    sub_77382c(x20, g_data_0x1ba59cb, &local_80, &local_78, /* sret_x8= */ &local_90);
                    *(int64_t*)(local_90) = 0;
                    *(int64_t*)((char*)(local_90) + 0x8) = 0;
                    *(int64_t*)((char*)(local_90) + 0x10) = local_88;
                    *(int64_t*)(x21) = local_90;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
                    if (x8 != 0) {
                        *(int64_t*)(x20) = x8;
                    }
                    sub_5ad004(*(int64_t*)((char*)(x19) + 0x30));
                    *(int64_t*)((char*)(x19) + 0x38) = (*(int64_t*)((char*)(x19) + 0x38) + 1);
                    x8 = (int64_t)(local_90);
                }
                sub_7700e4(&local_8, (x8 + 56));
                auto call_6_2 = sub_76fa7c();
                x19 = (int64_t)(call_6_2);
                if (x19 != 0) {
                    auto call_7_1 = sub_773948((x19 + 40), ((char*)(&local_8) + 32), /* sret_x8= */ &local_8);
                    x20 = (int64_t)(((char*)(&local_8) + 32));
                    if ((x19 + 48) == call_7_1) goto loc_76ffb8;
                    auto call_8_1 = sub_770360((x19 + 40), x20);
                    x19 = (int64_t)(call_8_1);
                }
                if (x20 == 0) goto loc_76ffd4;
                loc_76ff7c: // loop header
                x8 = (int64_t)(local_68);
                if (x8 == x20) goto loc_76ffc8;
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_60);
                goto loc_76ffcc;
            }
            x19 = 0;
        }
        loc_76fff4: // loop header
        return x19;
        loc_76ffb8:
        x19 = 0;
        if (x20 != 0) goto loc_76ff7c;
        loc_76ffd4:
        if (((local_48) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_77002c;
            loc_76ffe4: // loop header
            if (((local_8) & 1) != 0) {
                loc_76ffec: // loop header
                operator_delete@plt(local_18);
            }
            goto loc_76fff4;
        }
        operator_delete@plt(local_58);
        if (((local_28) & 1) == 0) goto loc_76ffe4;
        loc_77002c:
        operator_delete@plt(local_38);
        if (((local_8) & 1) != 0) goto loc_76ffec;
        goto loc_76fff4;
        loc_76ffc8:
        x0 = (int64_t)(x20);
        loc_76ffcc:
        operator_delete@plt(x0);
        goto loc_76ffd4;
        // 0x76fe68..0x7700e4: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0x77058c (276 bytes, 69 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77058c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        x20 = (int64_t)(arg1);
        if (x19 == 0) {
            operator_new@plt(808);
            sub_137e210();
            x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_2_1 = sub_137e3c4(x19, arg1);
        auto call_2_2 = sub_13805cc(x19, call_2_1, *(int32_t*)((char*)(call_2_1) + 0x50), *(int32_t*)((char*)(call_2_1) + 0x54));
        local_28 = 0;
        local_18 = 0;
        *(double*)(&local_30) = simd_splat_imm(0xffffffffffffffff);
        sub_13806c0(x19, call_2_2, call_2_1, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        return x20;
        // 0x77058c..0x7706a0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x77135c (360 bytes, 90 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77135c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_773b70(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7714ac;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_771420;
                    goto loc_771430;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_771420:
                memcpy@plt(x24, x23, x22);
                loc_771430:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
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
        loc_7714ac:
        throw_length_error_0x5ac64c();
        // 0x77135c..0x7714c4: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7714c4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7714c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7735a8(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x7714c4..0x7714cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x771568 (412 bytes, 103 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_771568(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x25 = (int64_t)((this + 368));
        x27 = (int64_t)(this->ptr_168);
        if (x27 != x25) {
            x26 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)((x27 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x28));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7716f8;
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x30));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x26);
                        if (x20 != 0) goto loc_771624;
                        goto loc_771634;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_771624:
                    memcpy@plt(x22, x21, x20);
                    loc_771634:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x38));
                if (x0 != 0) {
                    x0->vfunc_3();
                }
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_16 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_16);
                    } while (x27 != 0);
                    goto loc_7716ac;
                }
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_19 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_19 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_19) + 0x10)));
                    } while (cond_19);
                    goto loc_7716ac;
                }
                x27 = (int64_t)(x9);
                loc_7716ac:
            } while (x27 != x25);
        }
        auto call_23_1 = sub_7735a8((this + 360), this->ptr_170);
        this->ptr_170 = 0;
        this->ptr_178 = 0;
        this->ptr_168 = x25;
        x0 = (int64_t)(call_23_1);
        return x0;
        loc_7716f8:
        throw_length_error_0x5ac64c(sp);
        // 0x771568..0x771704: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x771f2c (2164 bytes, 541 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_771f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)((v0_1 - 3));
        x19 = (int64_t)(arg1);
        x20 = 0;
        if ((uint64_t)(x9) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba57e0) + (x9 << 2)) + g_data_0x1ba57e0)))))) { // jump table @ 0x1ba57e0
                case 0: goto loc_771f8c;
                case 1: goto loc_772098;
                case 2: case 4: case 5: case 6: case 7: goto loc_77256c;
                case 3: goto loc_772004;
                case 8: goto loc_772138;
                case 9: goto loc_7722ec;
                default: goto loc_77256c;
            }
            loc_771f8c:
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "gem", 3);
            if (((int32_t)(call_2_1)) == 0) {
                sub_12c427c(*(int32_t*)((char*)(arg1) + 0x30), /* sret_x8= */ &local_10);
                auto call_3_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_2, &local_10, /* sret_x8= */ &local_18);
                auto call_3_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                x19 = (int64_t)(call_3_2);
                if (((call_3_4) & 1) != 0) goto loc_772558;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_772558;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x20 = (int64_t)(call_5_1);
                goto loc_77255c;
            }
            loc_772340: // loop header
            x20 = 0;
        }
        loc_77256c: // loop header
        return x20;
        loc_772004:
        auto call_6_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "sprout", 6);
        x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (((int32_t)(call_6_1)) != 0) {
            auto call_7_1 = memcmp@plt(x20, "ticket", 6);
            if (((int32_t)(call_7_1)) == 0) {
                sub_12c436c(*(int32_t*)((char*)(arg1) + 0x30), /* sret_x8= */ &local_10);
                auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, &local_10, /* sret_x8= */ &local_18);
                auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                x19 = (int64_t)(call_8_2);
                if (((call_8_4) & 1) != 0) goto loc_772558;
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 == 0) goto loc_772558;
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x20 = (int64_t)(call_10_1);
                goto loc_77255c;
            }
            goto loc_772340;
        }
        sub_12c42f4(*(int32_t*)((char*)(arg1) + 0x30), /* sret_x8= */ &local_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_77256c;
        loc_772098:
        x8 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (((int32_t)(*(int32_t*)(x8))) != 0x6e696f63) {
            if (((int32_t)(*(int32_t*)(x8))) == 0x6c657566) goto loc_772450;
            if (((int32_t)(*(int32_t*)(x8))) == 0x746e696d) {
                sub_12c445c(*(int32_t*)((char*)(arg1) + 0x30), /* sret_x8= */ &local_10);
                auto call_14_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_2, &local_10, /* sret_x8= */ &local_18);
                auto call_14_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                x19 = (int64_t)(call_14_2);
                if (((call_14_4) & 1) != 0) goto loc_772558;
                auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_15_1)));
                x0 = (int64_t)(call_15_2);
                if (x0 == 0) goto loc_772558;
                auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x20 = (int64_t)(call_16_1);
                goto loc_77255c;
            }
            goto loc_772340;
        }
        sub_12c4204(*(int32_t*)((char*)(arg1) + 0x30), /* sret_x8= */ &local_10);
        auto call_38_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_38_2, &local_10, /* sret_x8= */ &local_18);
        auto call_38_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x19 = (int64_t)(call_38_2);
        if (((call_38_4) & 1) == 0) {
            auto call_39_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_39_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_39_1)));
            x0 = (int64_t)(call_39_2);
            if (x0 != 0) {
                auto call_40_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x20 = (int64_t)(call_40_1);
                goto loc_77255c;
            }
        }
        goto loc_772558;
        loc_772138:
        auto call_17_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "gameupgrade", 11);
        if (((int32_t)(call_17_1)) == 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x20 == 0) {
                auto call_19_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x21) + 0xd8) = call_19_1;
                *(int32_t*)((char*)(call_19_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_19_1) + 0x88) = 0;
                *(int64_t*)(call_19_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_19_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_19_1 + 0x80)) = 0;
                memset@plt((call_19_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_19_1) + 0x78) = (call_19_1 + 0x80);
                *(int64_t*)((call_19_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_19_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_19_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_19_1) + 0x90) = (call_19_1 + 0x98);
                *(int32_t*)((char*)(call_19_1) + 0xa8) = 141;
                x20 = (int64_t)(call_19_1);
            }
            sub_11beef0(x20, 41, /* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 + 24));
            x23 = (int64_t)((arg1 + 25));
            loc_7721f0: // loop header
            auto call_21_1 = sub_14ea3cc(&local_18);
            if (((call_21_1) & 1) == 0) goto loc_772670;
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_26_2 = sub_108127c(x21);
            auto call_26_3 = strlen@plt(call_26_2);
            auto v26_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            x8 = (int64_t)(call_26_3);
            x9 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x18));
            x21 = (int64_t)(call_26_2);
            if (x8 == v26_4) {
                if (x8 == 0) goto loc_772598;
                if (x8 == -1) goto loc_772680;
                auto call_29_1 = memcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg1) + 0x28)), x21, x8);
                if (((int32_t)(call_29_1)) == 0) goto loc_772598;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_7721f0;
        }
        goto loc_772340;
        loc_7722ec:
        auto call_31_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "eventenergy1", 12);
        x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (((int32_t)(call_31_1)) != 0) {
            auto call_32_1 = memcmp@plt(x20, "eventenergy2", 12);
            if (((int32_t)(call_32_1)) == 0) goto loc_7724a8;
            auto call_33_1 = memcmp@plt(x20, "eventenergy3", 12);
            if (((int32_t)(call_33_1)) == 0) goto loc_772500;
            goto loc_772340;
        }
        sub_12c43e4(*(int32_t*)((char*)(arg1) + 0x30), /* sret_x8= */ &local_10);
        auto call_41_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_41_2, &local_10, /* sret_x8= */ &local_18);
        auto call_41_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x19 = (int64_t)(call_41_2);
        if (((call_41_4) & 1) == 0) {
            auto call_42_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_42_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_42_1)));
            x0 = (int64_t)(call_42_2);
            if (x0 != 0) {
                auto call_43_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x20 = (int64_t)(call_43_1);
                goto loc_77255c;
            }
        }
        goto loc_772558;
        loc_772450:
        sub_12c43e4(*(int32_t*)((char*)(arg1) + 0x30), /* sret_x8= */ &local_10);
        auto call_44_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_44_2, &local_10, /* sret_x8= */ &local_18);
        auto call_44_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x19 = (int64_t)(call_44_2);
        if (((call_44_4) & 1) == 0) {
            auto call_45_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_45_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_45_1)));
            x0 = (int64_t)(call_45_2);
            if (x0 != 0) {
                auto call_46_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x20 = (int64_t)(call_46_1);
                goto loc_77255c;
            }
        }
        goto loc_772558;
        loc_7724a8:
        sub_12c43e4(*(int32_t*)((char*)(arg1) + 0x30), /* sret_x8= */ &local_10);
        auto call_47_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_47_2, &local_10, /* sret_x8= */ &local_18);
        auto call_47_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x19 = (int64_t)(call_47_2);
        if (((call_47_4) & 1) == 0) {
            auto call_48_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_48_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_48_1)));
            x0 = (int64_t)(call_48_2);
            if (x0 != 0) {
                auto call_49_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x20 = (int64_t)(call_49_1);
                goto loc_77255c;
            }
        }
        goto loc_772558;
        loc_772500:
        sub_12c43e4(*(int32_t*)((char*)(arg1) + 0x30), /* sret_x8= */ &local_10);
        auto call_50_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_50_2, &local_10, /* sret_x8= */ &local_18);
        auto call_50_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x19 = (int64_t)(call_50_2);
        if (((call_50_4) & 1) == 0) {
            auto call_51_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_51_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_51_1)));
            x0 = (int64_t)(call_51_2);
            if (x0 != 0) {
                auto call_52_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x20 = (int64_t)(call_52_1);
                goto loc_77255c;
            }
        }
        goto loc_772558;
        loc_772598:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_10812a4(x19, /* sret_x8= */ sp);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_14ea1fc(&local_18);
        goto loc_77256c;
        loc_772670:
        sub_14ea1fc(&local_18);
        goto loc_772340;
        loc_772680:
        throw_length_error_0x6aab58(x20);
        // 0x771f2c..0x7727a0: 541 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 114 basic blocks (33 unwind)
    }

    // helper @ 0x7735a8 (92 bytes, 23 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7735a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_7735a8(arg0, *(int64_t*)(arg1));
            sub_7735a8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x7735a8..0x773604: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x773604 (272 bytes, 68 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_77368c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_77368c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_7736f8;
                        goto loc_7736fc;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_7736fc:
                    return x20;
                }
            }
        }
        loc_7736f8:
        x20 = (int64_t)(arg0);
        goto loc_7736fc;
        // 0x773604..0x773714: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x773b70 (280 bytes, 70 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773b70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_773bbc:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_773c30;
                    loc_773bfc: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_773c40;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_773c40;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_773c48;
                    goto loc_773c54;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_773bfc;
            loc_773c30:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_773c64;
            x20 = (int64_t)(x22);
            goto loc_773bb8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_773c6c:
        return x20;
        loc_773bb8: // loop header
        x22 = (int64_t)(x8);
        goto loc_773bbc;
        loc_773c40:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_773c48:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_773bb8;
        }
        loc_773c54:
        *(int64_t*)(arg1) = x22;
        goto loc_773c6c;
        loc_773c64:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_773c6c;
        // 0x773b70..0x773c88: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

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

    // helper @ 0x105d4d8 (148 bytes, 37 instructions, role=helper_d1, classCallers=14)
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

    // helper @ 0x12c4204 (120 bytes, 30 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c4204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageCoins";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c4204..0x12c427c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c427c (120 bytes, 30 instructions, role=helper_d2, classCallers=20)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c427c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageGems";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c427c..0x12c42f4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c42f4 (120 bytes, 30 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c42f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageSprouts";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c42f4..0x12c436c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c43e4 (120 bytes, 30 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c43e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageFuel";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c43e4..0x12c445c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (96 slots of 0x2397140) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x7714cc  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0x771704  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0x771728  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [92] 0x7706a0  inherited, implemented by SharedPurchaseItemWidget; introduced by SharedPurchaseItemWidget
    //   [93] 0x770790  inherited, implemented by SharedPurchaseItemWidget; introduced by SharedPurchaseItemWidget
    //   [94] 0x773558  inherited, implemented by SharedPurchaseItemWidget; introduced by SharedPurchaseItemWidget
    //   [95] 0x7727a0  own implementation (rendered above); introduced by SharedPurchaseItemWidget
};
