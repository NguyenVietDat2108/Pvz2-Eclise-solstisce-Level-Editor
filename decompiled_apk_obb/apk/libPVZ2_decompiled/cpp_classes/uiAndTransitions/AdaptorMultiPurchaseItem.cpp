// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorMultiPurchaseItem | VTable: 0x24d6a60 (101 virtual slots) | type_info 0x24d71f0
// C++ name: AdaptorMultiPurchaseItem
// Inheritance (RTTI primary bases): AdaptorMultiPurchaseItem -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24d6d98 (offset_to_top -184, 9 slots): 0x1440b40, 0x1440b74, 0x5afa00, 0x5afa04, 0x14437c4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24d6df0 (offset_to_top -192, 4 slots): 0x1440b48, 0x1440b9c, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorMultiPurchaseItem : public HotUIAdaptor {
public:
    // Member Fields (25 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_128; // +0x128
    int32_t i32_130; // +0x130
    uint8_t u8_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148
    int32_t i32_150; // +0x150
    int32_t i32_154; // +0x154
    uint8_t u8_158; // +0x158
    uint8_t u8_159; // +0x159
    uint8_t u8_15a; // +0x15a
    uint8_t u8_15b; // +0x15b
    uint8_t u8_15c; // +0x15c
    int32_t i32_160; // +0x160
    uint8_t u8_168; // +0x168
    uint8_t u8_170; // +0x170
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    uint8_t u8_188; // +0x188
    uint8_t u8_189; // +0x189
    uint8_t u8_18a; // +0x18a
    uint8_t u8_18b; // +0x18b

    // vtable[0] @ 0x1440558 (104 bytes, 26 instructions)
    // strings: ["AdaptorMultiPurchaseItem"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594cf0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2594cf0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorMultiPurchaseItem", call_1_2, g_data_0x14405c0);
            sub_1440600();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594cf0));
        }
        return x0;
        // 0x1440558..0x14405c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14406e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14406e0..0x14406e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1440a38 (264 bytes, 66 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchaseItem + 840)), 1, (&vtable_AdaptorMultiPurchaseItem + 928));
        this->vtable = &vtable_AdaptorMultiPurchaseItem;
        this->u8_b8 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        if (((this->u8_170) & 1) == 0) {
            if (((this->u8_138) & 1) != 0) goto loc_1440ab0;
            loc_1440a94: // loop header
            x20 = (int64_t)(this->ptr_110);
            if (x20 != 0) goto loc_1440ac0;
            goto loc_1440b00;
        }
        operator_delete@plt(this->ptr_180);
        if (((this->u8_138) & 1) == 0) goto loc_1440a94;
        loc_1440ab0:
        operator_delete@plt(this->ptr_148);
        x20 = (int64_t)(this->ptr_110);
        if (x20 != 0) {
            loc_1440ac0:
            x8 = (int64_t)(this->ptr_118);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_110);
                goto loc_1440af8;
            }
            x0 = (int64_t)(x20);
            loc_1440af8:
            this->ptr_118 = x20;
            operator_delete@plt(x0);
        }
        loc_1440b00:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x1440a38..0x1440b40: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1440b50 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorMultiPurchaseItem_vfunc_2_0x1440a38(this);
        return operator_delete@plt(this);
        // 0x1440b50..0x1440b74: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1441410 (732 bytes, 183 instructions)
    // strings: ["$DESCRIPTION","ItemAmountText"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_168)) != 0) {
            local_78 = 0;
            local_70 = (int64_t)(((char*)(&local_70) + 8));
            sub_14416ec(this, &local_70, /* sret_x8= */ &local_70);
            x20 = (int64_t)(((char*)(&local_70) + 8));
            if (((int32_t)(this->i32_160)) == 6) {
                std::string sso_50 = "$DESCRIPTION";
                auto call_2_1 = sub_6aaefc(&local_70, &sso_50);
                x21 = (int64_t)(call_2_1);
                if (x20 != x21) {
                    local_60 = 0;
                    local_50 = 0;
                    x8 = (int64_t)((x21 + 0x38));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_50) = *(__int128*)(x8);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_144163c;
                        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_50 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)((&local_50 | 1));
                            if (x20 != 0) goto loc_1441538;
                            goto loc_1441548;
                        }
                        auto call_11_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_11_1);
                        loc_1441538:
                        memcpy@plt(x22, x21, x20);
                        loc_1441548:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    std::string sso_38 = "ItemAmountText";
                    sub_14cfa34(&local_50, /* sret_x8= */ &local_8);
                    sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
                    sub_81c924(this, &sso_38, &local_20);
                    if (((local_20) & 1) != 0) goto loc_1441604;
                    if (((local_8) & 1) != 0) goto loc_1441614;
                    loc_14415ac: // loop header
                    if (((local_38) & 1) != 0) goto loc_1441624;
                    loc_14415b4: // loop header
                    if (((local_50) & 1) != 0) {
                        loc_14415bc: // loop header
                        operator_delete@plt(local_60);
                    }
                }
            }
            loc_14415c4: // loop header
            sub_14434e4(this);
            this->u8_168 = 0;
            auto call_19_2 = sub_5afb78(&local_70, local_78);
            x0 = (int64_t)(call_19_2);
        }
        return x0;
        loc_1441604:
        operator_delete@plt(local_30);
        if (((local_8) & 1) == 0) goto loc_14415ac;
        loc_1441614:
        operator_delete@plt(local_18);
        if (((local_38) & 1) == 0) goto loc_14415b4;
        loc_1441624:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_14415bc;
        goto loc_14415c4;
        loc_144163c:
        throw_length_error_0x5ac64c(&local_50);
        // 0x1441410..0x14416ec: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 45 basic blocks (5 unwind)
    }

    // vtable[37] @ 0x1443f5c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_Widget_vfunc_37_0x14cc070(this);
        // 0x1443f5c..0x1443f60: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x14437ac (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        return sub_11a4af4((x0 + 304));
        // 0x14437ac..0x14437bc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x1443884 (1532 bytes, 383 instructions)
    // strings: ["MultiPurchaseItemEntryHorizontal","MultiPurchaseItemEntryWorldPreviewPinata","MultiPurchaseItemEntryMarketBundleLarge","MultiPurchaseItemEntryNarrowItemOnly","MultiPurchaseItemEntryWorldPreviewUpgrade","MultiPurchaseItemEntryThymedEventReward","MultiPurchaseItemEntryHorizontalRight","MultiPurchaseItemEntryRift","MultiPurchaseItemEntryCalendarStreak","MultiPurchaseItemEntryMarketBundle","MultiPurchaseItemEntryMarketBundleFeaturedSingle","MultiPurchaseItemEntry","GuaranteedBackground","ItemImage","ItemSeedPacket","ItemPlantAnim","ItemPinataAmountBar"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0, local_9 = 0, local_e = 0, local_f = 0;
        local_38 = 0;
        local_30 = (int64_t)(((char*)(&local_30) + 8));
        sub_14416ec(this, &local_30);
        local_28 = 0;
        local_18 = 0;
        x8 = (int64_t)((((int32_t)(this->i32_160)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(10)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c432a0) + (x8 << 2)) + g_data_0x1c432a0)))))) { // jump table @ 0x1c432a0
                case 0: {
                    sub_5afa28(&local_18, "MultiPurchaseItemEntryHorizontal", 32);
                    break;
                }
                case 1: {
                    sub_5afa28(&local_18, "MultiPurchaseItemEntryHorizontalRight", 37);
                    break;
                }
                case 2: {
                    sub_5afa28(&local_18, "MultiPurchaseItemEntryNarrowItemOnly", 36);
                    break;
                }
                case 3: {
                    sub_5afa28(&local_18, "MultiPurchaseItemEntryWorldPreviewUpgrade", 41);
                    break;
                }
                case 4: {
                    sub_5afa28(&local_18, "MultiPurchaseItemEntryWorldPreviewPinata", 40);
                    break;
                }
                case 5: {
                    sub_5afa28(&local_18, "MultiPurchaseItemEntryRift", 26);
                    break;
                }
                case 6: {
                    sub_5afa28(&local_18, "MultiPurchaseItemEntryCalendarStreak", 36);
                    break;
                }
                case 7: {
                    sub_5afa28(&local_18, "MultiPurchaseItemEntryThymedEventReward", 39);
                    break;
                }
                case 8: {
                    sub_5afa28(&local_18, "MultiPurchaseItemEntryMarketBundle", 34);
                    break;
                }
                case 9: {
                    sub_5afa28(&local_18, "MultiPurchaseItemEntryMarketBundleLarge", 39);
                    break;
                }
                case 10: {
                    sub_5afa28(&local_18, "MultiPurchaseItemEntryMarketBundleFeaturedSingle", 48);
                    break;
                }
                default: goto loc_14439fc;
            }
            loc_1443a10:
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
            if (x0 != 0) goto loc_1443a34;
            auto call_15_1 = operator_new@plt(40);
            sub_d1b8a0(call_15_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd48));
            goto loc_1443a34;
        }
        loc_14439fc:
        sub_5afa28(&local_18, "MultiPurchaseItemEntry", 22);
        goto loc_1443a10;
        loc_1443a34:
        auto call_16_1 = sub_d1c470(x0, &local_18, &local_30, this->ptr_128);
        sub_81c5cc(this, call_16_1);
        if (((int32_t)(this->u8_158)) == 0) {
            std::string sso_0 = "GuaranteedBackground";
            sub_81cc84(this, sp, 0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_9 = 0;
        sub_81cc84(this, sp, this->u8_15a);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 18;
        local_10 = 0;
        local_9 = 101;
        sub_81cc84(this, sp, this->u8_188);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_10 = 0;
        local_0 = 28;
        local_f = 0;
        sub_81cc84(this, sp, this->u8_189);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 26;
        local_e = 0;
        sub_81cc84(this, sp, this->u8_18a);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "ItemPinataAmountBar";
        sub_81cc84(this, sp, this->u8_18b);
        if (((int32_t)(this->u8_159)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_0 = 18;
            local_10 = 0;
            local_9 = 101;
            auto call_30_1 = sub_125bf1c(this->ptr_e8, sp);
            x20 = (int64_t)(call_30_1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (x20 != 0) {
                auto call_33_1 = sub_14210f4();
                auto vcall_33_2 = x20->vfunc_4(call_33_1);
                if (((vcall_33_2) & 1) != 0) {
                    auto call_34_1 = sub_14210f4();
                    auto vcall_34_2 = x20->vfunc_4(call_34_1);
                    *(uint8_t*)((char*)(((((vcall_34_2) & 1) != 0) ? x20 : 0)) + 0x288) = 1;
                }
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 26;
            local_e = 0;
            auto call_35_1 = sub_125bf1c(this->ptr_e8, sp);
            x20 = (int64_t)(call_35_1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (x20 != 0) {
                auto call_38_1 = sub_6aee74();
                auto vcall_38_2 = x20->vfunc_4(call_38_1);
                if (((vcall_38_2) & 1) != 0) {
                    auto call_39_1 = sub_6aee74();
                    auto vcall_39_2 = x20->vfunc_4(call_39_1);
                    *(uint8_t*)((char*)(((((vcall_39_2) & 1) != 0) ? x20 : 0)) + 0x28c) = 1;
                }
            }
            local_10 = 0;
            local_0 = 28;
            local_f = 0;
            auto call_40_1 = sub_125bf1c(this->ptr_e8, sp);
            x20 = (int64_t)(call_40_1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (x20 != 0) {
                auto call_43_1 = sub_91b7e4();
                auto vcall_43_2 = x20->vfunc_4(call_43_1);
                if (((vcall_43_2) & 1) != 0) {
                    auto call_44_1 = sub_91b7e4();
                    auto vcall_44_2 = x20->vfunc_4(call_44_1);
                    *(uint8_t*)((char*)(((((vcall_44_2) & 1) != 0) ? x20 : 0)) + 0x229) = 1;
                }
            }
        }
        sub_1440bc4(this);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_47_1 = sub_5afb78(&local_30, local_38);
        x0 = (int64_t)(call_47_1);
        return x0;
        // 0x1443884..0x1443e80: 383 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 69 basic blocks (11 unwind)
    }

    // vtable[99] @ 0x1443e80 (216 bytes, 54 instructions)
    // strings: ["HiddenInfoAreaButton"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (((int32_t)(this->u8_15b)) != 0) {
            auto call_1_1 = sub_11a4aec(this->i32_130, (this + 312));
            if (((call_1_1) & 1) != 0) {
                std::string sso_0 = "HiddenInfoAreaButton";
                sub_81ccc0(this, sp, 0, 0, 0);
            }
        }
        auto call_4_1 = sub_1440bc4(this);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1443e80..0x1443f58: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[100] @ 0x1443f58 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81c668(this);
        // 0x1443f58..0x1443f5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ada54 (20 bytes, 5 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ada54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0x5ada54..0x5ada68: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5adb58 (116 bytes, 29 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5adb58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x160) = 1;
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)(*(int32_t*)(arg1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        if ((x0 + 360) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 368), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(int32_t*)((char*)(arg0) + 0x198) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        *(__int128*)((arg0 + 392)) = *(__int128*)((char*)(arg1) + 0x20);
        return *(__int128*)((char*)(arg1) + 0x20);
        // 0x5adb58..0x5adbcc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5af610 (504 bytes, 126 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5af610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5afbe4(arg0);
        sub_5afce0((arg0 + 24), (arg1 + 24));
        sub_5afce0((arg0 + 48), (arg1 + 48));
        sub_5afce0((arg0 + 72), (arg1 + 72));
        auto call_0_5 = sub_5afce0((arg0 + 96), (arg1 + 96));
        return call_0_5;
        // 0x5af610..0x5af808: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0x5af808 (424 bytes, 106 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5af808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_5af85c;
            }
            x0 = (int64_t)(x20);
            loc_5af85c:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_5af8a4;
            }
            x0 = (int64_t)(x20);
            loc_5af8a4:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_5af8ec;
            }
            x0 = (int64_t)(x20);
            loc_5af8ec:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_5af934;
            }
            x0 = (int64_t)(x20);
            loc_5af934:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_5af998;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                x22 = (int64_t)((x21 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5af99c;
        }
        return x0;
        loc_5af998:
        x0 = (int64_t)(x20);
        loc_5af99c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5af808..0x5af9b0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x6aee74 (104 bytes, 26 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6aee74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d2d8) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIAnim", call_1_2, g_data_0x6aef44);
            sub_6aefdc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2d8));
        }
        return x0;
        // 0x6aee74..0x6aeedc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6aefdc (196 bytes, 49 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6aefdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIAnim";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x6af0a8, 664, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6aefdc..0x6af0a0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x770360 (372 bytes, 93 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_770360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_773a58(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7704bc;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_770424;
                    goto loc_770434;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_770424:
                memcpy@plt(x24, x23, x22);
                loc_770434:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            memset@plt((x19 + 56), 0, 120);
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
        loc_7704bc:
        throw_length_error_0x5ac64c();
        // 0x770360..0x7704d4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x81c668 (16 bytes, 4 instructions, role=helper_d1, classCallers=12)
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

    // helper @ 0x81ca6c (196 bytes, 49 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ca6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_14210f4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
                sub_1421460(x20, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81ca6c..0x81cb30: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x91b7e4 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91b7e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573fe8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573fe8) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUISeedPacket", call_1_2, g_data_0x91b8b4);
            sub_91b8f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573fe8));
        }
        return x0;
        // 0x91b7e4..0x91b84c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91b8f4 (196 bytes, 49 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91b8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUISeedPacket";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x91b9c0, 840, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x91b8f4..0x91b9b8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc6df9c (268 bytes, 67 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0xc6f24c (172 bytes, 43 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f24c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ sp);
        auto call_0_2 = sub_14d5764("[%s]", ((((local_0) & 1) == 0) ? (sp | 1) : local_10), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xc6f24c..0xc6f2f8: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xdcd944 (724 bytes, 181 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcd944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585988), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_dcd974: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x2585980);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585980);
                if (x19 != 0) goto loc_dcdad8;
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
            sub_14d91c8(g_data_0x2585980, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_dcdad8:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585980);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2585988);
        if (((int32_t)(call_16_1)) == 0) goto loc_dcd974;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x2585980);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x2585980, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585988);
        goto loc_dcd974;
        // 0xdcd944..0xdcdc18: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xdcdc18 (776 bytes, 194 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcdc18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = sub_dcdf20(/* sret_x8= */ &local_30);
        local_20 = 0;
        local_10 = 0;
        auto v0_2 = ((((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) == 0) ? arg1 : &local_30);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(v0_2);
        x20 = (int64_t)(&local_30);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_dcde28;
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_10 | 1));
                if (x19 != 0) goto loc_dcdcdc;
                goto loc_dcdcec;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_dcdcdc:
            auto call_7_1 = memcpy@plt(x21, x20, x19);
            x0 = (int64_t)(call_7_1);
            loc_dcdcec:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        sub_dce008(x0, &local_10, /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_88);
                goto loc_dcddac;
            }
            x0 = (int64_t)(x20);
            loc_dcddac:
            operator_delete@plt(x0);
        }
        if (((local_70) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_dcde10;
            loc_dcddc4: // loop header
            if (((local_30) & 1) != 0) {
                loc_dcddcc: // loop header
                operator_delete@plt(local_40);
            }
            loc_dcddd4: // loop header
            return x19;
        }
        operator_delete@plt(local_80);
        if (((local_50) & 1) == 0) goto loc_dcddc4;
        loc_dcde10:
        operator_delete@plt(local_60);
        if (((local_30) & 1) != 0) goto loc_dcddcc;
        goto loc_dcddd4;
        loc_dcde28:
        throw_length_error_0x5ac64c(&local_10);
        // 0xdcdc18..0xdcdf20: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // helper @ 0xdcdf20 (232 bytes, 58 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcdf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_dcd670();
        auto call_0_2 = sub_773714((call_0_1 + 40), &local_18, arg1);
        x8 = (int64_t)(*(int64_t*)(call_0_2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 40));
        x22 = (int64_t)(call_0_2);
        if (x8 == 0) {
            sub_77382c(x21, g_data_0x1bf5e43, &local_10, &local_8, /* sret_x8= */ &local_20);
            *(int64_t*)(local_20) = 0;
            *(int64_t*)((char*)(local_20) + 0x8) = 0;
            *(int64_t*)((char*)(local_20) + 0x10) = local_18;
            *(int64_t*)(x22) = local_20;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x30));
            *(int64_t*)((char*)(x20) + 0x38) = (*(int64_t*)((char*)(x20) + 0x38) + 1);
            x8 = (int64_t)(local_20);
        }
        auto call_4_1 = sub_7700e4(sret_x8, (x8 + 56));
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xdcdf20..0xdce008: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xdce008 (500 bytes, 125 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0xdcf360 (412 bytes, 103 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcf360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        sub_dcdf20(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_dcd944();
        auto call_0_3 = sub_770360((call_0_2 + 40), ((char*)(&local_8) + 32));
        auto call_0_4 = sub_5af610(sret_x8, call_0_3);
        x0 = (int64_t)(call_0_4);
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != sret_x8) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_60);
                goto loc_dcf3ec;
            }
            x0 = (int64_t)(sret_x8);
            loc_dcf3ec:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if (((local_48) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_dcf448;
            loc_dcf404: // loop header
            if (((local_8) & 1) != 0) {
                loc_dcf40c: // loop header
                auto call_12_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_12_1);
            }
            loc_dcf414: // loop header
            return x0;
        }
        auto call_15_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_15_1);
        if (((local_28) & 1) == 0) goto loc_dcf404;
        loc_dcf448:
        auto call_16_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_16_1);
        if (((local_8) & 1) != 0) goto loc_dcf40c;
        goto loc_dcf414;
        // 0xdcf360..0xdcf4fc: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0xdcf820 (456 bytes, 114 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0xdd00b0 (636 bytes, 159 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xdd032c (700 bytes, 175 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0xdd05e8 (888 bytes, 222 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x1081284 (32 bytes, 8 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(122)) {
            return *(int64_t*)((char*)(0x1c0e645) + (((int64_t)(int32_t)(((int32_t)x0))) << 3));
        }
        return 0;
        // 0x1081284..0x10812a4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10813b4 (612 bytes, 153 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10813b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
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
        sub_11beef0(x21, 41, /* sret_x8= */ &local_8);
        x23 = (int64_t)((arg0 + 1));
        loc_1081474: // loop header
        auto call_3_1 = sub_14ea3cc(&local_8);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_8, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            auto call_8_2 = sub_1081284(*(int32_t*)((char*)(x21) + 0x68));
            auto call_8_3 = strlen@plt(call_8_2);
            auto v8_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x8 = (int64_t)(call_8_3);
            x9 = (int64_t)(*(uint8_t*)(arg0));
            x21 = (int64_t)(call_8_2);
            if (x8 == v8_4) {
                if (x8 == 0) goto loc_108156c;
                if (x8 == -1) goto loc_10815b0;
                auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10)), x21, x8);
                if (((int32_t)(call_11_1)) == 0) goto loc_108156c;
            }
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_8);
            goto loc_1081474;
        }
        sub_14ea1fc(&local_8);
        auto call_16_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_2);
        goto loc_1081574;
        loc_108156c:
        auto call_13_1 = sub_14ea1fc(&local_8);
        x0 = (int64_t)(call_13_1);
        loc_1081574: // loop header
        return x0;
        loc_10815b0:
        throw_length_error_0x6aab58(arg0);
        // 0x10813b4..0x1081618: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x11a4aec (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a4aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x11a4aec..0x11a4af4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a4af4 (1272 bytes, 318 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a4af4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        if (((int32_t)(*(int32_t*)(arg0))) == 23) {
            local_90 = 0;
            local_80 = 0;
            x24 = (int64_t)((arg0 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(x24);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_11a4f00;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_80 | 1));
                    if (x20 != 0) goto loc_11a4ba4;
                    goto loc_11a4bb4;
                }
                auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_7_1);
                loc_11a4ba4:
                memcpy@plt(x22, x21, x20);
                loc_11a4bb4:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            sub_dcf360(&local_a0, &local_80, /* sret_x8= */ &local_8);
            if ((uint64_t)(((int64_t)((local_10 - local_8)) >> 6)) >= (uint64_t)(2)) {
                auto call_11_1 = operator_new@plt(424);
                memset@plt(call_11_1, 0, 424);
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
                *(int32_t*)((char*)(call_11_1) + 0x190) = 0;
                *(double*)((char*)(call_11_1) + 0x158) = simd_splat_imm(0xffffffff00000000);
                *(uint8_t*)((char*)(call_11_1) + 0x1a0) = 0;
                *(int64_t*)(call_11_1) = &vtable_AdaptorMultiPurchaseRandom;
                double fv11_6 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchaseRandom + 864)), 1, (&vtable_AdaptorMultiPurchaseRandom + 952));
                *(__int128*)((char*)(call_11_1) + 0xb8) = fv11_6;
                local_f0 = 0;
                local_f8 = 0;
                local_e8 = 0;
                local_e0 = (int64_t)(((int32_t)(*(int32_t*)(arg0))));
                x0 = (int64_t)(((char*)(&local_e0) + 8));
                x20 = (int64_t)(call_11_1);
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) goto loc_11a4e4c;
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x24);
                goto loc_11a4eac;
            }
            sub_5af808(&local_8);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        auto call_15_1 = operator_new@plt(416);
        memset@plt(call_15_1, 0, 416);
        sub_81c094(call_15_1);
        *(int32_t*)((char*)(call_15_1) + 0x110) = 0;
        *(int64_t*)(call_15_1) = &vtable_AdaptorMultiPurchase;
        double fv15_4 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchase + 864)), 1, (&vtable_AdaptorMultiPurchase + 952));
        *(int64_t*)((char*)(call_15_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x120) = 0;
        *(__int128*)((char*)(call_15_1) + 0xb8) = fv15_4;
        *(uint8_t*)((char*)(call_15_1) + 0x148) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_15_1 + 336));
        *(uint8_t*)((char*)(call_15_1) + 0x160) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x170) = 0;
        *(uint8_t*)((char*)(call_15_1) + 0x194) = 0;
        *(int32_t*)((char*)(call_15_1) + 0x190) = 0;
        *(double*)((char*)(call_15_1) + 0x158) = simd_splat_imm(0xffffffff00000000);
        local_c0 = 0;
        local_b0 = 0;
        local_a8 = (int64_t)(((int32_t)(*(int32_t*)(arg0))));
        x0 = (int64_t)(((char*)(&local_a8) + 8));
        x8 = (int64_t)((arg0 + 0x8));
        x20 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_11a4f04;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_b0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_11a4dd8;
                goto loc_11a4de8;
            }
            auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_b0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_21_1);
            loc_11a4dd8:
            memcpy@plt(x23, x22, x21);
            loc_11a4de8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_c8) = *(__int128*)((char*)(arg0) + 0x20);
        sub_5adb58(x20, &local_a8);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_26_1 = sub_81c4fc(x20);
        x0 = (int64_t)(call_26_1);
        loc_11a4e20: // loop header
        return x0;
        loc_11a4e4c:
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_e8 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_11a4e98;
                goto loc_11a4ea8;
            }
            auto call_33_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_f0 = (int64_t)(x21);
            local_f8 = (int64_t)(call_33_1);
            local_e8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_33_1);
            loc_11a4e98:
            memcpy@plt(x23, x22, x21);
            loc_11a4ea8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_11a4eac:
            *(__int128*)(&local_100) = *(__int128*)((char*)(arg0) + 0x20);
            sub_5adb58(x20, &local_e0);
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            sub_81c4fc(x20);
            auto call_38_2 = sub_5af808(&local_8);
            x0 = (int64_t)(call_38_2);
            if (((local_80) & 1) == 0) goto loc_11a4e20;
            auto call_39_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_39_1);
            goto loc_11a4e20;
        }
        throw_length_error_0x5ac64c();
        loc_11a4f00:
        loc_11a4f04:
        throw_length_error_0x5ac64c();
        // 0x11a4af4..0x11a4fec: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 69 basic blocks (8 unwind)
    }

    // helper @ 0x125bf00 (28 bytes, 7 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125bf00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c();
        return (call_0_1 != 0);
        // 0x125bf00..0x125bf1c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c4570 (864 bytes, 216 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c4570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x21 = (int64_t)(arg0);
        if (x20 == 0) {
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
            x20 = (int64_t)(call_1_1);
        }
        sub_14cfd1c(arg0, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_8) & 1) == 0) ? (&local_8 | 4) : x24));
        local_20 = (int64_t)(((int32_t)(call_2_3)));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, local_20);
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, local_20);
        local_28 = (int64_t)(call_2_7);
        sub_11bedc4(x20, 99, &local_20, /* sret_x8= */ &local_30);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_30);
        x8 = 0;
        x23 = 0;
        loc_12c46c0: // loop header
        x21 = (int64_t)(x8);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        if ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x40)) + x23))) & (1ULL << 31)) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            bool cond_14 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x40)) + x23))) < ((int32_t)x19));
            x8 = (int64_t)((x21 + 24));
            x23 = (int64_t)((x23 + 4));
            if (cond_14) goto loc_12c46c0;
        }
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        return (x19 + x21);
        // 0x12c4570..0x12c48d0: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 37 basic blocks (8 unwind)
    }

    // helper @ 0x12c497c (180 bytes, 45 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c497c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        std::string sso_0 = "StackImageCoinsPrize";
        auto call_0_1 = sub_12c4570(sp, ((int32_t)(((int32_t)(arg0)))));
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x12c497c..0x12c4a30: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12c5438 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x12c5500 (860 bytes, 215 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x13f1968 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593cb0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593cb0) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIProgressBar", call_1_2, g_data_0x13f1a38);
            sub_13f1aa4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593cb0));
        }
        return x0;
        // 0x13f1968..0x13f19d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f1aa4 (192 bytes, 48 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIProgressBar";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13f1b6c, 584, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13f1aa4..0x13f1b64: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13f1db0 (24 bytes, 6 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x13f1dc8 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_163baac(*(int64_t*)((char*)(arg0) + 0x210));
        // 0x13f1dc8..0x13f1dd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1440600 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("AdaptorMultiPurchaseItem") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorMultiPurchaseItem");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x14406e8, 400, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1440600..0x14406e0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1440bc4 (2008 bytes, 502 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_1440bc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        std::string sso_50 = "PlantXPProgressBar";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_50);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_3_1 = sub_13f1968();
            auto vcall_3_2 = x20->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(this->u8_170);
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_1440c84;
                    goto loc_14411f8;
                }
                if (this->ptr_178 != 0) {
                    loc_1440c84:
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                    x22 = (int64_t)((this + 368));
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
                                    goto loc_1440f38;
                                }
                            }
                            if ((((int32_t)((((int32_t)x24) & ((int32_t)x21)))) & 1) != 0) {
                                x22 = (int64_t)(g_data_0x2594ca0);
                                x23 = (int64_t)(g_data_0x2594c50);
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
                                    goto loc_1440f38;
                                }
                                if (x0 == 0) {
                                    auto call_41_1 = operator_new@plt(144);
                                    sub_147de88(call_41_1);
                                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                }
                                auto call_42_1 = sub_148144c(x0, x22, *(int32_t*)((char*)(x23) + 0x4));
                                x0 = (int64_t)(call_42_1);
                                loc_1440f38:
                                s8 = (float)(simd_scvtf(*(float*)((char*)(x23) + 0x8))); // 0x1440f44
                                s9 = (float)(((float)((int32_t)x0)));
                                if (((int32_t)x0) >= 1) {
                                    nzcv = arm64_fcmp_nzcv(s9, s8); // 0x1440f4c
                                    s0 = (float)(((s9 < s8) ? s9 : s8)); // 0x1440f50
                                    s10 = (float)((s0 / s9));
                                } else {
                                    s10 = (float)(0.0f);
                                }
                                nzcv = arm64_fcmp_nzcv(s8, s9); // 0x1440f64
                                x25 = 0;
                                if (s8 < s9) {
                                    x22 = (int64_t)(g_data_0x2594ca0);
                                    x23 = (int64_t)(g_data_0x2594c50);
                                } else {
                                    x22 = (int64_t)(g_data_0x2594cc8);
                                    x23 = (int64_t)(g_data_0x2594c78);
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
                                    goto loc_1440fec;
                                }
                            }
                            x23 = 0;
                            loc_1440fec:
                            RtWeakPtr_Reset_0x14d9154(&local_50);
                            if (x23 != 0) {
                                auto call_54_1 = sub_152282c();
                                auto vcall_54_2 = x23->vfunc_4(call_54_1);
                                x23 = (int64_t)(((((vcall_54_2) & 1) != 0) ? x23 : 0));
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            auto call_55_2 = sub_13f1968();
                            auto vcall_55_3 = x20->vfunc_4(call_55_2);
                            d0 = (double)(((((int32_t)x25) != 0) ? 1.0 : ((double)(s10)))); // 0x144104c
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
                            sub_81c924(this, &sso_30, &local_10);
                            if (((local_10) & 1) != 0) {
                                operator_delete@plt(local_20);
                            }
                            sso_30 = "PlantXPProgressIcon";
                            RtObjectIdMgr_GetInstance_0x5b5c70(x22, /* sret_x8= */ &local_10);
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            sub_81ca6c(this, &sso_30, &local_8);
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
        loc_14411f8:
        return x0;
        // 0x1440bc4..0x144139c: 502 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 122 basic blocks (24 unwind)
    }

    // helper @ 0x14416ec (7672 bytes, 1918 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_14416ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_170 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_150 = 0;
        local_158 = 0;
        local_160 = 0;
        local_130 = 0;
        local_138 = 0;
        local_140 = 0;
        local_110 = 0;
        local_118 = 0;
        local_120 = 0;
        local_f8 = 0;
        local_100 = 0;
        local_108 = 0;
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_d8 = 0;
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 0;
        x0 = (int64_t)(this->i32_130);
        x8 = (int64_t)((((int32_t)(this->i32_130)) - 3));
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 3)))) <= (uint64_t)(21)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c43248) + (x8 << 2)) + g_data_0x1c43248)))))) { // jump table @ 0x1c43248
                case 0: goto loc_1441788;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 11: case 13: case 15: case 16: case 17: case 18: goto loc_1441834;
                case 10: goto loc_14418dc;
                case 12: goto loc_14419d8;
                case 14: goto loc_1441a00;
                case 19: goto loc_1441aec;
                case 20: goto loc_1441880;
                case 21: goto loc_1441958;
                default: goto loc_1441834;
            }
            loc_1441788:
            x21 = (int64_t)((this + 312));
            if (&local_e0 != x21) {
                sub_5afa28(&local_e0, ((((this->u8_138) & 1) != 0) ? this->ptr_148 : (x21 + 1)), ((((this->u8_138) & 1) == 0) ? ((uint64_t)(this->u8_138) >> 1) : this->ptr_140));
            }
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x22 == 0) {
                auto call_5_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((call_5_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x18) = call_5_1;
                *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int64_t*)(call_5_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
                x22 = (int64_t)(call_5_1);
            }
            auto call_6_1 = sub_5badac((x22 + 8), x21);
            x21 = (int64_t)(call_6_1);
            if ((x22 + 16) == x21) goto loc_1441e28;
            RtWeakPtr_InitNull_0x14d90dc(&local_170);
            RtWeakPtr_CopyAssign_0x14d920c(&local_170, (x21 + 56));
            goto loc_1441e30;
        }
        loc_1441834:
        x1 = (int64_t)(this->i32_154);
        if (((int32_t)x0) == 11) {
            if (((int32_t)(this->u8_15c)) != 0) {
                auto call_10_1 = sub_12c497c(((int32_t)x1));
                x0 = (int64_t)(call_10_1);
                if (&local_110 == x0) goto loc_1441bc8;
                auto v11_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                sub_5afa28(&local_110, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v11_1);
                goto loc_1441bc8;
            }
        }
        auto call_49_1 = sub_12c5438();
        x0 = (int64_t)(call_49_1);
        if (&local_110 != x0) {
            auto v50_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            sub_5afa28(&local_110, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v50_1);
        }
        loc_1441bc8:
        if (((int32_t)(this->i32_160)) == 6) {
            if (((int32_t)(this->i32_154)) < 1) goto loc_14424b8;
            sub_14d5764("x%d +%d", /* sret_x8= */ &local_50);
            loc_1441bf4: // loop header
            if (((local_150) & 1) != 0) goto loc_14421f4;
            local_150 = 0;
            goto loc_1442200;
        }
        if (((int32_t)(this->i32_150)) == ((int32_t)(this->i32_154))) {
            sub_14d5764("x%d", /* sret_x8= */ &local_50);
            loc_1441db8: // loop header
            if (((local_150) & 1) != 0) goto loc_1442210;
            local_150 = 0;
            goto loc_144221c;
        }
        sub_14d5764("%d-%d", /* sret_x8= */ &local_50);
        goto loc_1441db8;
        loc_1441880:
        if (((int32_t)(this->i32_160)) == 6) {
            sub_5afa28(&local_110, "IMAGE_UI_STOREMULTI_SEEDPACKETICON", 34);
            if (((int32_t)(this->i32_154)) < 1) goto loc_1442160;
            if (((int32_t)(this->i32_160)) != 6) goto loc_1442160;
            sub_14d5764("x%d +%d", /* sret_x8= */ &local_50);
            loc_14418cc: // loop header
            if (((local_150) & 1) != 0) goto loc_14421d8;
            local_150 = 0;
            goto loc_14421e4;
        }
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_dd032c(&local_20, (this + 312), this->i32_150, &local_4c, &local_48, &local_44, &local_50);
        x21 = (int64_t)((this + 312));
        if ((uint64_t)(((int32_t)((((int32_t)(this->i32_160)) - 9)))) <= (uint64_t)(2)) {
            if (((int32_t)(local_4c)) != 0) {
                if (((int32_t)(local_48)) == 0) goto loc_1442fb4;
                sub_5afa28(&local_e0);
                if ((uint64_t)(((int32_t)((((int32_t)(this->i32_160)) - 9)))) < (uint64_t)(3)) goto loc_14431cc;
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x21 == 0) {
                    auto call_61_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_61_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_61_1) + 0x20) = 0;
                    *(int64_t*)((call_61_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x22) + 0x18) = call_61_1;
                    *(int64_t*)((char*)(call_61_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_61_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_61_1) + 0x38) = 0;
                    *(int64_t*)(call_61_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_61_1) + 0x8) = (call_61_1 + 0x10);
                    *(int32_t*)((char*)(call_61_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_61_1);
                }
                auto call_62_1 = sub_5badac((x21 + 8), &local_e0);
                x22 = (int64_t)(call_62_1);
                if ((x21 + 16) == x22) goto loc_14430b8;
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x22 + 56));
                goto loc_14430c0;
            }
        }
        auto call_127_1 = sub_dcdc18(&local_20, x21);
        x0 = (int64_t)(call_127_1);
        if (((int32_t)((((int32_t)(this->i32_160)) & 0xfffffffc))) == 8) {
            x8 = (int64_t)((x0 + 88));
            if (&local_110 == x8) goto loc_1442550;
            auto v129_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x58)) >> 1) : *(int64_t*)((char*)(x0) + 0x60));
            sub_5afa28(&local_110, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x58))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x68) : (x8 + 1)), v129_1);
            goto loc_1442550;
        }
        x8 = (int64_t)((x0 + 184));
        if (&local_110 != x8) {
            auto v177_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0xb8)) >> 1) : *(int64_t*)((char*)(x0) + 0xc0));
            sub_5afa28(&local_110, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0xc8) : (x8 + 1)), v177_1);
        }
        loc_1442550:
        this->u8_188 = 1;
        if ((uint64_t)(((int32_t)((((int32_t)(this->i32_160)) - 9)))) <= (uint64_t)(2)) {
            sub_dd05e8(&local_20, x21, &local_170, &local_38);
            local_170 = (int64_t)(((int32_t)((((int32_t)(local_170)) * ((int32_t)(this->i32_150))))));
            local_38 = (int64_t)(((int32_t)((((int32_t)(local_38)) * ((int32_t)(this->i32_150))))));
            x1 = (int64_t)((((int32_t)(local_170)) * ((int32_t)(this->i32_150))));
            if (((int32_t)(x1)) >= 1) {
                if (((int32_t)(this->i32_160)) != 6) goto loc_144305c;
                sub_14d5764("x%d +%d", x1, ((int32_t)x1), /* sret_x8= */ &local_20);
                goto loc_144306c;
            }
            x8 = 0;
            loc_14430a8:
            this->u8_18b = ((int32_t)x8);
            if (((local_50) & 1) == 0) goto loc_14425f4;
            goto loc_14431dc;
        }
        loc_14431d4:
        if (((local_50) & 1) == 0) goto loc_14425f4;
        loc_14431dc:
        operator_delete@plt(local_60);
        goto loc_14425f4;
        loc_14418dc:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_19_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_19_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
            *(int64_t*)((call_19_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x820) = call_19_1;
            *(int64_t*)((char*)(call_19_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_19_1) + 0x38) = 0;
            *(int64_t*)(call_19_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_19_1) + 0x8) = (call_19_1 + 0x10);
            *(int32_t*)((char*)(call_19_1) + 0x3c) = -1;
            x21 = (int64_t)(call_19_1);
        }
        auto call_20_1 = sub_5eb91c((x21 + 8), (this + 312));
        x22 = (int64_t)(call_20_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        auto call_79_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        if (((call_79_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                x8 = (int64_t)((x21 + 208));
                if (&local_110 != x8) {
                    auto v167_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0xd0))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0xe0) : (x8 + 1));
                    auto v167_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0xd0)) >> 1) : *(int64_t*)((char*)(x21) + 0xd8));
                    sub_5afa28(&local_110, v167_1, v167_2);
                }
            }
        }
        loc_14425f0:
        RtWeakPtr_Reset_0x14d9154();
        loc_14425f4: // loop header
        std::string sso_50 = "$DESCRIPTION";
        auto call_186_1 = sub_5dc6b8(arg1, &local_20, &sso_50);
        x21 = (int64_t)(*(int64_t*)(call_186_1));
        x22 = (int64_t)(call_186_1);
        if (x21 == 0) {
            auto call_187_1 = operator_new@plt(80);
            local_50 = 0;
            *(int64_t*)((char*)(call_187_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_187_1) + 0x48) = 0;
            *(int64_t*)(call_187_1) = 0;
            *(int64_t*)((char*)(call_187_1) + 0x8) = 0;
            *(__int128*)((char*)(call_187_1) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_187_1) + 0x30) = local_60;
            *(int64_t*)((char*)(call_187_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_187_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_187_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            x21 = (int64_t)(call_187_1);
            if (x8 != 0) {
                *(int64_t*)(arg1) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)(&local_150);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_150) & 1) == 0) ? (x8 | 1) : local_160), ((((local_150) & 1) == 0) ? ((uint64_t)(local_150) >> 1) : local_158));
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "$EXTRATITLE";
        auto call_195_1 = sub_5dc6b8(arg1, &local_20, &sso_50);
        x21 = (int64_t)(*(int64_t*)(call_195_1));
        x22 = (int64_t)(call_195_1);
        if (x21 == 0) {
            auto call_196_1 = operator_new@plt(80);
            local_50 = 0;
            *(int64_t*)((char*)(call_196_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_196_1) + 0x48) = 0;
            *(int64_t*)(call_196_1) = 0;
            *(int64_t*)((char*)(call_196_1) + 0x8) = 0;
            *(__int128*)((char*)(call_196_1) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_196_1) + 0x30) = local_60;
            *(int64_t*)((char*)(call_196_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_196_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_196_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            x21 = (int64_t)(call_196_1);
            if (x8 != 0) {
                *(int64_t*)(arg1) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)(&local_130);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_130) & 1) == 0) ? (x8 | 1) : local_140), ((((local_130) & 1) == 0) ? ((uint64_t)(local_130) >> 1) : local_138));
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "$PINATAAMOUNT";
        auto call_204_1 = sub_5dc6b8(arg1, &local_20, &sso_50);
        x21 = (int64_t)(*(int64_t*)(call_204_1));
        x22 = (int64_t)(call_204_1);
        if (x21 == 0) {
            auto call_205_1 = operator_new@plt(80);
            local_50 = 0;
            *(int64_t*)((char*)(call_205_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_205_1) + 0x48) = 0;
            *(int64_t*)(call_205_1) = 0;
            *(int64_t*)((char*)(call_205_1) + 0x8) = 0;
            *(__int128*)((char*)(call_205_1) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_205_1) + 0x30) = local_60;
            *(int64_t*)((char*)(call_205_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_205_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_205_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            x21 = (int64_t)(call_205_1);
            if (x8 != 0) {
                *(int64_t*)(arg1) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)(&local_90);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_90) & 1) == 0) ? (x8 | 1) : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "$ITEMIMAGE";
        auto call_213_1 = sub_5dc6b8(arg1, &local_20, &sso_50);
        x21 = (int64_t)(*(int64_t*)(call_213_1));
        x22 = (int64_t)(call_213_1);
        if (x21 == 0) {
            auto call_214_1 = operator_new@plt(80);
            local_50 = 0;
            *(int64_t*)((char*)(call_214_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x48) = 0;
            *(int64_t*)(call_214_1) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x8) = 0;
            *(__int128*)((char*)(call_214_1) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_214_1) + 0x30) = local_60;
            *(int64_t*)((char*)(call_214_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_214_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            x21 = (int64_t)(call_214_1);
            if (x8 != 0) {
                *(int64_t*)(arg1) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)(&local_110);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_110) & 1) == 0) ? (x8 | 1) : local_120), ((((local_110) & 1) == 0) ? ((uint64_t)(local_110) >> 1) : local_118));
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "$ITEMSEEDPACKET";
        auto call_222_1 = sub_5dc6b8(arg1, &local_20, &sso_50);
        x21 = (int64_t)(*(int64_t*)(call_222_1));
        x22 = (int64_t)(call_222_1);
        if (x21 == 0) {
            auto call_223_1 = operator_new@plt(80);
            local_50 = 0;
            *(int64_t*)((char*)(call_223_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_223_1) + 0x48) = 0;
            *(int64_t*)(call_223_1) = 0;
            *(int64_t*)((char*)(call_223_1) + 0x8) = 0;
            *(__int128*)((char*)(call_223_1) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_223_1) + 0x30) = local_60;
            *(int64_t*)((char*)(call_223_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_223_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_223_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            x21 = (int64_t)(call_223_1);
            if (x8 != 0) {
                *(int64_t*)(arg1) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)(&local_f8);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_f8) & 1) == 0) ? (x8 | 1) : local_108), ((((local_f8) & 1) == 0) ? ((uint64_t)(local_f8) >> 1) : local_100));
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "$SEEDPACKETAMOUNT";
        auto call_231_1 = sub_5dc6b8(arg1, &local_20, &sso_50);
        x21 = (int64_t)(*(int64_t*)(call_231_1));
        x22 = (int64_t)(call_231_1);
        if (x21 == 0) {
            auto call_232_1 = operator_new@plt(80);
            local_50 = 0;
            *(int64_t*)((char*)(call_232_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x48) = 0;
            *(int64_t*)(call_232_1) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x8) = 0;
            *(__int128*)((char*)(call_232_1) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_232_1) + 0x30) = local_60;
            *(int64_t*)((char*)(call_232_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_232_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            x21 = (int64_t)(call_232_1);
            if (x8 != 0) {
                *(int64_t*)(arg1) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)(&local_70);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_70) & 1) == 0) ? (x8 | 1) : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "$ITEMANIMPLANTTYPE";
        auto call_240_1 = sub_5dc6b8(arg1, &local_20, &sso_50);
        x21 = (int64_t)(*(int64_t*)(call_240_1));
        x22 = (int64_t)(call_240_1);
        if (x21 == 0) {
            auto call_241_1 = operator_new@plt(80);
            local_50 = 0;
            *(int64_t*)((char*)(call_241_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_241_1) + 0x48) = 0;
            *(int64_t*)(call_241_1) = 0;
            *(int64_t*)((char*)(call_241_1) + 0x8) = 0;
            *(__int128*)((char*)(call_241_1) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_241_1) + 0x30) = local_60;
            *(int64_t*)((char*)(call_241_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_241_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_241_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            x21 = (int64_t)(call_241_1);
            if (x8 != 0) {
                *(int64_t*)(arg1) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)(&local_e0);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_e0) & 1) == 0) ? (x8 | 1) : local_f0), ((((local_e0) & 1) == 0) ? ((uint64_t)(local_e0) >> 1) : local_e8));
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "$ITEMANIMCOSTUMETYPE";
        auto call_249_1 = sub_5dc6b8(arg1, &local_20, &sso_50);
        x21 = (int64_t)(*(int64_t*)(call_249_1));
        x22 = (int64_t)(call_249_1);
        if (x21 == 0) {
            auto call_250_1 = operator_new@plt(80);
            local_50 = 0;
            *(int64_t*)((char*)(call_250_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_250_1) + 0x48) = 0;
            *(int64_t*)(call_250_1) = 0;
            *(int64_t*)((char*)(call_250_1) + 0x8) = 0;
            *(__int128*)((char*)(call_250_1) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_250_1) + 0x30) = local_60;
            *(int64_t*)((char*)(call_250_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_250_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_250_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            x21 = (int64_t)(call_250_1);
            if (x8 != 0) {
                *(int64_t*)(arg1) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)(&local_c8);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_c8) & 1) == 0) ? (x8 | 1) : local_d8), ((((local_c8) & 1) == 0) ? ((uint64_t)(local_c8) >> 1) : local_d0));
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "$ITEMANIMCOSTUMEID";
        auto call_258_1 = sub_5dc6b8(arg1, &local_20, &sso_50);
        x21 = (int64_t)(*(int64_t*)(call_258_1));
        x22 = (int64_t)(call_258_1);
        if (x21 == 0) {
            auto call_259_1 = operator_new@plt(80);
            local_50 = 0;
            *(int64_t*)((char*)(call_259_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_259_1) + 0x48) = 0;
            *(int64_t*)(call_259_1) = 0;
            *(int64_t*)((char*)(call_259_1) + 0x8) = 0;
            *(__int128*)((char*)(call_259_1) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_259_1) + 0x30) = local_60;
            *(int64_t*)((char*)(call_259_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_259_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_259_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            x21 = (int64_t)(call_259_1);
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
        if (((((local_110) & 1) == 0) ? ((uint64_t)(local_110) >> 1) : local_118) != 0) {
            this->u8_188 = 1;
        }
        x0 = (int64_t)((this + 368));
        x8 = (int64_t)(&local_f8);
        if (x0 != x8) {
            auto call_270_1 = sub_5afa28(x0, ((((local_f8) & 1) == 0) ? (x8 | 1) : local_108), ((((local_f8) & 1) == 0) ? ((uint64_t)(local_f8) >> 1) : local_100));
            x0 = (int64_t)(call_270_1);
        }
        if (((local_70) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_1442f40;
            loc_1442ec4: // loop header
            if (((local_b0) & 1) != 0) goto loc_1442f50;
            loc_1442ecc: // loop header
            if (((local_c8) & 1) != 0) goto loc_1442f60;
            loc_1442ed4: // loop header
            if (((local_e0) & 1) != 0) goto loc_1442f70;
            loc_1442edc: // loop header
            if (((local_f8) & 1) != 0) goto loc_1442f80;
            loc_1442ee4: // loop header
            if (((local_110) & 1) != 0) goto loc_1442f90;
            loc_1442eec: // loop header
            if (((local_130) & 1) != 0) goto loc_1442fa0;
            loc_1442ef4: // loop header
            if (((local_150) & 1) != 0) {
                loc_1442efc: // loop header
                auto call_280_1 = operator_delete@plt(local_160);
                x0 = (int64_t)(call_280_1);
            }
            loc_1442f04: // loop header
            return x0;
        }
        auto call_283_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_283_1);
        if (((local_90) & 1) == 0) goto loc_1442ec4;
        loc_1442f40:
        auto call_284_1 = operator_delete@plt(local_a0);
        x0 = (int64_t)(call_284_1);
        if (((local_b0) & 1) == 0) goto loc_1442ecc;
        loc_1442f50:
        auto call_285_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_285_1);
        if (((local_c8) & 1) == 0) goto loc_1442ed4;
        loc_1442f60:
        auto call_286_1 = operator_delete@plt(local_d8);
        x0 = (int64_t)(call_286_1);
        if (((local_e0) & 1) == 0) goto loc_1442edc;
        loc_1442f70:
        auto call_287_1 = operator_delete@plt(local_f0);
        x0 = (int64_t)(call_287_1);
        if (((local_f8) & 1) == 0) goto loc_1442ee4;
        loc_1442f80:
        auto call_288_1 = operator_delete@plt(local_108);
        x0 = (int64_t)(call_288_1);
        if (((local_110) & 1) == 0) goto loc_1442eec;
        loc_1442f90:
        auto call_289_1 = operator_delete@plt(local_120);
        x0 = (int64_t)(call_289_1);
        if (((local_130) & 1) == 0) goto loc_1442ef4;
        loc_1442fa0:
        auto call_290_1 = operator_delete@plt(local_140);
        x0 = (int64_t)(call_290_1);
        if (((local_150) & 1) != 0) goto loc_1442efc;
        goto loc_1442f04;
        loc_1441958:
        x8 = (int64_t)(this->u8_138);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_1441d18;
            loc_1441968: // loop header
            x21 = (int64_t)((this + 312));
            if (&local_f8 != x21) {
                sub_5afa28(&local_f8, (((((int32_t)x8) & 1) != 0) ? this->ptr_148 : (x21 + 1)), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_140));
            }
            this->u8_189 = 1;
            if (((int32_t)(this->i32_154)) < 1) goto loc_1441f9c;
            if (((int32_t)(this->i32_160)) != 6) goto loc_1441f9c;
            sub_14d5764("x%d +%d", /* sret_x8= */ &local_50);
            loc_14419c8: // loop header
            if (((local_70) & 1) != 0) goto loc_1441fb0;
            local_70 = 0;
            goto loc_1441fbc;
        }
        if (this->ptr_140 != 0) goto loc_1441968;
        loc_1441d18:
        sub_5afa28(&local_110, "IMAGE_UI_STOREMULTI_SEEDPACKETICON", 34);
        if (((int32_t)(this->i32_154)) >= 1) {
            if (((int32_t)(this->i32_160)) == 6) {
                sub_14d5764("x%d +%d", /* sret_x8= */ &local_50);
                loc_1441d58: // loop header
                if (((local_70) & 1) != 0) goto loc_14424cc;
                local_70 = 0;
                goto loc_14424d8;
            }
        }
        sub_14d5764("x%d", /* sret_x8= */ &local_50);
        goto loc_1441d58;
        loc_14419d8:
        local_10 = 0;
        local_0 = 0;
        if (((this->u8_138) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((this + 312)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((this + 312));
        } else {
            x21 = (int64_t)(this->ptr_140);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14431ec;
            x22 = (int64_t)(this->ptr_148);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1442074;
                goto loc_1442084;
            }
            auto call_110_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_110_1);
            loc_1442074:
            memcpy@plt(x23, x22, x21);
            loc_1442084:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_10813b4(sp, /* sret_x8= */ &local_170);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_170);
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)((x22 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
            if (((local_110) & 1) != 0) goto loc_1442278;
            loc_1442128: // loop header
            local_110 = 0;
            goto loc_1442284;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x78));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x80));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_144225c;
                goto loc_144226c;
            }
            auto call_138_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_138_1);
            loc_144225c:
            memcpy@plt(x23, x22, x21);
            loc_144226c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((local_110) & 1) == 0) goto loc_1442128;
            loc_1442278:
            *(uint8_t*)(local_120) = 0;
            local_118 = 0;
            loc_1442284:
            sub_5c4644(&local_110, 0);
            local_120 = (int64_t)(local_60);
            *(__int128*)(&local_110) = *(__int128*)(&local_50);
            if ((uint64_t)(((int32_t)((((int32_t)(this->i32_160)) - 9)))) >= (uint64_t)(3)) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_170);
                x8 = (int64_t)((x21 + 32));
                if (&local_150 != x8) {
                    auto v148_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x8 + 1));
                    auto v148_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                    sub_5afa28(&local_150, v148_1, v148_2);
                }
            }
            loc_14425ec:
            goto loc_14425f0;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_1441a00:
        auto call_33_1 = sub_14d0ec8(((((this->u8_138) & 1) == 0) ? (this + 313) : this->ptr_148), &local_50);
        x22 = (int64_t)((this + 313));
        if (((call_33_1) & 1) != 0) {
            auto call_34_1 = sub_14a0984(local_50);
            x8 = (int64_t)((call_34_1 + 40));
            x21 = (int64_t)(call_34_1);
            if (&local_e0 != x8) {
                auto v35_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x8 + 1));
                auto v35_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x28)) >> 1) : *(int64_t*)((char*)(x21) + 0x30));
                sub_5afa28(&local_e0, v35_1, v35_2);
            }
            x8 = (int64_t)((x21 + 64));
            if (&local_c8 != x8) {
                auto v37_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x40))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x50) : (x8 + 1));
                auto v37_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x40)) >> 1) : *(int64_t*)((char*)(x21) + 0x48));
                sub_5afa28(&local_c8, v37_1, v37_2);
            }
            if (&local_b0 != (this + 312)) {
                sub_5afa28(&local_b0, ((((this->u8_138) & 1) == 0) ? x22 : this->ptr_148), ((((this->u8_138) & 1) == 0) ? ((uint64_t)(this->u8_138) >> 1) : this->ptr_140));
            }
            if ((uint64_t)(((int32_t)((((int32_t)(this->i32_160)) - 9)))) >= (uint64_t)(3)) {
                sub_5afa28(&local_150, "[STORE_MULTI_COSTUME]", 21);
            }
            this->u8_18a = 1;
        }
        goto loc_14425f4;
        loc_1441aec:
        x21 = (int64_t)((this + 312));
        if (&local_f8 != x21) {
            sub_5afa28(&local_f8, ((((this->u8_138) & 1) != 0) ? this->ptr_148 : (x21 + 1)), ((((this->u8_138) & 1) == 0) ? ((uint64_t)(this->u8_138) >> 1) : this->ptr_140));
        }
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_46_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_46_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_46_1) + 0x20) = 0;
            *(int64_t*)((call_46_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_46_1;
            *(int64_t*)((char*)(call_46_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_46_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_46_1) + 0x38) = 0;
            *(int64_t*)(call_46_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_46_1) + 0x8) = (call_46_1 + 0x10);
            *(int32_t*)((char*)(call_46_1) + 0x3c) = -1;
            x22 = (int64_t)(call_46_1);
        }
        auto call_47_1 = sub_5badac((x22 + 8), x21);
        x21 = (int64_t)(call_47_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_170);
            RtWeakPtr_CopyAssign_0x14d920c(&local_170, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_170);
        }
        if ((uint64_t)(((int32_t)((((int32_t)(this->i32_160)) - 9)))) >= (uint64_t)(3)) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_170);
            sub_c6f24c(x21, /* sret_x8= */ &local_50);
            if (((local_70) & 1) == 0) {
                local_70 = 0;
            } else {
                *(uint8_t*)(local_80) = 0;
                local_78 = 0;
            }
            sub_5c4644(&local_70, 0);
            local_80 = (int64_t)(local_60);
            *(__int128*)(&local_70) = *(__int128*)(&local_50);
        }
        this->u8_189 = 1;
        goto loc_14425ec;
        loc_1441e28:
        RtWeakPtr_InitNull_0x14d90dc(&local_170);
        loc_1441e30:
        if ((uint64_t)(((int32_t)((((int32_t)(this->i32_160)) - 9)))) >= (uint64_t)(3)) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_170);
            sub_c6f24c(x21, /* sret_x8= */ &local_50);
            if (((local_150) & 1) == 0) {
                local_150 = 0;
            } else {
                *(uint8_t*)(local_160) = 0;
                local_158 = 0;
            }
            sub_5c4644(&local_150, 0);
            local_160 = (int64_t)(local_60);
            *(__int128*)(&local_150) = *(__int128*)(&local_50);
        }
        this->u8_18a = 1;
        goto loc_14425ec;
        loc_1441f9c:
        sub_14d5764("x%d", /* sret_x8= */ &local_50);
        goto loc_14419c8;
        loc_1441fb0:
        *(uint8_t*)(local_80) = 0;
        local_78 = 0;
        loc_1441fbc:
        sub_5c4644(&local_70, 0);
        local_80 = (int64_t)(local_60);
        *(__int128*)(&local_70) = *(__int128*)(&local_50);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_107_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_107_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_107_1) + 0x20) = 0;
            *(int64_t*)((call_107_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_107_1;
            *(int64_t*)((char*)(call_107_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_107_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_107_1) + 0x38) = 0;
            *(int64_t*)(call_107_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_107_1) + 0x8) = (call_107_1 + 0x10);
            *(int32_t*)((char*)(call_107_1) + 0x3c) = -1;
            x22 = (int64_t)(call_107_1);
        }
        auto call_108_1 = sub_5badac((x22 + 8), x21);
        x21 = (int64_t)(call_108_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_170);
            RtWeakPtr_CopyAssign_0x14d920c(&local_170, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_170);
        }
        auto call_156_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_170);
        if (((call_156_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_170);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_170);
                sub_c6f24c(x21, /* sret_x8= */ &local_50);
                if (((local_130) & 1) == 0) {
                    local_130 = 0;
                } else {
                    *(uint8_t*)(local_140) = 0;
                    local_138 = 0;
                }
                sub_5c4644(&local_130, 0);
                local_140 = (int64_t)(local_60);
                *(__int128*)(&local_130) = *(__int128*)(&local_50);
            }
        }
        goto loc_14425ec;
        loc_1442160:
        sub_14d5764("x%d", /* sret_x8= */ &local_50);
        goto loc_14418cc;
        loc_14421d8:
        *(uint8_t*)(local_160) = 0;
        local_158 = 0;
        loc_14421e4:
        sub_5c4644(&local_150, 0);
        loc_1442228:
        local_160 = (int64_t)(local_60);
        *(__int128*)(&local_150) = *(__int128*)(&local_50);
        goto loc_14425f4;
        loc_14421f4:
        *(uint8_t*)(local_160) = 0;
        local_158 = 0;
        loc_1442200:
        sub_5c4644(&local_150, 0);
        goto loc_1442228;
        loc_1442210:
        *(uint8_t*)(local_160) = 0;
        local_158 = 0;
        loc_144221c:
        sub_5c4644(&local_150, 0);
        goto loc_1442228;
        loc_14424b8:
        sub_14d5764("x%d", /* sret_x8= */ &local_50);
        goto loc_1441bf4;
        loc_14424cc:
        *(uint8_t*)(local_80) = 0;
        local_78 = 0;
        loc_14424d8:
        sub_5c4644(&local_70, 0);
        local_80 = (int64_t)(local_60);
        *(__int128*)(&local_70) = *(__int128*)(&local_50);
        goto loc_14425f4;
        loc_1442fb4:
        sub_5afa28(&local_f8);
        this->u8_189 = 1;
        if (((int32_t)((((int32_t)(this->i32_154)) * ((int32_t)(local_44))))) >= 1) {
            if (((int32_t)(this->i32_160)) == 6) {
                sub_14d5764("x%d +%d", /* sret_x8= */ &local_20);
                goto loc_1443010;
            }
        }
        sub_14d5764("x%d", /* sret_x8= */ &local_20);
        loc_1443010:
        if (((local_70) & 1) == 0) {
            local_70 = 0;
        } else {
            *(uint8_t*)(local_80) = 0;
            local_78 = 0;
        }
        sub_5c4644(&local_70, 0);
        local_80 = (int64_t)(local_30);
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        if (((local_50) & 1) == 0) goto loc_14425f4;
        goto loc_14431dc;
        loc_144305c:
        sub_14d5764("x%d", /* sret_x8= */ &local_20);
        loc_144306c:
        if (((local_90) & 1) == 0) {
            local_90 = 0;
        } else {
            *(uint8_t*)(local_a0) = 0;
            local_98 = 0;
        }
        sub_5c4644(&local_90, 0);
        local_a0 = (int64_t)(local_30);
        *(__int128*)(&local_90) = *(__int128*)(&local_20);
        x8 = 1;
        goto loc_14430a8;
        loc_14430b8:
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        loc_14430c0:
        auto call_310_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
        if (((call_310_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
                sub_c6f24c(x21, /* sret_x8= */ &local_20);
                if (((local_150) & 1) == 0) {
                    local_150 = 0;
                } else {
                    *(uint8_t*)(local_160) = 0;
                    local_158 = 0;
                }
                sub_5c4644(&local_150, 0);
                local_160 = (int64_t)(local_30);
                *(__int128*)(&local_150) = *(__int128*)(&local_20);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        loc_14431cc:
        this->u8_18a = 1;
        goto loc_14431d4;
        loc_14431ec:
        throw_length_error_0x5ac64c(sp);
        // 0x14416ec..0x14434e4: 1918 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 425 basic blocks (52 unwind)
    }

    // helper @ 0x14434e4 (712 bytes, 178 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_14434e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((local_40) & 1) != 0) goto loc_1443690;
                    local_20 = (int64_t)(local_50);
                    *(__int128*)(&local_10) = *(__int128*)(&local_40);
                    goto loc_144369c;
                }
                auto vcall_14_1 = x19->vfunc_44(0);
                x0 = (int64_t)(vcall_14_1);
                loc_1443718:
                if (((local_40) & 1) != 0) {
                    auto call_20_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_20_1);
                }
            }
        }
        return x0;
        loc_1443690:
        sub_5b5b84(&local_10, local_50, local_48);
        loc_144369c:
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
        goto loc_1443718;
        // 0x14434e4..0x14437ac: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // helper @ 0x147ef24 (56 bytes, 14 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1480178();
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        return (((int32_t)(((int32_t)(call_0_1)))) >= ((int32_t)((((int32_t)(call_0_2)) - 1))));
        // 0x147ef24..0x147ef5c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147ef5c (304 bytes, 76 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x147f8f4 (892 bytes, 223 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x147fc70 (876 bytes, 219 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147fc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if (((call_1_3) & 1) != 0) goto loc_147fe40;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_147fe40;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
            x19 = (int64_t)(call_3_1);
            goto loc_147fe44;
        }
        local_50 = 0;
        local_60 = 0;
        auto call_4_1 = operator_new@plt(80);
        *(__int128*)(&local_50) = *(__int128*)(&"Q") /* rodata 0x1c46b80: i32x4={81, 0, 68, 0} */;
        memcpy@plt(call_4_1, "int PlantLevelingMgr::GetSeedPacketCostForPlant(const std::string &)", 68);
        *(uint8_t*)((char*)(call_4_1) + 0x44) = 0;
        local_38 = 0;
        local_48 = 0;
        local_38 = 14;
        auto call_4_3 = sub_60fb50(&local_50, (&local_38 | 1), 7);
        local_80 = (int64_t)(*(int64_t*)((char*)(call_4_3) + 0x10));
        *(__int128*)(&local_70) = *(__int128*)(call_4_3);
        *(int64_t*)(call_4_3) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x10) = 0;
        std_to_string@plt(323, /* sret_x8= */ &local_20);
        auto call_4_5 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_a0 = (int64_t)(*(int64_t*)((char*)(call_4_5) + 0x10));
        *(__int128*)(&local_90) = *(__int128*)(call_4_5);
        *(int64_t*)(call_4_5) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = 0;
        sub_14d5764("Attempting to dereference invalid plant stats for plant %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ &local_8);
        sub_1687f68(4, &local_90, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_147fe94;
            loc_147fe0c: // loop header
            if (((local_20) & 1) != 0) goto loc_147fea4;
            loc_147fe14: // loop header
            if (((local_70) & 1) != 0) goto loc_147feb4;
            loc_147fe1c: // loop header
            if (((local_38) & 1) != 0) goto loc_147fec4;
            loc_147fe24: // loop header
            if (((local_50) & 1) != 0) {
                loc_147fe2c: // loop header
                operator_delete@plt(local_60);
            }
            loc_147fe34: // loop header
            x19 = 0;
            x20 = (int64_t)(&local_b0);
            loc_147fe54:
            RtWeakPtr_Reset_0x14d9154(x20);
            return ((int32_t)x19);
        }
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_147fe0c;
        loc_147fe94:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_147fe14;
        loc_147fea4:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_147fe1c;
        loc_147feb4:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_147fe24;
        loc_147fec4:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_147fe2c;
        goto loc_147fe34;
        loc_147fe40:
        x19 = 0;
        loc_147fe44:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0xa0));
        x20 = (int64_t)(&local_b0);
        goto loc_147fe54;
        // 0x147fc70..0x147ffdc: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 48 basic blocks (8 unwind)
    }

    // helper @ 0x14802b8 (252 bytes, 63 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14802b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = sub_775664(x19);
        x19 = (int64_t)(((int32_t)(call_6_2)));
        goto loc_1480354;
        // 0x14802b8..0x14803b4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x14803b4 (268 bytes, 67 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14803b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_1480444;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_1480444;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_1480448;
        }
        x19 = 0;
        x20 = (int64_t)(&local_8);
        loc_148045c:
        RtWeakPtr_Reset_0x14d9154(x20);
        return ((int32_t)x19);
        loc_1480444:
        x21 = 0;
        loc_1480448:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x38)) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
        x20 = (int64_t)(&local_8);
        goto loc_148045c;
        // 0x14803b4..0x14804c0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x14808d4 (432 bytes, 108 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14808d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1480cb0();
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x19 = (int64_t)(call_2_1);
            }
            sub_14819d4(x19, 15, /* sret_x8= */ &local_8);
            auto call_3_2 = sub_5d8abc(&local_8);
            if (((call_3_2) & 1) == 0) goto loc_14809ec;
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_8, /* sret_x8= */ &local_10);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_4_1);
            if (((call_4_3) & 1) != 0) goto loc_14809f8;
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_14809f8;
            auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x19 = (int64_t)(call_6_1);
            goto loc_14809fc;
        }
        x19 = 0;
        loc_1480a28:
        return ((int32_t)x19);
        loc_14809ec:
        x19 = 1;
        x20 = (int64_t)(&local_8);
        loc_1480a20:
        RtWeakPtr_Reset_0x14d9154(x20);
        goto loc_1480a28;
        loc_14809f8:
        x19 = 0;
        loc_14809fc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v10_2 = ((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) <= ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2)))) ? ((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) : (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2))) + 1));
        x19 = (int64_t)(v10_2);
        x20 = (int64_t)(&local_8);
        goto loc_1480a20;
        // 0x14808d4..0x1480a84: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1480a84 (404 bytes, 101 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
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
        sub_14819d4(x20, 15, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_5d8abc(&local_8);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, &local_8, /* sret_x8= */ &local_10);
            auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_3_1);
            if (((call_3_3) & 1) != 0) goto loc_1480b9c;
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_1480b9c;
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_5_1);
            goto loc_1480ba0;
        }
        x19 = 0;
        x20 = (int64_t)(&local_8);
        loc_1480bb4:
        RtWeakPtr_Reset_0x14d9154(x20);
        return ((int32_t)x19);
        loc_1480b9c:
        x21 = 0;
        loc_1480ba0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x20)) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
        x20 = (int64_t)(&local_8);
        goto loc_1480bb4;
        // 0x1480a84..0x1480c18: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x148144c (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148144c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14803b4(arg0, arg1, (((int32_t)(arg2)) & (~((int32_t)(((int32_t)(arg2))) >> 31))));
        // 0x148144c..0x1481454: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14816f4 (56 bytes, 14 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14816f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_147e5e4(arg0, ((int32_t)(call_0_2)));
        return call_0_3;
        // 0x14816f4..0x148172c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a0984 (76 bytes, 19 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_14a0588(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x30));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x0 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) == ((int32_t)x19)) {
                    loc_14a09c4:
                    return x0;
                }
                x0 = (int64_t)((x0 + 144));
            } while (x8 != x0);
        }
        x0 = 0;
        goto loc_14a09c4;
        // 0x14a0984..0x14a09d0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x163baac (12 bytes, 3 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163baac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xf0) = arg1;
        *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(arg2));
        return;
        // 0x163baac..0x163bab8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b526c (180 bytes, 45 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b526c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        auto call_3_1 = sub_16b5150(arg0, sp);
        x19 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x16b526c..0x16b5320: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24d6a60) ---
    //   [0] 0x1440558  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x14406e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1440a38  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1440b50  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x1441410  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x1443f5c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x14437ac  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x1443884  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x1443e80  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x1443f58  own implementation (rendered above); introduced by HotUIAdaptor
};
