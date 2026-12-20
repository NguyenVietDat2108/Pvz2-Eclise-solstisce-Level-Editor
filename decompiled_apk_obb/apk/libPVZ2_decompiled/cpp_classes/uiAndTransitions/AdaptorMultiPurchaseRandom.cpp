// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorMultiPurchaseRandom | VTable: 0x2491e80 (104 virtual slots) | type_info 0x2492250
// C++ name: AdaptorMultiPurchaseRandom
// Inheritance (RTTI primary bases): AdaptorMultiPurchaseRandom -> AdaptorMultiPurchase -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24921d0 (offset_to_top -184, 9 slots): 0x10c942c, 0x10c9434, 0x5afa00, 0x5afa04, 0x5add00, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2492228 (offset_to_top -192, 4 slots): 0x10c945c, 0x10c9464, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorMultiPurchaseRandom : public AdaptorMultiPurchase {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_1a0; // +0x1a0

    // vtable[0] @ 0x10c7bd8 (104 bytes, 26 instructions)
    // strings: ["AdaptorMultiPurchaseRandom"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a580));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a580) = call_1_1;
            auto call_1_2 = sub_5ad42c();
            call_1_1->vfunc_8("AdaptorMultiPurchaseRandom", call_1_2, g_data_0x10c7c40);
            sub_10c7d4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a580));
        }
        return x0;
        // 0x10c7bd8..0x10c7c40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10c7e2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10c7e2c..0x10c7e34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10c9408 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorMultiPurchase_vfunc_2_0x5ad844(this);
        return operator_delete@plt(this);
        // 0x10c9408..0x10c942c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x10c7fc4 (312 bytes, 78 instructions)
    // strings: ["MultiPurchaseDialogRandom"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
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
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("MultiPurchaseDialogRandom") + 0x9);
        *(__int128*)(call_2_1) = *(__int128*)("MultiPurchaseDialogRandom");
        *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
        auto call_2_2 = sub_d1c45c(x20, sp, &local_20);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x10c7fc4..0x10c80fc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[101] @ 0x10c80fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorMultiPurchase_vfunc_101_0x5ae318(this);
        // 0x10c80fc..0x10c8100: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[103] @ 0x10c9204 (516 bytes, 129 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_30 = 0;
        local_20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10c93c8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_10c92ac;
                goto loc_10c92bc;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_10c92ac:
            memcpy@plt(x24, x23, x22);
            loc_10c92bc:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        AdaptorMultiPurchase_vfunc_103_0x5af050(this, ((int32_t)x20), &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10c93d0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_10c9354;
                goto loc_10c9364;
            }
            auto call_17_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_17_1);
            loc_10c9354:
            memcpy@plt(x23, x21, x22);
            loc_10c9364:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        auto call_20_1 = sub_10c8100(this, ((int32_t)x20), sp);
        x0 = (int64_t)(call_20_1);
        x20 = (int64_t)(((int32_t)(call_20_1)));
        if (((local_0) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_21_1);
        }
        if ((((int32_t)x20) & 1) != 0) {
            this->u8_1a0 = 1;
        }
        return x0;
        loc_10c93c8:
        throw_length_error_0x5ac64c(&local_20);
        loc_10c93d0:
        throw_length_error_0x5ac64c(sp);
        // 0x10c9204..0x10c9408: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ad42c (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ad42c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d40));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2569d40) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorMultiPurchase", call_1_2, g_data_0x5ad4fc);
            sub_5ad5e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d40));
        }
        return x0;
        // 0x5ad42c..0x5ad494: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5ad5e0 (204 bytes, 51 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ad5e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorMultiPurchase";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x5ad6b4, 416, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5ad5e0..0x5ad6ac: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5af610 (504 bytes, 126 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0x5afbe4 (252 bytes, 63 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5afbe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 6));
            if (((uint64_t)(x21) >> 58) != 0) goto loc_5afc70;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 6));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_5afe8c(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                    x21 = (int64_t)((x21 + 64));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_5afc70:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5afbe4..0x5afce0: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x5afce0 (428 bytes, 107 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5afce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x22) >= (uint64_t)(0x666666666666667)) goto loc_5afe2c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 * 40));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x8)));
                    *(int64_t*)(x20) = *(int64_t*)(x25);
                    *(int64_t*)((x20 + 0x10)) = 0;
                    *(int64_t*)((char*)(x20) + 0x18) = 0;
                    *(int64_t*)((char*)(x20) + 0x20) = 0;
                    x8 = (int64_t)((x25 + 0x10));
                    x21 = (int64_t)((x20 + 0x10));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x21) = *(__int128*)(x8);
                    } else {
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5afe24;
                        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                            x21 = (int64_t)((x21 + 0x1));
                            if (x22 != 0) goto loc_5afde0;
                            goto loc_5afdf0;
                        }
                        auto call_9_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x18) = x22;
                        *(int64_t*)((char*)(x20) + 0x20) = call_9_1;
                        *(int64_t*)((char*)(x20) + 0x10) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                        x21 = (int64_t)(call_9_1);
                        loc_5afde0:
                        auto call_10_1 = memcpy@plt(x21, x23, x22);
                        x0 = (int64_t)(call_10_1);
                        loc_5afdf0:
                        *(uint8_t*)((char*)(x21) + x22) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x25 = (int64_t)((x25 + 40));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_5afe24:
        throw_length_error_0x5ac64c(x21);
        loc_5afe2c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5afce0..0x5afe8c: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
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

    // helper @ 0x81c994 (112 bytes, 28 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_93d578();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x20->vfunc_104(arg2);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81c994..0x81ca04: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x81cb30 (184 bytes, 46 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cb30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_14210f4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                sub_5b3d24(arg2, /* sret_x8= */ sp);
                sub_1421460(x20, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81cb30..0x81cbe8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc6f24c (172 bytes, 43 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xdcf690 (400 bytes, 100 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcf690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        sub_dcdf20(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_dcf820(&local_8, arg2);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (x21 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_60);
                goto loc_dcf70c;
            }
            x0 = (int64_t)(x21);
            loc_dcf70c:
            operator_delete@plt(x0);
        }
        if (((local_48) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_dcf76c;
            loc_dcf724: // loop header
            if (((local_8) & 1) != 0) {
                loc_dcf72c: // loop header
                operator_delete@plt(local_18);
            }
            loc_dcf734: // loop header
            return ((int32_t)x19);
        }
        operator_delete@plt(local_58);
        if (((local_28) & 1) == 0) goto loc_dcf724;
        loc_dcf76c:
        operator_delete@plt(local_38);
        if (((local_8) & 1) != 0) goto loc_dcf72c;
        goto loc_dcf734;
        // 0xdcf690..0xdcf820: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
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

    // helper @ 0x10c7d4c (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c7d4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("AdaptorMultiPurchaseRandom") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorMultiPurchaseRandom");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x10c7e34, 424, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10c7d4c..0x10c7e2c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10c8100 (1220 bytes, 305 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10c8100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_150 = 0, local_154 = 0, local_158 = 0, local_168 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_d8 = 0, local_m10 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_ma0 = 0, local_ma8 = 0, local_mb0 = 0, local_mb8 = 0, local_mc0 = 0;
        local_m28 = 0;
        local_m20 = 0;
        local_m30 = 0;
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_m20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_m30) = *(__int128*)(x2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10c8484;
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_m30 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_m30 | 1));
                if (x21 != 0) goto loc_10c81a4;
                goto loc_10c81b4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_m28 = (int64_t)(x21);
            local_m20 = (int64_t)(call_6_1);
            local_m30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            x24 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
            loc_10c81a4:
            memcpy@plt(x23, x22, x21);
            loc_10c81b4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_dcf360(&local_m10, &local_m30, /* sret_x8= */ &local_ma8);
        local_mc0 = 0;
        local_mb8 = 0;
        local_mb0 = 0;
        local_mc0 = 14;
        auto call_9_2 = sub_dcf690(&local_m10, &local_m30, &local_mc0);
        x21 = (int64_t)(((int32_t)(call_9_2)));
        if (((local_mc0) & 1) != 0) {
            operator_delete@plt(local_mb0);
        }
        if (((int32_t)x21) >= 1) {
            if ((uint64_t)(((int64_t)((local_ma0 - local_ma8)) >> 6)) >= (uint64_t)(2)) {
                local_mc0 = 0;
                local_mb8 = 0;
                local_mb0 = 0;
                local_158 = 0;
                local_168 = 0;
                local_150 = 0;
                auto call_13_1 = sub_5af610(&local_d8, &local_ma8);
                sub_10c85c4(call_13_1, &local_d8, 0, &local_mc0, &local_158, &local_154, &local_150);
                sub_5af808(&local_d8);
                sub_5af610(&local_60, &local_ma8);
                if (x23 != x24) {
                    x22 = (int64_t)("Bonus");
                    do {
                        auto v15_1 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x28)) >> 1) : *(int64_t*)((char*)(x23) + 0x30));
                        x8 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x28));
                        if (v15_1 != 5) goto loc_10c82e8;
                        auto call_16_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (x23 + 41) : *(int64_t*)((char*)(x23) + 0x38)), x22, 5);
                        if (((int32_t)(call_16_1)) != 0) goto loc_10c82e8;
                        x23 = (int64_t)((x23 + 64));
                    } while (x24 != x23);
                }
                x22 = 0;
                goto loc_10c82ec;
            }
        }
        x19 = 0;
        loc_10c83f0:
        sub_5af808(&local_ma8);
        if (((local_m30) & 1) != 0) {
            operator_delete@plt(local_m20);
        }
        return ((int32_t)x19);
        loc_10c82e8:
        x22 = (int64_t)(*(int32_t*)((char*)(x23) + 0x18));
        loc_10c82ec:
        sub_5af808(&local_60);
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        sub_14d5764("%d", (((int32_t)((((int32_t)x21) * ((int32_t)x20)))) * ((int32_t)x22)), /* sret_x8= */ sp);
        sub_14cfa34(sp, /* sret_x8= */ &local_18);
        sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ &local_48);
        if (((local_18) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_10c8448;
            loc_10c8350: // loop header
            if (((local_30) & 1) != 0) {
                loc_10c8358: // loop header
                operator_delete@plt(local_40);
            }
            loc_10c8360: // loop header
            std::string sso_30 = "RandomCatIntroLabel";
            sub_81c924(this, &sso_30, &local_48);
            s0 = (float)(simd_scvtf(*(float*)(&local_150))); // 0x10c83b4
            s1 = (float)(simd_scvtf(*(float*)(&local_154))); // 0x10c83b8
            sub_10c8a2c(this, &local_158, &local_mc0, s0, s1);
            if (((local_48) & 1) != 0) goto loc_10c845c;
            if (((local_158) & 1) != 0) goto loc_10c846c;
            loc_10c83dc: // loop header
            if (((local_mc0) & 1) != 0) {
                loc_10c83e4: // loop header
                operator_delete@plt(local_mb0);
            }
            loc_10c83ec: // loop header
            x19 = 1;
            goto loc_10c83f0;
        }
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_10c8350;
        loc_10c8448:
        operator_delete@plt(local_10);
        if (((local_30) & 1) != 0) goto loc_10c8358;
        goto loc_10c8360;
        loc_10c845c:
        operator_delete@plt(local_58);
        if (((local_158) & 1) == 0) goto loc_10c83dc;
        loc_10c846c:
        operator_delete@plt(local_168);
        if (((local_mc0) & 1) != 0) goto loc_10c83e4;
        goto loc_10c83ec;
        loc_10c8484:
        throw_length_error_0x5ac64c(&local_m30);
        // 0x10c8100..0x10c85c4: 305 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 78 basic blocks (9 unwind)
    }

    // helper @ 0x10c85c4 (976 bytes, 244 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c85c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        local_8 = (int64_t)(arg6);
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x23 != x25) {
            local_0 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x19 = (int64_t)((&local_40 | 4));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x28)) >> 1) : *(int64_t*)((char*)(x23) + 0x30));
                x8 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x28));
                if (v2_1 == 5) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (x23 + 41) : *(int64_t*)((char*)(x23) + 0x38)), "Bonus", 5);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) == 0) goto loc_10c86e8;
                }
                if ((((int32_t)x24) & 1) == 0) {
                    loc_10c866c: // loop header
                    x27 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                    if (x27 == 0) {
                        auto call_6_1 = operator_new@plt(64);
                        *(int64_t*)(&g_data_0x256a018) = call_6_1;
                        *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                        *(int64_t*)(call_6_1) = local_0;
                        *(int64_t*)((call_6_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                        *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_6_1) + 0x3c) = -1;
                        x27 = (int64_t)(call_6_1);
                    }
                    auto call_7_1 = sub_5badac((x27 + 8), x23);
                    x28 = (int64_t)(call_7_1);
                    if ((x27 + 16) != x28) {
                        RtWeakPtr_InitNull_0x14d90dc();
                        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x28 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc();
                    }
                    x27 = (int64_t)RtWeakPtr_Resolve(&local_58);
                    sub_c6f24c(x27, /* sret_x8= */ &local_10);
                    sub_14cfd1c(&local_10, /* sret_x8= */ &local_28);
                    sub_14a2e4c(&local_28, /* sret_x8= */ &local_40);
                    if (((local_28) & 1) != 0) {
                        operator_delete@plt(local_38);
                    }
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    x27 = (int64_t)RtWeakPtr_Resolve(&local_58);
                    if (((int32_t)(*(uint8_t*)((char*)(x27) + 0x71))) != 0) {
                        auto v25_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
                        if (v25_1 != 0) {
                            sub_5b7308(arg3, "\n", 1);
                        }
                        sub_5b7308(arg3, ((((local_40) & 1) == 0) ? x19 : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
                        x8 = (int64_t)(arg5);
                        goto loc_10c8894;
                    }
                    auto v28_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
                    if (v28_1 != 0) {
                        sub_5b7308(arg4, "\n", 1);
                    }
                    sub_5b7308(arg4, ((((local_40) & 1) == 0) ? x19 : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
                    x8 = (int64_t)(local_8);
                    loc_10c8894:
                    *(int32_t*)(x8) = ((int32_t)((((int32_t)(*(int32_t*)(x8))) + ((int32_t)(*(int32_t*)((char*)(x23) + 0x20))))));
                    if (((local_40) & 1) != 0) {
                        operator_delete@plt(local_50);
                    }
                    auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_58);
                    x0 = (int64_t)(call_33_1);
                }
                loc_10c88bc:
                x23 = (int64_t)((x23 + 64));
            } while (x25 != x23);
        }
        return x0;
        loc_10c86e8:
        if ((((int32_t)x24) & 1) != 0) {
            goto loc_10c866c;
        }
        goto loc_10c88bc;
        // 0x10c85c4..0x10c8994: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (6 unwind)
    }

    // helper @ 0x10c8a2c (2008 bytes, 502 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c8a2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        float s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        sub_14a2f54("[", (farg0 / (farg0 + farg1)), /* sret_x8= */ &local_78);
        x1 = (int64_t)(((int32_t)roundf(((farg0 / (farg0 + farg1)) * 100.0f)))); // 0x10c8a8c
        sub_14d5764("%d", x1, /* sret_x8= */ &local_40);
        sub_14cfa34(&local_40, /* sret_x8= */ &local_60);
        sub_14a4c04(&local_78, "{", &local_60, /* sret_x8= */ &local_90);
        x20 = (int64_t)(arg1);
        s9 = (float)(100.0f);
        s10 = (float)((farg0 + farg1));
        if (((local_60) & 1) == 0) {
            if (((local_40) & 1) != 0) goto loc_10c8d08;
            loc_10c8ad4: // loop header
            if (((local_78) & 1) != 0) {
                loc_10c8adc: // loop header
                operator_delete@plt(local_88);
            }
            loc_10c8ae4: // loop header
            sub_14a2f54("[", /* sret_x8= */ &local_60);
            x1 = (int64_t)(((int32_t)roundf(((farg1 / s10) * s9)))); // 0x10c8afc
            sub_14d5764("%d", x1, ((farg1 / s10) * s9), /* sret_x8= */ &local_28);
            sub_14cfa34(&local_28, /* sret_x8= */ &local_40);
            sub_14a4c04(&local_60, "{", &local_40, /* sret_x8= */ &local_78);
            if (((local_40) & 1) != 0) goto loc_10c8d1c;
            if (((local_28) & 1) != 0) goto loc_10c8d2c;
            loc_10c8b44: // loop header
            if (((local_60) & 1) != 0) {
                loc_10c8b4c: // loop header
                operator_delete@plt(local_70);
            }
            loc_10c8b54: // loop header
            auto v8_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            if (v8_1 == 0) goto loc_10c8d40;
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            auto call_9_1 = operator_new@plt(32);
            local_70 = (int64_t)(call_9_1);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_9_1) + 0xf) = *(int64_t*)((char*)("RandomCat1ContentsLabel") + 0xf);
            *(__int128*)(call_9_1) = *(__int128*)("RandomCat1ContentsLabel");
            *(uint8_t*)((char*)(call_9_1) + 0x17) = 0;
            sub_81c924(arg0, &local_60, arg2);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            auto call_11_1 = operator_new@plt(32);
            local_70 = (int64_t)(call_11_1);
            *(int64_t*)((char*)(call_11_1) + 0xf) = *(int64_t*)((char*)("RandomCat2ContentsLabel") + 0xf);
            *(__int128*)(call_11_1) = *(__int128*)("RandomCat2ContentsLabel");
            *(__int128*)(&local_60) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_11_1) + 0x17) = 0;
            sub_81c924(arg0, &local_60, arg1);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            auto call_13_1 = operator_new@plt(32);
            local_70 = (int64_t)(call_13_1);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_13_1) + 0x10) = *(int64_t*)((char*)("RandomCat1ContentsHeader") + 0x10);
            *(__int128*)(call_13_1) = *(__int128*)("RandomCat1ContentsHeader");
            *(uint8_t*)((char*)(call_13_1) + 0x18) = 0;
            sub_81c924(arg0, &local_60, &local_78);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            auto call_15_1 = operator_new@plt(32);
            local_70 = (int64_t)(call_15_1);
            *(int64_t*)((char*)(call_15_1) + 0x10) = *(int64_t*)((char*)("RandomCat2ContentsHeader") + 0x10);
            *(__int128*)(call_15_1) = *(__int128*)("RandomCat2ContentsHeader");
            *(__int128*)(&local_60) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_15_1) + 0x18) = 0;
            auto call_15_2 = sub_81c924(arg0, &local_60, &local_90);
            x0 = (int64_t)(call_15_2);
            if (((local_60) & 1) != 0) {
                auto call_16_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_16_1);
            }
            auto v17_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            if (v17_1 != 0) goto loc_10c9010;
            goto loc_10c8efc;
        }
        operator_delete@plt(local_70);
        if (((local_40) & 1) == 0) goto loc_10c8ad4;
        loc_10c8d08:
        operator_delete@plt(local_50);
        if (((local_78) & 1) != 0) goto loc_10c8adc;
        goto loc_10c8ae4;
        loc_10c8d1c:
        operator_delete@plt(local_50);
        if (((local_28) & 1) == 0) goto loc_10c8b44;
        loc_10c8d2c:
        operator_delete@plt(local_38);
        if (((local_60) & 1) != 0) goto loc_10c8b4c;
        goto loc_10c8b54;
        loc_10c8d40:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_25_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_25_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_25_1) + 0xf) = *(int64_t*)((char*)("RandomCat1ContentsLabel") + 0xf);
        *(__int128*)(call_25_1) = *(__int128*)("RandomCat1ContentsLabel");
        *(uint8_t*)((char*)(call_25_1) + 0x17) = 0;
        sub_81c924(arg0, &local_60, arg1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_27_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_27_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_27_1) + 0x10) = *(int64_t*)((char*)("RandomCat1ContentsHeader") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("RandomCat1ContentsHeader");
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(call_27_1) = *(__int128*)("RandomCat1ContentsHeader");
        *(uint8_t*)((char*)(call_27_1) + 0x18) = 0;
        sub_81c924(arg0, &local_60, &local_90);
        x20 = (int64_t)(*(int64_t*)((char*)("RandomCat1ContentsHeader") + 0x10));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_29_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_29_1);
        *(int64_t*)((char*)(call_29_1) + 0x10) = x20;
        *(uint8_t*)((char*)(call_29_1) + 0x18) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(__int128*)(call_29_1) = *(__int128*)(&local_0);
        sub_153bc90(&local_40, 1);
        sub_81c994(arg0, &local_60, &local_40);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_31_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_31_1);
        *(uint8_t*)((char*)(call_31_1) + 0x1c) = 0;
        local_40 = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_31_1) + 0xc) = *(__int128*)((char*)("RandomCat1ContentsHeaderIcon") + 0xc);
        *(__int128*)(call_31_1) = *(__int128*)("RandomCat1ContentsHeaderIcon");
        local_50 = 0;
        auto call_31_2 = operator_new@plt(48);
        local_50 = (int64_t)(call_31_2);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_31_2) + 0x1e) = *(int64_t*)((char*)("IMAGE_UI_STOREMULTI_SEEDPACKETMINIICON") + 0x1e);
        *(__int128*)(call_31_2) = *(__int128*)("IMAGE_UI_STOREMULTI_SEEDPACKETMINIICON");
        *(__int128*)((char*)(call_31_2) + 0x10) = *(__int128*)((char*)("IMAGE_UI_STOREMULTI_SEEDPACKETMINIICON") + 0x10);
        *(uint8_t*)((char*)(call_31_2) + 0x26) = 0;
        sub_81cb30(arg0, &local_60, &local_40);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        loc_10c8efc:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_35_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_35_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_35_1) + 0xf) = *(int64_t*)((char*)("RandomCat2ContentsLabel") + 0xf);
        *(__int128*)(call_35_1) = *(__int128*)("RandomCat2ContentsLabel");
        *(uint8_t*)((char*)(call_35_1) + 0x17) = 0;
        sub_81cc84(arg0, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_37_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_37_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_37_1) + 0x10) = *(int64_t*)((char*)("RandomCat2ContentsHeader") + 0x10);
        *(__int128*)(call_37_1) = *(__int128*)("RandomCat2ContentsHeader");
        *(uint8_t*)((char*)(call_37_1) + 0x18) = 0;
        sub_81cc84(arg0, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_39_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_39_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_39_1) + 0xc) = *(__int128*)((char*)("RandomCat2ContentsHeaderIcon") + 0xc);
        *(__int128*)(call_39_1) = *(__int128*)("RandomCat2ContentsHeaderIcon");
        *(uint8_t*)((char*)(call_39_1) + 0x1c) = 0;
        auto call_39_2 = sub_81cc84(arg0, &local_60, 0);
        x0 = (int64_t)(call_39_2);
        if (((local_60) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_40_1);
        }
        loc_10c9010:
        if (((local_78) & 1) != 0) {
            auto call_42_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_42_1);
        }
        if (((local_90) & 1) != 0) {
            auto call_44_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_44_1);
        }
        return x0;
        // 0x10c8a2c..0x10c9204: 502 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 105 basic blocks (27 unwind)
    }

    // --- Complete Virtual Slot Table (104 slots of 0x2491e80) ---
    //   [0] 0x10c7bd8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10c7e2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5ad844  inherited, implemented by AdaptorMultiPurchase; introduced by Sexy::RtObject
    //   [3] 0x10c9408  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x5af9b0  inherited, implemented by AdaptorMultiPurchase; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5adbcc  inherited, implemented by AdaptorMultiPurchase; introduced by Sexy::WidgetContainer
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
    //   [94] 0x5adc44  inherited, implemented by AdaptorMultiPurchase; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x10c7fc4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x5ade2c  inherited, implemented by AdaptorMultiPurchase; introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0x10c80fc  own implementation (rendered above); introduced by AdaptorMultiPurchase
    //   [102] 0x5aeec4  inherited, implemented by AdaptorMultiPurchase; introduced by AdaptorMultiPurchase
    //   [103] 0x10c9204  own implementation (rendered above); introduced by AdaptorMultiPurchase
};
