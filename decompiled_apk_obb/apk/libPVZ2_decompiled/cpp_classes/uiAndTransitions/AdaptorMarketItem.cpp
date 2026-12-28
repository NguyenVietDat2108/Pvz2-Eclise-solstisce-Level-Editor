// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorMarketItem | VTable: 0x24b8a30 (107 virtual slots) | type_info 0x24b9200 | sizeof: 0x1f8 (504 bytes)
// C++ name: AdaptorMarketItem
// Inheritance (RTTI primary bases): AdaptorMarketItem -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24b8d98 (offset_to_top -184, 9 slots): 0x12a8b50, 0x12a8b84, 0x5afa00, 0x5afa04, 0x12ab6d4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24b8df0 (offset_to_top -192, 4 slots): 0x12a8b58, 0x12a8bac, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorMarketItem : public HotUIAdaptor {
public:
    // Member Fields (35 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_118; // +0x118
    int32_t i32_11c; // +0x11c
    int32_t i32_120; // +0x120
    uint8_t u8_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    uint8_t u8_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_168; // +0x168
    uint8_t u8_178; // +0x178
    uint8_t u8_179; // +0x179
    uint8_t u8_17a; // +0x17a
    uint8_t u8_17b; // +0x17b
    uint8_t u8_17c; // +0x17c
    uint8_t u8_17d; // +0x17d
    uint8_t u8_17e; // +0x17e
    uint8_t u8_17f; // +0x17f
    uint16_t u16_180; // +0x180
    uint8_t u8_181; // +0x181
    uint8_t u8_182; // +0x182
    uint8_t u8_183; // +0x183
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    int64_t ptr_198; // +0x198
    uint8_t u8_1a8; // +0x1a8
    uint8_t u8_1a9; // +0x1a9
    uint8_t u8_1b0; // +0x1b0
    int64_t ptr_1c0; // +0x1c0
    uint8_t u8_1c8; // +0x1c8
    int64_t ptr_1d8; // +0x1d8
    uint8_t u8_1e0; // +0x1e0
    float f32_1e8; // +0x1e8

    // vtable[0] @ 0x12a8330 (104 bytes, 26 instructions)
    // strings: ["AdaptorMarketItem"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258f5a8) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorMarketItem", call_1_2, &AdaptorMarketItem_construct_0x12a8398);
            AdaptorMarketItem_registerClass_0x12a83d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5a8));
        }
        return x0;
        // 0x12a8330..0x12a8398: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12a849c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12a849c..0x12a84a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12a8928 (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarketItem + 888)), 1, (&vtable_AdaptorMarketItem + 976));
        this->vtable = &vtable_AdaptorMarketItem;
        this->u8_b8 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        auto call_0_3 = sub_5d8abc((this + 496));
        x20 = (int64_t)((this + 496));
        if (((call_0_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(x20);
        if (((this->u8_1c8) & 1) == 0) {
            if (((this->u8_1b0) & 1) != 0) goto loc_12a8a48;
            loc_12a8a2c: // loop header
            x20 = (int64_t)(this->ptr_190);
            if (x20 != 0) goto loc_12a8a58;
            goto loc_12a8a98;
        }
        operator_delete@plt(this->ptr_1d8);
        if (((this->u8_1b0) & 1) == 0) goto loc_12a8a2c;
        loc_12a8a48:
        operator_delete@plt(this->ptr_1c0);
        x20 = (int64_t)(this->ptr_190);
        if (x20 != 0) {
            loc_12a8a58:
            x8 = (int64_t)(this->ptr_198);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_190);
                goto loc_12a8a90;
            }
            x0 = (int64_t)(x20);
            loc_12a8a90:
            this->ptr_198 = x20;
            operator_delete@plt(x0);
        }
        loc_12a8a98:
        sub_8685c8((this + 352), this->ptr_168);
        if (((this->u8_140) & 1) != 0) {
            operator_delete@plt(this->ptr_150);
        }
        if (((this->u8_128) & 1) != 0) {
            operator_delete@plt(this->ptr_138);
        }
        RtWeakPtr_Reset_0x14d9154((this + 272));
        auto call_24_2 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_24_2);
        return x0;
        // 0x12a8928..0x12a8b50: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x12a8b60 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorMarketItem_vfunc_2_0x12a8928(this);
        return operator_delete@plt(this);
        // 0x12a8b60..0x12a8b84: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x12a8c9c (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_8 = 0;
        if (((int32_t)(this->u8_1a8)) != 0) {
            local_8 = 0;
            this->vfunc_101(sp) /* AdaptorMarketItem::vfunc_101 */;
            sub_12a8dc4(this);
            this->vfunc_105() /* AdaptorMarketItem::vfunc_105 */;
            this->u8_1a8 = 0;
            sub_5afb78(sp, local_8);
        }
        if (((int32_t)(this->u8_1a9)) != 0) {
            sub_12a9138(this);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->f32_1e8);
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(104);
            memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_5_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0x12a8d68
        if (s8 <= *(float*)((char*)(x20) + 0x24)) {
            sub_12a9228(this);
        }
        auto call_8_1 = HotUIAdaptor_vfunc_33_0x81c60c(this);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x12a8c9c..0x12a8dc4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x12a98d0 (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc((this + 496));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 496));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_ac4d8c(x20, arg1);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x12a98d0..0x12a99a4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[94] @ 0x12ab488 (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto call_2_1 = sub_1183a24(*(int64_t*)((char*)(x8) + 0xa8), (this + 320));
        x0 = (int64_t)(call_2_1);
        if (((int32_t)x20) != 1) {
            if (((int32_t)x20) != 0) goto loc_12ab580;
            x9 = (int64_t)(this->ptr_168);
            if (x9 == 0) goto loc_12ab554;
            x8 = (int64_t)((this + 360));
            x10 = (int64_t)((this + 360));
            do {
                x8 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < 17) ? x8 : x9));
                x9 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < 17) ? (x9 + 8) : x9)));
            } while (x9 != 0);
            if (x8 == x10) goto loc_12ab554;
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) > 17) goto loc_12ab554;
            auto call_9_1 = sub_ce4918();
            x0 = (int64_t)(call_9_1);
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x178))) != 4) goto loc_12ab580;
            sub_ce4918();
            auto call_10_2 = sub_a01a7c();
            x0 = (int64_t)(call_10_2);
            goto loc_12ab580;
        }
        auto call_11_1 = sub_12ab5d8(this);
        x0 = (int64_t)(call_11_1);
        loc_12ab580:
        return x0;
        loc_12ab554:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 272));
        sub_13cd8e0(&local_8);
        auto call_12_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_12_4);
        goto loc_12ab580;
        // 0x12ab488..0x12ab5d8: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[98] @ 0x12aba3c (1340 bytes, 335 instructions)
    // strings: ["MarketItemTallSingle","MarketItemMediumSingle","MarketItemFeaturedBundle","MarketItemFeaturedSingle","MarketItemBundle","MarketItemSmallSingle","PurchaseButton","InfoButton","HiddenInfoAreaButton","StorePurchaseButtonsColored"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_2f = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        local_60 = 0;
        local_58 = (int64_t)(((char*)(&local_58) + 8));
        this->vfunc_101(&local_58) /* AdaptorMarketItem::vfunc_101 */;
        local_50 = 0;
        local_40 = 0;
        x8 = (int64_t)((((int32_t)(this->i32_120)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2f33c) + (x8 << 2)) + g_data_0x1c2f33c)))))) { // jump table @ 0x1c2f33c
                case 0: {
                    sub_5afa28(&local_40, "MarketItemTallSingle", 20);
                    break;
                }
                case 1: {
                    sub_5afa28(&local_40, "MarketItemFeaturedSingle", 24);
                    break;
                }
                case 2: {
                    sub_5afa28(&local_40, "MarketItemFeaturedBundle", 24);
                    break;
                }
                case 3: {
                    sub_5afa28(&local_40, "MarketItemBundle", 16);
                    break;
                }
                case 4: {
                    sub_5afa28(&local_40, "MarketItemMediumSingle", 22);
                    break;
                }
                default: goto loc_12abb28;
            }
            loc_12abb3c:
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
            if (x0 != 0) goto loc_12abb60;
            auto call_9_1 = operator_new@plt(40);
            sub_d1b8a0(call_9_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd48));
            goto loc_12abb60;
        }
        loc_12abb28:
        sub_5afa28(&local_40, "MarketItemSmallSingle", 21);
        goto loc_12abb3c;
        loc_12abb60:
        auto call_10_1 = sub_d1c470(x0, &local_40, &local_58, this->ptr_188);
        sub_81c5cc(this, call_10_1);
        local_30 = 0;
        local_20 = 28;
        local_2f = 0;
        sub_81ccc0(this, &local_20, 0, 0, 0);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "InfoButton";
        sub_81ccc0(this, &sso_20, 1, 0, 0);
        sso_20 = "HiddenInfoAreaButton";
        sub_81ccc0(this, &sso_20, 1, 0, 0);
        auto call_16_1 = sub_75c2b8();
        local_20 = 0;
        local_30 = 0;
        auto call_16_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_16_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_16_2) + 0xb) = *(__int128*)((char*)("StorePurchaseButtonsColored") + 0xb);
        *(__int128*)(call_16_2) = *(__int128*)("StorePurchaseButtonsColored");
        *(uint8_t*)((char*)(call_16_2) + 0x1b) = 0;
        auto call_16_3 = sub_75c7c0(call_16_1, &local_20);
        x20 = (int64_t)(((int32_t)(call_16_3)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if ((((int32_t)x20) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((this + 272));
            auto vcall_23_2 = x20->vfunc_11();
            if (((int32_t)(((int32_t)(vcall_23_2)))) == 1) {
                local_30 = 0;
                local_20 = 28;
                local_2f = 0;
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258f4b8, /* sret_x8= */ &local_70);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_70);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258f4e0, /* sret_x8= */ &local_70);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_70);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                sub_81cfe4(this, &local_20, &local_10, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        sub_12a8dc4(this);
        sub_12a9138(this);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_28_1 = sub_5afb78(&local_58, local_60);
        x0 = (int64_t)(call_28_1);
        return x0;
        // 0x12aba3c..0x12abf78: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 64 basic blocks (15 unwind)
    }

    // vtable[99] @ 0x12abf78 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12abf78..0x12abf7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x12ae06c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81c668(this);
        // 0x12ae06c..0x12ae070: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x12a99a8 (6868 bytes, 1717 instructions)
    // strings: ["bundle","$DESCRIPTION","IMAGE_UI_CARDS_STORE_STORE_COIN_CARD","x%d","$DESCRIPTION","Unhandled Bundle","$ITEMIMAGE","$ITEMSEEDPACKET","$SEEDPACKETAMOUNT","$ITEMANIMPLANTTYPE","$ITEMANIMCOSTUMETYPE","$ITEMANIMCOSTUMEID","$CARDIMAGE","$PINATAAMOUNT","[STORE_MULTI_COSTUME]","x%d","x%d","x%d"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_100 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_m10 = 0, local_m18 = 0, local_m20 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0, local_ma0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_m20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_m20, (this + 272));
        auto call_0_3 = sub_5d8abc(&local_m20);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_m20);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 272));
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x22->vfunc_22(/* sret_x8= */ &local_m20);
            x22 = (int64_t)(local_m20);
            if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_m18) == 6) {
                auto call_6_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (&local_m20 | 1) : local_m10), "bundle", 6);
                x23 = (int64_t)((((int32_t)(call_6_1)) == 0));
                if ((((int32_t)x22) & 1) != 0) goto loc_12a9ae0;
                goto loc_12a9ae8;
            }
            x23 = 0;
            if ((((int32_t)x22) & 1) != 0) {
                loc_12a9ae0:
                operator_delete@plt(local_m10);
            }
            loc_12a9ae8:
            if (((int32_t)x23) != 0) {
                local_m20 = 0;
                local_m18 = 0;
                local_m10 = 0;
                local_m20 = 24;
                *(int32_t*)((char*)(&local_m20) + 0x9) = 0x4e4f4954;
                *(int64_t*)((char*)(&local_m20) + 0x1) = *(int64_t*)("$DESCRIPTION");
                auto call_11_1 = sub_5dc6b8(arg1, &local_m40, &local_m20, /* sret_x8= */ &local_m20);
                x20 = (int64_t)(*(int64_t*)(call_11_1));
                x21 = (int64_t)(call_11_1);
                if (x20 != 0) goto loc_12a9fc8;
                auto call_12_1 = operator_new@plt(80);
                local_m18 = 0;
                local_m10 = 0;
                local_m20 = 0;
                *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x48) = 0;
                *(int64_t*)(call_12_1) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
                *(__int128*)((char*)(call_12_1) + 0x20) = *(__int128*)(&local_m20);
                *(int64_t*)((char*)(call_12_1) + 0x30) = local_m10;
                *(int64_t*)((char*)(call_12_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x10) = local_m40;
                *(int64_t*)(x21) = call_12_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                x20 = (int64_t)(call_12_1);
                if (x8 == 0) goto loc_12a9fb0;
                *(int64_t*)(arg1) = x8;
                goto loc_12a9fb4;
            }
            local_m20 = 0;
            local_m18 = 0;
            local_m10 = 0;
            local_m40 = 0;
            local_m38 = 0;
            local_m30 = 0;
            local_m58 = 0;
            local_m50 = 0;
            local_m48 = 0;
            local_m70 = 0;
            local_m68 = 0;
            local_m60 = 0;
            local_m88 = 0;
            local_m80 = 0;
            local_m78 = 0;
            local_ma0 = 0;
            local_m98 = 0;
            local_m90 = 0;
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            auto call_14_1 = operator_new@plt(48);
            local_100 = (int64_t)(call_14_1);
            *(__int128*)(call_14_1) = *(__int128*)("IMAGE_UI_CARDS_STORE_STORE_COIN_CARD");
            *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_CARDS_STORE_STORE_COIN_CARD") + 0x10);
            *(uint8_t*)((char*)(call_14_1) + 0x24) = 0;
            *(int32_t*)((char*)(call_14_1) + 0x20) = ((int32_t)(0x44524143 /* 841.0197f */));
            *(__int128*)(&local_f0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
            local_d0 = 0;
            local_d8 = 0;
            local_e0 = 0;
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            auto call_14_2 = sub_dd30f8((this + 320));
            x0 = (int64_t)(call_14_2);
            if (x0 != 0) {
                x8 = (int64_t)((x0 + 48));
                if (&local_f0 != x8) {
                    auto v16_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x30)) >> 1) : *(int64_t*)((char*)(x0) + 0x38));
                    sub_5afa28(&local_f0, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x30))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x40) : (x8 + 1)), v16_1);
                }
            }
            x8 = (int64_t)(this->u8_128);
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_12a9c6c;
                goto loc_12a9cbc;
            }
            if (this->ptr_130 != 0) {
                loc_12a9c6c:
                auto call_21_1 = sub_dd38e4((this + 296));
                x0 = (int64_t)(call_21_1);
                if (x0 != 0) {
                    x8 = (int64_t)((x0 + 0x18));
                    x9 = (int64_t)(*(uint8_t*)((x0 + 0x18)));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        x10 = (int64_t)(((uint64_t)(x9) >> 1));
                    } else {
                        x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
                    }
                    if (&local_f0 != x8) {
                        if (x10 != 0) {
                            sub_5afa28(&local_f0, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x28) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x0) + 0x20)));
                        }
                    }
                }
            }
            loc_12a9cbc:
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x22->vfunc_22(/* sret_x8= */ &local_98);
            auto call_32_3 = sub_7e85d4(&local_98);
            x22 = (int64_t)(((int32_t)(call_32_3)));
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            x23->vfunc_23(/* sret_x8= */ &local_98);
            x21 = (int64_t)RtWeakPtr_Resolve(x21);
            auto vcall_42_2 = x21->vfunc_12();
            x8 = (int64_t)((((int32_t)x22) - 3));
            x21 = (int64_t)(((int32_t)(vcall_42_2)));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(30)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2f2c0) + (x8 << 2)) + g_data_0x1c2f2c0)))))) { // jump table @ 0x1c2f2c0
                    case 0: goto loc_12aaa14;
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 11: case 13: case 15: case 16: case 18: case 19: case 22: case 23: case 26: goto loc_12a9f14;
                    case 8: case 9: case 17: case 24: case 25: case 27: case 28: case 29: case 30: goto loc_12a9e90;
                    case 10: goto loc_12aaac0;
                    case 12: goto loc_12aa9f0;
                    case 14: goto loc_12aa928;
                    case 20: goto loc_12aab3c;
                    case 21: goto loc_12aaa48;
                    default: goto loc_12a9f14;
                }
                loc_12aaa14:
                sub_5afa28(&local_m70, ((((local_98) & 1) == 0) ? (&local_98 | 1) : local_a8), ((((local_98) & 1) == 0) ? ((uint64_t)(local_98) >> 1) : local_a0));
                goto loc_12aaa3c;
            }
            loc_12a9f14: // loop header
            std::string sso_50 = "$DESCRIPTION";
            auto call_50_1 = sub_5dc6b8(arg1, &local_30, &sso_50);
            x21 = (int64_t)(*(int64_t*)(call_50_1));
            x22 = (int64_t)(call_50_1);
            if (x21 == 0) {
                auto call_51_1 = operator_new@plt(80);
                local_50 = 0;
                *(int64_t*)((char*)(call_51_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_51_1) + 0x48) = 0;
                *(int64_t*)(call_51_1) = 0;
                *(int64_t*)((char*)(call_51_1) + 0x8) = 0;
                *(__int128*)((char*)(call_51_1) + 0x20) = *(__int128*)(&local_50);
                *(int64_t*)((char*)(call_51_1) + 0x30) = local_60;
                *(int64_t*)((char*)(call_51_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_51_1) + 0x10) = local_30;
                *(int64_t*)(x22) = call_51_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                x21 = (int64_t)(call_51_1);
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            }
            x0 = (int64_t)((x21 + 56));
            x8 = (int64_t)(&local_m20);
            if (x0 != x8) {
                sub_5afa28(x0, ((((local_m20) & 1) == 0) ? (x8 | 1) : local_m10), ((((local_m20) & 1) == 0) ? ((uint64_t)(local_m20) >> 1) : local_m18));
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sso_50 = "$ITEMIMAGE";
            auto call_62_1 = sub_5dc6b8(arg1, &local_30, &sso_50);
            x21 = (int64_t)(*(int64_t*)(call_62_1));
            x22 = (int64_t)(call_62_1);
            if (x21 == 0) {
                auto call_63_1 = operator_new@plt(80);
                local_50 = 0;
                *(int64_t*)((char*)(call_63_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_63_1) + 0x48) = 0;
                *(int64_t*)(call_63_1) = 0;
                *(int64_t*)((char*)(call_63_1) + 0x8) = 0;
                *(__int128*)((char*)(call_63_1) + 0x20) = *(__int128*)(&local_50);
                *(int64_t*)((char*)(call_63_1) + 0x30) = local_60;
                *(int64_t*)((char*)(call_63_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_63_1) + 0x10) = local_30;
                *(int64_t*)(x22) = call_63_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                x21 = (int64_t)(call_63_1);
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            }
            x0 = (int64_t)((x21 + 56));
            x8 = (int64_t)(&local_m40);
            if (x0 != x8) {
                sub_5afa28(x0, ((((local_m40) & 1) == 0) ? (x8 | 1) : local_m30), ((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : local_m38));
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sso_50 = "$ITEMSEEDPACKET";
            auto call_71_1 = sub_5dc6b8(arg1, &local_30, &sso_50);
            x21 = (int64_t)(*(int64_t*)(call_71_1));
            x22 = (int64_t)(call_71_1);
            if (x21 == 0) {
                auto call_72_1 = operator_new@plt(80);
                local_50 = 0;
                *(int64_t*)((char*)(call_72_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_72_1) + 0x48) = 0;
                *(int64_t*)(call_72_1) = 0;
                *(int64_t*)((char*)(call_72_1) + 0x8) = 0;
                *(__int128*)((char*)(call_72_1) + 0x20) = *(__int128*)(&local_50);
                *(int64_t*)((char*)(call_72_1) + 0x30) = local_60;
                *(int64_t*)((char*)(call_72_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_72_1) + 0x10) = local_30;
                *(int64_t*)(x22) = call_72_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                x21 = (int64_t)(call_72_1);
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            }
            x0 = (int64_t)((x21 + 56));
            x8 = (int64_t)(&local_m58);
            if (x0 != x8) {
                sub_5afa28(x0, ((((local_m58) & 1) == 0) ? (x8 | 1) : local_m48), ((((local_m58) & 1) == 0) ? ((uint64_t)(local_m58) >> 1) : local_m50));
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sso_50 = "$SEEDPACKETAMOUNT";
            auto call_80_1 = sub_5dc6b8(arg1, &local_30, &sso_50);
            x21 = (int64_t)(*(int64_t*)(call_80_1));
            x22 = (int64_t)(call_80_1);
            if (x21 == 0) {
                auto call_81_1 = operator_new@plt(80);
                local_50 = 0;
                *(int64_t*)((char*)(call_81_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_81_1) + 0x48) = 0;
                *(int64_t*)(call_81_1) = 0;
                *(int64_t*)((char*)(call_81_1) + 0x8) = 0;
                *(__int128*)((char*)(call_81_1) + 0x20) = *(__int128*)(&local_50);
                *(int64_t*)((char*)(call_81_1) + 0x30) = local_60;
                *(int64_t*)((char*)(call_81_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_81_1) + 0x10) = local_30;
                *(int64_t*)(x22) = call_81_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                x21 = (int64_t)(call_81_1);
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            }
            x0 = (int64_t)((x21 + 56));
            x8 = (int64_t)(&local_b0);
            if (x0 != x8) {
                sub_5afa28(x0, ((((local_b0) & 1) == 0) ? (x8 | 1) : local_c0), ((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sso_50 = "$ITEMANIMPLANTTYPE";
            auto call_89_1 = sub_5dc6b8(arg1, &local_30, &sso_50);
            x21 = (int64_t)(*(int64_t*)(call_89_1));
            x22 = (int64_t)(call_89_1);
            if (x21 == 0) {
                auto call_90_1 = operator_new@plt(80);
                local_50 = 0;
                *(int64_t*)((char*)(call_90_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_90_1) + 0x48) = 0;
                *(int64_t*)(call_90_1) = 0;
                *(int64_t*)((char*)(call_90_1) + 0x8) = 0;
                *(__int128*)((char*)(call_90_1) + 0x20) = *(__int128*)(&local_50);
                *(int64_t*)((char*)(call_90_1) + 0x30) = local_60;
                *(int64_t*)((char*)(call_90_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_90_1) + 0x10) = local_30;
                *(int64_t*)(x22) = call_90_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                x21 = (int64_t)(call_90_1);
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            }
            x0 = (int64_t)((x21 + 56));
            x8 = (int64_t)(&local_m70);
            if (x0 != x8) {
                sub_5afa28(x0, ((((local_m70) & 1) == 0) ? (x8 | 1) : local_m60), ((((local_m70) & 1) == 0) ? ((uint64_t)(local_m70) >> 1) : local_m68));
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sso_50 = "$ITEMANIMCOSTUMETYPE";
            auto call_98_1 = sub_5dc6b8(arg1, &local_30, &sso_50);
            x21 = (int64_t)(*(int64_t*)(call_98_1));
            x22 = (int64_t)(call_98_1);
            if (x21 == 0) {
                auto call_99_1 = operator_new@plt(80);
                local_50 = 0;
                *(int64_t*)((char*)(call_99_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_99_1) + 0x48) = 0;
                *(int64_t*)(call_99_1) = 0;
                *(int64_t*)((char*)(call_99_1) + 0x8) = 0;
                *(__int128*)((char*)(call_99_1) + 0x20) = *(__int128*)(&local_50);
                *(int64_t*)((char*)(call_99_1) + 0x30) = local_60;
                *(int64_t*)((char*)(call_99_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_99_1) + 0x10) = local_30;
                *(int64_t*)(x22) = call_99_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                x21 = (int64_t)(call_99_1);
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            }
            x0 = (int64_t)((x21 + 56));
            x8 = (int64_t)(&local_m88);
            if (x0 != x8) {
                sub_5afa28(x0, ((((local_m88) & 1) == 0) ? (x8 | 1) : local_m78), ((((local_m88) & 1) == 0) ? ((uint64_t)(local_m88) >> 1) : local_m80));
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sso_50 = "$ITEMANIMCOSTUMEID";
            auto call_107_1 = sub_5dc6b8(arg1, &local_30, &sso_50);
            x21 = (int64_t)(*(int64_t*)(call_107_1));
            x22 = (int64_t)(call_107_1);
            if (x21 == 0) {
                auto call_108_1 = operator_new@plt(80);
                local_50 = 0;
                *(int64_t*)((char*)(call_108_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_108_1) + 0x48) = 0;
                *(int64_t*)(call_108_1) = 0;
                *(int64_t*)((char*)(call_108_1) + 0x8) = 0;
                *(__int128*)((char*)(call_108_1) + 0x20) = *(__int128*)(&local_50);
                *(int64_t*)((char*)(call_108_1) + 0x30) = local_60;
                *(int64_t*)((char*)(call_108_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_108_1) + 0x10) = local_30;
                *(int64_t*)(x22) = call_108_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                x21 = (int64_t)(call_108_1);
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            }
            x0 = (int64_t)((x21 + 56));
            x8 = (int64_t)(&local_ma0);
            if (x0 != x8) {
                sub_5afa28(x0, ((((local_ma0) & 1) == 0) ? (x8 | 1) : local_m90), ((((local_ma0) & 1) == 0) ? ((uint64_t)(local_ma0) >> 1) : local_m98));
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sso_50 = "$CARDIMAGE";
            auto call_116_1 = sub_5dc6b8(arg1, &local_30, &sso_50);
            x21 = (int64_t)(*(int64_t*)(call_116_1));
            x22 = (int64_t)(call_116_1);
            if (x21 == 0) {
                auto call_117_1 = operator_new@plt(80);
                local_50 = 0;
                *(int64_t*)((char*)(call_117_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x48) = 0;
                *(int64_t*)(call_117_1) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x8) = 0;
                *(__int128*)((char*)(call_117_1) + 0x20) = *(__int128*)(&local_50);
                *(int64_t*)((char*)(call_117_1) + 0x30) = local_60;
                *(int64_t*)((char*)(call_117_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x10) = local_30;
                *(int64_t*)(x22) = call_117_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                x21 = (int64_t)(call_117_1);
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            }
            x0 = (int64_t)((x21 + 56));
            x8 = (int64_t)(&local_f0);
            if (x0 != x8) {
                sub_5afa28(x0, ((((local_f0) & 1) == 0) ? (x8 | 1) : local_100), ((((local_f0) & 1) == 0) ? ((uint64_t)(local_f0) >> 1) : local_f8));
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sso_50 = "$PINATAAMOUNT";
            auto call_125_1 = sub_5dc6b8(arg1, &local_30, &sso_50);
            x21 = (int64_t)(*(int64_t*)(call_125_1));
            x22 = (int64_t)(call_125_1);
            if (x21 == 0) {
                auto call_126_1 = operator_new@plt(80);
                local_50 = 0;
                *(int64_t*)((char*)(call_126_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_126_1) + 0x48) = 0;
                *(int64_t*)(call_126_1) = 0;
                *(int64_t*)((char*)(call_126_1) + 0x8) = 0;
                *(__int128*)((char*)(call_126_1) + 0x20) = *(__int128*)(&local_50);
                *(int64_t*)((char*)(call_126_1) + 0x30) = local_60;
                *(int64_t*)((char*)(call_126_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_126_1) + 0x10) = local_30;
                *(int64_t*)(x22) = call_126_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                x21 = (int64_t)(call_126_1);
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            }
            x0 = (int64_t)((x21 + 56));
            x8 = (int64_t)(&local_d0);
            if (x0 != x8) {
                sub_5afa28(x0, ((((local_d0) & 1) == 0) ? (x8 | 1) : local_e0), ((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : local_m38) != 0) {
                this->u8_178 = 1;
            }
            x0 = (int64_t)((this + 456));
            x8 = (int64_t)(&local_m58);
            if (x0 != x8) {
                auto call_137_1 = sub_5afa28(x0, ((((local_m58) & 1) == 0) ? (x8 | 1) : local_m48), ((((local_m58) & 1) == 0) ? ((uint64_t)(local_m58) >> 1) : local_m50));
                x0 = (int64_t)(call_137_1);
            }
            this->u8_17c = 0;
            this->u8_17e = 0;
            this->u8_1a9 = 1;
            this->u16_180 = 0;
            if (((local_98) & 1) != 0) goto loc_12aa8a4;
            if (((local_b0) & 1) != 0) goto loc_12aa8b4;
            loc_12aa828: // loop header
            if (((local_d0) & 1) != 0) goto loc_12aa8c4;
            loc_12aa830: // loop header
            if (((local_f0) & 1) != 0) goto loc_12aa8d4;
            loc_12aa838: // loop header
            if (((local_ma0) & 1) != 0) goto loc_12aa8e4;
            loc_12aa840: // loop header
            if (((local_m88) & 1) != 0) goto loc_12aa8f4;
            loc_12aa848: // loop header
            if (((local_m70) & 1) != 0) goto loc_12aa904;
            loc_12aa850: // loop header
            if (((local_m58) & 1) != 0) goto loc_12aa914;
            loc_12aa858: // loop header
            if (((local_m40) & 1) != 0) {
                loc_12aa860: // loop header
                auto call_147_1 = operator_delete@plt(local_m30);
                x0 = (int64_t)(call_147_1);
            }
            loc_12aa868: // loop header
            if (((local_m20) & 1) != 0) {
                auto call_149_1 = operator_delete@plt(local_m10);
                x0 = (int64_t)(call_149_1);
            }
        }
        return x0;
        loc_12a9e90:
        auto call_44_1 = sub_12c5438(((int32_t)x22), ((int32_t)x21));
        x0 = (int64_t)(call_44_1);
        if (&local_m40 != x0) {
            auto v45_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5afa28(&local_m40, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v45_1);
        }
        sub_14d5764("x%d", ((int32_t)x21), /* sret_x8= */ &local_50);
        if (((local_m20) & 1) == 0) {
            local_m20 = 0;
        } else {
            *(uint8_t*)(local_m10) = 0;
            local_m18 = 0;
        }
        sub_5c4644(&local_m20, 0);
        local_m10 = (int64_t)(local_60);
        *(__int128*)(&local_m20) = *(__int128*)(&local_50);
        goto loc_12a9f14;
        loc_12a9fb0:
        loc_12a9fb4:
        sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        loc_12a9fc8:
        auto call_55_1 = sub_5afa28((x20 + 56), "Unhandled Bundle", 16);
        x0 = (int64_t)(call_55_1);
        goto loc_12aa868;
        loc_12aa8a4:
        auto call_152_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_152_1);
        if (((local_b0) & 1) == 0) goto loc_12aa828;
        loc_12aa8b4:
        auto call_153_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_153_1);
        if (((local_d0) & 1) == 0) goto loc_12aa830;
        loc_12aa8c4:
        auto call_154_1 = operator_delete@plt(local_e0);
        x0 = (int64_t)(call_154_1);
        if (((local_f0) & 1) == 0) goto loc_12aa838;
        loc_12aa8d4:
        auto call_155_1 = operator_delete@plt(local_100);
        x0 = (int64_t)(call_155_1);
        if (((local_ma0) & 1) == 0) goto loc_12aa840;
        loc_12aa8e4:
        auto call_156_1 = operator_delete@plt(local_m90);
        x0 = (int64_t)(call_156_1);
        if (((local_m88) & 1) == 0) goto loc_12aa848;
        loc_12aa8f4:
        auto call_157_1 = operator_delete@plt(local_m78);
        x0 = (int64_t)(call_157_1);
        if (((local_m70) & 1) == 0) goto loc_12aa850;
        loc_12aa904:
        auto call_158_1 = operator_delete@plt(local_m60);
        x0 = (int64_t)(call_158_1);
        if (((local_m58) & 1) == 0) goto loc_12aa858;
        loc_12aa914:
        auto call_159_1 = operator_delete@plt(local_m48);
        x0 = (int64_t)(call_159_1);
        if (((local_m40) & 1) != 0) goto loc_12aa860;
        goto loc_12aa868;
        loc_12aa928:
        auto call_161_1 = sub_14d0ec8(((((local_98) & 1) == 0) ? (&local_98 | 1) : local_a8), &local_50);
        x22 = (int64_t)((&local_98 | 1));
        if (((call_161_1) & 1) == 0) goto loc_12a9f14;
        auto call_162_1 = sub_14a0984(local_50);
        x8 = (int64_t)((call_162_1 + 40));
        x21 = (int64_t)(call_162_1);
        if (&local_m70 != x8) {
            auto v163_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x8 + 1));
            auto v163_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x28)) >> 1) : *(int64_t*)((char*)(x21) + 0x30));
            sub_5afa28(&local_m70, v163_1, v163_2);
        }
        x8 = (int64_t)((x21 + 64));
        if (&local_m88 != x8) {
            auto v165_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x40))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x50) : (x8 + 1));
            auto v165_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x40)) >> 1) : *(int64_t*)((char*)(x21) + 0x48));
            sub_5afa28(&local_m88, v165_1, v165_2);
        }
        sub_5afa28(&local_ma0, ((((local_98) & 1) == 0) ? x22 : local_a8), ((((local_98) & 1) == 0) ? ((uint64_t)(local_98) >> 1) : local_a0));
        sub_5afa28(&local_m20, "[STORE_MULTI_COSTUME]", 21);
        loc_12aaa3c:
        this->u8_17a = 1;
        goto loc_12a9f14;
        loc_12aa9f0:
        local_10 = 0;
        local_20 = 0;
        if (((local_98) & 1) == 0) {
            local_20 = (int64_t)(local_a8);
            *(__int128*)(&local_10) = *(__int128*)(&local_98);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12ab114;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_12aae10;
                goto loc_12aae20;
            }
            auto call_208_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_208_1);
            loc_12aae10:
            memcpy@plt(x23, x22, x21);
            loc_12aae20:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_10813b4(&local_10, /* sret_x8= */ &local_48);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_48);
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)((x22 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
            if (((local_m40) & 1) != 0) goto loc_12aaf38;
            loc_12aaec4: // loop header
            local_m40 = 0;
            goto loc_12aaf44;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x78));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x80));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_12aaf1c;
                goto loc_12aaf2c;
            }
            auto call_224_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_224_1);
            loc_12aaf1c:
            memcpy@plt(x23, x22, x21);
            loc_12aaf2c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((local_m40) & 1) == 0) goto loc_12aaec4;
            loc_12aaf38:
            *(uint8_t*)(local_m30) = 0;
            local_m38 = 0;
            loc_12aaf44:
            sub_5c4644(&local_m40, 0);
            local_m30 = (int64_t)(local_60);
            *(__int128*)(&local_m40) = *(__int128*)(&local_50);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_48);
            x8 = (int64_t)((x21 + 32));
            if (&local_m20 != x8) {
                auto v233_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x8 + 1));
                auto v233_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                sub_5afa28(&local_m20, v233_1, v233_2);
            }
            RtWeakPtr_Reset_0x14d9154(&local_48);
            goto loc_12a9f14;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_12aaa48:
        auto call_171_1 = sub_8bf6fc();
        auto call_171_2 = sub_12429e8(call_171_1, &local_98);
        if (((call_171_2) & 1) == 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x0 == 0) {
                auto call_173_1 = operator_new@plt(144);
                sub_147de88(call_173_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            auto call_174_1 = sub_147fc70(x0, &local_98);
            if (((int32_t)(call_174_1)) == ((int32_t)x21)) {
                sub_5afa28(&local_m70, ((((local_98) & 1) == 0) ? (&local_98 | 1) : local_a8), ((((local_98) & 1) == 0) ? ((uint64_t)(local_98) >> 1) : local_a0));
                this->u8_17a = 1;
                goto loc_12aac24;
            }
        }
        this->u8_179 = 1;
        sub_5afa28(&local_m58, ((((local_98) & 1) == 0) ? (&local_98 | 1) : local_a8), ((((local_98) & 1) == 0) ? ((uint64_t)(local_98) >> 1) : local_a0));
        loc_12aac24:
        sub_14d5764("x%d", ((int32_t)x21), /* sret_x8= */ &local_50);
        if (((local_b0) & 1) == 0) {
            local_b0 = 0;
        } else {
            *(uint8_t*)(local_c0) = 0;
            local_b8 = 0;
        }
        sub_5c4644(&local_b0, 0);
        local_c0 = (int64_t)(local_60);
        *(__int128*)(&local_b0) = *(__int128*)(&local_50);
        goto loc_12a9f14;
        loc_12aaac0:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_177_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_177_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_177_1) + 0x20) = 0;
            *(int64_t*)((call_177_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x820) = call_177_1;
            *(int64_t*)((char*)(call_177_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_177_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_177_1) + 0x38) = 0;
            *(int64_t*)(call_177_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_177_1) + 0x8) = (call_177_1 + 0x10);
            *(int32_t*)((char*)(call_177_1) + 0x3c) = -1;
            x21 = (int64_t)(call_177_1);
        }
        auto call_178_1 = sub_5eb91c((x21 + 8), &local_98);
        x22 = (int64_t)(call_178_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        auto call_200_1 = sub_5d8abc(&local_30);
        if (((call_200_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
            x8 = (int64_t)((x21 + 208));
            if (&local_m40 != x8) {
                auto v206_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0xd0))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0xe0) : (x8 + 1));
                auto v206_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0xd0)) >> 1) : *(int64_t*)((char*)(x21) + 0xd8));
                sub_5afa28(&local_m40, v206_1, v206_2);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        goto loc_12a9f14;
        loc_12aab3c:
        local_7c = 0;
        local_78 = 0;
        local_74 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_dd032c(&local_30, &local_98, ((int32_t)x21), &local_7c, &local_78, &local_74, &local_50);
        if (((int32_t)(local_7c)) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x22 == 0) {
                auto call_182_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_182_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_182_1) + 0x20) = 0;
                *(int64_t*)((call_182_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x18) = call_182_1;
                *(int64_t*)((char*)(call_182_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_182_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_182_1) + 0x38) = 0;
                *(int64_t*)(call_182_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_182_1) + 0x8) = (call_182_1 + 0x10);
                *(int32_t*)((char*)(call_182_1) + 0x3c) = -1;
                x22 = (int64_t)(call_182_1);
            }
            auto call_183_1 = sub_5badac((x22 + 8), &local_50);
            x23 = (int64_t)(call_183_1);
            if ((x22 + 16) == x23) goto loc_12aaff4;
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
            goto loc_12aaffc;
        }
        auto call_194_1 = sub_dcdc18(&local_30, &local_98);
        x0 = (int64_t)(call_194_1);
        x8 = (int64_t)((call_194_1 + 88));
        if (&local_m40 != (x0 + 88)) {
            auto v195_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x58)) >> 1) : *(int64_t*)((char*)(x0) + 0x60));
            sub_5afa28(&local_m40, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x58))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x68) : (x8 + 1)), v195_1);
        }
        this->u8_178 = 1;
        this->u8_17b = 1;
        sub_dd05e8(&local_30, &local_98, &local_48, &local_2c);
        x8 = (int64_t)(local_48);
        if (((int32_t)(x8)) >= 1) {
            local_48 = (int64_t)(((int32_t)((((int32_t)x8) * ((int32_t)x21)))));
            local_2c = (int64_t)(((int32_t)((((int32_t)(local_2c)) * ((int32_t)x21)))));
            this->u8_183 = 1;
            sub_14d5764("x%d", (((int32_t)x8) * ((int32_t)x21)), /* sret_x8= */ &local_30);
            if (((local_d0) & 1) == 0) {
                local_d0 = 0;
            } else {
                *(uint8_t*)(local_e0) = 0;
                local_d8 = 0;
            }
            sub_5c4644(&local_d0, 0);
            local_e0 = (int64_t)(local_40);
            *(__int128*)(&local_d0) = *(__int128*)(&local_30);
            if (((local_50) & 1) == 0) goto loc_12a9f14;
            goto loc_12ab104;
        }
        loc_12ab0fc:
        if (((local_50) & 1) == 0) goto loc_12a9f14;
        loc_12ab104:
        operator_delete@plt(local_60);
        goto loc_12a9f14;
        loc_12aaff4:
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        loc_12aaffc:
        if (((int32_t)(local_78)) != 0) {
            sub_5afa28(&local_m70, ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
            this->u8_17a = 1;
        } else {
            this->u8_179 = 1;
            sub_5afa28(&local_m58, ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
            if (((int32_t)((((int32_t)(local_74)) * ((int32_t)x21)))) >= 2) {
                sub_14d5764("x%d", /* sret_x8= */ &local_30);
                if (((local_b0) & 1) == 0) {
                    local_b0 = 0;
                } else {
                    *(uint8_t*)(local_c0) = 0;
                    local_b8 = 0;
                }
                sub_5c4644(&local_b0, 0);
                local_c0 = (int64_t)(local_40);
                *(__int128*)(&local_b0) = *(__int128*)(&local_30);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_48);
        goto loc_12ab0fc;
        loc_12ab114:
        throw_length_error_0x5ac64c(&local_10);
        // 0x12a99a8..0x12ab47c: 1717 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 358 basic blocks (45 unwind)
    }

    // vtable[102] @ 0x12ac244 (400 bytes, 100 instructions)
    // strings: ["ItemTitle"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        std::string sso_28 = "ItemTitle";
        x20 = (int64_t)RtWeakPtr_Resolve((this + 272));
        x20->vfunc_20(/* sret_x8= */ &local_10);
        sub_81c924(this, &sso_28, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x12ac244..0x12ac3d4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // vtable[103] @ 0x12aca74 (3280 bytes, 820 instructions)
    // strings: ["MarketTimerBackground","MarketTimer","BadgeBackground","BadgeVideoIcon","BadgeText","ValueBackground","ValueText","ShineBackground","MarketTimer","rvplantrental","[","[","{","[","["]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_158 = 0, local_160 = 0, local_170 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_160 = 0;
        local_160 = 42;
        local_170 = 0;
        *(__int128*)((char*)(&local_b8) + 0xa9) = *(__int128*)("MarketTimerBackground");
        *(int64_t*)((char*)(&local_b8) + 0xb6) = *(int64_t*)((char*)("MarketTimerBackground") + 0xd);
        local_148 = 0;
        local_148 = 22;
        local_158 = 0;
        *(int64_t*)((char*)(&local_b8) + 0x91) = *(int64_t*)("MarketTimer");
        *(int32_t*)((char*)(&local_b8) + 0x99) = 0x72656d;
        local_130 = 0;
        local_138 = 0;
        local_138 = (int64_t)(*(int64_t*)((char*)("BadgeBackground") + 0x7));
        local_140 = 0;
        local_130 = 30;
        *(int64_t*)((char*)(&local_b8) + 0x79) = *(int64_t*)("BadgeBackground");
        local_128 = 0;
        local_118 = 28;
        *(int64_t*)((char*)(&local_b8) + 0x61) = *(int64_t*)("BadgeVideoIcon");
        *(int64_t*)((char*)(&local_b8) + 0x67) = *(int64_t*)((char*)("BadgeVideoIcon") + 0x6);
        local_100 = 0;
        local_110 = 0;
        local_100 = 18;
        *(int64_t*)((char*)(&local_b8) + 0x49) = *(int64_t*)("BadgeText");
        local_e8 = 0;
        local_f0 = 0;
        local_e8 = 30;
        local_f0 = (int64_t)(*(int64_t*)((char*)("ValueBackground") + 0x7));
        local_f8 = 0;
        *(int64_t*)((char*)(&local_b8) + 0x31) = *(int64_t*)("ValueBackground");
        local_d0 = 0;
        local_d0 = 18;
        local_140 = 0;
        *(uint16_t*)((char*)(&local_b8) + 0x51) = 116;
        local_f8 = 0;
        local_e0 = 0;
        *(uint16_t*)((char*)(&local_b8) + 0x21) = 116;
        *(int64_t*)((char*)(&local_b8) + 0x19) = *(int64_t*)("ValueText");
        local_b8 = 0;
        local_c0 = 0;
        local_c0 = (int64_t)(*(int64_t*)((char*)("ShineBackground") + 0x7));
        local_c8 = 0;
        local_b8 = 30;
        *(int64_t*)((char*)(&local_b8) + 0x1) = *(int64_t*)("ShineBackground");
        local_c8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)((((int32_t)(this->i32_120)) & 0xfffffffe))) == 2) {
            sub_5afa28(&local_160, "MarketTimer", 11);
        }
        this->u8_17c = 0;
        *(int32_t*)((this + 382)) = 0;
        local_a0 = 0;
        local_b0 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_68 = 0;
        local_78 = 0;
        x23 = (int64_t)(call_2_3);
        x25 = (int64_t)((this + 382));
        x22 = (int64_t)RtWeakPtr_Resolve((this + 272));
        auto vcall_6_2 = x23->vfunc_30();
        if (((vcall_6_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, x22);
            auto call_7_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_3, &local_40, /* sret_x8= */ &local_28);
            auto call_7_5 = RtWeakPtr_IsNull_0x14d926c(&local_28);
            x22 = (int64_t)(call_7_3);
            if (((call_7_5) & 1) != 0) goto loc_12acd24;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_12acd24;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
            x22 = (int64_t)(call_9_1);
            goto loc_12acd28;
        }
        x8 = (int64_t)(this->ptr_168);
        if (x8 == 0) {
        } else {
            loc_12acdc0:
            x9 = (int64_t)(x8);
            x10 = (int64_t)((this + 360));
            x22 = (int64_t)((this + 360));
            do {
                int64_t prev_x9_21 = x9;
                x9 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < 0) ? (x9 + 8) : x9)));
                x10 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x9_21) + 0x1c))) < 0) ? x10 : prev_x9_21));
            } while (x9 != 0);
            x9 = (int64_t)(x22);
            x11 = (int64_t)(x8);
            if (x10 != x9) {
                x9 = (int64_t)(x22);
                x11 = (int64_t)(x8);
                if (((int32_t)(*(int32_t*)((char*)(x10) + 0x1c))) < 1) goto loc_12acf00;
            }
            do {
                x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 1) ? x9 : x11));
                x11 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 1) ? (x11 + 8) : x11)));
            } while (x11 != 0);
            if (x9 != x22) {
                bool cond_26 = (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) >= 2);
                x9 = (int64_t)(x22);
                if (cond_26) goto loc_12ace74;
                sub_5ba964(&local_80, "[", 15);
                goto loc_12acf68;
            }
            x9 = (int64_t)(x22);
            loc_12ace74: // loop header
            int64_t prev_x8_31 = x8;
            x8 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) < 16) ? (x8 + 8) : x8)));
            x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x8_31) + 0x1c))) < 16) ? x9 : prev_x8_31));
            if (x8 != 0) goto loc_12ace74;
            if (x9 != x22) {
                if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) <= 16) {
                    if (((int32_t)x21) >= 1) {
                        local_28 = 0;
                        local_38 = 0;
                        sub_5b5b84(&local_28, "[", 17);
                        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_10);
                        sub_14a4c04(&local_28, "{", &local_10, /* sret_x8= */ &local_48);
                        if (((local_80) & 1) == 0) {
                            local_80 = 0;
                        } else {
                            *(int32_t*)(local_90) = 0;
                            local_88 = 0;
                        }
                        sub_5b5f6c(&local_80, 0);
                        local_48 = 0;
                        local_50 = 0;
                        local_90 = (int64_t)(local_58);
                        *(__int128*)(&local_80) = *(__int128*)(&local_48);
                        local_58 = 0;
                        if (((local_10) & 1) != 0) {
                            operator_delete@plt(local_20);
                        }
                        if (((local_28) & 1) != 0) {
                            operator_delete@plt(local_38);
                        }
                        loc_12acf68:
                        *(uint8_t*)(x25) = 1;
                    }
                }
            }
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 != 0) {
                loc_12acf78:
                x9 = (int64_t)(x8);
                x10 = (int64_t)(x22);
                do {
                    int64_t prev_x9_46 = x9;
                    x9 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < 3) ? (x9 + 8) : x9)));
                    x10 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x9_46) + 0x1c))) < 3) ? x10 : prev_x9_46));
                } while (x9 != 0);
                x9 = (int64_t)(x22);
                x11 = (int64_t)(x8);
                if (x10 != x9) {
                    x9 = (int64_t)(x22);
                    x11 = (int64_t)(x8);
                    if (((int32_t)(*(int32_t*)((char*)(x10) + 0x1c))) < 4) {
                        sub_12ad744(this, 2, &local_68);
                        goto loc_12ad264;
                    }
                }
                do {
                    x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 4) ? x9 : x11));
                    x11 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 4) ? (x11 + 8) : x11)));
                } while (x11 != 0);
                x10 = (int64_t)(x22);
                x11 = (int64_t)(x8);
                if (x9 != x10) {
                    x10 = (int64_t)(x22);
                    x11 = (int64_t)(x8);
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < 5) {
                        sub_12ad744(this, 3, &local_68);
                        goto loc_12ad264;
                    }
                }
                do {
                    x10 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 5) ? x10 : x11));
                    x11 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 5) ? (x11 + 8) : x11)));
                } while (x11 != 0);
                x9 = (int64_t)(x22);
                x11 = (int64_t)(x8);
                if (x10 != x9) {
                    x9 = (int64_t)(x22);
                    x11 = (int64_t)(x8);
                    if (((int32_t)(*(int32_t*)((char*)(x10) + 0x1c))) < 6) {
                        sub_12ad744(this, 4, &local_68);
                        goto loc_12ad264;
                    }
                }
                do {
                    x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 6) ? x9 : x11));
                    x11 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 6) ? (x11 + 8) : x11)));
                } while (x11 != 0);
                x10 = (int64_t)(x22);
                x11 = (int64_t)(x8);
                if (x9 != x10) {
                    x10 = (int64_t)(x22);
                    x11 = (int64_t)(x8);
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < 7) {
                        sub_12ad744(this, 5, &local_68);
                        goto loc_12ad264;
                    }
                }
                do {
                    x10 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 7) ? x10 : x11));
                    x11 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 7) ? (x11 + 8) : x11)));
                } while (x11 != 0);
                x9 = (int64_t)(x22);
                x11 = (int64_t)(x8);
                if (x10 != x9) {
                    x9 = (int64_t)(x22);
                    x11 = (int64_t)(x8);
                    if (((int32_t)(*(int32_t*)((char*)(x10) + 0x1c))) < 8) {
                        sub_12ad744(this, 6, &local_68);
                        goto loc_12ad264;
                    }
                }
                do {
                    x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 8) ? x9 : x11));
                    x11 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 8) ? (x11 + 8) : x11)));
                } while (x11 != 0);
                x10 = (int64_t)(x22);
                x11 = (int64_t)(x8);
                if (x9 != x10) {
                    x10 = (int64_t)(x22);
                    x11 = (int64_t)(x8);
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < 9) {
                        sub_12ad744(this, 7, &local_68);
                        goto loc_12ad264;
                    }
                }
                loc_12ad178: // loop header
                x10 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 9) ? x10 : x11));
                x11 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 9) ? (x11 + 8) : x11)));
                if (x11 != 0) goto loc_12ad178;
                x9 = (int64_t)(x22);
                x11 = (int64_t)(x8);
                if (x10 != x9) {
                    x9 = (int64_t)(x22);
                    x11 = (int64_t)(x8);
                    if (((int32_t)(*(int32_t*)((char*)(x10) + 0x1c))) < 10) {
                        sub_12ad744(this, 8, &local_68);
                        goto loc_12ad264;
                    }
                }
                loc_12ad1cc: // loop header
                x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 10) ? x9 : x11));
                x11 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 10) ? (x11 + 8) : x11)));
                if (x11 != 0) goto loc_12ad1cc;
                if (x9 != x22) {
                    bool cond_76 = (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) >= 11);
                    x9 = (int64_t)(x22);
                    if (cond_76) goto loc_12ad218;
                    sub_12ad744(this, 9, &local_68);
                    goto loc_12ad264;
                }
                x9 = (int64_t)(x22);
                loc_12ad218: // loop header
                int64_t prev_x8_79 = x8;
                x8 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) < 2) ? (x8 + 8) : x8)));
                x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x8_79) + 0x1c))) < 2) ? x9 : prev_x8_79));
                if (x8 != 0) goto loc_12ad218;
                if (x9 != x22) {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) <= 2) {
                        sub_5ba964(&local_68, "[", 19);
                        this->u8_180 = 1;
                    }
                }
                loc_12ad264:
                x8 = (int64_t)(*(int64_t*)(x22));
                if (x8 != 0) {
                    x9 = (int64_t)(x22);
                    x10 = (int64_t)(x8);
                    loc_12ad274: // loop header
                    x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x1c))) < 11) ? x9 : x10));
                    x10 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x1c))) < 11) ? (x10 + 8) : x10)));
                    if (x10 != 0) goto loc_12ad274;
                    if (x9 != x22) {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) <= 11) {
                            this->u8_181 = 1;
                        }
                    }
                    x9 = (int64_t)(x22);
                    x10 = (int64_t)(x8);
                    loc_12ad2b4: // loop header
                    x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x1c))) < 12) ? x9 : x10));
                    x10 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x1c))) < 12) ? (x10 + 8) : x10)));
                    if (x10 != 0) goto loc_12ad2b4;
                    if (x9 != x22) {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) <= 12) {
                            sub_5ba964(&local_a0, g_data_0x1c48058, 0);
                            this->u8_17c = 1;
                            x8 = (int64_t)(this->ptr_168);
                        }
                    }
                    if (x8 != 0) {
                        x9 = (int64_t)(x22);
                        loc_12ad30c: // loop header
                        int64_t prev_x8_96 = x8;
                        x8 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) < 13) ? (x8 + 8) : x8)));
                        x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x8_96) + 0x1c))) < 13) ? x9 : prev_x8_96));
                        if (x8 != 0) goto loc_12ad30c;
                        if (x9 != x22) {
                            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) <= 13) {
                                if ((((int32_t)x20) & 1) != 0) {
                                    sub_5ba964(&local_a0, g_data_0x1c48058, 0);
                                    this->u16_17c = 257;
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_12ad35c:
        sub_81cc84(this, &local_160, this->u8_17c);
        sub_81cc84(this, &local_130, this->u8_17e);
        sub_81cc84(this, &local_118, this->u8_17f);
        sub_81cc84(this, &local_e8, this->u8_180);
        sub_81cc84(this, &local_b8, this->u8_181);
        sub_81c924(this, &local_148, &local_a0);
        sub_14a2e4c(&local_80, /* sret_x8= */ &local_48);
        sub_81c924(this, &local_100, &local_48);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        sub_14a2e4c(&local_68, /* sret_x8= */ &local_48);
        sub_81c924(this, &local_d0, &local_48);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        sub_12a9228(this);
        auto call_105_2 = sub_12ad894(this);
        x0 = (int64_t)(call_105_2);
        if (((local_68) & 1) == 0) {
            if (((local_80) & 1) != 0) goto loc_12ad4c0;
            loc_12ad434: // loop header
            if (((local_a0) & 1) != 0) goto loc_12ad4d0;
            loc_12ad43c: // loop header
            if (((local_b8) & 1) != 0) goto loc_12ad4e0;
            loc_12ad444: // loop header
            if (((local_d0) & 1) != 0) goto loc_12ad4f0;
            loc_12ad44c: // loop header
            if (((local_e8) & 1) != 0) goto loc_12ad500;
            loc_12ad454: // loop header
            if (((local_100) & 1) != 0) goto loc_12ad510;
            loc_12ad45c: // loop header
            if (((local_118) & 1) != 0) goto loc_12ad520;
            loc_12ad464: // loop header
            if (((local_130) & 1) != 0) goto loc_12ad530;
            loc_12ad46c: // loop header
            if (((local_148) & 1) != 0) goto loc_12ad540;
            loc_12ad474: // loop header
            if (((local_160) & 1) != 0) {
                loc_12ad47c: // loop header
                auto call_116_1 = operator_delete@plt(local_170);
                x0 = (int64_t)(call_116_1);
            }
            loc_12ad484: // loop header
            return x0;
        }
        auto call_119_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_119_1);
        if (((local_80) & 1) == 0) goto loc_12ad434;
        loc_12ad4c0:
        auto call_120_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_120_1);
        if (((local_a0) & 1) == 0) goto loc_12ad43c;
        loc_12ad4d0:
        auto call_121_1 = operator_delete@plt(local_b0);
        x0 = (int64_t)(call_121_1);
        if (((local_b8) & 1) == 0) goto loc_12ad444;
        loc_12ad4e0:
        auto call_122_1 = operator_delete@plt(local_c8);
        x0 = (int64_t)(call_122_1);
        if (((local_d0) & 1) == 0) goto loc_12ad44c;
        loc_12ad4f0:
        auto call_123_1 = operator_delete@plt(local_e0);
        x0 = (int64_t)(call_123_1);
        if (((local_e8) & 1) == 0) goto loc_12ad454;
        loc_12ad500:
        auto call_124_1 = operator_delete@plt(local_f8);
        x0 = (int64_t)(call_124_1);
        if (((local_100) & 1) == 0) goto loc_12ad45c;
        loc_12ad510:
        auto call_125_1 = operator_delete@plt(local_110);
        x0 = (int64_t)(call_125_1);
        if (((local_118) & 1) == 0) goto loc_12ad464;
        loc_12ad520:
        auto call_126_1 = operator_delete@plt(local_128);
        x0 = (int64_t)(call_126_1);
        if (((local_130) & 1) == 0) goto loc_12ad46c;
        loc_12ad530:
        auto call_127_1 = operator_delete@plt(local_140);
        x0 = (int64_t)(call_127_1);
        if (((local_148) & 1) == 0) goto loc_12ad474;
        loc_12ad540:
        auto call_128_1 = operator_delete@plt(local_158);
        x0 = (int64_t)(call_128_1);
        if (((local_160) & 1) != 0) goto loc_12ad47c;
        goto loc_12ad484;
        loc_12acd24:
        x22 = 0;
        loc_12acd28:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x22->vfunc_22(/* sret_x8= */ &local_48);
        x22 = (int64_t)(local_48);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_50) == 13) {
            auto call_14_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (&local_48 | 1) : local_58), "rvplantrental", 13);
            x23 = (int64_t)((((int32_t)(call_14_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_12acd9c;
            goto loc_12acda4;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_12acd9c:
            operator_delete@plt(local_58);
        }
        loc_12acda4:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        if ((((int32_t)x23) & 1) != 0) {
            x8 = (int64_t)(this->ptr_168);
            if (x8 == 0) goto loc_12ad35c;
            goto loc_12acdc0;
        }
        this->u16_17e = 257;
        x8 = (int64_t)(*(int64_t*)((this + 360)));
        x22 = (int64_t)((this + 360));
        if (x8 == 0) {
            goto loc_12ad35c;
        }
        goto loc_12acf78;
        loc_12acf00:
        sub_5ba964(&local_80, "[", 13);
        goto loc_12acf68;
        // 0x12aca74..0x12ad744: 820 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 182 basic blocks (11 unwind)
    }

    // vtable[104] @ 0x12ac3d4 (908 bytes, 227 instructions)
    // strings: ["PurchaseButton","[","PurchaseButton","[","PurchaseButton","PurchaseButton"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_4f = 0, local_50 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((arg2) & 1) != 0) {
            local_50 = 0;
            local_28 = 0;
            local_30 = 0;
            std::string sso_40 = "PurchaseButton";
            local_38 = 0;
            sub_5b5b84(&local_28, "[", 9);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            sub_81d1f8(this, &sso_40, &local_28, &local_20, 0);
        } else {
            if ((((int32_t)x1) & 1) == 0) goto loc_12ac500;
            local_28 = 0;
            local_30 = 0;
            sso_40 = "PurchaseButton";
            local_38 = 0;
            sub_5b5b84(&local_28, "[", 20);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            sub_81d1f8(this, &sso_40, &local_28, &local_18, 0);
        }
        RtWeakPtr_Reset_0x14d9154();
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        loc_12ac5a0:
        local_50 = 0;
        local_40 = 28;
        local_4f = 0;
        auto call_14_1 = sub_81d418(this, &local_40);
        x0 = (int64_t)(call_14_1);
        if (((local_40) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_15_1);
        }
        if (((int32_t)(this->u8_180)) != 0) {
            local_50 = 0;
            local_40 = 28;
            local_4f = 0;
            auto call_17_1 = sub_125bf1c(this->ptr_e8, &local_40);
            x0 = (int64_t)(call_17_1);
            x19 = (int64_t)(call_17_1);
            if (((local_40) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_18_1);
            }
            if (x19 != 0) {
                auto call_20_1 = HotUIButton_getRtClass_0xa39dc0();
                auto vcall_20_2 = x19->vfunc_4(call_20_1);
                x0 = (int64_t)(vcall_20_2);
                if (((x0) & 1) != 0) {
                    sub_155dfc8(&local_40);
                    auto call_21_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 26);
                    local_40 = (int64_t)(((int32_t)(call_21_2)));
                    auto call_21_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 26);
                    auto call_21_4 = sub_a3a9b4(x19, &local_40);
                    x0 = (int64_t)(call_21_4);
                }
            }
        }
        return x0;
        loc_12ac500:
        sso_40 = "PurchaseButton";
        sub_12ac760(this, /* sret_x8= */ &local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_9_3 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 272));
        sub_12ac86c(call_9_3, &local_8, /* sret_x8= */ &local_10);
        sub_81d1f8(this, &sso_40, &local_28, &local_10, 10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        goto loc_12ac5a0;
        // 0x12ac3d4..0x12ac760: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 45 basic blocks (7 unwind)
    }

    // vtable[105] @ 0x12abf7c (712 bytes, 178 instructions)
    // strings: ["ItemSeedPacketAmountBG","ItemSeedPacketAmountText"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0;
        x0 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        if (x0 != 0) {
            local_40 = 44;
            *(__int128*)(&local_0) = *(__int128*)("ItemSeedPacketAmountBG");
            std::string sso_40 = "ItemSeedPacketAmountBG";
            auto call_1_1 = sub_125bf00(x0, &sso_40);
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(((int32_t)(call_1_1)));
            if ((((int32_t)x19) & 1) != 0) {
                local_40 = 44;
                *(__int128*)(&local_41) = *(__int128*)(&local_0);
                auto call_4_1 = sub_125bf1c(this->ptr_e8, &local_40);
                x19 = (int64_t)(call_4_1);
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                auto call_6_1 = operator_new@plt(32);
                local_50 = (int64_t)(call_6_1);
                *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("ItemSeedPacketAmountText") + 0x10);
                *(__int128*)(call_6_1) = *(__int128*)("ItemSeedPacketAmountText");
                *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
                auto call_6_2 = sub_125bf1c(this->ptr_e8, &local_40);
                x20 = (int64_t)(call_6_2);
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                local_48 = 0;
                local_50 = 0;
                local_40 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x210))) & 1) == 0) {
                    local_50 = (int64_t)(*(int64_t*)((char*)((x20 + 528)) + 0x10));
                    *(__int128*)(&local_40) = *(__int128*)((x20 + 528));
                } else {
                    sub_5b5b84(&local_40, *(int64_t*)((char*)(x20) + 0x220), *(int64_t*)((char*)(x20) + 0x218));
                }
                if (((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48) != 0) {
                    x19->vfunc_8(/* sret_x8= */ &local_30);
                    local_10 = 0;
                    local_20 = 0;
                    x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x238));
                    if (((local_40) & 1) != 0) goto loc_12ac128;
                    local_20 = (int64_t)(local_50);
                    *(__int128*)(&local_10) = *(__int128*)(&local_40);
                    goto loc_12ac134;
                }
                auto vcall_14_1 = x19->vfunc_44(0);
                x0 = (int64_t)(vcall_14_1);
                loc_12ac1b0:
                if (((local_40) & 1) != 0) {
                    auto call_20_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_20_1);
                }
            }
        }
        return x0;
        loc_12ac128:
        sub_5b5b84(&local_10, local_50, local_48);
        loc_12ac134:
        auto call_16_1 = sub_16b526c(x20, &local_10);
        auto call_16_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        x20 = (int64_t)(((int32_t)(call_16_1)));
        x21 = (int64_t)(((int32_t)(call_16_2)));
        x23 = 0x25a4618;
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_18_1 = sub_6d0e74(*(int64_t*)(x23), 40);
        auto v18_2 = ((((int32_t)(call_18_1)) < ((int32_t)((((int32_t)x21) + ((int32_t)x20))))) ? ((int32_t)((((int32_t)x21) + ((int32_t)x20)))) : ((int32_t)(call_18_1)));
        x19->vfunc_53(&local_30);
        auto vcall_18_4 = x19->vfunc_44(1);
        x0 = (int64_t)(vcall_18_4);
        goto loc_12ac1b0;
        // 0x12abf7c..0x12ac244: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // vtable[106] @ 0x12ab6dc (864 bytes, 216 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0;
        sub_dd37bc(this, /* sret_x8= */ &local_18);
        x2 = (int64_t)(((((this->u8_140) & 1) == 0) ? ((uint64_t)(this->u8_140) >> 1) : this->ptr_148));
        x8 = (int64_t)(this->u8_140);
        x9 = (int64_t)(((uint64_t)(this->u8_140) >> 1));
        x19 = (int64_t)(this);
        x20 = (int64_t)(local_18);
        x22 = (int64_t)(&local_18);
        if (x2 == ((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_20)) {
            x1 = (int64_t)((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_28));
            x10 = (int64_t)((this + 320));
            if ((((int32_t)x8) & 1) != 0) goto loc_12ab89c;
            if (x2 == 0) goto loc_12ab8b4;
            x8 = (int64_t)((x10 + 1));
            x9 = (int64_t)((-x9));
            loc_12ab76c: // loop header
            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
                if (x9 != 0) goto loc_12ab76c;
                goto loc_12ab8b4;
            }
        }
        x22 = 0;
        if ((((int32_t)x20) & 1) != 0) {
            loc_12ab798: // loop header
            operator_delete@plt(local_28);
        }
        loc_12ab7a0: // loop header
        if ((((int32_t)x22) & 1) != 0) {
            loc_12ab7a4: // loop header
            x0 = 0;
        } else {
            x20 = (int64_t)(call_11_3);
            x19 = (int64_t)RtWeakPtr_Resolve((this + 272));
            auto vcall_15_2 = x20->vfunc_28();
            if ((((int32_t)(((int32_t)(vcall_15_2)))) & 1) == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_25_2 = x20->vfunc_29();
                if ((((int32_t)(((int32_t)(vcall_25_2)))) & 1) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                    x19 = (int64_t)RtWeakPtr_Resolve(sp);
                    x19->vfunc_27(/* sret_x8= */ &local_18);
                    auto call_30_3 = RtWeakPtr_Reset_0x14d9154(sp);
                    x0 = (int64_t)(call_30_3);
                    x8 = (int64_t)(local_18);
                    if (((x8) & 1) == 0) {
                        if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(1)) goto loc_12ab7a4;
                        goto loc_12ab994;
                    }
                    operator_delete@plt(x0);
                    if (x19 == 0) goto loc_12ab7a4;
                }
            }
            loc_12ab994:
            x0 = 1;
        }
        return x0;
        loc_12ab89c:
        if (x2 != 0) {
            auto call_20_1 = memcmp@plt();
            x22 = (int64_t)((((int32_t)(call_20_1)) == 0));
            if ((((int32_t)x20) & 1) != 0) goto loc_12ab798;
            goto loc_12ab7a0;
        }
        loc_12ab8b4:
        x22 = 1;
        if ((((int32_t)x20) & 1) != 0) goto loc_12ab798;
        goto loc_12ab7a0;
        // 0x12ab6dc..0x12aba3c: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 51 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5adb20 (56 bytes, 14 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5adb20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x148) = 1;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 336));
        *(int64_t*)((char*)(arg0) + 0x158) = *(int64_t*)((char*)(arg1) + 0x8);
        return call_0_1;
        // 0x5adb20..0x5adb58: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5b3fd8 (516 bytes, 129 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b3fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569eb8, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_CopyAssign_0x14d920c(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569ee0, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        auto call_0_9 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x20) = call_0_9;
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_9) + 0xc) = *(__int128*)((char*)("Play_UI_Menu_Buy_Coins_Press") + 0xc);
        *(__int128*)(call_0_9) = *(__int128*)("Play_UI_Menu_Buy_Coins_Press");
        *(uint8_t*)((char*)(call_0_9) + 0x1c) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        auto call_0_10 = operator_new@plt(32);
        *(__int128*)((char*)(arg0) + 0x28) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(int64_t*)((char*)(arg0) + 0x38) = call_0_10;
        *(__int128*)((char*)(call_0_10) + 0xe) = *(__int128*)((char*)("Play_UI_Menu_Buy_Coins_Release") + 0xe);
        *(__int128*)(call_0_10) = *(__int128*)("Play_UI_Menu_Buy_Coins_Release");
        *(uint8_t*)((char*)(call_0_10) + 0x1e) = 0;
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        auto call_0_11 = RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0x48) + 24));
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0x5b3fd8..0x5b41dc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (8 unwind)
    }

    // helper @ 0x5b41dc (2568 bytes, 642 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b41dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_5b3fd8(sret_x8);
        sub_d14de4(arg0, /* sret_x8= */ &local_18);
        sub_14a2e4c(&local_18, /* sret_x8= */ &local_30);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)((sret_x8 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x58)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x50) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_30 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_40;
        *(__int128*)(sret_x8) = *(__int128*)(&local_30);
        local_40 = 0;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_14 = 0;
        local_10 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        sub_109b150(&local_8, &local_14, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((int32_t)(local_14)) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_5b4310;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_5b431c;
        }
        if (((int32_t)(local_10)) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x58)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x50) = 0;
            }
            sub_5b5f6c(sret_x8, 0);
            loc_5b4344:
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_40;
            *(__int128*)(sret_x8) = *(__int128*)(&local_30);
            *(uint8_t*)((char*)(sret_x8) + 0x40) = 1;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_20_2 = x22->vfunc_16();
        if (((vcall_20_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14d91c8(sret_x8, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14d91c8((sret_x8 + 8), &local_18);
        } else {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 != 0) {
                if (*(int64_t*)((char*)(x8) + 0xa8) == 0) goto loc_5b45a4;
                loc_5b4458: // loop header
                if (x8 == 0) {
                    auto call_25_1 = operator_new@plt(232);
                    sub_9ea554(call_25_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
                }
                x23 = (int64_t)(call_26_1);
                x22 = (int64_t)RtWeakPtr_Resolve(arg0);
                x23->vfunc_21(/* sret_x8= */ &local_30);
                auto call_30_3 = sub_11844d8(x22, &local_30);
                x22 = (int64_t)(((int32_t)(call_30_3)));
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                if ((((int32_t)x22) & 1) == 0) goto loc_5b45a4;
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                sub_14d91c8(sret_x8, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                sub_14d91c8((sret_x8 + 8), &local_18);
                goto loc_5b4914;
            }
            auto call_34_1 = operator_new@plt(232);
            sub_9ea554(call_34_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
            if (*(int64_t*)((char*)(x8) + 0xa8) != 0) goto loc_5b4458;
            loc_5b45a4:
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto vcall_39_2 = x21->vfunc_11();
            x0 = (int64_t)(vcall_39_2);
            if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(6)) goto loc_5b491c;
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1b8ce70
                case 0: case 5: case 6: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    break;
                }
                case 1: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569eb8, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569ee0, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    break;
                }
                case 2: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f58, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 96), &local_18);
                    break;
                }
                case 3: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f08, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f30, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    break;
                }
                case 4: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f80, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 96), &local_18);
                    break;
                }
                default: goto loc_5b491c;
            }
        }
        loc_5b4914:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_5b491c:
        if (((int32_t)x20) == 1) {
            sub_5afa28((sret_x8 + 16), "Play_UI_Menu_Almanac_Buy_Press", 30);
            auto call_48_2 = sub_5afa28((sret_x8 + 40), "Play_UI_Menu_Almanac_Buy_Release", 32);
            x0 = (int64_t)(call_48_2);
        } else {
            x0 = (int64_t)((sret_x8 + 16));
            if (((int32_t)x20) == 2) {
                sub_5afa28(x0, "Play_UI_Menu_Buy_Coins_Press", 28);
                auto call_50_2 = sub_5afa28((sret_x8 + 40), "Play_UI_Menu_Buy_Coins_Complete", 31);
                x0 = (int64_t)(call_50_2);
            } else {
                sub_5afa28(x0, "Play_UI_Menu_Buy_Coins_Press", 28);
                auto call_51_2 = sub_5afa28((sret_x8 + 40), "Play_UI_Menu_Buy_Coins_Release", 30);
                x0 = (int64_t)(call_51_2);
            }
        }
        return x0;
        loc_5b4310:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x58)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x50) = 0;
        loc_5b431c:
        sub_5b5f6c(sret_x8, 0);
        goto loc_5b4344;
        // 0x5b41dc..0x5b4be4: 642 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 147 basic blocks (75 unwind)
    }

    // helper @ 0x5b4fc8 (812 bytes, 203 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b4fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_40 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        sub_153bc90(&local_18, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg1)))), arg2, &local_40, &local_18, call_0_4);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        sub_63773c(&local_40, x21, 3);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 8));
        sub_63773c(&local_18, x21, 3);
        sub_12ba628(x19, &local_40, &local_18);
        auto v10_4 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) ? (arg0 + 17) : *(int64_t*)((char*)(arg0) + 0x20));
        auto v10_5 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & 1) == 0) ? (arg0 + 41) : *(int64_t*)((char*)(arg0) + 0x38));
        sub_12ba800(x19, v10_4, v10_5);
        x19->vfunc_50(*(uint8_t*)((char*)(arg0) + 0x40));
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        auto call_10_9 = sub_5ab660((arg0 + 96), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x21 = (int64_t)((arg0 + 96));
        if ((((int32_t)(((int32_t)(call_10_9)))) & 1) != 0) {
            x19->vfunc_94((arg0 + 72));
        } else {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_63773c(&local_40, x21, 1);
            auto call_16_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
            local_8 = 0;
            sub_12bb320(x19, (arg0 + 72), &local_40, ((int32_t)(call_16_3)), &local_8, 0, 1.0f);
        }
        return x19;
        // 0x5b4fc8..0x5b52f4: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0x5b5394 (396 bytes, 99 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b5394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
        sub_5b41dc(sp, ((int32_t)(((int32_t)(arg3)))), /* sret_x8= */ &local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = sub_5b4fc8(&local_10, ((int32_t)(((int32_t)(arg1)))), arg2);
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_10) + 96));
        x19 = (int64_t)(call_0_5);
        if (((local_58) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_5b548c;
            loc_5b542c: // loop header
            if (((local_20) & 1) != 0) {
                loc_5b5434: // loop header
                operator_delete@plt(local_30);
            }
            loc_5b543c: // loop header
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_10) + 8), /* sret_x8= */ &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            return x19;
        }
        operator_delete@plt(local_68);
        if (((local_38) & 1) == 0) goto loc_5b542c;
        loc_5b548c:
        operator_delete@plt(local_48);
        if (((local_20) & 1) != 0) goto loc_5b5434;
        goto loc_5b543c;
        // 0x5b5394..0x5b5520: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x6380e8 (4 bytes, 1 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6380e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6380e8..0x6380ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6380f4 (4 bytes, 1 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6380f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6380f4..0x6380f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76eea4 (492 bytes, 123 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76eea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)(arg0) = &vtable_SimplePurchaseItemWidget;
        auto call_0_2 = operator_new@plt(0x1f0);
        sub_90ba24(call_0_2, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_2;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256fdc0, /* sret_x8= */ &local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_153bc20(&local_20, 0, 44, 77, 255);
        sub_90d860(call_0_2, &local_30, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        arg1->vfunc_22(/* sret_x8= */ &local_8);
        auto vcall_0_12 = arg1->vfunc_12();
        auto call_0_13 = sub_12c3aa8(&local_8, ((int32_t)(vcall_0_12)));
        sub_90d890(*(int64_t*)((char*)(arg0) + 0xe8), call_0_13);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_90d898(*(int64_t*)((char*)(arg0) + 0xe8), farg0);
        auto vcall_2_2 = arg1->vfunc_11();
        if (((int32_t)(vcall_2_2)) == 6) {
            sub_90d6d4(*(int64_t*)((char*)(arg0) + 0xe8), 1);
        }
        auto vcall_4_1 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(vcall_4_1);
        return x0;
        // 0x76eea4..0x76f090: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (6 unwind)
    }

    // helper @ 0x76f090 (1136 bytes, 284 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76f090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)(arg0) = &vtable_GameUpgradePurchaseItemWidget;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 41, /* sret_x8= */ &local_38);
        x20 = (int64_t)((arg0 + 264));
        x23 = (int64_t)((arg0 + 265));
        loc_76f16c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_38);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            auto call_8_2 = sub_108127c(x21);
            auto call_8_3 = strlen@plt(call_8_2);
            auto v8_4 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x108)) >> 1) : *(int64_t*)((char*)(arg0) + 0x110));
            x8 = (int64_t)(call_8_3);
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x108));
            x21 = (int64_t)(call_8_2);
            if (x8 == v8_4) {
                if (x8 != 0) {
                    if (x8 == -1) goto loc_76f414;
                    auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x118)), x21, x8);
                    if (((int32_t)(call_11_1)) != 0) goto loc_76f260;
                }
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_20);
            }
            loc_76f260:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_14ea3b0(&local_38);
            goto loc_76f16c;
        }
        sub_14ea1fc(&local_38);
        auto call_14_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
        if (((call_14_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            if (x20 != 0) {
                operator_new@plt(0x1f0);
                x21 = (int64_t)(call_20_2);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
                sub_90ba24(x20, x21, 0);
                *(int64_t*)((char*)(arg0) + 0xe8) = x20;
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256fdc0, /* sret_x8= */ &local_38);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_38);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                sub_153bc20(&local_8, 0, 44, 77, 255);
                sub_90d860(x20, &local_18, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                sub_90c588(*(int64_t*)((char*)(arg0) + 0xe8), 0);
                sub_90c570(*(int64_t*)((char*)(arg0) + 0xe8), 0);
                arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xe8));
            }
        }
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_25_1);
        return x0;
        loc_76f414:
        throw_length_error_0x6aab58(x20);
        // 0x76f090..0x76f500: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (12 unwind)
    }

    // helper @ 0x76f690 (724 bytes, 181 instructions, role=helper_d8, classCallers=13)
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

    // helper @ 0x76fa7c (724 bytes, 181 instructions, role=helper_d8, classCallers=13)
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

    // helper @ 0x76fe68 (636 bytes, 159 instructions, role=helper_d7, classCallers=13)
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

    // helper @ 0x77058c (276 bytes, 69 instructions, role=helper_d7, classCallers=13)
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

    // helper @ 0x7709e8 (2420 bytes, 605 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7709e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e4 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)(arg0) = &vtable_SharedPurchaseItemWidget;
        sub_105d364((arg0 + 336));
        local_28 = (int64_t)((arg0 + 360));
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)(arg0) = &vtable_BundlePurchaseItemWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = (arg0 + 368);
        auto call_0_3 = operator_new@plt(0x1f0);
        sub_90ba24(call_0_3, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_3;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256fdc0, /* sret_x8= */ &local_b0);
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, &local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        sub_153bc20(&local_90, 0, 44, 77, 255);
        sub_90d860(call_0_3, &local_a0, &local_90);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        sub_90d898(*(int64_t*)((char*)(arg0) + 0xe8), 0.9f);
        local_20 = (int64_t)((arg0 + 296));
        local_1c = 0;
        local_10 = (int64_t)(((char*)(&local_b0) + 25));
        x21 = (int64_t)((&local_b0 | 1));
        x26 = 0;
        x27 = (int64_t)(((char*)(&local_b0) + 24));
        loc_770b1c:
        arg1->vfunc_24(/* sret_x8= */ &local_b0);
        x23 = (int64_t)(local_b0);
        x24 = (int64_t)(((int64_t)((local_b8 - local_b0)) >> 3));
        x25 = (int64_t)(local_b8);
        if (x23 != 0) {
            if (x25 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x25 - 8));
                    x25 = (int64_t)((x25 - 8));
                } while (x23 != x25);
                x0 = (int64_t)(local_b0);
                goto loc_770b68;
            }
            x0 = (int64_t)(x23);
            loc_770b68:
            local_b8 = (int64_t)(x23);
            operator_delete@plt(x0);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            *(__int128*)(&local_c0) = 0.0;
            *(__int128*)(&local_d0) = 0.0;
            *(__int128*)(&local_b0) = 0.0;
            local_e0 = 0;
            local_e4 = 0;
            arg1->vfunc_24(/* sret_x8= */ &local_78);
            x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x26 << 3)));
            auto vcall_13_2 = x25->vfunc_12();
            local_e0 = (int64_t)(((int32_t)(vcall_13_2)));
            if (x23 != 0) {
                if (x24 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x24 - 8));
                        x24 = (int64_t)((x24 - 8));
                    } while (x23 != x24);
                    x0 = (int64_t)(local_78);
                    goto loc_770c48;
                }
                x0 = (int64_t)(x23);
                loc_770c48:
                operator_delete@plt(x0);
            }
            arg1->vfunc_24(/* sret_x8= */ &local_48);
            x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x26 << 3)));
            x25->vfunc_22(/* sret_x8= */ &local_60);
            if (((local_b0) & 1) == 0) {
                local_b0 = 0;
            } else {
                *(uint8_t*)(local_c0) = 0;
                local_b8 = 0;
            }
            sub_5c4644(&local_b0, 0);
            local_60 = 0;
            local_68 = 0;
            local_c0 = (int64_t)(local_70);
            *(__int128*)(&local_b0) = *(__int128*)(&local_60);
            local_70 = 0;
            if (x23 != 0) {
                if (x24 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x24 - 8));
                        x24 = (int64_t)((x24 - 8));
                    } while (x23 != x24);
                    x0 = (int64_t)(local_48);
                    goto loc_770d48;
                }
                x0 = (int64_t)(x23);
                loc_770d48:
                operator_delete@plt(x0);
            }
            arg1->vfunc_24(/* sret_x8= */ &local_30);
            x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x26 << 3)));
            x25->vfunc_23(/* sret_x8= */ &local_60);
            if (((local_c8) & 1) == 0) {
                local_c8 = 0;
            } else {
                *(uint8_t*)(local_d8) = 0;
                local_d0 = 0;
            }
            auto call_39_1 = sub_5c4644(x27, 0);
            local_60 = 0;
            local_68 = 0;
            *(int64_t*)((char*)(x27) + 0x10) = local_70;
            *(__int128*)(x27) = *(__int128*)(&local_60);
            local_70 = 0;
            x0 = (int64_t)(call_39_1);
            if (x23 != 0) {
                if (x24 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x24 - 8));
                        x24 = (int64_t)((x24 - 8));
                    } while (x23 != x24);
                    x0 = (int64_t)(local_30);
                    goto loc_770e48;
                }
                x0 = (int64_t)(x23);
                loc_770e48:
                auto call_44_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_44_1);
            }
            if (((((local_c8) & 1) == 0) ? ((uint64_t)(local_c8) >> 1) : local_d0) != 0) {
                auto call_46_1 = sub_76fe68(x0, x27);
                x0 = (int64_t)(call_46_1);
                if (x0 != 0) {
                    x24 = (int64_t)(((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) == 64));
                    goto loc_770e8c;
                }
            }
            x24 = 0;
            loc_770e8c:
            local_e4 = (int64_t)(((int32_t)x24));
            x8 = (int64_t)(local_b0);
            x9 = (int64_t)(((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_b8) != 7) {
                if (x9 != 6) {
                    if (x9 != 5) goto loc_771050;
                    auto call_52_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x21 : local_c0), "plant", 5);
                    if (((int32_t)(call_52_1)) != 0) goto loc_771050;
                    sub_8fa410(arg0, x27);
                    goto loc_771050;
                }
                auto call_54_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x21 : local_c0), "pinata", 6);
                x0 = (int64_t)(call_54_1);
                if (((int32_t)(x0)) != 0) goto loc_771050;
                if (((int32_t)x24) == 0) goto loc_771018;
                if (((((local_c8) & 1) == 0) ? ((uint64_t)(local_c8) >> 1) : local_d0) == 0) goto loc_771030;
                auto call_57_1 = sub_76fe68(x0, x27);
                x0 = (int64_t)(call_57_1);
                if (x0 == 0) goto loc_771030;
                if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) != 64) goto loc_771030;
                auto call_59_1 = sub_76fe68(x0, x27);
                x0 = (int64_t)(call_59_1);
                if (x0 == 0) goto loc_771030;
                auto call_60_1 = sub_77058c(x0, *(int64_t*)(x0));
                x25 = (int64_t)(call_60_1);
                goto loc_771034;
            }
            auto call_61_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x21 : local_c0), "costume", 7);
            x24 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x21 : local_c0));
            if (((int32_t)(call_61_1)) != 0) {
                auto call_62_1 = memcmp@plt(x24, "plantxp", 7);
                x0 = (int64_t)(call_62_1);
                if (((int32_t)(x0)) != 0) goto loc_771050;
                auto call_63_1 = sub_77058c(x0, x27);
                auto call_63_2 = sub_77135c(local_28, x27);
                *(int64_t*)(call_63_2) = call_63_1;
                goto loc_771050;
            }
            local_60 = 0;
            auto call_64_1 = sub_14d0ec8(((((local_c8) & 1) == 0) ? local_10 : local_d8), &local_60);
            if (((call_64_1) & 1) != 0) {
                auto call_65_1 = sub_14a0984(local_60);
                auto call_65_2 = sub_8fa410(arg0, (call_65_1 + 40));
                sub_5c8314(call_65_2);
                sub_5c81c0(call_65_2, (call_65_1 + 64), 1);
                loc_771050:
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
                if (x0 != *(int64_t*)((char*)(arg0) + 0x138)) {
                    sub_773e54(x0, &local_b0);
                    *(int64_t*)((char*)(arg0) + 0x130) = (*(int64_t*)((char*)(arg0) + 0x130) + 56);
                    if (((local_c8) & 1) != 0) goto loc_771090;
                    goto loc_771098;
                }
                sub_773c88(local_20, &local_b0);
            }
            if (((local_c8) & 1) != 0) {
                loc_771090:
                operator_delete@plt(local_d8);
            }
            loc_771098:
            if (((local_b0) & 1) == 0) goto loc_770b18;
            operator_delete@plt(local_c0);
            goto loc_770b18;
        }
        *(uint8_t*)((char*)(arg0) + 0x180) = ((int32_t)((((int32_t)(local_1c)) > 0)));
        local_d0 = 1;
        local_c8 = (int64_t)(arg0);
        *(__int128*)(&local_b8) = *(__int128*)(&g_data_0x1ba57d0) /* rodata 0x1ba57d0: i32x4={760, 0, 1, 0} */;
        local_b0 = (int64_t)(&vtable_Sexy_Delegate0);
        local_d8 = (int64_t)(g_data_0x773fcc);
        auto call_78_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_b0);
        x0 = (int64_t)(call_78_1);
        return x0;
        loc_770b18: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_770b1c;
        loc_771018:
        arg0->vfunc_92(x27);
        loc_771044:
        local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
        goto loc_771050;
        loc_771030:
        x25 = 0;
        loc_771034:
        auto call_68_1 = sub_77135c(local_28, x27);
        *(int64_t*)(call_68_1) = x25;
        goto loc_771044;
        // 0x7709e8..0x77135c: 605 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 38 stack-frame save/restore/adjust; 135 basic blocks (22 unwind)
    }

    // helper @ 0x77135c (360 bytes, 90 instructions, role=helper_d7, classCallers=12)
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

    // helper @ 0x7727a4 (144 bytes, 36 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7727a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8f9cfc(arg0);
        *(int64_t*)(arg0) = &vtable_PlantPurchaseItemWidget;
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) ? (arg0 + 265) : *(int64_t*)((char*)(arg0) + 0x118));
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        auto v0_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x108)) >> 1) : *(int64_t*)((char*)(arg0) + 0x110));
        sub_5afa28((arg0 + 328), v0_2, v0_3);
        auto call_0_5 = sub_8fa410(arg0, (arg0 + 328));
        return call_0_5;
        // 0x7727a4..0x772834: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x772998 (212 bytes, 53 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_772998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)(arg0) = &vtable_CostumePurchaseItemWidget;
        local_4 = 0;
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) ? (arg0 + 265) : *(int64_t*)((char*)(arg0) + 0x118));
        auto call_0_3 = sub_14d0ec8(v0_2, &local_4);
        x0 = (int64_t)(call_0_3);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_14a0984(local_4);
            auto call_1_2 = sub_8fa410(arg0, (call_1_1 + 40));
            sub_5c8314(call_1_2);
            auto call_1_4 = sub_5c81c0(call_1_2, (call_1_1 + 64), 1);
            x0 = (int64_t)(call_1_4);
        }
        return x0;
        // 0x772998..0x772a6c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x772c38 (380 bytes, 95 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_772c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)(arg0) = &vtable_SharedPurchaseItemWidget;
        sub_105d364((arg0 + 336));
        *(int64_t*)(arg0) = &vtable_PinataPurchaseItemWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        arg1->vfunc_23();
        sub_772db4(arg0);
        arg0->vfunc_92((arg0 + 376));
        sub_772ec0(arg0, arg1);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1ba57d0) /* rodata 0x1ba57d0: i32x4={760, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_7 = sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x772c38..0x772db4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x772db4 (268 bytes, 67 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_772db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(0x1f0);
        sub_90ba24(call_0_1, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_1;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256fdc0, /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_153bc20(&local_8, 0, 44, 77, 255);
        sub_90d860(call_0_1, &local_18, &local_8);
        auto call_0_9 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x772db4..0x772ec0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x772ec0 (424 bytes, 106 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_772ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 125);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 125);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x2575a18));
        auto vcall_0_4 = arg1->vfunc_12();
        sub_14d5980("x", ((int32_t)(vcall_0_4)), /* sret_x8= */ &local_20);
        sub_153bc90(&local_10, 1);
        auto call_0_7 = sub_16b8cc4(call_0_3, &local_20, 2, 2, &local_10, 0.0f, 0.0f, ((float)((int32_t)(((int32_t)(((int32_t)(call_0_1))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_0_2))))))));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        x23 = (int64_t)(call_0_7);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(208);
        sub_1650e44();
        *(int64_t*)((char*)(arg0) + 0x168) = call_2_1;
        sub_1650f00(call_2_1, x23);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x168)))->vfunc_53(sp);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x168)) + 0x65) = 0;
        auto vcall_2_5 = arg1->vfunc_12();
        auto vcall_2_6 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x168)))->vfunc_44((((int32_t)(vcall_2_5)) > 1));
        x0 = (int64_t)(vcall_2_6);
        return x0;
        // 0x772ec0..0x773068: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7735a8 (92 bytes, 23 instructions, role=helper_d7, classCallers=12)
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

    // helper @ 0x773604 (272 bytes, 68 instructions, role=helper_d3, classCallers=14)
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

    // helper @ 0x773b70 (280 bytes, 70 instructions, role=helper_d8, classCallers=12)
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

    // helper @ 0x773c88 (460 bytes, 115 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        x21 = (int64_t)(arg1);
        x24 = 0x492492492492492;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x249249249249248)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_773e2c;
            }
            auto call_3_1 = operator_new@plt((x24 * 56));
            x22 = (int64_t)(call_3_1);
            loc_773d2c: // loop header
            auto call_4_1 = sub_773e54((x22 + (x20 * 56)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x24 * 56)));
            x9 = (int64_t)(((x22 + (x20 * 56)) + 56));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x22 + (x20 * 56)));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x23) {
                do {
                    *(int64_t*)((char*)(x20) - 0x28) = *(int64_t*)((char*)(x10) - 0x28);
                    *(__int128*)((char*)(x20) - 0x38) = *(__int128*)((char*)(x10) - 0x38);
                    *(int64_t*)((char*)(x10) - 0x30) = 0;
                    *(int64_t*)((char*)(x10) - 0x28) = 0;
                    *(int64_t*)((char*)(x10) - 0x38) = 0;
                    *(int64_t*)((char*)(x20) - 0x10) = *(int64_t*)((char*)(x10) - 0x10);
                    *(__int128*)((char*)(x20) - 0x20) = *(__int128*)((char*)(x10) - 0x20);
                    *(int64_t*)((char*)(x10) - 0x18) = 0;
                    *(int64_t*)((char*)(x10) - 0x10) = 0;
                    *(int64_t*)((char*)(x10) - 0x20) = 0;
                    *(uint8_t*)((char*)(x20) - 0x4) = ((int32_t)(*(uint8_t*)((char*)(x10) - 0x4)));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x10) - 0x8)));
                    x10 = (int64_t)((x10 - 56));
                    x20 = (int64_t)((x20 - 56));
                } while (x23 != x10);
                x21 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_773db4;
            }
            x21 = (int64_t)(x23);
            loc_773db4:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x23 != x21) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x20))) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
                        x0 = (int64_t)(call_10_1);
                    }
                    x19 = (int64_t)((x23 - 56));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
                        x0 = (int64_t)(call_12_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x21 != x23);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_773e2c:
        x22 = 0;
        goto loc_773d2c;
        // 0x773c88..0x773e54: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x773e54 (376 bytes, 94 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773e54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_773fa0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_773ee0;
                goto loc_773ef0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_773ee0:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_773ef0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_773fa8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_773f68;
                goto loc_773f78;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_773f68:
            auto call_16_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_773f78:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x34) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x34)));
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        return x0;
        loc_773fa0:
        throw_length_error_0x5ac64c(arg0);
        loc_773fa8:
        throw_length_error_0x5ac64c(x21);
        // 0x773e54..0x773fcc: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x773fcc (28 bytes, 7 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x773fcc..0x773fe8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x773fe8 (28 bytes, 7 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773fe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x773fe8..0x774004: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7a2698 (20 bytes, 5 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a2698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x14) = *(int64_t*)(arg1);
        return arg0->vfunc_7();
        // 0x7a2698..0x7a26ac: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7a26ac (16 bytes, 4 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a26ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x48) = 1;
        *(uint8_t*)((char*)(arg0) + 0x1bc) = 0;
        return;
        // 0x7a26ac..0x7a26bc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7a26bc (192 bytes, 48 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a26bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(arg1));
        sub_5ba964((arg0 + 200), g_data_0x1c48058, 0);
        sub_5ba964((arg0 + 176), g_data_0x1c48058, 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe8)))->vfunc_44(0);
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe0)))->vfunc_44(0);
        x0 = (int64_t)(vcall_0_4);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) != 4) {
            auto call_1_1 = sub_7a277c(arg0, /* sret_x8= */ sp);
            *(int64_t*)((char*)(arg0) + 0x24) = local_0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x7a26bc..0x7a277c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7a277c (248 bytes, 62 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a277c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x4c)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba7cd0) + (x8 << 2)) + g_data_0x1ba7cd0)))))) { // jump table @ 0x1ba7cd0
                case 0: case 1: goto loc_7a27b0;
                case 2: goto loc_7a2818;
                case 3: goto loc_7a283c;
                case 4: goto loc_7a2868;
                default: goto loc_7a27f4;
            }
            loc_7a27b0:
            auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
            *(int32_t*)(sret_x8) = ((int32_t)(call_2_1));
            auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 73);
            sub_5d7904(g_data_0x25706d0);
            auto call_2_4 = sub_152362c();
            x0 = (int64_t)((((int32_t)(call_2_4)) + ((int32_t)(((int32_t)(call_2_2))))));
            goto loc_7a2864;
        }
        loc_7a27f4:
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
        *(int32_t*)(sret_x8) = ((int32_t)(call_3_1));
        x8 = (int64_t)(*(int64_t*)(0x25a4618));
        loc_7a285c:
        auto call_6_1 = sub_6d0e74(x8);
        x0 = (int64_t)(call_6_1);
        loc_7a2864:
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)x0);
        loc_7a2868:
        return x0;
        loc_7a2818:
        auto call_4_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        *(int32_t*)(sret_x8) = ((int32_t)(call_4_1));
        x8 = (int64_t)(*(int64_t*)(0x25a4618));
        goto loc_7a285c;
        loc_7a283c:
        auto call_5_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 320);
        *(int32_t*)(sret_x8) = ((int32_t)(call_5_1));
        x8 = (int64_t)(*(int64_t*)(0x25a4618));
        goto loc_7a285c;
        // 0x7a277c..0x7a2874: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x7a2df4 (440 bytes, 110 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a2df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0;
        sub_7a277c(arg0, /* sret_x8= */ &local_40);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_44));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x25759b8));
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((arg0 + 0xb0));
        x20 = (int64_t)(call_0_3);
        x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) - (((int32_t)(call_0_2)) << 1)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg0) + 0xc0), *(int64_t*)((char*)(arg0) + 0xb8));
        }
        sub_16b5010(x20, &local_20, &local_3c, &local_38, ((float)((int32_t)x22)));
        s8 = (float)(((float)((int32_t)x22)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)(local_38)))));
        auto call_5_1 = sub_78dc64(*(int64_t*)(0x2575a00));
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((arg0 + 0xc8));
        x20 = (int64_t)(call_5_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg0) + 0xd8), *(int64_t*)((char*)(arg0) + 0xd0));
        }
        auto call_8_1 = sub_16b5010(x20, sp, &local_3c, &local_38, d8);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)(local_38)))));
        return x0;
        // 0x7a2df4..0x7a2fac: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x7d51b4 (816 bytes, 204 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d51b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x27 = 0;
            x28 = (int64_t)(x20);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x28)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x28));
                if (v2_1 == x23) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x23 == 0) goto loc_7d529c;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x28 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x24) + x9)))) goto loc_7d5284;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_7d5298;
                    }
                    if (x23 == 0) goto loc_7d529c;
                    auto call_10_1 = memcmp@plt(x0, x24, x23);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_7d529c;
                }
                loc_7d5284:
                x27 = (int64_t)((((int32_t)x27) + 1));
                x28 = (int64_t)((x28 + 40));
            } while (x28 != x26);
            loc_7d52b8:
            x20 = (int64_t)(x26);
        }
        loc_7d5368:
        local_0 = 0;
        local_18 = 0;
        local_10 = 0;
        x26 = (int64_t)(sp);
        if (x26 != arg1) {
            auto v32_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_32_2 = sub_5afa28(sp, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v32_1);
            x0 = (int64_t)(call_32_2);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        local_18 = 1;
        if (x20 != *(int64_t*)((char*)(arg0) + 0x18)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if (((local_0) & 1) != 0) goto loc_7d5434;
            *(int64_t*)((char*)(x20) + 0x10) = local_10;
            *(__int128*)(x20) = *(__int128*)(&local_0);
            goto loc_7d5494;
        }
        auto call_36_1 = sub_7d5898((arg0 + 8), sp);
        x0 = (int64_t)(call_36_1);
        if (((local_0) & 1) != 0) {
            loc_7d53fc: // loop header
            auto call_37_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_37_1);
        }
        loc_7d5404: // loop header
        return x0;
        loc_7d5298:
        if (x28 != 0) {
            loc_7d529c:
            if (*(int64_t*)((char*)(x28) + 0x20) != arg2) goto loc_7d52c0;
            *(int32_t*)((char*)(x28) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x28) + 0x18))) + 1)));
            goto loc_7d5404;
        }
        goto loc_7d52b8;
        loc_7d52c0:
        x23 = (int64_t)((x20 + ((int64_t)(int32_t)(((int32_t)x27)) * (int64_t)(int32_t)(40))));
        if ((x23 + 40) != x26) {
            x24 = (int64_t)((x26 - 40));
            do {
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    *(uint16_t*)(x23) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                }
                auto call_22_1 = sub_5c4644(x23, 0);
                *(int64_t*)((char*)(x23) + 0x28) = 0;
                *(int64_t*)((char*)(x23) + 0x30) = 0;
                *(int64_t*)((char*)(x23) + 0x38) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x23) + 0x38);
                *(__int128*)(x23) = *(__int128*)((char*)(x23) + 0x28);
                *(__int128*)((char*)(x23) + 0x18) = *(__int128*)((char*)(x23) + 0x40);
                x0 = (int64_t)(call_22_1);
                x20 = (int64_t)((x23 + 40));
                x23 = (int64_t)((x23 + 40));
            } while (x24 != x20);
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x26 != x20) goto loc_7d5344;
            goto loc_7d5364;
        }
        x20 = (int64_t)(x23);
        loc_7d5344:
        x23 = (int64_t)(x26);
        do {
            x23 = (int64_t)((x23 - 0x28));
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                auto call_28_1 = operator_delete@plt(*(int64_t*)((char*)(x26) - 0x18));
                x0 = (int64_t)(call_28_1);
            }
            x26 = (int64_t)(x23);
        } while (x20 != x26);
        loc_7d5364:
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        goto loc_7d5368;
        loc_7d5434:
        if ((uint64_t)(arg2) < (uint64_t)(-16)) {
            if ((uint64_t)(arg2) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((arg2 << 1)));
                x23 = (int64_t)((x20 + 0x1));
                if (arg2 != 0) goto loc_7d5480;
                goto loc_7d5490;
            }
            auto call_44_1 = operator_new@plt(((arg2 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = arg2;
            *(int64_t*)((char*)(x20) + 0x10) = call_44_1;
            *(int64_t*)(x20) = (((arg2 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_44_1);
            loc_7d5480:
            auto call_45_1 = memcpy@plt(x23, arg1, arg2);
            x0 = (int64_t)(call_45_1);
            loc_7d5490:
            *(uint8_t*)((char*)(x23) + arg2) = 0;
            loc_7d5494:
            *(__int128*)((char*)(x20) + 0x18) = *(__int128*)((x26 + 24));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 40);
            if (((local_0) & 1) != 0) goto loc_7d53fc;
            goto loc_7d5404;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x7d51b4..0x7d54e4: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 53 basic blocks (1 unwind)
    }

    // helper @ 0x7d5898 (548 bytes, 137 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d5898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x28 = 0x666666666666666;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x28)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x28 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x28 == 0) goto loc_7d5a8c;
            }
            auto call_3_1 = operator_new@plt(((x28 + (x28 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_1);
            loc_7d592c: // loop header
            *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x8) = 0;
            *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x10) = 0;
            *(int64_t*)((x23 + (x27 * 40))) = 0;
            x22 = (int64_t)((x23 + (x27 * 40)));
            x26 = 40;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x22) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7d5a9c;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x22) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x22 + 0x1));
                    if (x20 != 0) goto loc_7d59b0;
                    goto loc_7d59c0;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x8) = x20;
                *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x10) = call_10_1;
                *(int64_t*)(x22) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_10_1);
                x26 = 40;
                loc_7d59b0:
                auto call_11_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_11_1);
                loc_7d59c0:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(__int128*)((char*)((x23 + (x27 * 40))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            x8 = (int64_t)((x23 + (x28 * x26)));
            x9 = (int64_t)((x22 + 40));
            if (x24 != x20) {
                do {
                    *(int64_t*)((char*)(x22) - 0x18) = *(int64_t*)((char*)(x24) - 0x18);
                    *(__int128*)((char*)(x22) - 0x28) = *(__int128*)((char*)(x24) - 0x28);
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x28) = 0;
                    *(__int128*)((char*)(x22) - 0x10) = *(__int128*)((char*)(x24) - 0x10);
                    x22 = (int64_t)((x22 - 40));
                    x24 = (int64_t)((x24 - 40));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x18));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7d5a8c:
        x23 = 0;
        goto loc_7d592c;
        loc_7d5a9c:
        throw_length_error_0x5ac64c(x22);
        // 0x7d5898..0x7d5abc: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x7e7e98 (1472 bytes, 368 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e7e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_11();
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(arg0);
        if (((int32_t)(x0)) == 1) {
            arg0->vfunc_22(/* sret_x8= */ &local_40);
            x20 = (int64_t)(local_40);
            x22 = (int64_t)(&local_40);
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_48) == 5) {
                auto call_2_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_50), "plant", 5);
                x22 = (int64_t)((((int32_t)(call_2_1)) == 0));
                if ((((int32_t)x20) & 1) != 0) goto loc_7e7f40;
                goto loc_7e7f48;
            }
            x22 = 0;
            if ((((int32_t)x20) & 1) != 0) {
                loc_7e7f40:
                operator_delete@plt(local_50);
            }
            loc_7e7f48:
            if (((int32_t)x22) != 0) {
                auto call_7_1 = sub_1182b6c();
                arg0->vfunc_23(/* sret_x8= */ &local_40);
                sub_1175f18(call_7_1, &local_40);
                auto call_7_4 = sub_1457784();
                x0 = (int64_t)(call_7_4);
            } else {
                arg0->vfunc_22(/* sret_x8= */ &local_40);
                x20 = (int64_t)(local_40);
                x22 = (int64_t)(&local_40);
                if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_48) == 11) {
                    auto call_9_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_50), "gameupgrade", 11);
                    x22 = (int64_t)((((int32_t)(call_9_1)) == 0));
                    if ((((int32_t)x20) & 1) != 0) goto loc_7e7fe8;
                    goto loc_7e7ff0;
                }
                x22 = 0;
                if ((((int32_t)x20) & 1) != 0) {
                    loc_7e7fe8:
                    operator_delete@plt(local_50);
                }
                loc_7e7ff0:
                if (((int32_t)x22) != 0) {
                    arg0->vfunc_23(/* sret_x8= */ &local_20);
                    sub_10813b4(&local_20, /* sret_x8= */ &local_38);
                    auto call_14_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_3, &local_38, /* sret_x8= */ &local_40);
                    auto call_14_5 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                    x19 = (int64_t)(call_14_3);
                    if (((call_14_5) & 1) != 0) goto loc_7e80c4;
                    auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                    auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_15_1)));
                    x0 = (int64_t)(call_15_2);
                    if (x0 == 0) goto loc_7e80c4;
                    auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x19 = (int64_t)(call_16_1);
                    goto loc_7e80c8;
                }
                arg0->vfunc_22(/* sret_x8= */ &local_40);
                x20 = (int64_t)(local_40);
                x22 = (int64_t)(&local_40);
                if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_48) == 7) {
                    auto call_18_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_50), "keygate", 7);
                    x22 = (int64_t)((((int32_t)(call_18_1)) == 0));
                    if ((((int32_t)x20) & 1) != 0) goto loc_7e80f8;
                    goto loc_7e8100;
                }
                x22 = 0;
                if ((((int32_t)x20) & 1) != 0) {
                    loc_7e80f8:
                    operator_delete@plt(local_50);
                }
                loc_7e8100:
                if (((int32_t)x22) != 0) {
                    arg0->vfunc_23(/* sret_x8= */ &local_40);
                    auto call_26_2 = sub_1457f40(&local_40);
                    x0 = (int64_t)(call_26_2);
                } else {
                    arg0->vfunc_22(/* sret_x8= */ &local_40);
                    x8 = (int64_t)(local_40);
                    x20 = (int64_t)(&local_40);
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_48) == 8) {
                        x20 = (int64_t)((*(int64_t*)((((((int32_t)x8) & 1) == 0) ? (x20 | 1) : local_50)) == 0x6574616772617473));
                        if ((((int32_t)x8) & 1) != 0) goto loc_7e8194;
                        goto loc_7e819c;
                    }
                    x20 = 0;
                    if ((((int32_t)x8) & 1) != 0) {
                        loc_7e8194:
                        operator_delete@plt(local_50);
                    }
                    loc_7e819c:
                    if (((int32_t)x20) == 0) goto loc_7e81f4;
                    arg0->vfunc_23(/* sret_x8= */ &local_40);
                    auto call_33_2 = sub_1457f40(&local_40);
                    x0 = (int64_t)(call_33_2);
                }
            }
            if (((local_40) & 1) != 0) {
                x0 = (int64_t)(local_50);
                loc_7e81c8:
                auto call_36_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_36_1);
            }
        }
        loc_7e81cc: // loop header
        return x0;
        loc_7e80c4:
        x19 = 0;
        loc_7e80c8:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        sub_1457bb0(*(int32_t*)((char*)(x19) + 0x68));
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_21_3);
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_7e81c8;
        }
        goto loc_7e81cc;
        loc_7e81f4:
        auto vcall_39_1 = arg0->vfunc_22(/* sret_x8= */ &local_40);
        x0 = (int64_t)(vcall_39_1);
        x20 = (int64_t)(local_40);
        x22 = (int64_t)(&local_40);
        if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_48) == 6) {
            auto call_40_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_50), "bundle", 6);
            x0 = (int64_t)(call_40_1);
            x22 = (int64_t)((((int32_t)(call_40_1)) == 0));
            if ((((int32_t)x20) & 1) != 0) goto loc_7e8260;
            goto loc_7e8268;
        }
        x22 = 0;
        if ((((int32_t)x20) & 1) != 0) {
            loc_7e8260:
            auto call_43_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_43_1);
        }
        loc_7e8268:
        if (((int32_t)x22) == 0) goto loc_7e81cc;
        x22 = 0;
        loc_7e8278:
        auto vcall_47_1 = x19->vfunc_24(/* sret_x8= */ &local_40);
        x0 = (int64_t)(vcall_47_1);
        x23 = (int64_t)(((int64_t)((x20 - x24)) >> 3));
        if (x24 != 0) {
            if (x20 != x24) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x24 != x20);
                x0 = (int64_t)(local_40);
                goto loc_7e82c4;
            }
            x0 = (int64_t)(x24);
            loc_7e82c4:
            auto call_52_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_52_1);
        }
        if ((uint64_t)(x23) <= (uint64_t)(x22)) goto loc_7e81cc;
        x19->vfunc_24(/* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve((x23 + (x22 << 3)));
        sub_7e7e98(x20);
        if (x23 == 0) goto loc_7e8274;
        if (x20 != x23) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x23 != x20);
            x0 = (int64_t)(local_8);
            goto loc_7e8380;
        }
        x0 = (int64_t)(x23);
        loc_7e8380:
        operator_delete@plt(x0);
        goto loc_7e8274;
        loc_7e8274: // loop header
        x22 = (int64_t)((x22 + 1));
        goto loc_7e8278;
        // 0x7e7e98..0x7e8458: 368 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 86 basic blocks (6 unwind)
    }

    // helper @ 0x7e8458 (380 bytes, 95 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e8458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_48 = 0;
        local_50 = 0;
        arg0->vfunc_22(/* sret_x8= */ sp);
        auto call_0_2 = sub_7e85d4(sp);
        local_18 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(arg0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = arg0->vfunc_12();
        local_50 = (int64_t)(((int32_t)(vcall_2_1)));
        arg0->vfunc_23(/* sret_x8= */ sp);
        x20 = (int64_t)(((char*)(&local_18) + 8));
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        auto vcall_5_2 = arg1->vfunc_3(&local_18);
        x0 = (int64_t)(vcall_5_2);
        if (((local_38) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_6_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x7e8458..0x7e85d4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x7e85d4 (692 bytes, 173 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e85d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = 0;
        x8 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x10 = (int64_t)((v0_1 - 3));
        if ((uint64_t)(x10) <= (uint64_t)(10)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1baa53c) + (x10 << 2)) + g_data_0x1baa53c)))))) { // jump table @ 0x1baa53c
                case 0: goto loc_7e861c;
                case 1: goto loc_7e8644;
                case 2: goto loc_7e8690;
                case 3: goto loc_7e86b8;
                case 4: goto loc_7e872c;
                case 5: case 6: goto loc_7e8844;
                case 7: goto loc_7e8770;
                case 8: goto loc_7e8798;
                case 9: goto loc_7e87c0;
                case 10: goto loc_7e881c;
                default: goto loc_7e8844;
            }
            loc_7e861c:
            memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "gem", 3);
            x8 = 12;
            loc_7e8840:
            x0 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)x8) : 0));
        }
        loc_7e8844: // loop header
        return x0;
        loc_7e8644:
        x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
        if (((int32_t)(*(int32_t*)(x8))) != 0x6e696f63) {
            if (((int32_t)(*(int32_t*)(x8))) == 0x746e696d) goto loc_7e8868;
            x8 = 30;
            goto loc_7e8840;
        }
        x0 = 11;
        goto loc_7e8844;
        loc_7e8690:
        memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "plant", 5);
        x8 = 3;
        goto loc_7e8840;
        loc_7e86b8:
        auto call_7_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "bundle", 6);
        x0 = (int64_t)(call_7_1);
        x19 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
        if (((int32_t)(x0)) != 0) {
            auto call_8_1 = memcmp@plt(x19, "pinata", 6);
            if (((int32_t)(call_8_1)) == 0) goto loc_7e8870;
            auto call_9_1 = memcmp@plt(x19, "sprout", 6);
            if (((int32_t)(call_9_1)) == 0) goto loc_7e8880;
            memcmp@plt(x19, "ticket", 6);
            x8 = 27;
            goto loc_7e8840;
        }
        goto loc_7e8844;
        loc_7e872c:
        auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "plantxp", 7);
        x19 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
        if (((int32_t)(call_11_1)) != 0) {
            memcmp@plt(x19, "costume", 7);
            x8 = 17;
            goto loc_7e8840;
        }
        x0 = 24;
        goto loc_7e8844;
        loc_7e8770:
        memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "powerupuse", 10);
        x8 = 13;
        goto loc_7e8840;
        loc_7e8798:
        memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "gameupgrade", 11);
        x8 = 15;
        goto loc_7e8840;
        loc_7e87c0:
        auto call_15_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "eventenergy1", 12);
        x19 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
        if (((int32_t)(call_15_1)) != 0) {
            auto call_16_1 = memcmp@plt(x19, "eventenergy2", 12);
            if (((int32_t)(call_16_1)) == 0) goto loc_7e8878;
            memcmp@plt(x19, "eventenergy3", 12);
            x8 = 33;
            goto loc_7e8840;
        }
        x0 = 31;
        goto loc_7e8844;
        loc_7e881c:
        memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "rvplantrental", 13);
        x8 = 25;
        goto loc_7e8840;
        loc_7e8868:
        x0 = 28;
        goto loc_7e8844;
        loc_7e8870:
        x0 = 23;
        goto loc_7e8844;
        loc_7e8878:
        x0 = 32;
        goto loc_7e8844;
        loc_7e8880:
        x0 = 20;
        goto loc_7e8844;
        // 0x7e85d4..0x7e8888: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x7e8888 (432 bytes, 108 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e8888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_24(/* sret_x8= */ &local_8);
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg1);
        if (x19 != x23) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_7e8458(x21, arg1);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_3);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        if (x19 != 0) {
            if (arg1 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_7e898c;
            }
            x0 = (int64_t)(x19);
            loc_7e898c:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x7e8888..0x7e8a38: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x7e8a38 (368 bytes, 92 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e8a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        arg0->vfunc_22(/* sret_x8= */ sp);
        x23 = (int64_t)(local_0);
        if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_8) == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? (sp | 1) : local_10), "bundle", 6);
            x24 = (int64_t)((((int32_t)(call_1_1)) == 0));
            if ((((int32_t)x23) & 1) != 0) goto loc_7e8ae0;
            goto loc_7e8ae8;
        }
        x24 = 0;
        if ((((int32_t)x23) & 1) != 0) {
            loc_7e8ae0:
            operator_delete@plt(local_10);
        }
        loc_7e8ae8:
        if (((int32_t)x24) != 0) {
            auto call_6_1 = sub_7e8888(arg0, sret_x8);
            x0 = (int64_t)(call_6_1);
        } else {
            auto call_7_1 = sub_7e8458(arg0, sret_x8);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x7e8a38..0x7e8ba8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x81c668 (16 bytes, 4 instructions, role=helper_d1, classCallers=73)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (x0 != 0) {
            return sub_125c314();
        }
        return x0;
        // 0x81c668..0x81c678: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x81ce20 (396 bytes, 99 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ce20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (*(int64_t*)((char*)(x0) + 0xf8) != *(int64_t*)((char*)(x0) + 0x100)) {
            x20 = (int64_t)((((int32_t)((((int32_t)x1) ^ 1))) & 1));
            x28 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_81cf80;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_81cedc;
                        goto loc_81ceec;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_81cedc:
                    memcpy@plt(x23, x22, x21);
                    loc_81ceec:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_11_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
                x0 = (int64_t)(call_11_1);
                x21 = (int64_t)(call_11_1);
                if (x0 != 0) {
                    auto call_12_1 = HotUIButton_getRtClass_0xa39dc0();
                    auto vcall_12_2 = x21->vfunc_4(call_12_1);
                    x0 = (int64_t)(vcall_12_2);
                    if (((x0) & 1) != 0) {
                        auto vcall_13_1 = x21->vfunc_18(((int32_t)x20));
                        x0 = (int64_t)(vcall_13_1);
                    }
                }
                if (((local_0) & 1) != 0) {
                    auto call_15_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_15_1);
                }
                x26 = (int64_t)((x26 + 24));
            } while (x27 != x26);
        }
        return x0;
        loc_81cf80:
        throw_length_error_0x5ac64c(sp);
        // 0x81ce20..0x81cfac: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x81cfe4 (296 bytes, 74 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cfe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUIButton_getRtClass_0xa39dc0();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 600), &local_10);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg3);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 608), &local_8);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81cfe4..0x81d10c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x81d1f8 (544 bytes, 136 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d1f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg4)));
        if (x0 != 0) {
            auto call_1_1 = HotUIButton_getRtClass_0xa39dc0();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg3);
                if (((call_2_1) & 1) == 0) goto loc_81d2e4;
                x23 = (int64_t)RtWeakPtr_Resolve(arg3);
        if (x23 != 0) {
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_81d330;
            local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg2);
            goto loc_81d33c;
        }
        loc_81d2e4:
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
        }
        sub_a3b33c(x19, sp);
        if (((local_0) & 1) != 0) {
            x0 = (int64_t)(local_10);
            loc_81d378:
            operator_delete@plt(x0);
        }
        loc_81d37c:
        x0 = 1;
        goto loc_81d380;
        loc_81d330:
        sub_5b5b84(&local_20, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
        loc_81d33c:
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg3);
        sub_a3b3d4(x19, &local_20, &local_18, ((int32_t)x20));
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_81d378;
        }
        goto loc_81d37c;
        // 0x81d1f8..0x81d418: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0x81d418 (48 bytes, 12 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        return call_0_1->vfunc_50((((int32_t)(((int32_t)(arg2)))) & 1));
        // 0x81d418..0x81d448: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x885c04 (368 bytes, 92 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_885c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg0) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x8);
        sub_12c8518(sp, arg2);
        auto call_0_2 = sub_885d74(&local_18, arg1, sp, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg1);
        if (x20 != 0) {
            if (arg1 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x23 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x23);
                } while (x20 != x21);
                x0 = (int64_t)(local_0);
                goto loc_885cd4;
            }
            x0 = (int64_t)(x20);
            loc_885cd4:
            operator_delete@plt(x0);
        }
        return x19;
        // 0x885c04..0x885d74: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x8f92d0 (596 bytes, 149 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f92d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        arg0->vfunc_22(/* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        x9 = (int64_t)((((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) - 5));
        if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) - 5)) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb644c) + (x9 << 2)) + g_data_0x1bb644c)))))) { // jump table @ 0x1bb644c
                case 0: goto loc_8f9338;
                case 1: goto loc_8f93c0;
                case 2: goto loc_8f937c;
                case 3: case 4: case 5: goto loc_8f9448;
                case 6: goto loc_8f9420;
                default: goto loc_8f9448;
            }
            loc_8f9338:
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10), "plant", 5);
            if (((int32_t)(call_2_1)) == 0) {
                auto call_3_1 = operator_new@plt(352);
                sub_7727a4(call_3_1, arg0);
                x20 = (int64_t)(call_3_1);
                goto loc_8f9468;
            }
        }
        loc_8f9448:
        auto call_10_1 = operator_new@plt(328);
        sub_76eea4(call_10_1, arg0, 0.9f);
        x20 = (int64_t)(call_10_1);
        loc_8f9468: // loop header
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x20;
        loc_8f937c:
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10), "costume", 7);
        if (((int32_t)(call_4_1)) == 0) {
            auto call_5_1 = operator_new@plt(328);
            sub_772998(call_5_1, arg0);
            x20 = (int64_t)(call_5_1);
            goto loc_8f9468;
        }
        goto loc_8f9448;
        loc_8f93c0:
        auto call_6_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10), "bundle", 6);
        x20 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10));
        if (((int32_t)(call_6_1)) != 0) {
            auto call_7_1 = memcmp@plt(x20, "pinata", 6);
            if (((int32_t)(call_7_1)) == 0) {
                auto call_8_1 = operator_new@plt(400);
                sub_772c38(call_8_1, arg0);
                x20 = (int64_t)(call_8_1);
                goto loc_8f9468;
            }
            goto loc_8f9448;
        }
        auto call_15_1 = operator_new@plt(392);
        sub_7709e8(call_15_1, arg0);
        x20 = (int64_t)(call_15_1);
        goto loc_8f9468;
        loc_8f9420:
        auto call_9_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10), "gameupgrade", 11);
        if (((int32_t)(call_9_1)) == 0) goto loc_8f94bc;
        goto loc_8f9448;
        loc_8f94bc:
        auto call_16_1 = operator_new@plt(328);
        sub_76f090(call_16_1, arg0);
        x20 = (int64_t)(call_16_1);
        goto loc_8f9468;
        // 0x8f92d0..0x8f9524: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0x8f9524 (732 bytes, 183 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        arg0->vfunc_22(/* sret_x8= */ &local_20);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(local_20);
        x21 = (int64_t)(&local_20);
        if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_28) == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x21 | 1) : local_30), "bundle", 6);
            x21 = (int64_t)((((int32_t)(call_1_1)) == 0));
            if ((((int32_t)x20) & 1) != 0) goto loc_8f95b4;
            goto loc_8f95bc;
        }
        x21 = 0;
        if ((((int32_t)x20) & 1) != 0) {
            loc_8f95b4:
            operator_delete@plt(local_30);
        }
        loc_8f95bc:
        if (((int32_t)x21) != 0) {
            x23 = 0;
            do {
                arg0->vfunc_24(/* sret_x8= */ &local_20);
                x21 = (int64_t)(((int64_t)((x20 - x24)) >> 3));
                if (x24 != 0) {
                    if (x20 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x20 - 8));
                            x20 = (int64_t)((x20 - 8));
                        } while (x24 != x20);
                        x0 = (int64_t)(local_20);
                        goto loc_8f9610;
                    }
                    x0 = (int64_t)(x24);
                    loc_8f9610:
                    operator_delete@plt(x0);
                }
                if ((uint64_t)(x21) <= (uint64_t)(x23)) goto loc_8f9754;
                arg0->vfunc_24(/* sret_x8= */ &local_8);
                x20 = (int64_t)RtWeakPtr_Resolve((x21 + (x23 << 3)));
                if (x24 != 0) {
                    if (x21 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x21 = (int64_t)((x21 - 8));
                        } while (x24 != x21);
                        x0 = (int64_t)(local_8);
                        goto loc_8f96c4;
                    }
                    x0 = (int64_t)(x24);
                    loc_8f96c4:
                    operator_delete@plt(x0);
                }
                x20->vfunc_22(/* sret_x8= */ &local_20);
                auto call_24_2 = sub_8f9800(&local_20);
                x20 = (int64_t)(((int32_t)(call_24_2)));
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                x23 = (int64_t)((x23 + 1));
            } while ((((int32_t)x20) & 1) != 0);
            x0 = 0;
            goto loc_8f9758;
        }
        arg0->vfunc_22(/* sret_x8= */ &local_20);
        auto call_28_2 = sub_8f9800(&local_20);
        x19 = (int64_t)(((int32_t)(call_28_2)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
            loc_8f9780:
        x0 = (int64_t)((((int32_t)x19) & 1));
        loc_8f9768:
        return x0;
        loc_8f9754:
        x0 = 1;
        loc_8f9758:
        goto loc_8f9768;
        // 0x8f9524..0x8f9800: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 49 basic blocks (3 unwind)
    }

    // helper @ 0x8f9800 (612 bytes, 153 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x19 = (int64_t)(arg0);
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "sprout", 6);
            if (((int32_t)(call_1_1)) == 0) {
                auto call_2_1 = sub_13ab7b4();
                if (((call_2_1) & 1) != 0) goto loc_8f9a50;
            }
        }
        auto call_3_1 = sub_147d6e4();
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((call_3_1) & 1) != 0) {
            x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg0) + 0x8)));
            x20 = (int64_t)((((int32_t)x8) & 1));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(((uint64_t)(x8) >> 1));
            if (x9 == 7) goto loc_8f9900;
            if (x9 != 6) goto loc_8f98b8;
            auto call_6_1 = memcmp@plt(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "pinata", 6);
            if (((int32_t)(call_6_1)) != 0) goto loc_8f98b8;
            goto loc_8f9a50;
        }
        x20 = (int64_t)((((int32_t)x8) & 1));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(((uint64_t)(x8) >> 1));
        loc_8f98b8: // loop header
        x0 = 0;
        x8 = (int64_t)((((((int32_t)x20) == 0) ? x22 : x21) - 3));
        if ((uint64_t)(x8) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb6468) + (x8 << 2)) + g_data_0x1bb6468)))))) { // jump table @ 0x1bb6468
                case 0: goto loc_8f98e4;
                case 1: goto loc_8f9924;
                case 2: goto loc_8f996c;
                case 3: goto loc_8f9988;
                case 4: goto loc_8f99bc;
                case 5: case 6: case 7: goto loc_8f9a54;
                case 8: goto loc_8f99d8;
                case 9: goto loc_8f99f4;
                default: goto loc_8f9a54;
            }
            loc_8f98e4:
            loc_8f9a40:
            memcmp@plt();
            loc_8f9a48:
            x0 = (int64_t)(((nzcv & 4u) != 0u));
        }
        loc_8f9a54:
        return x0;
        loc_8f9900:
        auto call_12_1 = memcmp@plt(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "plantxp", 7);
        if (((int32_t)(call_12_1)) != 0) goto loc_8f98b8;
        loc_8f9a50:
        x0 = 1;
        goto loc_8f9a54;
        loc_8f9924:
        x8 = (int64_t)(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (((int32_t)(*(int32_t*)(x8))) != 0x6e696f63) {
            if (((int32_t)(*(int32_t*)(x8))) != 0x6c657566) {
                goto loc_8f9a48;
            }
        }
        goto loc_8f9a50;
        loc_8f996c:
        goto loc_8f9a40;
        loc_8f9988:
        auto call_18_1 = memcmp@plt(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "bundle", 6);
        x19 = (int64_t)(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (((int32_t)(call_18_1)) != 0) {
            loc_8f9a3c:
            goto loc_8f9a40;
        }
        goto loc_8f9a50;
        loc_8f99bc:
        goto loc_8f9a40;
        loc_8f99d8:
        goto loc_8f9a40;
        loc_8f99f4:
        auto call_22_1 = memcmp@plt(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "eventenergy1", 12);
        x19 = (int64_t)(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (((int32_t)(call_22_1)) != 0) {
            auto call_23_1 = memcmp@plt(x19, "eventenergy2", 12);
            if (((int32_t)(call_23_1)) != 0) {
                goto loc_8f9a3c;
            }
        }
        goto loc_8f9a50;
        // 0x8f9800..0x8f9a64: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x8f9a64 (316 bytes, 79 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_8f9524(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
            auto call_1_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0x1e0);
            auto v1_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(((int32_t)(call_1_1))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(((int32_t)(call_1_1))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(((int32_t)(call_1_1))))))) + 1));
            auto v1_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(((int32_t)(call_1_2))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(((int32_t)(call_1_2))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(((int32_t)(call_1_2))))))) + 1));
            arg1->vfunc_52(((int32_t)(((int32_t)(v1_3))) >> 1), ((int32_t)(((int32_t)(v1_4))) >> 1), ((int32_t)(((int32_t)(call_1_1)))), ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_6 = sub_8f92d0(arg0);
            auto v1_7 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) + 3))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))));
            auto v1_8 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) : (((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) + 1));
            local_8 = 0;
            call_1_6->vfunc_53(&local_8);
            *(uint8_t*)((char*)(call_1_6) + 0x140) = ((int32_t)((((int32_t)x20) & 1)));
            sub_10de0a0(arg1, call_1_6);
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0x8f9a64..0x8f9ba0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x8f9cfc (628 bytes, 157 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9cfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PurchaseItemWidget;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = (arg0 + 0xc0);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x109) = 0;
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(uint8_t*)((char*)(arg0) + 0x124) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 0xf0));
        if (arg1 != 0) {
            arg1->vfunc_22(/* sret_x8= */ sp);
            x21 = (int64_t)((arg0 + 264));
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                *(uint16_t*)(arg0) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x100)) = 0;
                *(int64_t*)((char*)(arg0) + 0xf8) = 0;
            }
            sub_5c4644(arg0, 0);
            *(int64_t*)((char*)(arg0) + 0x10) = local_10;
            *(__int128*)(arg0) = *(__int128*)(&local_0);
            auto vcall_4_2 = arg1->vfunc_12();
            *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(vcall_4_2));
            arg1->vfunc_23(/* sret_x8= */ sp);
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                *(uint16_t*)(x21) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x118)) = 0;
                *(int64_t*)((char*)(arg0) + 0x110) = 0;
            }
            auto call_7_1 = sub_5c4644(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_10;
            *(__int128*)(x21) = *(__int128*)(&local_0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x8f9cfc..0x8f9f70: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x8fa410 (1052 bytes, 263 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fa410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x21 = (int64_t)(arg1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x20 + 8), arg1);
        x22 = (int64_t)(call_2_1);
        if ((x20 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_9_2 = sub_c6ec40(x20, 1, -1);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        call_9_2->vfunc_46();
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        local_50 = 0;
        local_60 = 0;
        call_9_2->vfunc_16(((char*)(&local_30) + 32));
        auto call_9_6 = sub_8fa82c((arg0 + 184), arg1);
        x8 = (int64_t)(&local_30);
        x20 = (int64_t)(call_9_2);
        x22 = (int64_t)(call_9_6);
        if (x22 != x8) {
            sub_5afa28(x22, ((((local_30) & 1) == 0) ? (x8 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        }
        *(int64_t*)((char*)(x22) + 0x18) = local_48;
        *(__int128*)((char*)(x22) + 0x20) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(x22) + 0x30) = ((int32_t)(local_60));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_12_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((call_12_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
            *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
            x22 = (int64_t)(call_12_1);
        }
        auto call_13_1 = sub_5badac((x22 + 8), arg1);
        x21 = (int64_t)(call_13_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_c6eec8(x21, /* sret_x8= */ &local_8);
        sub_5c0c38((arg0 + 208), *(int64_t*)((char*)(arg0) + 0xd8), local_8, local_10);
        if (arg0 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_8);
                goto loc_8fa6f8;
            }
            x0 = (int64_t)(arg0);
            loc_8fa6f8:
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        return x20;
        // 0x8fa410..0x8fa82c: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 55 basic blocks (5 unwind)
    }

    // helper @ 0x8fa82c (376 bytes, 94 instructions, role=helper_d8, classCallers=14)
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

    // helper @ 0x8fafa8 (108 bytes, 27 instructions, role=helper_d8, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fafa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_8fafa8(arg0, *(int64_t*)(arg1));
            sub_8fafa8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x48));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x8fafa8..0x8fb014: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x8fb014 (280 bytes, 70 instructions, role=helper_d9, classCallers=14)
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

    // helper @ 0x90d6d4 (12 bytes, 3 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d6d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xcf) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x90d6d4..0x90d6e0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x90d860 (48 bytes, 12 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 488));
        *(__int128*)((char*)(arg0) + 0x100) = *(__int128*)(arg2);
        return call_0_1;
        // 0x90d860..0x90d890: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x90d890 (8 bytes, 2 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x1d0) = arg1;
        return;
        // 0x90d890..0x90d898: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x90d898 (8 bytes, 2 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x1d8) = farg0;
        return;
        // 0x90d898..0x90d8a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x941b1c (536 bytes, 134 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_941b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x9a8));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 5) {
                sub_aa6974(x0, 1);
            }
        }
        auto call_3_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)(sret_x8) = call_3_1;
        auto call_3_3 = operator_new@plt(32);
        auto v3_4 = &vtable_std_shared_ptr_pointer_PVZ2UIDialog_LawnApp_ShowPurchaseDialog_int_int_0_std_allocator_PVZ2UIDialog;
        *(int64_t*)((char*)(call_3_3) + 0x10) = 0;
        *(int64_t*)((char*)(call_3_3) + 0x18) = call_3_1;
        *(int64_t*)(call_3_3) = (v3_4 + 16);
        *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = call_3_3;
        sub_9595c0(sret_x8, call_3_1, call_3_1);
        auto v3_6 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x23)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x23)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x23)))) + 1));
        auto v3_7 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x22)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x22)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x22)))) + 1));
        ((RtObject*)(*(int64_t*)(sret_x8)))->vfunc_52(((int32_t)(((int32_t)(v3_6))) >> 1), ((int32_t)(((int32_t)(v3_7))) >> 1), ((int32_t)x23), ((int32_t)x22));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)(sret_x8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)(sret_x8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
        sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), *(int64_t*)(sret_x8));
        auto vcall_3_16 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(*(int64_t*)(sret_x8));
        return vcall_3_16;
        // 0x941b1c..0x941d34: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // helper @ 0x943ee4 (876 bytes, 219 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_943ee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb80));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (x8 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb80));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0xb80) = 0;
            }
        }
        auto call_3_1 = operator_new@plt(192);
        sub_944250(call_3_1, 3);
        *(int64_t*)((char*)(arg0) + 0xb80) = call_3_1;
        x22 = (int64_t)RtWeakPtr_Resolve(arg2);
        x22->vfunc_27(/* sret_x8= */ &local_28);
        x0 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb80)) + 0xb8) + 200));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb80)) + 0xb8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb80));
        x24 = (int64_t)(&local_28);
        if (x0 != x24) {
            sub_5ba964(x0, ((((local_28) & 1) == 0) ? (x24 | 4) : local_38), ((((local_28) & 1) == 0) ? ((uint64_t)(local_28) >> 1) : local_30));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xb8));
        }
        sub_7a2df4(x8);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb80));
        x22 = (int64_t)RtWeakPtr_Resolve(arg2);
        x21->vfunc_20(/* sret_x8= */ &local_10);
        x0 = (int64_t)((*(int64_t*)((char*)(x24) + 0xb8) + 176));
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb8));
        if (x0 != &local_10) {
            sub_5ba964(x0, ((((local_10) & 1) == 0) ? (&local_10 | 4) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb8));
        }
        sub_7a2df4(x8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0xb80));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb80));
        *(double*)(&local_0) = 0.0f;
        *(double*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb80)) + 0xb8)) + 0x2c) = 0.0f;
        *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb80)) + 0xb8)) + 0x34) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c)));
        *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb80)) + 0xb8)) + 0x38) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720)));
        auto v17_3 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb80)) + 0xb8))) + 0x38);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb80)) + 0xb8)))->vfunc_7();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xb80)))->vfunc_53(sp);
        local_10 = (int64_t)(*(int64_t*)(arg1));
        sub_7a2698(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb80)) + 0xb8), &local_10);
        *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb80)) + 0xb8)) + 0x10) = 1;
        sub_7a26ac(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb80)) + 0xb8));
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb80)) + 0x71) = 1;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb80));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        return x19;
        // 0x943ee4..0x944250: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // helper @ 0x944250 (136 bytes, 34 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_944250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PopupDialogWidget;
        auto call_0_2 = operator_new@plt(552);
        sub_7a1460(call_0_2);
        *(int64_t*)((char*)(arg0) + 0xb8) = call_0_2;
        auto call_0_4 = sub_7a26bc(call_0_2, ((int32_t)(((int32_t)(arg1)))));
        *(uint8_t*)((char*)(arg0) + 0x71) = 0;
        return call_0_4;
        // 0x944250..0x9442d8: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x947df4 (144 bytes, 36 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        sub_10dd91c(call_0_3, arg1);
        sub_10dd9c0(call_0_3, arg2);
        return call_0_3;
        // 0x947df4..0x947e84: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x954f98 (312 bytes, 78 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_954f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_30 = 0, local_58 = 0, local_78 = 0, local_80 = 0;
        sub_955608(arg0, /* sret_x8= */ sp);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        *(__int128*)(&local_80) = *(__int128*)(&g_data_0x1bbb670) /* rodata 0x1bbb670: i32x4={1024, 0, 1, 0} */;
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_IPurchaseDriver);
        sub_1183394(*(int64_t*)((char*)(x8) + 0xa8), sp, &local_78);
        *(int32_t*)((char*)(arg0) + 0xc94) = 1;
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_6_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x954f98..0x9550d0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x955608 (988 bytes, 247 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_955608(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        local_38 = 0;
        local_48 = 0;
        sub_11484c4(&local_30);
        local_50 = 0;
        local_60 = 0;
        sub_1148cd8(&local_30);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_109f36c(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x570));
        }
        *(uint8_t*)((char*)(x8) + 0x20) = 1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b658));
        x20 = 1;
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(40);
            sub_641bec(call_3_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x658));
        }
        *(uint8_t*)((char*)(x8) + 0x20) = ((int32_t)x20);
        sub_1631fd8(sret_x8);
        sub_163367c(sret_x8, *(int64_t*)(0x25a0428));
        auto call_4_3 = sub_7e6670();
        x20 = (int64_t)(((int32_t)(call_4_3)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x23 = 0x25a0428;
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_5_1;
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)(call_5_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_5_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_5_1 + 0x80)) = 0;
            memset@plt((call_5_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_5_1) + 0x78) = (call_5_1 + 0x80);
            *(int64_t*)((call_5_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = (call_5_1 + 0x98);
            *(int32_t*)((char*)(call_5_1) + 0xa8) = 141;
            x21 = (int64_t)(call_5_1);
        }
        sub_11beef0(x21, ((int32_t)x20), /* sret_x8= */ &local_68);
        x21 = (int64_t)((&local_8 | 1));
        loc_955760: // loop header
        auto call_7_1 = sub_14ea3cc(&local_68);
        if (((call_7_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x20 != 0) {
                auto call_13_1 = IPVZStoreProduct_getRtClass_0x7e6414();
                auto vcall_13_2 = x20->vfunc_4(call_13_1);
                x20 = (int64_t)(((((vcall_13_2) & 1) != 0) ? x20 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (x20 != 0) {
                auto vcall_15_1 = x20->vfunc_35();
                if (((vcall_15_1) & 1) != 0) {
                    x20->vfunc_21(/* sret_x8= */ &local_8);
                    sub_1633500(sret_x8, *(int64_t*)(x23), ((((local_8) & 1) == 0) ? x21 : local_18));
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                }
            }
            sub_14ea3b0(&local_68);
            goto loc_955760;
        }
        sub_14ea1fc(&local_68);
        auto call_19_2 = sub_1632328(sret_x8);
        x0 = (int64_t)(call_19_2);
        if (((local_50) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_20_1);
        }
        if (((local_38) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        // 0x955608..0x9559e4: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 58 basic blocks (12 unwind)
    }

    // helper @ 0x9595c0 (44 bytes, 11 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9595c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x9595c0..0x9595ec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x96175c (28 bytes, 7 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_96175c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x96175c..0x961778: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96c5c4 (236 bytes, 59 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96c5c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_18 = 0, local_24 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) != 0) {
            local_8 = 2;
            *(__int128*)(&local_24) = *(__int128*)((char*)(x2) + 0x14);
            *(__int128*)(&local_18) = *(__int128*)((char*)(x2) + 0x8);
            local_38 = (int64_t)(*(int64_t*)((char*)(x2) + 0x28));
            local_40 = (int64_t)(x1);
            x8 = (int64_t)(&vtable_Sexy_Delegate0);
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            x10 = 2;
            if ((uint64_t)(x9) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x48))) goto loc_96c67c;
            *(int32_t*)(x9) = ((int32_t)x10);
            *(int64_t*)((char*)(x9) + 0x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x1c) = *(__int128*)((char*)(((char*)(&local_8) + 16)) + 0xc);
            *(int64_t*)((char*)(x9) + 0x8) = x8;
            *(__int128*)((char*)(x9) + 0x10) = *(__int128*)(((char*)(&local_8) + 16));
            *(int64_t*)((char*)(x9) + 0x30) = local_38;
            *(int64_t*)((char*)(x9) + 0x38) = local_40;
            *(int64_t*)((char*)(x0) + 0x40) = (*(int64_t*)((char*)(x0) + 0x40) + 64);
            goto loc_96c688;
        }
        auto call_3_1 = sub_96d264();
        x0 = (int64_t)(call_3_1);
        loc_96c688:
        return x0;
        loc_96c67c:
        auto call_4_1 = sub_96de78((x0 + 56), &local_8);
        x0 = (int64_t)(call_4_1);
        goto loc_96c688;
        // 0x96c5c4..0x96c6b0: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x9eb31c (56 bytes, 14 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9eb31c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xe0))) == 0) goto loc_9eb330;
        }
        return x0;
        loc_9eb330:
        auto call_3_1 = sub_12b0ae4(*(int64_t*)((char*)(x0) + 0x10));
        return call_3_1->vfunc_4(0);
        // 0x9eb31c..0x9eb354: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa01a7c (960 bytes, 240 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a01a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_78 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        auto call_0_1 = sub_dd37e8(&local_20);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto v2_1 = *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x118) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24))));
        auto v2_2 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x118) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)))) + 0x8);
        x8 = (int64_t)(v2_1);
        if (v2_2 == x8) {
            x20 = 0;
            x21 = 0;
        } else {
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 != 0) {
                sub_12ae26c(x20, 0);
                x21 = 1;
            } else {
                x21 = 0;
            }
        }
        sub_81ce20(arg0, 1);
        sub_10913d0(*(int64_t*)((char*)(arg0) + 0x1a0));
        local_20 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_28) = simd_insert_u64(0.0, 0, g_data_0xa01e3c);
        local_48 = (int64_t)(g_data_0xa02228);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x13ccbec, &local_20);
        if (((int32_t)x21) != 0) {
            sub_a01ef4(&local_20, (x20 + 272));
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
            sub_13d20dc(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_8685c8(((char*)(&local_20) + 80), local_78, /* sret_x8= */ &local_20);
            x20 = (int64_t)((x20 + 272));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_12_2 = sub_8bf6fc();
            sub_a01ef4(&local_20, x20);
            sub_14d90ec(&local_8, &local_20);
            sub_13d1be4(call_12_2, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_8685c8(((char*)(&local_20) + 80), local_78, /* sret_x8= */ &local_20);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_19_1 = x0->vfunc_3();
        if (((int32_t)(*(int32_t*)((char*)(vcall_19_1) + 0x8))) == 22) {
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_22_1 = x0->vfunc_3();
            sub_12458dc(vcall_22_1, 22);
        }
        *(int32_t*)((char*)(arg0) + 0x178) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1d0) = 1;
        x20 = 1;
        if (*(int64_t*)(&g_data_0x256b650) == 0) {
            auto call_24_1 = operator_new@plt(64);
            *(int64_t*)((char*)(x19) + 0x650) = call_24_1;
            *(int64_t*)((char*)(call_24_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x18) = 0;
            *(int64_t*)(call_24_1) = &vtable_PlayerSegmentationFilter;
            *(uint8_t*)((char*)(call_24_1) + 0x8) = ((int32_t)x20);
        }
        sub_778bac();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        if (x8 == 0) {
            operator_new@plt(40);
            sub_109f36c();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x570));
        }
        *(uint8_t*)((char*)(x8) + 0x20) = 1;
        auto call_27_1 = sub_8c538c(41);
        x0 = (int64_t)(call_27_1);
        return x0;
        // 0xa01a7c..0xa01e3c: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // helper @ 0xa01e3c (176 bytes, 44 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a01e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa01e3c);
        sub_96c5c4(*(int64_t*)(0x2513070), 0x13ccbec, &local_8);
        auto vcall_0_2 = arg0->vfunc_103();
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0xa01e3c..0xa01eec: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa01ef4 (792 bytes, 198 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a01ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x18)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((arg1 + 0x18));
        x20 = (int64_t)((arg0 + 0x18));
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a0219c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_a01fc0;
                goto loc_a01fd0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x21;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_a01fc0:
            auto call_7_1 = memcpy@plt(x24, x23, x21);
            x0 = (int64_t)(call_7_1);
            loc_a01fd0:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_a021a4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 0x1));
                if (x23 != 0) goto loc_a0204c;
                goto loc_a0205c;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_a0204c:
            auto call_16_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_a0205c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) - 0x10) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)((arg0 + 0x58)) - 0x8) = (arg0 + 0x58);
        x23 = (int64_t)((arg0 + 0x58));
        x26 = (int64_t)((arg1 + 88));
        x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        if (x28 != x26) {
            x22 = (int64_t)((x23 - 8));
            loc_a02088: // loop header
            auto call_20_1 = sub_8683ec(x22, x23, &local_10, &local_8, (x28 + 28));
            x0 = (int64_t)(call_20_1);
            x24 = (int64_t)(call_20_1);
            x25 = (int64_t)((x28 + 28));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                if (x8 != 0) goto loc_a02114;
                goto loc_a02124;
            }
            auto call_23_1 = operator_new@plt(32);
            *(int64_t*)(call_23_1) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_23_1) + 0x1c) = ((int32_t)(*(int32_t*)(x25)));
            *(int64_t*)((char*)(call_23_1) + 0x10) = local_10;
            *(int64_t*)(x24) = call_23_1;
            x8 = (int64_t)(call_23_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
            if (x9 != 0) {
                *(int64_t*)(x22) = x9;
                x8 = (int64_t)(*(int64_t*)(x24));
            }
            auto call_25_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x58), x8);
            *(int64_t*)((char*)(arg0) + 0x60) = (*(int64_t*)((char*)(arg0) + 0x60) + 1);
            x0 = (int64_t)(call_25_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
            if (x8 != 0) {
                loc_a02114: // loop header
                int64_t prev_x8_26 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x28 = (int64_t)(prev_x8_26);
                if (x28 != 0) goto loc_a02114;
                goto loc_a02150;
            }
            loc_a02124:
            x8 = (int64_t)((x28 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x28) {
                do {
                    bool cond_29 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_29 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_29) + 0x10)));
                } while (cond_29);
                loc_a02150:
                if (x28 != x26) goto loc_a02088;
                goto loc_a02168;
            }
            x28 = (int64_t)(x9);
            if (x28 != x26) goto loc_a02088;
        }
        loc_a02168:
        return x0;
        loc_a0219c:
        throw_length_error_0x5ac64c(arg0);
        loc_a021a4:
        throw_length_error_0x5ac64c(x21);
        // 0xa01ef4..0xa0220c: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (4 unwind)
    }

    // helper @ 0xa25cc8 (4 bytes, 1 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cc8..0xa25ccc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25ccc (4 bytes, 1 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25ccc..0xa25cd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25cd4 (4 bytes, 1 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cd4..0xa25cd8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3a864 (336 bytes, 84 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 600), /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_a3a8d8;
            }
        }
        x21 = 0;
        loc_a3a8d8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_63773c(&local_30, x21, *(int32_t*)((char*)(arg0) + 0x250));
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 608));
        sub_63773c(&local_8, x21, *(int32_t*)((char*)(arg0) + 0x250));
        auto call_8_3 = sub_12ba628(x19, &local_30, &local_8);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xa3a864..0xa3a9b4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa3a9b4 (16 bytes, 4 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 616)) = *(__int128*)(arg1);
        return sub_a3a9c4(arg0);
        // 0xa3a9b4..0xa3a9c4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3b3d4 (372 bytes, 93 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3b3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0;
        sub_12bb76c(*(int64_t*)((char*)(arg0) + 0x248));
        local_10 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x248)))->vfunc_94(&local_10);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x23 = (int64_t)(call_2_1);
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        sub_63773c(&local_10, x22, 1);
        auto call_6_3 = sub_12bb320(x21, arg1, &local_10, ((int32_t)x19), sp, 0, 1.0f);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa3b3d4..0xa3b548: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xac4d8c (244 bytes, 61 instructions, role=helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) != 0) {
            sub_154e9ac(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_14cd32c(sp);
                sub_14cd340(sp);
                sub_1554064(*(int64_t*)((char*)(arg1) + 0x70), sp, 0);
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa4))) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) != 0) {
                    sub_1551b30(arg1, *(int32_t*)((char*)(arg0) + 0x9c), *(int32_t*)((char*)(arg0) + 0xa0));
                }
            }
            arg0->vfunc_19(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_15540b8(*(int64_t*)((char*)(arg1) + 0x70));
            }
            auto call_8_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xac4d8c..0xac4e80: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xc6df9c (268 bytes, 67 instructions, role=helper_d2, classCallers=23)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6df9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_147fc70(x8, (arg0 + 8));
        auto call_2_2 = sub_75c2b8();
        auto call_2_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_3) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_2_3) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_2_3) + 0x1a) = 0;
        auto call_2_4 = sub_75c7c0(call_2_2, sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_1)))) > 0));
        x20 = (int64_t)(((int32_t)(call_2_4)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & ((int32_t)x20));
        // 0xc6df9c..0xc6e0a8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc6eec8 (104 bytes, 26 instructions, role=helper_d8, classCallers=15)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6eec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_14a16c0((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                goto loc_c6ef20;
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x108) == *(int64_t*)((char*)(arg0) + 0x100)) {
            return sub_c6ef30(arg0, /* sret_x8= */ sret_x8);
        }
        loc_c6ef20:
        return sub_603560(sret_x8);
        // 0xc6eec8..0xc6ef30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xcc642c (172 bytes, 43 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cc642c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x1 = 0, x8 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((x8) & 1) == 0) {
            auto call_1_1 = wcslen@plt(arg1);
            x1 = (int64_t)((arg0 + 4));
            x21 = (int64_t)(((uint64_t)(x8) >> 1));
            x22 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = wcslen@plt(arg1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(call_2_1);
        }
        sub_8b6794(sret_x8, x1, x21, (x21 + x22));
        auto call_3_2 = sub_5b7308(sret_x8, arg1, x22);
        return call_3_2;
        // 0xcc642c..0xcc64d8: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xce4918 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xa68);
        // 0xce4918..0xce492c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce5ec0 (988 bytes, 247 instructions, role=helper_d3, classCallers=59)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(arg0)) - (((int32_t)(v0_4)) * 60)));
        x21 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x22 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x22)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce5fc0;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce5fcc;
        }
        sub_5ba964(sret_x8, "[", 34);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_26_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_26_1);
        loc_ce61bc:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_ce5fc0:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce5fcc:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x22), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_19_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_19_1);
        goto loc_ce61bc;
        // 0xce5ec0..0xce629c: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (12 unwind)
    }

    // helper @ 0xce629c (712 bytes, 178 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce629c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x21 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x21)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce6394;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce63a0;
        }
        sub_5ba964(sret_x8, "[", 39);
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_16_1);
        loc_ce64a0:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_ce6394:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce63a0:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_14_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_14_1);
        goto loc_ce64a0;
        // 0xce629c..0xce6564: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (8 unwind)
    }

    // helper @ 0xce6aa4 (264 bytes, 66 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce5ec0(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6aa4..0xce6bac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xce6bac (264 bytes, 66 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce629c(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6bac..0xce6cb4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xcfe5b0 (12 bytes, 3 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfe5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(((int32_t)(arg1))))->vfunc_1(arg1, *(int64_t*)((char*)(arg0) + 0x8));
        // 0xcfe5b0..0xcfe5bc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd14c10 (468 bytes, 117 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d14c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        if (((int32_t)(x8)) == ((int32_t)(x1))) {
            if (((int32_t)x8) != 1) {
                x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
                goto loc_d14d94;
            }
        }
        if (((int32_t)x1) != 4) {
            if (((int32_t)x1) != 3) {
                if (((int32_t)x1) != 2) goto loc_d14d40;
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, arg0, /* sret_x8= */ sp);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_d14d78;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_d14d78;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_8_1);
                goto loc_d14d7c;
            }
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, arg0, /* sret_x8= */ sp);
            auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_9_1);
            if (((call_9_3) & 1) != 0) goto loc_d14d48;
            auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
            x0 = (int64_t)(call_10_2);
            if (x0 == 0) goto loc_d14d48;
            auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_11_1);
            goto loc_d14d4c;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x50));
        loc_d14d8c:
        auto vcall_22_1 = ((auto(*)(...))(x8))(x19);
        x0 = (int64_t)(vcall_22_1);
        loc_d14d94:
        return x0;
        loc_d14d40:
        x0 = 0;
        goto loc_d14d94;
        loc_d14d48:
        x19 = 0;
        loc_d14d4c:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x40));
        goto loc_d14d8c;
        loc_d14d78:
        x19 = 0;
        loc_d14d7c:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x48));
        goto loc_d14d8c;
        // 0xd14c10..0xd14de4: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xd14de4 (268 bytes, 67 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d14de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_d14e58;
            }
        }
        x21 = 0;
        loc_d14e58:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21->vfunc_14(*(int32_t*)((char*)(arg0) + 0x8), *(int32_t*)((char*)(arg0) + 0xc), /* sret_x8= */ &local_8);
        auto call_4_3 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_3);
        if (((local_8) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xd14de4..0xd14ef0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xdcf820 (456 bytes, 114 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcf820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x19 = 0;
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x26 != x27) {
            x25 = (int64_t)((arg1 + 1));
            x28 = (int64_t)((&local_10 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_dcf9dc;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_dcf8e0;
                        goto loc_dcf8f0;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_dcf8e0:
                    memcpy@plt(x23, x22, x21);
                    loc_dcf8f0:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto v11_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x8 = (int64_t)(local_10);
                x9 = (int64_t)(((uint64_t)(local_10) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v11_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x2 == 0) goto loc_dcf984;
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x28);
                        do {
                            if (((int32_t)(*(uint8_t*)(x10))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_dcf988;
                            x1 = (int64_t)((x1 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_dcf984;
                    }
                    if (x2 != 0) {
                        auto call_19_1 = memcmp@plt();
                        x19 = (int64_t)(((((int32_t)(call_19_1)) != 0) ? ((int32_t)x19) : (((int32_t)x19) + 1)));
                        goto loc_dcf990;
                    }
                    loc_dcf984:
                    x19 = (int64_t)((((int32_t)x19) + 1));
                }
                loc_dcf988:
                if ((((int32_t)x8) & 1) != 0) {
                    loc_dcf990:
                    operator_delete@plt(x21);
                }
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
        }
        return ((int32_t)x19);
        loc_dcf9dc:
        throw_length_error_0x5ac64c(&local_10);
        // 0xdcf820..0xdcf9e8: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0xdd00b0 (636 bytes, 159 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd00b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = sub_dcd670();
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
                    sub_77382c(x20, g_data_0x1bf5e43, &local_80, &local_78, /* sret_x8= */ &local_90);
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
                auto call_6_2 = sub_dcd944();
                x19 = (int64_t)(call_6_2);
                if (x19 != 0) {
                    auto call_7_1 = sub_773948((x19 + 40), ((char*)(&local_8) + 32), /* sret_x8= */ &local_8);
                    x20 = (int64_t)(((char*)(&local_8) + 32));
                    if ((x19 + 48) == call_7_1) goto loc_dd0200;
                    auto call_8_1 = sub_770360((x19 + 40), x20);
                    x19 = (int64_t)(call_8_1);
                }
                if (x20 == 0) goto loc_dd021c;
                loc_dd01c4: // loop header
                x8 = (int64_t)(local_68);
                if (x8 == x20) goto loc_dd0210;
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_60);
                goto loc_dd0214;
            }
            x19 = 0;
        }
        loc_dd023c: // loop header
        return x19;
        loc_dd0200:
        x19 = 0;
        if (x20 != 0) goto loc_dd01c4;
        loc_dd021c:
        if (((local_48) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_dd0274;
            loc_dd022c: // loop header
            if (((local_8) & 1) != 0) {
                loc_dd0234: // loop header
                operator_delete@plt(local_18);
            }
            goto loc_dd023c;
        }
        operator_delete@plt(local_58);
        if (((local_28) & 1) == 0) goto loc_dd022c;
        loc_dd0274:
        operator_delete@plt(local_38);
        if (((local_8) & 1) != 0) goto loc_dd0234;
        goto loc_dd023c;
        loc_dd0210:
        x0 = (int64_t)(x20);
        loc_dd0214:
        operator_delete@plt(x0);
        goto loc_dd021c;
        // 0xdd00b0..0xdd032c: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0xdd032c (700 bytes, 175 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd032c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        *(uint8_t*)(arg4) = 0;
        *(int32_t*)(arg5) = 0;
        *(uint8_t*)(arg3) = 0;
        auto call_0_1 = sub_dd00b0();
        x0 = (int64_t)(call_0_1);
        x24 = (int64_t)(call_0_1);
        x28 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)(x24));
            if ((*(int64_t*)((char*)(x24) + 0x8) - x8) == 64) {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x8);
                } else {
                    x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_dd0594;
                    x26 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x25 << 1))));
                        x27 = (int64_t)((&local_10 | 1));
                        if (x25 != 0) goto loc_dd0410;
                        goto loc_dd0420;
                    }
                    local_4 = (int64_t)(((int32_t)x28));
                    auto call_8_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                    x27 = (int64_t)(call_8_1);
                    x28 = (int64_t)(local_4);
                    loc_dd0410:
                    memcpy@plt(x27, x26, x25);
                    loc_dd0420:
                    *(uint8_t*)((char*)(x27) + x25) = 0;
                }
                x25 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x25 == 0) {
                    auto call_12_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x26) + 0x18) = call_12_1;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                    *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                    x25 = (int64_t)(call_12_1);
                }
                auto call_13_1 = sub_5badac((x25 + 8), &local_10);
                x26 = (int64_t)(call_13_1);
                if ((x25 + 16) != x26) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x26 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                }
                auto call_16_1 = sub_8bf6fc();
                auto call_16_2 = sub_12429e8(call_16_1, &local_10);
                if (((call_16_2) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x24)) + 0x18));
                } else {
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                    if (x0 == 0) {
                        auto call_19_1 = operator_new@plt(144);
                        sub_147de88(call_19_1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x26) + 0x778));
                    }
                    auto call_20_1 = sub_147fc70(x0, &local_10);
                    x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x24)) + 0x18));
                    if (((int32_t)(call_20_1)) == ((int32_t)((((int32_t)(x8)) * ((int32_t)x28))))) {
                        *(uint8_t*)(arg4) = 1;
                    }
                }
                *(int32_t*)(arg5) = ((int32_t)x8);
                x9 = (int64_t)(&local_10);
                if (x9 != arg6) {
                    sub_5afa28(arg6, ((((local_10) & 1) == 0) ? (x9 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                }
                *(uint8_t*)(arg3) = 1;
                auto call_24_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_24_1);
                if (((local_10) & 1) != 0) {
                    auto call_25_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_25_1);
                }
            }
        }
        return x0;
        loc_dd0594:
        throw_length_error_0x5ac64c(&local_10);
        // 0xdd032c..0xdd05e8: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // helper @ 0xdd05e8 (888 bytes, 222 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd05e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_18 = 0, local_20 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d8 = 0, local_e8 = 0, local_f8 = 0;
        *(int32_t*)(arg2) = 0;
        *(int32_t*)(arg3) = 0;
        sub_dcdf20(/* sret_x8= */ &local_a8);
        local_a0 = 0;
        local_90 = 0;
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(local_a8)) & 1))); // 0xdd0644
        nzcv = arm64_sub_nzcv64((uint64_t)((((nzcv & 4u) != 0u) ? ((uint64_t)(local_a8) >> 1) : local_b0)), (uint64_t)0U); // 0xdd064c
        x8 = (int64_t)((((nzcv & 4u) != 0u) ? arg1 : &local_a8));
        x20 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_a0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(x8);
        } else {
            nzcv = arm64_add_nzcv64((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)), (uint64_t)16U); // 0xdd0674
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((nzcv & 2u) != 0u) goto loc_dd0874;
            nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)23U); // 0xdd0680
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((nzcv & 2u) == 0u) {
                local_90 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_90 | 1));
                if (x21 != 0) goto loc_dd06c0;
                goto loc_dd06d0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_90 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_dd06c0:
            memcpy@plt(x23, x22, x21);
            loc_dd06d0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_dcd944();
        auto call_9_2 = sub_770360((call_9_1 + 40), ((char*)(&local_a8) + 32), /* sret_x8= */ &local_a8);
        sub_5af610(&local_18, call_9_2);
        nzcv = arm64_sub_nzcv64((uint64_t)(local_20), (uint64_t)(local_18)); // 0xdd06f8
        if ((nzcv & 4u) == 0u) {
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto call_10_1 = sub_dcf820(&local_a8, sp);
            x21 = (int64_t)(((int32_t)(call_10_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            nzcv = arm64_sub_nzcv64((uint64_t)(local_18), (uint64_t)(local_20)); // 0xdd074c
            x8 = (int64_t)(local_18);
            x9 = (int64_t)(local_20);
            x12 = -1;
            if ((nzcv & 4u) == 0u) {
                x10 = -1;
                x11 = -1;
                do {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x18))))); // 0xdd0764
                    nzcv = ((((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u))))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)(((int32_t)x12))) : 0x4u; // 0xdd0768
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x10)), (uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))))); // 0xdd0770
                    nzcv = ((((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u))))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x10)), (uint32_t)(((int32_t)x12))) : 0x4u; // 0xdd0774
                    nzcv = arm64_sub_nzcv64((uint64_t)(x9), (uint64_t)((x8 + 64))); // 0xdd077c
                    int64_t prev_x8_14 = x8;
                    x8 = (int64_t)((x8 + 64));
                    x10 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)(*(int32_t*)((char*)(prev_x8_14) + 0x1c))) : ((int32_t)x10)));
                    x11 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)(*(int32_t*)((char*)(prev_x8_14) + 0x18))) : ((int32_t)x11)));
                } while ((nzcv & 4u) == 0u);
                goto loc_dd0790;
            }
            x10 = -1;
            x11 = -1;
            loc_dd0790:
            *(int32_t*)(arg2) = ((int32_t)((((int32_t)x11) * ((int32_t)x21))));
            *(int32_t*)(arg3) = ((int32_t)((((int32_t)x10) * ((int32_t)x21))));
        }
        auto call_18_1 = sub_5af808(&local_18);
        x0 = (int64_t)(call_18_1);
        if (((local_90) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_19_1);
        }
        if (arg3 != 0) {
            nzcv = arm64_sub_nzcv64((uint64_t)(local_108), (uint64_t)(arg3)); // 0xdd07c4
            x8 = (int64_t)(local_108);
            if ((nzcv & 4u) == 0u) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    nzcv = arm64_sub_nzcv64((uint64_t)(arg3), (uint64_t)(x20)); // 0xdd07e0
                    x8 = (int64_t)(x20);
                } while ((nzcv & 4u) == 0u);
                x0 = (int64_t)(local_100);
                goto loc_dd07f8;
            }
            x0 = (int64_t)(arg3);
            loc_dd07f8:
            auto call_28_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_28_1);
        }
        if (((local_e8) & 1) == 0) {
            if (((local_c8) & 1) != 0) goto loc_dd085c;
            loc_dd0810: // loop header
            if (((local_a8) & 1) != 0) {
                loc_dd0818: // loop header
                auto call_32_1 = operator_delete@plt(local_b8);
                x0 = (int64_t)(call_32_1);
            }
            loc_dd0820: // loop header
            return x0;
        }
        auto call_35_1 = operator_delete@plt(local_f8);
        x0 = (int64_t)(call_35_1);
        if (((local_c8) & 1) == 0) goto loc_dd0810;
        loc_dd085c:
        auto call_36_1 = operator_delete@plt(local_d8);
        x0 = (int64_t)(call_36_1);
        if (((local_a8) & 1) != 0) goto loc_dd0818;
        goto loc_dd0820;
        loc_dd0874:
        throw_length_error_0x5ac64c(&local_90);
        // 0xdd05e8..0xdd0960: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 63 basic blocks (3 unwind)
    }

    // helper @ 0xdd2cc8 (460 bytes, 115 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd2cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "M");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_dd2bb0(x19, 45, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return (x19 + 184);
        // 0xdd2cc8..0xdd2e94: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xdd34c4 (252 bytes, 63 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd34c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_dd29e4(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x40));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x48));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                x24 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                if (x24 != x23) {
                    do {
                        auto v3_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x23));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                        if (v3_1 == x20) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x20 == 0) goto loc_dd3590;
                                x8 = (int64_t)((x23 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x21);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_dd3584;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_dd3590;
                            }
                            if (x20 == 0) goto loc_dd3590;
                            auto call_11_1 = memcmp@plt(x0, x21, x20);
                            if (((int32_t)(call_11_1)) == 0) goto loc_dd3590;
                        }
                        loc_dd3584:
                        x23 = (int64_t)((x23 + 24));
                    } while (x23 != x24);
                }
                loc_dd3590:
                if (x24 != x23) {
                    loc_dd35a8:
                    return x19;
                }
                x19 = (int64_t)((x19 + 48));
            } while (x19 != x22);
        }
        x19 = 0;
        goto loc_dd35a8;
        // 0xdd34c4..0xdd35c0: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xdd37bc (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_dd37bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x6c6169726f747554;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        return;
        // 0xdd37bc..0xdd37e8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdd37e8 (252 bytes, 63 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd37e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_dd34c4(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x18));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x20));
        if (x21 != x22) {
            x19 = 0;
            x23 = (int64_t)((arg0 + 1));
            x24 = 0xaaaaaaab;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x2 = (int64_t)(v2_1);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x21));
                x10 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v2_2) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) {
                            loc_dd38cc:
                            return ((int32_t)x19);
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_dd38a4;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_dd38cc;
                    }
                    if (x2 == 0) goto loc_dd38cc;
                    auto call_10_1 = memcmp@plt();
                    if (((int32_t)(call_10_1)) == 0) goto loc_dd38cc;
                }
                loc_dd38a4:
                auto call_11_1 = sub_dd302c(x21);
                auto v11_2 = (((int32_t)x19) + (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_11_1) + 0x68) - *(int64_t*)((char*)(call_11_1) + 0x60))) >> 3))) * ((int32_t)x24)));
                x19 = (int64_t)(v11_2);
                x21 = (int64_t)((x21 + 24));
            } while (x21 != x22);
        }
        x19 = -1;
        goto loc_dd38cc;
        // 0xdd37e8..0xdd38e4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdd38e4 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd38e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_dd29e4(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa0));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa8));
        if (x19 != x24) {
            x25 = (int64_t)((sp | 1));
            x26 = (int64_t)((arg0 + 1));
            do {
                sub_14cf3cc(x19, /* sret_x8= */ sp);
                auto v2_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(((uint64_t)(local_0) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v2_2) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_dd39d4;
                    if (x2 == 0) goto loc_dd39fc;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x25);
                    loc_dd3990: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_dd3990;
                        x21 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_dd39c4;
                        goto loc_dd39cc;
                    }
                }
                x21 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_dd39c4:
                    operator_delete@plt(local_10);
                }
                loc_dd39cc:
                if ((((int32_t)x21) & 1) != 0) {
                    goto loc_dd39fc;
                }
                loc_dd39ec:
                x19 = (int64_t)((x19 + 48));
            } while (x19 != x24);
        }
        x19 = 0;
        loc_dd39fc: // loop header
        return x19;
        loc_dd39d4:
        if (x2 != 0) {
            auto call_15_1 = memcmp@plt();
            operator_delete@plt(x21);
            if (((int32_t)(((int32_t)(call_15_1)))) == 0) goto loc_dd39fc;
            goto loc_dd39ec;
        }
        operator_delete@plt(x21);
        goto loc_dd39fc;
        // 0xdd38e4..0xdd3a3c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x1041708 (8 bytes, 2 instructions, role=helper_d3, classCallers=17)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xbc) = farg0;
        return;
        // 0x1041708..0x1041710: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1054da0 (4 bytes, 1 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1054da0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1054da0..0x1054da4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1054e10 (24 bytes, 6 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1054e10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x1054d9c);
        // 0x1054e10..0x1054e28: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1054e28 (300 bytes, 75 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1054e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0)) == 0) {
            *(int32_t*)(&g_data_0x25894d0) = ((int32_t)x19);
            auto call_1_1 = operator_new@plt(424);
            sub_13e4400();
            *(int64_t*)(&g_data_0x25894f0) = call_1_1;
            sub_13e4ac8(call_1_1);
            sub_13e46b4(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e507c(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e6224(*(int64_t*)(&g_data_0x25894f0), ((int32_t)x19));
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(*(int64_t*)(&g_data_0x25894f0), &local_18);
            sub_13eb96c(*(int64_t*)(&g_data_0x25894f0));
            local_0 = 0;
            local_10 = 0;
            auto call_1_9 = sub_1055240(sp);
            x0 = (int64_t)(call_1_9);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x1054e28..0x1054f54: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x1054fd0 (300 bytes, 75 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1054fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0)) == 0) {
            *(int32_t*)(&g_data_0x25894d4) = ((int32_t)x19);
            auto call_1_1 = operator_new@plt(424);
            sub_13e4400();
            *(int64_t*)(&g_data_0x25894f0) = call_1_1;
            sub_13e4ac8(call_1_1);
            sub_13e46b4(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e507c(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e672c(*(int64_t*)(&g_data_0x25894f0), ((int32_t)x19));
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(*(int64_t*)(&g_data_0x25894f0), &local_18);
            sub_13eb96c(*(int64_t*)(&g_data_0x25894f0));
            local_0 = 0;
            local_10 = 0;
            auto call_1_9 = sub_1055240(sp);
            x0 = (int64_t)(call_1_9);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x1054fd0..0x10550fc: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x10550fc (324 bytes, 81 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10550fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0)) == 0) {
            *(int32_t*)(&g_data_0x25894e8) = ((int32_t)x20);
            *(int32_t*)(&g_data_0x25894ec) = ((int32_t)x19);
            auto call_1_1 = operator_new@plt(424);
            sub_13e4400();
            *(int64_t*)(&g_data_0x25894f0) = call_1_1;
            sub_13e4ac8(call_1_1);
            sub_13e46b4(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e507c(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e694c(*(int64_t*)(&g_data_0x25894f0), ((int32_t)x20), ((int32_t)x19));
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(*(int64_t*)(&g_data_0x25894f0), &local_18);
            sub_13eb96c(*(int64_t*)(&g_data_0x25894f0));
            local_0 = 0;
            local_10 = 0;
            auto call_1_9 = sub_1055240(sp);
            x0 = (int64_t)(call_1_9);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x10550fc..0x1055240: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x1055e04 (244 bytes, 61 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1055e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0)) == 0) {
            *(int32_t*)(&g_data_0x25894d8) = ((int32_t)x1);
            auto call_1_1 = operator_new@plt(424);
            sub_13e4400();
            *(int64_t*)(&g_data_0x25894f0) = call_1_1;
            sub_13e4ac8(call_1_1);
            sub_13e46b4(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e507c(*(int64_t*)(&g_data_0x25894f0), 1);
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(*(int64_t*)(&g_data_0x25894f0), &local_8);
            sub_13eb96c(*(int64_t*)(&g_data_0x25894f0));
            auto call_1_8 = sub_1055240(arg2);
            x0 = (int64_t)(call_1_8);
        }
        return x0;
        // 0x1055e04..0x1055ef8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1055fec (860 bytes, 215 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1055fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        if (((int32_t)(x0)) != 0) {
            loc_1056028: // loop header
            return x0;
        }
        if (((int32_t)x19) != 0) {
            x23 = 0;
            x24 = (int64_t)(((int32_t)(x19)));
            do {
                sub_dce460(sp, arg2, /* sret_x8= */ &local_8);
                GeneralAwardSet_vfunc_4_0x7eff94(&local_28, &local_8);
                if (x27 != 0) {
                    if (x28 != x27) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x28) - 0x10));
                            }
                            x25 = (int64_t)((x28 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x38))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x28) - 0x28));
                            }
                            x28 = (int64_t)(x25);
                        } while (x27 != x28);
                        x0 = (int64_t)(local_10);
                        goto loc_10560e8;
                    }
                    x0 = (int64_t)(x27);
                    loc_10560e8:
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(x23) < (uint64_t)(x24));
        }
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_885c04(&local_48, arg2, &local_28, 9, ((int32_t)x19));
        sub_1056348(&local_28);
        auto vcall_16_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d2c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_16_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_16_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_16_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = (int64_t)("EASquared");
            x24 = (int64_t)(g_data_0x1c7dc30);
            do {
                auto vcall_18_1 = x22->vfunc_5(x23, x20, ((int32_t)x19), x24);
                x0 = (int64_t)(vcall_18_1);
                x22 = (int64_t)((x22 + 48));
            } while (x27 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_21_1 = sub_96c98c(x21);
            x0 = (int64_t)(call_21_1);
        }
        local_28 = (int64_t)(&vtable_GeneralAwardSet);
        if (x19 == 0) goto loc_1056028;
        if (x20 != x19) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                }
                x21 = (int64_t)((x20 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                }
                x20 = (int64_t)(x21);
            } while (x19 != x20);
            x0 = (int64_t)(local_30);
            goto loc_1056248;
        }
        x0 = (int64_t)(x19);
        loc_1056248:
        auto call_31_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_31_1);
        goto loc_1056028;
        // 0x1055fec..0x1056348: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 57 basic blocks (3 unwind)
    }

    // helper @ 0x1056348 (292 bytes, 73 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1056348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_10();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_8bf6fc();
            local_20 = 0;
            local_20 = 26;
            local_8 = 0;
            local_8 = 10;
            std::string sso_20 = "PremiumPinata";
            local_18 = 0;
            auto vcall_1_2 = arg0->vfunc_6(call_1_1, 9, &sso_20, &local_8);
            x0 = (int64_t)(vcall_1_2);
            if (((local_8) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x1056348..0x105646c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x105d364 (12 bytes, 3 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105d364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x105d364..0x105d370: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x105d4d8 (148 bytes, 37 instructions, role=helper_d7, classCallers=14)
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

    // helper @ 0x10913d0 (168 bytes, 42 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10913d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x1a0) = -1;
        auto v0_1 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c)))))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c))))))));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((((float)((int32_t)(((int32_t)(v0_1))))) * 0.02f));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0x1a8) = (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x1ac) = 1;
        return (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        // 0x10913d0..0x1091478: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1099814 (520 bytes, 130 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1099814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x20))) != 0) {
            auto call_1_1 = sub_109f888(arg0);
            x0 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x24) {
            x25 = (int64_t)((arg1 + 1));
            loc_1099870: // loop header
            auto call_4_1 = sub_11a4fec(x21, /* sret_x8= */ &local_10);
            x0 = (int64_t)(call_4_1);
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
            x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if (x22 == x26) {
                loc_1099888: // loop header
                if (((local_10) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_6_1);
                }
                x21 = (int64_t)((x21 + 136));
                if (x21 != x24) goto loc_1099870;
                goto loc_109999c;
            }
            loc_10998b4: // loop header
            auto v10_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1) : *(int64_t*)((char*)((x22 + 0x8)) + 0x8));
            auto v10_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x2 = (int64_t)(v10_1);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1));
            x9 = (int64_t)(*(uint8_t*)((x22 + 0x8)));
            x10 = (int64_t)((x22 + 0x8));
            x11 = (int64_t)(*(uint8_t*)(arg1));
            if (x2 != v10_2) goto loc_10998a8;
            x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x18) : (x10 + 1)));
            x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_109993c;
                x9 = 0;
                do {
                    if (((int32_t)(*(uint8_t*)((char*)((x22 + x9)) + 0x9))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_10998a8;
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != x9);
                goto loc_109993c;
            }
            if (x2 != 0) {
                auto call_18_1 = memcmp@plt();
                x0 = (int64_t)(call_18_1);
                if (((int32_t)(x0)) != 0) goto loc_10998a8;
            }
            loc_109993c:
            auto call_19_1 = sub_10a1eac(x0, x21, x22);
            x0 = (int64_t)(call_19_1);
            if (((x0) & 1) != 0) goto loc_10998a8;
            auto call_20_1 = sub_1064de0(x22, &local_10);
            x0 = (int64_t)(call_20_1);
            if (((x0) & 1) == 0) goto loc_10998a8;
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)(x8) = x22;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                x22 = (int64_t)((x22 + 176));
                if (x22 != x26) goto loc_10998b4;
                goto loc_1099888;
            }
            auto call_24_1 = sub_10a4a6c(sret_x8, &local_8);
            x0 = (int64_t)(call_24_1);
            goto loc_10998a8;
        }
        loc_109999c:
        return x0;
        loc_10998a8: // loop header
        x22 = (int64_t)((x22 + 176));
        if (x22 == x26) goto loc_1099888;
        goto loc_10998b4;
        // 0x1099814..0x1099a1c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0x109b150 (1860 bytes, 465 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109b150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_140 = 0, local_18 = 0, local_8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        *(uint8_t*)(arg1) = 0;
        *(uint8_t*)(arg2) = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_b8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_b8);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b8);
                x22 = (int64_t)(call_2_1);
                goto loc_109b1d8;
            }
        }
        x22 = 0;
        loc_109b1d8:
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        x22->vfunc_21(/* sret_x8= */ &local_8);
        x8 = (int64_t)(local_8);
        x25 = (int64_t)(&local_8);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_10) == 43) {
            auto call_5_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (x25 | 1) : local_18), "com.popcap.pvz2.pinata.mystery.consume.free", 43);
            x23 = (int64_t)((((int32_t)x8) & 1));
            if (((int32_t)(call_5_1)) == 0) goto loc_109b550;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_b8);
        x23 = (int64_t)(local_b8);
        if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_c0) == 51) {
            auto call_11_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? (&local_b8 | 1) : local_c8), "com.popcap.pvz2.android.pinata.mystery.consume.free", 51);
            x22 = (int64_t)((((int32_t)(call_11_1)) == 0));
            if ((((int32_t)x23) & 1) != 0) goto loc_109b2fc;
            goto loc_109b304;
        }
        x22 = 0;
        if ((((int32_t)x23) & 1) != 0) {
            loc_109b2fc:
            operator_delete@plt(local_c8);
        }
        loc_109b304:
        if (((int32_t)((((int32_t)(local_8)) & 1))) != 0) {
            loc_109b310: // loop header
            operator_delete@plt(local_18);
        }
        loc_109b318: // loop header
        if (((int32_t)x22) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
            if (x22 == 0) {
                operator_new@plt(40);
                sub_109f36c();
                x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(arg0);
            x23->vfunc_21(/* sret_x8= */ &local_8);
            auto call_24_3 = sub_109aa68(x22, &local_8);
            sub_852c5c(&local_b8, call_24_3);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
            if (x22 == 0) {
                auto call_27_1 = operator_new@plt(40);
                sub_109f36c(call_27_1);
                x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_32_2 = sub_109b894(x22, x23);
            sub_867f00(&local_8, call_32_2);
            x22 = (int64_t)TimeMgr::GetInstance();
            auto call_34_1 = sub_111b408(x22);
            x8 = (int64_t)(local_d8);
            if (call_34_1 > x8) {
                *(uint8_t*)(arg2) = 1;
                x21 = -1;
                x22 = 0;
            } else {
                x22 = 1;
                if (x8 >= 1) {
                    if (local_d0 >= 1) {
                        if (((int32_t)(local_b0)) >= 1) {
                            sub_1064884(&local_8, /* sret_x8= */ &local_140);
                            auto call_39_2 = sub_5d8abc(&local_140);
                            RtWeakPtr_Reset_0x14d9154(&local_140);
                            x21 = (int64_t)(((int32_t)(call_39_2)));
                            if (((x21) & 1) != 0) {
                                RtWeakPtr_InitNull_0x14d90dc(sp);
                                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                                auto call_40_3 = sub_109ac80(sp);
                                RtWeakPtr_Reset_0x14d9154(sp);
                                x21 = (int64_t)(local_b0);
                                x22 = (int64_t)(call_40_3);
                                if (x22 != 0) {
                                    x21 = (int64_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x18)))));
                                }
                                if (((int32_t)x21) <= 0) goto loc_109b648;
                                loc_109b548: // loop header
                                x22 = 0;
                                goto loc_109b560;
                            }
                        }
                        x22 = 1;
                    }
                }
            }
            loc_109b560: // loop header
            MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_8);
            if (((local_118) & 1) != 0) {
                operator_delete@plt(local_128);
            }
            if (x20 != 0) {
                if (arg1 != x20) {
                    do {
                        ((RtObject*)((x19 - 0xb0)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0xb0));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_f8);
                    goto loc_109b5b0;
                }
                x0 = (int64_t)(x20);
                loc_109b5b0:
                operator_delete@plt(x0);
            }
            if (x19 != 0) {
                x8 = (int64_t)(local_e8);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_e0);
                    goto loc_109b5f8;
                }
                x0 = (int64_t)(x19);
                loc_109b5f8:
                operator_delete@plt(x0);
            }
            if (((local_b8) & 1) != 0) {
                operator_delete@plt(local_c8);
            }
            if ((((int32_t)x22) & 1) == 0) goto loc_109b618;
        }
        x21 = -1;
        loc_109b618:
        return ((int32_t)x21);
        loc_109b550:
        x22 = 1;
        if (((int32_t)x23) != 0) goto loc_109b310;
        goto loc_109b318;
        loc_109b648:
        x8 = (int64_t)(local_110);
        if (((int32_t)(x8)) != 4) {
            if (((int32_t)x8) != 1) goto loc_109b548;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_76_2 = x20->vfunc_11();
        if (((int32_t)(vcall_76_2)) != 5) goto loc_109b548;
        *(uint8_t*)(arg1) = 1;
        x22 = 0;
        goto loc_109b560;
        // 0x109b150..0x109b894: 465 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 126 basic blocks (14 unwind)
    }

    // helper @ 0x109bf50 (744 bytes, 186 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109bf50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(uint8_t*)(arg0) = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        if (x0 == 0) {
            operator_new@plt(40);
            sub_109f36c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        }
        sub_1099814(x0, arg1, /* sret_x8= */ &local_18);
        if (x26 == x27) {
            loc_109bfc4: // loop header
            x0 = (int64_t)(local_18);
            x21 = 0xffffffffffffffff;
            if (x0 != 0) {
                loc_109bfd0: // loop header
                operator_delete@plt(x0);
            }
            loc_109bfd8: // loop header
            return x21;
        }
        if (x27 != x26) {
            x21 = 0xffffffffffffffff;
            x28 = 0;
            do {
                x22 = (int64_t)(*(int64_t*)(x27));
                if ((((int32_t)x20) & 1) != 0) {
                    sub_1064884(x22, /* sret_x8= */ &local_10);
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_10);
                    auto vcall_14_2 = x23->vfunc_11();
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    if (((int32_t)(((int32_t)(vcall_14_2)))) != 5) goto loc_109c170;
                }
                x23 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
                if (x23 == 0) {
                    auto call_16_1 = operator_new@plt(40);
                    sub_109f36c(call_16_1);
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
                }
                sub_1064884(x22, /* sret_x8= */ &local_8);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_21_2 = sub_109c238(x23, x22, 1);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x22 = (int64_t)(call_21_2);
                if (x22 >= 1) {
                    if (x21 != -1) {
                        x28 = (int64_t)((((int32_t)x28) | ((int32_t)((x21 != x22)))));
                    } else {
                        x21 = (int64_t)(x22);
                    }
                }
                loc_109c170:
                x27 = (int64_t)((x27 + 8));
            } while (x26 != x27);
            if ((((int32_t)x28) & 1) != 0) goto loc_109bfc4;
            goto loc_109c188;
        }
        x21 = 0xffffffffffffffff;
        loc_109c188:
        *(uint8_t*)(arg0) = 1;
        x0 = (int64_t)(local_18);
        if (x0 != 0) goto loc_109bfd0;
        goto loc_109bfd8;
        // 0x109bf50..0x109c238: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 49 basic blocks (7 unwind)
    }

    // helper @ 0x109c238 (656 bytes, 164 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109c238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(arg0);
        if (x1 != 0) {
            x1->vfunc_21(/* sret_x8= */ &local_8);
            auto call_1_2 = sub_109aa68(arg0, &local_8);
            sub_852c5c(&local_20, call_1_2);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (local_60 != local_68) {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_6_1 = sub_111b408(x20);
                x0 = (int64_t)(call_6_1);
                if ((((int32_t)x19) & 1) != 0) {
                    if (((int32_t)(local_78)) == 0) goto loc_109c308;
                }
                if (local_38 <= x0) goto loc_109c358;
            }
            loc_109c308:
            x19 = 0;
            if (((local_80) & 1) != 0) {
                loc_109c314: // loop header
                operator_delete@plt(local_90);
            }
            loc_109c31c: // loop header
            if (x22 == 0) goto loc_109c37c;
            if (x20 == x22) goto loc_109c370;
            do {
                ((RtObject*)((x20 - 0xb0)))->vfunc_2();
                x20 = (int64_t)((x20 - 0xb0));
            } while (x22 != x20);
            x0 = (int64_t)(local_60);
            goto loc_109c374;
        }
        x19 = 0;
        loc_109c3d4:
        return x19;
        loc_109c358:
        x19 = (int64_t)((((local_40 - x0) < 0) ? 0 : (local_40 - x0)));
        if (((local_80) & 1) != 0) goto loc_109c314;
        goto loc_109c31c;
        loc_109c370:
        x0 = (int64_t)(x22);
        loc_109c374:
        operator_delete@plt(x0);
        loc_109c37c:
        if (x20 != 0) {
            x8 = (int64_t)(local_50);
            if (x8 != x20) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                x0 = (int64_t)(local_48);
                goto loc_109c3bc;
            }
            x0 = (int64_t)(x20);
            loc_109c3bc:
            operator_delete@plt(x0);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        goto loc_109c3d4;
        // 0x109c238..0x109c4c8: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 56 basic blocks (3 unwind)
    }

    // helper @ 0x10a104c (468 bytes, 117 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a104c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0xa8))) >= 1) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            x21 = (int64_t)(vcall_3_1);
            if (x21 == 0) goto loc_10a1124;
            sub_1064884(arg2, /* sret_x8= */ &local_18);
            auto call_4_2 = sub_5d8abc(&local_18);
            if (((call_4_2) & 1) == 0) goto loc_10a118c;
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, &local_18, /* sret_x8= */ &local_20);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_10a112c;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_10a112c;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x22 = (int64_t)(call_7_1);
            goto loc_10a1130;
        }
        x19 = 0;
        loc_10a1198:
        return ((int32_t)x19);
        loc_10a1124:
        x19 = 1;
        goto loc_10a1198;
        loc_10a112c:
        x22 = 0;
        loc_10a1130:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x22->vfunc_21(/* sret_x8= */ sp);
        auto call_11_3 = sub_14559ec(x21, sp, *(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)(call_11_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (x20 != 0) {
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x18))) >= ((int32_t)(*(int32_t*)((char*)(arg2) + 0xa8)))));
        } else {
            loc_10a118c:
            x19 = 0;
        }
        RtWeakPtr_Reset_0x14d9154();
        goto loc_10a1198;
        // 0x10a104c..0x10a1220: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x10a163c (868 bytes, 217 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a163c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        arg1->vfunc_23(/* sret_x8= */ &local_40);
        auto vcall_2_2 = arg1->vfunc_12();
        x20 = (int64_t)(((int32_t)(vcall_2_2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x26) {
            x27 = (int64_t)((&local_8 | 1));
            x28 = (int64_t)((&local_40 | 1));
            do {
                sub_11a4fec(x21, /* sret_x8= */ &local_28);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                if (x22 == x19) {
                } else {
                    loc_10a16ec:
                    sub_1064884(x22, /* sret_x8= */ &local_20);
                    auto call_7_2 = sub_5d8abc(&local_20);
                    if (((call_7_2) & 1) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
                        x23->vfunc_23(/* sret_x8= */ &local_8);
                        x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                        x8 = (int64_t)(local_8);
                        x9 = (int64_t)(((uint64_t)(local_8) >> 1));
                        x10 = (int64_t)(local_40);
                        if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_48)) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : local_50));
                            if ((((int32_t)x8) & 1) != 0) goto loc_10a17fc;
                            if (x2 == 0) goto loc_10a1810;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x27);
                            loc_10a17c8: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_10a17c8;
                                goto loc_10a1810;
                            }
                        }
                        if ((((int32_t)x8) & 1) != 0) {
                            x0 = (int64_t)(x24);
                            loc_10a1864:
                            operator_delete@plt(x0);
                        }
                    }
                    loc_10a1868:
                    x23 = 1;
                    loc_10a186c:
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    if ((((int32_t)x23) & 1) != 0) goto loc_10a16e0;
                    x19 = 1;
                    if (((local_28) & 1) != 0) goto loc_10a1894;
                    goto loc_10a189c;
                }
                loc_10a1888:
                x19 = 0;
                if (((local_28) & 1) != 0) {
                    loc_10a1894:
                    operator_delete@plt(local_38);
                }
                loc_10a189c:
                if (((int32_t)x19) != 0) goto loc_10a18f8;
                x21 = (int64_t)((x21 + 136));
            } while (x21 != x26);
        }
        x19 = (int64_t)(g_data_0x2589e30);
        if (((local_40) & 1) != 0) {
            loc_10a18bc: // loop header
            operator_delete@plt(local_50);
        }
        loc_10a18c4: // loop header
        return x19;
        loc_10a16e0: // loop header
        x22 = (int64_t)((x22 + 176));
        if (x22 == x19) goto loc_10a1888;
        goto loc_10a16ec;
        loc_10a17fc:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) != 0) {
                x0 = (int64_t)(x24);
                goto loc_10a1864;
            }
        }
        loc_10a1810:
        auto vcall_24_1 = x23->vfunc_12();
        if (((int32_t)(vcall_24_1)) == ((int32_t)x20)) {
            auto call_25_1 = sub_1064de0(x22, &local_28);
            x23 = (int64_t)(((int32_t)(call_25_1)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if ((((int32_t)x23) & 1) == 0) goto loc_10a1868;
            x23 = 0;
            goto loc_10a186c;
        }
        if (((local_8) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_10a1864;
        }
        goto loc_10a1868;
        loc_10a18f8:
        if (((local_40) & 1) != 0) goto loc_10a18bc;
        goto loc_10a18c4;
        // 0x10a163c..0x10a19a0: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 62 basic blocks (5 unwind)
    }

    // helper @ 0x10a1eac (360 bytes, 90 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a1eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_8 = 0;
        sub_1064884(arg2, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg2);
        if (((x0) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x58));
            if (((int32_t)(x8)) != 4) {
                if (((int32_t)x8) != 1) goto loc_10a1f90;
            }
            sub_1064884(arg2, /* sret_x8= */ sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            auto vcall_7_2 = x21->vfunc_11();
            auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_3);
            if (((int32_t)(((int32_t)(vcall_7_2)))) != 5) goto loc_10a1f90;
        }
        x19 = 0;
        loc_10a1fa0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return (((int32_t)x19) & 1);
        loc_10a1f90:
        auto call_9_1 = sub_10a104c(x0, arg1, arg2);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        goto loc_10a1fa0;
        // 0x10a1eac..0x10a2014: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x10a4a6c (324 bytes, 81 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a4a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_10a4b8c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_10a4b18;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_10a4b18:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_10a4b24: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10a4b8c:
        x23 = 0;
        goto loc_10a4b24;
        // 0x10a4a6c..0x10a4bb0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x10dd3f0 (104 bytes, 26 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd3f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_10dcf14(arg0, ((int32_t)(((int32_t)(arg3)))), arg1);
        sub_7da694(*(int64_t*)((char*)(arg0) + 0xe8), call_0_1, arg2, (arg0 + 184));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0xf0) = x20;
        }
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        return x20;
        // 0x10dd3f0..0x10dd458: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10dd584 (56 bytes, 14 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_7da694(*(int64_t*)((char*)(arg0) + 0xe8), arg1, arg2, (arg0 + 184));
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        return arg1;
        // 0x10dd584..0x10dd5bc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ddbb4 (496 bytes, 124 instructions, role=helper_d5, classCallers=30)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ddbb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, g_data_0x1c48058, 0);
        sub_153bc90(&local_8, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg1)))), (arg0 + 184), &local_30, &local_8, call_0_4);
        *(int64_t*)((char*)(arg0) + 0xf8) = call_0_1;
        x20 = (int64_t)(call_0_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        }
        sub_5d7904(g_data_0x258ab48);
        auto call_2_2 = sub_1523624();
        auto call_2_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 46);
        auto v2_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_2_2))))) - ((int32_t)(call_2_3)));
        sub_5d7904(g_data_0x258ab48);
        auto call_2_6 = sub_152362c();
        auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        sub_5d7904(g_data_0x258ab48);
        auto call_2_9 = sub_1523624();
        sub_5d7904(g_data_0x258ab48);
        auto call_2_11 = sub_152362c();
        x20->vfunc_52(((int32_t)(v2_4)), ((int32_t)((((int32_t)(call_2_7)) - ((int32_t)(((int32_t)(call_2_6))))))), ((int32_t)(((int32_t)(call_2_9)))), ((int32_t)(call_2_11)));
        sub_637758(&local_30, g_data_0x258ab48, 1);
        sub_637758(&local_8, g_data_0x258ab70, 1);
        sub_12ba628(*(int64_t*)((char*)(arg0) + 0xf8), &local_30, &local_8);
        auto vcall_2_16 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xf8));
        *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(arg0) + 0xf8);
        x0 = (int64_t)(vcall_2_16);
        return x0;
        // 0x10ddbb4..0x10ddda4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x10ddda4 (156 bytes, 39 instructions, role=helper_d4, classCallers=30)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ddda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        sub_10ddbb4(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        x21 = (int64_t)((arg0 + 256));
        if (x21 != x0) {
            if (x0 == 0) goto loc_10dddec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10ddde8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10ddde8:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_10dddec:
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x8 != 0) {
            if (arg2 == x8) goto loc_10dde14;
            *(int64_t*)((char*)(arg0) + 0x120) = x8;
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            goto loc_10dde2c;
        }
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        loc_10dde2c:
        return x0;
        loc_10dde14:
        *(int64_t*)((char*)(arg0) + 0x120) = x21;
        auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x20)))->vfunc_3(x21);
        x0 = (int64_t)(vcall_9_1);
        goto loc_10dde2c;
        // 0x10ddda4..0x10dde40: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x10dde40 (540 bytes, 135 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dde40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_44 = 0;
        local_30 = 0;
        local_20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((arg0 + 312)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((arg0 + 312));
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg0) + 0x148), *(int64_t*)((char*)(arg0) + 0x140));
        }
        auto v3_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        sub_16b5010(x20, &local_20, &local_44, &local_40, ((float)((int32_t)(((int32_t)(v3_1))))));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_40))); // 0x10ddee0
        *(float*)((char*)(arg0) + 0x16c) = s0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x150))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((arg0 + 336)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((arg0 + 336));
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg0) + 0x160), *(int64_t*)((char*)(arg0) + 0x158));
        }
        auto v8_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        sub_16b5010(x20, sp, &local_44, &local_1c, ((float)((int32_t)(((int32_t)(v8_1))))));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_1c))); // 0x10ddf5c
        *(float*)((char*)(arg0) + 0x168) = s0;
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
        auto call_10_2 = sub_5d7904(g_data_0x258a990);
        auto v10_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1b4))) + ((int32_t)(((int32_t)(call_10_1))))))) + ((int32_t)(local_40)));
        auto v10_4 = (((int32_t)((((int32_t)(v10_3)) + ((int32_t)(local_1c))))) + (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        auto v10_5 = (((int32_t)((((int32_t)(v10_4)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0)))))) + ((int32_t)(*(int32_t*)((char*)(call_10_2) + 0x4c))));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(v10_5));
        auto v10_6 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))));
        auto v10_7 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) + 1));
        auto v10_8 = ((int32_t)(((int32_t)(((((int32_t)(v10_6)) >= 0) ? ((int32_t)(v10_6)) : (((int32_t)(v10_6)) + 1))))) >> 1);
        auto vcall_10_9 = arg0->vfunc_52(v10_8, ((int32_t)(((int32_t)(v10_7))) >> 1), *(int32_t*)((char*)(arg0) + 0x4c), v10_5);
        x0 = (int64_t)(vcall_10_9);
        return x0;
        // 0x10dde40..0x10de05c: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x10eb368 (112 bytes, 28 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10eb368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b214(x21);
        *(int64_t*)((char*)(arg0) + 0x30) = call_2_1;
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)x19);
        return sub_10ea9e0();
        // 0x10eb368..0x10eb3d8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10eb978 (16 bytes, 4 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10eb978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x50) = (*(int64_t*)((char*)(arg0) + 0x50) + ((int64_t)(int32_t)(((int32_t)(arg1)))));
        return sub_10ea9e0(arg0);
        // 0x10eb978..0x10eb988: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10eb988 (16 bytes, 4 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10eb988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x58) = (*(int64_t*)((char*)(arg0) + 0x58) + ((int64_t)(int32_t)(((int32_t)(arg1)))));
        return sub_10ea9e0(arg0);
        // 0x10eb988..0x10eb998: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11484c4 (24 bytes, 6 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11484c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)(arg0) = 1;
        return sub_5afa28((arg0 + 0x8), g_data_0x1c7dc30, 0);
        // 0x11484c4..0x11484dc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11484dc (228 bytes, 57 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11484dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x8))) >> 1) : *(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        x19 = (int64_t)((arg0 + 0x8));
        if (v0_1 != 0) {
            sub_60fb50(arg0, "\n", 1);
        }
        sub_695840("- ", arg1, /* sret_x8= */ sp);
        auto call_2_2 = sub_60fb50(arg0, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x11484dc..0x11485c0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11485c0 (256 bytes, 64 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11485c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_11489cc(sp, (arg0 + 40));
        auto call_0_2 = sub_11486c0(call_0_1, sp, arg1, arg2);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(arg1);
        if (x22 != 0) {
            if (arg1 != x22) {
                do {
                    ((RtObject*)((x20 - 0x58)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x58));
                } while (x22 != x20);
                x0 = (int64_t)(local_0);
                goto loc_1148640;
            }
            x0 = (int64_t)(x22);
            loc_1148640:
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        // 0x11485c0..0x11486c0: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x11486c0 (780 bytes, 195 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11486c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_20 = (int64_t)(arg1);
        x9 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(arg1) + 0x8) == x21) {
            x19 = -1;
        } else {
            local_8 = (int64_t)(x9);
            local_10 = (int64_t)((arg2 + 1));
            x19 = 0;
            x25 = (int64_t)((&local_30 | 1));
            x26 = (int64_t)((arg3 + 1));
            x27 = 88;
            do {
                auto v3_1 = (((((int32_t)(*(uint8_t*)(((x21 + (x19 * x27)) + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(((x21 + (x19 * x27)) + 0x20))) >> 1) : *(int64_t*)((char*)(((x21 + (x19 * x27)) + 0x20)) + 0x8));
                auto v3_2 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x2 = (int64_t)(v3_1);
                x8 = (int64_t)(((x21 + (x19 * x27)) + 0x20));
                x9 = (int64_t)(*(uint8_t*)(((x21 + (x19 * x27)) + 0x20)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(((x21 + (x19 * x27)) + 0x20))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(x22));
                if (x2 == v3_2) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_10 : *(int64_t*)((char*)(x22) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_11487c4;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_114894c;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_11487c4;
                    }
                    if (x2 != 0) {
                        auto call_11_1 = memcmp@plt();
                        if (((int32_t)(call_11_1)) != 0) goto loc_114894c;
                    }
                    loc_11487c4:
                    bool cond_12 = (*(int64_t*)((char*)((x21 + (x19 * x27))) + 0x40) != *(int64_t*)((char*)((x21 + (x19 * x27))) + 0x38));
                    int64_t prev_x21_12 = x21;
                    x21 = (int64_t)(*(int64_t*)((char*)((x21 + (x19 * x27))) + 0x40));
                    x28 = (int64_t)(*(int64_t*)((char*)((prev_x21_12 + (x19 * x27))) + 0x38));
                    if (!cond_12) {
                        goto loc_1148988;
                    }
                    loc_11487dc:
                    if (x28 != x21) {
                        local_38 = 0;
                        local_40 = 0;
                        local_30 = 0;
                        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                            local_40 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                            *(__int128*)(&local_30) = *(__int128*)(x28);
                        } else {
                            x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_11489c0;
                            x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                            if ((uint64_t)(x23) < (uint64_t)(23)) {
                                local_30 = (int64_t)(((int32_t)((x23 << 1))));
                                if (x23 != 0) goto loc_1148864;
                                goto loc_1148874;
                            }
                            auto call_22_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                            local_30 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                            x25 = (int64_t)(call_22_1);
                            x27 = 88;
                            loc_1148864:
                            memcpy@plt(x25, x24, x23);
                            loc_1148874:
                            *(uint8_t*)((char*)(x25) + x23) = 0;
                        }
                        auto v25_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
                        x2 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                        x8 = (int64_t)(local_30);
                        x9 = (int64_t)(((uint64_t)(local_30) >> 1));
                        x10 = (int64_t)(*(uint8_t*)(arg3));
                        if (x2 == v25_1) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg3) + 0x10)));
                            if ((((int32_t)x8) & 1) != 0) goto loc_114891c;
                            if (x2 == 0) goto loc_1148988;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x25);
                            loc_11488d4: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_11488d4;
                                local_1c = (int64_t)(((int32_t)x19));
                                x24 = 1;
                                if ((((int32_t)x8) & 1) != 0) goto loc_1148914;
                                loc_1148904: // loop header
                                if (((int32_t)x24) == 0) goto loc_11487d8;
                                goto loc_1148984;
                            }
                        }
                        x24 = 0;
                        if ((((int32_t)x8) & 1) == 0) goto loc_1148904;
                        loc_1148914:
                        loc_114893c:
                        operator_delete@plt(x23);
                        if (((int32_t)x24) == 0) goto loc_11487d8;
                        goto loc_1148984;
                    }
                }
                loc_114894c:
                x19 = (int64_t)((x19 + 1));
                x21 = (int64_t)(*(int64_t*)(local_20));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(local_20) + 0x8) - x21)) >> 3) * 0x2e8ba2e8ba2e8ba3)) > (uint64_t)(x19));
            x19 = -1;
            loc_1148988:
            x9 = (int64_t)(local_8);
        }
        return ((int32_t)x19);
        loc_11487d8: // loop header
        x28 = (int64_t)((x28 + 24));
        goto loc_11487dc;
        loc_114891c:
        if (x2 != 0) {
            auto call_37_1 = memcmp@plt();
            if (((int32_t)(call_37_1)) != 0) {
                x24 = 0;
                goto loc_114893c;
            }
        }
        local_1c = (int64_t)(((int32_t)x19));
        x24 = 1;
        goto loc_114893c;
        loc_1148984:
        x19 = (int64_t)(local_1c);
        goto loc_1148988;
        loc_11489c0:
        throw_length_error_0x5ac64c(&local_30);
        // 0x11486c0..0x11489cc: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 20 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
    }

    // helper @ 0x11489cc (260 bytes, 65 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11489cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0x2e8ba2e8ba2e8ba3));
            if ((uint64_t)(x21) >= (uint64_t)(0x2e8ba2e8ba2e8bb)) goto loc_1148a78;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 88));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_1148ae4(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 88);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 88));
                    x21 = (int64_t)((x21 + 88));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_1148a78:
        throw_length_error_0x5ac8b8(arg0);
        // 0x11489cc..0x1148ad0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1148ae4 (484 bytes, 121 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1148ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1148c6c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_1148b88;
                goto loc_1148b98;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_1148b88:
            memcpy@plt(x21, x23, x22);
            loc_1148b98:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_ProductFilterProps;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1148c74;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_1148c24;
                goto loc_1148c34;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x22;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_1148c24:
            memcpy@plt(x24, x23, x22);
            loc_1148c34:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_18_1 = sub_603560((arg0 + 56), (arg1 + 56));
        *(uint8_t*)((char*)(arg0) + 0x52) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x52)));
        *(uint16_t*)((char*)(arg0) + 0x50) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x50)));
        return call_18_1;
        loc_1148c6c:
        throw_length_error_0x5ac64c(arg0);
        loc_1148c74:
        throw_length_error_0x5ac64c(x21);
        // 0x1148ae4..0x1148cc8: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x1148cd8 (1076 bytes, 269 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1148cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        sub_5afa28((arg0 + 32), g_data_0x1c7dc30, 0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "M");
        local_38 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        local_40 = (int64_t)(call_2_6);
        sub_1149120(x20, 102, &local_38, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_6_3 = sub_14d8788();
        auto call_6_4 = sub_14d89ec(call_6_3, local_38);
        local_40 = (int64_t)(g_data_0x1c48058);
        x0 = (int64_t)(call_6_4);
        if (x20 != 0) {
            if (*(int64_t*)((char*)(x20) + 0x30) != *(int64_t*)((char*)(x20) + 0x28)) goto loc_1148e8c;
        }
        loc_1148e64: // loop header
        return x0;
        loc_1148e8c:
        auto call_10_1 = sub_7e6670();
        x21 = (int64_t)(((int32_t)(call_10_1)));
        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
        if (x22 == 0) {
            auto call_11_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_11_1;
            *(int32_t*)((char*)(call_11_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_11_1) + 0x88) = 0;
            *(int64_t*)(call_11_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_11_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_11_1 + 0x80)) = 0;
            memset@plt((call_11_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_11_1) + 0x78) = (call_11_1 + 0x80);
            *(int64_t*)((call_11_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_11_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_11_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x90) = (call_11_1 + 0x98);
            *(int32_t*)((char*)(call_11_1) + 0xa8) = 141;
            x22 = (int64_t)(call_11_1);
        }
        sub_11beef0(x22, ((int32_t)x21), /* sret_x8= */ &local_48);
        x21 = (int64_t)(((char*)(&local_8) + 8));
        loc_1148f28: // loop header
        auto call_13_1 = sub_14ea3cc(&local_48);
        if (((call_13_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_28);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
            if (x22 != 0) {
                auto call_19_1 = IPVZStoreProduct_getRtClass_0x7e6414();
                auto vcall_19_2 = x22->vfunc_4(call_19_1);
                x22 = (int64_t)(((((vcall_19_2) & 1) != 0) ? x22 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (x22 != 0) {
                sub_1149238(arg0, x22, x20, /* sret_x8= */ &local_8);
                x22->vfunc_26(local_8);
                sub_1149648(arg0, x22, x21);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
            sub_14ea3b0(&local_48);
            goto loc_1148f28;
        }
        auto call_24_1 = sub_14ea1fc(&local_48);
        x0 = (int64_t)(call_24_1);
        goto loc_1148e64;
        // 0x1148cd8..0x114910c: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (8 unwind)
    }

    // helper @ 0x1149120 (280 bytes, 70 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1149120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x1149120..0x1149238: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1149238 (1040 bytes, 260 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1149238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(uint8_t*)(sret_x8) = 1;
        sub_5afa28((sret_x8 + 0x8), g_data_0x1c7dc30, 0);
        arg1->vfunc_22(/* sret_x8= */ &local_30);
        x23 = (int64_t)(local_30);
        if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_38) == 7) {
            auto call_1_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? (&local_30 | 1) : local_40), "costume", 7);
            x25 = (int64_t)((((int32_t)(call_1_1)) == 0));
            if ((((int32_t)x23) & 1) != 0) goto loc_1149300;
            goto loc_1149308;
        }
        x25 = 0;
        if ((((int32_t)x23) & 1) != 0) {
            loc_1149300:
            operator_delete@plt(local_40);
        }
        loc_1149308:
        if (((int32_t)x25) != 0) {
            auto vcall_6_1 = arg1->vfunc_23(/* sret_x8= */ &local_30);
            auto call_6_2 = sub_11498ac(vcall_6_1, &local_30, sret_x8);
            x0 = (int64_t)(call_6_2);
            if (((local_30) & 1) == 0) goto loc_11494e0;
            auto call_7_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_7_1);
            goto loc_11494e0;
        }
        arg1->vfunc_22(/* sret_x8= */ &local_30);
        arg1->vfunc_23(/* sret_x8= */ &local_18);
        auto call_8_3 = sub_11485c0(arg2, &local_30, &local_18);
        x23 = (int64_t)(((int32_t)(call_8_3)));
        if (((local_18) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_114942c;
            loc_114938c: // loop header
            if (((int32_t)x23) == -1) goto loc_114943c;
            loc_1149394: // loop header
            auto call_11_1 = sub_1148ae4(&local_30, (*(int64_t*)((char*)(arg2) + 0x28) + ((int64_t)(int32_t)(((int32_t)x23)) * (int64_t)(int32_t)(88))));
            auto call_11_2 = sub_1149a44(call_11_1, arg1, &local_30, sret_x8);
            auto call_11_3 = sub_1149fa4(call_11_2, arg1, arg2, sret_x8);
            if (((call_11_3) & 1) == 0) {
                *(uint8_t*)(sret_x8) = 0;
            }
            local_30 = (int64_t)(&vtable_ProductFilterProps);
            if (sret_x8 == 0) goto loc_11494a8;
            x8 = (int64_t)(local_70);
            if (x8 == sret_x8) goto loc_114949c;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (sret_x8 != x8);
            x0 = (int64_t)(local_68);
            goto loc_11494a0;
        }
        operator_delete@plt(local_28);
        if (((local_30) & 1) == 0) goto loc_114938c;
        loc_114942c:
        operator_delete@plt(local_40);
        if (((int32_t)x23) != -1) goto loc_1149394;
        loc_114943c:
        *(uint8_t*)(sret_x8) = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_22_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_22_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_22_1) + 0x19) = *(__int128*)((char*)("Removed - Item not in magento_filter.json") + 0x19);
        *(__int128*)(call_22_1) = *(__int128*)("Removed - Item not in magento_filter.json");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("Removed - Item not in magento_filter.json") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x29) = 0;
        auto call_22_2 = sub_11484dc(sret_x8, sp);
        x0 = (int64_t)(call_22_2);
        if (((local_0) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_23_1);
        }
        loc_11494e0:
        return x0;
        loc_114949c:
        x0 = (int64_t)(sret_x8);
        loc_11494a0:
        operator_delete@plt(x0);
        loc_11494a8:
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_30 = (int64_t)(&vtable_ObjectTypeDescriptor);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_30_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_30);
        x0 = (int64_t)(call_30_1);
        goto loc_11494e0;
        // 0x1149238..0x1149648: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 68 basic blocks (10 unwind)
    }

    // helper @ 0x1149648 (612 bytes, 153 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1149648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        if (v0_1 != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0x20)));
            x19 = (int64_t)((x0 + 0x20));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_11496a8;
                goto loc_11496bc;
            }
            if (*(int64_t*)((char*)(x0) + 0x28) != 0) {
                loc_11496a8:
                sub_60fb50(x19, "\n", 1);
            }
            loc_11496bc:
            arg1->vfunc_21(/* sret_x8= */ &local_8);
            auto call_6_2 = sub_757acc(&local_8, 0, "PRODUCT ", 8);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_6_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_6_2);
            *(int64_t*)(call_6_2) = 0;
            *(int64_t*)((char*)(call_6_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_2) + 0x10) = 0;
            auto call_6_3 = sub_60fb50(&local_20, ":\n", 2);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_6_3) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_6_3);
            *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_3) + 0x10) = 0;
            *(int64_t*)(call_6_3) = 0;
            auto v6_4 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_6_5 = sub_60fb50(&local_40, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v6_4);
            local_70 = (int64_t)(*(int64_t*)((char*)(call_6_5) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(call_6_5);
            *(int64_t*)((char*)(call_6_5) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_5) + 0x10) = 0;
            *(int64_t*)(call_6_5) = 0;
            auto call_6_6 = sub_60fb50(x19, ((((local_60) & 1) == 0) ? (&local_60 | 1) : *(int64_t*)((char*)(call_6_5) + 0x10)), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
            x0 = (int64_t)(call_6_6);
            if (((local_60) & 1) != 0) goto loc_11497d8;
            if (((local_40) & 1) != 0) goto loc_11497e8;
            loc_114979c: // loop header
            if (((local_20) & 1) != 0) goto loc_11497f8;
            loc_11497a4: // loop header
            if (((local_8) & 1) != 0) {
                loc_11497ac: // loop header
                auto call_10_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_10_1);
            }
        }
        loc_11497b4: // loop header
        return x0;
        loc_11497d8:
        auto call_13_1 = operator_delete@plt(local_70);
        x0 = (int64_t)(call_13_1);
        if (((local_40) & 1) == 0) goto loc_114979c;
        loc_11497e8:
        auto call_14_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_14_1);
        if (((local_20) & 1) == 0) goto loc_11497a4;
        loc_11497f8:
        auto call_15_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_15_1);
        if (((local_8) & 1) != 0) goto loc_11497ac;
        goto loc_11497b4;
        // 0x1149648..0x11498ac: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x11498ac (408 bytes, 102 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11498ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_44 = 0, local_48 = 0, local_68 = 0;
        local_44 = -1;
        auto call_0_1 = sub_14d0ec8((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), &local_44);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_14a0588();
            x20 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x28));
            x22 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x30));
            if (x20 != x22) {
                do {
                    sub_114a4ec(&local_48, x20);
                    auto call_2_2 = CostumeItemType_vfunc_2_0x114a854(&local_48);
                    x0 = (int64_t)(call_2_2);
                    if (((int32_t)(local_68)) == ((int32_t)(local_44))) goto loc_11499e4;
                    x20 = (int64_t)((x20 + 144));
                } while (x22 != x20);
            }
            auto call_4_1 = operator_new@plt(48);
            local_30 = (int64_t)(call_4_1);
            *(uint8_t*)((char*)(call_4_1) + 0x22) = 46;
            *(uint16_t*)((char*)(call_4_1) + 0x20) = 29811;
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
            *(__int128*)(call_4_1) = *(__int128*)("Can't find costume in costume list.");
            *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("Can't find costume in costume list.") + 0x10);
            *(uint8_t*)((char*)(call_4_1) + 0x23) = 0;
            auto call_4_2 = sub_11484dc(arg2, &local_20);
            x0 = (int64_t)(call_4_2);
            if (((local_20) & 1) == 0) goto loc_11499e0;
            x0 = (int64_t)(local_30);
            goto loc_11499dc;
        }
        auto call_6_1 = operator_new@plt(80);
        *(__int128*)(&local_0) = *(__int128*)(&"Q") /* rodata 0x1bc30a0: i32x4={81, 0, 67, 0} */;
        memcpy@plt(call_6_1, "Can't do a string to int conversion for the ObjectItem for costume.", 67);
        *(uint8_t*)((char*)(call_6_1) + 0x43) = 0;
        auto call_6_3 = sub_11484dc(arg2, sp);
        x0 = (int64_t)(call_6_3);
        if (((local_0) & 1) != 0) {
            x0 = (int64_t)(local_10);
            loc_11499dc:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        loc_11499e0:
        *(uint8_t*)(arg2) = 0;
        loc_11499e4:
        return x0;
        // 0x11498ac..0x1149a44: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1149a44 (1376 bytes, 344 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1149a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x50))) != 0) {
            auto vcall_1_1 = arg1->vfunc_8();
            if (((int32_t)(vcall_1_1)) <= 0) {
                auto call_2_1 = operator_new@plt(48);
                local_130 = (int64_t)(call_2_1);
                *(__int128*)(&local_120) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x1d) = *(__int128*)((char*)("Expect gems but PriceGems is zero or negative") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("Expect gems but PriceGems is zero or negative");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("Expect gems but PriceGems is zero or negative") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x2d) = 0;
                sub_11484dc(arg3, &local_120);
                if (((local_120) & 1) != 0) {
                    operator_delete@plt(local_130);
                }
            }
            auto vcall_4_1 = arg1->vfunc_9();
            if (((int32_t)(vcall_4_1)) >= 1) {
                auto call_5_1 = operator_new@plt(48);
                local_110 = (int64_t)(call_5_1);
                *(int32_t*)((char*)(call_5_1) + 0x20) = 0x7972746e;
                *(__int128*)(&local_100) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_5_1) = *(__int128*)("Expect gems but has PriceCoins entry");
                *(__int128*)((char*)(call_5_1) + 0x10) = *(__int128*)((char*)("Expect gems but has PriceCoins entry") + 0x10);
                *(uint8_t*)((char*)(call_5_1) + 0x24) = 0;
                sub_11484dc(arg3, &local_100);
                if (((local_100) & 1) != 0) {
                    operator_delete@plt(local_110);
                }
            }
            auto vcall_7_1 = arg1->vfunc_10();
            x0 = (int64_t)(vcall_7_1);
            if (((int32_t)(x0)) >= 1) {
                auto call_8_1 = operator_new@plt(48);
                local_f0 = (int64_t)(call_8_1);
                *(int32_t*)((char*)(call_8_1) + 0x20) = 0x7972746e;
                *(__int128*)(&local_e0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_8_1) = *(__int128*)("Expect gems but has PriceMints entry");
                *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("Expect gems but has PriceMints entry") + 0x10);
                *(uint8_t*)((char*)(call_8_1) + 0x24) = 0;
                auto call_8_2 = sub_11484dc(arg3, &local_e0);
                x0 = (int64_t)(call_8_2);
                if (((local_e0) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_f0);
                    x0 = (int64_t)(call_9_1);
                }
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x51))) != 0) {
            auto vcall_11_1 = arg1->vfunc_10();
            if (((int32_t)(vcall_11_1)) <= 0) {
                auto call_12_1 = operator_new@plt(48);
                local_d0 = (int64_t)(call_12_1);
                *(__int128*)(&local_c0) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
                *(__int128*)((char*)(call_12_1) + 0x1f) = *(__int128*)((char*)("Expect mints but PriceMints is zero or negative") + 0x1f);
                *(__int128*)(call_12_1) = *(__int128*)("Expect mints but PriceMints is zero or negative");
                *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("Expect mints but PriceMints is zero or negative") + 0x10);
                *(uint8_t*)((char*)(call_12_1) + 0x2f) = 0;
                sub_11484dc(arg3, &local_c0);
                if (((local_c0) & 1) != 0) {
                    operator_delete@plt(local_d0);
                }
            }
            auto vcall_14_1 = arg1->vfunc_9();
            if (((int32_t)(vcall_14_1)) >= 1) {
                auto call_15_1 = operator_new@plt(48);
                local_b0 = (int64_t)(call_15_1);
                *(__int128*)(&local_a0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_15_1) + 0x1d) = *(int64_t*)((char*)("Expect mints but has PriceCoins entry") + 0x1d);
                *(__int128*)(call_15_1) = *(__int128*)("Expect mints but has PriceCoins entry");
                *(__int128*)((char*)(call_15_1) + 0x10) = *(__int128*)((char*)("Expect mints but has PriceCoins entry") + 0x10);
                *(uint8_t*)((char*)(call_15_1) + 0x25) = 0;
                sub_11484dc(arg3, &local_a0);
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
            }
            auto vcall_17_1 = arg1->vfunc_8();
            x0 = (int64_t)(vcall_17_1);
            if (((int32_t)(x0)) >= 1) {
                auto call_18_1 = operator_new@plt(48);
                local_90 = (int64_t)(call_18_1);
                *(int32_t*)((char*)(call_18_1) + 0x20) = 0x7972746e;
                *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_18_1) = *(__int128*)("Expect mints but has PriceGems entry");
                *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("Expect mints but has PriceGems entry") + 0x10);
                *(uint8_t*)((char*)(call_18_1) + 0x24) = 0;
                auto call_18_2 = sub_11484dc(arg3, &local_80);
                x0 = (int64_t)(call_18_2);
                if (((local_80) & 1) != 0) {
                    auto call_19_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_19_1);
                }
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x52))) != 0) {
            auto vcall_21_1 = arg1->vfunc_8();
            if (((int32_t)(vcall_21_1)) >= 1) {
                auto call_22_1 = operator_new@plt(48);
                local_70 = (int64_t)(call_22_1);
                *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
                *(int64_t*)((char*)(call_22_1) + 0x1e) = *(int64_t*)((char*)("Expect dollars but has PriceGems entry") + 0x1e);
                *(__int128*)(call_22_1) = *(__int128*)("Expect dollars but has PriceGems entry");
                *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("Expect dollars but has PriceGems entry") + 0x10);
                *(uint8_t*)((char*)(call_22_1) + 0x26) = 0;
                sub_11484dc(arg3, &local_60);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
            }
            auto vcall_24_1 = arg1->vfunc_9();
            if (((int32_t)(vcall_24_1)) >= 1) {
                auto call_25_1 = operator_new@plt(48);
                local_50 = (int64_t)(call_25_1);
                *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
                *(int64_t*)((char*)(call_25_1) + 0x1f) = *(int64_t*)((char*)("Expect dollars but has PriceCoins entry") + 0x1f);
                *(__int128*)(call_25_1) = *(__int128*)("Expect dollars but has PriceCoins entry");
                *(__int128*)((char*)(call_25_1) + 0x10) = *(__int128*)((char*)("Expect dollars but has PriceCoins entry") + 0x10);
                *(uint8_t*)((char*)(call_25_1) + 0x27) = 0;
                sub_11484dc(arg3, &local_40);
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
            }
            auto vcall_27_1 = arg1->vfunc_10();
            if (((int32_t)(vcall_27_1)) >= 1) {
                auto call_28_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_28_1);
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
                *(int64_t*)((char*)(call_28_1) + 0x1f) = *(int64_t*)((char*)("Expect dollars but has PriceMints entry") + 0x1f);
                *(__int128*)(call_28_1) = *(__int128*)("Expect dollars but has PriceMints entry");
                *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("Expect dollars but has PriceMints entry") + 0x10);
                *(uint8_t*)((char*)(call_28_1) + 0x27) = 0;
                sub_11484dc(arg3, &local_20);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
            auto vcall_30_1 = arg1->vfunc_7();
            nzcv = arm64_fcmp_nzcv(vcall_30_1, 0.0f); // 0x1149e50
            x0 = (int64_t)(vcall_30_1);
            if (x0 <= 0.0f) {
                auto call_31_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_31_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
                *(__int128*)((char*)(call_31_1) + 0x1b) = *(__int128*)((char*)("Expect dollars but cost is zero or negative") + 0x1b);
                *(__int128*)(call_31_1) = *(__int128*)("Expect dollars but cost is zero or negative");
                *(__int128*)((char*)(call_31_1) + 0x10) = *(__int128*)((char*)("Expect dollars but cost is zero or negative") + 0x10);
                *(uint8_t*)((char*)(call_31_1) + 0x2b) = 0;
                auto call_31_2 = sub_11484dc(arg3, sp);
                x0 = (int64_t)(call_31_2);
                if (((local_0) & 1) != 0) {
                    auto call_32_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_32_1);
                }
            }
        }
        return x0;
        // 0x1149a44..0x1149fa4: 344 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (10 unwind)
    }

    // helper @ 0x1149fa4 (1176 bytes, 294 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1149fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0;
        arg1->vfunc_24(/* sret_x8= */ &local_58);
        x19 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                x22->vfunc_22(/* sret_x8= */ &local_30);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_50);
                x22->vfunc_23(/* sret_x8= */ &local_18);
                auto call_9_3 = sub_11485c0(arg2, &local_30, &local_18);
                x22 = (int64_t)(((int32_t)(call_9_3)));
                if (((local_18) & 1) == 0) {
                    if (((local_30) & 1) != 0) goto loc_114a11c;
                    loc_114a100: // loop header
                    if (((int32_t)x22) != -1) goto loc_114a12c;
                    goto loc_114a1bc;
                }
                operator_delete@plt(local_28);
                if (((local_30) & 1) == 0) goto loc_114a100;
                loc_114a11c:
                operator_delete@plt(local_40);
                if (((int32_t)x22) == -1) goto loc_114a1bc;
                loc_114a12c:
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            x21 = 2;
            if (x20 != 0) goto loc_114a158;
            goto loc_114a18c;
        }
        x21 = 2;
        if (x20 != 0) {
            loc_114a158: // loop header
            if (arg3 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_58);
                goto loc_114a184;
            }
            x0 = (int64_t)(x20);
            loc_114a184:
            operator_delete@plt(x0);
        }
        loc_114a18c: // loop header
        x0 = (int64_t)((((int32_t)x21) == 2));
        return x0;
        loc_114a1bc:
        x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
        x20->vfunc_23(/* sret_x8= */ &local_18);
        auto call_30_3 = sub_757acc(&local_18, 0, "Removed - Bundle item [", 23);
        local_40 = (int64_t)(*(int64_t*)((char*)(call_30_3) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(call_30_3);
        *(int64_t*)(call_30_3) = 0;
        *(int64_t*)((char*)(call_30_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_30_3) + 0x10) = 0;
        auto call_30_4 = sub_60fb50(&local_30, "] not in magento_filter.json", 28);
        local_10 = (int64_t)(*(int64_t*)((char*)(call_30_4) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(call_30_4);
        *(int64_t*)(call_30_4) = 0;
        *(int64_t*)((char*)(call_30_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_30_4) + 0x10) = 0;
        sub_11484dc(arg3, sp);
        if (((local_0) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_114a2d8;
            loc_114a2a0: // loop header
            if (((local_18) & 1) != 0) {
                loc_114a2a8: // loop header
                operator_delete@plt(local_28);
            }
            loc_114a2b0: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_50);
            x21 = 1;
            if (x20 != 0) goto loc_114a158;
            goto loc_114a18c;
        }
        operator_delete@plt(local_10);
        if (((local_30) & 1) == 0) goto loc_114a2a0;
        loc_114a2d8:
        operator_delete@plt(local_40);
        if (((local_18) & 1) != 0) goto loc_114a2a8;
        goto loc_114a2b0;
        // 0x1149fa4..0x114a43c: 294 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 76 basic blocks (12 unwind)
    }

    // helper @ 0x114a4ec (872 bytes, 218 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114a4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_114a794;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_114a594;
                goto loc_114a5a4;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_114a594:
            memcpy@plt(x21, x23, x22);
            loc_114a5a4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_CostumeItemType;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x28)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        x8 = (int64_t)((arg1 + 0x28));
        x21 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_114a79c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_114a638;
                goto loc_114a648;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x22;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_114a638:
            memcpy@plt(x24, x23, x22);
            loc_114a648:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x40));
        x22 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_114a7a4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_114a6c4;
                goto loc_114a6d4;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x48) = x23;
            *(int64_t*)((char*)(arg0) + 0x50) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_114a6c4:
            memcpy@plt(x25, x24, x23);
            loc_114a6d4:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x58));
        x23 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_114a7ac;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_114a750;
                goto loc_114a760;
            }
            auto call_33_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x24;
            *(int64_t*)((char*)(arg0) + 0x68) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_33_1);
            loc_114a750:
            memcpy@plt(x26, x25, x24);
            loc_114a760:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_36_1 = sub_603560((arg0 + 112), (arg1 + 112));
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x88)));
        return call_36_1;
        loc_114a794:
        throw_length_error_0x5ac64c(arg0);
        loc_114a79c:
        throw_length_error_0x5ac64c(x21);
        loc_114a7a4:
        throw_length_error_0x5ac64c(x22);
        loc_114a7ac:
        throw_length_error_0x5ac64c(x23);
        // 0x114a4ec..0x114a854: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 56 basic blocks (5 unwind)
    }

    // helper @ 0x1183394 (124 bytes, 31 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg2) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_IPurchaseDriver);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg2) + 0x8);
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_3(arg1, &local_8);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1183394..0x1183410: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1183a24 (56 bytes, 14 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 136));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x1183a24..0x1183a5c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1183a5c (368 bytes, 92 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 1;
        *(uint8_t*)((char*)(arg0) + 0xb9) = ((int32_t)((((int32_t)(arg2)) & 1)));
        sub_7e69b4(arg1, /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_4_2 = x19->vfunc_3(0x6380f8);
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_4_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_4_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(x20);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x1183a5c..0x1183bcc: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x1183bcc (940 bytes, 235 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_1183f78(arg0, 1);
        *(uint16_t*)((char*)(arg0) + 0xb8) = 1;
        auto call_0_2 = sub_118415c(call_0_1, arg1);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_1184264(arg0, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
                auto call_3_1 = sub_108e6e0();
                if (((call_3_1) & 1) == 0) goto loc_1183d30;
                loc_1183c3c: // loop header
                auto call_4_1 = sub_11844d8(arg0, arg1);
                if (((call_4_1) & 1) == 0) goto loc_1183e0c;
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                sub_5b5b84(&local_30, "[", 23);
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                sub_5b5b84(&local_18, "[", 46);
                local_68 = 1;
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x11870e4);
                local_48 = (int64_t)(&vtable_Sexy_Delegate0);
                local_70 = (int64_t)(g_data_0x118acc8);
                auto call_5_3 = sub_118a238(arg0, &local_30, &local_18, &local_48, sp);
                x0 = (int64_t)(call_5_3);
                goto loc_1183dc4;
            }
            auto call_6_1 = operator_new@plt(64);
            *(int64_t*)(call_6_1) = &vtable_CheatManager;
            *(int64_t*)((call_6_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
            *(int64_t*)((call_6_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x22) + 0xd0) = call_6_1;
            *(int32_t*)((char*)(call_6_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x20) = (call_6_1 + 0x28);
            *(uint8_t*)((char*)(call_6_1) + 0x3c) = 0;
            auto call_6_2 = sub_108e6e0();
            if (((call_6_2) & 1) != 0) goto loc_1183c3c;
            loc_1183d30:
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 43);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            sub_5b5b84(&local_18, "[", 41);
            local_68 = 1;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x11870e4);
            local_48 = (int64_t)(&vtable_Sexy_Delegate0);
            local_70 = (int64_t)(g_data_0x118acc8);
            auto call_7_3 = sub_118a238(arg0, &local_30, &local_18, &local_48, sp);
            x0 = (int64_t)(call_7_3);
            loc_1183dc4:
            if (((local_0) & 1) == 0) {
                if (((local_18) & 1) != 0) goto loc_1183df0;
                loc_1183dd4: // loop header
                if (((local_30) & 1) != 0) goto loc_1183e00;
                goto loc_1183ed0;
            }
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
            if (((local_18) & 1) == 0) goto loc_1183dd4;
            loc_1183df0:
            auto call_13_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_13_1);
            if (((local_30) & 1) != 0) {
                loc_1183e00:
                auto call_14_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_14_1);
            }
        }
        loc_1183ed0:
        return x0;
        loc_1183e0c:
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 24);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xc8), &local_48);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        x0 = (int64_t)((arg0 + 216));
        if (x0 != arg1) {
            auto v18_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v18_1);
        }
        x0 = (int64_t)((arg0 + 240));
        if (x0 != arg2) {
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v20_1);
        }
        auto vcall_21_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_6();
        if (((vcall_21_1) & 1) != 0) {
        } else {
            sub_954f98(*(int64_t*)(0x2593760));
        }
        auto call_24_1 = sub_1184a34(arg0);
        x0 = (int64_t)(call_24_1);
        goto loc_1183ed0;
        // 0x1183bcc..0x1183f78: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // helper @ 0x1183f78 (472 bytes, 118 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)(arg1));
        sub_11873b4(arg0);
        std::string sso_20 = "PurchaseBroker Flow";
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c1a484
                case 0: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 8;
                    break;
                }
                case 1: {
                    std::string sso_0 = "SinglePurchase";
                    break;
                }
                case 2: {
                    sso_0 = "RestorePurchases";
                    break;
                }
                case 3: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    auto call_4_1 = operator_new@plt(32);
                    local_10 = (int64_t)(call_4_1);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                    *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("FulfillUnexpectedTransactions") + 0xd);
                    *(__int128*)(call_4_1) = *(__int128*)("FulfillUnexpectedTransactions");
                    *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
                    break;
                }
                default: goto loc_11840a4;
            }
            loc_11840b4:
            auto call_7_1 = sub_1687918(&sso_20, sp);
            x0 = (int64_t)(call_7_1);
            if (((local_0) & 1) == 0) goto loc_11840d0;
            auto call_8_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_8_1);
            goto loc_11840d0;
        }
        loc_11840a4:
        sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sp);
        goto loc_11840b4;
        loc_11840d0:
        return x0;
        // 0x1183f78..0x1184150: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x118415c (264 bytes, 66 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118415c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_7e6f20(arg1, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_6_2 = x19->vfunc_16();
        x19 = (int64_t)(((int32_t)(vcall_6_2)));
        goto loc_1184204;
        // 0x118415c..0x1184264: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1184264 (372 bytes, 93 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1184264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 30);
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 28);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x11870e4);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_118a238(arg0, &local_20, &local_8, &local_38, arg1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        auto call_4_1 = sub_13d34b0(arg1, 1, &local_38);
        x0 = (int64_t)(call_4_1);
        if (((local_38) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x1184264..0x11843d8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x1184a34 (356 bytes, 89 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1184a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(arg1));
        std::string sso_20 = "PurchaseBroker State";
        sub_1187644(arg0, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_1687918(&sso_20, &local_8);
        x0 = (int64_t)(call_0_2);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc4));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 4606) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) != 1) {
                    *(uint8_t*)((char*)(arg0) + 0x120) = 1;
                    auto call_7_1 = sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
                    x0 = (int64_t)(call_7_1);
                }
                loc_1184b04: // loop header
                return x0;
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) == 0) goto loc_1184b04;
        *(uint8_t*)((char*)(arg0) + 0x120) = 0;
        auto call_11_1 = sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        x0 = (int64_t)(call_11_1);
        goto loc_1184b04;
        // 0x1184a34..0x1184b98: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1185690 (268 bytes, 67 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1185690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)(&g_data_0x256a0d0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        sub_1183f78(arg0, 3);
        sub_1184a34(arg0, 12);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 26);
        auto call_2_4 = sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xc8), sp);
        x0 = (int64_t)(call_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1185690..0x118579c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11870e4 (632 bytes, 158 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11870e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x1414a20);
        sub_1184a34(arg0, 0);
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        sub_5afa28((arg0 + 216), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 240), g_data_0x1c7dc30, 0);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        x22 = 0x2513070;
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        sub_96c79c(*(int64_t*)(x22), g_data_0x1182f44);
        std::string sso_20 = "PurchaseBroker Flow";
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c1a4cc
                case 0: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 8;
                    break;
                }
                case 1: {
                    std::string sso_0 = "SinglePurchase";
                    break;
                }
                case 2: {
                    sso_0 = "RestorePurchases";
                    break;
                }
                case 3: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    auto call_9_1 = operator_new@plt(32);
                    local_10 = (int64_t)(call_9_1);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                    *(__int128*)((char*)(call_9_1) + 0xd) = *(__int128*)((char*)("FulfillUnexpectedTransactions") + 0xd);
                    *(__int128*)(call_9_1) = *(__int128*)("FulfillUnexpectedTransactions");
                    *(uint8_t*)((char*)(call_9_1) + 0x1d) = 0;
                    break;
                }
                default: goto loc_11872ac;
            }
            loc_11872bc:
            auto call_12_1 = sub_1687918(&sso_20, sp);
            x0 = (int64_t)(call_12_1);
            if (((local_0) & 1) == 0) goto loc_11872d8;
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
            goto loc_11872d8;
        }
        loc_11872ac:
        sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sp);
        goto loc_11872bc;
        loc_11872d8:
        return x0;
        // 0x11870e4..0x118735c: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x11873b4 (288 bytes, 72 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11873b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
        sub_941b1c(*(int64_t*)(0x2593760), ((int32_t)(((int32_t)(call_0_1)))), ((int32_t)(call_0_2)), /* sret_x8= */ &local_8);
        local_8 = 0;
        local_10 = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = local_8;
        *(int64_t*)((char*)(arg0) + 0xd0) = local_10;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        auto call_10_1 = sub_10dda78(*(int64_t*)((char*)(arg0) + 0xc8), 1);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x11873b4..0x11874d4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1187644 (660 bytes, 165 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1187644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(12)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c1a4ec
                case 0: goto loc_11876c0;
                case 1: goto loc_11876e4;
                case 2: goto loc_1187718;
                case 3: goto loc_1187738;
                case 4: goto loc_1187764;
                case 5: goto loc_1187794;
                case 6: goto loc_11877b4;
                case 7: case 8: goto loc_1187674;
                case 9: goto loc_11877f8;
                case 10: goto loc_1187828;
                case 11: goto loc_1187858;
                case 12: goto loc_1187898;
                default: goto loc_11876a8;
            }
            loc_11876c0:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint8_t*)(sret_x8) = 8;
            *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656e6f4e;
            *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
            goto loc_11878cc;
        }
        loc_11876a8:
        return sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sret_x8);
        loc_1187674:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_2_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_2_1;
        x0 = (int64_t)(call_2_1);
        x8 = 0x73747069;
        d0 = (double)(*(__int128*)(&"1")); /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */
        d1 = (double)(*(__int128*)("RestoringPurchasesWaitingForReceipts"));
        d2 = (double)(*(__int128*)((char*)("RestoringPurchasesWaitingForReceipts") + 0x10));
        loc_11877e4:
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)x8);
        *(__int128*)(sret_x8) = d0;
        *(__int128*)(x0) = d1;
        *(__int128*)((char*)(x0) + 0x10) = d2;
        *(uint8_t*)((char*)(x0) + 0x24) = 0;
        loc_11878cc:
        return x0;
        loc_11876e4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x656d6172;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("DrawOneFrame");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        goto loc_11878cc;
        loc_1187718:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 103;
        d0 = (double)(*(__int128*)("RetrievingCatalog"));
        loc_1187844:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint8_t*)((char*)(sret_x8) + 0x11) = ((int32_t)x9);
        *(__int128*)((char*)(sret_x8) + 0x1) = d0;
        *(uint8_t*)((char*)(sret_x8) + 0x12) = 0;
        goto loc_11878cc;
        loc_1187738:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("UpdatingMagento") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("UpdatingMagento");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_11878cc;
        loc_1187764:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 36;
        *(uint16_t*)((char*)(sret_x8) + 0x11) = 25971;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("WaitingForResponse");
        *(uint8_t*)((char*)(sret_x8) + 0x13) = 0;
        goto loc_11878cc;
        loc_1187794:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 116;
        d0 = (double)(*(__int128*)("WaitingForReceipt"));
        goto loc_1187844;
        loc_11877b4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_10_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
        x0 = (int64_t)(call_10_1);
        x8 = 0x65736e6f;
        d0 = (double)(*(__int128*)(&"1")); /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */
        d1 = (double)(*(__int128*)("RestoringPurchasesWaitingForResponse"));
        d2 = (double)(*(__int128*)((char*)("RestoringPurchasesWaitingForResponse") + 0x10));
        goto loc_11877e4;
        loc_11877f8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 42;
        *(int64_t*)((char*)(sret_x8) + 0xe) = *(int64_t*)((char*)("WaitForDialogContinue") + 0xd);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("WaitForDialogContinue");
        *(uint8_t*)((char*)(sret_x8) + 0x16) = 0;
        goto loc_11878cc;
        loc_1187828:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 108;
        d0 = (double)(*(__int128*)("WaitForDialogFail"));
        goto loc_1187844;
        loc_1187858:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_15_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_15_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_15_1) + 0xf) = *(__int128*)((char*)("FulfillingUnexpectedTransaction") + 0xf);
        *(__int128*)(call_15_1) = *(__int128*)("FulfillingUnexpectedTransaction");
        *(uint8_t*)((char*)(call_15_1) + 0x1f) = 0;
        x0 = (int64_t)(call_15_1);
        goto loc_11878cc;
        loc_1187898:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_16_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_16_1;
        *(uint8_t*)((char*)(call_16_1) + 0x20) = 0;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_16_1) = *(__int128*)("WaitingForUnexpectedTransactions");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("WaitingForUnexpectedTransactions") + 0x10);
        x0 = (int64_t)(call_16_1);
        goto loc_11878cc;
        // 0x1187644..0x11878d8: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x118a238 (368 bytes, 92 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118a238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        sub_1184a34(arg0, 9);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x24->vfunc_2();
                std_shared_weak_count_release_weak@plt(x24);
            }
        }
        sub_11873b4(arg0);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xc8), arg1);
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xc8), arg2);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 17);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg3) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg3) + 0x8);
        sub_10dd298(*(int64_t*)((char*)(arg0) + 0xc8), sp, &local_18, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_118ab08(arg0, arg4);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) == 0) {
            auto call_8_1 = sub_10dde40(*(int64_t*)((char*)(arg0) + 0xc8));
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x118a238..0x118a3a8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x118ab08 (276 bytes, 69 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118ab08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_7e69b4(arg1, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = sub_8f9a64(x20, *(int64_t*)((char*)(arg0) + 0xc8), 1);
        x19 = (int64_t)(((int32_t)(call_6_2)));
        goto loc_118abb8;
        // 0x118ab08..0x118ac1c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x118acc8 (28 bytes, 7 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118acc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x118acc8..0x118ace4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11a4738 (948 bytes, 237 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a4738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_11a47b0;
            }
        }
        x21 = 0;
        loc_11a47b0:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto vcall_4_2 = x21->vfunc_28();
        if (((vcall_4_2) & 1) != 0) {
            auto call_5_1 = operator_new@plt(424);
            memset@plt(call_5_1, 0, 424);
            sub_81c094(call_5_1);
            *(int32_t*)((char*)(call_5_1) + 0x110) = 0;
            *(int64_t*)(call_5_1) = &vtable_AdaptorMultiPurchase;
            double fv5_4 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchase + 864)), 1, (&vtable_AdaptorMultiPurchase + 952));
            *(int64_t*)((char*)(call_5_1) + 0x138) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x140) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x128) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x130) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x118) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x120) = 0;
            *(__int128*)((char*)(call_5_1) + 0xb8) = fv5_4;
            *(uint8_t*)((char*)(call_5_1) + 0x148) = 0;
            RtWeakPtr_InitNull_0x14d90dc((call_5_1 + 336));
            *(uint8_t*)((char*)(call_5_1) + 0x160) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x178) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x180) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x170) = 0;
            *(uint8_t*)((char*)(call_5_1) + 0x194) = 0;
            *(int32_t*)((char*)(call_5_1) + 0x190) = 0;
            *(double*)((char*)(call_5_1) + 0x158) = simd_splat_imm(0xffffffff00000000);
            *(int64_t*)(call_5_1) = &vtable_AdaptorMultiPurchaseRandom;
            double fv5_6 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchaseRandom + 864)), 1, (&vtable_AdaptorMultiPurchaseRandom + 952));
            *(__int128*)((char*)(call_5_1) + 0xb8) = fv5_6;
            *(uint8_t*)((char*)(call_5_1) + 0x1a0) = 0;
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
            sub_5adb20(call_5_1, &local_20);
            x20 = (int64_t)(call_5_1);
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto vcall_10_2 = x21->vfunc_29();
            if (((vcall_10_2) & 1) == 0) goto loc_11a49c8;
            auto call_11_1 = operator_new@plt(416);
            memset@plt(call_11_1, 0, 416);
            sub_81c094(call_11_1);
            *(int32_t*)((char*)(call_11_1) + 0x110) = 0;
            *(int64_t*)(call_11_1) = &vtable_AdaptorMultiPurchase;
            double fv11_4 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchase + 864)), 1, (&vtable_AdaptorMultiPurchase + 952));
            *(int64_t*)((char*)(call_11_1) + 0x138) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x140) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x128) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x130) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x118) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x120) = 0;
            *(__int128*)((char*)(call_11_1) + 0xb8) = fv11_4;
            *(uint8_t*)((char*)(call_11_1) + 0x148) = 0;
            RtWeakPtr_InitNull_0x14d90dc((call_11_1 + 336));
            *(uint8_t*)((char*)(call_11_1) + 0x160) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x178) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x180) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x170) = 0;
            *(uint8_t*)((char*)(call_11_1) + 0x194) = 0;
            *(double*)((char*)(call_11_1) + 0x158) = simd_splat_imm(0xffffffff00000000);
            *(int32_t*)((char*)(call_11_1) + 0x190) = 0;
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg0);
            sub_5adb20(call_11_1, &local_10);
            x20 = (int64_t)(call_11_1);
        }
        RtWeakPtr_Reset_0x14d9154();
        auto call_12_2 = sub_81c4fc(x20);
        x0 = (int64_t)(call_12_2);
        loc_11a4a20:
        return x0;
        loc_11a49c8:
        auto call_13_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
        sub_943ee4(*(int64_t*)(0x2593760), &local_8, sp);
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_13_5);
        goto loc_11a4a20;
        // 0x11a4738..0x11a4aec: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (7 unwind)
    }

    // helper @ 0x11f50b0 (224 bytes, 56 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f50b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        sub_ce4dc8(arg0);
        auto call_0_2 = sub_cabc68();
        x19 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(call_0_2)) == 12) {
            x8 = 0x258d820;
        } else {
            sub_ce4dc8();
            auto call_2_2 = sub_cabc68();
            if (((int32_t)(call_2_2)) == 22) {
                x8 = 0x258da18;
            } else {
                sub_ce4dc8();
                auto call_4_2 = sub_cabc68();
                if (((int32_t)(call_4_2)) == 15) {
                    x8 = 0x258d988;
                } else {
                    sub_ce4dc8();
                    auto call_6_2 = sub_cabc68();
                    if (((int32_t)(call_6_2)) != 23) goto loc_11f513c;
                    x8 = 0x258d908;
                }
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
        loc_11f5130: // loop header
        return x0;
        loc_11f513c:
        auto call_10_1 = sub_ce4e14();
        x0 = (int64_t)(call_10_1);
        if (x0 != 0) {
            x8 = (int64_t)(((int32_t)(x19)));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x288)) + 0x80))) == 0) goto loc_11f5180;
            x0 = (int64_t)(*(int64_t*)((char*)(0x258d8a0) + (x8 << 3)));
            goto loc_11f5130;
        }
        x0 = (int64_t)(((((int32_t)x19) == 5) ? g_data_0x258da00 : g_data_0x258db78));
        goto loc_11f5130;
        loc_11f5180:
        x0 = (int64_t)(*(int64_t*)((char*)(0x258d7a8) + (x8 << 3)));
        goto loc_11f5130;
        // 0x11f50b0..0x11f5190: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x123e734 (88 bytes, 22 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x124) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) + ((int32_t)(arg1)))));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123e734..0x123e78c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123e870 (232 bytes, 58 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cc8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123e870..0x123e958: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123ea40 (232 bytes, 58 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ea40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25ccc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123ea40..0x123eb28: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123ed00 (232 bytes, 58 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ed00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cd4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123ed00..0x123ede8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123fdfc (240 bytes, 60 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x168) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(24)));
        *(int32_t*)((char*)(v0_1) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v0_1) + 0x4))) + ((int32_t)(((int32_t)(arg2)))))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25ce4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(vcall_0_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(((int32_t)x20), ((int32_t)x21));
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123fdfc..0x123feec: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1240514 (232 bytes, 58 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cbc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1240514..0x12405fc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1243fb4 (224 bytes, 56 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x278) != *(int64_t*)((char*)(x0) + 0x270)) {
            x9 = (int64_t)(x10);
            loc_1243ff0: // loop header
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) {
                x9 = (int64_t)((x9 + 4));
                if (x8 != x9) goto loc_1243ff0;
            }
        }
        if (x8 == x9) {
            if (x8 != *(int64_t*)((char*)(x0) + 0x280)) {
                *(int32_t*)(x8) = ((int32_t)x1);
                *(int64_t*)((char*)(x0) + 0x278) = (x8 + 0x4);
            } else {
                sub_5ff174((x0 + 624), &local_4);
            }
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_10_1 = sub_9ebcec();
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x1243fb4..0x1244094: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1245590 (112 bytes, 28 instructions, role=helper_d5, classCallers=16)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x3c8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c8))) + ((int32_t)(arg1)))));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        sub_9ebcec();
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x1237e40);
        // 0x1245590..0x1245600: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12458dc (176 bytes, 44 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12458dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (*(int64_t*)((char*)(x0) + 0x228) != *(int64_t*)((char*)(x0) + 0x230)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x228) = (x8 + 0x4);
        } else {
            sub_1254b64((x0 + 544), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x12458dc..0x124598c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x125bf00 (28 bytes, 7 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125bf00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c();
        return (call_0_1 != 0);
        // 0x125bf00..0x125bf1c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a82c8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto AdaptorMarketItem_getRtClass_0x12a82c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258f5a8) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorMarketItem", call_1_2, &AdaptorMarketItem_construct_0x12a8398);
            AdaptorMarketItem_registerClass_0x12a83d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5a8));
        }
        return x0;
        // 0x12a82c8..0x12a8330: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12a8398 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto AdaptorMarketItem_construct_0x12a8398(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1f8);
        sub_12a862c();
        return call_0_1;
        // 0x12a8398..0x12a83d8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12a83d8 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto AdaptorMarketItem_registerClass_0x12a83d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorMarketItem";
                auto vcall_2_1 = x0->vfunc_5(sp, &AdaptorMarketItem_buildSymbols_0x12a84a4, 0x1f8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12a83d8..0x12a849c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12a84a4 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto AdaptorMarketItem_buildSymbols_0x12a84a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_0_1 = arg0->vfunc_11(sp);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5a8));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x5a8) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorMarketItem", call_3_2, &AdaptorMarketItem_construct_0x12a8398);
            AdaptorMarketItem_registerClass_0x12a83d8();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x5a8));
        }
        auto call_4_1 = sub_163b0dc(x0, arg1);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x5a8));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x5a8) = call_5_1;
            auto call_5_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_5_1->vfunc_8("AdaptorMarketItem", call_5_2, &AdaptorMarketItem_construct_0x12a8398);
            auto call_5_4 = AdaptorMarketItem_registerClass_0x12a83d8();
            x0 = (int64_t)(call_5_4);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x5a8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        return x0;
        // 0x12a84a4..0x12a862c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x12a862c (664 bytes, 166 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a862c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarketItem + 888)), 1, (&vtable_AdaptorMarketItem + 976));
        *(int64_t*)(arg0) = &vtable_AdaptorMarketItem;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 272));
        *(double*)((char*)(arg0) + 0x118) = simd_splat_imm(0xffffffff00000000);
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int32_t*)((char*)(arg0) + 0x180) = 0;
        *(int32_t*)((char*)(arg0) + 0x1e4) = 0;
        *(uint16_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = (arg0 + 360);
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0x140) = 0.0;
        *(__int128*)((char*)(arg0) + 0x150) = 0.0;
        *(__int128*)((char*)(arg0) + 0x130) = 0.0;
        *(__int128*)((arg0 + 408)) = 0.0;
        *(__int128*)((arg0 + 392)) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x1e0) = 0;
        *(__int128*)((char*)(arg0) + 0x1c0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1d0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1b0) = 0.0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 496));
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12a88c4);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a20, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12a88d0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1182f44, &local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        sub_14d91c8((arg0 + 496), &local_8);
        auto call_0_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1e8) = 0;
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x12a862c..0x12a88c4: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x12a88c4 (12 bytes, 3 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a88c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1a9) = 1;
        return;
        // 0x12a88c4..0x12a88d0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a88d0 (12 bytes, 3 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a88d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1a9) = 1;
        return;
        // 0x12a88d0..0x12a88dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a88dc (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a88dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8685c8((arg0 + 80), *(int64_t*)((char*)(arg0) + 0x58));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        }
        return RtWeakPtr_Reset_0x14d9154(arg0);
        // 0x12a88dc..0x12a8928: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12a8b50 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItem_0xb8_vfunc_0_0x12a8b50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorMarketItem_vfunc_2_0x12a8928((this - 184));
        // 0x12a8b50..0x12a8b58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a8b58 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItem_0xc0_vfunc_0_0x12a8b58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorMarketItem_vfunc_2_0x12a8928((this - 192));
        // 0x12a8b58..0x12a8b60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a8b84 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItem_0xb8_vfunc_1_0x12a8b84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorMarketItem_vfunc_2_0x12a8928((this - 184));
        return operator_delete@plt((this - 184));
        // 0x12a8b84..0x12a8bac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a8bac (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItem_0xc0_vfunc_1_0x12a8bac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorMarketItem_vfunc_2_0x12a8928((this - 192));
        return operator_delete@plt((this - 192));
        // 0x12a8bac..0x12a8bd4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a8dc4 (884 bytes, 221 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12a8dc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0, local_9 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 18;
        local_9 = 101;
        sub_81cc84(this, sp, this->u8_178);
        x19 = (int64_t)(this);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "ItemSeedPacket";
        sub_81cc84(this, sp, this->u8_179);
        sso_0 = "ItemPlantAnim";
        sub_81cc84(this, sp, this->u8_17a);
        sso_0 = "InfoButton";
        auto vcall_6_1 = this->vfunc_106() /* AdaptorMarketItem::vfunc_106 */;
        sub_81cc84(this, sp, (((int32_t)(vcall_6_1)) & 1));
        sso_0 = "HiddenInfoAreaButton";
        auto vcall_8_1 = this->vfunc_106() /* AdaptorMarketItem::vfunc_106 */;
        sub_81cc84(this, sp, (((int32_t)(vcall_8_1)) & 1));
        sso_0 = "BundleMoreText";
        sub_81cc84(this, sp, this->u8_182);
        sso_0 = "ItemPinataAmountBar";
        auto call_12_1 = sub_81cc84(this, sp, this->u8_183);
        x0 = (int64_t)(call_12_1);
        if (((int32_t)(this->u8_17b)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_0 = 18;
            local_10 = 0;
            local_9 = 101;
            auto call_15_1 = sub_125bf1c(this->ptr_e8, sp);
            x20 = (int64_t)(call_15_1);
            if (x20 != 0) {
                auto call_16_1 = HotUIImage_getRtClass_0x14210f4();
                auto vcall_16_2 = x20->vfunc_4(call_16_1);
                x20 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x20 : 0));
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sso_0 = "ItemCardBackground";
            auto call_19_1 = sub_125bf1c(this->ptr_e8, sp);
            x0 = (int64_t)(call_19_1);
            x19 = (int64_t)(call_19_1);
            if (x20 != 0) {
                if (x19 != 0) {
                    *(uint8_t*)((char*)(x19) + 0x65) = 1;
                }
            }
        }
        return x0;
        // 0x12a8dc4..0x12a9138: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (7 unwind)
    }

    // helper @ 0x12a9138 (240 bytes, 60 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12a9138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        local_14 = 0;
        local_10 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 272));
        auto call_0_3 = sub_109b150(&local_8, &local_14, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        arg0->vfunc_103(((int32_t)(((int32_t)(call_0_3)))), local_14);
        arg0->vfunc_102();
        arg0->vfunc_104(local_14, local_10);
        auto vcall_0_8 = arg0->vfunc_105();
        *(uint8_t*)((char*)(arg0) + 0x1a9) = 0;
        x0 = (int64_t)(vcall_0_8);
        return x0;
        // 0x12a9138..0x12a9228: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12a9228 (1704 bytes, 426 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12a9228(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_44 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_14a4210(0.9f, 1.0f);
        this->f32_1e8 = (((TimeMgr*)(x20))->m_curTime + call_2_1);
        x0 = (int64_t)(call_2_1);
        x9 = (int64_t)(this->ptr_168);
        x23 = (int64_t)(&local_a8);
        if (x9 != 0) {
            x8 = (int64_t)((this + 360));
            x10 = (int64_t)((this + 360));
            x11 = (int64_t)((this + 360));
            x12 = (int64_t)(x9);
            do {
                x11 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x12) + 0x1c))) < 12) ? x11 : x12));
                x12 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x12) + 0x1c))) < 12) ? (x12 + 8) : x12)));
            } while (x12 != 0);
            if (x11 != x10) {
                if (((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) < 13) goto loc_12a9324;
            }
            do {
                x8 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < 13) ? x8 : x9));
                x9 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < 13) ? (x9 + 8) : x9)));
            } while (x9 != 0);
            if (x8 != x10) {
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) <= 13) {
                    loc_12a9324:
                    x20 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
                    if (x20 == 0) {
                        operator_new@plt(40);
                        sub_109f36c();
                        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x570));
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve((this + 272));
                    auto call_16_2 = sub_109c238(x20, x21, 0);
                    sub_14a2f54("[", /* sret_x8= */ &local_c0);
                    x20 = (int64_t)(call_16_2);
                    if (x20 >= 1) {
                        if (((int32_t)(this->u8_17d)) != 0) {
                            sub_14a2f54("[", /* sret_x8= */ &local_90);
                            sub_14a2f54("[", /* sret_x8= */ &local_78);
                            sub_ce6aa4(x20, &local_90, &local_78, /* sret_x8= */ &local_a8);
                            if (((local_c0) & 1) != 0) goto loc_12a947c;
                            local_c4 = 0;
                            local_c0 = 0;
                            goto loc_12a9488;
                        }
                        sub_14a2f54("[", /* sret_x8= */ &local_60);
                        sub_14a2f54("[", /* sret_x8= */ &local_48);
                        sub_ce6aa4(x20, &local_60, &local_48, /* sret_x8= */ &local_a8);
                        if (((local_c0) & 1) == 0) {
                            local_c4 = 0;
                            local_c0 = 0;
                        } else {
                            *(int32_t*)(local_d0) = 0;
                            local_c8 = 0;
                        }
                        sub_5b5f6c(&local_c0, 0);
                        local_a8 = 0;
                        local_b0 = 0;
                        local_d0 = (int64_t)(local_b8);
                        *(__int128*)(&local_c0) = *(__int128*)(x23);
                        local_b8 = 0;
                        if (((local_48) & 1) != 0) {
                            operator_delete@plt(local_58);
                        }
                        if (((local_60) & 1) != 0) {
                            x0 = (int64_t)(local_70);
                            loc_12a9518:
                            operator_delete@plt(x0);
                        }
                    }
                    loc_12a951c:
                    local_a8 = 0;
                    local_b0 = 0;
                    local_a8 = 22;
                    local_b8 = 0;
                    *(int32_t*)((char*)(x23) + 0x9) = 0x72656d;
                    *(int64_t*)((char*)(x23) + 0x1) = *(int64_t*)("MarketTimer");
                    auto call_33_1 = sub_81c924(this, &local_a8, &local_c0);
                    x0 = (int64_t)(call_33_1);
                    if (((local_a8) & 1) != 0) {
                        auto call_34_1 = operator_delete@plt(local_b8);
                        x0 = (int64_t)(call_34_1);
                    }
                    if (((local_c0) & 1) != 0) {
                        auto call_36_1 = operator_delete@plt(local_d0);
                        x0 = (int64_t)(call_36_1);
                    }
                }
            }
        }
        if (((int32_t)(this->u8_1e0)) != 0) {
            local_44 = 0;
            auto call_38_1 = sub_109bf50(&local_44, (this + 320), 0);
            x0 = (int64_t)(call_38_1);
            x20 = (int64_t)(call_38_1);
            if (((int32_t)(local_44)) != 0) {
                sub_14a2f54("[", /* sret_x8= */ &local_c0);
                if (x20 >= 1) {
                    sub_14a2f54("[", /* sret_x8= */ &local_28);
                    sub_14a2f54("[", /* sret_x8= */ &local_10);
                    sub_ce6bac(x20, &local_28, &local_10, /* sret_x8= */ &local_a8);
                    if (((local_c0) & 1) == 0) {
                        local_c4 = 0;
                        local_c0 = 0;
                    } else {
                        *(int32_t*)(local_d0) = 0;
                        local_c8 = 0;
                    }
                    sub_5b5f6c(&local_c0, 0);
                    local_a8 = 0;
                    local_b0 = 0;
                    local_d0 = (int64_t)(local_b8);
                    *(__int128*)(&local_c0) = *(__int128*)(x23);
                    local_b8 = 0;
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    if (((local_28) & 1) != 0) {
                        operator_delete@plt(local_38);
                    }
                }
                sub_cc642c((this + 432), " ", /* sret_x8= */ &local_a8);
                auto call_47_2 = sub_5b7308(&local_a8, ((((local_c0) & 1) == 0) ? (&local_c0 | 4) : local_d0), ((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
                *(int64_t*)((char*)(x23) + 0x37) = *(int64_t*)((char*)(call_47_2) + 0x8);
                local_d8 = (int64_t)(*(int64_t*)((char*)(call_47_2) + 0x1));
                *(int64_t*)(call_47_2) = 0;
                *(int64_t*)((char*)(call_47_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_47_2) + 0x10) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(call_47_2) + 0x10));
                x21 = (int64_t)(*(uint8_t*)(call_47_2));
                if (((local_c0) & 1) == 0) {
                    local_c4 = 0;
                    local_c0 = 0;
                } else {
                    *(int32_t*)(local_d0) = 0;
                    local_c8 = 0;
                }
                sub_5b5f6c(&local_c0, 0);
                local_c0 = (int64_t)(((int32_t)x21));
                local_d0 = (int64_t)(x20);
                local_d8 = 0;
                *(int64_t*)((char*)(x23) + 0x19) = local_d8;
                local_c8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x37));
                *(int64_t*)((char*)(x23) + 0x37) = 0;
                if (((local_a8) & 1) != 0) {
                    operator_delete@plt(local_b8);
                }
                local_a8 = 0;
                local_b0 = 0;
                local_b8 = 0;
                local_a8 = 24;
                *(int32_t*)((char*)(x23) + 0x9) = 0x74786554;
                *(int64_t*)((char*)(x23) + 0x1) = *(int64_t*)("CategoryText");
                auto call_52_1 = sub_81c924(this, &local_a8, &local_c0);
                x0 = (int64_t)(call_52_1);
                if (((local_a8) & 1) != 0) {
                    auto call_53_1 = operator_delete@plt(local_b8);
                    x0 = (int64_t)(call_53_1);
                }
                if (((local_c0) & 1) != 0) {
                    auto call_55_1 = operator_delete@plt(local_d0);
                    x0 = (int64_t)(call_55_1);
                }
            }
        }
        return x0;
        loc_12a947c:
        *(int32_t*)(local_d0) = 0;
        local_c8 = 0;
        loc_12a9488:
        sub_5b5f6c(&local_c0, 0);
        local_a8 = 0;
        local_b0 = 0;
        local_d0 = (int64_t)(local_b8);
        *(__int128*)(&local_c0) = *(__int128*)(x23);
        local_b8 = 0;
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_90) & 1) != 0) {
            x0 = (int64_t)(local_a0);
            goto loc_12a9518;
        }
        goto loc_12a951c;
        // 0x12a9228..0x12a98d0: 426 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 98 basic blocks (17 unwind)
    }

    // helper @ 0x12ab5d8 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12ab5d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        std::string sso_10 = "InfoButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_10);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20->vfunc_26(/* sret_x8= */ &local_10);
            auto v3_2 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))) + 1));
            x8 = (int64_t)(local_14);
            x9 = (int64_t)((((int32_t)(local_10)) + ((int32_t)(((int32_t)(v3_2))) >> 1)));
        } else {
            x8 = 0;
            x9 = 0;
        }
        local_8 = (int64_t)(((int32_t)x9));
        auto call_5_1 = sub_11a4738((this + 272), &local_8);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x12ab5d8..0x12ab6d4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x12ab6d4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItem_0xb8_vfunc_4_0x12ab6d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorMarketItem_vfunc_94_0x12ab488((this - 184));
        // 0x12ab6d4..0x12ab6dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12ac760 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12ac760(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve((this + 272));
        x21->vfunc_14(this->i32_118, this->i32_11c, /* sret_x8= */ sret_x8);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x12ac760..0x12ac86c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x12ac86c (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ac86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_4_2 = x20->vfunc_11();
        auto call_4_3 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_4_3);
        x20 = (int64_t)(((int32_t)(vcall_4_2)));
        if (((int32_t)(x20)) != 2) {
            if (((int32_t)x20) != 4) {
                if (((int32_t)x20) != 3) goto loc_12ac9d4;
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258f440, /* sret_x8= */ &local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                sub_14d91c8(sret_x8, &local_8);
                goto loc_12ac9cc;
            }
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258f490, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14d91c8(sret_x8, &local_8);
            goto loc_12ac9cc;
        }
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258f468, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_14d91c8(sret_x8, &local_8);
        loc_12ac9cc:
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_10_1);
        loc_12ac9d4:
        return x0;
        // 0x12ac86c..0x12aca74: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (9 unwind)
    }

    // helper @ 0x12ad744 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ad744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 20);
        std_to_wstring@plt(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int32_t*)((char*)(arg2) + 0x4) = 0;
            *(uint8_t*)(arg2) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
            *(int64_t*)((char*)(arg2) + 0x8) = 0;
        }
        auto call_3_1 = sub_5b5f6c(arg2, 0);
        *(int64_t*)((char*)(arg2) + 0x10) = local_40;
        *(__int128*)(arg2) = *(__int128*)(&local_30);
        local_30 = 0;
        local_40 = 0;
        x0 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_6_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x180) = 1;
        return x0;
        // 0x12ad744..0x12ad894: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x12ad894 (2008 bytes, 502 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ad894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        std::string sso_50 = "PlantXPProgressBar";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_50);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_3_1 = HotUIProgressBar_getRtClass_0x13f1968();
            auto vcall_3_2 = x20->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1c8));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_12ad954;
                    goto loc_12adec8;
                }
                if (*(int64_t*)((char*)(arg0) + 0x1d0) != 0) {
                    loc_12ad954:
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                    x22 = (int64_t)((arg0 + 456));
                    if (x21 == 0) {
                        auto call_9_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                        *(int64_t*)((call_9_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x23) + 0x18) = call_9_1;
                        *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
                        *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_PlantType;
                        *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
                        *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
                        x21 = (int64_t)(call_9_1);
                    }
                    auto call_10_1 = sub_5badac((x21 + 8), x22);
                    x23 = (int64_t)(call_10_1);
                    if ((x21 + 16) != x23) {
                        RtWeakPtr_InitNull_0x14d90dc();
                        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc();
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                    auto call_13_2 = sub_5ab660(&local_48, &local_50);
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    if ((((int32_t)(((int32_t)(call_13_2)))) & 1) == 0) {
                        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                        if (x0 == 0) {
                            auto call_15_1 = operator_new@plt(144);
                            sub_147de88(call_15_1);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                        }
                        auto call_16_1 = sub_147f8f4(x0, x22);
                        if (((call_16_1) & 1) != 0) {
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            if (x0 == 0) {
                                auto call_18_1 = operator_new@plt(144);
                                sub_147de88(call_18_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_19_1 = sub_14816f4(x0, x22);
                            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                            x23 = (int64_t)(call_19_1);
                            if (x0 == 0) {
                                auto call_20_1 = operator_new@plt(232);
                                sub_9ea554(call_20_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
                            }
                            auto vcall_21_1 = x0->vfunc_3();
                            auto call_21_2 = sub_12429e8(vcall_21_1, x22);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            x25 = (int64_t)(((int32_t)(call_21_2)));
                            if (x0 == 0) {
                                auto call_22_1 = operator_new@plt(144);
                                sub_147de88(call_22_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_23_1 = sub_147ef5c(x0, x22);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            x24 = (int64_t)(((int32_t)(call_23_1)));
                            if (x0 == 0) {
                                auto call_24_1 = operator_new@plt(144);
                                sub_147de88(call_24_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_25_1 = sub_147ef24(x0, x22);
                            x21 = (int64_t)(((int32_t)(call_25_1)));
                            if ((((int32_t)x25) & 1) == 0) {
                                x25 = (int64_t)RtWeakPtr_Resolve(&local_48);
                                auto call_30_2 = sub_c6df9c(x25);
                                if (((call_30_2) & 1) != 0) {
                                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    if (x0 == 0) {
                                        auto call_32_1 = operator_new@plt(144);
                                        sub_147de88(call_32_1);
                                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    }
                                    auto call_33_1 = sub_147fc70(x0, x22);
                                    x0 = (int64_t)(call_33_1);
                                    goto loc_12adc08;
                                }
                            }
                            if ((((int32_t)((((int32_t)x24) & ((int32_t)x21)))) & 1) != 0) {
                                x22 = (int64_t)(g_data_0x258f558);
                                x23 = (int64_t)(g_data_0x258f508);
                                x25 = 1;
                                s8 = (float)(0.0f);
                                s9 = (float)(0.0f);
                                s10 = (float)(0.0f);
                            } else {
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                if ((((int32_t)x21) & 1) != 0) {
                                    if (x0 == 0) {
                                        auto call_38_1 = operator_new@plt(144);
                                        sub_147de88(call_38_1);
                                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    }
                                    auto call_39_1 = sub_1480a84(x0, x22, *(int32_t*)((char*)(x23) + 0xc));
                                    x0 = (int64_t)(call_39_1);
                                    goto loc_12adc08;
                                }
                                if (x0 == 0) {
                                    auto call_41_1 = operator_new@plt(144);
                                    sub_147de88(call_41_1);
                                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                }
                                auto call_42_1 = sub_148144c(x0, x22, *(int32_t*)((char*)(x23) + 0x4));
                                x0 = (int64_t)(call_42_1);
                                loc_12adc08:
                                s8 = (float)(simd_scvtf(*(float*)((char*)(x23) + 0x8))); // 0x12adc14
                                s9 = (float)(((float)((int32_t)x0)));
                                if (((int32_t)x0) >= 1) {
                                    nzcv = arm64_fcmp_nzcv(s9, s8); // 0x12adc1c
                                    s0 = (float)(((s9 < s8) ? s9 : s8)); // 0x12adc20
                                    s10 = (float)((s0 / s9));
                                } else {
                                    s10 = (float)(0.0f);
                                }
                                nzcv = arm64_fcmp_nzcv(s8, s9); // 0x12adc34
                                x25 = 0;
                                if (s8 < s9) {
                                    x22 = (int64_t)(g_data_0x258f558);
                                    x23 = (int64_t)(g_data_0x258f508);
                                } else {
                                    x22 = (int64_t)(g_data_0x258f580);
                                    x23 = (int64_t)(g_data_0x258f530);
                                }
                            }
                            auto call_49_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_GetInstance_0x5b5c70(x23, /* sret_x8= */ &local_30);
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_49_1, &local_30, /* sret_x8= */ &local_50);
                            auto call_49_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                            x24 = (int64_t)(call_49_1);
                            if (((call_49_4) & 1) == 0) {
                                auto call_50_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                                auto call_50_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_50_1)));
                                x0 = (int64_t)(call_50_2);
                                if (x0 != 0) {
                                    auto call_51_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                                    x23 = (int64_t)(call_51_1);
                                    goto loc_12adcbc;
                                }
                            }
                            x23 = 0;
                            loc_12adcbc:
                            RtWeakPtr_Reset_0x14d9154(&local_50);
                            if (x23 != 0) {
                                auto call_54_1 = sub_152282c();
                                auto vcall_54_2 = x23->vfunc_4(call_54_1);
                                x23 = (int64_t)(((((vcall_54_2) & 1) != 0) ? x23 : 0));
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            auto call_55_2 = HotUIProgressBar_getRtClass_0x13f1968();
                            auto vcall_55_3 = x20->vfunc_4(call_55_2);
                            d0 = (double)(((((int32_t)x25) != 0) ? 1.0 : ((double)(s10)))); // 0x12add1c
                            sub_13f1db0(((((vcall_55_3) & 1) != 0) ? x20 : 0), d0, 1.0);
                            sub_13f1dc8(((((vcall_55_3) & 1) != 0) ? x20 : 0), x23, 0);
                            sub_14d5764("%d/%d", ((int32_t)(s8)), ((int32_t)(s9)), /* sret_x8= */ &local_30);
                            sub_14cfa34(&local_30, /* sret_x8= */ &local_50);
                            if (((local_30) & 1) != 0) {
                                operator_delete@plt(local_40);
                            }
                            std::string sso_30 = "PlantXPProgressText";
                            if (((int32_t)x25) != 0) {
                                local_10 = 0;
                                local_18 = 0;
                                local_20 = 0;
                                sub_5b5b84(&local_10, g_data_0x1c48058, 0);
                            } else {
                                if ((((int32_t)x21) & 1) != 0) {
                                    sub_14a2f54("[", /* sret_x8= */ &local_10);
                                } else {
                                    local_10 = 0;
                                    local_18 = 0;
                                    local_20 = 0;
                                    if (((local_50) & 1) == 0) {
                                        local_20 = (int64_t)(local_60);
                                        *(__int128*)(&local_10) = *(__int128*)(&local_50);
                                    } else {
                                        sub_5b5b84(&local_10, local_60, local_58);
                                    }
                                }
                            }
                            sub_81c924(arg0, &sso_30, &local_10);
                            if (((local_10) & 1) != 0) {
                                operator_delete@plt(local_20);
                            }
                            sso_30 = "PlantXPProgressIcon";
                            RtObjectIdMgr_GetInstance_0x5b5c70(x22, /* sret_x8= */ &local_10);
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            sub_81ca6c(arg0, &sso_30, &local_8);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            if (((local_50) & 1) != 0) {
                                operator_delete@plt(local_60);
                            }
                        }
                    }
                    auto call_72_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
                    x0 = (int64_t)(call_72_1);
                }
            }
        }
        loc_12adec8:
        return x0;
        // 0x12ad894..0x12ae06c: 502 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 122 basic blocks (24 unwind)
    }

    // helper @ 0x12ae26c (1120 bytes, 280 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ae26c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x20 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x168) != 0) {
            x9 = (int64_t)((arg0 + 360));
            x10 = (int64_t)((arg0 + 360));
            do {
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) < 17) ? (x8 + 8) : x8)));
                x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x8_2) + 0x1c))) < 17) ? x9 : prev_x8_2));
            } while (x8 != 0);
            if (x9 != x10) {
                if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) <= 17) {
                    if ((((int32_t)x1) & 1) != 0) {
                        auto call_6_1 = sub_81c668(arg0);
                        auto call_6_2 = Effect_BouncingArrow_getRtClass_0x1040f64();
                        auto call_6_3 = sub_8ae4cc(call_6_2, 75, 1);
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_6_3 + 8));
                        sub_14d90fc(&local_10, &local_8);
                        sub_14d91c8((arg0 + 496), &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        auto call_6_10 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_10, (arg0 + 496), /* sret_x8= */ &local_10);
                        RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x19 = (int64_t)(call_6_1);
                        x20 = (int64_t)((arg0 + 496));
                        x21 = (int64_t)(call_6_10);
                        if (((x192) & 1) != 0) goto loc_12ae3dc;
                        auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
                        x0 = (int64_t)(call_7_2);
                        if (x0 == 0) goto loc_12ae3dc;
                        auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x21 = (int64_t)(call_8_1);
                        goto loc_12ae3e0;
                    }
                    auto call_9_1 = sub_5d8abc((arg0 + 496));
                    x19 = (int64_t)((arg0 + 496));
                    if (((call_9_1) & 1) != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(x19);
                        sub_8aeb28(x20);
                    }
                    sub_14d90e4(&local_10, 0);
                    sub_14d91c8(x19, &local_10);
                    auto call_33_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_33_3);
                }
            }
        }
        loc_12ae638:
        return x0;
        loc_12ae3dc:
        x21 = 0;
        loc_12ae3e0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1041718(x21, 5.0f, 25.0f);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac4638(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_1041708(x21, 3.1415927f);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x19->vfunc_26(/* sret_x8= */ &local_8);
        auto v26_3 = ((((int32_t)(*(int32_t*)((char*)(x19) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x19) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x19) + 0x4c))) + 1));
        auto call_26_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        float fv26_5 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_8)) + ((int32_t)(((int32_t)(v26_3))) >> 1)))) + ((int32_t)(call_26_4))))))));
        x19->vfunc_26(/* sret_x8= */ sp);
        auto call_26_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto v26_8 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + ((int32_t)(local_4))))) + ((int32_t)(call_26_7)));
        *(float*)(&local_10) = fv26_5;
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)(v26_8)))));
        sub_ac46c4(x21, &local_10, 0xf4240);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_30_2 = sub_ac4cb8(x19, 1);
        x0 = (int64_t)(call_30_2);
        goto loc_12ae638;
        // 0x12ae26c..0x12ae6cc: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (13 unwind)
    }

    // helper @ 0x12b09dc (28 bytes, 7 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b09dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x12b09dc..0x12b09f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c3aa8 (1884 bytes, 471 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c3aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_1f = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x9 = (int64_t)((v0_1 - 3));
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(x9) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c30bdc) + (x9 << 2)) + g_data_0x1c30bdc)))))) { // jump table @ 0x1c30bdc
                case 0: goto loc_12c3b00;
                case 1: goto loc_12c3c64;
                case 2: case 4: case 5: case 6: case 7: case 8: goto loc_12c3d84;
                case 3: goto loc_12c3ba4;
                case 9: goto loc_12c3d30;
                default: goto loc_12c3d84;
            }
            loc_12c3b00:
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "gem", 3);
            if (((int32_t)(call_2_1)) == 0) {
                std::string sso_10 = "StackImageGems";
                local_10 = 28;
                local_1f = 0;
                sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
                auto call_3_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_2, &local_8, /* sret_x8= */ &local_10);
                auto call_3_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_3_2);
                if (((call_3_4) & 1) != 0) goto loc_12c4104;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_12c4104;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_5_1);
                goto loc_12c4108;
            }
        }
        loc_12c3d84:
        sso_10 = "StackImageCoins";
        local_10 = 30;
        local_20 = 0;
        sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        loc_12c3ba4:
        auto call_6_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "sprout", 6);
        x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
        if (((int32_t)(call_6_1)) != 0) {
            auto call_7_1 = memcmp@plt(x20, "ticket", 6);
            if (((int32_t)(call_7_1)) == 0) {
                sso_10 = "StackImageTickets";
                sub_12c585c(&sso_10, ((int32_t)x19), /* sret_x8= */ &local_8);
                auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, &local_8, /* sret_x8= */ &sso_10);
                auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&sso_10);
                x19 = (int64_t)(call_8_2);
                if (((call_8_4) & 1) != 0) goto loc_12c4104;
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&sso_10);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 == 0) goto loc_12c4104;
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &sso_10);
                x19 = (int64_t)(call_10_1);
                goto loc_12c4108;
            }
            goto loc_12c3d84;
        }
        sso_10 = "StackImageSprouts";
        sub_12c585c(&sso_10, ((int32_t)x19), /* sret_x8= */ &local_8);
        auto call_23_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_23_2, &local_8, /* sret_x8= */ &sso_10);
        auto call_23_4 = RtWeakPtr_IsNull_0x14d926c(&sso_10);
        x19 = (int64_t)(call_23_2);
        if (((call_23_4) & 1) == 0) {
            auto call_24_1 = RtWeakPtr_GetTableId_0x14d9178(&sso_10);
            auto call_24_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_24_1)));
            x0 = (int64_t)(call_24_2);
            if (x0 != 0) {
                auto call_25_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &sso_10);
                x19 = (int64_t)(call_25_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c3c64:
        x8 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
        if (((int32_t)(*(int32_t*)(x8))) != 0x6e696f63) {
            if (((int32_t)(*(int32_t*)(x8))) == 0x6c657566) goto loc_12c3f88;
            if (((int32_t)(*(int32_t*)(x8))) == 0x746e696d) {
                sso_10 = "StackImageMints";
                local_10 = 30;
                local_20 = 0;
                sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
                auto call_14_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_2, &local_8, /* sret_x8= */ &local_10);
                auto call_14_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_14_2);
                if (((call_14_4) & 1) != 0) goto loc_12c4104;
                auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_15_1)));
                x0 = (int64_t)(call_15_2);
                if (x0 == 0) goto loc_12c4104;
                auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_16_1);
                goto loc_12c4108;
            }
            goto loc_12c3d84;
        }
        sso_10 = "StackImageCoins";
        local_10 = 30;
        local_20 = 0;
        sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
        auto call_26_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_26_2, &local_8, /* sret_x8= */ &local_10);
        auto call_26_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_26_2);
        if (((call_26_4) & 1) == 0) {
            auto call_27_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_27_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_27_1)));
            x0 = (int64_t)(call_27_2);
            if (x0 != 0) {
                auto call_28_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_28_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c3d30:
        auto call_17_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "eventenergy1", 12);
        x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
        if (((int32_t)(call_17_1)) != 0) {
            auto call_18_1 = memcmp@plt(x20, "eventenergy2", 12);
            if (((int32_t)(call_18_1)) == 0) goto loc_12c400c;
            auto call_19_1 = memcmp@plt(x20, "eventenergy3", 12);
            if (((int32_t)(call_19_1)) == 0) goto loc_12c4088;
            goto loc_12c3d84;
        }
        sub_13fef8c(/* sret_x8= */ &local_10);
        sub_12c4570(&local_10, ((int32_t)x19));
        sub_105cb38(/* sret_x8= */ &local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_31_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_31_1, &local_8, /* sret_x8= */ &local_10);
        auto call_31_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_31_1);
        if (((call_31_3) & 1) == 0) {
            auto call_32_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_32_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_32_1)));
            x0 = (int64_t)(call_32_2);
            if (x0 != 0) {
                auto call_33_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_33_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c3f88:
        sso_10 = "StackImageFuel";
        local_10 = 28;
        local_1f = 0;
        sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
        auto call_34_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_34_2, &local_8, /* sret_x8= */ &local_10);
        auto call_34_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_34_2);
        if (((call_34_4) & 1) == 0) {
            auto call_35_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_35_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_35_1)));
            x0 = (int64_t)(call_35_2);
            if (x0 != 0) {
                auto call_36_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_36_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c400c:
        sub_13fef8c(1, /* sret_x8= */ &local_10);
        sub_12c4570(&local_10, ((int32_t)x19));
        sub_105cb38(/* sret_x8= */ &local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_39_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_39_1, &local_8, /* sret_x8= */ &local_10);
        auto call_39_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_39_1);
        if (((call_39_3) & 1) == 0) {
            auto call_40_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_40_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_40_1)));
            x0 = (int64_t)(call_40_2);
            if (x0 != 0) {
                auto call_41_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_41_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c4088:
        sub_13fef8c(2, /* sret_x8= */ &local_10);
        sub_12c4570(&local_10, ((int32_t)x19));
        sub_105cb38(/* sret_x8= */ &local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_44_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_44_1, &local_8, /* sret_x8= */ &local_10);
        auto call_44_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_44_1);
        if (((call_44_3) & 1) == 0) {
            auto call_45_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_45_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_45_1)));
            x0 = (int64_t)(call_45_2);
            if (x0 != 0) {
                auto call_46_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_46_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        // 0x12c3aa8..0x12c4204: 471 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 85 basic blocks (28 unwind)
    }

    // helper @ 0x12c44d4 (156 bytes, 39 instructions, role=helper_d8, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c44d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_13fef8c(((int32_t)(arg1)), /* sret_x8= */ sp);
        sub_12c4570(sp, ((int32_t)(((int32_t)(arg0)))));
        auto call_0_3 = sub_105cb38(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x12c44d4..0x12c4570: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12c5438 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        local_10 = 0;
        local_20 = 0;
        local_28 = 0;
        local_38 = 0;
        local_8 = (int64_t)(((int32_t)(arg0)));
        auto call_0_1 = sub_12c5500(&local_8);
        x19 = (int64_t)(call_0_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        return x19;
        // 0x12c5438..0x12c5500: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x12c5500 (860 bytes, 215 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 4));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 4)))) <= (uint64_t)(30)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c30c04) + (x8 << 2)) + g_data_0x1c30c04)))))) { // jump table @ 0x1c30c04
                case 0: goto loc_12c5540;
                case 1: case 2: case 3: case 4: case 5: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 20: case 21: case 22: goto loc_12c55bc;
                case 7: goto loc_12c5694;
                case 8: goto loc_12c56d0;
                case 16: goto loc_12c55f8;
                case 19: goto loc_12c5570;
                case 23: goto loc_12c5634;
                case 24: goto loc_12c570c;
                case 25: goto loc_12c5748;
                case 26: goto loc_12c57a4;
                case 27: goto loc_12c5780;
                case 28: goto loc_12c554c;
                case 29: goto loc_12c5670;
                case 30: goto loc_12c5580;
                default: goto loc_12c55bc;
            }
            loc_12c5540:
            auto call_2_1 = sub_12c4f90((x0 + 8));
            x0 = (int64_t)(call_2_1);
            loc_12c5578:
            x19 = (int64_t)(x0);
            goto loc_12c57ec;
        }
        loc_12c55bc:
        std::string sso_0 = "StackImageCoins";
        auto call_7_1 = sub_12c4570(sp, *(int32_t*)((char*)(x0) + 0x38));
        x19 = (int64_t)(call_7_1);
        loc_12c57dc:
        loc_12c57ec:
        return x19;
        loc_12c554c:
        sub_13fef8c(1, /* sret_x8= */ sp);
        auto call_3_2 = sub_12c4570(sp, ((int32_t)(*(int32_t*)((char*)(x0) + 0x38))));
        x19 = (int64_t)(call_3_2);
        goto loc_12c57dc;
        loc_12c5570:
        auto call_4_1 = sub_12c5330((x0 + 8));
        x0 = (int64_t)(call_4_1);
        goto loc_12c5578;
        loc_12c5580:
        sso_0 = "StackImageFuel";
        auto call_6_1 = sub_12c4570(sp, *(int32_t*)((char*)(x0) + 0x38));
        x19 = (int64_t)(call_6_1);
        goto loc_12c57dc;
        loc_12c55f8:
        sso_0 = "StackImageSprouts";
        auto call_8_1 = sub_12c4570(sp, *(int32_t*)((char*)(x0) + 0x38));
        x19 = (int64_t)(call_8_1);
        goto loc_12c57dc;
        loc_12c5634:
        sso_0 = "StackImageTickets";
        auto call_9_1 = sub_12c4570(sp, *(int32_t*)((char*)(x0) + 0x38));
        x19 = (int64_t)(call_9_1);
        goto loc_12c57dc;
        loc_12c5670:
        sub_13fef8c(2, /* sret_x8= */ sp);
        auto call_10_2 = sub_12c4570(sp, ((int32_t)(*(int32_t*)((char*)(x0) + 0x38))));
        x19 = (int64_t)(call_10_2);
        goto loc_12c57dc;
        loc_12c5694:
        sso_0 = "StackImageCoins";
        auto call_11_1 = sub_12c4570(sp, *(int32_t*)((char*)(x0) + 0x38));
        x19 = (int64_t)(call_11_1);
        goto loc_12c57dc;
        loc_12c56d0:
        sso_0 = "StackImageGems";
        auto call_12_1 = sub_12c4570(sp, *(int32_t*)((char*)(x0) + 0x38));
        x19 = (int64_t)(call_12_1);
        goto loc_12c57dc;
        loc_12c570c:
        sso_0 = "StackImageMints";
        auto call_13_1 = sub_12c4570(sp, *(int32_t*)((char*)(x0) + 0x38));
        x19 = (int64_t)(call_13_1);
        goto loc_12c57dc;
        loc_12c5748:
        sso_0 = "StackImageSeasonCrowns";
        auto call_14_1 = sub_12c4570(sp, *(int32_t*)((char*)(x0) + 0x38));
        x19 = (int64_t)(call_14_1);
        goto loc_12c57dc;
        loc_12c5780:
        sub_13fef8c(0, /* sret_x8= */ sp);
        auto call_15_2 = sub_12c4570(sp, ((int32_t)(*(int32_t*)((char*)(x0) + 0x38))));
        x19 = (int64_t)(call_15_2);
        goto loc_12c57dc;
        loc_12c57a4:
        sso_0 = "StackImageFuel";
        auto call_16_1 = sub_12c4570(sp, *(int32_t*)((char*)(x0) + 0x38));
        x19 = (int64_t)(call_16_1);
        goto loc_12c57dc;
        // 0x12c5500..0x12c585c: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 35 basic blocks (10 unwind)
    }

    // helper @ 0x12c8294 (412 bytes, 103 instructions, role=helper_d8, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int32_t*)(sret_x8) = ((int32_t)(*(int32_t*)(arg0)));
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((sret_x8 + 0x8));
        x22 = (int64_t)(arg0);
        x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x38));
        x28 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12c8404;
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((sret_x8 + 0x1));
                if (x23 != 0) goto loc_12c8340;
                goto loc_12c8350;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x10) = x23;
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_6_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_12c8340:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_12c8350:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((sret_x8 + 0x20)) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((sret_x8 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_12c840c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_12c83c8;
                goto loc_12c83d8;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x28) = x24;
            *(int64_t*)((char*)(sret_x8) + 0x30) = call_15_1;
            *(int64_t*)((char*)(sret_x8) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_12c83c8:
            auto call_16_1 = memcpy@plt(x23, x22, x24);
            x0 = (int64_t)(call_16_1);
            loc_12c83d8:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        *(int32_t*)((char*)(sret_x8) + 0x38) = ((int32_t)x27);
        *(int32_t*)((char*)(sret_x8) + 0x3c) = ((int32_t)x20);
        *(int32_t*)((char*)(sret_x8) + 0x40) = ((int32_t)((((int32_t)x27) + ((int32_t)x20))));
        return x0;
        loc_12c8404:
        throw_length_error_0x5ac64c(sret_x8);
        loc_12c840c:
        throw_length_error_0x5ac64c(x23);
        // 0x12c8294..0x12c8430: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12c8430 (232 bytes, 58 instructions, role=helper_d7, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 4));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(25)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c30ec0) + (x8 << 2)) + g_data_0x1c30ec0)))))) { // jump table @ 0x1c30ec0
                case 0: goto loc_12c8470;
                case 1: case 2: case 3: case 4: case 5: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 21: case 22: goto loc_12c847c;
                case 7: goto loc_12c848c;
                case 8: goto loc_12c8494;
                case 16: goto loc_12c849c;
                case 20: goto loc_12c84a4;
                case 23: goto loc_12c84d4;
                case 24: goto loc_12c84dc;
                case 25: goto loc_12c84e4;
                default: goto loc_12c847c;
            }
            loc_12c8470:
            auto call_2_1 = sub_1243d94(x0, (arg0 + 8));
            x0 = (int64_t)(call_2_1);
            goto loc_12c84e8;
        }
        loc_12c847c:
        loc_12c84f4:
        return sub_12c8294();
        loc_12c848c:
        auto call_4_1 = sub_123e72c();
        x0 = (int64_t)(call_4_1);
        loc_12c84e8:
        loc_12c84ec:
        goto loc_12c84f4;
        loc_12c8494:
        auto call_5_1 = sub_124050c();
        x0 = (int64_t)(call_5_1);
        goto loc_12c84e8;
        loc_12c849c:
        auto call_6_1 = sub_1245588();
        x0 = (int64_t)(call_6_1);
        goto loc_12c84e8;
        loc_12c84a4:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x778));
        }
        sub_14816f4(x0, (arg0 + 8));
        goto loc_12c84ec;
        loc_12c84d4:
        auto call_10_1 = sub_123e868();
        x0 = (int64_t)(call_10_1);
        goto loc_12c84e8;
        loc_12c84dc:
        auto call_11_1 = sub_123ea38();
        x0 = (int64_t)(call_11_1);
        goto loc_12c84e8;
        loc_12c84e4:
        auto call_12_1 = sub_123ec08();
        x0 = (int64_t)(call_12_1);
        goto loc_12c84e8;
        // 0x12c8430..0x12c8518: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c8518 (156 bytes, 39 instructions, role=helper_d5, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_1 = sub_12c85b4(arg0);
        return call_0_1;
        // 0x12c8518..0x12c85b4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x12c85b4 (360 bytes, 90 instructions, role=helper_d6, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c85b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_8 = 0;
        auto vcall_0_1 = arg1->vfunc_8();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = (int64_t)((sp + 8));
            x24 = (int64_t)((sp + 32));
            do {
                auto call_2_1 = sub_12c8430(x20, /* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
                    *(int32_t*)(x8) = ((int32_t)(local_0));
                    *(int64_t*)((char*)(x8) + 0x18) = *(int64_t*)((char*)(x23) + 0x10);
                    *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(x23);
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                    *(int64_t*)((char*)(x23) + 0x10) = 0;
                    *(int64_t*)(x23) = 0;
                    *(int64_t*)((char*)(x8) + 0x30) = *(int64_t*)((char*)(x24) + 0x10);
                    *(__int128*)((char*)(x8) + 0x20) = *(__int128*)(x24);
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(int64_t*)(x24) = 0;
                    *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(local_38));
                    *(int64_t*)((char*)(x8) + 0x3c) = local_3c;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    if (((local_8) & 1) != 0) goto loc_12c86a0;
                    goto loc_12c86a8;
                }
                auto call_5_1 = sub_12c89c4(arg0, sp);
                x0 = (int64_t)(call_5_1);
                if (((local_20) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_6_1);
                }
                if (((local_8) & 1) != 0) {
                    loc_12c86a0:
                    auto call_8_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_8_1);
                }
                loc_12c86a8:
                x20 = (int64_t)((x20 + 64));
            } while (x22 != x20);
        }
        return x0;
        // 0x12c85b4..0x12c871c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c89c4 (488 bytes, 122 instructions, role=helper_d7, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c89c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x38e38e38e38e38e;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_12c8b9c;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 3)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_12c8a5c: // loop header
            *(int32_t*)((x0 + (x22 * 72))) = ((int32_t)(*(int32_t*)(arg1)));
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x0 + (x22 * 72))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x0 + (x22 * 72))) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(arg1) + 0x30) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int32_t*)((char*)((x0 + (x22 * 72))) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x3c) = *(int64_t*)((char*)(arg1) + 0x3c);
            x8 = (int64_t)((x0 + (x22 * 72)));
            x9 = (int64_t)((x0 + (x21 * 72)));
            x10 = (int64_t)(((x0 + (x22 * 72)) + 72));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int32_t*)((char*)((x8 + x11)) - 0x48) = ((int32_t)(*(int32_t*)((char*)((x12 + x11)) - 0x48)));
                    *(int64_t*)((char*)((x8 + x11)) - 0x30) = *(int64_t*)((char*)((x12 + x11)) - 0x30);
                    *(__int128*)((char*)((x8 + x11)) - 0x40) = *(__int128*)((char*)((x12 + x11)) - 0x40);
                    *(int64_t*)((char*)((x12 + x11)) - 0x40) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x38) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = *(int64_t*)((char*)((x12 + x11)) - 0x18);
                    *(__int128*)((char*)((x8 + x11)) - 0x28) = *(__int128*)((char*)((x12 + x11)) - 0x28);
                    *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                    *(int32_t*)((char*)((x8 + x11)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x11)) - 0x10)));
                    *(int64_t*)((char*)((x8 + x11)) - 0xc) = *(int64_t*)((char*)((x12 + x11)) - 0xc);
                    x11 = (int64_t)((x11 - 72));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_12c8b34;
            }
            x20 = (int64_t)(x22);
            loc_12c8b34:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                        x0 = (int64_t)(call_11_1);
                    }
                    x19 = (int64_t)((x22 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                        x0 = (int64_t)(call_13_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x20 != x22);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12c8b9c:
        x0 = 0;
        goto loc_12c8a5c;
        // 0x12c89c4..0x12c8bac: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x13ab7b4 (344 bytes, 86 instructions, role=helper_d7, classCallers=14)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_20 = "SproutStore";
        auto call_0_2 = sub_75c7c0(call_0_1, &sso_20);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            std::string sso_8 = "ZenGarden";
            auto call_1_2 = sub_75c7c0(call_1_1, &sso_8);
            if (((call_1_2) & 1) == 0) goto loc_13ab874;
            auto call_2_1 = sub_8bf6fc();
            auto call_2_2 = sub_1246048(call_2_1, g_data_0x25931f0);
            x19 = (int64_t)(((int32_t)(call_2_2)));
            if (((local_8) & 1) != 0) goto loc_13ab880;
            goto loc_13ab888;
        }
        x19 = 0;
        if (((local_20) & 1) == 0) {
        } else {
            loc_13ab890:
            operator_delete@plt(local_30);
        }
        do {
            return (((int32_t)x19) & 1);
            loc_13ab874:
            x19 = 0;
            loc_13ab888:
        } while (((local_20) & 1) == 0);
        goto loc_13ab890;
        // 0x13ab7b4..0x13ab90c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x13ccbec (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ccbec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13ccbec..0x13ccbf0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13cd8e0 (564 bytes, 141 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cd8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_21(/* sret_x8= */ &local_30);
        auto call_6_3 = sub_11844d8(x20, &local_30);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if ((((int32_t)x21) & 1) != 0) {
            auto call_9_1 = sub_1185690(x20);
            x0 = (int64_t)(call_9_1);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg0);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
            sub_13cdebc(&local_8, /* sret_x8= */ &local_30);
            sub_13cdb14(&local_18, &local_30);
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_13cda3c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_13cda38;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_13cda38:
            ((auto(*)(...))(x8))(x0);
            loc_13cda3c:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_15_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_15_2);
        }
        return x0;
        // 0x13cd8e0..0x13cdb14: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0x13cdb14 (936 bytes, 234 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cdb14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_28);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x21 = (int64_t)(call_2_1);
                goto loc_13cdb88;
            }
        }
        x21 = 0;
        loc_13cdb88:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto vcall_4_2 = x21->vfunc_11();
        x0 = (int64_t)(vcall_4_2);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1c3dcd8
                case 0: case 1: goto loc_13cdbc0;
                case 2: goto loc_13cdd20;
                case 3: goto loc_13cdcec;
                case 4: goto loc_13cdd84;
                case 5: goto loc_13cdd54;
                case 6: goto loc_13cddb8;
                default: goto loc_13cddc0;
            }
            loc_13cdbc0:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            x21 = (int64_t)(call_8_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
            x21->vfunc_21(/* sret_x8= */ &local_28);
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            x19->vfunc_32(/* sret_x8= */ &local_10);
            auto call_16_3 = sub_1183bcc(x20, &local_28, &local_10);
            x0 = (int64_t)(call_16_3);
            if (((local_10) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_17_1);
            }
            if (((local_28) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_19_1);
            }
        }
        loc_13cddc0:
        return x0;
        loc_13cdcec:
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, arg0);
        sub_13cdfac(&local_60, arg1);
        auto call_20_4 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_20_4);
        goto loc_13cddc0;
        loc_13cdd20:
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg0);
        sub_13ce3a8(&local_40, arg1);
        auto call_21_4 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_21_4);
        goto loc_13cddc0;
        loc_13cdd54:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
        sub_13ce774(sp);
        auto call_22_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_22_4);
        goto loc_13cddc0;
        loc_13cdd84:
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg0);
        sub_13ce1a8(&local_50, arg1);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_23_4);
        goto loc_13cddc0;
        loc_13cddb8:
        auto call_24_1 = sub_13ce5a8(arg0);
        x0 = (int64_t)(call_24_1);
        goto loc_13cddc0;
        // 0x13cdb14..0x13cdebc: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 49 basic blocks (8 unwind)
    }

    // helper @ 0x13cdebc (240 bytes, 60 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cdebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_3 = operator_new@plt(24);
        auto v0_4 = &vtable_std_function_func_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_std_allocator_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_void_PurchaseFailedReason;
        *(int64_t*)(call_0_3) = (v0_4 + 16);
        RtWeakPtr_InitNull_0x14d90dc((call_0_3 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((call_0_3 + 0x8), &local_8);
        *(int64_t*)((char*)(sret_x8) + 0x20) = call_0_3;
        *(int64_t*)((char*)(call_0_3) + 0x10) = local_10;
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x13cdebc..0x13cdfac: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x13cdfac (508 bytes, 127 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cdfac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_d14c10(arg0, 3);
        auto call_2_3 = sub_124050c(vcall_2_1);
        if (((int32_t)(call_2_3)) < ((int32_t)(((int32_t)(call_2_2))))) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, arg0, /* sret_x8= */ &local_30);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_13ce0c4;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_13ce0c4;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_7_1);
            goto loc_13ce0c8;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        sub_13ce774(&local_20);
        auto call_8_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_4);
        loc_13ce120:
        return x0;
        loc_13ce0c4:
        x20 = 0;
        loc_13ce0c8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x20->vfunc_21(/* sret_x8= */ &local_8);
        sub_1183a5c(x21, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            local_8 = 0;
            auto vcall_13_1 = x0->vfunc_6(&local_8);
            x0 = (int64_t)(vcall_13_1);
        }
        goto loc_13ce120;
        // 0x13cdfac..0x13ce1a8: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x13ce1a8 (512 bytes, 128 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ce1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_d14c10(arg0, 4);
        auto call_2_3 = sub_123ea38(vcall_2_1);
        if (((int32_t)(call_2_3)) < ((int32_t)(((int32_t)(call_2_2))))) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, arg0, /* sret_x8= */ &local_30);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_13ce2c0;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_13ce2c0;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_7_1);
            goto loc_13ce2c4;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        sub_13ce774(&local_20);
        auto call_8_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_4);
        loc_13ce320:
        return x0;
        loc_13ce2c0:
        x20 = 0;
        loc_13ce2c4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x20->vfunc_21(/* sret_x8= */ &local_8);
        sub_1183a5c(x21, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            local_8 = 1;
            auto vcall_13_1 = x0->vfunc_6(&local_8);
            x0 = (int64_t)(vcall_13_1);
        }
        goto loc_13ce320;
        // 0x13ce1a8..0x13ce3a8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x13ce3a8 (512 bytes, 128 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ce3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_d14c10(arg0, 2);
        auto call_2_3 = sub_123e72c(vcall_2_1);
        if (((int32_t)(call_2_3)) < ((int32_t)(((int32_t)(call_2_2))))) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, arg0, /* sret_x8= */ &local_30);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_13ce4c0;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_13ce4c0;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_7_1);
            goto loc_13ce4c4;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        sub_13ce774(&local_20);
        auto call_8_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_4);
        loc_13ce520:
        return x0;
        loc_13ce4c0:
        x20 = 0;
        loc_13ce4c4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x20->vfunc_21(/* sret_x8= */ &local_8);
        sub_1183a5c(x21, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            local_8 = 2;
            auto vcall_13_1 = x0->vfunc_6(&local_8);
            x0 = (int64_t)(vcall_13_1);
        }
        goto loc_13ce520;
        // 0x13ce3a8..0x13ce5a8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x13ce5a8 (460 bytes, 115 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ce5a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c(g_data_0x2593b48, arg0);
        x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x19->vfunc_36(/* sret_x8= */ &local_20);
        auto call_4_3 = sub_c5e294();
        auto call_4_4 = sub_11f50b0(5);
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 52);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason);
        auto vcall_4_6 = call_4_3->vfunc_4(call_4_4, &local_8, &local_38, &local_20);
        x0 = (int64_t)(vcall_4_6);
        if (((local_8) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x13ce5a8..0x13ce774: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13ce774 (1408 bytes, 352 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ce774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_70);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x20 = (int64_t)(call_2_1);
                goto loc_13ce7e8;
            }
        }
        x20 = 0;
        loc_13ce7e8:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        x20->vfunc_20(/* sret_x8= */ &local_58);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5b5b84(&local_70, "[", 33);
        local_38 = 0;
        local_28 = 0;
        auto call_4_4 = wcslen@plt(((((local_58) & 1) == 0) ? (&local_58 | 4) : local_68));
        sub_5b5b84(&local_28, ((((local_58) & 1) == 0) ? (&local_58 | 4) : local_68), call_4_4);
        sub_14a4c04(&local_70, "{", &local_28, /* sret_x8= */ &local_40);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5b5b84(&local_70, "[", 28);
        auto call_8_2 = sub_947df4(*(int64_t*)(0x2593760), &local_70, &local_40);
        x20 = (int64_t)(call_8_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto v10_1 = &vtable_std_function_func_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_0_std_allocator_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_0_void;
        local_70 = (int64_t)((v10_1 + 16));
        sub_10ddda4(x20, -1, &local_70);
        x0 = (int64_t)(local_90);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_13ce92c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13ce928;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13ce928:
        ((auto(*)(...))(x8))(x0);
        loc_13ce92c:
        sub_10dde40(x20);
        sub_10dda78(x20, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg0);
        auto call_15_5 = sub_5b5394(&local_18, 0, ((x20 == 0) ? 0 : (x20 + 184)), 2);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_15_7 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2593b20, /* sret_x8= */ &local_28);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_7, &local_28, /* sret_x8= */ &local_70);
        auto call_15_10 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x21 = (int64_t)(call_15_5);
        x22 = (int64_t)(call_15_7);
        if (((call_15_10) & 1) == 0) {
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 != 0) {
                auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x22 = (int64_t)(call_17_1);
                goto loc_13ce9e4;
            }
        }
        x22 = 0;
        loc_13ce9e4:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if (x22 != 0) {
            auto call_20_1 = sub_152282c();
            auto vcall_20_2 = x22->vfunc_4(call_20_1);
            x22 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x22 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_21_2 = sub_152362c(x22);
        auto call_21_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 100.0f);
        x21->vfunc_52(0, 0, ((int32_t)(call_21_3)), ((int32_t)(((float)((int32_t)(((int32_t)(((int32_t)(call_21_2))))))))), call_21_3, ((float)((int32_t)(((int32_t)(((int32_t)(call_21_2))))))));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        local_90 = 0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        auto call_21_7 = operator_new@plt(24);
        auto v21_8 = &vtable_std_function_func_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_std_allocator_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_void;
        *(int64_t*)(call_21_7) = (v21_8 + 16);
        RtWeakPtr_InitNull_0x14d90dc((call_21_7 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((call_21_7 + 0x8), &local_8);
        *(int64_t*)((char*)(call_21_7) + 0x10) = local_10;
        sub_10dd584(x20, x21, &local_70);
        x0 = (int64_t)(local_90);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_13ceafc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13ceaf8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13ceaf8:
        ((auto(*)(...))(x8))(x0);
        loc_13ceafc:
        auto call_26_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_26_1);
        if (((local_40) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_27_1);
        }
        if (((local_58) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_68);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x13ce774..0x13cecf4: 352 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 82 basic blocks (18 unwind)
    }

    // helper @ 0x13cf1fc (3064 bytes, 766 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13cf1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x28) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x30) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x38) = 0;
        sub_5afa28(sret_x8, g_data_0x1c7dc30, 0);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_2);
        x25 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(&vtable_GeneralAwardSet);
        x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_24(/* sret_x8= */ &local_28);
        if (x22 != 0) {
            if (x23 != x22) {
                x21 = (int64_t)(x23);
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(local_28);
                goto loc_13cf304;
            }
            x0 = (int64_t)(x22);
            loc_13cf304:
            operator_delete@plt(x0);
        }
        if (x23 == x22) {
            auto call_12_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_1, arg0, /* sret_x8= */ &local_48);
            auto call_12_3 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x21 = (int64_t)(call_12_1);
            if (((call_12_3) & 1) != 0) goto loc_13cf3ac;
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 == 0) goto loc_13cf3ac;
            auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
            x21 = (int64_t)(call_14_1);
            goto loc_13cf3b0;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_23_2 = x20->vfunc_24(/* sret_x8= */ &local_48);
        x0 = (int64_t)(vcall_23_2);
        if (x20 != x26) {
            x21 = (int64_t)((sret_x8 + 24));
            x24 = (int64_t)((&local_28 | 1));
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                x23->vfunc_22(/* sret_x8= */ &local_28);
                x22 = (int64_t)(local_28);
                if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_30) == 6) {
                    auto call_105_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? x24 : local_38), "pinata", 6);
                    x23 = (int64_t)((((int32_t)(call_105_1)) == 0));
                    if ((((int32_t)x22) & 1) != 0) goto loc_13cfa84;
                    goto loc_13cfa8c;
                }
                x23 = 0;
                if ((((int32_t)x22) & 1) != 0) {
                    loc_13cfa84:
                    operator_delete@plt(local_38);
                }
                loc_13cfa8c:
                if (((int32_t)x23) != 0) {
                    x8 = (int64_t)(*(uint8_t*)(x19));
                    if (((x8) & 1) != 0) goto loc_13cf70c;
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_13cf7b8;
                    goto loc_13cf714;
                }
                auto call_113_1 = sub_13d4798(x20, 0);
                x0 = (int64_t)(call_113_1);
                loc_13cfab0:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x26);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_48);
                goto loc_13cfaf0;
            }
            x0 = (int64_t)(x20);
            loc_13cfaf0:
            auto call_121_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_121_1);
        }
        loc_13cfaf8:
        return x0;
        loc_13cf3ac:
        x21 = 0;
        loc_13cf3b0:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x21->vfunc_22(/* sret_x8= */ &local_28);
        x21 = (int64_t)(local_28);
        if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_30) == 6) {
            auto call_20_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_28 | 1) : local_38), "pinata", 6);
            x22 = (int64_t)((((int32_t)(call_20_1)) == 0));
            if ((((int32_t)x21) & 1) != 0) goto loc_13cf464;
            goto loc_13cf46c;
        }
        x22 = 0;
        if ((((int32_t)x21) & 1) != 0) {
            loc_13cf464:
            operator_delete@plt(local_38);
        }
        loc_13cf46c:
        if (((int32_t)x22) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_23(/* sret_x8= */ &local_28);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5c4644(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_38;
        *(__int128*)(sret_x8) = *(__int128*)(&local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_40_2 = x21->vfunc_12();
        *(int32_t*)((char*)(sret_x8) + 0x38) = ((int32_t)(vcall_40_2));
        x21 = (int64_t)((sret_x8 + 24));
        x23 = 0;
        loc_13cf5a4:
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_46_2 = x22->vfunc_12();
        x0 = (int64_t)(vcall_46_2);
        if ((uint64_t)(x23) < (uint64_t)(((int64_t)(int32_t)(((int32_t)(x0)))))) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            x22->vfunc_23(/* sret_x8= */ &local_48);
            sub_dce460(&local_60, &local_48, /* sret_x8= */ &local_28);
            GeneralAwardSet_vfunc_4_0x7eff94(x21, &local_28);
            if (x22 != 0) {
                if (x24 != x22) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        }
                        x27 = (int64_t)((x24 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) - 0x28));
                        }
                        x24 = (int64_t)(x27);
                    } while (x22 != x24);
                    x0 = (int64_t)(local_30);
                    goto loc_13cf6f0;
                }
                x0 = (int64_t)(x22);
                loc_13cf6f0:
                operator_delete@plt(x0);
            }
            if (((local_48) & 1) == 0) goto loc_13cf5a0;
            operator_delete@plt(local_58);
            goto loc_13cf5a0;
        }
        goto loc_13cfaf8;
        loc_13cf5a0: // loop header
        x23 = (int64_t)((x23 + 1));
        goto loc_13cf5a4;
        loc_13cf70c: // loop header
        if (*(int64_t*)((char*)(x19) + 0x8) == 0) {
            loc_13cf714: // loop header
            x23 = (int64_t)RtWeakPtr_Resolve(x20);
            x23->vfunc_23(/* sret_x8= */ &local_28);
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                *(uint16_t*)(x19) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x10)) = 0;
                *(int64_t*)((char*)(x19) + 0x8) = 0;
            }
            sub_5c4644(x19, 0);
            *(int64_t*)((char*)(x19) + 0x10) = local_38;
            *(__int128*)(x19) = *(__int128*)(&local_28);
        }
        loc_13cf7b8: // loop header
        x23 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_76_2 = x23->vfunc_12();
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x38))) + ((int32_t)(vcall_76_2)))));
        x22 = 0;
        loc_13cf838:
        x23 = (int64_t)RtWeakPtr_Resolve(x20);
        auto vcall_82_2 = x23->vfunc_12();
        x0 = (int64_t)(vcall_82_2);
        if ((uint64_t)(x22) < (uint64_t)(((int64_t)(int32_t)(((int32_t)(x0)))))) {
            x23 = (int64_t)RtWeakPtr_Resolve(x20);
            x23->vfunc_23(/* sret_x8= */ &local_8);
            sub_dce460(&local_20, &local_8, /* sret_x8= */ &local_28);
            GeneralAwardSet_vfunc_4_0x7eff94(x21, &local_28);
            if (x23 != 0) {
                int64_t prev_x21_88 = x21;
                x21 = (int64_t)(x24);
                int64_t prev_x25_88 = x25;
                x25 = (int64_t)(prev_x21_88);
                int64_t prev_x26_88 = x26;
                x26 = (int64_t)(prev_x25_88);
                x28 = (int64_t)(prev_x26_88);
                if (x28 != x23) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        }
                        x27 = (int64_t)((x24 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) - 0x28));
                        }
                        x24 = (int64_t)(x27);
                    } while (x23 != x24);
                    x0 = (int64_t)(local_30);
                    goto loc_13cf99c;
                }
                x0 = (int64_t)(x23);
                loc_13cf99c:
                operator_delete@plt(x0);
                int64_t prev_x21_97 = x21;
                x21 = (int64_t)(x25);
                x24 = (int64_t)(prev_x21_97);
                x25 = (int64_t)(x26);
                x26 = (int64_t)(x28);
            }
            if (((local_8) & 1) == 0) goto loc_13cf834;
            operator_delete@plt(local_18);
            goto loc_13cf834;
        }
        goto loc_13cfab0;
        loc_13cf834: // loop header
        x22 = (int64_t)((x22 + 1));
        goto loc_13cf838;
        // 0x13cf1fc..0x13cfdf4: 766 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 41 stack-frame save/restore/adjust; 209 basic blocks (31 unwind)
    }

    // helper @ 0x13cfdf4 (7664 bytes, 1916 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13cfdf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_168 = 0, local_170 = 0, local_178 = 0, local_180 = 0, local_190 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_m10 = 0, local_m18 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0, local_ma0 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_m88);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_m88);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        x28 = (int64_t)(__tp_idr_el0());
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m88);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m88);
                x22 = (int64_t)(call_2_1);
                goto loc_13cfe7c;
            }
        }
        x22 = 0;
        loc_13cfe7c:
        RtWeakPtr_Reset_0x14d9154(&local_m88);
        x22->vfunc_21(/* sret_x8= */ &local_48);
        local_30 = 0;
        local_40 = 0;
        x22 = (int64_t)RtWeakPtr_Resolve(local_10);
        auto vcall_8_2 = x22->vfunc_11();
        x0 = (int64_t)(vcall_8_2);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1c3dcf4
                case 0: {
                    sub_5afa28(&local_30, "MTX", 3);
                    break;
                }
                case 1: {
                    sub_5afa28(&local_30, "MTX", 3);
                    break;
                }
                case 2: {
                    sub_5afa28(&local_30, "Coins", 5);
                    break;
                }
                case 3: {
                    sub_5afa28(&local_30, "Gems", 4);
                    break;
                }
                case 4: {
                    sub_5afa28(&local_30, "Mints", 5);
                    break;
                }
                case 5: {
                    sub_5afa28(&local_30, "Free", 4);
                    break;
                }
                case 6: {
                    sub_5afa28(&local_30, "Ad", 2);
                    break;
                }
                default: break;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(local_10);
        x22->vfunc_22(/* sret_x8= */ &local_m88);
        x22 = (int64_t)(local_m88);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_m80) == 6) {
            auto call_22_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (&local_m88 | 1) : local_m78), "pinata", 6);
            x23 = (int64_t)((((int32_t)(call_22_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_13d0090;
            goto loc_13d0098;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_13d0090:
            operator_delete@plt(local_m78);
        }
        loc_13d0098:
        if (((int32_t)x23) != 0) {
            auto call_27_1 = sub_13d8e2c(arg1, &local_30, &local_48, (((int32_t)x21) & 1));
            x0 = (int64_t)(call_27_1);
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(local_10);
            x21->vfunc_22(/* sret_x8= */ &local_m88);
            x21 = (int64_t)(local_m88);
            if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_m80) == 7) {
                auto call_33_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_m88 | 1) : local_m78), "plantxp", 7);
                x22 = (int64_t)((((int32_t)(call_33_1)) == 0));
                if ((((int32_t)x21) & 1) != 0) goto loc_13d0178;
                goto loc_13d0180;
            }
            x22 = 0;
            if ((((int32_t)x21) & 1) != 0) {
                loc_13d0178:
                operator_delete@plt(local_m78);
            }
            loc_13d0180:
            x25 = (int64_t)(&local_170);
            if (((int32_t)x22) != 0) {
                auto call_38_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_38_1, local_10, /* sret_x8= */ &local_m88);
                auto call_38_3 = RtWeakPtr_IsNull_0x14d926c(&local_m88);
                x20 = (int64_t)(call_38_1);
                if (((call_38_3) & 1) != 0) goto loc_13d02d8;
                auto call_39_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m88);
                auto call_39_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_39_1)));
                x0 = (int64_t)(call_39_2);
                if (x0 == 0) goto loc_13d02d8;
                auto call_40_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m88);
                x20 = (int64_t)(call_40_1);
                goto loc_13d02dc;
            }
            sub_14a2f54("[", /* sret_x8= */ &local_90);
            local_78 = 0;
            local_80 = 0;
            local_88 = 0;
            sub_5b5b84(&local_78, "{", 16);
            x8 = (int64_t)(local_80);
            x9 = (int64_t)(((uint64_t)(local_78) >> 1));
            x10 = (int64_t)(local_90);
            x11 = (int64_t)(local_78);
            x12 = (int64_t)(((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
            x21 = (int64_t)(((((local_78) & 1) == 0) ? (&local_78 | 4) : local_88));
            x26 = (int64_t)(((((local_90) & 1) == 0) ? (&local_90 | 4) : local_a0));
            if (((((x11) & 1) == 0) ? x9 : x8) != 0) {
                x8 = (int64_t)((((int64_t)((uint64_t)((((((int32_t)x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_98)) << 2)) >> 2));
                x22 = (int64_t)((((int64_t)((uint64_t)(x12) << 2)) >> 2));
                x27 = (int64_t)((x26 + ((((((int32_t)x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_98) << 2)));
                if (x8 >= x22) {
                    x0 = (int64_t)(x26);
                    x23 = (int64_t)(*(int32_t*)(x21));
                    loc_13d026c: // loop header
                    if (((x8 - x22) + 1) != 0) {
                        auto call_45_1 = wmemchr@plt(x0, ((int32_t)x23));
                        x24 = (int64_t)(call_45_1);
                        if (x24 != 0) {
                            auto call_46_1 = wmemcmp@plt(x24, x21, x22);
                            if (((int32_t)(call_46_1)) == 0) goto loc_13d02b4;
                            x0 = (int64_t)((x24 + 4));
                            x8 = (int64_t)(((int64_t)((x27 - (x24 + 4))) >> 2));
                            if (((int64_t)((x27 - x0)) >> 2) >= x22) goto loc_13d026c;
                        }
                    }
                }
                x24 = (int64_t)(x27);
                loc_13d02b4:
                x8 = (int64_t)(local_80);
                x9 = (int64_t)(((uint64_t)(local_78) >> 1));
                x10 = (int64_t)((((int32_t)(local_78)) & 1));
                x21 = (int64_t)(((x24 != x27) ? ((int64_t)((x24 - x26)) >> 2) : (~0)));
                goto loc_13d03bc;
            }
            x10 = (int64_t)((((int32_t)x11) & 1));
            x21 = 0;
            loc_13d03bc:
            x23 = (int64_t)(call_61_1);
            x22 = (int64_t)RtWeakPtr_Resolve(local_10);
            x23->vfunc_20(/* sret_x8= */ &local_m88);
            auto call_65_3 = sub_118b030(&local_90, x21, x22, ((((local_m88) & 1) == 0) ? (&local_m88 | 4) : local_m78), ((((local_m88) & 1) == 0) ? ((uint64_t)(local_m88) >> 1) : local_m80));
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            x0 = (int64_t)(call_65_3);
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                local_70 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(x0);
                if (((local_m88) & 1) != 0) goto loc_13d04a0;
                goto loc_13d04a8;
            }
            sub_5b5b84(&local_60, *(int64_t*)((char*)(x0) + 0x10), *(int64_t*)((char*)(x0) + 0x8));
            if (((local_m88) & 1) != 0) {
                loc_13d04a0:
                operator_delete@plt(local_m78);
            }
            loc_13d04a8:
            local_m88 = 0;
            local_m80 = 0;
            local_m78 = 0;
            sub_8b6794(&local_m88, ((((local_60) & 1) == 0) ? (&local_60 | 4) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68), (((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68) + 1));
            sub_5b7308(&local_m88, "\n", 1);
            x21 = (int64_t)RtWeakPtr_Resolve(local_10);
            sub_1458ce0(x21, /* sret_x8= */ &local_170);
            sub_14a2e4c(&local_170, /* sret_x8= */ &local_130);
            auto call_74_4 = sub_5b7308(&local_m88, ((((local_130) & 1) == 0) ? (&local_130 | 4) : local_140), ((((local_130) & 1) == 0) ? ((uint64_t)(local_130) >> 1) : local_138));
            *(int64_t*)((char*)(x25) + 0x37) = *(int64_t*)((char*)(call_74_4) + 0x8);
            local_ma0 = (int64_t)(*(int64_t*)((char*)(call_74_4) + 0x1));
            *(int64_t*)(call_74_4) = 0;
            *(int64_t*)((char*)(call_74_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_74_4) + 0x10) = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(call_74_4) + 0x10));
            x22 = (int64_t)(*(uint8_t*)(call_74_4));
            if (((local_60) & 1) == 0) {
                local_60 = 0;
            } else {
                *(int32_t*)(local_70) = 0;
                local_68 = 0;
            }
            sub_5b5f6c(&local_60, 0);
            local_60 = (int64_t)(((int32_t)x22));
            local_ma0 = 0;
            local_61 = (int64_t)(local_ma0);
            local_68 = (int64_t)(*(int64_t*)((char*)(x25) + 0x37));
            local_70 = (int64_t)(x21);
            *(int64_t*)((char*)(x25) + 0x37) = 0;
            if (((local_130) & 1) == 0) {
                if (((local_170) & 1) != 0) goto loc_13d0640;
                loc_13d05fc: // loop header
                if (((local_m88) & 1) != 0) {
                    loc_13d0604: // loop header
                    operator_delete@plt(local_m78);
                }
                loc_13d060c: // loop header
                local_138 = 0;
                local_140 = 0;
                local_130 = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_13d0654;
                local_140 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_130) = *(__int128*)(arg1);
                goto loc_13d0760;
            }
            operator_delete@plt(local_140);
            if (((local_170) & 1) == 0) goto loc_13d05fc;
            loc_13d0640:
            operator_delete@plt(local_180);
            if (((local_m88) & 1) != 0) goto loc_13d0604;
            goto loc_13d060c;
        }
        loc_13d13a8:
        if (((local_30) & 1) != 0) {
            auto call_285_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_285_1);
        }
        if (((local_48) & 1) != 0) {
            auto call_287_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_287_1);
        }
        return x0;
        loc_13d02d8:
        x20 = 0;
        loc_13d02dc:
        RtWeakPtr_Reset_0x14d9154(&local_m88);
        auto vcall_51_2 = x20->vfunc_22(/* sret_x8= */ &local_m88);
        x0 = (int64_t)(vcall_51_2);
        x20 = (int64_t)(local_m88);
        if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_m80) == 7) {
            auto call_52_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (&local_m88 | 1) : local_m78), "plantxp", 7);
            x0 = (int64_t)(call_52_1);
            x21 = (int64_t)((((int32_t)(call_52_1)) == 0));
            if ((((int32_t)x20) & 1) != 0) goto loc_13d0350;
            goto loc_13d0358;
        }
        x21 = 0;
        if ((((int32_t)x20) & 1) != 0) {
            loc_13d0350:
            auto call_55_1 = operator_delete@plt(local_m78);
            x0 = (int64_t)(call_55_1);
        }
        loc_13d0358:
        if (((int32_t)x21) != 0) {
            local_170 = 0;
            local_178 = 0;
            local_180 = 0;
            x20 = (int64_t)RtWeakPtr_Resolve(local_10);
            sub_7e8a38(x20, /* sret_x8= */ &local_130);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_92_1 = operator_new@plt(232);
                sub_9ea554(call_92_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_93_1 = x0->vfunc_3();
            auto call_93_2 = sub_dd2cc8();
            local_98 = 0;
            local_a0 = 0;
            local_90 = 0;
            x0 = (int64_t)(call_93_2);
            x8 = (int64_t)((call_93_2 + 0x30));
            x20 = (int64_t)(vcall_93_1);
            if ((((int32_t)(*(uint8_t*)((x0 + 0x30)))) & 1) == 0) {
                local_a0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13d1434;
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_90 | 1));
                    if (x21 != 0) goto loc_13d109c;
                    goto loc_13d10ac;
                }
                auto call_246_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_246_1);
                loc_13d109c:
                memcpy@plt(x23, x22, x21);
                loc_13d10ac:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            if (((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98) == 0) {
                sub_5afa28(&local_90, "fruit", 5);
            }
            *(__int128*)((char*)(x25) + 0x5c) = *(__int128*)((char*)(x25) + 0xc);
            *(__int128*)((char*)(x25) + 0x50) = *(__int128*)(&local_170);
            local_m88 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_885c04(&local_m88, &local_90, &local_130, 19, 1);
            local_78 = 0;
            local_80 = 0;
            local_78 = 14;
            local_60 = 0;
            local_68 = 0;
            local_60 = 10;
            local_61 = 0x726f7453;
            local_88 = 0;
            local_70 = 0;
            GeneralAwardSet_vfunc_6_0x7f0530(&local_130, x20, 15, &local_78, &local_60);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if (((local_78) & 1) != 0) {
                operator_delete@plt(local_88);
            }
            x21 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
            x22 = (int64_t)(call_255_1);
            x20 = (int64_t)RtWeakPtr_Resolve(local_10);
            x22->vfunc_23(/* sret_x8= */ &local_78);
            x23 = (int64_t)(call_259_3);
            x22 = (int64_t)RtWeakPtr_Resolve(local_10);
            auto vcall_263_2 = x19->vfunc_12();
            auto vcall_263_3 = x20->vfunc_3(0xa25d24);
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_263_3);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
            x19 = (int64_t)(((int32_t)(vcall_263_2)));
            x23 = (int64_t)(*(int64_t*)(vcall_263_3));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_263_3) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                x24 = (int64_t)("Store");
                do {
                    auto vcall_265_1 = x23->vfunc_5(x21, x22, ((int32_t)x19), x24);
                    x0 = (int64_t)(vcall_265_1);
                    x23 = (int64_t)((x23 + 48));
                } while (x25 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_268_1 = sub_96c98c(x20);
                x0 = (int64_t)(call_268_1);
            }
            if (((local_78) & 1) != 0) {
                auto call_270_1 = operator_delete@plt(local_88);
                x0 = (int64_t)(call_270_1);
            }
            if (((local_90) & 1) != 0) {
                auto call_272_1 = operator_delete@plt(local_a0);
                x0 = (int64_t)(call_272_1);
            }
            local_130 = (int64_t)(&vtable_GeneralAwardSet);
            if (x19 != 0) {
                if (x20 != x19) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        x21 = (int64_t)((x20 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                        }
                        x20 = (int64_t)(x21);
                    } while (x19 != x20);
                    x0 = (int64_t)(local_138);
                    goto loc_13d13a0;
                }
                x0 = (int64_t)(x19);
                loc_13d13a0:
                loc_13d13a4:
                auto call_283_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_283_1);
            }
        }
        goto loc_13d13a8;
        loc_13d0654:
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_130 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_130 | 1));
                if (x21 != 0) goto loc_13d074c;
                goto loc_13d075c;
            }
            auto call_99_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_130 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_99_1);
            loc_13d074c:
            memcpy@plt(x23, x22, x21);
            loc_13d075c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_13d0760:
            local_148 = (int64_t)(&vtable_GeneralAwardSet);
            sub_7de3f8(((char*)(&local_130) + 32), (arg1 + 32), /* sret_x8= */ &local_130);
            local_168 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))));
            auto call_102_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
            auto call_102_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
            sub_941b1c(*(int64_t*)(0x2593760), ((int32_t)(((int32_t)(call_102_2)))), ((int32_t)(call_102_3)), /* sret_x8= */ &local_20);
            local_m88 = (int64_t)(local_20);
            local_m80 = (int64_t)(local_28);
            x8 = (int64_t)(local_28);
            x20 = (int64_t)(*(int64_t*)(0x2593760));
            x22 = (int64_t)(((char*)(&local_130) + 32));
            x23 = 0x25a4618;
            x27 = (int64_t)(&vtable_GeneralAwardSet);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_104_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_104_1 + 1);
                } while (0 != 0);
            }
            local_m78 = 0;
            local_m70 = 0;
            local_m68 = 0;
            x21 = (int64_t)(((char*)(&local_m88) + 16));
            if (((local_130) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = local_140;
                *(__int128*)(x21) = *(__int128*)(&local_130);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13d1404;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_m78 = (int64_t)(((int32_t)((x20 << 1))));
                    x24 = (int64_t)((x21 + 1));
                    if (x20 != 0) goto loc_13d0868;
                    goto loc_13d0878;
                }
                auto call_111_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_m70 = (int64_t)(x20);
                local_m68 = (int64_t)(call_111_1);
                local_m78 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_111_1);
                x25 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
                loc_13d0868:
                memcpy@plt(x24, x23, x20);
                loc_13d0878:
                *(uint8_t*)((char*)(x24) + x20) = 0;
            }
            local_m60 = (int64_t)((x27 + 16));
            sub_7de3f8(((char*)(&local_m88) + 48), x22);
            local_m30 = 0;
            local_m28 = 0;
            local_m40 = (int64_t)(((int32_t)(local_168)));
            local_m38 = 0;
            x19 = (int64_t)(((char*)(&local_m88) + 80));
            x24 = (int64_t)(((char*)(&local_m88) + 48));
            if (((local_30) & 1) == 0) {
                *(int64_t*)((char*)(x19) + 0x10) = local_40;
                *(__int128*)(x19) = *(__int128*)(&local_30);
            } else {
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_13d140c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_m38 = (int64_t)(((int32_t)((x22 << 1))));
                    x25 = (int64_t)((x19 + 1));
                    if (x22 != 0) goto loc_13d0914;
                    goto loc_13d0924;
                }
                auto call_120_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_m30 = (int64_t)(x22);
                local_m28 = (int64_t)(call_120_1);
                local_m38 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_120_1);
                loc_13d0914:
                memcpy@plt(x25, x23, x22);
                loc_13d0924:
                *(uint8_t*)((char*)(x25) + x22) = 0;
            }
            local_m20 = 0;
            local_m18 = 0;
            local_m10 = 0;
            x22 = (int64_t)(((char*)(&local_m88) + 104));
            if (((local_48) & 1) == 0) {
                *(int64_t*)((char*)(x22) + 0x10) = local_58;
                *(__int128*)(x22) = *(__int128*)(&local_48);
            } else {
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_13d1414;
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_m20 = (int64_t)(((int32_t)((x23 << 1))));
                    x26 = (int64_t)((x22 + 1));
                    if (x23 != 0) goto loc_13d09a8;
                    goto loc_13d09b8;
                }
                auto call_129_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_m18 = (int64_t)(x23);
                local_m10 = (int64_t)(call_129_1);
                local_m20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_129_1);
                x27 = (int64_t)(&vtable_GeneralAwardSet);
                loc_13d09a8:
                memcpy@plt(x26, x25, x23);
                loc_13d09b8:
                *(uint8_t*)((char*)(x26) + x23) = 0;
            }
            sub_10dda78(local_20, 1);
            local_170 = 0;
            local_178 = 0;
            local_180 = 0;
            sub_5b5b84(&local_170, "[", 24);
            sub_10dd91c(x23, &local_170);
            if (((local_170) & 1) != 0) {
                operator_delete@plt(local_180);
            }
            sub_10dd9c0(local_20, &local_60);
            local_ma0 = 0;
            local_m90 = 0;
            sub_5b5b84(&local_ma0, "[", 17);
            local_b0 = (int64_t)(local_m88);
            local_b8 = (int64_t)(local_m80);
            x8 = (int64_t)(local_m80);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_136_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_136_1 + 1);
                } while (0 != 0);
            }
            local_c0 = 0;
            local_d0 = 0;
            x25 = (int64_t)(((char*)(&local_b0) + 16));
            if (((local_m78) & 1) == 0) {
                *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                *(__int128*)(x25) = *(__int128*)(x21);
            } else {
                x21 = (int64_t)(local_m70);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13d141c;
                x26 = (int64_t)(local_m68);
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_c0 = (int64_t)(((int32_t)((x21 << 1))));
                    x27 = (int64_t)((x25 + 1));
                    if (x21 != 0) goto loc_13d0ae0;
                    goto loc_13d0af0;
                }
                auto call_143_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_c0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_143_1);
                loc_13d0ae0:
                memcpy@plt(x27, x26, x21);
                loc_13d0af0:
                *(uint8_t*)((char*)(x27) + x21) = 0;
                x27 = (int64_t)(&vtable_GeneralAwardSet);
            }
            local_d8 = (int64_t)((x27 + 16));
            sub_7de3f8(((char*)(&local_b0) + 48), x24);
            local_110 = 0;
            local_f8 = (int64_t)(((int32_t)(local_m40)));
            local_100 = 0;
            x21 = (int64_t)(((char*)(&local_b0) + 80));
            x26 = (int64_t)(((char*)(&local_b0) + 48));
            if (((local_m38) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                *(__int128*)(x21) = *(__int128*)(x19);
            } else {
                x20 = (int64_t)(local_m30);
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13d1424;
                x24 = (int64_t)(local_m28);
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_100 = (int64_t)(((int32_t)((x20 << 1))));
                    x27 = (int64_t)((x21 + 1));
                    if (x20 != 0) goto loc_13d0bac;
                    goto loc_13d0bbc;
                }
                auto call_152_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_100 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_152_1);
                loc_13d0bac:
                memcpy@plt(x27, x24, x20);
                loc_13d0bbc:
                *(uint8_t*)((char*)(x27) + x20) = 0;
                x27 = (int64_t)(&vtable_GeneralAwardSet);
            }
            local_118 = 0;
            local_128 = 0;
            x20 = (int64_t)(((char*)(&local_b0) + 104));
            if (((local_m20) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x22);
            } else {
                x22 = (int64_t)(local_m18);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_13d142c;
                x24 = (int64_t)(local_m10);
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_118 = (int64_t)(((int32_t)((x22 << 1))));
                    x27 = (int64_t)((x20 + 1));
                    if (x22 != 0) goto loc_13d0c50;
                    goto loc_13d0c60;
                }
                auto call_161_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_118 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_161_1);
                loc_13d0c50:
                memcpy@plt(x27, x24, x22);
                loc_13d0c60:
                *(uint8_t*)((char*)(x27) + x22) = 0;
                x27 = (int64_t)(&vtable_GeneralAwardSet);
            }
            local_190 = 0;
            auto call_164_1 = operator_new@plt(136);
            local_b0 = 0;
            local_b8 = 0;
            *(__int128*)((char*)(call_164_1) + 0x8) = *(__int128*)(&local_b0);
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int64_t*)(x25) = 0;
            auto v164_2 = &vtable_std_function_func_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_std_allocator_anonymous_namespace_openPurchaseHandledDialog_Sexy_RtWeakPtr_IPVZStoreProduct_const_anonymous_namespace_StoreCompletionData_const_bool_6_void;
            *(__int128*)((char*)(call_164_1) + 0x18) = *(__int128*)(x25);
            *(int64_t*)(call_164_1) = (v164_2 + 16);
            *(int64_t*)((char*)(x26) + 0x8) = 0;
            *(int64_t*)((char*)(x26) + 0x10) = 0;
            *(int64_t*)(x26) = 0;
            *(__int128*)((char*)(call_164_1) + 0x38) = *(__int128*)(&local_e0);
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            *(__int128*)((char*)(call_164_1) + 0x58) = *(__int128*)(x21);
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            *(int64_t*)((char*)(call_164_1) + 0x28) = *(int64_t*)((char*)(x25) + 0x10);
            *(int64_t*)((char*)(call_164_1) + 0x30) = (x27 + 16);
            *(int64_t*)((char*)(call_164_1) + 0x48) = local_f0;
            *(int32_t*)((char*)(call_164_1) + 0x50) = ((int32_t)(local_f8));
            *(int64_t*)((char*)(call_164_1) + 0x68) = *(int64_t*)((char*)(x21) + 0x10);
            *(int64_t*)((char*)(call_164_1) + 0x80) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)((char*)(call_164_1) + 0x70) = *(__int128*)(x20);
            local_190 = (int64_t)(call_164_1);
            sub_10dd3f0(x23, &local_ma0, &local_170, 1);
            x0 = (int64_t)(local_190);
            x20 = (int64_t)(&local_170);
            if (x20 != x0) {
                if (x0 == 0) goto loc_13d0d44;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_13d0d40;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_13d0d40:
            ((auto(*)(...))(x8))(x0);
            loc_13d0d44:
            if (((local_118) & 1) != 0) {
                operator_delete@plt(local_128);
            }
            if (((local_100) & 1) != 0) {
                operator_delete@plt(local_110);
            }
            local_d8 = (int64_t)((x27 + 16));
            if (x20 != 0) {
                if (x21 != x20) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                        }
                        x22 = (int64_t)((x21 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                        }
                        x21 = (int64_t)(x22);
                    } while (x20 != x21);
                    x0 = (int64_t)(local_e0);
                    goto loc_13d0dbc;
                }
                x0 = (int64_t)(x20);
                loc_13d0dbc:
                operator_delete@plt(x0);
            }
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_187_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_187_1 - 1);
                    x9 = (int64_t)(excl_187_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (((local_ma0) & 1) != 0) {
                operator_delete@plt(local_m90);
            }
            sub_10dde40(local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(local_10);
            sub_8f9a64(x19, local_20, 0);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_20);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 16));
                do {
                    uint64_t excl_198_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_198_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)(g_data_0x2593b60) = x9;
            *(int64_t*)((char*)(g_data_0x2593b60) + 0x8) = x8;
            x0 = (int64_t)(*(int64_t*)((char*)(g_data_0x2593b60) + 0x8));
            if (x0 != 0) {
                auto call_200_1 = std_shared_weak_count_release_weak@plt();
                x0 = (int64_t)(call_200_1);
            }
            if (((local_m20) & 1) != 0) {
                auto call_202_1 = operator_delete@plt(local_m10);
                x0 = (int64_t)(call_202_1);
            }
            if (((local_m38) & 1) != 0) {
                auto call_204_1 = operator_delete@plt(local_m28);
                x0 = (int64_t)(call_204_1);
            }
            local_m60 = (int64_t)((x27 + 16));
            x19 = (int64_t)(local_m58);
            if (x19 != 0) {
                x20 = (int64_t)(local_m50);
                if (x20 != x19) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        x21 = (int64_t)((x20 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                        }
                        x20 = (int64_t)(x21);
                    } while (x19 != x20);
                    x0 = (int64_t)(local_m58);
                    goto loc_13d0f38;
                }
                x0 = (int64_t)(x19);
                loc_13d0f38:
                local_m50 = (int64_t)(x19);
                auto call_214_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_214_1);
            }
            if (((local_m78) & 1) != 0) {
                auto call_216_1 = operator_delete@plt(local_m68);
                x0 = (int64_t)(call_216_1);
            }
            x19 = (int64_t)(local_m80);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                loc_13d0f5c: // loop header
                uint64_t excl_219_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_219_1 - 1);
                x9 = (int64_t)(excl_219_1);
                if (0 != 0) goto loc_13d0f5c;
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_221_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_221_2);
                }
            }
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                loc_13d0f94: // loop header
                uint64_t excl_224_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_224_1 - 1);
                x9 = (int64_t)(excl_224_1);
                if (0 != 0) goto loc_13d0f94;
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_226_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_226_2);
                }
            }
            local_148 = (int64_t)((x27 + 16));
            if (x19 != 0) {
                if (x20 != x19) {
                    loc_13d0fdc: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                    }
                    x20 = (int64_t)(x21);
                    if (x19 != x20) goto loc_13d0fdc;
                    x0 = (int64_t)(local_150);
                    goto loc_13d1018;
                }
                x0 = (int64_t)(x19);
                loc_13d1018:
                auto call_236_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_236_1);
            }
            if (((local_130) & 1) == 0) {
                if (((local_60) & 1) != 0) goto loc_13d1054;
                loc_13d1030: // loop header
                if (((local_78) & 1) != 0) goto loc_13d1064;
                loc_13d1038: // loop header
                if (((local_90) & 1) != 0) goto loc_13d1074;
                goto loc_13d13a8;
            }
            auto call_242_1 = operator_delete@plt(local_140);
            x0 = (int64_t)(call_242_1);
            if (((local_60) & 1) == 0) goto loc_13d1030;
            loc_13d1054:
            auto call_243_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_243_1);
            if (((local_78) & 1) == 0) goto loc_13d1038;
            loc_13d1064:
            auto call_244_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_244_1);
            if (((local_90) & 1) != 0) {
                loc_13d1074:
                x0 = (int64_t)(local_a0);
                goto loc_13d13a4;
            }
            goto loc_13d13a8;
        }
        throw_length_error_0x5ac64c(&local_130);
        loc_13d1404:
        throw_length_error_0x5ac64c(x21);
        loc_13d140c:
        throw_length_error_0x5ac64c(x19);
        loc_13d1414:
        throw_length_error_0x5ac64c(x22);
        loc_13d141c:
        throw_length_error_0x5ac64c(x25);
        loc_13d1424:
        throw_length_error_0x5ac64c(x21);
        loc_13d142c:
        throw_length_error_0x5ac64c(x20);
        loc_13d1434:
        throw_length_error_0x5ac64c(&local_90);
        // 0x13cfdf4..0x13d1be4: 1916 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 58 stack-frame save/restore/adjust; 518 basic blocks (48 unwind)
    }

    // helper @ 0x13d1be4 (1272 bytes, 318 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d1be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_100 = 0, local_110 = 0, local_130 = 0, local_140 = 0, local_158 = 0, local_168 = 0, local_170 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_13d1c60;
            }
        }
        x21 = 0;
        loc_13d1c60:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21->vfunc_21(/* sret_x8= */ &local_158);
        sub_14557dc(arg0, &local_158);
        if (((local_158) & 1) != 0) {
            operator_delete@plt(local_168);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        if (x21 == 0) {
            operator_new@plt(40);
            sub_109f36c();
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x570));
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_12_2 = sub_10a163c(x21, x22);
        sub_852c5c(&local_d0, call_12_2);
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x570));
        if (x21 == 0) {
            auto call_13_1 = operator_new@plt(40);
            sub_109f36c(call_13_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x570));
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_18_2 = sub_109b894(x21, x22);
        sub_867f00(&local_20, call_18_2);
        if (local_e8 >= 1) {
            if (local_f0 >= 1) {
                if (((int32_t)(local_c8)) >= 1) {
                    sub_1064884(&local_20, /* sret_x8= */ &local_170);
                    auto call_21_2 = sub_5d8abc(&local_170);
                    RtWeakPtr_Reset_0x14d9154(&local_170);
                    if ((((int32_t)(((int32_t)(call_21_2)))) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                        x20->vfunc_21(/* sret_x8= */ &local_8);
                        sub_14559b8(arg0, &local_8, local_f0);
                        if (((local_8) & 1) != 0) {
                            operator_delete@plt(local_18);
                        }
                    }
                }
            }
        }
        auto call_28_1 = MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_20);
        x0 = (int64_t)(call_28_1);
        if (((local_130) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_140);
            x0 = (int64_t)(call_29_1);
        }
        if (x20 != 0) {
            if (arg0 != x20) {
                do {
                    ((RtObject*)((x19 - 0xb0)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0xb0));
                } while (x20 != x19);
                x0 = (int64_t)(local_110);
                goto loc_13d1ed8;
            }
            x0 = (int64_t)(x20);
            loc_13d1ed8:
            auto call_35_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_35_1);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_100);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_f8);
                goto loc_13d1f20;
            }
            x0 = (int64_t)(x19);
            loc_13d1f20:
            auto call_44_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_44_1);
        }
        if (((local_d0) & 1) != 0) {
            auto call_46_1 = operator_delete@plt(local_e0);
            x0 = (int64_t)(call_46_1);
        }
        return x0;
        // 0x13d1be4..0x13d20dc: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 90 basic blocks (11 unwind)
    }

    // helper @ 0x13d20dc (352 bytes, 88 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d20dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        sub_13cf1fc(arg0, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_13cfdf4(arg0, &local_8, 1);
        x0 = (int64_t)(call_0_2);
        if (arg0 != 0) {
            if (x21 != arg0) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x22 = (int64_t)((x21 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (arg0 != x21);
                x0 = (int64_t)(local_28);
                goto loc_13d2178;
            }
            x0 = (int64_t)(arg0);
            loc_13d2178:
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x13d20dc..0x13d223c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x13d223c (24 bytes, 6 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d223c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x13ccbec);
        // 0x13d223c..0x13d2254: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13d2254 (1736 bytes, 434 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d2254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        if (((int32_t)(arg0)) == 0) {
            auto call_1_1 = sub_5d8abc(g_data_0x2593b48);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, g_data_0x2593b48, /* sret_x8= */ &local_18);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                x19 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_13d2334;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_13d2334;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x19 = (int64_t)(call_4_1);
                goto loc_13d2338;
            }
        }
        sub_96c79c(*(int64_t*)(0x2513070), 0x1054da0);
        loc_13d22ec: // loop header
        sub_14d90e4(&local_48, 0);
        sub_14d91c8(g_data_0x2593b48, &local_48);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_6_3);
        return x0;
        loc_13d2334:
        x19 = 0;
        loc_13d2338:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19->vfunc_22(/* sret_x8= */ &local_48);
        x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2593b48);
        auto vcall_13_2 = x19->vfunc_12();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(vcall_13_2)));
        if (x0 == 0) {
            auto call_14_1 = operator_new@plt(232);
            sub_9ea554(call_14_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_15_1 = x0->vfunc_3();
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, g_data_0x2593b48);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        *(double*)(&local_40) = simd_splat_imm(0xffffffff00000000);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_30);
        sub_13d1be4(vcall_15_1, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x8 = (int64_t)(local_48);
        x9 = (int64_t)((((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50) - 3));
        if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_50) - 3)) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3dd10) + (x9 << 2)) + g_data_0x1c3dd10)))))) { // jump table @ 0x1c3dd10
                case 0: goto loc_13d247c;
                case 1: goto loc_13d24e4;
                case 2: case 4: case 5: case 6: case 7: case 8: goto loc_13d27c0;
                case 3: goto loc_13d2560;
                case 9: goto loc_13d2608;
                default: goto loc_13d27c0;
            }
            loc_13d247c:
            auto call_17_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_48 | 1) : local_58), "gem", 3);
            if (((int32_t)(call_17_1)) == 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
                if (x0 == 0) {
                    auto call_19_1 = operator_new@plt(232);
                    sub_9ea554(call_19_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
                }
                x0->vfunc_3();
                sub_14545bc();
                sub_1054fd0(0, ((int32_t)x19));
            }
        }
        loc_13d27c0:
        sub_96c79c(*(int64_t*)(0x2513070), 0x1054da4);
        if (((local_48) & 1) == 0) goto loc_13d22ec;
        operator_delete@plt(local_58);
        goto loc_13d22ec;
        loc_13d24e4:
        x8 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_48 | 1) : local_58));
        if (((int32_t)(*(int32_t*)(x8))) != 0x6c657566) {
            if (((int32_t)(*(int32_t*)(x8))) != 0x6e696f63) goto loc_13d27c0;
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            if (x0 == 0) {
                auto call_24_1 = operator_new@plt(232);
                sub_9ea554(call_24_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            x0->vfunc_3();
            sub_145456c();
            sub_1054e28(0, ((int32_t)x19));
            goto loc_13d27c0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        if (x0 == 0) {
            auto call_37_1 = operator_new@plt(232);
            sub_9ea554(call_37_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x0->vfunc_3();
        sub_145460c();
        local_18 = 0;
        local_28 = 0;
        local_18 = 10;
        sub_1055e04(0, ((int32_t)x19), &local_18);
        loc_13d27a0:
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        goto loc_13d27c0;
        loc_13d2560:
        auto call_26_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_48 | 1) : local_58), "pinata", 6);
        if (((int32_t)(call_26_1)) == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            if (x0 == 0) {
                auto call_28_1 = operator_new@plt(232);
                sub_9ea554(call_28_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            x0->vfunc_3();
            sub_1454734();
            x20 = (int64_t)RtWeakPtr_Resolve(g_data_0x2593b48);
            x20->vfunc_23(/* sret_x8= */ &local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(g_data_0x2593b48);
            x20->vfunc_21(/* sret_x8= */ sp);
            sub_1055fec(0, ((int32_t)x19), &local_18, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            goto loc_13d27a0;
        }
        goto loc_13d27c0;
        loc_13d2608:
        auto call_32_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_48 | 1) : local_58), "eventenergy1", 12);
        x0 = (int64_t)(call_32_1);
        x20 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_48 | 1) : local_58));
        if (((int32_t)(x0)) != 0) {
            auto call_33_1 = memcmp@plt(x20, "eventenergy2", 12);
            x0 = (int64_t)(call_33_1);
            if (((int32_t)(x0)) == 0) goto loc_13d27b4;
            auto call_34_1 = memcmp@plt(x20, "eventenergy3", 12);
            x0 = (int64_t)(call_34_1);
            if (((int32_t)(x0)) != 0) goto loc_13d27c0;
            sub_10550fc(x0, ((int32_t)x19), 2);
            goto loc_13d27c0;
        }
        sub_10550fc(x0, ((int32_t)x19), 0);
        goto loc_13d27c0;
        loc_13d27b4:
        sub_10550fc(x0, ((int32_t)x19), 1);
        goto loc_13d27c0;
        // 0x13d2254..0x13d291c: 434 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 89 basic blocks (14 unwind)
    }

    // helper @ 0x13d34b0 (4840 bytes, 1210 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d34b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_150 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_90 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        sub_7e6f20(arg0, /* sret_x8= */ &local_150);
        auto call_0_2 = sub_5d8abc(&local_150);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_150, /* sret_x8= */ &local_110);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_110);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_13d3684;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_110);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_13d3684;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_110);
            x21 = (int64_t)(call_3_1);
            goto loc_13d3688;
        }
        local_f0 = 0;
        local_100 = 0;
        auto call_4_1 = operator_new@plt(96);
        local_100 = (int64_t)(call_4_1);
        *(__int128*)(&local_f0) = *(__int128*)(&"a") /* rodata 0x1be7950: i32x4={97, 0, 80, 0} */;
        memcpy@plt(call_4_1, "void Store::HandlePurchase(const std::string &, const bool, const std::string &)", 80);
        *(uint8_t*)((char*)(call_4_1) + 0x50) = 0;
        local_d8 = 0;
        local_e8 = 0;
        local_d8 = 14;
        auto call_4_3 = sub_60fb50(&local_f0, (&local_d8 | 1), 7);
        local_120 = (int64_t)(*(int64_t*)((char*)(call_4_3) + 0x10));
        *(__int128*)(&local_110) = *(__int128*)(call_4_3);
        *(int64_t*)(call_4_3) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x10) = 0;
        std_to_string@plt(694, /* sret_x8= */ &local_c0);
        auto call_4_5 = sub_60fb50(&local_110, ((((local_c0) & 1) == 0) ? (&local_c0 | 1) : local_d0), ((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
        local_140 = (int64_t)(*(int64_t*)((char*)(call_4_5) + 0x10));
        *(__int128*)(&local_130) = *(__int128*)(call_4_5);
        *(int64_t*)(call_4_5) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = 0;
        sub_14d5764("No product found for sku: %s", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_a8);
        sub_1687f68(3, &local_130, &local_a8);
        if (((local_a8) & 1) == 0) {
            if (((local_130) & 1) != 0) goto loc_13d36e4;
            loc_13d3660: // loop header
            if (((local_c0) & 1) != 0) goto loc_13d36f4;
            loc_13d3668: // loop header
            if (((local_110) & 1) != 0) goto loc_13d3704;
            loc_13d3670: // loop header
            if (((local_d8) & 1) != 0) goto loc_13d3714;
            loc_13d3678: // loop header
            if (((local_f0) & 1) != 0) goto loc_13d3724;
            goto loc_13d43c4;
        }
        operator_delete@plt(local_b8);
        if (((local_130) & 1) == 0) goto loc_13d3660;
        loc_13d36e4:
        operator_delete@plt(local_140);
        if (((local_c0) & 1) == 0) goto loc_13d3668;
        loc_13d36f4:
        operator_delete@plt(local_d0);
        if (((local_110) & 1) == 0) goto loc_13d3670;
        loc_13d3704:
        operator_delete@plt(local_120);
        if (((local_d8) & 1) == 0) goto loc_13d3678;
        loc_13d3714:
        operator_delete@plt(local_e8);
        if (((local_f0) & 1) != 0) {
            loc_13d3724:
            operator_delete@plt(local_100);
        }
        loc_13d43c4:
        auto call_194_1 = RtWeakPtr_Reset_0x14d9154(&local_150);
        x0 = (int64_t)(call_194_1);
        return x0;
        loc_13d3684:
        x21 = 0;
        loc_13d3688:
        RtWeakPtr_Reset_0x14d9154(&local_110);
        x21->vfunc_24(/* sret_x8= */ &local_130);
        x22 = (int64_t)(local_130);
        x23 = (int64_t)(local_138);
        if (x22 != 0) {
            if (x23 != x22) {
                x21 = (int64_t)(x23);
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(local_130);
                goto loc_13d3734;
            }
            x0 = (int64_t)(x22);
            loc_13d3734:
            local_138 = (int64_t)(x22);
            operator_delete@plt(x0);
        }
        if (x23 == x22) {
            sub_13d4798(&local_150, (((int32_t)x19) & 1));
            if ((((int32_t)x19) & 1) == 0) goto loc_13d3e04;
            x21 = 0;
            goto loc_13d4064;
        }
        x21 = 0;
        x22 = 0;
        x27 = 0;
        x28 = (int64_t)((&local_130 | 1));
        loc_13d3778:
        x25 = (int64_t)RtWeakPtr_Resolve(&local_150);
        x25->vfunc_24(/* sret_x8= */ &local_130);
        x23 = (int64_t)(local_130);
        x24 = (int64_t)(((int64_t)((local_138 - local_130)) >> 3));
        x25 = (int64_t)(local_138);
        if (x23 != 0) {
            if (x25 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x25 - 8));
                    x25 = (int64_t)((x25 - 8));
                } while (x23 != x25);
                x0 = (int64_t)(local_130);
                goto loc_13d381c;
            }
            x0 = (int64_t)(x23);
            loc_13d381c:
            local_138 = (int64_t)(x23);
            operator_delete@plt(x0);
        }
        if ((uint64_t)(x24) > (uint64_t)(x27)) {
            x25 = (int64_t)RtWeakPtr_Resolve(&local_150);
            x25->vfunc_24(/* sret_x8= */ &local_90);
            sub_13d4798((local_90 + (x27 << 3)), (((int32_t)x19) & 1));
            if (x23 != 0) {
                if (x25 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x25 - 8));
                        x25 = (int64_t)((x25 - 8));
                    } while (x23 != x25);
                    x0 = (int64_t)(local_90);
                    goto loc_13d38dc;
                }
                x0 = (int64_t)(x23);
                loc_13d38dc:
                operator_delete@plt(x0);
            }
            if ((((int32_t)x19) & 1) != 0) goto loc_13d3774;
            x25 = (int64_t)RtWeakPtr_Resolve(&local_150);
            x25->vfunc_24(/* sret_x8= */ &local_78);
            x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x27 << 3)));
            x25->vfunc_22(/* sret_x8= */ &local_130);
            x23 = (int64_t)(local_130);
            if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_138) == 3) {
                auto call_61_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? x28 : local_140), "gem", 3);
                x24 = (int64_t)((((int32_t)(call_61_1)) == 0));
                if ((((int32_t)x23) & 1) != 0) goto loc_13d3a14;
                goto loc_13d3a1c;
            }
            x24 = 0;
            if ((((int32_t)x23) & 1) != 0) {
                loc_13d3a14:
                operator_delete@plt(local_140);
            }
            loc_13d3a1c:
            if (x23 != 0) {
                if (x25 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x25 - 8));
                        x25 = (int64_t)((x25 - 8));
                    } while (x23 != x25);
                    x0 = (int64_t)(local_78);
                    goto loc_13d3a50;
                }
                x0 = (int64_t)(x23);
                loc_13d3a50:
                operator_delete@plt(x0);
            }
            if (((int32_t)x24) != 0) {
                x25 = (int64_t)RtWeakPtr_Resolve(&local_150);
                x25->vfunc_24(/* sret_x8= */ &local_60);
                x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x27 << 3)));
                auto vcall_80_2 = x25->vfunc_12();
                x21 = (int64_t)((((int32_t)(vcall_80_2)) + ((int32_t)x21)));
                if (x23 != 0) {
                    if (x25 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x25 - 8));
                            x25 = (int64_t)((x25 - 8));
                        } while (x23 != x25);
                        x0 = (int64_t)(local_60);
                        goto loc_13d3b6c;
                    }
                    x0 = (int64_t)(x23);
                    loc_13d3b6c:
                    operator_delete@plt(x0);
                }
            }
            x25 = (int64_t)RtWeakPtr_Resolve(&local_150);
            x25->vfunc_24(/* sret_x8= */ &local_48);
            x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x27 << 3)));
            x25->vfunc_22(/* sret_x8= */ &local_130);
            x23 = (int64_t)(local_130);
            if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_138) == 6) {
                auto call_95_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? x28 : local_140), "sprout", 6);
                x24 = (int64_t)((((int32_t)(call_95_1)) == 0));
                if ((((int32_t)x23) & 1) != 0) {
                    loc_13d3c94: // loop header
                    operator_delete@plt(local_140);
                }
                loc_13d3c9c: // loop header
                if (x23 == 0) goto loc_13d3ce4;
                if (x25 == x23) goto loc_13d3cd8;
                do {
                    RtWeakPtr_Reset_0x14d9154((x25 - 8));
                    x25 = (int64_t)((x25 - 8));
                } while (x23 != x25);
                x0 = (int64_t)(local_48);
                goto loc_13d3cdc;
            }
            x24 = 0;
            if ((((int32_t)x23) & 1) == 0) goto loc_13d3c9c;
            goto loc_13d3c94;
        }
        loc_13d408c:
        auto call_152_1 = sub_10eaaf4();
        sub_10eb368(call_152_1, (((int32_t)(*(int32_t*)((char*)(call_152_1) + 0x3c))) + 1));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x23 = (int64_t)(call_152_1);
        if (x0 == 0) {
            auto call_153_1 = operator_new@plt(232);
            sub_9ea554(call_153_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
        }
        auto vcall_154_1 = x0->vfunc_3();
        sub_1244c9c(vcall_154_1, (((int32_t)(*(int32_t*)((char*)(vcall_154_1) + 0x120))) + 1));
        if (((int32_t)x21) >= 1) {
            sub_10eb978(x23, ((int32_t)x21));
        }
        if (((int32_t)x22) >= 1) {
            sub_10eb988(x23, ((int32_t)x22));
        }
        x22 = (int64_t)(call_158_1);
        x28 = 0x2513070;
        x21 = (int64_t)RtWeakPtr_Resolve(&local_150);
        auto vcall_162_2 = x21->vfunc_3(0x6380f8);
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1));
        x23 = (int64_t)(*(int64_t*)(vcall_162_2));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_162_2) + 0x8));
        if (x23 != x24) {
            do {
                x23->vfunc_5(x22);
                x23 = (int64_t)((x23 + 48));
            } while (x24 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        x22 = (int64_t)(call_167_1);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_150);
        local_20 = 0;
        local_10 = 0;
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x20);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_13d4400;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_10 | 1));
                if (x23 != 0) goto loc_13d42a0;
                goto loc_13d42b0;
            }
            auto call_177_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_177_1);
            loc_13d42a0:
            memcpy@plt(x24, x20, x23);
            loc_13d42b0:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        sub_13d69ac(x21, 0x6380e8, x22, (((int32_t)x19) & 1), &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20 = (int64_t)(call_182_1);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_150);
        auto vcall_186_2 = x19->vfunc_3(0x6380f0);
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_186_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_186_2) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(x20);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)((char*)(x27) + 0xfa8) == 0) {
            auto call_192_1 = operator_new@plt(232);
            sub_9ea554(call_192_1);
        }
        sub_9eb31c();
        goto loc_13d43c4;
        loc_13d3774: // loop header
        x27 = (int64_t)((x27 + 1));
        goto loc_13d3778;
        loc_13d3cd8:
        x0 = (int64_t)(x23);
        loc_13d3cdc:
        operator_delete@plt(x0);
        loc_13d3ce4:
        if (((int32_t)x24) == 0) goto loc_13d3774;
        x25 = (int64_t)RtWeakPtr_Resolve(&local_150);
        x25->vfunc_24(/* sret_x8= */ &local_30);
        x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x27 << 3)));
        auto vcall_114_2 = x25->vfunc_12();
        x22 = (int64_t)((((int32_t)(vcall_114_2)) + ((int32_t)x22)));
        if (x23 == 0) goto loc_13d3774;
        if (x25 != x23) {
            loc_13d3dd8: // loop header
            RtWeakPtr_Reset_0x14d9154((x25 - 8));
            x25 = (int64_t)((x25 - 8));
            if (x23 != x25) goto loc_13d3dd8;
            x0 = (int64_t)(local_30);
            goto loc_13d3df8;
        }
        x0 = (int64_t)(x23);
        loc_13d3df8:
        operator_delete@plt(x0);
        goto loc_13d3774;
        loc_13d3e04:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_150);
        x21->vfunc_22(/* sret_x8= */ &local_130);
        x21 = (int64_t)(local_130);
        if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_138) == 3) {
            auto call_125_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_130 | 1) : local_140), "gem", 3);
            x22 = (int64_t)((((int32_t)(call_125_1)) == 0));
            if ((((int32_t)x21) & 1) != 0) goto loc_13d3ec8;
            goto loc_13d3ed0;
        }
        x22 = 0;
        if ((((int32_t)x21) & 1) != 0) {
            loc_13d3ec8:
            operator_delete@plt(local_140);
        }
        loc_13d3ed0:
        if (((int32_t)x22) != 0) {
            auto call_130_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_130_1, &local_150, /* sret_x8= */ &local_130);
            auto call_130_3 = RtWeakPtr_IsNull_0x14d926c(&local_130);
            x21 = (int64_t)(call_130_1);
            if (((call_130_3) & 1) != 0) goto loc_13d3f28;
            auto call_131_1 = RtWeakPtr_GetTableId_0x14d9178(&local_130);
            auto call_131_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_131_1)));
            x0 = (int64_t)(call_131_2);
            if (x0 == 0) goto loc_13d3f28;
            auto call_132_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_130);
            x21 = (int64_t)(call_132_1);
            goto loc_13d3f2c;
        }
        x21 = 0;
        loc_13d3f48:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_150);
        x22->vfunc_22(/* sret_x8= */ &local_130);
        x22 = (int64_t)(local_130);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_138) == 6) {
            auto call_141_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (&local_130 | 1) : local_140), "sprout", 6);
            x23 = (int64_t)((((int32_t)(call_141_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_13d400c;
            goto loc_13d4014;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_13d400c:
            operator_delete@plt(local_140);
        }
        loc_13d4014:
        if (((int32_t)x23) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_150);
        auto vcall_135_2 = x21->vfunc_12();
        x21 = (int64_t)(((int32_t)(vcall_135_2)));
        goto loc_13d3f48;
        loc_13d406c:
        x22 = 0;
        loc_13d4070:
        RtWeakPtr_Reset_0x14d9154(&local_130);
        auto vcall_151_2 = x22->vfunc_12();
        x22 = (int64_t)(((int32_t)(vcall_151_2)));
        goto loc_13d408c;
        loc_13d4400:
        throw_length_error_0x5ac64c(&local_10);
        // 0x13d34b0..0x13d4798: 1210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 58 stack-frame save/restore/adjust; 304 basic blocks (55 unwind)
    }

    // helper @ 0x13d4798 (8724 bytes, 2181 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d4798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x8->vfunc_3();
        x22 = (int64_t)(call_2_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x8 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) == 4) {
            x22 = (int64_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (x23 | 1) : local_48)))) == 0x6e696f63));
            if ((((int32_t)x8) & 1) != 0) goto loc_13d48bc;
            goto loc_13d48c4;
        }
        x22 = 0;
        if ((((int32_t)x8) & 1) != 0) {
            loc_13d48bc:
            operator_delete@plt(local_48);
        }
        loc_13d48c4:
        if (((int32_t)x22) == 1) {
            if ((((int32_t)x21) & 1) == 0) {
                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, arg0, /* sret_x8= */ &local_38);
                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_13_1);
                if (((call_13_3) & 1) != 0) goto loc_13d49d0;
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 == 0) goto loc_13d49d0;
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_15_1);
                goto loc_13d49d4;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 3) {
            auto call_21_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "gem", 3);
            x23 = (int64_t)((((int32_t)(call_21_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_13d4b14;
            goto loc_13d4b1c;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_13d4b14:
            operator_delete@plt(local_48);
        }
        loc_13d4b1c:
        if (((int32_t)x23) == 1) {
            if ((((int32_t)x21) & 1) == 0) {
                auto call_38_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_38_1, arg0, /* sret_x8= */ &local_38);
                auto call_38_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_38_1);
                if (((call_38_3) & 1) != 0) goto loc_13d4c28;
                auto call_39_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_39_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_39_1)));
                x0 = (int64_t)(call_39_2);
                if (x0 == 0) goto loc_13d4c28;
                auto call_40_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_40_1);
                goto loc_13d4c2c;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 6) {
            auto call_46_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "ticket", 6);
            x23 = (int64_t)((((int32_t)(call_46_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_13d4d70;
            goto loc_13d4d78;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_13d4d70:
            operator_delete@plt(local_48);
        }
        loc_13d4d78:
        if (((int32_t)x23) == 1) {
            if ((((int32_t)x21) & 1) == 0) {
                auto call_63_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_63_1, arg0, /* sret_x8= */ &local_38);
                auto call_63_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_63_1);
                if (((call_63_3) & 1) != 0) goto loc_13d4e80;
                auto call_64_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_64_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_64_1)));
                x0 = (int64_t)(call_64_2);
                if (x0 == 0) goto loc_13d4e80;
                auto call_65_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_65_1);
                goto loc_13d4e84;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x8 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) == 4) {
            x22 = (int64_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (x23 | 1) : local_48)))) == 0x6c657566));
            if ((((int32_t)x8) & 1) != 0) goto loc_13d4fc8;
            goto loc_13d4fd0;
        }
        x22 = 0;
        if ((((int32_t)x8) & 1) != 0) {
            loc_13d4fc8:
            operator_delete@plt(local_48);
        }
        loc_13d4fd0:
        if (((int32_t)x22) == 1) {
            if ((((int32_t)x21) & 1) == 0) {
                auto call_88_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_88_1, arg0, /* sret_x8= */ &local_38);
                auto call_88_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_88_1);
                if (((call_88_3) & 1) != 0) goto loc_13d5140;
                auto call_89_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_89_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_89_1)));
                x0 = (int64_t)(call_89_2);
                if (x0 == 0) goto loc_13d5140;
                auto call_90_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_90_1);
                goto loc_13d5144;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 12) {
            auto call_96_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "eventenergy1", 12);
            x23 = (int64_t)((((int32_t)(call_96_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d50d8: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d50e0: // loop header
            if (((int32_t)x23) == 1) {
                if ((((int32_t)x21) & 1) == 0) {
                    sub_13d6b44(arg0, 0);
                    auto call_100_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_100_2, arg0, /* sret_x8= */ &local_38);
                    auto call_100_4 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                    x20 = (int64_t)(call_100_2);
                    if (((call_100_4) & 1) != 0) goto loc_13d53a8;
                    auto call_101_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                    auto call_101_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_101_1)));
                    x0 = (int64_t)(call_101_2);
                    if (x0 == 0) goto loc_13d53a8;
                    auto call_102_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                    x20 = (int64_t)(call_102_1);
                    goto loc_13d53ac;
                }
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_24_2 = x21->vfunc_12();
        sub_123e734(x20, ((int32_t)(((int32_t)(vcall_24_2)))));
        x21 = (int64_t)(((int32_t)(vcall_24_2)));
        x22 = (int64_t)(call_24_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_28_3 = x20->vfunc_3(0xa25cfc);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_28_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_28_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        loc_13d5db0: // loop header
        if (((local_38) & 1) != 0) {
            x0 = (int64_t)(local_48);
            loc_13d5dbc: // loop header
            operator_delete@plt(x0);
        }
        loc_13d5dc0: // loop header
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto call_240_2 = sub_7e7e98(x19);
        x0 = (int64_t)(call_240_2);
        return x0;
        loc_13d4c28:
        x21 = 0;
        loc_13d4c2c:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_49_2 = x21->vfunc_12();
        sub_1240514(x20, ((int32_t)(((int32_t)(vcall_49_2)))), 0);
        x21 = (int64_t)(((int32_t)(vcall_49_2)));
        x22 = (int64_t)(call_49_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_53_3 = x20->vfunc_3(0xa25d00);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_53_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_53_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d4e80:
        x21 = 0;
        loc_13d4e84:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_74_2 = x21->vfunc_12();
        sub_123e870(x20, ((int32_t)(((int32_t)(vcall_74_2)))), 0);
        x21 = (int64_t)(((int32_t)(vcall_74_2)));
        x22 = (int64_t)(call_74_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_78_3 = x20->vfunc_3(0xa25d1c);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_78_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_78_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d5140:
        x21 = 0;
        loc_13d5144:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_104_2 = x21->vfunc_12();
        sub_123ed00(x20, ((int32_t)(((int32_t)(vcall_104_2)))), 0);
        x21 = (int64_t)(((int32_t)(vcall_104_2)));
        x22 = (int64_t)(call_104_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_108_3 = x20->vfunc_3(0xa25d0c);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_108_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_108_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d52d4:
        x22 = 0;
        loc_13d52d8:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 12) {
            auto call_121_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "eventenergy2", 12);
            x23 = (int64_t)((((int32_t)(call_121_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d5340: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d5348: // loop header
            if (((int32_t)x23) == 1) {
                if ((((int32_t)x21) & 1) == 0) {
                    sub_13d6b44(arg0, 1);
                    auto call_125_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_125_2, arg0, /* sret_x8= */ &local_38);
                    auto call_125_4 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                    x20 = (int64_t)(call_125_2);
                    if (((call_125_4) & 1) != 0) goto loc_13d55ac;
                    auto call_126_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                    auto call_126_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_126_1)));
                    x0 = (int64_t)(call_126_2);
                    if (x0 == 0) goto loc_13d55ac;
                    auto call_127_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                    x20 = (int64_t)(call_127_1);
                    goto loc_13d55b0;
                }
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_129_2 = x20->vfunc_12();
        sub_14d5764("%d", 0, /* sret_x8= */ &local_38);
        auto vcall_129_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d10);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(((int32_t)(vcall_129_2)));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_129_4));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_129_4) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d54d8:
        x22 = 0;
        loc_13d54dc:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 12) {
            auto call_142_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "eventenergy3", 12);
            x23 = (int64_t)((((int32_t)(call_142_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d5544: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d554c: // loop header
            if (((int32_t)x23) == 1) {
                if ((((int32_t)x21) & 1) == 0) {
                    sub_13d6b44(arg0, 2);
                    auto call_146_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_146_2, arg0, /* sret_x8= */ &local_38);
                    auto call_146_4 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                    x20 = (int64_t)(call_146_2);
                    if (((call_146_4) & 1) != 0) goto loc_13d57a0;
                    auto call_147_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                    auto call_147_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_147_1)));
                    x0 = (int64_t)(call_147_2);
                    if (x0 == 0) goto loc_13d57a0;
                    auto call_148_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                    x20 = (int64_t)(call_148_1);
                    goto loc_13d57a4;
                }
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_150_2 = x20->vfunc_12();
        sub_14d5764("%d", 1, /* sret_x8= */ &local_38);
        auto vcall_150_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d10);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(((int32_t)(vcall_150_2)));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_150_4));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_150_4) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d56dc:
        x22 = 0;
        loc_13d56e0:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x8 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) == 4) {
            x22 = (int64_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (x23 | 1) : local_48)))) == 0x746e696d));
            if ((((int32_t)x8) & 1) != 0) {
                loc_13d5744: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d574c: // loop header
            if (((int32_t)x22) != 1) goto loc_13d5888;
            if ((((int32_t)x21) & 1) != 0) goto loc_13d5888;
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_171_2 = x20->vfunc_12();
        sub_14d5764("%d", 2, /* sret_x8= */ &local_38);
        auto vcall_171_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d10);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(((int32_t)(vcall_171_2)));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_171_4));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_171_4) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d5888:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 6) {
            auto call_184_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "sprout", 6);
            x23 = (int64_t)((((int32_t)(call_184_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d593c: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d5944: // loop header
            if (((int32_t)x23) != 1) goto loc_13d5ae4;
            if ((((int32_t)x21) & 1) != 0) goto loc_13d5ae4;
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_192_2 = x21->vfunc_12();
        sub_123ea40(x20, ((int32_t)(((int32_t)(vcall_192_2)))), 0);
        x21 = (int64_t)(((int32_t)(vcall_192_2)));
        x22 = (int64_t)(call_192_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_196_3 = x20->vfunc_3(0xa25d04);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_196_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_196_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d5ae4:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 5) {
            auto call_213_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "plant", 5);
            x23 = (int64_t)((((int32_t)(call_213_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d5c18: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d5c20: // loop header
            if (((int32_t)x23) == 0) goto loc_13d5d34;
            auto call_216_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_216_1, arg0, /* sret_x8= */ &local_50);
            auto call_216_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x21 = (int64_t)(call_216_1);
            if (((call_216_3) & 1) != 0) goto loc_13d5d7c;
            auto call_217_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_217_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_217_1)));
            x0 = (int64_t)(call_217_2);
            if (x0 == 0) goto loc_13d5d7c;
            auto call_218_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x21 = (int64_t)(call_218_1);
            goto loc_13d5d80;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) == 0) goto loc_13d5c20;
        goto loc_13d5c18;
        loc_13d5b2c:
        x21 = 0;
        loc_13d5b30:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_208_2 = x21->vfunc_12();
        sub_1245590(x20, ((int32_t)(((int32_t)(vcall_208_2)))));
        x21 = (int64_t)(((int32_t)(vcall_208_2)));
        x22 = (int64_t)(call_208_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_220_3 = x20->vfunc_3(0xa25d20);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_220_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_220_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            loc_13d5ce4: // loop header
            x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
            x23 = (int64_t)((x23 + 48));
            if (x27 != x23) goto loc_13d5ce4;
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d5d34:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 7) {
            auto call_244_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "plantxp", 7);
            x23 = (int64_t)((((int32_t)(call_244_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d5eb8: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d5ec0: // loop header
            if (((int32_t)x23) != 1) goto loc_13d5f68;
            if ((((int32_t)x21) & 1) != 0) goto loc_13d5f68;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x20 == 0) {
                auto call_249_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_249_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_249_1) + 0x20) = 0;
                *(int64_t*)((call_249_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = call_249_1;
                *(int64_t*)((char*)(call_249_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_249_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_249_1) + 0x38) = 0;
                *(int64_t*)(call_249_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_249_1) + 0x8) = (call_249_1 + 0x10);
                *(int32_t*)((char*)(call_249_1) + 0x3c) = -1;
                x20 = (int64_t)(call_249_1);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_23(/* sret_x8= */ &local_38);
        sub_1242314(x20, &local_38, 3, 0);
        goto loc_13d5db0;
        loc_13d5f68:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 11) {
            auto call_263_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "gameupgrade", 11);
            x23 = (int64_t)((((int32_t)(call_263_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d6070: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d6078: // loop header
            if (((int32_t)x23) == 0) goto loc_13d60d0;
            auto call_266_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_266_1, arg0, /* sret_x8= */ &local_38);
            auto call_266_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
            x21 = (int64_t)(call_266_1);
            if (((call_266_3) & 1) != 0) goto loc_13d61a4;
            auto call_267_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_267_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_267_1)));
            x0 = (int64_t)(call_267_2);
            if (x0 == 0) goto loc_13d61a4;
            auto call_268_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
            x21 = (int64_t)(call_268_1);
            goto loc_13d61a8;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) == 0) goto loc_13d6078;
        goto loc_13d6070;
        loc_13d5fb0:
        x21 = 0;
        loc_13d5fb4:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21->vfunc_23(/* sret_x8= */ &local_38);
        auto call_259_3 = sub_5badac((x20 + 8), &local_38);
        x21 = (int64_t)(call_259_3);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_277_1 = sub_5d8abc(&local_30);
        if (((call_277_1) & 1) != 0) {
            sub_147d698();
            x21 = (int64_t)(call_278_4);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            auto vcall_297_2 = x21->vfunc_12();
            sub_147e2d0(x20, &local_28, ((int32_t)(vcall_297_2)));
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        goto loc_13d5dc0;
        loc_13d60d0:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x8 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) == 8) {
            x22 = (int64_t)((*(int64_t*)((((((int32_t)x8) & 1) == 0) ? (x23 | 1) : local_48)) == 0x6574616772617473));
            if ((((int32_t)x8) & 1) != 0) {
                loc_13d628c: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d6294: // loop header
            if (((int32_t)x22) == 0) goto loc_13d6368;
            x21 = (int64_t)(call_290_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_23(/* sret_x8= */ &local_8);
        sub_10813b4(&local_8, /* sret_x8= */ &local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_12425fc(x20, *(int32_t*)((char*)(x21) + 0x68));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) == 0) goto loc_13d5dc0;
        x0 = (int64_t)(local_18);
        goto loc_13d5dbc;
        loc_13d6368:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 10) {
            auto call_312_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "powerupuse", 10);
            x23 = (int64_t)((((int32_t)(call_312_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d6490: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d6498: // loop header
            if (((int32_t)x23) != 1) goto loc_13d64f8;
            if ((((int32_t)x21) & 1) != 0) goto loc_13d64f8;
            auto call_316_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_316_1, arg0, /* sret_x8= */ &local_50);
            auto call_316_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x21 = (int64_t)(call_316_1);
            if (((call_316_3) & 1) != 0) goto loc_13d6540;
            auto call_317_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_317_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_317_1)));
            x0 = (int64_t)(call_317_2);
            if (x0 == 0) goto loc_13d6540;
            auto call_318_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x21 = (int64_t)(call_318_1);
            goto loc_13d6544;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) == 0) goto loc_13d6498;
        goto loc_13d6490;
        loc_13d63b0:
        x21 = 0;
        loc_13d63b4:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_305_2 = x20->vfunc_3(0x6380f4);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_305_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_305_2) + 0x8));
        if (x22 != x23) {
            loc_13d63ec: // loop header
            x22->vfunc_5(x21);
            x22 = (int64_t)((x22 + 48));
            if (x23 != x22) goto loc_13d63ec;
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) goto loc_13d5dc0;
        sub_96c98c(x20);
        goto loc_13d5dc0;
        loc_13d64f8:
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_22(/* sret_x8= */ &local_38);
        x21 = (int64_t)(local_38);
        x22 = (int64_t)(&local_38);
        if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_40) == 7) {
            auto call_330_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (x22 | 1) : local_48), "costume", 7);
            x22 = (int64_t)((((int32_t)(call_330_1)) == 0));
            if ((((int32_t)x21) & 1) != 0) {
                loc_13d6618: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d6620: // loop header
            if (((int32_t)x22) == 0) goto loc_13d5dc0;
            local_30 = 0;
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_23(/* sret_x8= */ &local_38);
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_337_2 = x21->vfunc_12();
        sub_1243e68(x20, &local_38, ((int32_t)(vcall_337_2)));
        goto loc_13d5db0;
        loc_13d66ac:
        x21 = 0;
        loc_13d66b0:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21->vfunc_23(/* sret_x8= */ &local_38);
        auto call_341_3 = sub_14d0ec8(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), &local_30);
        x21 = (int64_t)(((int32_t)(call_341_3)));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if ((((int32_t)x21) & 1) == 0) goto loc_13d5dc0;
        sub_1243fb4(x20, local_30);
        auto call_344_2 = sub_14a0984(local_30);
        sub_14561f4(x20, (call_344_2 + 40), local_30);
        goto loc_13d5dc0;
        // 0x13d4798..0x13d69ac: 2181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 462 basic blocks (98 unwind)
    }

    // helper @ 0x13d69ac (408 bytes, 102 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d69ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(vcall_0_1);
        x24 = (int64_t)(arg4);
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg4);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_13d6b1c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_13d6a6c;
                goto loc_13d6a7c;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_6_1);
            loc_13d6a6c:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_13d6a7c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x22) == *(int64_t*)((char*)(x22) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x22_9 = x22;
        x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        x23 = (int64_t)(*(int64_t*)(prev_x22_9));
        if (!cond_9) {
            x21 = (int64_t)((((int32_t)x21) & 1));
            do {
                auto vcall_11_1 = x23->vfunc_5(arg2, ((int32_t)x21), sp);
                x0 = (int64_t)(vcall_11_1);
                x23 = (int64_t)((x23 + 48));
            } while (x22 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_14_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_14_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        loc_13d6b1c:
        throw_length_error_0x5ac64c(sp);
        // 0x13d69ac..0x13d6b44: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x13d6b44 (336 bytes, 84 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d6b44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x8->vfunc_3();
        x22 = (int64_t)(call_2_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_6_2 = x21->vfunc_12();
        auto call_6_3 = sub_9430c0(*(int64_t*)(0x2593760), 8);
        x0 = (int64_t)(call_6_3);
        x21 = (int64_t)(((int32_t)(vcall_6_2)));
        if (*(int64_t*)(x0) != 0) {
            auto call_7_1 = sub_123fdfc(x20, ((int32_t)x19), ((int32_t)x21));
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x13d6b44..0x13d6c94: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x13d8e2c (684 bytes, 171 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d8e2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_13d8e80;
            goto loc_13d9054;
        }
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
            loc_13d8e80:
            auto call_4_1 = GeneralAwardSet_vfunc_10_0x7f0a88((arg0 + 24));
            x0 = (int64_t)(call_4_1);
            x22 = (int64_t)((arg0 + 24));
            if (((x0) & 1) == 0) {
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                x24 = 0;
                if ((((int32_t)x23) & 1) != 0) {
                    local_60 = 0;
                    local_68 = 0;
                    local_70 = 0;
                    x24 = (int64_t)(g_data_0x13d223c);
                }
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_8_1 = operator_new@plt(232);
                    sub_9ea554(call_8_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x26) + 0xfa8));
                }
                auto vcall_9_1 = x0->vfunc_3();
                *(__int128*)(&local_40) = *(__int128*)(&local_60);
                local_30 = (int64_t)(&vtable_Sexy_Delegate0);
                sub_885c04(&local_30, arg0, x22, 19, *(int32_t*)((char*)(arg0) + 0x38));
                local_10 = 0;
                local_18 = 0;
                local_18 = 26;
                local_0 = 0;
                local_0 = 10;
                std::string sso_18 = "PremiumPinata";
                GeneralAwardSet_vfunc_6_0x7f0530(x22, vcall_9_1, 15, &sso_18, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto vcall_13_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d2c);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_13_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
                x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x38));
                x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x22 = (int64_t)(*(int64_t*)(0x2513070));
                x23 = (int64_t)(*(int64_t*)(vcall_13_1));
                x26 = (int64_t)(*(int64_t*)((char*)(vcall_13_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    x24 = (int64_t)(g_data_0x1c7dc30);
                    do {
                        auto vcall_15_1 = x23->vfunc_5(x21, x19, ((int32_t)x20), x24);
                        x0 = (int64_t)(vcall_15_1);
                        x23 = (int64_t)((x23 + 48));
                    } while (x26 != x23);
                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                }
                *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_18_1 = sub_96c98c(x22);
                    x0 = (int64_t)(call_18_1);
                }
            }
        }
        loc_13d9054:
        return x0;
        // 0x13d8e2c..0x13d90d8: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x13e5d80 (300 bytes, 75 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5d80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c44d4(((int32_t)(((int32_t)(arg1)))), ((int32_t)(arg2)), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg3, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg4, arg5);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5d80..0x13e5eac: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e6224 (544 bytes, 136 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e6224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 26);
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 26);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_18);
        sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ &local_48);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        auto call_0_6 = sub_13e5b30(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, sp);
        x0 = (int64_t)(call_0_6);
        if (((local_0) & 1) == 0) {
            if (((local_48) & 1) != 0) goto loc_13e6348;
            loc_13e62f4: // loop header
            if (((local_18) & 1) != 0) goto loc_13e6358;
            loc_13e62fc: // loop header
            if (((local_30) & 1) != 0) goto loc_13e6368;
            loc_13e6304: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e630c: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e6314: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_8_1);
        if (((local_48) & 1) == 0) goto loc_13e62f4;
        loc_13e6348:
        auto call_9_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e62fc;
        loc_13e6358:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_30) & 1) == 0) goto loc_13e6304;
        loc_13e6368:
        auto call_11_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e630c;
        goto loc_13e6314;
        // 0x13e6224..0x13e6444: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13e672c (544 bytes, 136 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e672c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 19);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 21);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 29);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5c58(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e6850;
            loc_13e67fc: // loop header
            if (((local_18) & 1) != 0) goto loc_13e6860;
            loc_13e6804: // loop header
            if (((local_48) & 1) != 0) goto loc_13e6870;
            loc_13e680c: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e6814: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e681c: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e67fc;
        loc_13e6850:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e6804;
        loc_13e6860:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e680c;
        loc_13e6870:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e6814;
        goto loc_13e681c;
        // 0x13e672c..0x13e694c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13e694c (552 bytes, 138 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e694c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 28);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 28);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 38);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5d80(arg0, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e6a78;
            loc_13e6a24: // loop header
            if (((local_18) & 1) != 0) goto loc_13e6a88;
            loc_13e6a2c: // loop header
            if (((local_48) & 1) != 0) goto loc_13e6a98;
            loc_13e6a34: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e6a3c: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e6a44: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e6a24;
        loc_13e6a78:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e6a2c;
        loc_13e6a88:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e6a34;
        loc_13e6a98:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e6a3c;
        goto loc_13e6a44;
        // 0x13e694c..0x13e6b74: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13f1db0 (24 bytes, 6 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x0 != 0) {
            return x0->vfunc_92();
        }
        return x0;
        // 0x13f1db0..0x13f1dc8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f1dc8 (8 bytes, 2 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_163baac(*(int64_t*)((char*)(arg0) + 0x210));
        // 0x13f1dc8..0x13f1dd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x145456c (32 bytes, 8 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145456c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x18c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x18c))) + 1)));
        return sub_1453978();
        // 0x145456c..0x145458c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14545bc (32 bytes, 8 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14545bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x190) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x190))) + 1)));
        return sub_1453978();
        // 0x14545bc..0x14545dc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x145460c (32 bytes, 8 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145460c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x194) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x194))) + 1)));
        return sub_1453978();
        // 0x145460c..0x145462c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1454734 (32 bytes, 8 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x1a4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x1a4))) + 1)));
        return sub_1453978();
        // 0x1454734..0x1454754: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14557dc (476 bytes, 119 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14557dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = sub_1453a98();
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0xe8) - *(int64_t*)((char*)(call_0_1) + 0xe0)));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xe8));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xe0));
        if ((*(int64_t*)((char*)(x0) + 0xe8) - *(int64_t*)((char*)(x0) + 0xe0)) == 0) {
            loc_1455814: // loop header
            return x0;
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = 24;
        x21 = (int64_t)(v2_1);
        x25 = 0;
        x26 = (int64_t)(*(uint8_t*)(arg1));
        x27 = (int64_t)((arg1 + 1));
        x28 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
        do {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x24 + (x25 * x19))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x25 * x19)))) >> 1) : *(int64_t*)((char*)((x24 + (x25 * x19))) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((x24 + (x25 * x19))));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x25 * x19)))) >> 1));
            x23 = (int64_t)((x24 + (x25 * x19)));
            if (v3_1 == x21) {
                x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x25 * x19))) + 0x10) : (x23 + 1)));
                x1 = (int64_t)((((((int32_t)x26) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg1) + 0x10)));
                if ((((int32_t)x8) & 1) == 0) {
                    if (x21 == 0) goto loc_14558f4;
                    x8 = (int64_t)((x23 + 1));
                    x9 = (int64_t)((-x9));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14558e4;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_14558f4;
                }
                if (x21 == 0) goto loc_14558f4;
                auto call_11_1 = memcmp@plt(x0, x1, x21);
                x0 = (int64_t)(call_11_1);
                if (((int32_t)(x0)) == 0) goto loc_14558f4;
            }
            loc_14558e4:
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(x28) > (uint64_t)(x25));
        goto loc_1455814;
        loc_14558f4:
        if ((x23 + 24) != x22) {
            x19 = (int64_t)((x22 - 24));
            x20 = (int64_t)(x23);
            do {
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    *(uint16_t*)(x20) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                }
                sub_5c4644(x20, 0);
                *(int64_t*)((char*)(x20) + 0x18) = 0;
                *(int64_t*)((char*)(x20) + 0x20) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x28);
                *(__int128*)(x20) = *(__int128*)((char*)(x20) + 0x18);
                *(int64_t*)((char*)(x20) + 0x28) = 0;
                int64_t prev_x20_19 = x20;
                x20 = (int64_t)((x20 + 24));
                x23 = (int64_t)((prev_x20_19 + 24));
            } while (x19 != x20);
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0xe8));
            if (x22 != x23) goto loc_1455970;
            goto loc_1455990;
        }
        loc_1455970:
        x19 = (int64_t)(x22);
        do {
            x19 = (int64_t)((x19 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x22) - 0x8));
            }
            x22 = (int64_t)(x19);
        } while (x23 != x22);
        loc_1455990:
        *(int64_t*)((char*)(x20) + 0xe8) = x23;
        return sub_1453978();
        // 0x14557dc..0x14559b8: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x14559b8 (52 bytes, 13 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14559b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        sub_7d51b4((call_0_1 + 352), arg1, arg2);
        return sub_1453978();
        // 0x14559b8..0x14559ec: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14561f4 (176 bytes, 44 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14561f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_1453a98(arg0);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x110));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(call_0_3) + 0x118) - *(int64_t*)((char*)(call_0_3) + 0x110))) >> 2));
        x10 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_2)))) + 1))));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x118) - *(int64_t*)((char*)(x0) + 0x110))) >> 2)) < (uint64_t)(x10)) {
            local_4 = -100;
            sub_8b7300((x0 + 272), (x10 - x9), &local_4);
            x8 = (int64_t)(*(int64_t*)((x0 + 272)));
        }
        *(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)) = ((int32_t)x19);
        auto call_2_1 = sub_1453978();
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x14561f4..0x14562a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1457784 (172 bytes, 43 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(((int32_t)(arg0)))));
        auto call_0_1 = sub_1457830(1);
        x0 = (int64_t)((call_0_1 + 0x8));
        x8 = (int64_t)(call_0_1);
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x10));
        x10 = (int64_t)(*(int64_t*)((call_0_1 + 0x8)));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (*(int64_t*)((char*)(x8) + 0x10) == *(int64_t*)(x0)) {
        } else {
            loc_14577d4:
            if (((int32_t)(*(int32_t*)(x10))) != ((int32_t)x19)) goto loc_14577c8;
        }
        do {
            if (x9 == x10) {
                if (x9 != *(int64_t*)((char*)(x8) + 0x18)) {
                    *(int32_t*)(x9) = ((int32_t)x19);
                    *(int64_t*)((char*)(x8) + 0x10) = (x9 + 0x4);
                } else {
                    sub_5ff174(x0, &local_4);
                }
                auto call_8_1 = sub_14574ac();
                x0 = (int64_t)(call_8_1);
            }
            return x0;
            loc_14577c8: // loop header
            x10 = (int64_t)((x10 + 4));
        } while (x9 == x10);
        goto loc_14577d4;
        // 0x1457784..0x1457830: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1457bb0 (172 bytes, 43 instructions, role=helper_d6, classCallers=710)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(((int32_t)(arg0)))));
        auto call_0_1 = sub_1457830(1);
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(call_0_1);
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x10 = (int64_t)(*(int64_t*)((call_0_1 + 0x20)));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (*(int64_t*)((char*)(x8) + 0x28) == *(int64_t*)(x0)) {
        } else {
            loc_1457c00:
            if (((int32_t)(*(int32_t*)(x10))) != ((int32_t)x19)) goto loc_1457bf4;
        }
        do {
            if (x9 == x10) {
                if (x9 != *(int64_t*)((char*)(x8) + 0x30)) {
                    *(int32_t*)(x9) = ((int32_t)x19);
                    *(int64_t*)((char*)(x8) + 0x28) = (x9 + 0x4);
                } else {
                    sub_5ff174(x0, &local_4);
                }
                auto call_8_1 = sub_14574ac();
                x0 = (int64_t)(call_8_1);
            }
            return x0;
            loc_1457bf4: // loop header
            x10 = (int64_t)((x10 + 4));
        } while (x9 == x10);
        goto loc_1457c00;
        // 0x1457bb0..0x1457c5c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1457f40 (444 bytes, 111 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_1457830(1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x58));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)((call_0_1 + 0x50));
        x25 = (int64_t)(*(int64_t*)((call_0_1 + 0x50)));
        if (*(int64_t*)((char*)(x0) + 0x58) != *(int64_t*)((x0 + 0x50))) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x25));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                if (v2_1 == x23) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x23 == 0) goto loc_1458014;
                        x8 = (int64_t)((x25 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x24);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1458008;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1458014;
                    }
                    if (x23 == 0) goto loc_1458014;
                    auto call_10_1 = memcmp@plt(x0, x24, x23);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_1458014;
                }
                loc_1458008:
                x25 = (int64_t)((x25 + 24));
            } while (x25 != x20);
        }
        loc_1458014:
        if (x20 != x25) {
            return x0;
        }
        if (x20 != *(int64_t*)((char*)(x19) + 0x60)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_1458074;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(x20) = *(__int128*)(arg0);
            goto loc_14580d0;
        }
        sub_5ac6ac(x22, arg0);
        loc_14580dc:
        return sub_14574ac();
        loc_1458074:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_14580bc;
                goto loc_14580cc;
            }
            auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x22;
            *(int64_t*)((char*)(x20) + 0x10) = call_22_1;
            *(int64_t*)(x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_22_1);
            loc_14580bc:
            memcpy@plt(x20, x21, x22);
            loc_14580cc:
            *(uint8_t*)((char*)(x20) + x22) = 0;
            loc_14580d0:
            *(int64_t*)((char*)(x19) + 0x58) = (*(int64_t*)((char*)(x19) + 0x58) + 24);
            goto loc_14580dc;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x1457f40..0x14580fc: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x1458ce0 (1208 bytes, 302 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        arg0->vfunc_22(/* sret_x8= */ sp);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(local_0);
        x23 = (int64_t)(sp);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8) == 5) {
            auto call_1_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_10), "plant", 5);
            x23 = (int64_t)((((int32_t)(call_1_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_1458d74;
            goto loc_1458d7c;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_1458d74:
            operator_delete@plt(local_10);
        }
        loc_1458d7c:
        if (((int32_t)x23) != 0) {
            auto vcall_6_1 = arg0->vfunc_11();
            x0 = (int64_t)(vcall_6_1);
            if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(6)) goto loc_1459150;
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1c43cd8
                case 0: case 5: case 6: goto loc_1458db0;
                case 1: goto loc_1458f78;
                case 2: goto loc_1459054;
                case 3: goto loc_1459024;
                case 4: goto loc_1459040;
                default: goto loc_1459150;
            }
            loc_1458db0:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            goto loc_1459168;
        }
        arg0->vfunc_22(/* sret_x8= */ sp);
        x22 = (int64_t)(local_0);
        x23 = (int64_t)(sp);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8) == 11) {
            auto call_10_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_10), "gameupgrade", 11);
            x23 = (int64_t)((((int32_t)(call_10_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_1458e38;
            goto loc_1458e40;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_1458e38:
            operator_delete@plt(local_10);
        }
        loc_1458e40:
        if (((int32_t)x23) != 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            loc_1458e54: // loop header
            goto loc_1459168;
        }
        arg0->vfunc_22(/* sret_x8= */ sp);
        x22 = (int64_t)(local_0);
        x23 = (int64_t)(sp);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8) == 6) {
            auto call_18_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_10), "bundle", 6);
            x23 = (int64_t)((((int32_t)(call_18_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_1458ecc;
            goto loc_1458ed4;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_1458ecc:
            operator_delete@plt(local_10);
        }
        loc_1458ed4:
        if (((int32_t)x23) != 0) {
            auto vcall_23_1 = arg0->vfunc_11();
            x0 = (int64_t)(vcall_23_1);
            if (((int32_t)(x0)) == 3) goto loc_1459070;
            if (((int32_t)x0) != 1) goto loc_1459150;
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            goto loc_1459168;
        }
        arg0->vfunc_22(/* sret_x8= */ sp);
        x22 = (int64_t)(local_0);
        x23 = (int64_t)(sp);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8) == 7) {
            auto call_27_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_10), "keygate", 7);
            x23 = (int64_t)((((int32_t)(call_27_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_1458f9c;
            goto loc_1458fa4;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_1458f9c:
            operator_delete@plt(local_10);
        }
        loc_1458fa4:
        if (((int32_t)x23) != 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            goto loc_1458e54;
        }
        arg0->vfunc_22(/* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        x22 = (int64_t)(sp);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) == 8) {
            x22 = (int64_t)((*(int64_t*)((((((int32_t)x8) & 1) == 0) ? (x22 | 1) : local_10)) == 0x6574616772617473));
            if ((((int32_t)x8) & 1) != 0) goto loc_1459094;
            goto loc_145909c;
        }
        x22 = 0;
        if ((((int32_t)x8) & 1) != 0) {
            loc_1459094:
            operator_delete@plt(local_10);
        }
        loc_145909c:
        if (((int32_t)x22) != 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        } else {
            arg0->vfunc_22(/* sret_x8= */ sp);
            x20 = (int64_t)(local_0);
            x22 = (int64_t)(sp);
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_8) == 7) {
                auto call_47_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_10), "costume", 7);
                x22 = (int64_t)((((int32_t)(call_47_1)) == 0));
                if ((((int32_t)x20) & 1) != 0) goto loc_1459128;
                goto loc_1459130;
            }
            x22 = 0;
            if ((((int32_t)x20) & 1) != 0) {
                loc_1459128:
                operator_delete@plt(local_10);
            }
            loc_1459130:
            if (((int32_t)x22) != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            } else {
                loc_1459150:
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            }
        }
        loc_1459168:
        auto call_54_1 = sub_5b5b84();
        x0 = (int64_t)(call_54_1);
        return x0;
        loc_1458f78:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_1459168;
        loc_1459024:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_1459168;
        loc_1459040:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_1459064:
        goto loc_1459168;
        loc_1459054:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_1459064;
        loc_1459070:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_1459168;
        // 0x1458ce0..0x1459198: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
    }

    // helper @ 0x147d390 (4 bytes, 1 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_147d390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x147d390..0x147d394: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147e2d0 (216 bytes, 54 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147e2d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_147e34c;
            }
        }
        x21 = 0;
        loc_147e34c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_147e3a8(arg0, x21, ((int32_t)x19));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x147e2d0..0x147e3a8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x147e3a8 (460 bytes, 115 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147e3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, (arg1 + 8));
        auto call_0_3 = sub_14800ec(arg0, (arg1 + 8));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)((arg1 + 8));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(call_0_2)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_3) & 1) != 0) {
            loc_147e3ec: // loop header
            x24 = 1;
        } else {
            auto call_2_1 = sub_1480178(arg0, x20);
            auto call_2_2 = sub_14802b8(call_2_1, x20);
            if (((int32_t)(((int32_t)(call_2_1)))) >= ((int32_t)((((int32_t)(call_2_2)) - 1)))) {
                auto call_3_1 = sub_14804c0(arg0, x20);
                if (((call_3_1) & 1) != 0) goto loc_147e3ec;
            }
            x24 = 0;
        }
        auto call_5_1 = sub_147e5e4(arg0, ((int32_t)x22));
        *(int32_t*)((char*)(call_5_1) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_1) + 0x8))) + ((int32_t)x23))));
        auto call_5_2 = sub_147e5e4(arg0, ((int32_t)x22));
        x23 = (int64_t)(call_5_2);
        if ((((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) & (1ULL << 31)) != 0) {
            auto call_6_1 = sub_8bf6fc();
            auto call_6_2 = sub_1242b08(call_6_1, ((int32_t)x22));
            if (((call_6_2) & 1) != 0) {
                *(int32_t*)((char*)(x23) + 0x4) = 0;
            }
        }
        if ((((int32_t)x24) & 1) == 0) {
            auto call_9_1 = sub_14800ec(arg0, x20);
            if (((call_9_1) & 1) != 0) {
                loc_147e484: // loop header
                auto vcall_10_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x147d390);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_10_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_10_1) + 0x8));
                if (x21 != x22) {
                    do {
                        x21->vfunc_5(arg1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) != 0) goto loc_147e52c;
                sub_96c98c(x20);
                goto loc_147e52c;
            }
            auto call_15_1 = sub_1480178(arg0, x20);
            auto call_15_2 = sub_14802b8(call_15_1, x20);
            if (((int32_t)(((int32_t)(call_15_1)))) >= ((int32_t)((((int32_t)(call_15_2)) - 1)))) {
                auto call_16_1 = sub_14804c0(arg0, x20);
                if (((call_16_1) & 1) != 0) goto loc_147e484;
            }
        }
        loc_147e52c:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9eb31c();
        // 0x147e3a8..0x147e574: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x147ef24 (56 bytes, 14 instructions, role=helper_d2, classCallers=23)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1480178();
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        return (((int32_t)(((int32_t)(call_0_1)))) >= ((int32_t)((((int32_t)(call_0_2)) - 1))));
        // 0x147ef24..0x147ef5c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147ef5c (304 bytes, 76 instructions, role=helper_d2, classCallers=23)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        sub_14819d4(x21, 15, /* sret_x8= */ sp);
        auto call_2_2 = sub_1480704(arg0, arg1);
        auto call_2_3 = sub_14808d4(arg0, arg1);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_2)))) >= ((int32_t)(call_2_3))));
        return ((int32_t)x19);
        // 0x147ef5c..0x147f08c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x147f8f4 (892 bytes, 223 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0;
        sub_147dcd8(/* sret_x8= */ &local_b0);
        auto call_0_2 = sub_5d8abc(&local_b0);
        x19 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_b0, /* sret_x8= */ &local_90);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_90);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_147facc;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_147facc;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
            x19 = (int64_t)(call_3_1);
            goto loc_147fad0;
        }
        local_50 = 0;
        local_60 = 0;
        auto call_4_1 = operator_new@plt(64);
        *(__int128*)((char*)(call_4_1) + 0x2d) = *(__int128*)((char*)("bool PlantLevelingMgr::PlantUsesLeveling(const std::string &)") + 0x2d);
        local_38 = 0;
        local_38 = 14;
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("bool PlantLevelingMgr::PlantUsesLeveling(const std::string &)") + 0x10);
        *(__int128*)((char*)(call_4_1) + 0x20) = *(__int128*)((char*)("bool PlantLevelingMgr::PlantUsesLeveling(const std::string &)") + 0x20);
        local_60 = (int64_t)(call_4_1);
        *(uint8_t*)((char*)(call_4_1) + 0x3d) = 0;
        local_48 = 0;
        *(__int128*)(call_4_1) = *(__int128*)("bool PlantLevelingMgr::PlantUsesLeveling(const std::string &)");
        *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1be7900: i32x4={65, 0, 61, 0} */;
        auto call_4_2 = sub_60fb50(&local_50, (&local_38 | 1), 7, /* sret_x8= */ &local_38);
        local_80 = (int64_t)(*(int64_t*)((char*)(call_4_2) + 0x10));
        *(__int128*)(&local_70) = *(__int128*)(call_4_2);
        *(int64_t*)(call_4_2) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x10) = 0;
        std_to_string@plt(308, /* sret_x8= */ &local_20);
        auto call_4_4 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_a0 = (int64_t)(*(int64_t*)((char*)(call_4_4) + 0x10));
        *(__int128*)(&local_90) = *(__int128*)(call_4_4);
        *(int64_t*)(call_4_4) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x10) = 0;
        sub_14d5764("Attempting to dereference invalid plant stats for plant %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ &local_8);
        sub_1687f68(4, &local_90, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_147fb28;
            loc_147fa98: // loop header
            if (((local_20) & 1) != 0) goto loc_147fb38;
            loc_147faa0: // loop header
            if (((local_70) & 1) != 0) goto loc_147fb48;
            loc_147faa8: // loop header
            if (((local_38) & 1) != 0) goto loc_147fb58;
            loc_147fab0: // loop header
            if (((local_50) & 1) != 0) {
                loc_147fab8: // loop header
                operator_delete@plt(local_60);
            }
            loc_147fac0: // loop header
            x19 = 0;
            x20 = (int64_t)(&local_b0);
            loc_147fae8:
            RtWeakPtr_Reset_0x14d9154(x20);
            return ((int32_t)x19);
        }
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_147fa98;
        loc_147fb28:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_147faa0;
        loc_147fb38:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_147faa8;
        loc_147fb48:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_147fab0;
        loc_147fb58:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_147fab8;
        goto loc_147fac0;
        loc_147facc:
        x19 = 0;
        loc_147fad0:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x9c))) != 0));
        x20 = (int64_t)(&local_b0);
        goto loc_147fae8;
        // 0x147f8f4..0x147fc70: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 48 basic blocks (8 unwind)
    }

    // helper @ 0x148144c (8 bytes, 2 instructions, role=helper_d2, classCallers=22)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148144c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14803b4(arg0, arg1, (((int32_t)(arg2)) & (~((int32_t)(((int32_t)(arg2))) >> 31))));
        // 0x148144c..0x1481454: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (107 slots of 0x24b8a30) ---
    //   [0] 0x12a8330  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12a849c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12a8928  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12a8b60  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x12a8c9c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x12a98d0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x12ab488  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x12aba3c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x12abf78  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x12ae06c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [101] 0x12a99a8  own implementation (rendered above); introduced by AdaptorMarketItem
    //   [102] 0x12ac244  own implementation (rendered above); introduced by AdaptorMarketItem
    //   [103] 0x12aca74  own implementation (rendered above); introduced by AdaptorMarketItem
    //   [104] 0x12ac3d4  own implementation (rendered above); introduced by AdaptorMarketItem
    //   [105] 0x12abf7c  own implementation (rendered above); introduced by AdaptorMarketItem
    //   [106] 0x12ab6dc  own implementation (rendered above); introduced by AdaptorMarketItem
};
