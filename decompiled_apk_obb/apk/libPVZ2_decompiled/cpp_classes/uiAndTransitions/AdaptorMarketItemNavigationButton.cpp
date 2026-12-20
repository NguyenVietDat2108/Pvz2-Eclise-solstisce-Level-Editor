// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorMarketItemNavigationButton | VTable: 0x24b9628 (101 virtual slots) | type_info 0x24b99e0
// C++ name: AdaptorMarketItemNavigationButton
// Inheritance (RTTI primary bases): AdaptorMarketItemNavigationButton -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24b9960 (offset_to_top -184, 9 slots): 0x12b097c, 0x12b0984, 0x5afa00, 0x5afa04, 0x12b08b0, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24b99b8 (offset_to_top -192, 4 slots): 0x12b09ac, 0x12b09b4, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorMarketItemNavigationButton : public HotUIAdaptor {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_110; // +0x110

    // vtable[0] @ 0x12b03b8 (104 bytes, 26 instructions)
    // strings: ["AdaptorMarketItemNavigationButton"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258f5c0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorMarketItemNavigationButton", call_1_2, g_data_0x12b0420);
            sub_12b0488();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5c0));
        }
        return x0;
        // 0x12b03b8..0x12b0420: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12b0568 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12b0568..0x12b0570: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12b0958 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x12b0958..0x12b097c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x12b088c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 2) {
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xa68));
            if (x0 != 0) {
                return sub_9fe4a8();
            }
        }
        return x0;
        // 0x12b088c..0x12b08b0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x12b0700 (396 bytes, 99 instructions)
    // strings: ["MarketItemTallNavigationButton","NavigationButton"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        local_28 = 0;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_d1b8a0(call_1_1);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("MarketItemTallNavigationButton") + 0xe);
        *(__int128*)(call_2_1) = *(__int128*)("MarketItemTallNavigationButton");
        *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
        auto call_2_2 = sub_d1c470(x20, sp, &local_20, this->ptr_110);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_81c5cc(this, x20);
        std::string sso_0 = "NavigationButton";
        sub_81ccc0(this, sp, 2, 0, 0);
        auto call_6_1 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x12b0700..0x12b088c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9fe17c (376 bytes, 94 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fe17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        sub_dd2e94((arg0 + 504));
        auto call_0_2 = sub_dd3290(/* sret_x8= */ sp);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(arg1);
        if (x21 != x26) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x22 = 0;
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x27 = (int64_t)(x21);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(*(int64_t*)(x27)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(*(int64_t*)(x27))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x27)) + 0x8));
                x8 = (int64_t)(*(int64_t*)(x27));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(*(int64_t*)(x27))) >> 1));
                x10 = (int64_t)(*(uint8_t*)(*(int64_t*)(x27)));
                if (v2_1 == x23) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x23 == 0) goto loc_9fe27c;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x24);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_9fe268;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_9fe27c;
                    }
                    if (x23 == 0) goto loc_9fe27c;
                    auto call_10_1 = memcmp@plt(x0, x24, x23);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_9fe27c;
                }
                loc_9fe268:
                x22 = (int64_t)((((int32_t)x22) + 1));
                x27 = (int64_t)((x27 + 8));
            } while (x27 != x26);
        }
        loc_9fe290:
        if (x21 != 0) {
            auto call_15_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_9fe27c:
        auto call_13_1 = sub_9fe2f4(arg0, ((int32_t)x22), (((int32_t)x19) & 1));
        x0 = (int64_t)(call_13_1);
        goto loc_9fe290;
        // 0x9fe17c..0x9fe2f4: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x9fe2f4 (436 bytes, 109 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fe2f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_dd2e94((arg0 + 504));
        sub_dd3290(/* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 504));
        x21 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        if ((uint64_t)(((int64_t)((local_8 - local_0)) >> 3)) > (uint64_t)(x24)) {
            auto call_1_1 = sub_dd34c4((arg0 + 528));
            x8 = (int64_t)(*(int64_t*)((char*)(local_0) + (x24 << 3)));
            x22 = (int64_t)((arg0 + 528));
            x23 = (int64_t)(call_1_1);
            if (x22 != x8) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v2_1);
            }
            sub_9fe020(arg0);
            auto call_3_2 = sub_dd34c4(x22);
            sub_9fd33c(arg0);
            if (x23 != call_3_2) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x25768f8));
                if (x0 == 0) {
                    auto call_5_1 = operator_new@plt(32);
                    *(int64_t*)((char*)(x21) + 0x8f8) = call_5_1;
                    *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                    *(int64_t*)(call_5_1) = &vtable_MarketSchedulePromotionCache;
                    *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
                    x0 = (int64_t)(call_5_1);
                }
                sub_1409584(x0, x20);
                sub_9fee1c(arg0);
                sub_9fff44(arg0);
                *(uint8_t*)((char*)(arg0) + 0x1d3) = 1;
                x0 = (int64_t)(local_0);
                if (x0 != 0) goto loc_9fe450;
                goto loc_9fe458;
            }
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d3))) == 0) {
                if ((((int32_t)x21) & 1) != 0) {
                    *(int32_t*)((char*)(arg0) + 0x1d4) = 2;
                    auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x220) : (x22 + 1));
                    auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x210)) >> 1) : *(int64_t*)((char*)(arg0) + 0x218));
                    sub_5afa28((arg0 + 472), v10_1, v10_2);
                }
            }
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            loc_9fe450:
            local_8 = (int64_t)(x0);
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        loc_9fe458:
        return x0;
        // 0x9fe2f4..0x9fe4a8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x9fe4a8 (864 bytes, 216 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fe4a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_0_1 = sub_9fe808(arg0, &local_80, /* sret_x8= */ &local_68);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        if (((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70) != 0) {
            sub_9fe17c(arg0, &local_68, 0);
            local_50 = 12;
            local_38 = 0;
            local_38 = 8;
            local_60 = 0;
            local_48 = 0;
            local_30 = 0;
            local_20 = 0;
            if (((local_80) & 1) == 0) {
                local_30 = (int64_t)(local_90);
                *(__int128*)(&local_20) = *(__int128*)(&local_80);
            } else {
                x19 = (int64_t)(local_88);
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_9fe71c;
                x20 = (int64_t)(local_90);
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x19 << 1))));
                    x21 = (int64_t)((&local_20 | 1));
                    if (x19 != 0) goto loc_9fe5c4;
                    goto loc_9fe5d4;
                }
                auto call_7_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_7_1);
                loc_9fe5c4:
                memcpy@plt(x21, x20, x19);
                loc_9fe5d4:
                *(uint8_t*)((char*)(x21) + x19) = 0;
            }
            local_0 = 0;
            local_10 = 0;
            if (((local_68) & 1) == 0) {
                local_10 = (int64_t)(local_78);
                *(__int128*)(&local_0) = *(__int128*)(&local_68);
            } else {
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_9fe724;
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x19 << 1))));
                    x21 = (int64_t)((sp | 1));
                    if (x19 != 0) goto loc_9fe64c;
                    goto loc_9fe65c;
                }
                auto call_16_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_16_1);
                loc_9fe64c:
                memcpy@plt(x21, x20, x19);
                loc_9fe65c:
                *(uint8_t*)((char*)(x21) + x19) = 0;
            }
            auto call_19_1 = sub_115f60c(&local_50, &local_38, &local_20, sp);
            x0 = (int64_t)(call_19_1);
            if (((local_0) & 1) != 0) goto loc_9fe6e4;
            if (((local_20) & 1) != 0) goto loc_9fe6f4;
            loc_9fe684: // loop header
            if (((local_38) & 1) != 0) goto loc_9fe704;
            loc_9fe68c: // loop header
            if (((local_50) & 1) != 0) {
                loc_9fe694: // loop header
                auto call_23_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_23_1);
            }
        }
        loc_9fe69c: // loop header
        if (((local_68) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_78);
            x0 = (int64_t)(call_25_1);
        }
        if (((local_80) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        loc_9fe6e4:
        auto call_30_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_30_1);
        if (((local_20) & 1) == 0) goto loc_9fe684;
        loc_9fe6f4:
        auto call_31_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_31_1);
        if (((local_38) & 1) == 0) goto loc_9fe68c;
        loc_9fe704:
        auto call_32_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_32_1);
        if (((local_50) & 1) != 0) goto loc_9fe694;
        goto loc_9fe69c;
        loc_9fe71c:
        throw_length_error_0x5ac64c(&local_20);
        loc_9fe724:
        throw_length_error_0x5ac64c(sp);
        // 0x9fe4a8..0x9fe808: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 57 basic blocks (5 unwind)
    }

    // helper @ 0x9fe808 (932 bytes, 233 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fe808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        sub_dd2e94((arg0 + 504));
        sub_dd3290(/* sret_x8= */ &local_20);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5afa28(arg1, g_data_0x1c7dc30, 0);
        x9 = (int64_t)(local_20);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (local_28 != x9) {
            local_0 = (int64_t)((&local_8 | 1));
            x8 = 0;
            x22 = (int64_t)((arg0 + 528));
            x26 = 0;
            x27 = (int64_t)((arg0 + 529));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x9) + (x26 << 3)));
                if ((((int32_t)x8) & 1) != 0) {
                    auto call_3_1 = sub_dd34c4();
                    x23 = (int64_t)(call_3_1);
                    if (x23 == 0) goto loc_9fea1c;
                    x28 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                    if (*(int64_t*)((char*)(x23) + 0x20) == x28) goto loc_9fea1c;
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x23));
                    x9 = (int64_t)(((((int32_t)(*(uint8_t*)(x23))) & 1) == 0));
                    x10 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                    x11 = (int64_t)(local_8);
                    x24 = (int64_t)(v5_1);
                    if (x24 != ((((x11) & 1) == 0) ? ((uint64_t)(x11) >> 1) : local_10)) goto loc_9fea94;
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_0 : local_18));
                    if ((((int32_t)x8) & 1) != 0) goto loc_9fea0c;
                    if (x24 == 0) goto loc_9fea1c;
                    x9 = (int64_t)((x23 + 1));
                    x10 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9fea90;
                        x1 = (int64_t)((x1 + 1));
                        x8 = 1;
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x10 != 0);
                    goto loc_9fea20;
                }
                auto v12_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                auto v12_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x210)) >> 1) : *(int64_t*)((char*)(arg0) + 0x218));
                x2 = (int64_t)(v12_1);
                x9 = (int64_t)(*(uint8_t*)(x0));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(x0)) >> 1));
                x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x210));
                if (x2 == v12_2) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg0) + 0x220)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_9fe9c8;
                        x8 = (int64_t)((x0 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9fea04;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_9fe9c8;
                    }
                    if (x2 != 0) {
                        auto call_20_1 = memcmp@plt(x8);
                        if (((int32_t)(call_20_1)) != 0) goto loc_9fea04;
                    }
                    loc_9fe9c8:
                    auto call_21_1 = sub_dd34c4(x22);
                    x0 = (int64_t)(call_21_1);
                    if (x0 != 0) {
                        if (&local_8 == x0) goto loc_9fea1c;
                        auto v23_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                        sub_5afa28(&local_8, (((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), v23_1);
                        goto loc_9fea1c;
                    }
                }
                loc_9fea04:
                x8 = 0;
                loc_9fea20:
                x9 = (int64_t)(local_20);
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(((int64_t)((local_28 - x9)) >> 3)) > (uint64_t)(x26));
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (((local_8) & 1) != 0) {
            loc_9fea48: // loop header
            operator_delete@plt(local_18);
        }
        loc_9fea50: // loop header
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_32_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        loc_9fea0c:
        if (x24 != 0) {
            auto call_26_1 = memcmp@plt(x0, x1, x24);
            if (((int32_t)(call_26_1)) != 0) goto loc_9feb4c;
        }
        loc_9fea1c:
        x8 = 1;
        goto loc_9fea20;
        loc_9fea90:
        x9 = 1;
        loc_9fea94:
        if (x23 != arg1) {
            loc_9fea9c: // loop header
            sub_5afa28(arg1, ((((int32_t)x9) == 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), x24);
            x28 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
        }
        loc_9feab8: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x28);
            if (((local_8) & 1) != 0) goto loc_9fea48;
            goto loc_9fea50;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_9feb2c;
                goto loc_9feb3c;
            }
            auto call_45_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_45_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_45_1);
            loc_9feb2c:
            memcpy@plt(x19, x21, x20);
            loc_9feb3c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (((local_8) & 1) != 0) goto loc_9fea48;
            goto loc_9fea50;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_9feb4c:
        x9 = 0;
        if (x23 != arg1) goto loc_9fea9c;
        goto loc_9feab8;
        // 0x9fe808..0x9febac: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 59 basic blocks (1 unwind)
    }

    // helper @ 0xdd3290 (252 bytes, 63 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd3290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x38) == *(int64_t*)((char*)(x0) + 0x40)) {
        } else {
            loc_dd32dc:
            auto call_3_1 = sub_dd2f60(x20);
            x0 = (int64_t)(call_3_1);
            if (x0 == 0) goto loc_dd32d0;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if (x21 == x24) goto loc_dd32d0;
            do {
                auto call_5_1 = sub_dd302c(x21);
                x0 = (int64_t)(call_5_1);
                if (x0 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)(x8) = x0;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        auto call_8_1 = sub_dd6658(sret_x8, sp);
                        x0 = (int64_t)(call_8_1);
                    }
                }
                x21 = (int64_t)((x21 + 24));
            } while (x24 != x21);
            goto loc_dd32d0;
        }
        do {
            return x0;
            loc_dd32d0: // loop header
            x20 = (int64_t)((x20 + 24));
        } while (x20 == x23);
        goto loc_dd32dc;
        // 0xdd3290..0xdd338c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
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

    // helper @ 0x12b0488 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b0488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 110;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorMarketItemNavigationButton");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorMarketItemNavigationButton") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x12b0570, 280, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12b0488..0x12b0568: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24b9628) ---
    //   [0] 0x12b03b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12b0568  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x81c200  inherited, implemented by HotUIAdaptor; introduced by Sexy::RtObject
    //   [3] 0x12b0958  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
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
    //   [94] 0x12b088c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x12b0700  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x6dc0c4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
