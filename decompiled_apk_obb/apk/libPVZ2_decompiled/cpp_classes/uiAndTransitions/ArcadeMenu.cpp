// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ArcadeMenu | VTable: 0x241ff60 (92 virtual slots) | type_info 0x2420240
// C++ name: ArcadeMenu
// Inheritance (RTTI primary bases): ArcadeMenu -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class ArcadeMenu : public Sexy_Widget {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    uint8_t u8_e9; // +0xe9

    // vtable[2] @ 0xc90bd4 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ArcadeMenu;
        sub_c90db4((this + 184));
        x20 = (int64_t)((this + 184));
        x21 = (int64_t)(this->ptr_c0);
        x22 = (int64_t)(this->ptr_c8);
        if (x21 != x22) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x8 = (int64_t)(this->ptr_c8);
            x9 = (int64_t)(this->ptr_c0);
            if (x8 != x9) {
                this->ptr_c8 = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0xc90bd4..0xc90c64: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc90c64 (336 bytes, 84 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ArcadeMenu;
        x8 = (int64_t)((this->ptr_c8 - this->ptr_c0));
        x20 = (int64_t)(this->ptr_c0);
        x21 = (int64_t)(this->ptr_c8);
        if (x8 != 0) {
            auto v1_1 = *(int64_t*)((char*)(x20) + (((uint64_t)((*(int64_t*)((this + 0xe0)) + this->ptr_d8)) >> 6) & 0x3fffffffffffff8));
            auto v1_2 = (*(int64_t*)((x20 + (((uint64_t)(this->ptr_d8) >> 6) & 0x3fffffffffffff8))) + ((this->ptr_d8 & 0x1ff) << 3));
            x9 = (int64_t)((this + 0xe0));
            x10 = (int64_t)((x20 + (((uint64_t)(this->ptr_d8) >> 6) & 0x3fffffffffffff8)));
            x11 = (int64_t)((v1_1 + (((*(int64_t*)((this + 0xe0)) + this->ptr_d8) & 0x1ff) << 3)));
            x12 = (int64_t)(v1_2);
            loc_c90cd8: // loop header
            if (x11 == x12) goto loc_c90cfc;
            x12 = (int64_t)((x12 + 8));
            if ((x12 - *(int64_t*)(x10)) != 4096) goto loc_c90cd8;
            goto loc_c90cd4;
        }
        x9 = (int64_t)((this + 224));
        loc_c90cfc:
        *(int64_t*)(x9) = 0;
        x8 = (int64_t)(((int64_t)(x8) >> 3));
        if ((uint64_t)(x8) >= (uint64_t)(3)) {
            do {
                operator_delete@plt(*(int64_t*)(x20));
                this->ptr_c0 = (this->ptr_c0 + 8);
                x8 = (int64_t)(((int64_t)((this->ptr_c8 - (this->ptr_c0 + 8))) >> 3));
                x20 = (int64_t)((this->ptr_c0 + 8));
                x21 = (int64_t)(this->ptr_c8);
            } while ((uint64_t)(x8) > (uint64_t)(2));
        }
        if (x8 != 2) {
            if (x8 != 1) goto loc_c90d50;
            x8 = 0x100;
            goto loc_c90d4c;
        }
        x8 = 0x200;
        loc_c90d4c:
        this->ptr_d8 = x8;
        loc_c90d50:
        if (x20 != x21) {
            do {
                operator_delete@plt(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 0x8));
            } while (x21 != x20);
            x8 = (int64_t)(this->ptr_c8);
            x9 = (int64_t)(this->ptr_c0);
            if (x8 != x9) {
                this->ptr_c8 = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(this->ptr_b8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        loc_c90cd4: // loop header
        int64_t prev_x10_2 = x10;
        x10 = (int64_t)((x10 + 0x8));
        x12 = (int64_t)(*(int64_t*)((prev_x10_2 + 0x8)));
        goto loc_c90cd8;
        // 0xc90c64..0xc90db4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xc908cc (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_e9)) == 0) {
            auto call_1_1 = sub_cabc68(*(int64_t*)(0x2574520));
            if (((int32_t)(call_1_1)) == 20) {
                auto call_2_1 = sub_5c07e4();
                if (((call_2_1) & 1) == 0) goto loc_c90914;
            }
            sub_c902a8(this);
            this->u8_e9 = 1;
        }
        loc_c90914:
        auto call_4_1 = sub_cabc68(*(int64_t*)(0x2574520));
        if (((int32_t)(call_4_1)) == 20) {
            sub_5c05bc();
        }
        return Sexy_WidgetContainer_vfunc_33_0x163f4cc(this);
        // 0xc908cc..0xc90940: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xc90940 (300 bytes, 75 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_e9)) != 0) {
            if (*(int64_t*)((char*)(x0) + 0xe0) != 0) {
                auto call_2_1 = sub_cabc68(*(int64_t*)(0x2574520));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) == 20) {
                    local_8 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 0;
                    auto call_3_1 = operator_new@plt(56000);
                    local_10 = (int64_t)(call_3_1);
                    local_18 = (int64_t)(call_3_1);
                    local_20 = (int64_t)((call_3_1 + 56000));
                    sub_5c1128(&local_8);
                    auto call_3_3 = sub_135a674(&local_8);
                    x20 = (int64_t)(*(int64_t*)(call_3_3));
                    x22 = (int64_t)(*(int64_t*)((char*)(call_3_3) + 0x8));
                    if (x20 != x22) {
                        do {
                            sub_154e9ac(arg1);
                            x20->vfunc_5(arg1);
                            sub_154eb48(arg1);
                            x20 = (int64_t)((x20 + 56));
                        } while (x22 != x20);
                    }
                    x0 = (int64_t)(local_10);
                    if (x0 != 0) {
                        local_18 = (int64_t)(x0);
                        auto call_6_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_6_1);
                    }
                }
            }
        }
        return x0;
        // 0xc90940..0xc90a6c: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // vtable[76] @ 0xc90aa4 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_e9)) != 0) {
            auto call_1_1 = sub_cabc68(*(int64_t*)(0x2574520));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 20) {
                return sub_5c011c(*(int32_t*)((char*)(arg1) + 0x10), *(int32_t*)((char*)(arg1) + 0x14), 200);
            }
        }
        return x0;
        // 0xc90aa4..0xc90af4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xc90af4 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_e9)) != 0) {
            auto call_1_1 = sub_cabc68(*(int64_t*)(0x2574520));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 20) {
                return sub_5c03a4(*(int32_t*)((char*)(arg1) + 0x10), *(int32_t*)((char*)(arg1) + 0x14), 200);
            }
        }
        return x0;
        // 0xc90af4..0xc90b44: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[78] @ 0xc90b44 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_e9)) != 0) {
            auto call_1_1 = sub_cabc68(*(int64_t*)(0x2574520));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 20) {
                return sub_5c01f8(*(int32_t*)((char*)(arg1) + 0x10), *(int32_t*)((char*)(arg1) + 0x14), 200);
            }
        }
        return x0;
        // 0xc90b44..0xc90b94: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[79] @ 0xc90b94 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_e9)) != 0) {
            auto call_1_1 = sub_cabc68(*(int64_t*)(0x2574520));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 20) {
                return sub_5c01f8(-100, -100, 0);
            }
        }
        return x0;
        // 0xc90b94..0xc90bd4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bfdbc (560 bytes, 140 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bfdbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, 62, /* sret_x8= */ &local_18);
        loc_5bfe7c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_8_2 = x22->vfunc_19(((int32_t)x21), ((int32_t)x20));
            if (((vcall_8_2) & 1) != 0) {
                auto call_9_1 = sub_5bffec(x22);
                if ((uint64_t)(((int32_t)((((int32_t)(call_9_1)) & 255)))) <= (uint64_t)(((uint8_t)(((int32_t)x19))))) goto loc_5bff54;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5bfe7c;
        }
        x22 = 0;
        loc_5bff5c:
        sub_14ea1fc(&local_18);
        return x22;
        loc_5bff54:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_5bff5c;
        // 0x5bfdbc..0x5bffec: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x5bffec (208 bytes, 52 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bffec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xaa))) != 0) {
            x8 = (int64_t)((arg0 + 169));
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 80));
            x8 = (int64_t)((x19 + 210));
        }
        x0 = (int64_t)(*(uint8_t*)(x8));
        return x0;
        // 0x5bffec..0x5c00bc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5c011c (220 bytes, 55 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c011c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5bfdbc(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x0 != 0) {
            x0->vfunc_16(((int32_t)x20), ((int32_t)x19));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x0 + 0x8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8(g_data_0x256a050, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = 1;
        }
        return x0;
        // 0x5c011c..0x5c01f8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x5c01f8 (428 bytes, 107 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c01f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256a050);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(g_data_0x256a050);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(g_data_0x256a050);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(g_data_0x256a050, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_11_5 = x21->vfunc_19(((int32_t)x20), ((int32_t)x19));
        if (((vcall_11_5) & 1) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x199))) == 0) goto loc_5c0374;
        }
        x21->vfunc_17(((int32_t)x20), ((int32_t)x19));
        x0 = 1;
        loc_5c034c: // loop header
        *(uint16_t*)((char*)(x21) + 0x198) = 0;
        goto loc_5c0350;
        loc_5c0374:
        x0 = 0;
        goto loc_5c034c;
        // 0x5c01f8..0x5c03a4: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x5c03a4 (232 bytes, 58 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c03a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5be054(g_data_0x256a050);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(g_data_0x256a050);
            auto vcall_5_2 = x21->vfunc_15(((int32_t)x20), ((int32_t)x19));
            x0 = (int64_t)(vcall_5_2);
        }
        return x0;
        // 0x5c03a4..0x5c048c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x5c05bc (552 bytes, 138 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c05bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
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
        sub_11beef0(x19, 62, /* sret_x8= */ &local_18);
        loc_5c066c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20 = (int64_t)((x19 + 280));
            x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0xe0));
            do {
                if (*(int64_t*)((char*)(x19) + 0x130) == 0) {
                    if (*(int64_t*)((char*)(x19) + 0x120) == 0) goto loc_5c072c;
                }
                x20->vfunc_40();
                bool cond_11 = (((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))) != ((int32_t)x22));
                x22 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))));
            } while (cond_11);
            loc_5c072c:
            x19->vfunc_25();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c066c;
        }
        auto call_13_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x5c05bc..0x5c07e4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x5c07e4 (608 bytes, 152 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c07e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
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
        sub_11beef0(x19, 62, /* sret_x8= */ &local_18);
        x22 = 0x2593760;
        loc_5c089c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20 = (int64_t)((x19 + 0xb0));
            if (*(int64_t*)(x20) != *(int64_t*)((char*)(x20) + 0x8)) {
                auto call_9_1 = sub_9572e8(*(int64_t*)(x22), x20);
                if (((call_9_1) & 1) == 0) goto loc_5c09ac;
            }
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))) == 0) {
                if (*(int64_t*)((char*)(x19) + 0xb0) != *(int64_t*)((char*)(x19) + 0xb8)) {
                    sub_956fec(*(int64_t*)(x22), x20);
                }
                x19->vfunc_24();
                x19->vfunc_26(1);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c089c;
        }
        x19 = 1;
        loc_5c09b8:
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        loc_5c09ac:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = 0;
        goto loc_5c09b8;
        // 0x5c07e4..0x5c0a44: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0x5c1128 (524 bytes, 131 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c1128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_11beef0(x20, 62, /* sret_x8= */ &local_18);
        loc_5c11dc: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_8_2 = x20->vfunc_21();
            if (((vcall_8_2) & 1) != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x90))) & (1ULL << 1)) == 0) {
                    x20->vfunc_14(arg0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c11dc;
        }
        auto call_12_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x5c1128..0x5c1334: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0x6a8c10 (8 bytes, 2 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(arg1));
        return;
        // 0x6a8c10..0x6a8c18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa53670 (208 bytes, 52 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a53670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_MiniGameDialogAdaptor + 856)), 1, (&vtable_MiniGameDialogAdaptor + 944));
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)(arg0) = &vtable_MiniGameDialogAdaptor;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        memset@plt((arg0 + 280), 0, 97);
        *(int32_t*)((char*)(arg0) + 0x1b0) = 1;
        memset@plt((arg0 + 440), 0, 72);
        auto call_0_5 = sub_76a384((arg0 + 512));
        *(int64_t*)((arg0 + 512)) = &vtable_ForeverSequentialActionRunner;
        return call_0_5;
        // 0xa53670..0xa53740: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa53ac0 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a53ac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a53ac8((arg0 + 280));
        // 0xa53ac0..0xa53ac8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa53ac8 (340 bytes, 85 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a53ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (arg1 + 25) : *(int64_t*)((char*)(arg1) + 0x28));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_3, v1_4);
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_6, v1_7);
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_9, v1_10);
            *(uint8_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60)));
            auto v1_12 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) ? (arg1 + 105) : *(int64_t*)((char*)(arg1) + 0x78));
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x68)) >> 1) : *(int64_t*)((char*)(arg1) + 0x70));
            sub_5afa28((arg0 + 104), v1_12, v1_13);
            auto v1_15 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x80))) & 1) == 0) ? (arg1 + 129) : *(int64_t*)((char*)(arg1) + 0x90));
            auto v1_16 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x80)) >> 1) : *(int64_t*)((char*)(arg1) + 0x88));
            sub_5afa28((arg0 + 128), v1_15, v1_16);
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x98)));
            auto v1_18 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa0))) & 1) == 0) ? (arg1 + 161) : *(int64_t*)((char*)(arg1) + 0xb0));
            auto v1_19 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xa0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa8));
            sub_5afa28((arg0 + 160), v1_18, v1_19);
            sub_a570f0((arg0 + 184), *(int64_t*)((char*)(arg1) + 0xb8), *(int64_t*)((char*)(arg1) + 0xc0));
        } else {
            *(uint8_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60)));
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x98)));
        }
        return arg0;
        // 0xa53ac8..0xa53c1c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa570f0 (504 bytes, 126 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a570f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8f5c28f5c28f5c29;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0x8f5c28f5c28f5c29));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_a57230;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_a57218;
            do {
                sub_686f14((x23 - 200));
                x23 = (int64_t)((x23 - 200));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a5721c;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                auto call_6_1 = sub_a572e8(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 200));
                x22 = (int64_t)((x22 + 200));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_a572c8:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_686818(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 200);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 200));
                x23 = (int64_t)((x23 + 200));
            } while (arg2 != x23);
            goto loc_a572c8;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto call_13_1 = sub_686f14((x20 - 200));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 200));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_a572c8;
        loc_a57218:
        x0 = (int64_t)(x22);
        loc_a5721c:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_a57230:
        x9 = 0x147ae147ae147ae;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0x8f5c28f5c28f5c29));
            if ((uint64_t)(x8) <= (uint64_t)(0xa3d70a3d70a3d6)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_20_1 = operator_new@plt((x9 * 200));
            *(int64_t*)(arg0) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_20_1 + (x9 * 200));
            x0 = (int64_t)(call_20_1);
            if (arg1 != arg2) {
                do {
                    sub_686818(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 200);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 200));
                    x21 = (int64_t)((x21 + 200));
                } while (arg2 != x21);
            }
            goto loc_a572c8;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0xa570f0..0xa572e8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0xa572e8 (300 bytes, 75 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a572e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            sub_644574((arg0 + 24), *(int64_t*)((char*)(arg1) + 0x18), *(int64_t*)((char*)(arg1) + 0x20));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_4, v1_5);
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_7, v1_8);
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_10, v1_11);
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) == 0) ? (arg1 + 121) : *(int64_t*)((char*)(arg1) + 0x88));
            auto v1_14 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x78)) >> 1) : *(int64_t*)((char*)(arg1) + 0x80));
            sub_5afa28((arg0 + 120), v1_13, v1_14);
            sub_a57414((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
            *(int32_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xa8)));
            auto v1_17 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb0))) & 1) == 0) ? (arg1 + 177) : *(int64_t*)((char*)(arg1) + 0xc0));
            auto v1_18 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xb8));
            sub_5afa28((arg0 + 176), v1_17, v1_18);
        } else {
            *(int32_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xa8)));
        }
        return arg0;
        // 0xa572e8..0xa57414: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa57414 (788 bytes, 197 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a57414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_a575f8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_a575e0;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a575e4;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)(v8_1);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x24 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x24 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x24 == arg2) {
                loc_a576f8:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x25);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_a57718;
                    x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_a5757c;
                        goto loc_a5758c;
                    }
                    auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x8) = x22;
                    *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                    *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_21_1);
                    loc_a5757c:
                    auto call_22_1 = memcpy@plt(x21, x23, x22);
                    x0 = (int64_t)(call_22_1);
                    loc_a5758c:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x25 = (int64_t)((x25 + 24));
            } while (arg2 != x25);
            goto loc_a576f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_29_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_a576f8;
        loc_a575e0:
        x0 = (int64_t)(x22);
        loc_a575e4:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_a575f8:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_37_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_37_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_37_1);
            x22 = (int64_t)(call_37_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x21);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_a57710;
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                            x22 = (int64_t)((x22 + 0x1));
                            if (x23 != 0) goto loc_a576cc;
                            goto loc_a576dc;
                        }
                        auto call_44_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x22) + 0x8) = x23;
                        *(int64_t*)((char*)(x22) + 0x10) = call_44_1;
                        *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                        x22 = (int64_t)(call_44_1);
                        loc_a576cc:
                        auto call_45_1 = memcpy@plt(x22, x24, x23);
                        x0 = (int64_t)(call_45_1);
                        loc_a576dc:
                        *(uint8_t*)((char*)(x22) + x23) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while (arg2 != x21);
            }
            goto loc_a576f8;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a57710:
        throw_length_error_0x5ac64c(x22);
        loc_a57718:
        throw_length_error_0x5ac64c(x21);
        // 0xa57414..0xa57728: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // helper @ 0xc902a8 (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto sub_c902a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_138b7bc(this);
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)(&g_data_0x256a0d0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        auto call_2_1 = operator_new@plt(552);
        sub_a53670();
        sub_a53ac0(call_2_1, *(int64_t*)((char*)(x20) + 0x28));
        sub_c903d4(this, call_2_1);
        auto call_2_5 = sub_cabc68(*(int64_t*)(0x2574520));
        x21 = (int64_t)(call_2_1);
        if (((int32_t)(call_2_5)) != 20) {
            sub_81d448(x21, 0.5f);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a0d0));
        if (x0 == 0) {
            auto call_5_1 = operator_new@plt(64);
            *(int64_t*)(call_5_1) = &vtable_CheatManager;
            *(int64_t*)((call_5_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)(&g_data_0x256a0d0) = call_5_1;
            *(int32_t*)((char*)(call_5_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            *(uint8_t*)((char*)(call_5_1) + 0x3c) = 0;
            x0 = (int64_t)(call_5_1);
        }
        return sub_6a8c10(x0, 64);
        // 0xc902a8..0xc903d4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc903d4 (236 bytes, 59 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c903d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        if (*(int64_t*)((char*)(arg0) + 0xe0) != 0) {
            auto v1_1 = *(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + 0xd8)) - 0x18)) + (((uint64_t)(*(int64_t*)((arg0 + 0xd8))) >> 6) & 0x3fffffffffffff8));
            auto v1_2 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(v1_1) + ((*(int64_t*)((arg0 + 0xd8)) & 0x1ff) << 3)))) + 0x160);
            ((RtObject*)(*(int64_t*)((char*)(v1_1) + ((*(int64_t*)((arg0 + 0xd8)) & 0x1ff) << 3))))->vfunc_44(0);
            x8 = (int64_t)(*(int64_t*)((arg0 + 0xd8)));
            x21 = (int64_t)((arg0 + 0xd8));
            if (x8 == 0) {
                loc_c9042c: // loop header
                sub_c90e98((arg0 + 184));
                x8 = (int64_t)(*(int64_t*)(x21));
            }
            loc_c90438: // loop header
            auto v3_1 = (*(int64_t*)((*(int64_t*)((char*)(arg0) + 0xc0) + (((uint64_t)(x8) >> 6) & 0x3fffffffffffff8))) + ((x8 & 0x1ff) << 3));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) + (((uint64_t)(x8) >> 6) & 0x3fffffffffffff8)));
            x10 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xc8) == *(int64_t*)((char*)(arg0) + 0xc0)) ? 0 : v3_1));
            if (x10 == *(int64_t*)(x9)) {
                x10 = (int64_t)((*(int64_t*)((char*)(x9) - 0x8) + 4096));
            }
            *(int64_t*)((char*)(x10) - 0x8) = arg1;
            *(int64_t*)((char*)(arg0) + 0xd8) = (x8 - 1);
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 1);
            *(int64_t*)((char*)(arg1) + 0x110) = arg0;
            sub_81c4fc(arg1);
            return arg0->vfunc_18(0);
        }
        x8 = (int64_t)(*(int64_t*)((arg0 + 216)));
        x21 = (int64_t)((arg0 + 216));
        if (x8 != 0) goto loc_c90438;
        goto loc_c9042c;
        // 0xc903d4..0xc904c0: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc90db4 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c90db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        if ((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8)) != 0) {
            auto v1_1 = (((uint64_t)((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20))) >> 6) & 0x3fffffffffffff8);
            auto v1_2 = (*(int64_t*)((x8 + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 6) & 0x3fffffffffffff8))) + ((*(int64_t*)((char*)(arg0) + 0x20) & 0x1ff) << 3));
            auto v1_3 = (*(int64_t*)((char*)(x8) + v1_1) + (((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20)) & 0x1ff) << 3));
            x10 = (int64_t)((arg0 + 0x28));
            x11 = (int64_t)((x8 + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 6) & 0x3fffffffffffff8)));
            x12 = (int64_t)(v1_3);
            x13 = (int64_t)(v1_2);
            loc_c90e14: // loop header
            if (x12 == x13) goto loc_c90e38;
            x13 = (int64_t)((x13 + 8));
            if ((x13 - *(int64_t*)(x11)) != 4096) goto loc_c90e14;
            goto loc_c90e10;
        }
        x10 = (int64_t)((arg0 + 40));
        loc_c90e38:
        *(int64_t*)(x10) = 0;
        x9 = (int64_t)(((int64_t)(x9) >> 3));
        if ((uint64_t)(x9) >= (uint64_t)(3)) {
            do {
                auto call_8_1 = operator_delete@plt(*(int64_t*)(x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_8_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - (*(int64_t*)((char*)(arg0) + 0x8) + 8))) >> 3));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3)) > (uint64_t)(2));
        }
        if (x9 != 2) {
            if (x9 != 1) {
                loc_c90e8c:
                return x0;
            }
            x8 = 0x100;
            goto loc_c90e88;
        }
        x8 = 0x200;
        loc_c90e88:
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_c90e8c;
        loc_c90e10: // loop header
        int64_t prev_x11_2 = x11;
        x11 = (int64_t)((x11 + 0x8));
        x13 = (int64_t)(*(int64_t*)((prev_x11_2 + 0x8)));
        goto loc_c90e14;
        // 0xc90db4..0xc90e98: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xc90e98 (1192 bytes, 298 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c90e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) << 6) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)((v0_1 - (*(int64_t*)((char*)(arg0) + 0x28) + x11))) >= (uint64_t)(512)) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 512);
            local_10 = (int64_t)(*(int64_t*)((x9 - 0x8)));
            *(int64_t*)((char*)(arg0) + 0x10) = (x9 - 0x8);
            auto call_1_1 = sub_c91340(arg0, &local_10);
            x0 = (int64_t)(call_1_1);
        } else {
            x9 = (int64_t)(*(int64_t*)(arg0));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
            if ((uint64_t)(x10) < (uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9))) {
                x0 = 0x1000;
                if (x8 != x9) goto loc_c90f90;
                auto call_4_1 = operator_new@plt(x0);
                local_10 = (int64_t)(call_4_1);
                sub_c91770(arg0, &local_10);
                local_10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x10) - 0x8)));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 0x8);
                auto call_4_3 = sub_c91340(arg0, &local_10);
                x0 = (int64_t)(call_4_3);
                goto loc_c90fa4;
            }
            local_28 = 0;
            x20 = (int64_t)(((x11 != 0) ? ((int64_t)(x11) >> 2) : (0 + 1)));
            if (x20 != 0) {
                if (((uint64_t)(x20) >> 61) != 0) goto loc_c91280;
                auto call_7_1 = operator_new@plt((x20 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_c90fd0;
            }
            x0 = 0;
            loc_c90fd0:
            local_10 = (int64_t)(x0);
            local_18 = (int64_t)(x0);
            local_20 = (int64_t)(x0);
            local_28 = (int64_t)((x0 + (x20 << 3)));
            auto call_14_1 = operator_new@plt(0x1000);
            sub_c91974(&local_10, &local_8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x20 = (int64_t)(call_14_1);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 != x8) {
                do {
                    x8 = (int64_t)(local_28);
                    if (x24 == x8) {
                        x9 = (int64_t)((x21 - x20));
                        if ((uint64_t)(x9) > (uint64_t)(0)) {
                            auto v18_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                            bool cond_18 = ((x8 - x21) == 0);
                            int64_t prev_x8_18 = x8;
                            x8 = (int64_t)(v18_1);
                            x20 = (int64_t)((x21 - (v18_1 << 3)));
                            x24 = (int64_t)(((int64_t)((prev_x8_18 - x21)) >> 3));
                            if (cond_18) goto loc_c91088;
                            memmove@plt(x20, x21);
                            x8 = (int64_t)((local_18 + ((-x8) << 3)));
                            goto loc_c9108c;
                        }
                        x25 = (int64_t)((((x8 - x20) != 0) ? ((int64_t)((x8 - x20)) >> 2) : (0 + 1)));
                        if (x25 != 0) {
                            if (((uint64_t)(x25) >> 61) != 0) goto loc_c91240;
                            auto call_22_1 = operator_new@plt((x25 << 3));
                            x0 = (int64_t)(call_22_1);
                            goto loc_c9109c;
                        }
                        x0 = 0;
                        loc_c9109c:
                        x9 = (int64_t)((x0 + (((uint64_t)(x25) >> 2) << 3)));
                        x10 = (int64_t)(((uint64_t)(x25) >> 2));
                        if (x21 != x24) {
                            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x21)) >> 3) + 1));
                            x12 = (int64_t)(((uint64_t)(((x24 - 8) - x21)) >> 3));
                            if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_c910d8;
                            x12 = (int64_t)(x9);
                            goto loc_c91140;
                        }
                        x24 = (int64_t)(x9);
                        loc_c91158:
                        local_10 = (int64_t)(x0);
                        local_18 = (int64_t)(x9);
                        if (x20 != 0) {
                            operator_delete@plt(x20);
                        }
                    }
                    loc_c91170:
                    *(int64_t*)(x24) = *(int64_t*)(x23);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x23 = (int64_t)((x23 + 0x8));
                    x24 = (int64_t)((local_20 + 8));
                } while (x23 != x8);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_c9119c;
            }
            loc_c9119c:
            *(int64_t*)(arg0) = local_10;
            *(int64_t*)((char*)(arg0) + 0x8) = local_18;
            local_10 = (int64_t)(*(int64_t*)(arg0));
            local_18 = (int64_t)(x23);
            local_20 = (int64_t)(x8);
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            *(int64_t*)((char*)(arg0) + 0x18) = local_28;
            local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if ((x24 - local_18) == 8) {
                x9 = 0x100;
            } else {
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 512));
            }
            *(int64_t*)((char*)(arg0) + 0x20) = x9;
            if (x8 != x23) {
                local_20 = (int64_t)((x8 + ((~((x8 - 8) - x23)) & 0xfffffffffffffff8)));
            }
            if (x0 != 0) {
                auto call_48_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_48_1);
            }
        }
        loc_c91210:
        return x0;
        loc_c90f90:
        auto call_8_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_8_1);
        auto call_8_2 = sub_c91558(arg0, &local_10);
        x0 = (int64_t)(call_8_2);
        loc_c90fa4:
        if ((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 8) {
            x8 = 0x100;
        } else {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 512));
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_c91210;
        loc_c91088:
        x8 = (int64_t)(x20);
        loc_c9108c:
        local_18 = (int64_t)(x8);
        local_20 = (int64_t)((x20 + (x24 << 3)));
        x24 = (int64_t)((x20 + (x24 << 3)));
        goto loc_c91170;
        loc_c910d8:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x12 << 3)) + 8))) {
            bool cond_31 = ((uint64_t)(x21) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_31) goto loc_c91140;
        }
        x12 = (int64_t)((x9 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x14 = (int64_t)((x21 + 16));
        x15 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x16 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x15) = *(__int128*)(x14);
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x11 != x13) {
            loc_c91140: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x21);
            x12 = (int64_t)((x12 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x24 != x21) goto loc_c91140;
        }
        x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
        goto loc_c91158;
        loc_c91240:
        auto call_52_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_52_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_52_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_52_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_c91280:
        auto call_53_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_53_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_53_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_53_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xc90e98..0xc91340: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 63 basic blocks (3 unwind)
    }

    // helper @ 0xc91340 (536 bytes, 134 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c91340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_c913ec;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_c913f0;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_c91504;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_c913fc;
            }
            x0 = 0;
            loc_c913fc:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_c91444;
                x10 = (int64_t)(x22);
                goto loc_c914a8;
            }
            x9 = (int64_t)(x22);
            loc_c914c0:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_c914d8:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_c913ec:
        x22 = (int64_t)(x8);
        loc_c913f0:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_c914d8;
        loc_c91444:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_c914a8;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_c914a8: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_c914a8;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_c914c0;
        loc_c91504:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xc91340..0xc91558: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xc91558 (536 bytes, 134 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c91558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_c91604;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_c91608;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_c9171c;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_c91614;
            }
            x0 = 0;
            loc_c91614:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_c9165c;
                x10 = (int64_t)(x22);
                goto loc_c916c0;
            }
            x9 = (int64_t)(x22);
            loc_c916d8:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_c916f0:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_c91604:
        x22 = (int64_t)(x8);
        loc_c91608:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_c916f0;
        loc_c9165c:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_c916c0;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_c916c0: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_c916c0;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_c916d8;
        loc_c9171c:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xc91558..0xc91770: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xc91770 (516 bytes, 129 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c91770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_c9180c;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_c91810;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_c91920;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_c91820;
            }
            x0 = 0;
            loc_c91820:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_c91864;
                x11 = (int64_t)(x9);
                goto loc_c918c8;
            }
            x23 = (int64_t)(x9);
            loc_c918e0:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_c918f8:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_c9180c:
        x8 = (int64_t)(x22);
        loc_c91810:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_c918f8;
        loc_c91864:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_c918c8;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_c918c8: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_c918c8;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_c918e0;
        loc_c91920:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xc91770..0xc91974: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0xc91974 (516 bytes, 129 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c91974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_c91a10;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_c91a14;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_c91b24;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_c91a24;
            }
            x0 = 0;
            loc_c91a24:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_c91a68;
                x11 = (int64_t)(x9);
                goto loc_c91acc;
            }
            x23 = (int64_t)(x9);
            loc_c91ae4:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_c91afc:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_c91a10:
        x8 = (int64_t)(x22);
        loc_c91a14:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_c91afc;
        loc_c91a68:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_c91acc;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_c91acc: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_c91acc;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_c91ae4;
        loc_c91b24:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xc91974..0xc91b78: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x135a648 (44 bytes, 11 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) == ((int32_t)(*(int32_t*)((char*)(x1) + 0x30)))) {
            return ((uint64_t)(*(int64_t*)((char*)(x0) + 0x18)) < (uint64_t)(*(int64_t*)((char*)(x1) + 0x18)));
        }
        return ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
        // 0x135a648..0x135a674: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x135a674 (112 bytes, 28 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(uint8_t*)(arg0))) == 0) {
            sub_135a8c4(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)((char*)(arg0) + 0x10), sp);
            *(uint8_t*)(arg0) = 1;
        }
        return (arg0 + 8);
        // 0x135a674..0x135a6e4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x135a8c4 (1784 bytes, 446 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a8c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1c = 0, local_38 = 0, local_40 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x25 = 0x2492492492492493;
        x26 = 56;
        x27 = 0x6db6db6db6db6db7;
        loc_135a94c: // loop header
        x22 = (int64_t)((x20 - 56));
        x28 = (int64_t)((x20 - 112));
        loc_135a97c:
        x8 = (int64_t)((x20 - x21));
        x9 = (int64_t)((((int64_t)((x20 - x21)) >> 3) * x27));
        if ((uint64_t)((((int64_t)(x8) >> 3) * x27)) > (uint64_t)(5)) {
            if (x8 <= 391) goto loc_135ae3c;
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x8) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
            x23 = (int64_t)((x21 + (v6_1 * x26)));
            if (x8 >= 55945) {
                auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x8) >> 5)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
                auto call_7_2 = sub_135b3dc(x21, (x21 + (v7_1 * x26)), x23, (x23 + (v7_1 * x26)), x22, arg2);
                x0 = (int64_t)(call_7_2);
            } else {
                auto call_8_1 = sub_135afbc(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            auto vcall_9_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, x23);
            x24 = (int64_t)(((int32_t)x0));
            if (((vcall_9_1) & 1) != 0) {
                x26 = (int64_t)(x22);
            } else {
                x26 = (int64_t)(x28);
                if (x21 == x26) goto loc_135ac20;
                loc_135aa1c: // loop header
                auto vcall_12_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x26, x23);
                if (((vcall_12_1) & 1) == 0) {
                    x26 = (int64_t)((x26 - 56));
                    if (x21 != x26) goto loc_135aa1c;
                    goto loc_135ac20;
                }
                *(__int128*)(&local_1c) = *(__int128*)((char*)(x21) + 0x14);
                *(__int128*)(&local_10) = *(__int128*)((char*)(x21) + 0x8);
                *(__int128*)((char*)(x21) + 0x14) = *(__int128*)((char*)(x26) + 0x14);
                *(__int128*)((char*)(x21) + 0x8) = *(__int128*)((char*)(x26) + 0x8);
                *(int64_t*)((char*)(x21) + 0x28) = *(int64_t*)((char*)(x26) + 0x28);
                *(int32_t*)((char*)(x21) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x30)));
                *(__int128*)((char*)(x26) + 0x14) = *(__int128*)(&local_1c);
                *(int64_t*)((char*)(x26) + 0x28) = *(int64_t*)((char*)(x21) + 0x28);
                *(int32_t*)((char*)(x26) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x30)));
                *(__int128*)((char*)(x26) + 0x8) = *(__int128*)(&local_10);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x25 = (int64_t)((x21 + 56));
            if ((uint64_t)(x25) >= (uint64_t)(x26)) {
            } else {
                loc_135ab00:
                x27 = (int64_t)((x25 - 56));
                do {
                    auto vcall_20_1 = ((auto(*)(...))(*(int64_t*)(arg2)))((x27 + 56), x23);
                    x27 = (int64_t)((x27 + 56));
                } while (((vcall_20_1) & 1) != 0);
                x25 = (int64_t)((x27 + 56));
                do {
                    auto vcall_22_1 = ((auto(*)(...))(*(int64_t*)(arg2)))((x26 - 56), x23);
                    x26 = (int64_t)((x26 - 56));
                } while (((vcall_22_1) & 1) == 0);
                if ((uint64_t)(x27) <= (uint64_t)(x26)) goto loc_135aaa4;
                x25 = (int64_t)(x27);
                x27 = 0x6db6db6db6db6db7;
            }
            x26 = 56;
            if (x25 != x23) {
                auto vcall_26_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x23, x25);
                if (((vcall_26_1) & 1) != 0) {
                    *(__int128*)(&local_1c) = *(__int128*)((char*)(x25) + 0x14);
                    *(__int128*)(&local_10) = *(__int128*)((char*)(x25) + 0x8);
                    *(__int128*)((char*)(x25) + 0x14) = *(__int128*)((char*)(x23) + 0x14);
                    *(__int128*)((char*)(x25) + 0x8) = *(__int128*)((char*)(x23) + 0x8);
                    *(int64_t*)((char*)(x25) + 0x28) = *(int64_t*)((char*)(x23) + 0x28);
                    *(int32_t*)((char*)(x25) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x30)));
                    *(__int128*)((char*)(x23) + 0x14) = *(__int128*)(&local_1c);
                    *(int64_t*)((char*)(x23) + 0x28) = *(int64_t*)((char*)(x25) + 0x28);
                    *(int32_t*)((char*)(x23) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x30)));
                    *(__int128*)((char*)(x23) + 0x8) = *(__int128*)(&local_10);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            if (((int32_t)x24) == 0) {
                auto call_29_1 = sub_135b614(x21, x25, arg2);
                auto call_29_2 = sub_135b614((x25 + 56), x20, arg2);
                x0 = (int64_t)(call_29_2);
                x23 = (int64_t)((x25 + 56));
                x24 = (int64_t)(((int32_t)(call_29_1)));
                if (((x0) & 1) != 0) goto loc_135ad80;
                if ((((int32_t)x24) & 1) != 0) goto loc_135ada4;
            }
            if ((((int64_t)((x25 - x21)) >> 3) * x27) < (((int64_t)((x20 - x25)) >> 3) * x27)) goto loc_135a958;
            goto loc_135a928;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1c380f4) + (x9 << 2)) + g_data_0x1c380f4)))(x0);
        loc_135a928: // loop header
        auto call_1_1 = sub_135a8c4((x25 + 56), x20, arg2);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x25);
        x25 = 0x2492492492492493;
        goto loc_135a94c;
        loc_135a958: // loop header
        auto call_3_1 = sub_135a8c4(x21, x25, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x25 + 56));
        x25 = 0x2492492492492493;
        goto loc_135a97c;
        loc_135aaa4: // loop header
        *(__int128*)(&local_1c) = *(__int128*)((char*)(x27) + 0x14);
        *(__int128*)(&local_10) = *(__int128*)((char*)(x27) + 0x8);
        *(__int128*)((char*)(x27) + 0x14) = *(__int128*)((char*)(x26) + 0x14);
        *(__int128*)((char*)(x27) + 0x8) = *(__int128*)((char*)(x26) + 0x8);
        *(int64_t*)((char*)(x27) + 0x28) = *(int64_t*)((char*)(x26) + 0x28);
        *(int32_t*)((char*)(x27) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x30)));
        *(__int128*)((char*)(x26) + 0x14) = *(__int128*)(&local_1c);
        *(int64_t*)((char*)(x26) + 0x28) = *(int64_t*)((char*)(x27) + 0x28);
        *(int32_t*)((char*)(x26) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x27) + 0x30)));
        *(__int128*)((char*)(x26) + 0x8) = *(__int128*)(&local_10);
        x23 = (int64_t)(((x23 == x27) ? x26 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_135ab00;
        loc_135ac20:
        auto vcall_33_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, x22);
        x0 = (int64_t)(vcall_33_1);
        x23 = (int64_t)((x21 + 56));
        x26 = 56;
        if (((x0) & 1) == 0) {
            if (x23 == x22) goto loc_135af80;
            x23 = (int64_t)((x21 + 112));
            loc_135ac48: // loop header
            auto vcall_36_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, (x23 - 56));
            x0 = (int64_t)(vcall_36_1);
            if (((x0) & 1) == 0) {
                x23 = (int64_t)((x23 + 56));
                if (x20 != x23) goto loc_135ac48;
                goto loc_135af80;
            }
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x23) - 0x24);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x23) - 0x30);
            *(__int128*)((char*)(x23) - 0x24) = *(__int128*)((char*)(x20) - 0x24);
            *(__int128*)((char*)(x23) - 0x30) = *(__int128*)((char*)(x20) - 0x30);
            *(int64_t*)((char*)(x23) - 0x10) = *(int64_t*)((char*)(x20) - 0x10);
            *(int32_t*)((char*)(x23) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) - 0x8)));
            *(__int128*)((char*)(x20) - 0x24) = *(__int128*)(&local_1c);
            *(int64_t*)((char*)(x20) - 0x10) = *(int64_t*)((char*)(x23) - 0x10);
            *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x23) - 0x8)));
            *(__int128*)((char*)(x20) - 0x30) = *(__int128*)(&local_10);
        }
        if (x23 == x22) {
        } else {
            loc_135ad18: // loop header
            auto vcall_43_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, x23);
            x23 = (int64_t)((x23 + 56));
            if (((vcall_43_1) & 1) == 0) goto loc_135ad18;
            x24 = (int64_t)((x23 - 56));
            do {
                auto vcall_45_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, (x22 - 56));
                x0 = (int64_t)(vcall_45_1);
                x22 = (int64_t)((x22 - 56));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x24) < (uint64_t)(x22)) goto loc_135acc8;
            x8 = 4;
            x21 = (int64_t)(x24);
            loc_135ad5c: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_135a94c;
            }
        }
        loc_135af80:
        return x0;
        loc_135acc8: // loop header
        *(__int128*)(&local_1c) = *(__int128*)((char*)(x23) - 0x24);
        *(__int128*)(&local_10) = *(__int128*)((char*)(x23) - 0x30);
        *(__int128*)((char*)(x23) - 0x24) = *(__int128*)((char*)(x22) + 0x14);
        *(__int128*)((char*)(x23) - 0x30) = *(__int128*)((char*)(x22) + 0x8);
        *(int64_t*)((char*)(x23) - 0x10) = *(int64_t*)((char*)(x22) + 0x28);
        *(int32_t*)((char*)(x23) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x30)));
        *(__int128*)((char*)(x22) + 0x14) = *(__int128*)(&local_1c);
        *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x23) - 0x10);
        *(int32_t*)((char*)(x22) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x23) - 0x8)));
        *(__int128*)((char*)(x22) + 0x8) = *(__int128*)(&local_10);
        goto loc_135ad18;
        loc_135ad80:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x25));
        x25 = 0x2492492492492493;
        goto loc_135ad5c;
        loc_135ada4:
        x8 = 2;
        x21 = (int64_t)(x23);
        x25 = 0x2492492492492493;
        goto loc_135ad5c;
        loc_135ae3c:
        auto call_56_1 = sub_135afbc(x21, (x21 + 56), (x21 + 112), arg2);
        x0 = (int64_t)(call_56_1);
        x22 = (int64_t)((x21 + 168));
        x23 = (int64_t)((x21 + 112));
        if (x22 != x20) {
            x24 = 0;
            x25 = (int64_t)(((char*)(&local_10) + 8));
            do {
                auto vcall_58_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x22, x23);
                x0 = (int64_t)(vcall_58_1);
                if (((x0) & 1) != 0) {
                    *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(x22) + 0x14);
                    *(__int128*)(x25) = *(__int128*)((char*)(x22) + 0x8);
                    local_38 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x30))));
                    x27 = (int64_t)(x24);
                    loc_135aeb4: // loop header
                    *(__int128*)((char*)((x21 + x27)) + 0xbc) = *(__int128*)((char*)((x21 + x27)) + 0x84);
                    *(__int128*)((char*)((x21 + x27)) + 0xb0) = *(__int128*)((char*)((x21 + x27)) + 0x78);
                    *(int64_t*)((char*)((x21 + x27)) + 0xd0) = *(int64_t*)((char*)((x21 + x27)) + 0x98);
                    *(int32_t*)((char*)((x21 + x27)) + 0xd8) = ((int32_t)(*(int32_t*)((char*)((x21 + x27)) + 0xa0)));
                    x23 = (int64_t)((x21 + x27));
                    if (x27 != -112) {
                        auto vcall_61_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(&local_10, (x23 + 56));
                        x0 = (int64_t)(vcall_61_1);
                        x27 = (int64_t)((x27 - 56));
                        if (((x0) & 1) != 0) goto loc_135aeb4;
                    }
                    *(__int128*)((char*)(x23) + 0x84) = *(__int128*)((char*)(x25) + 0xc);
                    *(__int128*)((char*)(x23) + 0x78) = *(__int128*)(x25);
                    *(int64_t*)((char*)(x23) + 0x98) = local_38;
                    *(int32_t*)((char*)(x23) + 0xa0) = ((int32_t)(local_40));
                }
                int64_t prev_x22_63 = x22;
                x22 = (int64_t)((x22 + 56));
                x23 = (int64_t)(prev_x22_63);
                x24 = (int64_t)((x24 + 56));
            } while (x23 != x20);
        }
        goto loc_135af80;
        // 0x135a8c4..0x135afbc: 446 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 71 basic blocks (4 unwind)
    }

    // helper @ 0x135afbc (604 bytes, 151 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135afbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_0 = 0, local_c = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(arg3)))(arg1, arg0);
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg3)))(arg2, arg1);
        x0 = (int64_t)(vcall_0_2);
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg0) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg0) + 0x8);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x10 = (int64_t)((arg0 + 8));
            if ((((int32_t)x0) & 1) == 0) goto loc_135b138;
            *(__int128*)((char*)(x10) + 0xc) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)(x10) = *(__int128*)((char*)(arg2) + 0x8);
            *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg2) + 0x28) = x9;
            *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)x8);
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)(&local_0);
            x0 = 1;
            goto loc_135b1ec;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg1) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg1) + 0x8);
            *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)((char*)(arg2) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)(&local_0);
            auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)(arg3)))(arg1, arg0);
            if (((vcall_4_1) & 1) == 0) goto loc_135b1e8;
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg0) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg0) + 0x8);
            *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
            *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((arg1 + 8));
            *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)(&local_c);
            *(__int128*)((arg1 + 8)) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg0) + 0x28);
            *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
            loc_135b1d8:
            x0 = 2;
            goto loc_135b1ec;
        }
        x0 = 0;
        loc_135b1ec:
        return x0;
        loc_135b138:
        *(__int128*)((char*)(x10) + 0xc) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)(x10) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)(&local_c);
        *(int64_t*)((char*)(arg1) + 0x28) = x9;
        *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)x8);
        *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)(&local_0);
        auto vcall_6_1 = ((auto(*)(...))(*(int64_t*)(arg3)))(arg2, arg1);
        if (((vcall_6_1) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
            *(__int128*)(&local_0) = *(__int128*)((arg1 + 8));
            *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)((arg1 + 8)) = *(__int128*)((char*)(arg2) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)(&local_0);
            goto loc_135b1d8;
        }
        loc_135b1e8:
        x0 = 1;
        goto loc_135b1ec;
        // 0x135afbc..0x135b218: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x135b218 (452 bytes, 113 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135b218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_c = 0;
        auto call_0_1 = sub_135afbc(arg0, arg1, arg2, arg4);
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg4)))(arg3, arg2);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((vcall_0_2) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg2) + 0x8);
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)((char*)(arg3) + 0x14);
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)((char*)(arg3) + 0x8);
            *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
            *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x30)));
            *(__int128*)((char*)(arg3) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(int32_t*)((char*)(arg3) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
            *(__int128*)((char*)(arg3) + 0x8) = *(__int128*)(&local_0);
            auto vcall_1_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(arg2, arg1);
            if (((vcall_1_1) & 1) != 0) {
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg1) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg1) + 0x8);
                *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)((char*)((arg2 + 8)) + 0xc);
                *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)((arg2 + 8));
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
                *(__int128*)((char*)((arg2 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg2 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
                auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(arg1, arg0);
                if (((vcall_2_1) & 1) == 0) goto loc_135b3a4;
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg0) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg0) + 0x8);
                *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
                *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((arg1 + 8));
                *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
                *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg1 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg0) + 0x28);
                *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_135b3a8;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_135b3a8:
        return ((int32_t)x19);
        loc_135b3a4:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_135b3a8;
        // 0x135b218..0x135b3dc: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x135b3dc (568 bytes, 142 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135b3dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_c = 0;
        auto call_0_1 = sub_135b218(arg0, arg1, arg2, arg3, arg5);
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg5)))(arg4, arg3);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((vcall_0_2) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg3) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg3) + 0x8);
            *(__int128*)((char*)(arg3) + 0x14) = *(__int128*)((char*)(arg4) + 0x14);
            *(__int128*)((char*)(arg3) + 0x8) = *(__int128*)((char*)(arg4) + 0x8);
            *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg4) + 0x28);
            *(int32_t*)((char*)(arg3) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg4) + 0x30)));
            *(__int128*)((char*)(arg4) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg4) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
            *(int32_t*)((char*)(arg4) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x30)));
            *(__int128*)((char*)(arg4) + 0x8) = *(__int128*)(&local_0);
            auto vcall_1_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(arg3, arg2);
            if (((vcall_1_1) & 1) != 0) {
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg2) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg2) + 0x8);
                *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)((char*)((arg3 + 8)) + 0xc);
                *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)((arg3 + 8));
                *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
                *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x30)));
                *(__int128*)((char*)((arg3 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg3 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                *(int32_t*)((char*)(arg3) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
                auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(arg2, arg1);
                if (((vcall_2_1) & 1) == 0) goto loc_135b5d4;
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg1) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg1) + 0x8);
                *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)((char*)((arg2 + 8)) + 0xc);
                *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)((arg2 + 8));
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
                *(__int128*)((char*)((arg2 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg2 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
                auto vcall_3_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(arg1, arg0);
                if (((vcall_3_1) & 1) == 0) goto loc_135b5dc;
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg0) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg0) + 0x8);
                *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
                *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((arg1 + 8));
                *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
                *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg1 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg0) + 0x28);
                *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_135b5e0;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_135b5e0:
        return ((int32_t)x19);
        loc_135b5d4:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_135b5e0;
        loc_135b5dc:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_135b5e0;
        // 0x135b3dc..0x135b614: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x135b614 (648 bytes, 162 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135b614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1c = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)((((int64_t)((arg1 - arg0)) >> 3) * 0x6db6db6db6db6db7));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3810c) + (x8 << 2)) + g_data_0x1c3810c)))))) { // jump table @ 0x1c3810c
                case 0: case 1: goto loc_135b864;
                case 2: goto loc_135b688;
                case 3: goto loc_135b6f4;
                case 4: goto loc_135b848;
                case 5: goto loc_135b828;
                default: goto loc_135b70c;
            }
            loc_135b864:
            return x0;
        }
        loc_135b70c:
        sub_135afbc(arg0, (arg0 + 56), (arg0 + 112), arg2);
        x8 = (int64_t)((arg0 + 168));
        x22 = (int64_t)((arg0 + 112));
        if (x8 != arg1) {
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
            x25 = 0;
            x26 = (int64_t)(((char*)(&local_10) + 8));
            x27 = 0;
            do {
                auto vcall_7_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x8, x22);
                x22 = (int64_t)(x8);
                if (((vcall_7_1) & 1) != 0) {
                    *(__int128*)((char*)(x26) + 0xc) = *(__int128*)((char*)(x22) + 0x14);
                    *(__int128*)(x26) = *(__int128*)((char*)(x22) + 0x8);
                    local_10 = (int64_t)(local_8);
                    local_38 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x30))));
                    x24 = (int64_t)(x27);
                    loc_135b794: // loop header
                    *(__int128*)((char*)((arg0 + x24)) + 0xbc) = *(__int128*)((char*)((arg0 + x24)) + 0x84);
                    *(__int128*)((char*)((arg0 + x24)) + 0xb0) = *(__int128*)((char*)((arg0 + x24)) + 0x78);
                    *(int64_t*)((char*)((arg0 + x24)) + 0xd0) = *(int64_t*)((char*)((arg0 + x24)) + 0x98);
                    *(int32_t*)((char*)((arg0 + x24)) + 0xd8) = ((int32_t)(*(int32_t*)((char*)((arg0 + x24)) + 0xa0)));
                    x28 = (int64_t)((arg0 + x24));
                    if (x24 != -112) {
                        auto vcall_10_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(&local_10, (x28 + 56));
                        x24 = (int64_t)((x24 - 56));
                        if (((vcall_10_1) & 1) != 0) goto loc_135b794;
                    }
                    *(__int128*)((char*)(x28) + 0x84) = *(__int128*)((char*)(x26) + 0xc);
                    *(__int128*)((char*)(x28) + 0x78) = *(__int128*)(x26);
                    *(int64_t*)((char*)(x28) + 0x98) = local_38;
                    *(int32_t*)((char*)(x28) + 0xa0) = ((int32_t)(local_40));
                    x0 = (int64_t)(((x22 + 56) == arg1));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) == 8) goto loc_135b864;
                }
                x0 = 1;
                x8 = (int64_t)((x22 + 56));
                x27 = (int64_t)((x27 + 56));
            } while (x8 != arg1);
            goto loc_135b864;
        }
        loc_135b860:
        x0 = 1;
        goto loc_135b864;
        loc_135b688:
        auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(arg2)))((arg1 - 56), arg0);
        if (((vcall_2_1) & 1) != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(arg0) + 0x14);
            *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x8);
            *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)(arg1) - 0x24);
            *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((char*)(arg1) - 0x30);
            *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) - 0x10);
            *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) - 0x8)));
            *(__int128*)((char*)(arg1) - 0x24) = *(__int128*)(&local_1c);
            *(int64_t*)((char*)(arg1) - 0x10) = *(int64_t*)((char*)(arg0) + 0x28);
            *(int32_t*)((char*)(arg1) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
            *(__int128*)((char*)(arg1) - 0x30) = *(__int128*)(&local_10);
            x0 = 1;
            goto loc_135b864;
        }
        goto loc_135b860;
        loc_135b6f4:
        sub_135afbc(arg0, (arg0 + 56), (arg1 - 56), arg2);
        goto loc_135b860;
        loc_135b828:
        sub_135b3dc(arg0, (arg0 + 56), (arg0 + 112), (arg0 + 168), (arg1 - 56), arg2);
        goto loc_135b860;
        loc_135b848:
        sub_135b218(arg0, (arg0 + 56), (arg0 + 112), (arg1 - 56), arg2);
        goto loc_135b860;
        // 0x135b614..0x135b89c: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x241ff60) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0xc90bd4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc90c64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xc908cc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0xc90940  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [76] 0xc90aa4  own implementation (rendered above); introduced by Sexy::Widget
    //   [77] 0xc90af4  own implementation (rendered above); introduced by Sexy::Widget
    //   [78] 0xc90b44  own implementation (rendered above); introduced by Sexy::Widget
    //   [79] 0xc90b94  own implementation (rendered above); introduced by Sexy::Widget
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
