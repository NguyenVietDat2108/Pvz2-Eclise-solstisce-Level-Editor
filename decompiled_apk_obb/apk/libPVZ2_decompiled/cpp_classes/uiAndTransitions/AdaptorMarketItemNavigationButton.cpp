// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorMarketItemNavigationButton | VTable: 0x24b9628 (101 virtual slots) | type_info 0x24b99e0 | sizeof: 0x118 (280 bytes)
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258f5c0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorMarketItemNavigationButton", call_1_2, &AdaptorMarketItemNavigationButton_construct_0x12b0420);
            AdaptorMarketItemNavigationButton_registerClass_0x12b0488();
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
    // helper @ 0x81c668 (16 bytes, 4 instructions, role=helper_d7, classCallers=73)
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

    // helper @ 0x9fcd34 (220 bytes, 55 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fcd34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_9fcec4(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        if (x20 != x21) {
            do {
                x22 = (int64_t)(*(int64_t*)(x20));
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x22 != x23) {
                    do {
                        auto call_2_1 = sub_81c4d8(*(int64_t*)(x22));
                        x0 = (int64_t)(call_2_1);
                        x22 = (int64_t)((x22 + 0x8));
                    } while (x23 != x22);
                }
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        auto call_7_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_7_1);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x120) = x20;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        if (x21 != x22) {
            do {
                auto call_10_1 = sub_81c4d8(*(int64_t*)(x21));
                x0 = (int64_t)(call_10_1);
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        }
        *(int64_t*)((char*)(arg0) + 0x150) = x21;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
        if (x20 != x22) {
            do {
                auto call_13_1 = sub_81c4d8(*(int64_t*)(x20));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x22 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        }
        *(int64_t*)((char*)(arg0) + 0x138) = x20;
        return x0;
        // 0x9fcd34..0x9fce10: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x9fcec4 (216 bytes, 54 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fcec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("StorePanelsHorizontalList") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("StorePanelsHorizontalList");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        auto vcall_0_3 = call_0_2->vfunc_16(0, 0);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x168) = *(int64_t*)((char*)(arg0) + 0x160);
        return x0;
        // 0x9fcec4..0x9fcf9c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9fd33c (388 bytes, 97 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fd33c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        sub_dd2e94((arg0 + 504));
        sub_dd3290(/* sret_x8= */ sp);
        if (x23 != x24) {
            x20 = 0;
            x25 = (int64_t)((arg0 + 529));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(*(int64_t*)(x23)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(*(int64_t*)(x23))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x23)) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x210)) >> 1) : *(int64_t*)((char*)(arg0) + 0x218));
                x2 = (int64_t)(v2_1);
                x8 = (int64_t)(*(uint8_t*)(*(int64_t*)(x23)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(*(int64_t*)(x23))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x210));
                x21 = (int64_t)(*(int64_t*)(x23));
                if (x2 == v2_2) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg0) + 0x220)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_9fd414;
                    if (x2 == 0) goto loc_9fd428;
                    x8 = (int64_t)((x21 + 1));
                    x9 = (int64_t)((-x9));
                    loc_9fd3e8: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_9fd3e8;
                        goto loc_9fd428;
                    }
                }
                loc_9fd42c:
                sub_9fdbf8(arg0, ((int32_t)x20), x21);
                x20 = (int64_t)((((int32_t)x20) + 1));
                x23 = (int64_t)((x23 + 8));
            } while (x23 != x24);
            goto loc_9fd454;
        }
        x20 = 0;
        loc_9fd454:
        sub_9fdeac(arg0, ((int32_t)x20));
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_9fd414:
        if (x2 != 0) {
            memcmp@plt();
        } else {
            loc_9fd428:
        }
        goto loc_9fd42c;
        // 0x9fd33c..0x9fd4c0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x9fdbf8 (692 bytes, 173 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fdbf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        std::string sso_50 = "CategoryButtonList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_50);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg1)));
        auto call_2_1 = sub_11ff794(x19, ((int32_t)x23));
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)(call_2_1);
        if (x0 != 0) {
            sub_14cfa34((arg2 + 24), /* sret_x8= */ &local_38);
            sub_14a2e4c(&local_38, /* sret_x8= */ &local_50);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            local_20 = 0;
            local_30 = 0;
            if (((local_50) & 1) == 0) {
                local_30 = (int64_t)(local_60);
                *(__int128*)(&local_20) = *(__int128*)(&local_50);
            } else {
                sub_5b5b84(&local_20, local_60, local_58);
            }
            sub_a3b33c(x19, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sub_a3b324(x19, (((int32_t)x23) + 1), (arg0 + 184));
            if ((((int32_t)x21) & 1) != 0) {
                sub_5b3d24((arg2 + 72), /* sret_x8= */ &local_18);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 600), &local_18);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                sub_5b3d24((arg2 + 48), /* sret_x8= */ &local_10);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 608), &local_10);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
            } else {
                sub_5b3d24((arg2 + 48), /* sret_x8= */ &local_8);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 600), &local_8);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                sub_5b3d24((arg2 + 72), /* sret_x8= */ sp);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 608), sp);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
            }
            auto call_13_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_13_1);
            if (((local_50) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        // 0x9fdbf8..0x9fdeac: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x9fdeac (292 bytes, 73 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fdeac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_8 = 0;
        std::string sso_0 = "CategoryButtonList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        sub_11ff69c(x19, /* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        x20 = (int64_t)(((int32_t)(x20)));
        loc_9fdf3c:
        if ((uint64_t)(((int64_t)((x8 - x0)) >> 3)) > (uint64_t)(x20)) {
            auto call_5_1 = sub_6b0520(*(int64_t*)((char*)(x0) + (x20 << 3)));
            sub_11ff49c(x19, (call_5_1 + 40), 0);
            goto loc_9fdf34;
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        loc_9fdf34: // loop header
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        x20 = (int64_t)((x20 + 1));
        goto loc_9fdf3c;
        // 0x9fdeac..0x9fdfd0: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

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

    // helper @ 0x9fee1c (1332 bytes, 333 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fee1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_84 = 0;
        auto call_0_1 = sub_dd2e94((arg0 + 504));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_dd34c4((arg0 + 528));
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x240))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x240)) >> 1) : *(int64_t*)((char*)(arg0) + 0x248));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
                x2 = (int64_t)(v2_1);
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x240));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x240)) >> 1));
                x21 = (int64_t)(v2_2);
                x22 = (int64_t)((arg0 + 576));
                x23 = (int64_t)(*(uint8_t*)(x20));
                if (x2 == x21) {
                    x1 = (int64_t)((((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x10) : (x20 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x2 == 0) goto loc_9fef20;
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9feef4;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_9fef20;
                    }
                    if (x2 == 0) goto loc_9fef20;
                    auto call_10_1 = memcmp@plt();
                    if (((int32_t)(call_10_1)) == 0) goto loc_9fef20;
                }
                loc_9feef4:
                if (x22 != x20) {
                    sub_5afa28(x22, (((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x10) : (x20 + 1)), x21);
                }
                sub_9fcd34(arg0);
                loc_9fef70:
                sub_dd35c0(x20, /* sret_x8= */ &local_38);
                *(__int128*)(&local_60) = 0.0;
                *(__int128*)(&local_70) = 0.0;
                *(__int128*)(&local_50) = 0.0;
                if (x26 != x27) {
                    local_0 = (int64_t)(&vtable_MarketSchedulePromotionCache);
                    x20 = (int64_t)(&local_50);
                    x21 = (int64_t)(((char*)(&local_50) + 24));
                    x23 = 0xaaaaaaaaaaaaaaab;
                    x24 = (int64_t)((arg0 + 280));
                    x28 = 0;
                    do {
                        x0 = (int64_t)(*(int64_t*)(x26));
                        if (x0 != 0) {
                            auto v24_1 = (((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x48)))) < (uint64_t)(0x7fffffff)) ? ((int32_t)(*(int32_t*)((char*)(x0) + 0x48))) : 0x7fffffff);
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
                            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x120) - x8)) >> 3) * x23)) > (uint64_t)(x28)) {
                                x9 = (int64_t)((x8 + (x28 * 24)));
                                if (x21 != x9) {
                                    sub_a022a0(x21, *(int64_t*)(x9), *(int64_t*)((char*)((x8 + (x28 * 24))) + 0x8));
                                }
                            }
                            sub_1099d04(/* sret_x8= */ &local_20);
                            sub_9ff350(arg0, &local_20, 1, &local_50);
                            auto call_27_3 = sub_13d8028(*(int64_t*)(x26));
                            if (((call_27_3) & 1) != 0) {
                                x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
                                if (x0 == 0) {
                                    auto call_29_1 = operator_new@plt(40);
                                    sub_109f36c(call_29_1);
                                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
                                }
                                sub_1099814(x0, *(int64_t*)(x26), /* sret_x8= */ &local_8);
                                x0 = (int64_t)(*(int64_t*)(&g_data_0x25768f8));
                                if (x0 == 0) {
                                    auto call_31_1 = operator_new@plt(32);
                                    *(int64_t*)(&g_data_0x25768f8) = call_31_1;
                                    *(int64_t*)((char*)(call_31_1) + 0x10) = 0;
                                    *(int64_t*)((char*)(call_31_1) + 0x18) = 0;
                                    *(int64_t*)(call_31_1) = local_0;
                                    *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                                    x0 = (int64_t)(call_31_1);
                                }
                                sub_1409804(x0, &local_8);
                                sub_1099f60(&local_8);
                                sub_9ff350(arg0, &local_8, 0, &local_50);
                                x0 = (int64_t)(local_8);
                                if (x0 != 0) {
                                    operator_delete@plt(x0);
                                }
                            }
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
                            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
                            if ((uint64_t)((((int64_t)((x22 - x8)) >> 3) * x23)) > (uint64_t)(x28)) {
                                x0 = (int64_t)((x8 + (x28 * 24)));
                                if (x0 == x20) goto loc_9ff198;
                                sub_a022a0(x0, local_50, local_58);
                                goto loc_9ff198;
                            }
                            if (*(int64_t*)((char*)(arg0) + 0x128) != x22) {
                                *(int64_t*)((char*)(x22) + 0x8) = 0;
                                *(int64_t*)((char*)(x22) + 0x10) = 0;
                                *(int64_t*)(x22) = 0;
                                x0 = (int64_t)((local_58 - local_50));
                                x20 = (int64_t)(x24);
                                if (x0 != 0) {
                                    x24 = (int64_t)(((int64_t)(x0) >> 3));
                                    if (((uint64_t)(x24) >> 61) != 0) goto loc_9ff278;
                                    auto call_40_1 = operator_new@plt(x0);
                                    *(int64_t*)(x22) = call_40_1;
                                    *(int64_t*)((char*)(x22) + 0x8) = call_40_1;
                                    *(int64_t*)((char*)(x22) + 0x10) = (call_40_1 + (x24 << 3));
                                    x1 = (int64_t)(local_50);
                                    x23 = (int64_t)(call_40_1);
                                    x24 = (int64_t)((local_58 - local_50));
                                    if ((local_58 - x1) >= 1) {
                                        memcpy@plt(x23, x1, x24);
                                        *(int64_t*)((char*)(x22) + 0x8) = (x23 + x24);
                                    }
                                }
                                *(int64_t*)((char*)(arg0) + 0x120) = (*(int64_t*)((char*)(arg0) + 0x120) + 24);
                                int64_t prev_x20_42 = x20;
                                x20 = (int64_t)(&local_50);
                                x24 = (int64_t)(prev_x20_42);
                                goto loc_9ff198;
                            }
                            sub_a0255c(x24, &local_50);
                            loc_9ff198:
                            if (x22 != x23) {
                                do {
                                    sub_81c4d8(*(int64_t*)(x22));
                                    x22 = (int64_t)((x22 + 8));
                                } while (x23 != x22);
                            }
                            local_84 = (int64_t)(((int32_t)((((int32_t)(local_84)) | ((int32_t)((local_50 != local_58)))))));
                            local_58 = (int64_t)(local_50);
                            x0 = (int64_t)(local_20);
                            x23 = 0xaaaaaaaaaaaaaaab;
                            if (x0 != 0) {
                                operator_delete@plt(x0);
                            }
                        }
                        x26 = (int64_t)((x26 + 8));
                        x28 = (int64_t)((x28 + 1));
                    } while (x26 != x27);
                }
                sub_9ff488(arg0);
                *(uint8_t*)((char*)(arg0) + 0x1f0) = 1;
                x0 = (int64_t)(local_68);
                if (x0 != 0) {
                    local_70 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    local_58 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_38);
                if (x0 != 0) {
                    auto call_55_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_55_1);
                }
            }
        }
        return x0;
        loc_9fef20:
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        if (x21 != x22) {
            do {
                sub_81c4d8(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        }
        *(int64_t*)((char*)(arg0) + 0x150) = x21;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
        if (x22 != x23) {
            do {
                sub_81c4d8(*(int64_t*)(x22));
                x22 = (int64_t)((x22 + 0x8));
            } while (x23 != x22);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        }
        *(int64_t*)((char*)(arg0) + 0x138) = x22;
        sub_9fcec4(arg0);
        goto loc_9fef70;
        loc_9ff278:
        throw_length_error_0x5ac8b8(x22);
        // 0x9fee1c..0x9ff350: 333 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 81 basic blocks (6 unwind)
    }

    // helper @ 0x9ff350 (312 bytes, 78 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ff350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x21) + 0x8) != *(int64_t*)(x21)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg3) + 0x34))) != 0) {
                *(uint8_t*)((char*)(arg3) + 0x34) = 0;
                sub_9ff658(arg0);
            }
            auto call_3_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_3_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_3_1) + 0x9) = *(__int128*)((char*)("StorePanelsHorizontalList") + 0x9);
            *(__int128*)(call_3_1) = *(__int128*)("StorePanelsHorizontalList");
            *(uint8_t*)((char*)(call_3_1) + 0x19) = 0;
            auto call_3_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
            x0 = (int64_t)(call_3_2);
            x22 = (int64_t)(call_3_2);
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x24 = (int64_t)(*(int64_t*)(arg1));
            if (x24 != x21) {
                do {
                    auto call_6_1 = sub_9ff7a0(x0, *(int64_t*)(x24), (((int32_t)x20) & 1), arg3, x22);
                    x0 = (int64_t)(call_6_1);
                    if ((((int32_t)x20) & 1) == 0) {
                        *(int32_t*)((char*)(arg3) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg3) + 0x30))) - 1)));
                        if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x30))) < 2) goto loc_9ff440;
                    }
                    x24 = (int64_t)((x24 + 8));
                } while (x21 != x24);
            }
        }
        loc_9ff440:
        return x0;
        // 0x9ff350..0x9ff488: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x9ff488 (464 bytes, 116 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ff488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = sub_9fe808(arg0, &local_20, /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_0);
        if (((x8) & 1) == 0) {
            if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(2)) goto loc_9ff4e0;
            goto loc_9ff5c0;
        }
        auto call_3_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_3_1);
        if (x20 != 0) {
            loc_9ff4e0:
            local_0 = 0;
            local_10 = 0;
            auto call_4_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_4_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("StorePanelsHorizontalList") + 0x9);
            *(__int128*)(call_4_1) = *(__int128*)("StorePanelsHorizontalList");
            *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
            auto call_4_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
            x20 = (int64_t)(call_4_2);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_6_1 = operator_new@plt(280);
            sub_81c094(call_6_1);
            *(int64_t*)((char*)(call_6_1) + 0x110) = 0;
            double fv6_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarketItemNavigationButton + 840)), 1, (&vtable_AdaptorMarketItemNavigationButton + 928));
            *(int64_t*)(call_6_1) = &vtable_AdaptorMarketItemNavigationButton;
            *(__int128*)((char*)(call_6_1) + 0xb8) = fv6_3;
            sub_12b06f8(call_6_1, x20);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
            x21 = (int64_t)(call_6_1);
            if (x8 != *(int64_t*)((char*)(arg0) + 0x140)) {
                *(int64_t*)(x8) = x21;
                *(int64_t*)((char*)(arg0) + 0x138) = (*(int64_t*)((char*)(arg0) + 0x138) + 8);
            } else {
                sub_a02790((arg0 + 304), sp);
            }
            auto call_9_1 = sub_81c3a0(local_0);
            x0 = (int64_t)(call_9_1);
        }
        loc_9ff5c0:
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x9ff488..0x9ff658: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x9ff658 (328 bytes, 82 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ff658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("StorePanelsHorizontalList") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("StorePanelsHorizontalList");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = operator_new@plt(280);
        sub_81c094();
        *(int64_t*)((char*)(call_2_1) + 0x110) = 0;
        double fv2_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarketItemSpacer + 840)), 1, (&vtable_AdaptorMarketItemSpacer + 928));
        *(int64_t*)(call_2_1) = &vtable_AdaptorMarketItemSpacer;
        *(__int128*)((char*)(call_2_1) + 0xb8) = fv2_3;
        sub_12b022c(call_2_1, x20);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x21 = (int64_t)(call_2_1);
        if (x8 != *(int64_t*)((char*)(arg0) + 0x158)) {
            *(int64_t*)(x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x150) = (*(int64_t*)((char*)(arg0) + 0x150) + 8);
        } else {
            sub_a02cd0((arg0 + 328), sp);
        }
        auto call_5_1 = sub_81c3a0(local_0);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x9ff658..0x9ff7a0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x9ff7a0 (1624 bytes, 406 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ff7a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(arg1);
        if (x23 != 0) {
            sub_1064884(arg1, /* sret_x8= */ &local_a8);
            auto call_1_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_a8);
            if (((call_1_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_a8);
                if (x21 != 0) {
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
                    if (x21 == 0) {
                        auto call_8_1 = operator_new@plt(40);
                        sub_109f36c(call_8_1);
                        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x570));
                    }
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_a8);
                    x24->vfunc_21(/* sret_x8= */ &local_38);
                    auto call_13_3 = sub_109aa68(x21, &local_38);
                    x24 = (int64_t)(call_13_3);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    *(double*)(&local_40) = simd_splat_imm(0xffffffff00000000);
                    local_48 = 0;
                    local_90 = 0;
                    local_78 = 0;
                    local_68 = 0;
                    local_60 = 0;
                    local_50 = 0;
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_a8, /* sret_x8= */ ((char*)(&local_38) + 88));
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xa0))));
                    auto call_15_3 = sub_109a5e0(arg1);
                    x8 = (int64_t)((arg1 + 8));
                    x21 = (int64_t)(((char*)(&local_38) + 48));
                    x26 = (int64_t)(&local_38);
                    x27 = (int64_t)(&local_38);
                    if (x21 != x8) {
                        auto v16_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : (x8 + 1));
                        auto v16_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
                        sub_5afa28(x21, v16_1, v16_2);
                    }
                    x0 = (int64_t)((x27 + 80));
                    if (x0 != (arg1 + 136)) {
                        sub_a028d4(x0, *(int64_t*)((char*)(arg1) + 0x88), (arg1 + 144));
                    }
                    x0 = (int64_t)((x26 + 24));
                    x8 = (int64_t)((x24 + 96));
                    if (x0 != x8) {
                        auto v20_1 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0x60))) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x70) : (x8 + 1));
                        auto v20_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0x60)) >> 1) : *(int64_t*)((char*)(x24) + 0x68));
                        sub_5afa28(x0, v20_1, v20_2);
                    }
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_38);
                    x23->vfunc_22(/* sret_x8= */ &local_20);
                    x23 = (int64_t)(local_20);
                    if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_28) == 6) {
                        auto call_26_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? (&local_20 | 1) : local_30), "bundle", 6);
                        x24 = (int64_t)((((int32_t)(call_26_1)) == 0));
                        if ((((int32_t)x23) & 1) != 0) goto loc_9ffaac;
                        goto loc_9ffab4;
                    }
                    x24 = 0;
                    if ((((int32_t)x23) & 1) != 0) {
                        loc_9ffaac:
                        operator_delete@plt(local_30);
                    }
                    loc_9ffab4:
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_38);
                    auto vcall_34_2 = x23->vfunc_30();
                    auto v34_4 = ((((int32_t)x24) != 0) ? ((int32_t)((((((int32_t)x22) & 1) != 0) ? 3 : (3 + 1)))) : ((int32_t)((((((int32_t)x22) & 1) != 0) ? 2 : ((int32_t)((((int32_t)(((int32_t)(vcall_34_2)))) & 1)))))));
                    local_48 = (int64_t)(((int32_t)(v34_4)));
                    auto call_34_5 = sub_9ffdf8(arg3, &local_38);
                    local_a0 = (int64_t)(call_34_5);
                    if (call_34_5 != 0) {
                        auto call_35_1 = sub_81c668();
                        arg4->vfunc_11(call_35_1);
                        sub_12a8bd4(local_a0, arg4, &local_38);
                        sub_12a9138(local_a0);
                    } else {
                        if (((int32_t)x24) != 0) {
                            auto call_37_1 = operator_new@plt(528);
                            sub_12a862c(call_37_1);
                            *(int64_t*)((char*)(call_37_1) + 0x208) = 0;
                            *(int64_t*)((char*)(call_37_1) + 0x1f8) = 0;
                            *(int64_t*)((char*)(call_37_1) + 0x200) = 0;
                            double fv37_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarketItemBundle + 888)), 1, (&vtable_AdaptorMarketItemBundle + 976));
                            *(int64_t*)(call_37_1) = &vtable_AdaptorMarketItemBundle;
                            *(__int128*)((char*)(call_37_1) + 0xb8) = fv37_3;
                            x22 = (int64_t)(call_37_1);
                        } else {
                            auto call_38_1 = operator_new@plt(0x1f8);
                            sub_12a862c(call_38_1);
                            x22 = (int64_t)(call_38_1);
                        }
                        local_a0 = (int64_t)(x22);
                        sub_12a8bd4(x22, arg4, &local_38);
                        sub_81c3a0(local_a0);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                        *(int64_t*)(x8) = local_a0;
                        *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
                    } else {
                        sub_a02b8c(arg3, &local_a0);
                    }
                    sub_8685c8(((char*)(&local_38) + 80), local_90, /* sret_x8= */ &local_38);
                    if (((local_68) & 1) != 0) {
                        operator_delete@plt(local_78);
                    }
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                }
            }
            auto call_48_1 = RtWeakPtr_Reset_0x14d9154(&local_a8);
            x0 = (int64_t)(call_48_1);
        }
        return x0;
        // 0x9ff7a0..0x9ffdf8: 406 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 83 basic blocks (15 unwind)
    }

    // helper @ 0x9ffdf8 (332 bytes, 83 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ffdf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x22 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0x20) != x20) {
            x23 = (int64_t)((sp + 80));
            do {
                sub_a01ef4(sp, (*(int64_t*)(x20) + 272));
                auto call_2_2 = sub_12a8200(sp, arg1);
                sub_8685c8(x23, local_58);
                x21 = (int64_t)(*(int64_t*)(x20));
                x24 = (int64_t)(((int32_t)(call_2_2)));
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)x24) & 1) != 0) goto loc_9ffeac;
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x20));
        }
        x21 = 0;
        loc_9ffed0:
        return x21;
        loc_9ffeac:
        x22 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - (x20 + 8))) >> 3));
        if ((*(int64_t*)((char*)(arg0) + 0x20) - (x20 + 8)) != 0) {
            memmove@plt(x20);
        }
        *(int64_t*)((char*)(arg0) + 0x20) = (x20 + (x22 << 3));
        goto loc_9ffed0;
        // 0x9ffdf8..0x9fff44: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x9fff44 (524 bytes, 131 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9fff44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        auto vcall_0_1 = arg0->vfunc_104();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_dd34c4((arg0 + 528));
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                sub_dd35c0(/* sret_x8= */ &local_30);
                x0 = (int64_t)(local_30);
                if (local_38 != x0) goto loc_9fffd0;
                loc_9fff9c: // loop header
                if (x0 != 0) {
                    local_38 = (int64_t)(x0);
                    auto call_4_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_4_1);
                }
            }
        }
        return x0;
        loc_9fffd0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        x22 = 0;
        x23 = 0xaaaaaaaaaaaaaaab;
        x24 = 24;
        do {
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x120) - x8)) >> 3) * x23)) > (uint64_t)(x22)) {
                x9 = (int64_t)(*(int64_t*)((x8 + (x22 * x24))));
                if (*(int64_t*)((char*)((x8 + (x22 * x24))) + 0x8) != x9) {
                    sub_14cfa34((*(int64_t*)((char*)(x0) + (x22 << 3)) + 24), /* sret_x8= */ sp);
                    sub_14a2e4c(sp, /* sret_x8= */ &local_18);
                    sub_12ae070(*(int64_t*)(x9), &local_18, *(uint8_t*)((char*)(*(int64_t*)((char*)(local_30) + (x22 << 3))) + 0x4c));
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
                }
            }
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)((x8 + (x22 * x24))) + 0x8) - *(int64_t*)((x8 + (x22 * x24))))) >> 3)) >= (uint64_t)(2)) {
                x20 = 1;
                do {
                    sub_12ae1a8(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x22 * x24))) + (x20 << 3)));
                    auto v17_2 = (*(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x118) + (x22 * x24))) + 0x8) - *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x118) + (x22 * x24))));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
                    x20 = (int64_t)((x20 + 1));
                } while ((uint64_t)(((int64_t)(v17_2) >> 3)) > (uint64_t)(x20));
            }
            x0 = (int64_t)(local_30);
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((local_38 - x0)) >> 3)) > (uint64_t)(x22));
        goto loc_9fff9c;
        // 0x9fff44..0xa00150: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0xa01ef4 (792 bytes, 198 instructions, role=helper_d8, classCallers=3)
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

    // helper @ 0xa022a0 (344 bytes, 86 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a022a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_a023a0;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_a023a4;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a023a4;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_a023e0:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_a023dc;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 3) << 3)));
        loc_a023dc:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_a023e0;
        loc_a023a0:
        x25 = 0x1fffffffffffffff;
        loc_a023a4:
        auto call_15_1 = operator_new@plt((x25 << 3));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 3));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_a023dc;
        }
        goto loc_a023e0;
        // 0xa022a0..0xa023f8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xa0255c (564 bytes, 141 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0255c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(arg1);
        x25 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x28 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x28)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x28 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x28 == 0) goto loc_a02744;
            }
            auto call_3_1 = operator_new@plt(((x28 + (x28 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            x22 = (int64_t)(call_3_1);
            loc_a025f4: // loop header
            *(int64_t*)((char*)((x22 + (x25 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x22 + (x25 * 24))) + 0x10) = 0;
            *(int64_t*)((x22 + (x25 * 24))) = 0;
            x21 = (int64_t)((x22 + (x25 * 24)));
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
            x24 = (int64_t)(*(int64_t*)(arg1));
            if (x23 != 0) {
                x27 = (int64_t)(((int64_t)(x23) >> 3));
                if (((uint64_t)(x27) >> 61) != 0) goto loc_a02754;
                auto call_6_1 = operator_new@plt(x23);
                *(int64_t*)(((x22 + (local_8 * 24)) + 0x8)) = call_6_1;
                *(int64_t*)(x21) = call_6_1;
                *(int64_t*)((char*)(((x22 + (local_8 * 24)) + 0x8)) + 0x8) = (call_6_1 + (x27 << 3));
                x0 = (int64_t)(call_6_1);
                x25 = (int64_t)(call_6_1);
                x27 = (int64_t)(((x22 + (local_8 * 24)) + 0x8));
                if (x23 >= 1) {
                    auto call_7_1 = memcpy@plt(x25, x24, x23);
                    *(int64_t*)(x27) = (x25 + x23);
                    x0 = (int64_t)(call_7_1);
                }
            }
            x8 = (int64_t)((x22 + (x28 * 24)));
            x9 = (int64_t)((x21 + 24));
            if (x26 != x19) {
                x10 = 0;
                x11 = (int64_t)((x19 - x26));
                do {
                    *(int64_t*)((char*)((x21 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x18) = 0;
                    *(__int128*)((char*)((x21 + x10)) - 0x18) = *(__int128*)((char*)((x26 + x10)) - 0x18);
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = *(int64_t*)((char*)((x26 + x10)) - 0x8);
                    *(int64_t*)((char*)((x26 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x26 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x26 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 24));
                } while (x11 != x10);
                *(int64_t*)(arg0) = (x21 + x10);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x19 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x19) {
                    x20 = (int64_t)(x11);
                    do {
                        x0 = (int64_t)(*(int64_t*)((x20 - 0x18)));
                        x20 = (int64_t)((x20 - 0x18));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x11) - 0x10) = x0;
                            auto call_14_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_14_1);
                        }
                        x11 = (int64_t)(x20);
                    } while (x19 != x11);
                }
                if (x19 == 0) {
                    loc_a02724:
                    return x0;
                }
                loc_a026f4: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x19 != 0) goto loc_a026f4;
            goto loc_a02724;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a02744:
        x22 = 0;
        goto loc_a025f4;
        loc_a02754:
        throw_length_error_0x5ac8b8(x21);
        // 0xa0255c..0xa02790: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xa02790 (324 bytes, 81 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a02790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a028b0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a0283c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a0283c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a02848: // loop header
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
        loc_a028b0:
        x23 = 0;
        goto loc_a02848;
        // 0xa02790..0xa028d4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa02b8c (324 bytes, 81 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a02b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a02cac;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a02c38;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a02c38:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a02c44: // loop header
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
        loc_a02cac:
        x23 = 0;
        goto loc_a02c44;
        // 0xa02b8c..0xa02cd0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa02cd0 (324 bytes, 81 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a02cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a02df0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a02d7c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a02d7c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a02d88: // loop header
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
        loc_a02df0:
        x23 = 0;
        goto loc_a02d88;
        // 0xa02cd0..0xa02e14: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa3a864 (336 bytes, 84 instructions, role=helper_d6, classCallers=14)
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

    // helper @ 0xdd31c4 (204 bytes, 51 instructions, role=helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd31c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_dd29e4(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x90));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_dd327c:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_dd326c;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_dd327c;
                    }
                    if (x20 == 0) goto loc_dd327c;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_dd327c;
                }
                loc_dd326c:
                x19 = (int64_t)((x19 + 72));
            } while (x19 != x22);
        }
        x19 = 0;
        goto loc_dd327c;
        // 0xdd31c4..0xdd3290: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdd338c (312 bytes, 78 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd338c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_dd3290(/* sret_x8= */ &local_10);
        x0 = (int64_t)(call_0_1);
        if (x20 != x23) {
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x60));
                x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x68));
                if (x21 != x24) {
                    do {
                        auto call_2_1 = sub_dd30f8(x21);
                        local_8 = (int64_t)(call_2_1);
                        x0 = (int64_t)(call_2_1);
                        if (x0 != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                            if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                                *(int64_t*)(x8) = x0;
                                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            } else {
                                auto call_5_1 = sub_dd679c(sret_x8, &local_8);
                                x0 = (int64_t)(call_5_1);
                            }
                        }
                        x21 = (int64_t)((x21 + 24));
                    } while (x24 != x21);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x23);
        }
        if (x20 != 0) {
            auto call_10_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0xdd338c..0xdd34c4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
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

    // helper @ 0xdd35c0 (248 bytes, 62 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd35c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x18) == *(int64_t*)((char*)(x0) + 0x20)) {
        } else {
            loc_dd360c:
            auto call_3_1 = sub_dd302c(x20);
            x0 = (int64_t)(call_3_1);
            if (x0 == 0) goto loc_dd3600;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
            x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
            if (x21 == x24) goto loc_dd3600;
            do {
                auto call_5_1 = sub_dd30f8(x21);
                x0 = (int64_t)(call_5_1);
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = x0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                } else {
                    auto call_7_1 = sub_dd679c(sret_x8, sp);
                    x0 = (int64_t)(call_7_1);
                }
                x21 = (int64_t)((x21 + 24));
            } while (x24 != x21);
            goto loc_dd3600;
        }
        do {
            return x0;
            loc_dd3600: // loop header
            x20 = (int64_t)((x20 + 24));
        } while (x20 == x23);
        goto loc_dd360c;
        // 0xdd35c0..0xdd36b8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xdd679c (324 bytes, 81 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd679c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_dd68bc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_dd6848;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_dd6848:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_dd6854: // loop header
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
        loc_dd68bc:
        x23 = 0;
        goto loc_dd6854;
        // 0xdd679c..0xdd68e0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1099814 (520 bytes, 130 instructions, role=helper_d5, classCallers=8)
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

    // helper @ 0x1099a1c (328 bytes, 82 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1099a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
        if (x19 != x22) {
            do {
                sub_1099b64(x19, /* sret_x8= */ sp);
                x0 = (int64_t)(local_0);
                if (local_8 != x0) {
                    x23 = 0;
                    loc_1099a6c: // loop header
                    x1 = (int64_t)((x0 + (x23 << 3)));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x9 = (int64_t)(*(int64_t*)(arg0));
                    if (x8 != x9) {
                        x10 = (int64_t)(*(int64_t*)(x1));
                        loc_1099a80: // loop header
                        if (*(int64_t*)(x9) != x10) {
                            x9 = (int64_t)((x9 + 8));
                            if (x8 != x9) goto loc_1099a80;
                        }
                    }
                    if (x8 != x9) {
                        x0 = (int64_t)(local_0);
                        if ((0 & 1) == 0) goto loc_1099ae8;
                        goto loc_1099b00;
                    }
                    if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                        *(int64_t*)(x8) = *(int64_t*)(x1);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    } else {
                        sub_10a2ed4(arg0);
                    }
                    x0 = (int64_t)(local_0);
                    if ((1 & 1) == 0) {
                        loc_1099ae8:
                        x23 = (int64_t)((x23 + 1));
                        if ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x23)) goto loc_1099a6c;
                    }
                }
                loc_1099b00:
                if (x0 != 0) {
                    local_8 = (int64_t)(x0);
                    auto call_16_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_16_1);
                }
                x19 = (int64_t)((x19 + 24));
            } while (x19 != x22);
        }
        return x0;
        // 0x1099a1c..0x1099b64: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x1099b64 (416 bytes, 104 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1099b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_dd31c4();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x18));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x20));
        if (*(int64_t*)((char*)(x20) + 0x18) != *(int64_t*)((char*)(x20) + 0x20)) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
                if (x0 == 0) {
                    auto call_3_1 = operator_new@plt(40);
                    sub_109f36c(call_3_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
                }
                sub_1099d58(x0, x21, /* sret_x8= */ sp);
                sub_10a3018(local_0, local_8);
                sub_1099f6c(sret_x8, *(int64_t*)((char*)(sret_x8) + 0x8), local_0, local_8);
                x0 = (int64_t)(local_0);
                if (x0 != 0) {
                    local_8 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)((x21 + 24));
            } while (x24 != x21);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        if (x0 == 0) {
            auto call_8_1 = operator_new@plt(40);
            sub_109f36c(call_8_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x570));
        }
        sub_1099814(x0, (x20 + 48), /* sret_x8= */ sp);
        sub_109a260(sret_x8, *(int64_t*)((char*)(sret_x8) + 0x8), local_0, local_8);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_10_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x1099b64..0x1099d04: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x1099d04 (84 bytes, 21 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1099d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1099a1c(sret_x8, arg0);
        return call_0_1;
        // 0x1099d04..0x1099d58: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1099d58 (520 bytes, 130 instructions, role=helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1099d58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
            loc_1099db4: // loop header
            auto call_4_1 = sub_11a4fec(x21, /* sret_x8= */ &local_10);
            x0 = (int64_t)(call_4_1);
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
            x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if (x22 == x26) {
                loc_1099dcc: // loop header
                if (((local_10) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_6_1);
                }
                x21 = (int64_t)((x21 + 136));
                if (x21 != x24) goto loc_1099db4;
                goto loc_1099ee0;
            }
            loc_1099df8: // loop header
            auto v10_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x28))) >> 1) : *(int64_t*)((char*)((x22 + 0x28)) + 0x8));
            auto v10_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x2 = (int64_t)(v10_1);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + 0x28))) >> 1));
            x9 = (int64_t)(*(uint8_t*)((x22 + 0x28)));
            x10 = (int64_t)((x22 + 0x28));
            x11 = (int64_t)(*(uint8_t*)(arg1));
            if (x2 != v10_2) goto loc_1099dec;
            x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x38) : (x10 + 1)));
            x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_1099e80;
                x9 = 0;
                do {
                    if (((int32_t)(*(uint8_t*)((char*)((x22 + x9)) + 0x29))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_1099dec;
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != x9);
                goto loc_1099e80;
            }
            if (x2 != 0) {
                auto call_18_1 = memcmp@plt();
                x0 = (int64_t)(call_18_1);
                if (((int32_t)(x0)) != 0) goto loc_1099dec;
            }
            loc_1099e80:
            auto call_19_1 = sub_10a1eac(x0, x21, x22);
            x0 = (int64_t)(call_19_1);
            if (((x0) & 1) != 0) goto loc_1099dec;
            auto call_20_1 = sub_1064de0(x22, &local_10);
            x0 = (int64_t)(call_20_1);
            if (((x0) & 1) == 0) goto loc_1099dec;
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                *(int64_t*)(x8) = x22;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                x22 = (int64_t)((x22 + 176));
                if (x22 != x26) goto loc_1099df8;
                goto loc_1099dcc;
            }
            auto call_24_1 = sub_10a4a6c(sret_x8, &local_8);
            x0 = (int64_t)(call_24_1);
            goto loc_1099dec;
        }
        loc_1099ee0:
        return x0;
        loc_1099dec: // loop header
        x22 = (int64_t)((x22 + 176));
        if (x22 == x26) goto loc_1099dcc;
        goto loc_1099df8;
        // 0x1099d58..0x1099f60: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0x1099f60 (12 bytes, 3 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1099f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_10a3018(*(int64_t*)(arg0), *(int64_t*)((char*)(arg0) + 0x8));
        // 0x1099f60..0x1099f6c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1099f6c (756 bytes, 189 instructions, role=helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1099f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x25 = (int64_t)((arg3 - arg2));
        if ((x21 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x25) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_109a244;
                x9 = (int64_t)((x9 - x24));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_109a0f0;
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_109a23c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_109a0f4;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 + 0x8));
                    } while (arg3 != x13);
                }
                if (x12 < 1) {
                    loc_109a21c:
                    return x19;
                }
                x21 = (int64_t)(x11);
                goto loc_109a08c;
            }
            x9 = (int64_t)(x8);
            loc_109a08c:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            if ((x21 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_109a21c;
        loc_109a0f0:
        x26 = 0x1fffffffffffffff;
        loc_109a0f4:
        auto call_22_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_22_1);
        loc_109a100: // loop header
        x12 = (int64_t)(((int64_t)((arg1 - x24)) >> 3));
        x27 = (int64_t)((x23 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x12 + ((uint64_t)((x25 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            x10 = (int64_t)(x27);
            x11 = (int64_t)(arg2);
            x13 = (int64_t)((x12 + ((uint64_t)((x25 - 8)) >> 3)));
            x14 = (int64_t)(((uint64_t)((x25 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x27) < (uint64_t)(((arg2 + (x14 << 3)) + 8))) {
                    x10 = (int64_t)(x27);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x23 + (x13 << 3)) + 8))) goto loc_109a1a0;
                }
                x10 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)(((x23 + (x12 << 3)) + 16));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x14 = (int64_t)((arg2 + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x12) = *(__int128*)(x14);
                    x12 = (int64_t)((x12 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x13) goto loc_109a1b0;
            }
            loc_109a1a0: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_109a1a0;
            loc_109a1b0:
            x21 = (int64_t)((x23 + (x8 << 3)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_109a1c0;
        }
        x21 = (int64_t)(x27);
        loc_109a1c0:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x23 + (x26 << 3)));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x25 >= 1) {
            memcpy@plt(x21, arg1, x25);
            x21 = (int64_t)((x21 + x25));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_109a21c;
        loc_109a23c:
        x23 = 0;
        goto loc_109a100;
        loc_109a244:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1099f6c..0x109a260: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x109a260 (896 bytes, 224 instructions, role=helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109a260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x28 = (int64_t)((arg3 - arg2));
        if ((x23 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x28) >> 3));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - x21)) >> 3)));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_109a5c4;
                x9 = (int64_t)((x9 - x21));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_109a47c;
                x27 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x27 == 0) goto loc_109a5bc;
                if (((uint64_t)(x27) >> 61) == 0) goto loc_109a480;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x11 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x24 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x12 = (int64_t)(x24);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x12);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x12 = (int64_t)((x12 + 0x8));
                    } while (arg3 != x12);
                }
                if (x11 >= 1) goto loc_109a388;
                goto loc_109a474;
            }
            x9 = (int64_t)(x8);
            x24 = (int64_t)(arg3);
            loc_109a388:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            x8 = (int64_t)((x24 - arg2));
            if (x8 != 0) {
                int64_t prev_x8_20 = x8;
                x8 = (int64_t)((((uint64_t)((x8 - 8)) >> 3) + 1));
                x9 = (int64_t)(arg1);
                x10 = (int64_t)(arg2);
                x11 = (int64_t)(((uint64_t)((prev_x8_20 - 8)) >> 3));
                if ((uint64_t)(x8) >= (uint64_t)(4)) {
                    if ((uint64_t)(arg1) < (uint64_t)(((arg2 + (x11 << 3)) + 8))) {
                        x9 = (int64_t)(arg1);
                        x10 = (int64_t)(arg2);
                        if ((uint64_t)(x10) < (uint64_t)(((x21 + ((x26 + x11) << 3)) + 8))) goto loc_109a464;
                    }
                    x9 = (int64_t)((arg1 + ((x8 & 0x3ffffffffffffffc) << 3)));
                    x10 = (int64_t)((arg2 + ((x8 & 0x3ffffffffffffffc) << 3)));
                    x11 = (int64_t)((x8 & 0x3ffffffffffffffc));
                    x12 = (int64_t)((arg2 + 16));
                    x13 = (int64_t)(((x21 + (x26 << 3)) + 16));
                    x14 = (int64_t)((x8 & 0x3ffffffffffffffc));
                    do {
                        *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                        *(__int128*)(x13) = *(__int128*)(x12);
                        x12 = (int64_t)((x12 + 32));
                        x13 = (int64_t)((x13 + 32));
                        x14 = (int64_t)((x14 - 4));
                    } while (x14 != 0);
                    if (x8 == x11) goto loc_109a474;
                }
                loc_109a464: // loop header
                *(int64_t*)(x9) = *(int64_t*)(x10);
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)((x10 + 0x8));
                if (x24 != x10) goto loc_109a464;
            }
        }
        loc_109a474:
        x24 = (int64_t)(arg1);
        loc_109a59c:
        return x24;
        loc_109a47c:
        x27 = 0x1fffffffffffffff;
        loc_109a480:
        auto call_29_1 = operator_new@plt((x27 << 3));
        x25 = (int64_t)(call_29_1);
        loc_109a48c: // loop header
        x24 = (int64_t)((x25 + (x26 << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x26 + ((uint64_t)((x28 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x28 - 8)) >> 3) + 1));
            x10 = (int64_t)(x24);
            x11 = (int64_t)(arg2);
            x12 = (int64_t)((x26 + ((uint64_t)((x28 - 8)) >> 3)));
            x13 = (int64_t)(((uint64_t)((x28 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x24) < (uint64_t)(((arg2 + (x13 << 3)) + 8))) {
                    x10 = (int64_t)(x24);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x25 + (x12 << 3)) + 8))) goto loc_109a524;
                }
                x10 = (int64_t)((x24 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x13 = (int64_t)((arg2 + 16));
                x14 = (int64_t)(((x25 + (x26 << 3)) + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x14) - 0x10) = *(__int128*)((char*)(x13) - 0x10);
                    *(__int128*)(x14) = *(__int128*)(x13);
                    x13 = (int64_t)((x13 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x12) goto loc_109a534;
            }
            loc_109a524: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_109a524;
            loc_109a534:
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x25 + (x8 << 3)));
            goto loc_109a544;
        }
        x22 = (int64_t)(x24);
        loc_109a544:
        x23 = (int64_t)((x24 - (arg1 - x21)));
        if ((arg1 - x21) >= 1) {
            memcpy@plt(x23, x21);
        }
        x25 = (int64_t)((x25 + (x27 << 3)));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x26 >= 1) {
            memcpy@plt(x22, arg1, x26);
            x22 = (int64_t)((x22 + x26));
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            operator_delete@plt(x21);
        }
        goto loc_109a59c;
        loc_109a5bc:
        x25 = 0;
        goto loc_109a48c;
        loc_109a5c4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x109a260..0x109a5e0: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (0 unwind)
    }

    // helper @ 0x109a5e0 (1160 bytes, 290 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109a5e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        x19 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xa0))) - 2)))) <= (uint64_t)(2)) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xac))) < 1) goto loc_109a690;
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) == 0) goto loc_109a690;
            sub_1064884(arg0, /* sret_x8= */ &local_30);
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_2, &local_30, /* sret_x8= */ &local_18);
            auto call_3_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
            x20 = (int64_t)(call_3_2);
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa0));
            if (((call_3_4) & 1) != 0) goto loc_109a698;
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_109a698;
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
            x20 = (int64_t)(call_5_1);
            goto loc_109a69c;
        }
        x19 = 0;
        loc_109a818:
        return ((int32_t)x19);
        loc_109a690:
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa4));
        goto loc_109a818;
        loc_109a698:
        x20 = 0;
        loc_109a69c:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto vcall_9_2 = x20->vfunc_11();
        if (((int32_t)x21) == ((int32_t)(vcall_9_2))) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
            if (x20 == 0) {
                auto call_11_1 = operator_new@plt(40);
                sub_109f36c(call_11_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x570));
            }
            sub_106501c(arg0, /* sret_x8= */ &local_18);
            auto call_12_2 = sub_109aa68(x20, &local_18);
            x20 = (int64_t)(call_12_2);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if ((*(int64_t*)((char*)(x20) + 0x20) & (1ULL << 63)) == 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_16_1 = operator_new@plt(232);
                    sub_9ea554(call_16_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
                }
                auto vcall_17_1 = x0->vfunc_3();
                x21 = (int64_t)(vcall_17_1);
                if (x21 == 0) goto loc_109a7f0;
                auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_1, &local_30, /* sret_x8= */ &local_18);
                auto call_18_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                x22 = (int64_t)(call_18_1);
                if (((call_18_3) & 1) != 0) goto loc_109a7a0;
                auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_19_1)));
                x0 = (int64_t)(call_19_2);
                if (x0 == 0) goto loc_109a7a0;
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x22 = (int64_t)(call_20_1);
                goto loc_109a7a4;
            }
        }
        x19 = 0;
        loc_109a810:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        goto loc_109a818;
        loc_109a7a0:
        x22 = 0;
        loc_109a7a4:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x22->vfunc_21(/* sret_x8= */ sp);
        auto call_23_3 = sub_14559ec(x21, sp, *(int64_t*)((char*)(x20) + 0x20));
        x20 = (int64_t)(call_23_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (x20 != 0) {
            x21 = (int64_t)(*(int32_t*)((char*)(x20) + 0x18));
        } else {
            x21 = 0;
        }
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa4));
        if (((int32_t)(x0)) > 0) {
            loc_109a808: // loop header
            x19 = (int64_t)((((int32_t)x0) + (((int32_t)(*(int32_t*)((char*)(arg0) + 0xac))) * ((int32_t)x21))));
            goto loc_109a810;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa0));
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) == 3) goto loc_109a8f8;
            if (((int32_t)x8) != 4) goto loc_109a808;
            auto call_37_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_37_1, &local_30, /* sret_x8= */ &local_18);
            auto call_37_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
            x20 = (int64_t)(call_37_1);
            if (((call_37_3) & 1) != 0) goto loc_109a944;
            auto call_38_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_38_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_38_1)));
            x0 = (int64_t)(call_38_2);
            if (x0 == 0) goto loc_109a944;
            auto call_39_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
            x20 = (int64_t)(call_39_1);
            goto loc_109a948;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        auto vcall_49_2 = x20->vfunc_9();
        x0 = (int64_t)(vcall_49_2);
        goto loc_109a808;
        loc_109a7f0:
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa4));
        goto loc_109a810;
        loc_109a8f8:
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        auto vcall_51_2 = x20->vfunc_8();
        x0 = (int64_t)(vcall_51_2);
        goto loc_109a808;
        loc_109a944:
        x20 = 0;
        loc_109a948:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto vcall_47_2 = x20->vfunc_10();
        x0 = (int64_t)(vcall_47_2);
        goto loc_109a808;
        // 0x109a5e0..0x109aa68: 290 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 77 basic blocks (16 unwind)
    }

    // helper @ 0x109b150 (1860 bytes, 465 instructions, role=helper_d8, classCallers=15)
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

    // helper @ 0x10a104c (468 bytes, 117 instructions, role=helper_d7, classCallers=9)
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

    // helper @ 0x10a1eac (360 bytes, 90 instructions, role=helper_d6, classCallers=9)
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

    // helper @ 0x10a2ed4 (324 bytes, 81 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a2ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_10a2ff4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_10a2f80;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_10a2f80:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_10a2f8c: // loop header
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
        loc_10a2ff4:
        x23 = 0;
        goto loc_10a2f8c;
        // 0x10a2ed4..0x10a3018: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x10a3018 (1632 bytes, 408 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a3018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = 7993;
        x26 = 1;
        x27 = 21;
        loc_10a305c: // loop header
        x21 = (int64_t)((x20 - 8));
        x28 = (int64_t)((x20 - 16));
        loc_10a3078:
        x8 = (int64_t)(((int64_t)((x20 - x19)) >> 3));
        x9 = (int64_t)((x20 - x19));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_10a3450;
            x22 = (int64_t)((x19 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_10a3678(x19, (x19 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                auto v7_2 = *(int32_t*)((char*)(*(int64_t*)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)))) + 0x20);
                x0 = (int64_t)(call_7_1);
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x21));
                x9 = (int64_t)(*(int64_t*)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8))));
                x23 = (int64_t)((x19 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                x24 = (int64_t)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)(v7_2))) goto loc_10a321c;
                *(int64_t*)(x24) = x8;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x24));
                x9 = (int64_t)(*(int64_t*)(x22));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) goto loc_10a31d0;
                *(int64_t*)(x22) = x8;
                *(int64_t*)(x24) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) goto loc_10a3210;
                *(int64_t*)(x23) = x8;
                *(int64_t*)(x22) = x9;
                x8 = (int64_t)(*(int64_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) goto loc_10a3218;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x23) = x9;
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_10a321c;
            }
            x8 = (int64_t)(*(int64_t*)(x19));
            x9 = (int64_t)(*(int64_t*)(x22));
            x10 = (int64_t)(*(int64_t*)(x21));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x20));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x20));
            x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x20));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x8) + 0x20)))) {
                if (((int32_t)x13) <= ((int32_t)x12)) goto loc_10a31d8;
                *(int64_t*)(x19) = x10;
                *(int64_t*)(x21) = x8;
                x0 = 1;
                goto loc_10a321c;
            }
            if (((int32_t)x13) > ((int32_t)x12)) {
                *(int64_t*)(x22) = x10;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) goto loc_10a3208;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x22) = x9;
                loc_10a31f8:
                x0 = 2;
                goto loc_10a321c;
            }
            x0 = 0;
            loc_10a321c:
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x20));
            x10 = (int64_t)(*(int64_t*)(x19));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x20));
            if (((int32_t)(x9)) > ((int32_t)(x11))) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x19 == x8) goto loc_10a3348;
                loc_10a3248: // loop header
                x12 = (int64_t)(*(int64_t*)(x8));
                if (((int32_t)(*(int32_t*)((char*)(x12) + 0x20))) <= ((int32_t)x11)) {
                    x8 = (int64_t)((x8 - 8));
                    if (x19 != x8) goto loc_10a3248;
                    goto loc_10a3348;
                }
                *(int64_t*)(x19) = x12;
                *(int64_t*)(x8) = x10;
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x19 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_10a32e4;
                goto loc_10a3308;
            }
            loc_10a32a0:
            x9 = (int64_t)((x23 - 8));
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x20));
            do {
                int64_t prev_x9_38 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x11 = (int64_t)(*(int64_t*)((prev_x9_38 + 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x20))) > ((int32_t)x10));
            x23 = (int64_t)((x9 + 8));
            do {
                int64_t prev_x8_40 = x8;
                x8 = (int64_t)((x8 - 0x8));
                x12 = (int64_t)(*(int64_t*)((prev_x8_40 - 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x20))) <= ((int32_t)x10));
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_10a328c;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_10a32e4:
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
                    *(int64_t*)(x23) = x8;
                    *(int64_t*)(x22) = x9;
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_10a3308:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_10a37d0(x19, x23);
                auto call_46_2 = sub_10a37d0((x23 + 8), x20);
                x0 = (int64_t)(call_46_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_10a33fc;
                if ((((int32_t)x24) & 1) != 0) goto loc_10a340c;
            }
            if ((x23 - x19) < (x20 - x23)) goto loc_10a3068;
            goto loc_10a304c;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c0ff30) + (x8 << 2)) + g_data_0x1c0ff30)))))) { // jump table @ 0x1c0ff30
            case 0: case 1: goto loc_10a3528;
            case 2: goto loc_10a342c;
            case 3: goto loc_10a3544;
            case 4: goto loc_10a3574;
            default: goto loc_10a3528;
        }
        loc_10a3528: // loop header
        return x0;
        loc_10a304c: // loop header
        auto call_1_1 = sub_10a3018((x23 + 8), x20);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x23);
        goto loc_10a305c;
        loc_10a3068: // loop header
        auto call_3_1 = sub_10a3018(x19, x23);
        x0 = (int64_t)(call_3_1);
        x19 = (int64_t)((x23 + 8));
        goto loc_10a3078;
        loc_10a31d0:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_10a321c;
        loc_10a31d8:
        *(int64_t*)(x19) = x9;
        *(int64_t*)(x22) = x8;
        x9 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) > ((int32_t)x11)) {
            *(int64_t*)(x22) = x9;
            *(int64_t*)(x21) = x8;
            goto loc_10a31f8;
        }
        loc_10a3208:
        x0 = 1;
        goto loc_10a321c;
        loc_10a3210:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_10a321c;
        loc_10a3218:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_10a321c;
        loc_10a328c: // loop header
        *(int64_t*)(x9) = x12;
        *(int64_t*)(x8) = x11;
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_10a32a0;
        loc_10a3348:
        x8 = (int64_t)((x19 + 8));
        x10 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)x9) <= ((int32_t)(*(int32_t*)((char*)(x10) + 0x20)))) {
            if (x8 == x21) goto loc_10a3528;
            x8 = (int64_t)((x19 + 16));
            loc_10a3368: // loop header
            x11 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (((int32_t)x9) <= ((int32_t)(*(int32_t*)((char*)(x11) + 0x20)))) {
                x8 = (int64_t)((x8 + 8));
                if (x20 != x8) goto loc_10a3368;
                goto loc_10a3528;
            }
            *(int64_t*)((char*)(x8) - 0x8) = x10;
            *(int64_t*)(x21) = x11;
        }
        if (x8 == x21) {
        } else {
            loc_10a33a4:
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x20));
            do {
                bool cond_61 = (((int32_t)x10) <= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x20))));
                int64_t prev_x8_61 = x8;
                x8 = (int64_t)((x8 + 0x8));
                x9 = (int64_t)(*(int64_t*)(prev_x8_61));
            } while (cond_61);
            x11 = (int64_t)((x8 - 8));
            do {
                x12 = (int64_t)(*(int64_t*)((x21 - 0x8)));
                x21 = (int64_t)((x21 - 0x8));
            } while (((int32_t)x10) > ((int32_t)(*(int32_t*)((char*)(x12) + 0x20))));
            if ((uint64_t)(x11) < (uint64_t)(x21)) goto loc_10a339c;
            x8 = 4;
            x19 = (int64_t)(x11);
            loc_10a33e0: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_10a305c;
            }
        }
        goto loc_10a3528;
        loc_10a339c: // loop header
        *(int64_t*)((char*)(x8) - 0x8) = x12;
        *(int64_t*)(x21) = x9;
        goto loc_10a33a4;
        loc_10a33fc:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x23));
        goto loc_10a33e0;
        loc_10a340c:
        x8 = 2;
        x19 = (int64_t)(x22);
        goto loc_10a33e0;
        loc_10a342c:
        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
            *(int64_t*)(x19) = x8;
            *(int64_t*)((char*)(x20) - 0x8) = x9;
        }
        goto loc_10a3528;
        loc_10a3450:
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x20));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x20));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x20));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
            if (((int32_t)x12) <= ((int32_t)x13)) goto loc_10a3498;
            *(int64_t*)(x19) = x10;
            goto loc_10a34a8;
        }
        if (((int32_t)x12) > ((int32_t)x13)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            *(int64_t*)((char*)(x19) + 0x10) = x8;
            if (((int32_t)x12) <= ((int32_t)x11)) goto loc_10a34b8;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x19) + 0x8) = x9;
            goto loc_10a34b8;
        }
        loc_10a34b4:
        x8 = (int64_t)(x10);
        loc_10a34b8:
        x9 = (int64_t)((x19 + 24));
        if (x9 != x20) {
            x10 = 0;
            loc_10a34d8:
            x11 = (int64_t)(*(int64_t*)(x9));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x20));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x8) + 0x20)))) {
                x8 = (int64_t)(x10);
                loc_10a34f0: // loop header
                *(int64_t*)((char*)((x19 + x8)) + 0x18) = *(int64_t*)((char*)((x19 + x8)) + 0x10);
                x13 = (int64_t)((x19 + x8));
                if (x8 != -16) {
                    x8 = (int64_t)((x8 - 8));
                    if (((int32_t)x12) > ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x13) + 0x8)) + 0x20)))) goto loc_10a34f0;
                }
                *(int64_t*)((char*)(x13) + 0x10) = x11;
            }
            x11 = (int64_t)((x9 + 8));
            if (x11 != x20) goto loc_10a34cc;
        }
        goto loc_10a3528;
        loc_10a3498:
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        if (((int32_t)x12) > ((int32_t)x11)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            loc_10a34a8:
            *(int64_t*)((char*)(x19) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_10a34b8;
        }
        goto loc_10a34b4;
        loc_10a34cc: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x11);
        x10 = (int64_t)((x10 + 8));
        goto loc_10a34d8;
        loc_10a3544:
        x8 = (int64_t)(*(int64_t*)(x19));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x20));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x20));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x20));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x8) + 0x20)))) {
            if (((int32_t)x13) <= ((int32_t)x12)) goto loc_10a3658;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x20) - 0x8) = x8;
            goto loc_10a3528;
        }
        if (((int32_t)x13) <= ((int32_t)x12)) goto loc_10a3528;
        *(int64_t*)((char*)(x19) + 0x8) = x10;
        *(int64_t*)((char*)(x20) - 0x8) = x9;
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) goto loc_10a3528;
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        goto loc_10a3528;
        loc_10a3574:
        return sub_10a3678(x19, (x19 + 8), (x19 + 16), x21);
        loc_10a3658:
        *(int64_t*)(x19) = x9;
        *(int64_t*)((char*)(x19) + 0x8) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) <= ((int32_t)x11)) goto loc_10a3528;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        *(int64_t*)((char*)(x20) - 0x8) = x8;
        goto loc_10a3528;
        // 0x10a3018..0x10a3678: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 108 basic blocks (1 unwind)
    }

    // helper @ 0x10a3678 (344 bytes, 86 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a3678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int32_t*)((*(int64_t*)(arg0) + 0x20)));
        x9 = (int64_t)(*(int64_t*)(arg2));
        x10 = (int64_t)((*(int64_t*)(arg0) + 0x20));
        x11 = (int64_t)(*(int64_t*)(arg0));
        x12 = (int64_t)(*(int64_t*)(arg1));
        x13 = (int64_t)((*(int64_t*)(arg1) + 0x20));
        x14 = (int64_t)((*(int64_t*)(arg2) + 0x20));
        x15 = (int64_t)(*(int32_t*)((*(int64_t*)(arg1) + 0x20)));
        x16 = (int64_t)(*(int32_t*)((*(int64_t*)(arg2) + 0x20)));
        if (((int32_t)(*(int32_t*)((*(int64_t*)(x1) + 0x20)))) > ((int32_t)(*(int32_t*)((*(int64_t*)(x0) + 0x20))))) {
            if (((int32_t)x16) <= ((int32_t)x15)) goto loc_10a36fc;
            *(int64_t*)(x0) = x9;
            *(int64_t*)(x2) = x11;
            x8 = 1;
            goto loc_10a3724;
        }
        if (((int32_t)x16) > ((int32_t)x15)) {
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x12;
            x8 = (int64_t)(*(int64_t*)(x1));
            x9 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) goto loc_10a3738;
            *(int64_t*)(x0) = x8;
            *(int64_t*)(x1) = x9;
            x8 = 2;
            x9 = (int64_t)(*(int64_t*)(x2));
            x10 = (int64_t)((*(int64_t*)(x2) + 32));
            goto loc_10a3750;
        }
        x8 = 0;
        x10 = (int64_t)(x14);
        loc_10a3750:
        x11 = (int64_t)(*(int64_t*)(x3));
        if (((int32_t)(*(int32_t*)((char*)(x11) + 0x20))) > ((int32_t)(*(int32_t*)(x10)))) {
            *(int64_t*)(x2) = x11;
            *(int64_t*)(x3) = x9;
            x9 = (int64_t)(*(int64_t*)(x2));
            x10 = (int64_t)(*(int64_t*)(x1));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) <= ((int32_t)(*(int32_t*)((char*)(x10) + 0x20)))) {
                return ((int32_t)((((int32_t)x8) + 1)));
            }
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x10;
            x9 = (int64_t)(*(int64_t*)(x1));
            x10 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) <= ((int32_t)(*(int32_t*)((char*)(x10) + 0x20)))) {
                return ((int32_t)((((int32_t)x8) + 2)));
            }
            *(int64_t*)(x0) = x9;
            *(int64_t*)(x1) = x10;
            x8 = (int64_t)((((int32_t)x8) + 3));
        }
        return ((int32_t)x8);
        loc_10a36fc:
        *(int64_t*)(x0) = x12;
        *(int64_t*)(x1) = x11;
        x9 = (int64_t)(*(int64_t*)(x2));
        x12 = (int64_t)((*(int64_t*)(x2) + 0x20));
        if (((int32_t)(*(int32_t*)((x9 + 0x20)))) > ((int32_t)x8)) {
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x11;
            x8 = 2;
            loc_10a3724:
            x9 = (int64_t)(x11);
            goto loc_10a3750;
        }
        x8 = 1;
        x10 = (int64_t)(x12);
        goto loc_10a3750;
        loc_10a3738:
        x8 = 1;
        x9 = (int64_t)(x12);
        x10 = (int64_t)(x13);
        goto loc_10a3750;
        // 0x10a3678..0x10a37d0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x10a37d0 (660 bytes, 165 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a37d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c0ff48) + (x8 << 2)) + g_data_0x1c0ff48)))))) { // jump table @ 0x1c0ff48
                case 0: case 1: goto loc_10a3a50;
                case 2: goto loc_10a3814;
                case 3: goto loc_10a3838;
                case 4: goto loc_10a3894;
                case 5: goto loc_10a38ac;
                default: goto loc_10a3868;
            }
            loc_10a3a50:
            return x0;
        }
        loc_10a3868:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x20));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x20));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
            if (((int32_t)x12) <= ((int32_t)x13)) goto loc_10a39a0;
            *(int64_t*)(arg0) = x10;
            goto loc_10a39b0;
        }
        if (((int32_t)x12) > ((int32_t)x13)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (((int32_t)x12) <= ((int32_t)x11)) goto loc_10a39c0;
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            goto loc_10a39c0;
        }
        loc_10a39bc:
        x8 = (int64_t)(x10);
        loc_10a39c0:
        x9 = (int64_t)((arg0 + 24));
        if (x9 != arg1) {
            x10 = 0;
            x11 = 0;
            loc_10a39e4:
            x12 = (int64_t)(*(int64_t*)(x9));
            x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x20));
            if (((int32_t)(*(int32_t*)((char*)(x12) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x8) + 0x20)))) {
                x14 = (int64_t)(x10);
                loc_10a39fc: // loop header
                *(int64_t*)((char*)((arg0 + x14)) + 0x18) = *(int64_t*)((char*)((arg0 + x14)) + 0x10);
                x8 = (int64_t)((arg0 + x14));
                if (x14 != -16) {
                    x14 = (int64_t)((x14 - 8));
                    if (((int32_t)x13) > ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x20)))) goto loc_10a39fc;
                }
                *(int64_t*)((char*)(x8) + 0x10) = x12;
                x0 = (int64_t)(((x9 + 8) == arg1));
                x11 = (int64_t)((((int32_t)x11) + 1));
                if (((int32_t)(x11)) == 8) goto loc_10a3a50;
            }
            x12 = (int64_t)((x9 + 8));
            if (x12 != arg1) goto loc_10a39d8;
        }
        loc_10a3a4c:
        x0 = 1;
        goto loc_10a3a50;
        loc_10a3814:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
        }
        goto loc_10a3a4c;
        loc_10a3838:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x20));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x20));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x8) + 0x20)))) {
            if (((int32_t)x13) <= ((int32_t)x12)) goto loc_10a3980;
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
            goto loc_10a3a4c;
        }
        if (((int32_t)x13) > ((int32_t)x12)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
            }
        }
        goto loc_10a3a4c;
        loc_10a3894:
        sub_10a3678(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8));
        goto loc_10a3a4c;
        loc_10a38ac:
        sub_10a3678(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x21 = (int64_t)((arg0 + 8));
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)((arg0 + 24));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
            *(int64_t*)(x23) = x8;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
            x8 = (int64_t)(*(int64_t*)(x23));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x20));
            x10 = (int64_t)(*(int64_t*)(x22));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) > ((int32_t)(*(int32_t*)((char*)(x10) + 0x20)))) {
                *(int64_t*)(x22) = x8;
                *(int64_t*)(x23) = x10;
                x10 = (int64_t)(*(int64_t*)(x21));
                if (((int32_t)x9) > ((int32_t)(*(int32_t*)((char*)(x10) + 0x20)))) {
                    *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    *(int64_t*)((char*)(arg0) + 0x10) = x10;
                    x11 = (int64_t)(*(int64_t*)(arg0));
                    if (((int32_t)x9) > ((int32_t)(*(int32_t*)((char*)(x11) + 0x20)))) {
                        *(int64_t*)(arg0) = x8;
                        *(int64_t*)((char*)(arg0) + 0x8) = x11;
                    }
                }
            }
        }
        goto loc_10a3a4c;
        loc_10a3980:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) > ((int32_t)x11)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
        }
        goto loc_10a3a4c;
        loc_10a39a0:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        if (((int32_t)x12) > ((int32_t)x11)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            loc_10a39b0:
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_10a39c0;
        }
        goto loc_10a39bc;
        loc_10a39d8: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x12);
        x10 = (int64_t)((x10 + 8));
        goto loc_10a39e4;
        // 0x10a37d0..0x10a3a64: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x10a4a6c (324 bytes, 81 instructions, role=helper_d6, classCallers=8)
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

    // helper @ 0x11ff49c (512 bytes, 128 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ff49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg2)));
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (*(int64_t*)((char*)(x0) + 0x210) != *(int64_t*)((char*)(x0) + 0x218)) {
            x26 = (int64_t)((arg1 + 1));
            x27 = (int64_t)((&local_20 | 1));
            x28 = (int64_t)((((int32_t)(local_c)) & 1));
            do {
                x22 = (int64_t)(*(int64_t*)(x24));
                if (x22 != 0) {
                    auto call_8_1 = HotUIButton_getRtClass_0xa39dc0();
                    auto vcall_8_2 = x22->vfunc_4(call_8_1);
                    x0 = (int64_t)(vcall_8_2);
                    if (((x0) & 1) != 0) {
                        auto call_9_1 = sub_8bdbb4(x22, /* sret_x8= */ &local_20);
                        auto v9_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                        x0 = (int64_t)(call_9_1);
                        x2 = (int64_t)(v9_2);
                        x8 = (int64_t)(*(uint8_t*)(arg1));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
                        x20 = (int64_t)(local_20);
                        if (x2 == ((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_28)) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
                            x1 = (int64_t)((((((int32_t)x20) & 1) == 0) ? x27 : local_30));
                            if ((((int32_t)x8) & 1) != 0) goto loc_11ff500;
                            if (x2 == 0) goto loc_11ff518;
                            x8 = (int64_t)((-x9));
                            x9 = (int64_t)(x26);
                            loc_11ff5ac: // loop header
                            if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                if (x8 != 0) goto loc_11ff5ac;
                                goto loc_11ff518;
                            }
                        }
                        x23 = 0;
                        if ((((int32_t)x20) & 1) != 0) {
                            loc_11ff5d8:
                            auto call_17_1 = operator_delete@plt(local_30);
                            x0 = (int64_t)(call_17_1);
                        }
                        loc_11ff5e0:
                        if (((int32_t)x23) != 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x70))) != ((int32_t)x28)) goto loc_11ff630;
                        }
                    }
                }
                x24 = (int64_t)((x24 + 8));
            } while (x24 != x25);
        }
        loc_11ff5fc: // loop header
        return x0;
        loc_11ff500: // loop header
        if (x2 != 0) {
            auto call_3_1 = memcmp@plt();
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)((((int32_t)(call_3_1)) == 0));
            if ((((int32_t)x20) & 1) != 0) goto loc_11ff5d8;
            goto loc_11ff5e0;
        }
        loc_11ff518: // loop header
        x23 = 1;
        if ((((int32_t)x20) & 1) == 0) {
            goto loc_11ff5e0;
        }
        goto loc_11ff5d8;
        loc_11ff630:
        x22->vfunc_44((((int32_t)(local_c)) & 1));
        sub_8bb01c(arg0);
        sub_8bbce4(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 184));
        sub_5b35e8(&local_18);
        auto call_23_7 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_23_7);
        goto loc_11ff5fc;
        // 0x11ff49c..0x11ff69c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x11ff69c (248 bytes, 62 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ff69c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (*(int64_t*)((char*)(x0) + 0x210) != *(int64_t*)((char*)(x0) + 0x218)) {
            do {
                x20 = (int64_t)(*(int64_t*)(x22));
                if (x20 != 0) {
                    auto call_2_1 = HotUIButton_getRtClass_0xa39dc0();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    x0 = (int64_t)(vcall_2_2);
                    if (((x0) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x8 == *(int64_t*)((char*)(sret_x8) + 0x10)) goto loc_11ff738;
                        *(int64_t*)(x8) = x20;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        goto loc_11ff728;
                    }
                }
                loc_11ff728: // loop header
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        return x0;
        loc_11ff738:
        auto call_8_1 = sub_11ffa50(sret_x8, sp);
        x0 = (int64_t)(call_8_1);
        goto loc_11ff728;
        // 0x11ff69c..0x11ff794: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x11ff794 (132 bytes, 33 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ff794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_11ff69c(/* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        if ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x8)) {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + (x8 << 3)));
            if (x0 != 0) goto loc_11ff7e8;
            goto loc_11ff7f0;
        }
        x19 = 0;
        if (x0 != 0) {
            loc_11ff7e8:
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_11ff7f0:
        return x19;
        // 0x11ff794..0x11ff818: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x11ffa50 (324 bytes, 81 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ffa50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_11ffb70;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_11ffafc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_11ffafc:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_11ffb08: // loop header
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
        loc_11ffb70:
        x23 = 0;
        goto loc_11ffb08;
        // 0x11ffa50..0x11ffb94: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12a8200 (88 bytes, 22 instructions, role=helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a8200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_5ab660(arg1, arg0);
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)))) {
                x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x48) == *(int64_t*)((char*)(arg0) + 0x48)));
                goto loc_12a824c;
            }
        }
        x0 = 0;
        loc_12a824c:
        return x0;
        // 0x12a8200..0x12a8258: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12a862c (664 bytes, 166 instructions, role=helper_d7, classCallers=6)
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

    // helper @ 0x12a88c4 (12 bytes, 3 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a88c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1a9) = 1;
        return;
        // 0x12a88c4..0x12a88d0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a88d0 (12 bytes, 3 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a88d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1a9) = 1;
        return;
        // 0x12a88d0..0x12a88dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a8bd4 (200 bytes, 50 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12a8bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = arg1;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 272), arg2);
        *(int64_t*)((char*)(arg0) + 0x118) = *(int64_t*)((char*)(arg2) + 0x8);
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x10)));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 272) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x28) : ((arg2 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x18)) >> 1) : *(int64_t*)((char*)(arg2) + 0x20));
            sub_5afa28((arg0 + 296), v1_1, v1_2);
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x30))) & 1) == 0) ? (arg2 + 49) : *(int64_t*)((char*)(arg2) + 0x40));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x30)) >> 1) : *(int64_t*)((char*)(arg2) + 0x38));
            sub_5afa28((arg0 + 320), v1_4, v1_5);
            *(int64_t*)((char*)(arg0) + 0x158) = *(int64_t*)((char*)(arg2) + 0x48);
            auto call_1_7 = sub_a028d4((arg0 + 352), *(int64_t*)((char*)(arg2) + 0x50), (arg2 + 88));
            x0 = (int64_t)(call_1_7);
        } else {
            *(int64_t*)((char*)(arg0) + 0x158) = *(int64_t*)((char*)(arg2) + 0x48);
        }
        *(uint8_t*)((char*)(arg0) + 0x1a8) = 1;
        return x0;
        // 0x12a8bd4..0x12a8c9c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x12a9138 (240 bytes, 60 instructions, role=helper_d7, classCallers=3)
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

    // helper @ 0x12ae070 (312 bytes, 78 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ae070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        x0 = (int64_t)((arg0 + 432));
        x22 = (int64_t)((((int32_t)(arg2)) & 1));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x1e0) = ((int32_t)x22);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 24;
        local_9 = 0x74786554;
        local_d = 0;
        sub_81cc84(arg0, sp, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 24;
        local_9 = 0x74786554;
        local_d = 0;
        auto call_4_1 = sub_81c924(arg0, sp, arg1);
        x0 = (int64_t)(call_4_1);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x12ae070..0x12ae1a8: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x12ae1a8 (196 bytes, 49 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ae1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_5ba964((arg0 + 432), g_data_0x1c48058, 0);
        std::string sso_0 = "CategoryText";
        auto call_0_2 = sub_81cc84(arg0, sp, 0);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x12ae1a8..0x12ae26c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12b022c (8 bytes, 2 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b022c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        return;
        // 0x12b022c..0x12b0234: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b0350 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto AdaptorMarketItemNavigationButton_getRtClass_0x12b0350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258f5c0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorMarketItemNavigationButton", call_1_2, &AdaptorMarketItemNavigationButton_construct_0x12b0420);
            AdaptorMarketItemNavigationButton_registerClass_0x12b0488();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5c0));
        }
        return x0;
        // 0x12b0350..0x12b03b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12b0420 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItemNavigationButton_construct_0x12b0420(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMarketItemNavigationButton + 840)), 1, (&vtable_AdaptorMarketItemNavigationButton + 928));
        *(int64_t*)(call_0_1) = &vtable_AdaptorMarketItemNavigationButton;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        return call_0_1;
        // 0x12b0420..0x12b0488: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12b0488 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto AdaptorMarketItemNavigationButton_registerClass_0x12b0488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorMarketItemNavigationButton_buildSymbols_0x12b0570, 280, 0);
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

    // helper @ 0x12b0570 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto AdaptorMarketItemNavigationButton_buildSymbols_0x12b0570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_0_1 = arg0->vfunc_11(sp);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f5c0));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x5c0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorMarketItemNavigationButton", call_3_2, &AdaptorMarketItemNavigationButton_construct_0x12b0420);
            AdaptorMarketItemNavigationButton_registerClass_0x12b0488();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x5c0));
        }
        auto call_4_1 = sub_163b0dc(x0, arg1);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x5c0));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x5c0) = call_5_1;
            auto call_5_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_5_1->vfunc_8("AdaptorMarketItemNavigationButton", call_5_2, &AdaptorMarketItemNavigationButton_construct_0x12b0420);
            auto call_5_4 = AdaptorMarketItemNavigationButton_registerClass_0x12b0488();
            x0 = (int64_t)(call_5_4);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x5c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        return x0;
        // 0x12b0570..0x12b06f8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x12b06f8 (8 bytes, 2 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b06f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        return;
        // 0x12b06f8..0x12b0700: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b08b0 (36 bytes, 9 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItemNavigationButton_0xb8_vfunc_4_0x12b08b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 2) {
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xa68));
            if (x0 != 0) {
                return sub_9fe4a8();
            }
        }
        return x0;
        // 0x12b08b0..0x12b08d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x12b097c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItemNavigationButton_0xb8_vfunc_0_0x12b097c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        // 0x12b097c..0x12b0984: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b0984 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItemNavigationButton_0xb8_vfunc_1_0x12b0984(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        return operator_delete@plt((this - 184));
        // 0x12b0984..0x12b09ac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b09ac (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItemNavigationButton_0xc0_vfunc_0_0x12b09ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        // 0x12b09ac..0x12b09b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b09b4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto AdaptorMarketItemNavigationButton_0xc0_vfunc_1_0x12b09b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        return operator_delete@plt((this - 192));
        // 0x12b09b4..0x12b09dc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b09dc (28 bytes, 7 instructions, role=helper_d8, classCallers=6)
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

    // helper @ 0x13ab7b4 (344 bytes, 86 instructions, role=helper_d6, classCallers=14)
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

    // helper @ 0x13d8028 (504 bytes, 126 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d8028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
        x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
        if (v0_1 == 7) {
            auto call_1_1 = memcmp@plt(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "Sprouts", 7);
            if (((int32_t)(call_1_1)) == 0) {
                auto call_2_1 = sub_13ab7b4();
                if (((call_2_1) & 1) == 0) goto loc_13d81c8;
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x22) == 0) ? x23 : x20) == 8) {
            if (*(int64_t*)(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) == 0x73656d7574736f43) {
                auto call_6_1 = sub_75c2b8();
                auto call_6_2 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_2);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("PurchasablePlantCostumes") + 0x10);
                *(__int128*)(call_6_2) = *(__int128*)("PurchasablePlantCostumes");
                *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
                auto call_6_3 = sub_75c7c0(call_6_1, sp);
                x20 = (int64_t)(((int32_t)(call_6_3)));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                if ((((int32_t)x20) & 1) == 0) goto loc_13d81c8;
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x22) == 0) ? x23 : x20) == 7) {
            auto call_11_1 = memcmp@plt(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "Pinatas", 7);
            if (((int32_t)(call_11_1)) == 0) {
                auto call_12_1 = sub_147d6e4();
                if (((call_12_1) & 1) == 0) {
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    if (x0 == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
                    }
                    auto vcall_15_1 = x0->vfunc_3();
                    if (((int32_t)(*(int32_t*)((char*)(vcall_15_1) + 0x8))) != 22) goto loc_13d81c8;
                }
            }
        }
        x0 = 1;
        loc_13d81cc:
        return x0;
        loc_13d81c8:
        x0 = 0;
        goto loc_13d81cc;
        // 0x13d8028..0x13d8220: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x1409584 (324 bytes, 81 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1409584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x22;
        auto call_5_1 = sub_dd2e94(arg1);
        x0 = (int64_t)(call_5_1);
        if (x0 != 0) {
            auto call_6_1 = sub_dd338c(/* sret_x8= */ &local_20);
            x0 = (int64_t)(call_6_1);
            if (arg1 != x22) {
                do {
                    x0 = (int64_t)(*(int64_t*)(x20));
                    if (x0 != 0) {
                        sub_1099d04(/* sret_x8= */ &local_8);
                        sub_140971c(arg0, &local_8);
                        x0 = (int64_t)(local_8);
                        if (x0 != 0) {
                            auto call_9_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_9_1);
                        }
                    }
                    x20 = (int64_t)((x20 + 8));
                } while (x22 != x20);
            }
            if (x20 != 0) {
                auto call_13_1 = operator_delete@plt(x20);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        // 0x1409584..0x14096c8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x140971c (232 bytes, 58 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140971c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x23) {
            x20 = (int64_t)((arg0 + 8));
            do {
                auto call_2_1 = sub_106501c(*(int64_t*)(x22), /* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_10;
                    *(__int128*)(x8) = *(__int128*)(&local_0);
                    local_10 = 0;
                    local_0 = 0;
                    *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 24);
                } else {
                    auto call_4_1 = sub_5b102c(x20, sp);
                    x0 = (int64_t)(call_4_1);
                    if (((local_0) & 1) != 0) {
                        auto call_5_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_5_1);
                    }
                }
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        return x0;
        // 0x140971c..0x1409804: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1409804 (636 bytes, 159 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1409804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x25 != x20) {
            x26 = (int64_t)((&local_10 | 1));
            loc_1409850: // loop header
            auto call_2_1 = sub_106501c(*(int64_t*)(x20), /* sret_x8= */ &local_10);
            x0 = (int64_t)(call_2_1);
            x24 = (int64_t)(local_10);
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x28 != x27) {
                x22 = (int64_t)((((((int32_t)x24) & 1) == 0) ? ((uint64_t)(x24) >> 1) : local_18));
                x23 = (int64_t)((((((int32_t)x24) & 1) == 0) ? x26 : local_20));
                do {
                    auto v4_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x27));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x27)) >> 1));
                    if (v4_1 == x22) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x22 == 0) goto loc_1409900;
                            x8 = (int64_t)((x27 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x23);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_14098f4;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_1409900;
                        }
                        if (x22 == 0) goto loc_1409900;
                        auto call_12_1 = memcmp@plt(x0, x23, x22);
                        x0 = (int64_t)(call_12_1);
                        if (((int32_t)(x0)) == 0) goto loc_1409900;
                    }
                    loc_14098f4:
                    x27 = (int64_t)((x27 + 24));
                } while (x27 != x28);
            }
            loc_1409900:
            if ((((int32_t)x24) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_15_1);
            }
            if (x28 == x27) {
                x20 = (int64_t)((x20 + 8));
                if (x20 != x25) goto loc_1409850;
            }
            if (x25 != x20) {
                x26 = (int64_t)((x20 + 8));
                if (x26 != x25) {
                    x27 = (int64_t)((&local_10 | 1));
                    do {
                        auto call_21_1 = sub_106501c(*(int64_t*)(x26), /* sret_x8= */ &local_10);
                        x0 = (int64_t)(call_21_1);
                        x19 = (int64_t)(local_10);
                        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        if (x24 != x28) {
                            x22 = (int64_t)((((((int32_t)x19) & 1) == 0) ? ((uint64_t)(x19) >> 1) : local_18));
                            x23 = (int64_t)((((((int32_t)x19) & 1) == 0) ? x27 : local_20));
                            do {
                                auto v23_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                                x8 = (int64_t)(*(uint8_t*)(x28));
                                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x28)) >> 1));
                                if (v23_1 == x22) {
                                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)));
                                    if ((((int32_t)x8) & 1) == 0) {
                                        if (x22 == 0) goto loc_14099ec;
                                        x8 = (int64_t)((x28 + 1));
                                        x9 = (int64_t)((-x9));
                                        x10 = (int64_t)(x23);
                                        do {
                                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_14099e0;
                                            x8 = (int64_t)((x8 + 1));
                                            x9 = (int64_t)((x9 + 1));
                                            x10 = (int64_t)((x10 + 1));
                                        } while (x9 != 0);
                                        goto loc_14099ec;
                                    }
                                    if (x22 == 0) goto loc_14099ec;
                                    auto call_31_1 = memcmp@plt(x0, x23, x22);
                                    x0 = (int64_t)(call_31_1);
                                    if (((int32_t)(x0)) == 0) goto loc_14099ec;
                                }
                                loc_14099e0:
                                x28 = (int64_t)((x28 + 24));
                            } while (x28 != x24);
                        }
                        loc_14099ec:
                        if ((((int32_t)x19) & 1) != 0) {
                            auto call_34_1 = operator_delete@plt(local_20);
                            x0 = (int64_t)(call_34_1);
                        }
                        if (x24 == x28) {
                            *(int64_t*)(x20) = *(int64_t*)(x26);
                            x20 = (int64_t)((x20 + 0x8));
                        }
                        x26 = (int64_t)((x26 + 8));
                    } while (x26 != x25);
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x8) {
            x19 = (int64_t)(((int64_t)((x8 - (x20 + (x8 - x20)))) >> 3));
            if ((x8 - (x20 + (x8 - x20))) != 0) {
                auto call_40_1 = memmove@plt(x20);
                x0 = (int64_t)(call_40_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = (x20 + (x19 << 3));
        }
        return x0;
        // 0x1409804..0x1409a80: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 45 basic blocks (0 unwind)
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
