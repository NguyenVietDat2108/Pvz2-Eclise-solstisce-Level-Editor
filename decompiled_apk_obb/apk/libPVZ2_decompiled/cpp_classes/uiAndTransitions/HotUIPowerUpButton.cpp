// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIPowerUpButton | VTable: 0x23ba740 (103 virtual slots) | type_info 0x23bab80
// C++ name: HotUIPowerUpButton
// Inheritance (RTTI primary bases): HotUIPowerUpButton -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIWidget@+0x0, Sexy::ButtonListener@+0x210
// Secondary vtable 0x23baa88 (offset_to_top -528, 9 slots): 0x9b2100, 0x9b21e4, 0x5daf20, 0x5afa04, 0x6d0fd4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIPowerUpButton : public HotUIWidget {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int64_t ptr_210; // +0x210
    int64_t ptr_218; // +0x218

    // vtable[0] @ 0x9b1d38 (104 bytes, 26 instructions)
    // strings: ["HotUIPowerUpButton"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575b98));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575b98) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIPowerUpButton", call_1_2, g_data_0x9b1da0);
            sub_9b1dfc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575b98));
        }
        return x0;
        // 0x9b1d38..0x9b1da0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9b1ec4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9b1ec4..0x9b1ecc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9b2094 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HotUIPowerUpButton;
        this->ptr_210 = (&vtable_HotUIPowerUpButton + 856);
        HotUIWidget_vfunc_12_0x8bd900(this, this->ptr_218);
        x0 = (int64_t)(this->ptr_218);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_218 = 0;
        }
        return HotUIWidget_vfunc_2_0x69d5cc(this);
        // 0x9b2094..0x9b2100: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x9b2170 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HotUIPowerUpButton;
        this->ptr_210 = (&vtable_HotUIPowerUpButton + 856);
        HotUIWidget_vfunc_12_0x8bd900(this, this->ptr_218);
        x0 = (int64_t)(this->ptr_218);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_218 = 0;
        }
        HotUIWidget_vfunc_2_0x69d5cc(this);
        return operator_delete@plt(this);
        // 0x9b2170..0x9b21e4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[95] @ 0x9b225c (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138b7bc(this);
        auto call_0_2 = operator_new@plt(776);
        sub_10b7a74(call_0_2, 0, *(int64_t*)((char*)(call_0_1) + 0x40), *(int64_t*)((char*)(*(int64_t*)((char*)(call_0_1) + 0x40)) + 0x18));
        this->ptr_218 = call_0_2;
        return this->vfunc_11(call_0_2) /* HotUIWidget::vfunc_11 */;
        // 0x9b225c..0x9b22d0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[98] @ 0x9b22d0 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_218))->vfunc_52(0, 0, this->i32_4c, this->i32_50);
        // 0x9b22d0..0x9b22f0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8a4280 (24 bytes, 6 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a929a4(arg1, arg2, (*(int64_t*)(arg0) + 1096));
        // 0x8a4280..0x8a4298: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b1dfc (200 bytes, 50 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b1dfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIPowerUpButton";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x9b1ecc, 544, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9b1dfc..0x9b1ec4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10b7a74 (448 bytes, 112 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b7a74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0;
        *(int64_t*)(arg0) = &vtable_PowerUpUIButton;
        *(int64_t*)((char*)(arg0) + 0x180) = (&vtable_PowerUpUIButton + 864);
        *(int64_t*)((char*)(arg0) + 0x2c8) = (&vtable_PowerUpUIButton + 904);
        local_10 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        sub_153bc90(sp, 1);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(arg0, ((int32_t)(((int32_t)(arg1)))), (arg0 + 712), &local_10, sp, call_0_3);
        x24 = (int64_t)(&vtable_PowerUpUIButton);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(int32_t*)((char*)(arg0) + 0x304) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e0) = 0;
        *(int64_t*)(arg0) = (x24 + 16);
        *(int64_t*)((char*)(arg0) + 0x180) = (x24 + 864);
        *(int64_t*)((char*)(arg0) + 0x2c8) = (x24 + 904);
        *(__int128*)((char*)(arg0) + 0x2d0) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x300) = 0;
        sub_10b7c34(arg0, arg2, arg3);
        auto v2_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258a460))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258a460) + 0x10) : (g_data_0x258a460 + 1));
        auto v2_3 = (((((int32_t)(*(uint8_t*)(g_data_0x258a480))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x258a480) + 0x10) : (g_data_0x258a480 + 1));
        auto call_2_4 = sub_12ba800(arg0, v2_2, v2_3);
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0x10b7a74..0x10b7c34: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x10b7c34 (912 bytes, 228 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b7c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f;
        int64_t local_28 = 0, local_50 = 0, local_58 = 0;
        auto call_0_1 = sub_138b7bc(arg0);
        auto call_0_2 = sub_138c790(call_0_1, arg2, arg1);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg2);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)((arg0 + 720));
            if (x20 != arg1) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v2_1);
            }
            x21 = (int64_t)((arg0 + 744));
            if (x21 != arg2) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5afa28(x21, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v4_1);
            }
            auto call_5_1 = sub_138c988(x22, x20);
            auto call_5_2 = sub_138e924(call_5_1, x21);
            sub_5b3d24((call_5_2 + 24), /* sret_x8= */ &local_58);
            sub_5b3d24((call_5_2 + 48), /* sret_x8= */ &local_50);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
            sub_63773c(&local_28, x22, 2);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_63773c(sp, x22, 2);
            sub_12ba628(arg0, &local_28, sp);
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x1a0));
            x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
            sub_1523624(x22);
            x23 = (int64_t)(call_17_3);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
            auto call_21_2 = sub_152362c(x23);
            ((auto(*)(...))(x25))(arg0, 0, 0, ((int32_t)x22), ((int32_t)(call_21_2)));
            auto call_21_4 = sub_8bf6fc();
            auto call_21_5 = sub_138b7bc();
            sub_8a293c(&local_28, call_21_4, call_21_5);
            auto call_21_7 = sub_8a4280(&local_28, x21, x20);
            s0 = (float)(((((call_21_7) & 1) != 0) ? 1.0f : 0.0f)); // 0x10b7f08
            *(uint8_t*)((char*)(arg0) + 0x300) = ((int32_t)((((int32_t)(call_21_7)) & 1)));
            *(float*)((char*)(arg0) + 0x304) = s0;
            RtWeakPtr_Reset_0x14d9154(&local_50, s0, 1.0f);
            auto call_21_9 = RtWeakPtr_Reset_0x14d9154(&local_58);
            x0 = (int64_t)(call_21_9);
        }
        return x0;
        // 0x10b7c34..0x10b7fc4: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // helper @ 0x12ba058 (152 bytes, 38 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_12ba0d8;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x22 = (int64_t)((x21 - 168));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x88))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x78));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_12ba0dc;
        }
        return x0;
        loc_12ba0d8:
        x0 = (int64_t)(x20);
        loc_12ba0dc:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x12ba058..0x12ba0f0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x12ba800 (96 bytes, 24 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = strlen@plt(arg1);
        sub_5afa28((arg0 + 656), arg1, call_0_1);
        auto call_0_3 = strlen@plt(arg2);
        return sub_5afa28((arg0 + 680), arg2, call_0_3);
        // 0x12ba800..0x12ba860: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138980c (104 bytes, 26 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138980c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25922a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25922a0) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("ArcadePropertySheet", call_1_2, g_data_0x13898dc);
            sub_1389940();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25922a0));
        }
        return x0;
        // 0x138980c..0x1389874: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x138c790 (504 bytes, 126 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_138c538((arg0 + 64), arg2);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)((arg0 + 64));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_138ca24(x21, arg2);
            local_10 = 0;
            local_0 = 0;
            x20 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_138c810;
            local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x20);
            goto loc_138c874;
        }
        x19 = 0;
        loc_138c8e4:
        return (((int32_t)x19) & 1);
        loc_138c810:
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_138c860;
                goto loc_138c870;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_138c860:
            memcpy@plt(x23, x22, x21);
            loc_138c870:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_138c874:
            sub_75ecec((sp + 24), (x20 + 24), /* sret_x8= */ sp);
            auto call_11_2 = sub_138e748((sp + 24), arg1);
            x19 = (int64_t)(((int32_t)(call_11_2)));
            x21 = (int64_t)((sp + 24));
            if (x21 != 0) {
                if (x20 != x21) {
                    do {
                        sub_75ebcc((x20 - 168));
                        x20 = (int64_t)((x20 - 168));
                    } while (x21 != x20);
                    x0 = (int64_t)(local_18);
                    goto loc_138c8cc;
                }
                x0 = (int64_t)(x21);
                loc_138c8cc:
                operator_delete@plt(x0);
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            goto loc_138c8e4;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x138c790..0x138c988: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0x138c988 (24 bytes, 6 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138ca24((arg0 + 64));
        return call_0_1;
        // 0x138c988..0x138c9a0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138e924 (24 bytes, 6 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138e93c((arg0 + 24));
        return call_0_1;
        // 0x138e924..0x138e93c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14829e8 (148 bytes, 37 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14829e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1babde0) /* rodata 0x1babde0: i32x4={16, 0, 1, 0} */;
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x145e8e8, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x14829e8..0x1482a7c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x165d8c0 (208 bytes, 52 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165d8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg1))));
        *(uint8_t*)((char*)(arg0) + 0x64) = 1;
        *(int64_t*)(arg0) = &vtable_Sexy_ButtonWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0xdc) = 0;
        *(int32_t*)((char*)(arg0) + 0xe4) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = arg2;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((char*)(arg0) + 0x120) = 0.0;
        *(__int128*)((char*)(arg0) + 0xcc) = 0.0;
        *(__int128*)((char*)(arg0) + 0xbc) = 0.0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        auto call_0_2 = Sexy_Widget_vfunc_45_0x14cc084(arg0, g_data_0x2555588, 6);
        *(int32_t*)((char*)(arg0) + 0x140) = -1;
        return call_0_2;
        // 0x165d8c0..0x165d990: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x23ba740) ---
    //   [0] 0x9b1d38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9b1ec4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9b2094  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x9b2170  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x8bd8dc  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [12] 0x8bd900  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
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
    //   [33] 0x8bda14  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x8bda60  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [38] 0x8bda48  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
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
    //   [92] 0x8bc26c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [93] 0x69d36c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [94] 0x8bda40  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [95] 0x9b225c  own implementation (rendered above); introduced by HotUIWidget
    //   [96] 0x69d374  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0x9b22d0  own implementation (rendered above); introduced by HotUIWidget
    //   [99] 0x8bbf18  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [100] 0x69d380  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [101] 0x69d388  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
};
