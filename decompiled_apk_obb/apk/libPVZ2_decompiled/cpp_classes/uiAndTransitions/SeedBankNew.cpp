// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SeedBankNew | VTable: 0x24bcca0 (59 virtual slots) | type_info 0x24bced0
// C++ name: SeedBankNew
// Inheritance (RTTI primary bases): SeedBankNew -> SlidingWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24bce88 (offset_to_top -16, 4 slots): 0x12d1d28, 0x12d1d5c, 0x12d1db0, 0x5c2384
// Secondary vtable 0x24bceb8 (offset_to_top -24, 3 slots): 0x12d1d30, 0x12d1d84, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class SeedBankNew : public SlidingWidget {
public:
    // Member Fields (8 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    int8_t u8_1f8; // +0x1f8
    int64_t ptr_208; // +0x208
    int64_t ptr_210; // +0x210
    int64_t ptr_220; // +0x220
    int64_t ptr_228; // +0x228
    int64_t ptr_238; // +0x238
    int64_t ptr_240; // +0x240

    // vtable[0] @ 0x12d1188 (104 bytes, 26 instructions)
    // strings: ["SeedBankNew"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fdf0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258fdf0) = call_1_1;
            auto call_1_2 = sub_13f69a0();
            call_1_1->vfunc_8("SeedBankNew", call_1_2, g_data_0x12d11f0);
            sub_12d1284();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fdf0));
        }
        return x0;
        // 0x12d1188..0x12d11f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12d15e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12d15e4..0x12d15ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12d1c6c (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SeedBankNew;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_SeedBankNew + 504)), 1, (&vtable_SeedBankNew + 552));
        x0 = (int64_t)(this->ptr_238);
        if (x0 != 0) {
            this->ptr_240 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_220);
        if (x0 != 0) {
            this->ptr_228 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_208);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_210);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_208);
                goto loc_12d1d04;
            }
            x0 = (int64_t)(x20);
            loc_12d1d04:
            this->ptr_210 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 512));
        return SlidingWidget_vfunc_2_0x13f7814(this);
        // 0x12d1c6c..0x12d1d28: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12d1d38 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SeedBankNew_vfunc_2_0x12d1c6c(this);
        return operator_delete@plt(this);
        // 0x12d1d38..0x12d1d5c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x12d1dac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UIWidget_vfunc_13_0x5bd3f0(this);
        // 0x12d1dac..0x12d1db0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x12d30f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12d30f4..0x12d30f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x12d3b98 (352 bytes, 88 instructions)
    // strings: ["SeedChooserSellsSlots"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x970d1c);
        sub_aa1ce8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_0_3 = sub_1136f20();
        auto call_0_4 = sub_75c2b8();
        std::string sso_0 = "SeedChooserSellsSlots";
        auto call_0_5 = sub_75c7c0(call_0_4, sp);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        x21 = 0x2593760;
        if (((call_0_5) & 1) != 0) {
            auto call_1_1 = sub_947870(*(int64_t*)(x21), 12);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)x20) <= 7) {
                if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) != 0) {
                    sub_aa1ce8(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
                    auto call_3_2 = sub_1137528();
                    x21 = (int64_t)(((int32_t)(call_3_2)));
                    x20 = (int64_t)((((int32_t)x20) + ((int32_t)((((int32_t)x21) & 1)))));
                    goto loc_12d3c8c;
                }
            }
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_12d3c8c:
        this->vfunc_55(((int32_t)x20)) /* SeedBankNew::vfunc_55 */;
        auto vcall_8_2 = this->vfunc_26(2) /* UIWidget::vfunc_26 */;
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0x12d3b98..0x12d3cf8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[48] @ 0x12d246c (844 bytes, 211 instructions)
    // strings: ["sunflower"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_34 = 0;
        sub_12d2068(this, 0);
        local_34 = 0;
        if (((int32_t)(this->u8_1f8)) >= 1) {
            x23 = 1;
            x25 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x26 = 114;
            x27 = (int64_t)("sunflower");
            x28 = (int64_t)((sp | 1));
            do {
                sub_12d2374(this, &local_34, /* sret_x8= */ &local_28);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
                sub_1227ef4(x20);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
                sub_1225590(x20, /* sret_x8= */ &local_20);
                x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                if (x20 == 0) {
                    auto call_11_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_11_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                    *(int64_t*)((call_11_1 + 0x10)) = 0;
                    *(int64_t*)(call_11_1) = x25;
                    *(int64_t*)((char*)(call_11_1) + 0x8) = (call_11_1 + 0x10);
                    *(int64_t*)((char*)(x24) + 0x18) = call_11_1;
                    *(int64_t*)((char*)(call_11_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_11_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_11_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_11_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_11_1);
                }
                local_0 = 0;
                local_10 = 0;
                local_0 = 18;
                *(uint8_t*)((char*)(x28) + 0x8) = ((int32_t)x26);
                *(int64_t*)(x28) = *(int64_t*)(x27);
                auto call_12_1 = sub_5badac((x20 + 8), sp);
                x21 = (int64_t)(call_12_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                }
                auto call_15_1 = sub_5ab660(&local_20, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x20 = (int64_t)(((int32_t)(call_15_1)));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                if ((((int32_t)x20) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
                    sub_1227fe0(x20);
                }
                RtWeakPtr_Reset_0x14d9154(&local_28);
                local_34 = (int64_t)(((int32_t)x23));
                bool cond_23 = (((int32_t)x23) < ((int32_t)(this->u8_1f8)));
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while (cond_23);
        }
        auto call_24_1 = sub_aa4070(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0);
        x0 = (int64_t)(call_24_1);
        return x0;
        // 0x12d246c..0x12d27b8: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 42 basic blocks (8 unwind)
    }

    // vtable[49] @ 0x12d37fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((this + 512));
        // 0x12d37fc..0x12d3804: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x12d3804 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((this + 520));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_644574(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        return x0;
        // 0x12d3804..0x12d3820: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x12d3820 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((this + 544));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_7c3464(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        return x0;
        // 0x12d3820..0x12d383c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x12d383c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((this + 568));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_7c3464(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        return x0;
        // 0x12d383c..0x12d3858: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x12d30f8 (952 bytes, 238 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_34 = 0;
        local_34 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_1f8)) >= 1) {
            x24 = 1;
            x27 = 16;
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            do {
                sub_12d2374(this, &local_34, /* sret_x8= */ &local_28);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
                sub_1225590(x21, /* sret_x8= */ &local_20);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                x21->vfunc_7(arg1);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
                if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1c1))) & 1) != 0) {
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
                    if (x21 == 0) {
                        auto call_16_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                        *(int64_t*)((call_16_1 + 0x10)) = 0;
                        *(int64_t*)(call_16_1) = x28;
                        *(int64_t*)((char*)(call_16_1) + 0x8) = (call_16_1 + 0x10);
                        *(int64_t*)((char*)(x25) + 0x18) = call_16_1;
                        *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_16_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_16_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_16_1) + 0x3c) = -1;
                        x21 = (int64_t)(call_16_1);
                    }
                    local_0 = 0;
                    local_10 = 0;
                    local_0 = (int64_t)(((int32_t)x27));
                    auto call_17_1 = sub_5badac((x21 + 8), sp);
                    x22 = (int64_t)(call_17_1);
                    if ((x21 + 16) != x22) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    }
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    x21->vfunc_7(arg1);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                auto call_27_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
                local_34 = (int64_t)(((int32_t)x24));
                bool cond_27 = (((int32_t)x24) < ((int32_t)(this->u8_1f8)));
                x0 = (int64_t)(call_27_2);
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (cond_27);
        }
        return x0;
        // 0x12d30f8..0x12d34b0: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 50 basic blocks (10 unwind)
    }

    // vtable[54] @ 0x12d3858 (828 bytes, 207 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        local_18 = 0;
        local_28 = 0;
        local_18 = 16;
        auto call_2_1 = sub_5badac((x21 + 8), &local_18);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_14 = 0;
        if (((int32_t)(this->u8_1f8)) != 0) {
            x22 = 1;
            do {
                sub_12d2374(this, &local_14, /* sret_x8= */ &local_8);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_1225590(x21, /* sret_x8= */ sp);
                auto call_13_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
                if (((call_13_3) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(sp);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1c1))) & 1) != 0) {
                            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_30);
                        }
                        sub_9362c4(arg1, sp, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                local_14 = (int64_t)(((int32_t)x22));
                bool cond_26 = ((uint64_t)(((int32_t)x22)) < (uint64_t)(((int32_t)(this->u8_1f8))));
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (cond_26);
        }
        auto call_27_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_27_1);
        return x0;
        // 0x12d3858..0x12d3b94: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (8 unwind)
    }

    // vtable[55] @ 0x12d1db8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_12d1df4(this, arg1, 1);
        sub_12d2068(this, 1);
        return this->vfunc_56() /* SeedBankNew::vfunc_56 */;
        // 0x12d1db8..0x12d1df4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[56] @ 0x12d29f8 (1788 bytes, 447 instructions)
    // strings: ["sunflower"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_64 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 512), /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x20 = (int64_t)((this + 512));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_12d2a78;
            }
        }
        x21 = 0;
        loc_12d2a78:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto vcall_4_2 = x21->vfunc_18();
        x0 = (int64_t)(vcall_4_2);
        if (((int32_t)(x0)) != 2) {
            x8 = (int64_t)(this->ptr_210);
            x9 = (int64_t)(this->ptr_208);
            if (x8 == x9) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_10_2 = x20->vfunc_18();
                x0 = (int64_t)(vcall_10_2);
                if (((int32_t)(x0)) != 1) goto loc_12d2b5c;
                x8 = (int64_t)(this->ptr_210);
                x9 = (int64_t)(this->ptr_208);
            }
            auto call_12_1 = sub_12d1df4(this, ((int32_t)((((int64_t)((x8 - x9)) >> 3) * 0xaaaaaaaaaaaaaaab))), 1);
            local_64 = 0;
            x0 = (int64_t)(call_12_1);
            x20 = (int64_t)((((int64_t)((x8 - x9)) >> 3) * 0xaaaaaaaaaaaaaaab));
            x21 = (int64_t)(this->ptr_228);
            x22 = (int64_t)(this->ptr_208);
            x24 = 0xaaaaaaaaaaaaaaab;
            x27 = (int64_t)(this->ptr_220);
            if (this->ptr_210 != x22) goto loc_12d2b8c;
        }
        loc_12d2b5c: // loop header
        return x0;
        loc_12d2b8c:
        local_8 = (int64_t)((&local_30 | 1));
        local_10 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x25 = 0;
        x26 = 0;
        x28 = (int64_t)(((int64_t)((x21 - x27)) >> 2));
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
            if (x21 == 0) {
                auto call_17_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
                *(int64_t*)((char*)(x27) + 0x18) = call_17_1;
                *(int64_t*)(call_17_1) = local_10;
                *(int64_t*)((call_17_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
                *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
                x21 = (int64_t)(call_17_1);
            }
            auto call_18_1 = sub_5badac((x21 + 8), (x22 + x26));
            x22 = (int64_t)(call_18_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            sub_12d2374(this, &local_64, /* sret_x8= */ &local_50);
            auto v21_2 = (((((int32_t)(*(uint8_t*)((this->ptr_208 + x26)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this->ptr_208 + x26))) >> 1) : *(int64_t*)((char*)((this->ptr_208 + x26)) + 0x8));
            x8 = (int64_t)((this->ptr_208 + x26));
            x9 = (int64_t)(*(uint8_t*)((this->ptr_208 + x26)));
            if (v21_2 == 8) {
                if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1))) == 0x7265746174696d69) {
                    if (((int32_t)x25) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_50);
                        *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) | 0x100)));
                        local_24 = (int64_t)(((int32_t)((((int32_t)x25) - 1))));
                        sub_12d2374(this, &local_24, /* sret_x8= */ &local_28);
                        auto call_28_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_3, &local_28, /* sret_x8= */ &local_30);
                        auto call_28_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                        x21 = (int64_t)(call_28_3);
                        if (((call_28_5) & 1) != 0) goto loc_12d2e04;
                        auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                        auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_29_1)));
                        x0 = (int64_t)(call_29_2);
                        if (x0 == 0) goto loc_12d2e04;
                        auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                        x21 = (int64_t)(call_30_1);
                        goto loc_12d2e08;
                    }
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if (x21 == 0) {
                        auto call_32_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_32_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_32_1) + 0x20) = 0;
                        *(int64_t*)((call_32_1 + 0x10)) = 0;
                        *(int64_t*)(call_32_1) = &vtable_ObjectTypeDirectory_PlantType;
                        *(int64_t*)((char*)(call_32_1) + 0x8) = (call_32_1 + 0x10);
                        *(int64_t*)((char*)(x27) + 0x18) = call_32_1;
                        *(int64_t*)((char*)(call_32_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_32_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_32_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_32_1) + 0x3c) = -1;
                        x21 = (int64_t)(call_32_1);
                    }
                    local_30 = 0;
                    local_30 = 18;
                    local_40 = 0;
                    *(uint8_t*)((char*)(local_8) + 0x8) = 114;
                    *(int64_t*)(local_8) = *(int64_t*)("sunflower");
                    auto call_33_1 = sub_5badac((x21 + 8), &local_30);
                    x22 = (int64_t)(call_33_1);
                    if ((x21 + 16) != x22) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_48);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x22 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    }
                    sub_14d91c8(&local_58, &local_48);
                    RtWeakPtr_Reset_0x14d9154(&local_48);
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                }
            }
            loc_12d2e68:
            x21 = (int64_t)RtWeakPtr_Resolve(&local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_58);
            x21->vfunc_47(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (x20 == x28) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_50);
                sub_1228688(x21, ((int32_t*)(this->ptr_220))[x25 ]);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_50);
                sub_122891c(x21, ((int32_t*)(this->ptr_238))[x25 ]);
            }
            RtWeakPtr_Reset_0x14d9154(&local_50);
            auto call_54_2 = RtWeakPtr_Reset_0x14d9154(&local_58);
            local_64 = (int64_t)(((int32_t)((x25 + 1))));
            x0 = (int64_t)(call_54_2);
            x22 = (int64_t)(this->ptr_208);
            x25 = (int64_t)((x25 + 1));
            x26 = (int64_t)((x26 + 24));
        } while ((uint64_t)((((int64_t)((this->ptr_210 - x22)) >> 3) * x24)) > (uint64_t)(((int64_t)(int32_t)(((int32_t)(x25))))));
        goto loc_12d2b5c;
        loc_12d2e04:
        x21 = 0;
        loc_12d2e08:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_1225590(x21, /* sret_x8= */ &local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        goto loc_12d2e68;
        // 0x12d29f8..0x12d30f4: 447 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 89 basic blocks (18 unwind)
    }

    // vtable[57] @ 0x12d3b94 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12d3b94..0x12d3b98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0x12d3608 (500 bytes, 125 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x22 = (int64_t)(this->u8_1f8);
        if (((int32_t)(x0->u8_1f8)) != 0) {
            local_20 = 0;
            sub_12d2374(this, &local_20, /* sret_x8= */ &local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            local_14 = 0;
            x23 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
            if (((int32_t)x22) >= 1) {
                x24 = 0;
                x25 = 1;
                x26 = 0x25a4618;
                do {
                    sub_12d2374(this, &local_14, /* sret_x8= */ &local_8);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    auto call_11_2 = sub_6d0e74(*(int64_t*)(x26), 11);
                    sub_5c1a08(x20, ((float)((int32_t)(((int32_t)(call_11_2))))), ((float)((int32_t)x24)));
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    local_14 = (int64_t)(((int32_t)x25));
                    bool cond_11 = (((int32_t)x25) < ((int32_t)x22));
                    x24 = (int64_t)((((int32_t)x24) + ((int32_t)x23)));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                } while (cond_11);
            }
            auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x12d3608..0x12d37fc: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bdf20 (308 bytes, 77 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bdf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5be054((arg0 + 112));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 112));
        if (((x0) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            sub_14d91c8(x20, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_5bd7b0(arg0);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_5be124(x20, arg0);
            auto call_5_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0x5bdf20..0x5be054: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x5be124 (356 bytes, 89 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (*(int64_t*)((char*)(arg0) + 0x80) != x8) {
            x21 = 0;
            x22 = 1;
            loc_5be190: // loop header
            auto call_2_1 = sub_14d9234((x8 + (x21 << 3)), &local_10);
            if (((call_2_1) & 1) == 0) {
                bool cond_3 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3)) > (uint64_t)(((int32_t)x22)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                x21 = (int64_t)(((int32_t)x22));
                x22 = (int64_t)((((int32_t)x22) + 1));
                if (cond_3) goto loc_5be190;
                goto loc_5be224;
            }
            int64_t prev_x21_5 = x21;
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + (x21 << 3)));
            x22 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x78) + (prev_x21_5 << 3)) + 8));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
            if ((x21 + 8) != x25) {
                do {
                    sub_14d91c8(x21, (x21 + 8));
                    int64_t prev_x21_6 = x21;
                    x21 = (int64_t)((x21 + 8));
                    x23 = (int64_t)((prev_x21_6 + 8));
                } while (x23 != x25);
                x21 = (int64_t)(x23);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                if (x22 == x21) goto loc_5be218;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                x22 = (int64_t)((x22 - 8));
            } while (x21 != x22);
            loc_5be218:
            *(int64_t*)((char*)(arg0) + 0x80) = x21;
            sub_5bdf20(arg1);
        }
        loc_5be224:
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x5be124..0x5be288: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x5be288 (312 bytes, 78 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x78)) + 0x8));
        x9 = (int64_t)(*(int64_t*)((arg0 + 0x78)));
        x21 = (int64_t)((arg0 + 0x78));
        if (x8 != x9) {
            x10 = 0;
            x23 = 1;
            do {
                auto call_2_1 = sub_14d9234((x9 + (x10 << 3)), &local_10);
                if (((call_2_1) & 1) != 0) goto loc_5be364;
                bool cond_3 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3)) > (uint64_t)(((int32_t)x23)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                x10 = (int64_t)(((int32_t)x23));
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while (cond_3);
        }
        if (*(int64_t*)((char*)(arg0) + 0x88) != x8) {
            sub_14d90fc(x8, &local_10);
            *(int64_t*)((char*)(arg0) + 0x80) = (*(int64_t*)((char*)(arg0) + 0x80) + 8);
        } else {
            sub_5c37d8(arg0, &local_10);
        }
        sub_5be3c0(arg1, arg0);
        loc_5be364:
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x5be288..0x5be3c0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x5be3c0 (304 bytes, 76 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            auto call_1_3 = sub_5ab660(&local_8, (arg0 + 112));
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_4);
            x21 = (int64_t)((arg1 + 8));
            if ((((int32_t)(((int32_t)(call_1_3)))) & 1) != 0) goto loc_5be488;
            sub_5bdf20(arg0);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            sub_14d90fc(&local_10, sp);
            sub_14d91c8((arg0 + 112), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_5be288(arg1, arg0);
            auto call_2_9 = sub_5bd7b0(arg0);
            x0 = (int64_t)(call_2_9);
            goto loc_5be488;
        }
        auto call_3_1 = sub_5bdf20(arg0);
        x0 = (int64_t)(call_3_1);
        loc_5be488:
        return x0;
        // 0x5be3c0..0x5be4f0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x5be4f0 (180 bytes, 45 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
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
        auto call_2_1 = sub_11beda0(x20, 62);
        return RtDbTable_ResolveWeakPtr_0x14ede00(call_2_1, arg0);
        // 0x5be4f0..0x5be5a4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5be5a4 (16 bytes, 4 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_14d90fc(sret_x8, (*(int64_t*)((char*)(arg0) + 0x78) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3)));
        // 0x5be5a4..0x5be5b4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5bf3c0 (116 bytes, 29 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) != 0) {
            return x0;
        }
        if (*(int64_t*)((arg0 + 0xb0)) != *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8)) {
            sub_956fec(*(int64_t*)(0x2593760));
        }
        arg0->vfunc_24();
        return arg0->vfunc_26(1);
        // 0x5bf3c0..0x5bf434: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5bf894 (264 bytes, 66 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        auto call_0_2 = sub_8ae4cc(call_0_1, 62, 1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(*(int32_t*)(arg1))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(*(int32_t*)(arg1))));
        sub_5bf99c(call_0_2, &local_8);
        auto call_0_8 = sub_14d8788();
        sub_14d89ec(call_0_8, ((int32_t)(*(int32_t*)(arg1))));
        sub_5bf434(call_0_2);
        auto v0_11 = (((((int32_t)(((int32_t)(arg2)))) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x90))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x90))) & 0xfffffffe))));
        *(int32_t*)((char*)(call_0_2) + 0x90) = ((int32_t)(v0_11));
        call_0_2->vfunc_27((((int32_t)(((int32_t)(arg2)))) & 1));
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0x5bf894..0x5bf99c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x64f97c (16 bytes, 4 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) == 1);
        // 0x64f97c..0x64f98c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64f98c (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88)))) >> 4) & 0x1);
        // 0x64f98c..0x64f998: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6f40e0 (100 bytes, 25 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f40e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dfb8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256dfb8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LevelMutatorSeedSlotCountModule", call_1_2, g_data_0x6f41a8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dfb8));
        }
        return x0;
        // 0x6f40e0..0x6f4144: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6f4228 (24 bytes, 6 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f4228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f4228..0x6f4240: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6f531c (100 bytes, 25 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f531c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dfd8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256dfd8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LevelMutatorMaxSunModule", call_1_2, g_data_0x6f53e4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dfd8));
        }
        return x0;
        // 0x6f531c..0x6f5380: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6f5464 (24 bytes, 6 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f5464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f5464..0x6f547c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75a52c (104 bytes, 26 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75a52c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f978));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256f978) = call_1_1;
            auto call_1_2 = sub_64c3a8();
            call_1_1->vfunc_8("CollectableSun", call_1_2, g_data_0x75a5fc);
            sub_75a654();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f978));
        }
        return x0;
        // 0x75a52c..0x75a594: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x75a96c (236 bytes, 59 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75a96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x15c));
        return ((int32_t)x19);
        // 0x75a96c..0x75aa58: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x9362c4 (268 bytes, 67 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9362c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_9363d0(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(40);
            RtWeakPtr_InitNull_0x14d90dc((call_2_1 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((call_2_1 + 32), arg2);
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x9362c4..0x9363d0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x9363d0 (308 bytes, 77 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9363d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            loc_936418:
            auto call_3_1 = sub_14d9170(arg2);
            sub_14d90fc(sp, (x26 + 32));
            auto call_3_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x22 = (int64_t)((x26 + 32));
            if ((uint64_t)(call_3_1) < (uint64_t)(call_3_3)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 == 0) goto loc_9364b0;
                x19 = (int64_t)(x26);
                goto loc_936414;
            }
            auto call_6_1 = sub_14d9170(x22);
            sub_14d90fc(sp, arg2);
            auto call_6_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((uint64_t)(call_6_1) < (uint64_t)(call_6_3)) {
                x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                x19 = (int64_t)((x26 + 0x8));
                if (x8 != 0) goto loc_936414;
            }
            *(int64_t*)(arg1) = x26;
            goto loc_9364b8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_9364b8:
        return x19;
        loc_936414: // loop header
        x26 = (int64_t)(x8);
        goto loc_936418;
        loc_9364b0:
        *(int64_t*)(arg1) = x26;
        x19 = (int64_t)(x26);
        goto loc_9364b8;
        // 0x9363d0..0x936504: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xa50220 (196 bytes, 49 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a50220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_a502e4(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(*(int32_t*)(arg0));
        } else {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_4_1 = x0->vfunc_3();
            auto call_4_2 = sub_947870(*(int64_t*)(0x2593760), 11);
            auto call_4_3 = sub_947870(*(int64_t*)(0x2593760), 12);
            auto v4_4 = (((int32_t)((((int32_t)(*(int32_t*)(arg0))) + ((int32_t)((((int32_t)(call_4_2)) & 1)))))) + ((int32_t)((((int32_t)(call_4_3)) & 1))));
            auto call_4_5 = sub_1242c8c(vcall_4_1);
            x0 = (int64_t)(((((int32_t)(call_4_5)) < ((int32_t)(v4_4))) ? ((int32_t)(call_4_5)) : ((int32_t)(v4_4))));
        }
        return x0;
        // 0xa50220..0xa502e4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa502e4 (292 bytes, 73 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a502e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) != 0) {
            auto call_1_1 = sub_74e934();
            if (((call_1_1) & 1) == 0) goto loc_a5032c;
            x19 = 1;
            goto loc_a503b4;
        }
        x19 = 0;
        loc_a503b4:
        return ((int32_t)x19);
        loc_a5032c:
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) + 984));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c1))) != 0));
        goto loc_a503b4;
        // 0xa502e4..0xa50408: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xaa1ce8 (40 bytes, 10 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1133280(arg0);
        return sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        // 0xaa1ce8..0xaa1d10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa35e4 (548 bytes, 137 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa35e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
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
        sub_11beef0(x19, 72, /* sret_x8= */ &local_18);
        x19 = 0;
        loc_aa3698: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_9_1 = sub_75a52c();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                if (((vcall_9_2) & 1) != 0) {
                    auto call_10_1 = sub_64f97c(x20);
                    if (((call_10_1) & 1) != 0) {
                        auto call_11_1 = sub_64f98c(x20);
                        if (((call_11_1) & 1) == 0) {
                            auto call_12_1 = sub_75a96c(x20);
                            x19 = (int64_t)((((int32_t)(call_12_1)) + ((int32_t)x19)));
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_aa3698;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        // 0xaa35e4..0xaa3808: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0xaa4070 (216 bytes, 54 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa4070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1405178(*(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x410)) + 0x2c));
        auto v0_2 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) + ((int32_t)(((int32_t)(arg1)))))))) ? ((int32_t)(((int32_t)(call_0_1)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) + ((int32_t)(((int32_t)(arg1))))))));
        *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(v0_2));
        auto call_0_3 = sub_aa35e4();
        auto v0_4 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(call_0_3)))))) ? ((int32_t)(((int32_t)(call_0_1)))) : ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(call_0_3))))));
        auto vcall_0_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6c4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_5);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(v0_4);
        x21 = (int64_t)(*(int64_t*)(vcall_0_5));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_5) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(((int32_t)x20));
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xaa4070..0xaa4148: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1136f20 (160 bytes, 40 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1136f20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_5f5ebc();
        auto call_0_2 = sub_1404f90(*(int32_t*)((char*)(call_0_1) + 0x134));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(x19)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_3_2 = sub_1242c8c();
            return ((((int32_t)(call_3_2)) < ((int32_t)x19)) ? ((int32_t)(call_3_2)) : ((int32_t)x19));
        }
        return sub_a50220(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbb0));
        // 0x1136f20..0x1136fc0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1137528 (36 bytes, 9 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1137528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        auto call_0_2 = sub_1404f90(*(int32_t*)((char*)(call_0_1) + 0x134));
        return (((int32_t)(call_0_2)) == 0);
        // 0x1137528..0x113754c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1227734 (368 bytes, 92 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 416));
        auto call_0_3 = sub_5d8abc(&local_8);
        x19 = (int64_t)((arg0 + 416));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_12277d8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_12277d8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_12277dc;
        }
        s8 = (float)(90.0f);
        loc_1227828:
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_1);
        return d8;
        loc_12277d8:
        x21 = 0;
        loc_12277dc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_6_2 = x21->vfunc_9(*(int32_t*)((char*)(arg0) + 0x1e8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
        auto call_6_5 = sub_14049f8(sp, vcall_6_2);
        RtWeakPtr_Reset_0x14d9154(sp);
        d8 = (double)(call_6_5);
        goto loc_1227828;
        // 0x1227734..0x12278a4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // helper @ 0x1227ef4 (236 bytes, 59 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xd0));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d0))) != 0) {
            ((auto(*)(...))(x2))(arg0, 3);
            auto call_1_2 = sub_5d8abc((arg0 + 416));
            x0 = (int64_t)(call_1_2);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_1227734(arg0);
                nzcv = arm64_fcmp_nzcv(fabsf(call_2_1), 0.001f); // 0x1227f4c
                x0 = (int64_t)(call_2_1);
                d8 = (double)(call_2_1);
                if (fabsf(x0) >= 0.001f) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    *(float*)((char*)(arg0) + 0x1c4) = (s8 + ((TimeMgr*)(x20))->m_curTime);
                    auto vcall_5_1 = arg0->vfunc_55(((TimeMgr*)(x20))->m_curTime);
                    *(float*)((char*)(arg0) + 0x94) = ((s8 + ((TimeMgr*)(x20))->m_curTime) - vcall_5_1);
                    x0 = (int64_t)(vcall_5_1);
                }
            }
            return x0;
        }
        return ((auto(*)(...))(x2))(arg0, 2);
        // 0x1227ef4..0x1227fe0: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1227fe0 (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(2);
        // 0x1227fe0..0x1227ff0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1228688 (660 bytes, 165 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 416));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1228708;
            }
        }
        x21 = 0;
        loc_1228708:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                auto call_12_1 = sub_148133c();
                auto v12_2 = ((((int32_t)((((int32_t)(call_12_1)) - 1))) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)((((int32_t)(call_12_1)) - 1))));
            } else {
                sub_1480178();
            }
            return sub_9817b8();
        }
        loc_1228890:
        return x0;
        // 0x1228688..0x122891c: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x122891c (540 bytes, 135 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122891c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 416));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_12289a0;
            }
        }
        x22 = 0;
        loc_12289a0:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x22 != 0) {
            sub_147d698();
            x23 = (int64_t)(call_5_2);
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e8));
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_9_2 = sub_148133c(x22, (x23 + 8));
            if (((int32_t)x25) < ((int32_t)((((int32_t)(call_9_2)) - 1)))) {
                x0 = 0;
            } else {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
                }
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                    auto call_18_1 = sub_14808d4();
                    auto v18_2 = ((((int32_t)x20) == 0) ? 0 : ((int32_t)(((((int32_t)(call_18_1)) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)(call_18_1))))));
                    x0 = (int64_t)(v18_2);
                } else {
                    auto call_19_1 = sub_1480704();
                    x0 = (int64_t)(call_19_1);
                }
            }
            *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)x0);
        }
        return x0;
        // 0x122891c..0x1228b38: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x1242c8c (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x190) - *(int64_t*)((char*)(arg0) + 0x188))) >> 2);
        // 0x1242c8c..0x1242c9c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12d1284 (864 bytes, 216 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d1284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_18 = 30;
        local_0 = 0;
        local_8 = 0;
        std::string sso_18 = "SEEDBANK_NORMAL";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        sso_18 = "SEEDBANK_BEGHOULED";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "SEEDBANK_CONVEYOR";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                sso_18 = "SeedBankType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_12d14b4;
            }
            x0 = (int64_t)(x20);
            loc_12d14b4:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_18 = "SeedBankNew";
                auto vcall_25_1 = x0->vfunc_5(&sso_18, g_data_0x12d15ec, 592, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0x12d1284..0x12d15e4: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0x12d1df4 (628 bytes, 157 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d1df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3))) - ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 255))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)((((int32_t)(((int32_t)(arg1)))) & 255));
        x25 = (int64_t)(v0_1);
        if (((int32_t)(x25)) >= 1) {
            x26 = 0;
            do {
                local_20 = (int64_t)(((int32_t)x24));
                sub_12d2374(arg0, &local_20, /* sret_x8= */ &local_18);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_5be124(arg0, x22);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_8aeb28(x22);
                auto call_10_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_10_3);
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
            x8 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3));
        }
        *(uint8_t*)((char*)(arg0) + 0x1f8) = ((int32_t)x21);
        x25 = (int64_t)((((int32_t)x24) - ((int32_t)x8)));
        if (((int32_t)(x25)) >= 1) {
            x21 = (int64_t)("U");
            x26 = 0;
            do {
                auto call_14_1 = sub_14d8788();
                auto call_14_2 = sub_14d8934(call_14_1, x21);
                local_8 = (int64_t)(((int32_t)(call_14_2)));
                auto call_14_3 = sub_14d8788();
                sub_14d89c4(call_14_3, local_8);
                auto call_14_5 = sub_14d8788();
                auto call_14_6 = sub_14d896c(call_14_5, local_8);
                auto call_14_7 = sub_5beed8(&local_8, 1);
                auto call_14_8 = sub_14d8788();
                sub_14d89ec(call_14_8, local_8);
                sub_5be3c0(call_14_7, arg0);
                auto call_14_11 = sub_5bf3c0(call_14_7);
                x0 = (int64_t)(call_14_11);
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
        }
        if ((((int32_t)x20) & 1) != 0) {
            auto vcall_16_1 = arg0->vfunc_58();
            x0 = (int64_t)(vcall_16_1);
        }
        return x0;
        // 0x12d1df4..0x12d2068: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x12d2068 (436 bytes, 109 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d2068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_c = 0;
        local_c = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x80) - *(int64_t*)((char*)(x0) + 0x78))) >> 3))) >= 1) {
            x23 = 1;
            x24 = 1;
            do {
                sub_12d2374(arg0, &local_c, /* sret_x8= */ sp);
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                auto v6_2 = (((((int32_t)x20) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) | 16))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) & 0xffffffef))));
                *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)(v6_2));
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                *(uint8_t*)((char*)(x21) + 0x1d5) = ((int32_t)x23);
                *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) | 0x10000)));
                auto call_10_2 = RtWeakPtr_Reset_0x14d9154(sp);
                local_c = (int64_t)(((int32_t)x24));
                bool cond_10 = (((int32_t)x24) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3))));
                x0 = (int64_t)(call_10_2);
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (cond_10);
        }
        return x0;
        // 0x12d2068..0x12d221c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x12d2374 (248 bytes, 62 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d2374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5be5a4(arg0, *(int32_t*)(arg1), /* sret_x8= */ &local_10);
        sub_14d90fc(sp, &local_10);
        auto call_0_3 = sub_5be4f0(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x12d2374..0x12d246c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x13f69a0 (104 bytes, 26 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f69a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593de0) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("SlidingWidget", call_1_2, g_data_0x13f6a70);
            sub_13f6b10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        }
        return x0;
        // 0x13f69a0..0x13f6a08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f6b10 (1216 bytes, 304 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f6b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_20 = 42;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "SLIDING_STATE_INVALID";
        local_38 = 0;
        sub_5baa34(&local_8, &sso_20);
        sso_20 = "SLIDING_STATE_IDLE";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("SLIDING_STATE_SLIDING_IN") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("SLIDING_STATE_SLIDING_IN");
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x19) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x9) = *(__int128*)((char*)("SLIDING_STATE_SLIDING_OUT") + 0x9);
        *(__int128*)(call_10_1) = *(__int128*)("SLIDING_STATE_SLIDING_OUT");
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("SLIDING_STATE_OFFSCREEN") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("SLIDING_STATE_OFFSCREEN");
        local_38 = 4;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_18_1 = sub_1624024();
        if (call_18_1 != 0) {
            auto call_19_1 = sub_162413c();
            x0 = (int64_t)(call_19_1);
            if (x0 != 0) {
                sso_20 = "SlidingState";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_8);
                goto loc_13f6e8c;
            }
            x0 = (int64_t)(x20);
            loc_13f6e8c:
            operator_delete@plt(x0);
        }
        auto call_31_1 = sub_1624024();
        x0 = (int64_t)(call_31_1);
        if (x0 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            if (x0 != 0) {
                sso_20 = "SlidingWidget";
                auto vcall_33_1 = x0->vfunc_5(&sso_20, g_data_0x13f6fd8, 0x1f8, 0);
                x0 = (int64_t)(vcall_33_1);
            }
        }
        return x0;
        // 0x13f6b10..0x13f6fd0: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 62 basic blocks (9 unwind)
    }

    // helper @ 0x14049f8 (776 bytes, 194 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14049f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_75bdf4();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(call_0_3);
        x20 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if (x19 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg0);
            auto call_1_3 = sub_75bf3c(x19, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            s8 = (float)((call_1_3 * s8));
        }
        auto call_2_1 = sub_1404d00();
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)(call_2_1);
        if (x0 != 0) {
            local_20 = 0;
            local_30 = 0;
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            if (*(int64_t*)((char*)(x21) + 0x78) != *(int64_t*)((char*)(x21) + 0x80)) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x78));
                if (&local_20 != x8) {
                    auto v13_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                    sub_5afa28(&local_20, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v13_1);
                }
            }
            local_0 = 0;
            local_10 = 0;
            if (((local_20) & 1) == 0) {
                local_10 = (int64_t)(local_30);
                *(__int128*)(&local_0) = *(__int128*)(&local_20);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1404c68;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_1404be8;
                    goto loc_1404bf8;
                }
                auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_20_1);
                loc_1404be8:
                memcpy@plt(x22, x21, x20);
                loc_1404bf8:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            auto call_23_1 = sub_1123708(x19, sp);
            x0 = (int64_t)(call_23_1);
            d9 = (double)(call_23_1);
            if (((local_0) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_24_1);
            }
            s9 = (float)((s8 * s9));
            if (((local_20) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_26_1);
            }
            s8 = (float)((s8 - s9));
        }
        return d8;
        loc_1404c68:
        throw_length_error_0x5ac64c(sp);
        // 0x14049f8..0x1404d00: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0x1404f90 (96 bytes, 24 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1404f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_6f40e0();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = sub_6f4228(x20);
            if (((int32_t)(call_1_1)) >= 1) {
                return sub_6f4228(x20);
            }
        }
        return ((int32_t)x19);
        // 0x1404f90..0x1404ff0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1405178 (96 bytes, 24 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_6f531c();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = sub_6f5464(x20);
            if (((int32_t)(call_1_1)) >= 1) {
                return sub_6f5464(x20);
            }
        }
        return ((int32_t)x19);
        // 0x1405178..0x14051d8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14808d4 (432 bytes, 108 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0x1480cb0 (396 bytes, 99 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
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
        x19 = (int64_t)(call_2_1);
        if ((x20 + 16) != x19) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_9_2 = sub_c6cd8c(x19, -1, -1, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)((*(int64_t*)((char*)(call_9_2) + 0x18) != *(int64_t*)((char*)(call_9_2) + 0x10)));
        return ((int32_t)x19);
        // 0x1480cb0..0x1480e3c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x148133c (272 bytes, 68 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148133c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_14813c8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_14813c8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_3_1);
            goto loc_14813cc;
        }
        x19 = (int64_t)(&local_8);
        x20 = 1;
        loc_14813e8:
        RtWeakPtr_Reset_0x14d9154(x19);
        return ((int32_t)x20);
        loc_14813c8:
        x20 = 0;
        loc_14813cc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v6_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x40) - *(int64_t*)((char*)(x20) + 0x38))) >> 2))) + 1);
        x19 = (int64_t)(&local_8);
        x20 = (int64_t)(v6_2);
        goto loc_14813e8;
        // 0x148133c..0x148144c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x14818bc (280 bytes, 70 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14818bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x14818bc..0x14819d4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (59 slots of 0x24bcca0) ---
    //   [0] 0x12d1188  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12d15e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12d1c6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12d1d38  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x12d1dac  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x12d30f4  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x13f8048  inherited, implemented by SlidingWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x13f7f54  inherited, implemented by SlidingWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x12d3b98  own implementation (rendered above); introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
    //   [46] 0x933080  inherited, implemented by SlidingWidget; introduced by SlidingWidget
    //   [47] 0x933084  inherited, implemented by SlidingWidget; introduced by SlidingWidget
    //   [48] 0x12d246c  own implementation (rendered above); introduced by SeedBankNew
    //   [49] 0x12d37fc  own implementation (rendered above); introduced by SeedBankNew
    //   [50] 0x12d3804  own implementation (rendered above); introduced by SeedBankNew
    //   [51] 0x12d3820  own implementation (rendered above); introduced by SeedBankNew
    //   [52] 0x12d383c  own implementation (rendered above); introduced by SeedBankNew
    //   [53] 0x12d30f8  own implementation (rendered above); introduced by SeedBankNew
    //   [54] 0x12d3858  own implementation (rendered above); introduced by SeedBankNew
    //   [55] 0x12d1db8  own implementation (rendered above); introduced by SeedBankNew
    //   [56] 0x12d29f8  own implementation (rendered above); introduced by SeedBankNew
    //   [57] 0x12d3b94  own implementation (rendered above); introduced by SeedBankNew
    //   [58] 0x12d3608  own implementation (rendered above); introduced by SeedBankNew
};
