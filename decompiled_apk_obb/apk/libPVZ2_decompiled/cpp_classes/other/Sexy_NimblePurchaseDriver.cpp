// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::NimblePurchaseDriver | VTable: 0x24eab50 (22 virtual slots) | type_info 0x24eac00
// C++ name: Sexy::NimblePurchaseDriver
// Inheritance (RTTI primary bases): Sexy::NimblePurchaseDriver -> Sexy::IPurchaseDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_NimblePurchaseDriver : public Sexy_IPurchaseDriver {
public:
    // Member Fields (21 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_80; // +0x80
    __int128 u8_90; // +0x90
    __int128 u8_9c; // +0x9c
    int64_t ptr_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    uint8_t u8_f0; // +0xf0
    int64_t ptr_100; // +0x100
    uint8_t u8_109; // +0x109

    // vtable[0] @ 0x17675cc (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Sexy_NimblePurchaseDriver;
        if (((this->u8_f0) & 1) != 0) {
            operator_delete@plt(this->ptr_100);
        }
        x20 = (int64_t)(this->ptr_d0);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_d8);
            if (x21 != x20) {
                do {
                    *(int64_t*)(*(int64_t*)((char*)(x21) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x21) - 0x10)) - 1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if ((*(int64_t*)(x0) - 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(*(int64_t*)((char*)(x21) - 0x18));
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        }
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                    }
                    x21 = (int64_t)((x21 - 24));
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_d0);
                goto loc_176765c;
            }
            x0 = (int64_t)(x20);
            loc_176765c:
            this->ptr_d8 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_b8) & 1) != 0) {
            operator_delete@plt(this->ptr_c8);
        }
        x0 = (int64_t)(this->ptr_60);
        if (x0 != 0) {
            this->ptr_68 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        return Sexy_Buffer_vfunc_0_0x153c1bc((this + 8));
        // 0x17675cc..0x17676ac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x17676ac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_NimblePurchaseDriver_vfunc_0_0x17675cc(this);
        return operator_delete@plt(this);
        // 0x17676ac..0x17676d0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x17676d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_80 = arg1;
        return;
        // 0x17676d0..0x17676d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x176772c (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->u8_9c = *(__int128*)((char*)(arg2) + 0x14);
        this->u8_90 = *(__int128*)((char*)(arg2) + 0x8);
        this->ptr_b0 = *(int64_t*)((char*)(arg2) + 0x28);
        auto call_0_1 = sub_1632674(arg1);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)(x0))) == 6) {
            sub_19b6458(/* sret_x8= */ sp);
            sub_198dbd4(sp);
            auto call_1_3 = sub_16324ec((this + 8), arg1);
            x0 = (int64_t)(call_1_3);
        } else {
            if (this->ptr_a0 == 0) {
                if (this->ptr_90 == 0) goto loc_17677c0;
            }
            auto vcall_4_1 = ((auto(*)(...))(this->ptr_b0))((this + 136), this);
            x0 = (int64_t)(vcall_4_1);
        }
        loc_17677c0:
        return x0;
        // 0x176772c..0x17677e8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x176c0c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x176c0c8..0x176c0cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x17678ec (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_6() /* Sexy::NimblePurchaseDriver::vfunc_6 */;
        // 0x17678ec..0x17678f8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x17678f8 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_e8)) != 0) {
            sub_17677e8(this);
        }
        return (this->ptr_d0 != this->ptr_d8);
        // 0x17678f8..0x1767930: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1767960 (340 bytes, 85 instructions)
    // strings: ["?"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1767ab4();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if (arg2 != arg1) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(arg2, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v2_1);
            }
            auto call_3_1 = sub_198e974(x20);
            *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(call_3_1));
            sub_198e85c(x20, /* sret_x8= */ &local_20);
            if (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
                sub_14cfa34(&local_20, /* sret_x8= */ &local_8);
            } else {
                local_8 = 0;
                local_18 = 0;
                sub_5b5b84(&local_8, "?", 3);
            }
            x20 = (int64_t)((arg2 + 0x18));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                *(int32_t*)((char*)(x20) + 0x4) = 0;
                *(uint8_t*)(x20) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(arg2) + 0x28)) = 0;
                *(int64_t*)((char*)(arg2) + 0x20) = 0;
            }
            sub_5b5f6c(x20, 0);
            *(int64_t*)((char*)(x20) + 0x10) = local_18;
            *(__int128*)(x20) = *(__int128*)(&local_8);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x0 = 1;
        }
        return x0;
        // 0x1767960..0x1767ab4: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x1767c1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1767c1c..0x1767c24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1767c24 (1376 bytes, 344 instructions)
    // strings: ["PurchaseDriverPaymentIncomplete SKU: %s   Failure Reason: %s","PurchaseDriverPaymentIncomplete SKU: %s   Failure Reason: %s"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_b0 = 0;
        auto vcall_0_1 = this->vfunc_5() /* Sexy::NimblePurchaseDriver::vfunc_5 */;
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((vcall_0_1) & 1) != 0) {
            sub_19b6458(/* sret_x8= */ &local_38);
            local_50 = 0;
            local_58 = 0;
            *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x17682b0);
            local_60 = 0;
            local_68 = (int64_t)(this);
            *(__int128*)((char*)(&local_80) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1768184);
            sub_198bb54(&local_38, arg1, &local_80, &local_68, &local_50, /* sret_x8= */ &local_98);
            x22 = (int64_t)(&local_80);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_98, /* sret_x8= */ &local_50);
            if (((local_b0) & 1) != 0) goto loc_1767d18;
            local_b0 = 0;
            goto loc_1767d24;
        }
        x0 = (int64_t)(this->ptr_80);
        if (x0 != 0) {
            auto vcall_6_1 = x0->vfunc_4(this, arg1, 2, &local_b0);
            x0 = (int64_t)(vcall_6_1);
        }
        loc_1767ffc:
        if (((local_b0) & 1) != 0) {
            auto call_44_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_44_1);
        }
        return x0;
        loc_1767d18:
        *(uint8_t*)(local_c0) = 0;
        local_b8 = 0;
        loc_1767d24:
        sub_5c4644(&local_b0, 0);
        local_c0 = (int64_t)(local_60);
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&local_50);
        auto call_8_2 = EA_Nimble_Base_NimbleCppError_isNull@plt(&local_98);
        if (((call_8_2) & 1) == 0) {
            auto call_9_1 = EA_Nimble_Base_NimbleCppError_getCode@plt(&local_98);
            if (((int32_t)(call_9_1)) == 20008) {
                x0 = (int64_t)(this->ptr_80);
                if (x0 != 0) {
                    auto vcall_11_1 = x0->vfunc_4(this, arg1, 4, &local_b0);
                    local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                    x0 = (int64_t)(vcall_11_1);
                    x8 = (int64_t)(local_a8);
                    x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x22 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                    if (x8 != 0) {
                        x8 = (int64_t)((x8 + 8));
                        do {
                            uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
                        } while (0 != 0);
                    }
                    sub_1768888(x0, &local_20, /* sret_x8= */ &local_38);
                    sub_14d5764("PurchaseDriverPaymentIncomplete SKU: %s   Failure Reason: %s", x20, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), /* sret_x8= */ &local_50);
                    x20 = (int64_t)((this + 0xb8));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_1767f34;
                    *(uint16_t*)(x20) = 0;
                    goto loc_1767f40;
                }
            }
        }
        auto call_16_1 = EA_Nimble_Base_NimbleCppError_isNull@plt(&local_98);
        x0 = (int64_t)(call_16_1);
        if (((x0) & 1) == 0) {
            x0 = (int64_t)(this->ptr_80);
            if (x0 != 0) {
                auto vcall_18_1 = x0->vfunc_4(this, arg1, 0, &local_b0);
                local_8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                x0 = (int64_t)(vcall_18_1);
                x8 = (int64_t)(local_a8);
                x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x22 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (x8 != 0) {
                    x8 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_20_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_20_1 + 1);
                    } while (0 != 0);
                }
                sub_1768888(x0, &local_8, /* sret_x8= */ &local_38);
                sub_14d5764("PurchaseDriverPaymentIncomplete SKU: %s   Failure Reason: %s", x20, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), /* sret_x8= */ &local_50);
                x20 = (int64_t)((this + 0xb8));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    *(uint16_t*)(x20) = 0;
                } else {
                    *(uint8_t*)(this->ptr_c8) = 0;
                    this->ptr_c0 = 0;
                }
                auto call_24_1 = sub_5c4644(x20, 0);
                *(int64_t*)((char*)(x20) + 0x10) = local_60;
                *(__int128*)(x20) = *(__int128*)(&local_50);
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                x0 = (int64_t)(call_24_1);
                if (((local_38) & 1) != 0) {
                    auto call_25_1 = operator_delete@plt(local_48);
                    x0 = (int64_t)(call_25_1);
                }
                local_8 = (int64_t)((x22 + 16));
                if (this != 0) {
                    x8 = (int64_t)((this + 8));
                    do {
                        uint64_t excl_28_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_28_1 - 1);
                        x9 = (int64_t)(excl_28_1);
                    } while (0 != 0);
                    loc_1767f98:
                    if (x9 == 0) {
                        this->vfunc_2() /* Sexy::NimblePurchaseDriver::vfunc_2 */;
                        auto call_37_2 = std_shared_weak_count_release_weak@plt(this);
                        x0 = (int64_t)(call_37_2);
                    }
                }
            }
        }
        loc_1767fb4:
        local_98 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x19 = (int64_t)(local_a8);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_40_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_40_1 - 1);
                x9 = (int64_t)(excl_40_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_42_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_42_2);
            }
        }
        goto loc_1767ffc;
        loc_1767f34:
        *(uint8_t*)(this->ptr_c8) = 0;
        this->ptr_c0 = 0;
        loc_1767f40:
        auto call_31_1 = sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_60;
        *(__int128*)(x20) = *(__int128*)(&local_50);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        x0 = (int64_t)(call_31_1);
        if (((local_38) & 1) != 0) {
            auto call_32_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_32_1);
        }
        local_20 = (int64_t)((x22 + 16));
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
                x9 = (int64_t)(excl_35_1);
            } while (0 != 0);
            goto loc_1767f98;
        }
        goto loc_1767fb4;
        // 0x1767c24..0x1768184: 344 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 78 basic blocks (9 unwind)
    }

    // vtable[10] @ 0x176a48c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_19b6458(/* sret_x8= */ sp);
        auto call_0_2 = sub_198c898(sp);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x176a48c..0x176a4dc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x176ab1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1769e88(this);
        // 0x176ab1c..0x176ab20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x176ab20 (524 bytes, 131 instructions)
    // strings: ["NimblePurchaseDriver::ConfirmDelivery Item "," was not found in the Nimble catalog.  Defaulting to NONCONSUMABLE"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1767ab4(this, arg3);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        if (call_0_1 != 0) {
            auto call_1_1 = sub_198e974();
            x21 = (int64_t)(((int32_t)(call_1_1)));
        } else {
            sub_695840("NimblePurchaseDriver::ConfirmDelivery Item ", arg3, /* sret_x8= */ &local_18);
            auto call_2_2 = sub_60fb50(&local_18, " was not found in the Nimble catalog.  Defaulting to NONCONSUMABLE", 66);
            *(__int128*)(&local_30) = *(__int128*)(call_2_2);
            *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
            *(int64_t*)(call_2_2) = 0;
            if (((local_30) & 1) == 0) {
                fputs@plt((&local_30 | 1), (sF + 304));
                if (((local_18) & 1) != 0) goto loc_176abf8;
                goto loc_176ac00;
            }
            fputs@plt(arg3, (sF + 304));
            operator_delete@plt(arg3);
            if (((local_18) & 1) != 0) {
                loc_176abf8:
                operator_delete@plt(local_28);
            }
            loc_176ac00:
            x21 = 1;
        }
        sub_19b6458(/* sret_x8= */ &local_18);
        *(__int128*)(&local_8) = simd_insert_u64(0.0, 0, g_data_0x1769aa8);
        sub_198bef4(&local_18, arg1, ((int32_t)x21), sp, /* sret_x8= */ &local_30);
        auto call_8_3 = EA_Nimble_Base_NimbleCppError_isNull@plt(&local_30);
        local_30 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x19 = (int64_t)(((int32_t)(call_8_3)));
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                x9 = (int64_t)(excl_10_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* Sexy::NimblePurchaseDriver::vfunc_2 */;
                std_shared_weak_count_release_weak@plt(this);
            }
        }
        return (((int32_t)x19) & 1);
        // 0x176ab20..0x176ad2c: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x176ad2c (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_19b6458(/* sret_x8= */ &local_8);
        sub_198ce64(&local_8, /* sret_x8= */ &local_10);
        if (x20 != 0) {
            if (x21 != x20) {
                x22 = (int64_t)(x21);
                do {
                    *(int64_t*)(*(int64_t*)((char*)(x22) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x22) - 0x10)) - 1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if ((*(int64_t*)(x0) - 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(*(int64_t*)((char*)(x22) - 0x18));
                            x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        }
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                    }
                    x22 = (int64_t)((x22 - 24));
                } while (x20 != x22);
                x0 = (int64_t)(local_10);
                goto loc_176adbc;
            }
            x0 = (int64_t)(x20);
            loc_176adbc:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x20 != x21));
        return x0;
        // 0x176ad2c..0x176adf8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x176adf8 (560 bytes, 140 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_19b6458(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_198ce64(&local_8, /* sret_x8= */ &local_20);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        if (x20 != x22) {
            do {
                auto call_1_1 = sub_198ed80(x20, /* sret_x8= */ &local_8);
                x0 = (int64_t)(call_1_1);
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_18;
                    *(__int128*)(x8) = *(__int128*)(&local_8);
                    local_18 = 0;
                    local_8 = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                } else {
                    auto call_3_1 = sub_5b102c(sret_x8, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (((local_8) & 1) != 0) {
                        auto call_4_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_4_1);
                    }
                }
                x20 = (int64_t)((x20 + 24));
            } while (x22 != x20);
        }
        if (x20 != 0) {
            if (sret_x8 != x20) {
                do {
                    *(int64_t*)(*(int64_t*)((char*)(x19) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x19) - 0x10)) - 1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x19) - 0x10));
                    if ((*(int64_t*)(x0) - 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x19) - 0x8));
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(*(int64_t*)((char*)(x19) - 0x18));
                            x0 = (int64_t)(*(int64_t*)((char*)(x19) - 0x10));
                        }
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                    }
                    x19 = (int64_t)((x19 - 24));
                } while (x20 != x19);
                x0 = (int64_t)(local_20);
                goto loc_176af08;
            }
            x0 = (int64_t)(x20);
            loc_176af08:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x176adf8..0x176b028: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 48 basic blocks (5 unwind)
    }

    // vtable[15] @ 0x176c0cc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x176c0cc..0x176c0d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x176c0d0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x176c0d0..0x176c0dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x17676d8 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        auto call_0_2 = EA_Nimble_Base_SynergyEnvironment_getSynergyId@plt(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x17676d8..0x176772c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x176c0dc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x176c0dc..0x176c0e8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x176b450 (2340 bytes, 585 instructions)
    // strings: ["Nimble Status\n","Catalog Items: #%d\n","Pending Transactions: #%d\n","Recovered Transactions: #%d\n","Restored Transactions: #%d\n","\nLast Event:\n %s\n"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(this);
        if (((int32_t)(x20->u8_e8)) != 0) {
            sub_17677e8(this);
        }
        sub_14d5764("Nimble Status\n", /* sret_x8= */ &local_60);
        sub_60fb50(sret_x8, ((((local_60) & 1) == 0) ? (&local_60 | 1) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sub_14d5764("Catalog Items: #%d\n", (((int32_t)(((uint64_t)((this->ptr_d8 - this->ptr_d0)) >> 3))) * 0xaaaaaaab), /* sret_x8= */ &local_60);
        sub_60fb50(sret_x8, ((((local_60) & 1) == 0) ? (&local_60 | 1) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sub_19b6458(/* sret_x8= */ &local_48);
        sub_198ce64(&local_48, /* sret_x8= */ &local_60);
        sub_14d5764("Pending Transactions: #%d\n", (((int32_t)(((uint64_t)((local_68 - local_60)) >> 3))) * 0xaaaaaaab), /* sret_x8= */ &local_48);
        sub_60fb50(sret_x8, ((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58), ((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        x22 = (int64_t)(local_60);
        x23 = (int64_t)(local_68);
        if (x22 != x23) {
            x24 = (int64_t)((&local_30 | 1));
            do {
                local_48 = (int64_t)(*(int64_t*)(x22));
                *(__int128*)(&local_50) = *(__int128*)((char*)(x22) + 0x8);
                *(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x22) + 0x8))) = (*(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x22) + 0x8))) + 1);
                sub_1768af0(this, &local_48, /* sret_x8= */ &local_30);
                sub_60fb50(sret_x8, ((((local_30) & 1) == 0) ? x24 : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                *(int64_t*)(local_50) = (*(int64_t*)(local_50) - 1);
                x0 = (int64_t)(local_50);
                if ((*(int64_t*)(x0) - 1) == 0) {
                    x8 = (int64_t)(local_58);
                    if (x8 != 0) {
                        ((auto(*)(...))(x8))(local_48);
                        x0 = (int64_t)(local_50);
                    }
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        sub_19b6458(/* sret_x8= */ &local_30);
        sub_198d2c0(&local_30, /* sret_x8= */ &local_48);
        sub_14d5764("Recovered Transactions: #%d\n", (((int32_t)(((uint64_t)((local_50 - local_48)) >> 3))) * 0xaaaaaaab), /* sret_x8= */ &local_30);
        sub_60fb50(sret_x8, ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x22 = (int64_t)(&local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (x22 != x23) {
            x24 = (int64_t)((&local_18 | 1));
            do {
                local_30 = (int64_t)(*(int64_t*)(x22));
                *(__int128*)(&local_38) = *(__int128*)((char*)(x22) + 0x8);
                *(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x22) + 0x8))) = (*(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x22) + 0x8))) + 1);
                sub_1768af0(this, &local_30, /* sret_x8= */ &local_18);
                sub_60fb50(sret_x8, ((((local_18) & 1) == 0) ? x24 : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                *(int64_t*)(local_38) = (*(int64_t*)(local_38) - 1);
                x0 = (int64_t)(local_38);
                if ((*(int64_t*)(x0) - 1) == 0) {
                    x8 = (int64_t)(local_40);
                    if (x8 != 0) {
                        ((auto(*)(...))(x8))(local_30);
                        x0 = (int64_t)(local_38);
                    }
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        sub_19b6458(/* sret_x8= */ &local_18);
        sub_198ca08(&local_18, /* sret_x8= */ &local_30);
        sub_14d5764("Restored Transactions: #%d\n", (((int32_t)(((uint64_t)((local_38 - local_30)) >> 3))) * 0xaaaaaaab), /* sret_x8= */ &local_18);
        sub_60fb50(sret_x8, ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
        x22 = (int64_t)(&local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (x22 != x23) {
            x24 = (int64_t)((sp | 1));
            do {
                local_18 = (int64_t)(*(int64_t*)(x22));
                *(__int128*)(&local_20) = *(__int128*)((char*)(x22) + 0x8);
                *(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x22) + 0x8))) = (*(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x22) + 0x8))) + 1);
                sub_1768af0(this, &local_18, /* sret_x8= */ sp);
                sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? x24 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                *(int64_t*)(local_20) = (*(int64_t*)(local_20) - 1);
                x0 = (int64_t)(local_20);
                if ((*(int64_t*)(x0) - 1) == 0) {
                    x8 = (int64_t)(local_28);
                    if (x8 != 0) {
                        ((auto(*)(...))(x8))(local_18);
                        x0 = (int64_t)(local_20);
                    }
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        x8 = (int64_t)((this + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("\nLast Event:\n %s\n", /* sret_x8= */ &local_18);
        auto call_45_2 = sub_60fb50(sret_x8, ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
        x0 = (int64_t)(call_45_2);
        x20 = (int64_t)(&local_18);
        if (((local_18) & 1) != 0) {
            auto call_46_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_46_1);
        }
        if (sret_x8 != 0) {
            if (x20 != sret_x8) {
                do {
                    *(int64_t*)(*(int64_t*)((char*)(x20) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x20) - 0x10)) - 1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                    if ((*(int64_t*)(x0) - 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(*(int64_t*)((char*)(x20) - 0x18));
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                    }
                    x20 = (int64_t)((x20 - 24));
                } while (sret_x8 != x20);
                x0 = (int64_t)(local_30);
                goto loc_176b964;
            }
            x0 = (int64_t)(sret_x8);
            loc_176b964:
            auto call_57_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_57_1);
        }
        if (sret_x8 != 0) {
            if (x20 != sret_x8) {
                do {
                    *(int64_t*)(*(int64_t*)((char*)(x20) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x20) - 0x10)) - 1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                    if ((*(int64_t*)(x0) - 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(*(int64_t*)((char*)(x20) - 0x18));
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                    }
                    x20 = (int64_t)((x20 - 24));
                } while (sret_x8 != x20);
                x0 = (int64_t)(local_48);
                goto loc_176b9c8;
            }
            x0 = (int64_t)(sret_x8);
            loc_176b9c8:
            auto call_68_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_68_1);
        }
        x19 = (int64_t)(local_60);
        if (x19 != 0) {
            x20 = (int64_t)(local_68);
            if (x20 != x19) {
                do {
                    *(int64_t*)(*(int64_t*)((char*)(x20) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x20) - 0x10)) - 1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                    if ((*(int64_t*)(x0) - 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(*(int64_t*)((char*)(x20) - 0x18));
                            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                    }
                    x20 = (int64_t)((x20 - 24));
                } while (x19 != x20);
                x0 = (int64_t)(local_60);
                goto loc_176ba2c;
            }
            x0 = (int64_t)(x19);
            loc_176ba2c:
            local_68 = (int64_t)(x19);
            auto call_79_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_79_1);
        }
        return x0;
        // 0x176b450..0x176bd74: 585 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 168 basic blocks (19 unwind)
    }

    // vtable[20] @ 0x176b028 (392 bytes, 98 instructions)
    // strings: ["Catalog Items: #%d\n"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if (((int32_t)(this->u8_e8)) != 0) {
            sub_17677e8(this);
        }
        sub_14d5764("Catalog Items: #%d\n", (((int32_t)(((uint64_t)((this->ptr_d8 - this->ptr_d0)) >> 3))) * 0xaaaaaaab), /* sret_x8= */ sp);
        auto call_2_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        x21 = (int64_t)(this->ptr_d0);
        x23 = (int64_t)(this->ptr_d8);
        if (x21 != x23) {
            x24 = (int64_t)((sp | 1));
            do {
                sub_176b1b0(this, x21, /* sret_x8= */ sp);
                auto call_6_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? x24 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x0 = (int64_t)(call_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
                x21 = (int64_t)((x21 + 24));
            } while (x23 != x21);
        }
        return x0;
        // 0x176b028..0x176b1b0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[21] @ 0x176c0e8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_109 = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x176c0e8..0x176c0f4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c2754 (344 bytes, 86 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c2754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_7c2854;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_7c2858;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_7c2858;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_7c2894:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_7c2890;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_7c2890:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_7c2894;
        loc_7c2854:
        x25 = 0x3fffffffffffffff;
        loc_7c2858:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_7c2890;
        }
        goto loc_7c2894;
        // 0x7c2754..0x7c28ac: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x153c274 (76 bytes, 19 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 8));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto call_1_1 = sub_153fd50(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
            x0 = (int64_t)(call_1_1);
        }
        auto v2_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) << 3);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v2_1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(v2_1));
        return x0;
        // 0x153c274..0x153c2c0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1632410 (220 bytes, 55 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        sub_153c274(arg0, (arg1 + 8));
        x20 = (int64_t)(arg1);
        if (arg0 != x20) {
            sub_1636628((arg0 + 48), *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x38));
            sub_7c2754((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
        }
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        auto call_2_1 = sub_153fce4(arg1);
        auto call_2_2 = sub_153fce4(arg0);
        x0 = (int64_t)(call_2_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x20 = (int64_t)(call_2_1);
        if (x8 == x9) {
        } else {
            loc_1632494:
            *(int64_t*)((char*)(x8) + 0x8) = ((*(int64_t*)((char*)(x8) + 0x8) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x8) - x20)));
            x10 = (int64_t)(*(int32_t*)(x8));
            if (((int32_t)(x10)) != 7) {
                if (((int32_t)x10) != 1) goto loc_1632488;
            }
            *(int64_t*)((char*)(x8) + 0x10) = ((*(int64_t*)((char*)(x8) + 0x10) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x10) - x20)));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            goto loc_1632488;
        }
        do {
            return x0;
            loc_1632488: // loop header
            x8 = (int64_t)((x8 + 32));
        } while (x8 == x9);
        goto loc_1632494;
        // 0x1632410..0x16324ec: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x16324ec (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16324ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1632410(arg0);
        return arg0;
        // 0x16324ec..0x1632510: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1636628 (344 bytes, 86 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 5));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 5)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 5))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 59) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_1636728;
                x8 = (int64_t)(((int64_t)(x8) >> 4));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_163672c;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 59) == 0) goto loc_163672c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 5))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 5));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_1636768:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_1636764;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 5) << 5)));
        loc_1636764:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_1636768;
        loc_1636728:
        x25 = 0x7ffffffffffffff;
        loc_163672c:
        auto call_15_1 = operator_new@plt((x25 << 5));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 5));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_1636764;
        }
        goto loc_1636768;
        // 0x1636628..0x1636780: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x17677e8 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_17677e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        sub_19b6458(this, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_198dd44(&local_8, /* sret_x8= */ &local_10);
        x0 = (int64_t)(call_0_2);
        x22 = (int64_t)((this + 0xd0));
        x23 = (int64_t)(*(int64_t*)((this + 0xd0)));
        if (*(int64_t*)(x22) != 0) {
            x21 = (int64_t)((this + 0xd8));
            x24 = (int64_t)(*(int64_t*)((this + 0xd8)));
            if (*(int64_t*)(x21) == x23) goto loc_176788c;
            do {
                *(int64_t*)(*(int64_t*)((char*)(x24) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x24) - 0x10)) - 1);
                x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                if ((*(int64_t*)(x0) - 1) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                    if (x8 != 0) {
                        ((auto(*)(...))(x8))(*(int64_t*)((char*)(x24) - 0x18));
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                    }
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                x24 = (int64_t)((x24 - 24));
            } while (x23 != x24);
            x0 = (int64_t)(this->vtable);
            goto loc_1767890;
        }
        x21 = (int64_t)((this + 216));
        loc_17678a0:
        this->ptr_d0 = local_10;
        *(int64_t*)(x21) = local_18;
        this->u8_e8 = 0;
        this->ptr_e0 = local_20;
        return x0;
        loc_176788c:
        x0 = (int64_t)(x23);
        loc_1767890:
        *(int64_t*)(x21) = x23;
        auto call_11_1 = operator_delete@plt(x0);
        this->vtable = 0;
        this->ptr_8 = 0;
        this->ptr_10 = 0;
        x0 = (int64_t)(call_11_1);
        goto loc_17678a0;
        // 0x17677e8..0x17678ec: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1767ab4 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_1767ab4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x21 = (int64_t)(this);
        if (((int32_t)(x21->u8_e8)) != 0) {
            sub_17677e8(this);
        }
        x19 = (int64_t)(this->ptr_d0);
        x24 = (int64_t)(this->ptr_d8);
        if (x19 != x24) {
            x25 = (int64_t)((sp | 1));
            x26 = (int64_t)((arg1 + 1));
            do {
                sub_198e460(x19, /* sret_x8= */ sp);
                auto v4_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(((uint64_t)(local_0) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v4_2) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_1767bb4;
                    if (x2 == 0) goto loc_1767bdc;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x25);
                    loc_1767b70: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_1767b70;
                        x21 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_1767ba4;
                        goto loc_1767bac;
                    }
                }
                x21 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_1767ba4:
                    operator_delete@plt(local_10);
                }
                loc_1767bac:
                if ((((int32_t)x21) & 1) != 0) {
                    goto loc_1767bdc;
                }
                loc_1767bcc:
                x19 = (int64_t)((x19 + 24));
            } while (x19 != x24);
        }
        x19 = 0;
        loc_1767bdc: // loop header
        return x19;
        loc_1767bb4:
        if (x2 != 0) {
            auto call_17_1 = memcmp@plt();
            operator_delete@plt(x21);
            if (((int32_t)(((int32_t)(call_17_1)))) == 0) goto loc_1767bdc;
            goto loc_1767bcc;
        }
        operator_delete@plt(x21);
        goto loc_1767bdc;
        // 0x1767ab4..0x1767c1c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x1768888 (616 bytes, 154 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1768888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_90 = 0;
        auto v0_1 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 64);
        local_20 = (int64_t)(v0_1);
        local_90 = (int64_t)(v0_2);
        std_ios_base_init@plt(((char*)(&local_20) + 112), (&local_20 | 8));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_ostringstream_char + 24)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_90 = (int64_t)((vtable_for_std_basic_ostringstream_char + 64));
        *(__int128*)(&local_20) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_20) + 16));
        local_8 = 0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        *(__int128*)(&local_38) = 0.0;
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_18 = 0;
        sub_637210((&local_20 | 8), &local_8);
        x19 = (int64_t)(((char*)(&local_20) + 112));
        x20 = (int64_t)(((char*)(&local_20) + 16));
        x22 = (int64_t)((&local_20 | 8));
        x24 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x26 = (int64_t)(vtable_for_std_basic_ostringstream_char);
        x27 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = EA_Nimble_Base_NimbleCppError_isNull@plt(arg1);
        if (((call_2_1) & 1) != 0) {
            sub_66fbc0(&local_20, "none", 4);
        } else {
            EA_Nimble_Base_operator@plt(&local_20, arg1);
        }
        sub_637518(x22, /* sret_x8= */ sret_x8);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) {
            if ((uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x8)) >= (uint64_t)(1025)) {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(sret_x8) + 0x10)) + 0x400) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0x400;
                sub_60fb50(sret_x8, "...", 3);
            }
        }
        local_20 = (int64_t)((x26 + 24));
        local_28 = (int64_t)((x27 + 16));
        local_90 = (int64_t)((x26 + 64));
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_28 = (int64_t)((x24 + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_10_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0x1768888..0x1768af0: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // helper @ 0x1768af0 (2376 bytes, 594 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1768af0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_108 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_168 = 0, local_170 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        *(__int128*)((char*)(&local_98) + 0xc8) = 0.0;
        *(__int128*)((char*)(&local_98) + 0xb8) = 0.0;
        *(__int128*)((char*)(&local_98) + 0xa8) = 0.0;
        sub_198ed80(arg1, /* sret_x8= */ &local_110);
        local_130 = 0;
        local_138 = 0;
        local_128 = 0;
        auto call_0_2 = strlen@plt(((((local_110) & 1) == 0) ? (&local_110 | 1) : local_120));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(call_0_2);
        x23 = (int64_t)(((((local_110) & 1) == 0) ? (&local_110 | 1) : local_120));
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x38));
        x28 = (int64_t)(&local_98);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_128 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_128 | 1));
                if (x22 != 0) goto loc_1768bc8;
                goto loc_1768bd8;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_130 = (int64_t)(x22);
            local_138 = (int64_t)(call_4_1);
            local_128 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_4_1);
            loc_1768bc8:
            memcpy@plt(x24, x23, x22);
            loc_1768bd8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            auto vcall_6_1 = ((auto(*)(...))(x27))(x21, &local_128, &local_140);
            x25 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((local_128) & 1) != 0) {
                operator_delete@plt(local_138);
            }
            if (((local_110) & 1) != 0) {
                operator_delete@plt(local_120);
            }
            auto call_10_1 = sub_198f530(arg1, /* sret_x8= */ &local_f8);
            sub_1768888(call_10_1, &local_f8, /* sret_x8= */ &local_128);
            local_f8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x21 = (int64_t)(local_108);
            x27 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                    x9 = (int64_t)(excl_12_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            sub_198f46c(arg1, /* sret_x8= */ &local_e0);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_c8, 0);
            EA_Nimble_Json_Value_get@plt(&local_e0, "acknowledged", &local_c8, /* sret_x8= */ &local_110);
            auto call_15_4 = EA_Nimble_Json_Value_asBool@plt(&local_110);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_110);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_c8);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_e0);
            auto call_15_8 = sub_198ef8c(arg1);
            local_110 = 0;
            local_120 = 0;
            x22 = (int64_t)(((int32_t)(call_15_4)));
            if (((int32_t)(call_15_8)) != 0) {
                local_110 = 14;
                *(uint16_t*)((char*)(x28) + 0x7d) = 29295;
                *(int32_t*)((char*)(x28) + 0x79) = 0x74736572;
                x8 = (int64_t)(((char*)(&local_110) + 8));
                x21 = (int64_t)((&local_110 | 1));
            } else {
                local_110 = 16;
                *(int64_t*)((char*)(x28) + 0x79) = 0x6573616863727570;
                x8 = (int64_t)(((char*)(&local_110) + 9));
                x21 = (int64_t)((&local_110 | 1));
            }
            *(uint8_t*)(x8) = 0;
            sub_198ed80(arg1, /* sret_x8= */ &local_e0);
            auto call_18_2 = sub_198f080(arg1);
            auto call_18_3 = sub_198ee98(arg1);
            sub_176bec8(call_18_3, ((int32_t)(call_18_3)), /* sret_x8= */ &local_c8);
            x22 = (int64_t)((((((int32_t)x22) & 1) != 0) ? "|ack" : g_data_0x1c7dc30));
            x23 = (int64_t)(((((local_e0) & 1) == 0) ? (&local_e0 | 1) : local_f0));
            x24 = (int64_t)(((((local_c8) & 1) == 0) ? (&local_c8 | 1) : local_d8));
            d8 = (double)(call_18_2);
            if ((((int32_t)x25) & 1) != 0) {
                local_98 = 12;
                local_a8 = 0;
                *(uint16_t*)((char*)(x28) + 0x5) = 14949;
                *(int32_t*)((char*)(x28) + 0x1) = 0x70797420;
                x8 = (int64_t)(local_170);
                if (((int32_t)(x8)) == 1) goto loc_1768e7c;
                if (((int32_t)x8) == 2) goto loc_1768e40;
                if (((int32_t)x8) != 3) goto loc_1768eb8;
                std::string sso_80 = "subscription";
                x8 = (int64_t)(((char*)(&sso_80) + 13));
                goto loc_1768ef0;
            }
            x25 = (int64_t)(" [NOT IN CATALOG]");
            x28 = 0;
            loc_1768f30:
            if (((((local_128) & 1) == 0) ? ((uint64_t)(local_128) >> 1) : local_130) != 0) {
                local_48 = 0;
                local_58 = 0;
                local_48 = 14;
                auto call_32_1 = sub_198f530(arg1, /* sret_x8= */ &local_18);
                sub_1768888(call_32_1, &local_18, /* sret_x8= */ &local_30);
                auto call_32_3 = sub_60fb50(&local_48, ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                local_70 = (int64_t)(*(int64_t*)((char*)(call_32_3) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(call_32_3);
                *(int64_t*)((char*)(call_32_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_32_3) + 0x10) = 0;
                *(int64_t*)(call_32_3) = 0;
                if (((local_60) & 1) != 0) goto loc_1768fe8;
                goto loc_1768fec;
            }
            x20 = 0;
            loc_1768ff0:
            auto call_37_1 = sub_14d5764(" [MTX] %s%s %s $%.2f state:%s%s%s\n", x21, x22, x23, x24, x25, ((double)(s8)), /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_37_1);
            if (((int32_t)x20) != 0) {
                if (((local_60) & 1) != 0) {
                    auto call_39_1 = operator_delete@plt(local_70);
                    x0 = (int64_t)(call_39_1);
                }
                if (((local_30) & 1) != 0) {
                    auto call_41_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_41_1);
                }
                local_18 = (int64_t)((x27 + 16));
                if (sret_x8 != 0) {
                    x8 = (int64_t)((sret_x8 + 8));
                    do {
                        uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                        x9 = (int64_t)(excl_44_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        sret_x8->vfunc_2();
                        auto call_46_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                        x0 = (int64_t)(call_46_2);
                    }
                }
                if (((local_48) & 1) != 0) {
                    auto call_48_1 = operator_delete@plt(local_58);
                    x0 = (int64_t)(call_48_1);
                }
            }
            if (((int32_t)x28) != 0) {
                if (((local_b0) & 1) != 0) goto loc_1769170;
                if (((local_80) & 1) != 0) goto loc_1769180;
                loc_17690a0: // loop header
                if (((local_98) & 1) != 0) {
                    loc_17690a8: // loop header
                    auto call_53_1 = operator_delete@plt(local_a8);
                    x0 = (int64_t)(call_53_1);
                }
            }
            loc_17690b0: // loop header
            if (((local_c8) & 1) == 0) {
                if (((local_e0) & 1) != 0) goto loc_176912c;
                loc_17690c0: // loop header
                if (((local_110) & 1) != 0) goto loc_176913c;
                loc_17690c8: // loop header
                if (((local_128) & 1) != 0) goto loc_176914c;
                loc_17690d0: // loop header
                if (((local_158) & 1) != 0) goto loc_176915c;
                loc_17690d8: // loop header
                if (((local_140) & 1) != 0) {
                    loc_17690e0: // loop header
                    auto call_60_1 = operator_delete@plt(local_150);
                    x0 = (int64_t)(call_60_1);
                }
                loc_17690e8: // loop header
                return x0;
            }
            auto call_63_1 = operator_delete@plt(local_d8);
            x0 = (int64_t)(call_63_1);
            if (((local_e0) & 1) == 0) goto loc_17690c0;
            loc_176912c:
            auto call_64_1 = operator_delete@plt(local_f0);
            x0 = (int64_t)(call_64_1);
            if (((local_110) & 1) == 0) goto loc_17690c8;
            loc_176913c:
            auto call_65_1 = operator_delete@plt(local_120);
            x0 = (int64_t)(call_65_1);
            if (((local_128) & 1) == 0) goto loc_17690d0;
            loc_176914c:
            auto call_66_1 = operator_delete@plt(local_138);
            x0 = (int64_t)(call_66_1);
            if (((local_158) & 1) == 0) goto loc_17690d8;
            loc_176915c:
            auto call_67_1 = operator_delete@plt(local_168);
            x0 = (int64_t)(call_67_1);
            if (((local_140) & 1) != 0) goto loc_17690e0;
            goto loc_17690e8;
        }
        throw_length_error_0x5ac64c(&local_128);
        loc_1768e40:
        sso_80 = "consumable";
        x8 = (int64_t)(((char*)(&sso_80) + 11));
        loc_1768ef0:
        *(uint8_t*)(x8) = 0;
        auto call_27_1 = sub_60fb50(&local_98);
        local_c0 = (int64_t)(*(int64_t*)((char*)(call_27_1) + 0x10));
        *(__int128*)((char*)(x28) + 0x18) = *(__int128*)(call_27_1);
        *(int64_t*)((char*)(call_27_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_27_1) + 0x10) = 0;
        *(int64_t*)(call_27_1) = 0;
        if (((local_b0) & 1) == 0) {
            x25 = (int64_t)((&local_b0 | 1));
        } else {
        }
        x28 = 1;
        goto loc_1768f30;
        loc_1768e7c:
        sso_80 = "nonconsumable";
        x8 = (int64_t)(((char*)(&sso_80) + 14));
        goto loc_1768ef0;
        loc_1768eb8:
        local_80 = 14;
        x8 = (int64_t)(((char*)(&local_80) + 8));
        goto loc_1768ef0;
        loc_1768fe8:
        loc_1768fec:
        x20 = 1;
        goto loc_1768ff0;
        loc_1769170:
        auto call_69_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_69_1);
        if (((local_80) & 1) == 0) goto loc_17690a0;
        loc_1769180:
        auto call_70_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_70_1);
        if (((local_98) & 1) != 0) goto loc_17690a8;
        goto loc_17690b0;
        // 0x1768af0..0x1769438: 594 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 143 basic blocks (16 unwind)
    }

    // helper @ 0x1769e88 (1540 bytes, 385 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1769e88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_c0 = 0, local_d8 = 0, local_f0 = 0, local_f8 = 0;
        local_20 = (int64_t)((&local_60 | 1));
        local_18 = (int64_t)((&local_48 | 1));
        *(int32_t*)(arg1) = 6;
        x21 = (int64_t)((arg0 + 240));
        x22 = (int64_t)((arg0 + 184));
        x25 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x27 = (int64_t)(&local_a8);
        do {
            sub_19b6458(/* sret_x8= */ &local_108);
            sub_198d2c0(&local_108, /* sret_x8= */ &local_120);
            x24 = (int64_t)(local_120);
            if (x24 != local_128) {
                sub_198ec68(x24, /* sret_x8= */ &local_108);
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_1769f64;
                *(uint16_t*)(x21) = 0;
                goto loc_1769f70;
            }
            x23 = 1;
            loc_176a218:
            x24 = 0;
            x28 = (int64_t)(local_120);
            if (x28 != 0) {
                loc_176a224:
                x26 = (int64_t)(local_128);
                if (x26 != x28) {
                    do {
                        *(int64_t*)(*(int64_t*)((char*)(x26) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x26) - 0x10)) - 1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                        if ((*(int64_t*)(x0) - 1) == 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                            if (x8 != 0) {
                                ((auto(*)(...))(x8))(*(int64_t*)((char*)(x26) - 0x18));
                                x0 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                            }
                            if (x0 != 0) {
                                operator_delete@plt(x0);
                            }
                        }
                        x26 = (int64_t)((x26 - 24));
                    } while (x28 != x26);
                    x0 = (int64_t)(local_120);
                    goto loc_176a278;
                }
                x0 = (int64_t)(x28);
                loc_176a278:
                local_128 = (int64_t)(x28);
                operator_delete@plt(x0);
            }
            loc_176a280:
        } while (((int32_t)((((int32_t)x23) | ((int32_t)((((int32_t)x24) != 0)))))) != 1);
        x0 = (int64_t)((((int32_t)x24) != 0));
        return x0;
        loc_1769efc: // loop header
        x24->vfunc_2();
        std_shared_weak_count_release_weak@plt(x24);
        if (((local_60) & 1) == 0) {
        } else {
            loc_176a1a4:
            operator_delete@plt(local_70);
        }
        loc_176a1ac:
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        x23 = 1;
        x26 = 0;
        loc_176a1c4:
        local_108 = (int64_t)(x25);
        x24 = (int64_t)(local_118);
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            do {
                uint64_t excl_34_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_34_1 - 1);
                x9 = (int64_t)(excl_34_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_176a1fc;
        }
        if (((int32_t)x26) != 0) {
            loc_176a1ec: // loop header
            x24 = 1;
            x28 = (int64_t)(local_120);
            if (x28 != 0) goto loc_176a224;
            goto loc_176a280;
        }
        goto loc_176a218;
        loc_1769f64:
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x100)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        loc_1769f70:
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_118;
        *(__int128*)(x21) = *(__int128*)((char*)(x27) + 0x60);
        sub_19b6458(/* sret_x8= */ &local_78);
        sub_198ec68(x24, /* sret_x8= */ &local_f0);
        *(__int128*)(&local_98) = simd_insert_u64(0.0, 0, g_data_0x1769be4);
        *(__int128*)((char*)(x27) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x1768184);
        local_d8 = (int64_t)(arg0);
        *(__int128*)((char*)(x27) + 0x20) = simd_insert_u64(0.0, 0, g_data_0x17682b0);
        *(__int128*)((char*)(x27) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1769aa8);
        sub_198d71c(&local_78, &local_f0, &local_d8, &local_c0, &local_a8, &local_90, /* sret_x8= */ &local_108);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        auto call_10_1 = EA_Nimble_Base_NimbleCppError_isNull@plt(&local_108);
        if (((call_10_1) & 1) != 0) {
            x23 = 0;
            x26 = 1;
        } else {
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_108, /* sret_x8= */ &local_78);
            if (((local_f0) & 1) == 0) {
                local_f0 = 0;
            } else {
                *(uint8_t*)(local_100) = 0;
                local_f8 = 0;
            }
            sub_5c4644(&local_f0, 0);
            local_100 = (int64_t)(local_88);
            *(__int128*)(&local_f0) = *(__int128*)(&local_78);
            *(int32_t*)(arg1) = 0;
            auto call_15_2 = sub_198ed80(x24, /* sret_x8= */ &local_60);
            local_30 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(call_15_2);
            x8 = (int64_t)(local_118);
            x24 = (int64_t)(((((local_60) & 1) == 0) ? local_20 : local_70));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_17_1 + 1);
                } while (0 != 0);
            }
            sub_1768888(x0, &local_30, /* sret_x8= */ &local_48);
            sub_14d5764("RecoverNextTransaction SKU: %s   Failure Reason: %s", x24, ((((local_48) & 1) == 0) ? local_18 : local_58), /* sret_x8= */ &local_78);
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
                *(int64_t*)((char*)(arg0) + 0xc0) = 0;
            }
            sub_5c4644(x22, 0);
            *(int64_t*)((char*)(x22) + 0x10) = local_88;
            *(__int128*)(x22) = *(__int128*)(&local_78);
            local_78 = 0;
            local_88 = 0;
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            local_30 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x24 != 0) {
                x8 = (int64_t)((x24 + 8));
                do {
                    uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                    x9 = (int64_t)(excl_25_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_1769efc;
            }
            if (((local_60) & 1) == 0) goto loc_176a1ac;
            goto loc_176a1a4;
        }
        goto loc_176a1c4;
        loc_176a1fc:
        x24->vfunc_2();
        std_shared_weak_count_release_weak@plt(x24);
        if (((int32_t)x26) != 0) goto loc_176a1ec;
        goto loc_176a218;
        // 0x1769e88..0x176a48c: 385 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 97 basic blocks (9 unwind)
    }

    // helper @ 0x176b1b0 (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_176b1b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_198e460(arg1, /* sret_x8= */ &local_18);
        auto call_0_2 = sub_198e974(arg1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28));
        if (((int32_t)(x0)) != 1) {
            if (((int32_t)x0) != 2) {
                if (((int32_t)x0) != 3) goto loc_176b2c4;
                std::string sso_0 = "subscription";
                x8 = (int64_t)((sp + 13));
                goto loc_176b2f4;
            }
            sso_0 = "consumable";
            x8 = (int64_t)((sp + 11));
            goto loc_176b2f4;
        }
        sso_0 = "nonconsumable";
        x8 = (int64_t)((sp + 14));
        loc_176b2f4:
        *(uint8_t*)(x8) = 0;
        auto call_7_1 = sub_198e7a8(arg1);
        sub_14d5764(" [ITEM] sku:%s state:%s $%f\n", x21, (sp | 1), ((double)(call_7_1)), /* sret_x8= */ &local_30);
        auto call_7_3 = sub_60fb50(sret_x8, ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x0 = (int64_t)(call_7_3);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_176b39c;
            loc_176b358: // loop header
            if (((local_18) & 1) != 0) {
                loc_176b360: // loop header
                auto call_10_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_10_1);
            }
            loc_176b368: // loop header
            return x0;
        }
        auto call_13_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_13_1);
        if (((local_0) & 1) == 0) goto loc_176b358;
        loc_176b39c:
        auto call_14_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_14_1);
        if (((local_18) & 1) != 0) goto loc_176b360;
        goto loc_176b368;
        loc_176b2c4:
        local_0 = 14;
        x8 = (int64_t)((sp + 8));
        goto loc_176b2f4;
        // 0x176b1b0..0x176b450: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x176bec8 (512 bytes, 128 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176bec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c6e6a8) + (x9 << 2))))))) { // jump table @ 0x1c6e6a8
                case 0: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(uint8_t*)(sret_x8) = 28;
                    *(int64_t*)((char*)(sret_x8) + 0x7) = *(int64_t*)((char*)("USER_INITIATED") + 0x6);
                    *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("USER_INITIATED");
                    x8 = (int64_t)((sret_x8 + 15));
                    break;
                }
                case 1: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_4_1 = operator_new@plt(32);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
                    *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                    *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("WAITING_FOR_PREPURCHASE_INFO") + 0xc);
                    *(__int128*)(call_4_1) = *(__int128*)("WAITING_FOR_PREPURCHASE_INFO");
                    x0 = (int64_t)(call_4_1);
                    x8 = (int64_t)((call_4_1 + 28));
                    break;
                }
                case 2: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_5_1 = operator_new@plt(32);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_5_1;
                    *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                    *(__int128*)((char*)(call_5_1) + 0xd) = *(__int128*)((char*)("WAITING_FOR_PLATFORM_RESPONSE") + 0xd);
                    *(__int128*)(call_5_1) = *(__int128*)("WAITING_FOR_PLATFORM_RESPONSE");
                    x0 = (int64_t)(call_5_1);
                    x8 = (int64_t)((call_5_1 + 29));
                    break;
                }
                case 3: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_6_1 = operator_new@plt(32);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
                    *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                    *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("WAITING_FOR_VERIFICATION") + 0x10);
                    *(__int128*)(call_6_1) = *(__int128*)("WAITING_FOR_VERIFICATION");
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)((call_6_1 + 24));
                    break;
                }
                case 4: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_7_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_7_1;
                    *(uint8_t*)((char*)(call_7_1) + 0x20) = 84;
                    *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                    *(__int128*)(call_7_1) = *(__int128*)("WAITING_FOR_GAME_TO_CONFIRM_GRANT");
                    *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("WAITING_FOR_GAME_TO_CONFIRM_GRANT") + 0x10);
                    x0 = (int64_t)(call_7_1);
                    x8 = (int64_t)((call_7_1 + 33));
                    break;
                }
                case 5: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_8_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
                    *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                    *(__int128*)(call_8_1) = *(__int128*)("WAITING_FOR_PLATFORM_CONSUMPTION");
                    *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("WAITING_FOR_PLATFORM_CONSUMPTION") + 0x10);
                    x0 = (int64_t)(call_8_1);
                    x8 = (int64_t)((call_8_1 + 32));
                    break;
                }
                case 6: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(uint8_t*)(sret_x8) = 16;
                    *(int64_t*)((char*)(sret_x8) + 0x1) = 0x4554454c504d4f43;
                    x8 = (int64_t)((sret_x8 + 9));
                    break;
                }
                default: goto loc_176bf28;
            }
            loc_176c0b8:
            *(uint8_t*)(x8) = 0;
            return x0;
        }
        loc_176bf28:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 18;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 68;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("UNDEFINED");
        x8 = (int64_t)((sret_x8 + 10));
        goto loc_176c0b8;
        // 0x176bec8..0x176c0c8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1974bec (872 bytes, 218 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1974bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x20 = (int64_t)(x0);
            x22 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
            x23 = (int64_t)(x1);
            if (*(int64_t*)(x22) == 0) {
                auto call_2_1 = operator_new@plt(24);
                *(int64_t*)((call_2_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)(call_2_1) = (call_2_1 + 0x8);
                *(int64_t*)(x22) = call_2_1;
            }
            auto call_3_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_MapBridge@plt();
            x8 = (int64_t)(*(int64_t*)(x22));
            x24 = (int64_t)(call_3_1);
            if (x8 == 0) {
                auto call_4_1 = operator_new@plt(24);
                *(int64_t*)((call_4_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)(call_4_1) = (call_4_1 + 0x8);
                *(int64_t*)(x22) = call_4_1;
                x8 = (int64_t)(call_4_1);
            }
            auto call_5_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_SetBridge@plt(x8);
            x8 = (int64_t)(*(int64_t*)(x22));
            x25 = (int64_t)(call_5_1);
            if (x8 == 0) {
                auto call_6_1 = operator_new@plt(24);
                *(int64_t*)((call_6_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x10) = 0;
                *(int64_t*)(call_6_1) = (call_6_1 + 0x8);
                *(int64_t*)(x22) = call_6_1;
                x8 = (int64_t)(call_6_1);
            }
            auto call_7_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_IteratorBridge@plt(x8);
            x8 = (int64_t)(*(int64_t*)(x22));
            x21 = (int64_t)(call_7_1);
            if (x8 == 0) {
                auto call_8_1 = operator_new@plt(24);
                *(int64_t*)((call_8_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x10) = 0;
                *(int64_t*)(call_8_1) = (call_8_1 + 0x8);
                *(int64_t*)(x22) = call_8_1;
                x8 = (int64_t)(call_8_1);
            }
            auto call_9_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_MapEntryBridge@plt(x8);
            auto call_9_2 = EA_Nimble_JavaClass_callObjectMethod@plt(x24, x20, x23, 0);
            auto call_9_3 = EA_Nimble_JavaClass_callObjectMethod@plt(x25, x20, call_9_2, 0);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_30, 7);
            x20->vfunc_19(400);
            x22 = (int64_t)(call_9_1);
            x23 = (int64_t)(call_9_3);
            x28 = 3;
            loc_1974d54: // loop header
            auto call_11_1 = EA_Nimble_JavaClass_callBooleanMethod@plt(x21, x20, x23, 0);
            if ((((int32_t)(call_11_1)) & 255) != 0) {
                auto call_12_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x21, x20, x23, 1);
                auto call_12_2 = EA_Nimble_JavaClass_callObjectMethod@plt(x22, x20, call_12_1, 0);
                auto call_12_3 = EA_Nimble_JavaClass_callObjectMethod@plt(x22, x20, call_12_1, 1);
                local_18 = 0;
                local_28 = 0;
                x24 = (int64_t)(call_12_2);
                x25 = (int64_t)(call_12_3);
                if (x24 != 0) {
                    auto vcall_13_1 = x20->vfunc_169(x24, 0);
                    auto call_13_2 = strlen@plt(vcall_13_1);
                    sub_5afa28(&local_18, vcall_13_1, call_13_2);
                    x20->vfunc_170(x24, vcall_13_1);
                }
                sub_19928cc(x20, x25, /* sret_x8= */ sp);
                auto call_14_2 = EA_Nimble_Json_Value_operator@plt(&local_30, &local_18);
                EA_Nimble_Json_Value_operator@plt(call_14_2, sp);
                EA_Nimble_Json_Value_Value_dtor@plt(sp);
                if (((int32_t)x28) >= 398) {
                    x20->vfunc_20(0);
                    x20->vfunc_19(400);
                    x28 = 3;
                    if (((local_18) & 1) == 0) goto loc_1974d54;
                    goto loc_1974d4c;
                }
                x28 = (int64_t)((((int32_t)x28) + 3));
                if (((local_18) & 1) == 0) goto loc_1974d54;
                goto loc_1974d4c;
            }
            x20->vfunc_20(0);
            EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, &local_30);
            auto call_19_3 = EA_Nimble_Json_Value_Value_dtor@plt(&local_30);
            x0 = (int64_t)(call_19_3);
            goto loc_1974ec0;
        }
        auto call_20_1 = EA_Nimble_Json_Value_Value_ctor@plt(sret_x8, 7);
        x0 = (int64_t)(call_20_1);
        loc_1974ec0:
        return x0;
        loc_1974d4c: // loop header
        operator_delete@plt(local_28);
        goto loc_1974d54;
        // 0x1974bec..0x1974f54: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // helper @ 0x198bb50 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198bb50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x198bb50..0x198bb54: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x198bb54 (928 bytes, 232 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198bb54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(arg3);
        x28 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (*(int64_t*)(x28) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x28) = call_1_1;
        }
        auto call_2_1 = sub_19a5cb0();
        x8 = (int64_t)(*(int64_t*)(x28));
        x22 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x28) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_19a5f2c(x8);
        auto call_4_2 = EA_Nimble_getEnv@plt();
        call_4_2->vfunc_19(16);
        auto call_4_4 = operator_new@plt(56);
        *(int64_t*)(call_4_4) = &vtable_EA_Nimble_MTX_BridgePurchaseCallback;
        *(int64_t*)((char*)(call_4_4) + 0x18) = *(int64_t*)((char*)(arg2) + 0x10);
        *(__int128*)((char*)(call_4_4) + 0x8) = *(__int128*)(arg2);
        *(int64_t*)((char*)(call_4_4) + 0x30) = *(int64_t*)((char*)(arg3) + 0x10);
        *(__int128*)((char*)(call_4_4) + 0x20) = *(__int128*)(arg3);
        auto vcall_4_5 = call_4_2->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        auto vcall_4_6 = call_4_2->vfunc_167((((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
        x8 = (int64_t)(*(int64_t*)(x28));
        x20 = (int64_t)(call_4_2);
        x21 = (int64_t)(call_4_1);
        x23 = (int64_t)(vcall_4_6);
        x24 = (int64_t)(vcall_4_5);
        x27 = (int64_t)(call_4_4);
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(24);
            *(int64_t*)((call_5_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)(call_5_1) = (call_5_1 + 0x8);
            *(int64_t*)(x28) = call_5_1;
            x8 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_19a61b8(x8);
        auto call_6_2 = EA_Nimble_createCallbackObjectImpl@plt(x20, x27, call_6_1, 0);
        auto call_6_3 = EA_Nimble_JavaClass_callStaticObjectMethod@plt(x22, x20, 0);
        x22 = (int64_t)(call_6_3);
        x25 = (int64_t)(call_6_2);
        if (x22 == 0) {
            std::string sso_10 = "CppBridge";
            EA_Nimble_Base_Log_write@plt(600, &sso_10, "MTX component not registered. Make sure it is declared in components.xml");
        }
        auto call_9_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x21, x20, x22, 0, x24, x25, x23);
        auto call_9_2 = operator_new@plt(8);
        *(int64_t*)(call_9_2) = 0;
        auto call_9_3 = operator_new@plt(32);
        *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
        *(int64_t*)((char*)(call_9_3) + 0x18) = call_9_2;
        auto v9_4 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
        *(int64_t*)((call_9_3 + 0x8)) = 0;
        *(int64_t*)(call_9_3) = v9_4;
        x21 = (int64_t)(call_9_3);
        x22 = (int64_t)(call_9_2);
        x23 = (int64_t)(call_9_1);
        x24 = (int64_t)((call_9_3 + 0x8));
        if (x23 != 0) {
            auto vcall_10_1 = x20->vfunc_21(x23);
            *(int64_t*)(x22) = vcall_10_1;
        }
        auto vcall_11_1 = x20->vfunc_20(0);
        x0 = (int64_t)(vcall_11_1);
        do {
            uint64_t excl_12_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_12_1 + 1);
        } while (0 != 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = x21;
        *(int64_t*)(sret_x8) = &vtable_EA_Nimble_Base_NimbleCppError;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x22;
        do {
            uint64_t excl_14_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_14_1 + 1);
        } while (0 != 0);
        do {
            uint64_t excl_15_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_15_1 - 1);
            x8 = (int64_t)(excl_15_1);
        } while (0 != 0);
        if (x8 == 0) {
            x21->vfunc_2();
            auto call_17_2 = std_shared_weak_count_release_weak@plt(x21);
            x0 = (int64_t)(call_17_2);
        }
        do {
            uint64_t excl_18_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_18_1 - 1);
            x8 = (int64_t)(excl_18_1);
        } while (0 != 0);
        if (x8 == 0) {
            x21->vfunc_2();
            auto call_20_2 = std_shared_weak_count_release_weak@plt(x21);
            x0 = (int64_t)(call_20_2);
        }
        return x0;
        // 0x198bb54..0x198bef4: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x198bef4 (968 bytes, 242 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198bef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(arg1);
        x25 = (int64_t)(arg3);
        x26 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (*(int64_t*)(x28) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x28) = call_1_1;
        }
        auto call_2_1 = sub_19a5cb0();
        x8 = (int64_t)(*(int64_t*)(x28));
        x24 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x28) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_19a5f2c(x8);
        auto call_4_2 = EA_Nimble_getEnv@plt();
        call_4_2->vfunc_19(16);
        x20 = (int64_t)(call_4_2);
        x22 = (int64_t)(call_4_1);
        x27 = (int64_t)(*(int64_t*)(arg3));
        if (x27 != 0) {
            loc_198bfb8: // loop header
            auto call_5_1 = operator_new@plt(32);
            *(int64_t*)(call_5_1) = &vtable_EA_Nimble_MTX_BridgeMTXCallback;
            *(int64_t*)((char*)(call_5_1) + 0x8) = x27;
            *(int64_t*)((char*)(call_5_1) + 0x10) = *(int64_t*)((char*)(arg3) + 0x8);
            *(int64_t*)((char*)(call_5_1) + 0x18) = *(int64_t*)((char*)(arg3) + 0x10);
            x19 = (int64_t)(x24);
            int64_t prev_x21_5 = x21;
            x21 = (int64_t)(x26);
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)(((int32_t)prev_x21_5));
            x24 = (int64_t)(prev_x22_5);
            x26 = (int64_t)(call_5_1);
            if (*(int64_t*)(x28) == 0) {
                auto call_6_1 = operator_new@plt(24);
                *(int64_t*)((call_6_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x10) = 0;
                *(int64_t*)(call_6_1) = (call_6_1 + 0x8);
                *(int64_t*)(EA_Nimble_JavaClassManager_s_instance) = call_6_1;
            }
            auto call_7_1 = sub_19a61b8();
            auto call_7_2 = EA_Nimble_createCallbackObjectImpl@plt(x20, x26, call_7_1, 0);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)(((int32_t)x22));
            x22 = (int64_t)(x24);
            x24 = (int64_t)(x19);
            x25 = (int64_t)(call_7_2);
            x26 = (int64_t)(prev_x21_7);
            loc_198c048: // loop header
            auto vcall_8_1 = x20->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            auto call_8_2 = sub_198c2bc(x20, ((int32_t)x21));
            auto call_8_3 = EA_Nimble_JavaClass_callStaticObjectMethod@plt(x24, x20, 0);
            x21 = (int64_t)(call_8_2);
            x23 = (int64_t)(vcall_8_1);
            x24 = (int64_t)(call_8_3);
            if (x24 == 0) {
                std::string sso_10 = "CppBridge";
                EA_Nimble_Base_Log_write@plt(600, &sso_10, "MTX component not registered. Make sure it is declared in components.xml");
            }
            auto call_11_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x22, x20, x24, 1, x23, x21, x25);
            auto call_11_2 = operator_new@plt(8);
            *(int64_t*)(call_11_2) = 0;
            auto call_11_3 = operator_new@plt(32);
            *(int64_t*)((char*)(call_11_3) + 0x10) = 0;
            *(int64_t*)((char*)(call_11_3) + 0x18) = call_11_2;
            auto v11_4 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
            *(int64_t*)((call_11_3 + 0x8)) = 0;
            *(int64_t*)(call_11_3) = v11_4;
            x21 = (int64_t)(call_11_3);
            x22 = (int64_t)(call_11_2);
            x23 = (int64_t)(call_11_1);
            x24 = (int64_t)((call_11_3 + 0x8));
            if (x23 != 0) {
                auto vcall_12_1 = x20->vfunc_21(x23);
                *(int64_t*)(x22) = vcall_12_1;
            }
            auto vcall_13_1 = x20->vfunc_20(0);
            x0 = (int64_t)(vcall_13_1);
            do {
                uint64_t excl_14_1 = *(volatile uint64_t*)(x24);
                *(volatile uint64_t*)(x24) = (excl_14_1 + 1);
            } while (0 != 0);
            *(int64_t*)((char*)(x19) + 0x10) = x21;
            *(int64_t*)(x19) = &vtable_EA_Nimble_Base_NimbleCppError;
            *(int64_t*)((char*)(x19) + 0x8) = x22;
            do {
                uint64_t excl_16_1 = *(volatile uint64_t*)(x24);
                *(volatile uint64_t*)(x24) = (excl_16_1 + 1);
            } while (0 != 0);
            do {
                uint64_t excl_17_1 = *(volatile uint64_t*)(x24);
                *(volatile uint64_t*)(x24) = (excl_17_1 - 1);
                x8 = (int64_t)(excl_17_1);
            } while (0 != 0);
            if (x8 == 0) {
                x21->vfunc_2();
                auto call_19_2 = std_shared_weak_count_release_weak@plt(x21);
                x0 = (int64_t)(call_19_2);
            }
            do {
                uint64_t excl_20_1 = *(volatile uint64_t*)(x24);
                *(volatile uint64_t*)(x24) = (excl_20_1 - 1);
                x8 = (int64_t)(excl_20_1);
            } while (0 != 0);
            if (x8 == 0) {
                x21->vfunc_2();
                auto call_22_2 = std_shared_weak_count_release_weak@plt(x21);
                x0 = (int64_t)(call_22_2);
            }
            return x0;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(arg3) + 0x10) == 0));
        x9 = (int64_t)((((*(int64_t*)((char*)(arg3) + 0x10) & 1) | *(int64_t*)((char*)(arg3) + 0x8)) == 0));
        if (*(int64_t*)((char*)(arg3) + 0x8) != 0) goto loc_198bfb8;
        if ((((int32_t)((((int32_t)x8) | ((int32_t)x9)))) & 1) == 0) goto loc_198bfb8;
        x25 = 0;
        goto loc_198c048;
        // 0x198bef4..0x198c2bc: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // helper @ 0x198c2bc (604 bytes, 151 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198c2bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(EA_Nimble_JavaClassManager_s_instance));
        x20 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x20) = call_1_1;
            x8 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_19a673c(x8);
        x20 = (int64_t)(call_2_1);
        if (((int32_t)x21) != 1) {
            if (((int32_t)x21) != 3) {
                if (((int32_t)x21) != 2) goto loc_198c410;
                x1 = (int64_t)(*(int64_t*)(x20));
                if (x1 == 0) goto loc_198c4b4;
                if (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + 0x10) != 0) goto loc_198c4a0;
                auto vcall_7_1 = arg0->vfunc_144(x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x38)) + 0x10), *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x40)) + 0x10));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + 0x10) = vcall_7_1;
                goto loc_198c4a0;
            }
            x1 = (int64_t)(*(int64_t*)(x20));
            if (x1 == 0) goto loc_198c4b4;
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + 0x18) != 0) goto loc_198c4a0;
            auto vcall_10_1 = arg0->vfunc_144(x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x38)) + 0x18), *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x40)) + 0x18));
            *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + 0x18) = vcall_10_1;
            goto loc_198c4a0;
        }
        x1 = (int64_t)(*(int64_t*)(x20));
        if (x1 != 0) {
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + 0x8) == 0) {
                auto vcall_13_1 = arg0->vfunc_144(x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x38)) + 0x8), *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x40)) + 0x8));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + 0x8) = vcall_13_1;
            }
            loc_198c4a0:
            auto vcall_19_1 = arg0->vfunc_145();
            x0 = (int64_t)(vcall_19_1);
            goto loc_198c4d4;
        }
        loc_198c4b4:
        __android_log_print@plt(7, "CppBridge", "Can't find class %s", *(int64_t*)((char*)(x20) + 0x8));
        x0 = 0;
        loc_198c4d4:
        return x0;
        loc_198c410:
        std::string sso_0 = "CppBridge";
        EA_Nimble_Base_Log_write@plt(500, sp, "Unknown item type");
        x1 = (int64_t)(*(int64_t*)(x20));
        if (x1 != 0) {
            if (*(int64_t*)(*(int64_t*)((char*)(x20) + 0x48)) == 0) {
                auto vcall_18_1 = arg0->vfunc_144(x1, *(int64_t*)(*(int64_t*)((char*)(x20) + 0x38)), *(int64_t*)(*(int64_t*)((char*)(x20) + 0x40)));
                *(int64_t*)(*(int64_t*)((char*)(x20) + 0x48)) = vcall_18_1;
            }
            goto loc_198c4a0;
        }
        goto loc_198c4b4;
        // 0x198c2bc..0x198c518: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x198c898 (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198c898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (*(int64_t*)(x19) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x19) = call_1_1;
        }
        auto call_2_1 = sub_19a5cb0();
        x8 = (int64_t)(*(int64_t*)(x19));
        x21 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x19) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_19a5f2c(x8);
        auto call_4_2 = EA_Nimble_getEnv@plt();
        call_4_2->vfunc_19(16);
        auto call_4_4 = EA_Nimble_JavaClass_callStaticObjectMethod@plt(x21, call_4_2, 0);
        x19 = (int64_t)(call_4_2);
        x20 = (int64_t)(call_4_1);
        x21 = (int64_t)(call_4_4);
        if (x21 == 0) {
            std::string sso_0 = "CppBridge";
            EA_Nimble_Base_Log_write@plt(600, sp, "MTX component not registered. Make sure it is declared in components.xml");
        }
        EA_Nimble_JavaClass_callVoidMethod@plt(x20, x19, x21, 3);
        auto vcall_7_2 = x19->vfunc_20(0);
        x0 = (int64_t)(vcall_7_2);
        return x0;
        // 0x198c898..0x198ca08: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x198ca08 (1116 bytes, 279 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198ca08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (*(int64_t*)(x21) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x21) = call_1_1;
        }
        auto call_2_1 = sub_19a5cb0();
        x8 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x21) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_19a5f2c(x8);
        x8 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(call_4_1);
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(24);
            *(int64_t*)((call_5_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)(call_5_1) = (call_5_1 + 0x8);
            *(int64_t*)(x21) = call_5_1;
            x8 = (int64_t)(call_5_1);
        }
        auto call_6_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_IteratorBridge@plt(x8);
        x8 = (int64_t)(*(int64_t*)(x21));
        x20 = (int64_t)(call_6_1);
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(24);
            *(int64_t*)((call_7_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = 0;
            *(int64_t*)(call_7_1) = (call_7_1 + 0x8);
            *(int64_t*)(x21) = call_7_1;
            x8 = (int64_t)(call_7_1);
        }
        auto call_8_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_ListBridge@plt(x8);
        auto call_8_2 = EA_Nimble_getEnv@plt();
        call_8_2->vfunc_19(16);
        auto call_8_4 = EA_Nimble_JavaClass_callStaticObjectMethod@plt(x23, call_8_2, 0);
        x21 = (int64_t)(call_8_2);
        x23 = (int64_t)(call_8_4);
        x24 = (int64_t)(call_8_1);
        if (x23 == 0) {
            std::string sso_0 = "CppBridge";
            EA_Nimble_Base_Log_write@plt(600, sp, "MTX component not registered. Make sure it is declared in components.xml");
        }
        auto call_11_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x22, x21, x23, 4);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_11_1);
        if (x0 != 0) {
            auto call_12_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x24, x21, x0, 1);
            x24 = (int64_t)(call_12_1);
            x27 = 1;
            x28 = (int64_t)(g_data_0x198b92c);
            loc_198cbdc: // loop header
            auto call_14_1 = EA_Nimble_JavaClass_callBooleanMethod@plt(x20, x21, x24, 0);
            if ((((int32_t)(call_14_1)) & 255) != 0) {
                auto call_15_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x20, x21, x24, 1);
                auto call_15_2 = operator_new@plt(8);
                *(int64_t*)(call_15_2) = 0;
                auto call_15_3 = operator_new@plt(8);
                *(int64_t*)(call_15_3) = x27;
                auto vcall_15_4 = x21->vfunc_21(call_15_1);
                *(int64_t*)(call_15_2) = vcall_15_4;
                *(int64_t*)(call_15_3) = (*(int64_t*)(call_15_3) + 1);
                x8 = (int64_t)(*(int64_t*)(call_15_3));
                x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                x22 = (int64_t)(call_15_2);
                x23 = (int64_t)(call_15_3);
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)(x9) = x22;
                    *(int64_t*)((char*)(x9) + 0x8) = x23;
                    *(int64_t*)((char*)(x9) + 0x10) = x28;
                    *(int64_t*)(x23) = (x8 + 2);
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x9 + 24);
                } else {
                    sub_19a6434(sret_x8, sp);
                }
                *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
                x0 = (int64_t)(local_8);
                if ((*(int64_t*)(x0) - 1) == 0) {
                    x8 = (int64_t)(local_10);
                    if (x8 != 0) {
                        ((auto(*)(...))(x8))(local_0);
                        x0 = (int64_t)(local_8);
                    }
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                *(int64_t*)(x23) = (*(int64_t*)(x23) - 1);
                if ((*(int64_t*)(x23) - 1) != 0) goto loc_198cbdc;
                if (*(int64_t*)(x22) == 0) goto loc_198cbcc;
                auto call_25_1 = EA_Nimble_getEnv@plt();
                call_25_1->vfunc_22(*(int64_t*)(x22));
                goto loc_198cbcc;
            }
        }
        auto vcall_26_1 = x21->vfunc_20(0);
        x0 = (int64_t)(vcall_26_1);
        return x0;
        loc_198cbcc: // loop header
        operator_delete@plt(x22);
        operator_delete@plt(x23);
        goto loc_198cbdc;
        // 0x198ca08..0x198ce64: 279 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (9 unwind)
    }

    // helper @ 0x198ce64 (1116 bytes, 279 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198ce64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (*(int64_t*)(x21) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x21) = call_1_1;
        }
        auto call_2_1 = sub_19a5cb0();
        x8 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x21) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_19a5f2c(x8);
        x8 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(call_4_1);
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(24);
            *(int64_t*)((call_5_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)(call_5_1) = (call_5_1 + 0x8);
            *(int64_t*)(x21) = call_5_1;
            x8 = (int64_t)(call_5_1);
        }
        auto call_6_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_IteratorBridge@plt(x8);
        x8 = (int64_t)(*(int64_t*)(x21));
        x20 = (int64_t)(call_6_1);
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(24);
            *(int64_t*)((call_7_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = 0;
            *(int64_t*)(call_7_1) = (call_7_1 + 0x8);
            *(int64_t*)(x21) = call_7_1;
            x8 = (int64_t)(call_7_1);
        }
        auto call_8_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_ListBridge@plt(x8);
        auto call_8_2 = EA_Nimble_getEnv@plt();
        call_8_2->vfunc_19(16);
        auto call_8_4 = EA_Nimble_JavaClass_callStaticObjectMethod@plt(x23, call_8_2, 0);
        x21 = (int64_t)(call_8_2);
        x23 = (int64_t)(call_8_4);
        x24 = (int64_t)(call_8_1);
        if (x23 == 0) {
            std::string sso_0 = "CppBridge";
            EA_Nimble_Base_Log_write@plt(600, sp, "MTX component not registered. Make sure it is declared in components.xml");
        }
        auto call_11_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x22, x21, x23, 5);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_11_1);
        if (x0 != 0) {
            auto call_12_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x24, x21, x0, 1);
            x24 = (int64_t)(call_12_1);
            x27 = 1;
            x28 = (int64_t)(g_data_0x198b92c);
            loc_198d038: // loop header
            auto call_14_1 = EA_Nimble_JavaClass_callBooleanMethod@plt(x20, x21, x24, 0);
            if ((((int32_t)(call_14_1)) & 255) != 0) {
                auto call_15_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x20, x21, x24, 1);
                auto call_15_2 = operator_new@plt(8);
                *(int64_t*)(call_15_2) = 0;
                auto call_15_3 = operator_new@plt(8);
                *(int64_t*)(call_15_3) = x27;
                auto vcall_15_4 = x21->vfunc_21(call_15_1);
                *(int64_t*)(call_15_2) = vcall_15_4;
                *(int64_t*)(call_15_3) = (*(int64_t*)(call_15_3) + 1);
                x8 = (int64_t)(*(int64_t*)(call_15_3));
                x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                x22 = (int64_t)(call_15_2);
                x23 = (int64_t)(call_15_3);
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)(x9) = x22;
                    *(int64_t*)((char*)(x9) + 0x8) = x23;
                    *(int64_t*)((char*)(x9) + 0x10) = x28;
                    *(int64_t*)(x23) = (x8 + 2);
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x9 + 24);
                } else {
                    sub_19a6434(sret_x8, sp);
                }
                *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
                x0 = (int64_t)(local_8);
                if ((*(int64_t*)(x0) - 1) == 0) {
                    x8 = (int64_t)(local_10);
                    if (x8 != 0) {
                        ((auto(*)(...))(x8))(local_0);
                        x0 = (int64_t)(local_8);
                    }
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                *(int64_t*)(x23) = (*(int64_t*)(x23) - 1);
                if ((*(int64_t*)(x23) - 1) != 0) goto loc_198d038;
                if (*(int64_t*)(x22) == 0) goto loc_198d028;
                auto call_25_1 = EA_Nimble_getEnv@plt();
                call_25_1->vfunc_22(*(int64_t*)(x22));
                goto loc_198d028;
            }
        }
        auto vcall_26_1 = x21->vfunc_20(0);
        x0 = (int64_t)(vcall_26_1);
        return x0;
        loc_198d028: // loop header
        operator_delete@plt(x22);
        operator_delete@plt(x23);
        goto loc_198d038;
        // 0x198ce64..0x198d2c0: 279 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (9 unwind)
    }

    // helper @ 0x198d2c0 (1116 bytes, 279 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198d2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (*(int64_t*)(x21) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x21) = call_1_1;
        }
        auto call_2_1 = sub_19a5cb0();
        x8 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x21) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_19a5f2c(x8);
        x8 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(call_4_1);
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(24);
            *(int64_t*)((call_5_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)(call_5_1) = (call_5_1 + 0x8);
            *(int64_t*)(x21) = call_5_1;
            x8 = (int64_t)(call_5_1);
        }
        auto call_6_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_IteratorBridge@plt(x8);
        x8 = (int64_t)(*(int64_t*)(x21));
        x20 = (int64_t)(call_6_1);
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(24);
            *(int64_t*)((call_7_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = 0;
            *(int64_t*)(call_7_1) = (call_7_1 + 0x8);
            *(int64_t*)(x21) = call_7_1;
            x8 = (int64_t)(call_7_1);
        }
        auto call_8_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_ListBridge@plt(x8);
        auto call_8_2 = EA_Nimble_getEnv@plt();
        call_8_2->vfunc_19(16);
        auto call_8_4 = EA_Nimble_JavaClass_callStaticObjectMethod@plt(x23, call_8_2, 0);
        x21 = (int64_t)(call_8_2);
        x23 = (int64_t)(call_8_4);
        x24 = (int64_t)(call_8_1);
        if (x23 == 0) {
            std::string sso_0 = "CppBridge";
            EA_Nimble_Base_Log_write@plt(600, sp, "MTX component not registered. Make sure it is declared in components.xml");
        }
        auto call_11_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x22, x21, x23, 6);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_11_1);
        if (x0 != 0) {
            auto call_12_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x24, x21, x0, 1);
            x24 = (int64_t)(call_12_1);
            x27 = 1;
            x28 = (int64_t)(g_data_0x198b92c);
            loc_198d494: // loop header
            auto call_14_1 = EA_Nimble_JavaClass_callBooleanMethod@plt(x20, x21, x24, 0);
            if ((((int32_t)(call_14_1)) & 255) != 0) {
                auto call_15_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x20, x21, x24, 1);
                auto call_15_2 = operator_new@plt(8);
                *(int64_t*)(call_15_2) = 0;
                auto call_15_3 = operator_new@plt(8);
                *(int64_t*)(call_15_3) = x27;
                auto vcall_15_4 = x21->vfunc_21(call_15_1);
                *(int64_t*)(call_15_2) = vcall_15_4;
                *(int64_t*)(call_15_3) = (*(int64_t*)(call_15_3) + 1);
                x8 = (int64_t)(*(int64_t*)(call_15_3));
                x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                x22 = (int64_t)(call_15_2);
                x23 = (int64_t)(call_15_3);
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)(x9) = x22;
                    *(int64_t*)((char*)(x9) + 0x8) = x23;
                    *(int64_t*)((char*)(x9) + 0x10) = x28;
                    *(int64_t*)(x23) = (x8 + 2);
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x9 + 24);
                } else {
                    sub_19a6434(sret_x8, sp);
                }
                *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
                x0 = (int64_t)(local_8);
                if ((*(int64_t*)(x0) - 1) == 0) {
                    x8 = (int64_t)(local_10);
                    if (x8 != 0) {
                        ((auto(*)(...))(x8))(local_0);
                        x0 = (int64_t)(local_8);
                    }
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                *(int64_t*)(x23) = (*(int64_t*)(x23) - 1);
                if ((*(int64_t*)(x23) - 1) != 0) goto loc_198d494;
                if (*(int64_t*)(x22) == 0) goto loc_198d484;
                auto call_25_1 = EA_Nimble_getEnv@plt();
                call_25_1->vfunc_22(*(int64_t*)(x22));
                goto loc_198d484;
            }
        }
        auto vcall_26_1 = x21->vfunc_20(0);
        x0 = (int64_t)(vcall_26_1);
        return x0;
        loc_198d484: // loop header
        operator_delete@plt(x22);
        operator_delete@plt(x23);
        goto loc_198d494;
        // 0x198d2c0..0x198d71c: 279 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (9 unwind)
    }

    // helper @ 0x198d71c (1208 bytes, 302 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198d71c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x23 = (int64_t)(arg1);
        x25 = (int64_t)(arg5);
        x26 = (int64_t)(arg4);
        x27 = (int64_t)(arg3);
        x28 = (int64_t)(arg2);
        if (*(int64_t*)(x21) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x21) = call_1_1;
        }
        auto call_2_1 = sub_19a5cb0();
        x8 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x21) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_19a5f2c(x8);
        local_8 = (int64_t)(call_4_1);
        auto call_4_2 = EA_Nimble_getEnv@plt();
        call_4_2->vfunc_19(16);
        auto call_4_4 = operator_new@plt(56);
        *(int64_t*)(call_4_4) = &vtable_EA_Nimble_MTX_BridgePurchaseCallback;
        *(int64_t*)((char*)(call_4_4) + 0x18) = *(int64_t*)((char*)(arg2) + 0x10);
        *(__int128*)((char*)(call_4_4) + 0x8) = *(__int128*)(arg2);
        *(int64_t*)((char*)(call_4_4) + 0x30) = *(int64_t*)((char*)(arg3) + 0x10);
        *(__int128*)((char*)(call_4_4) + 0x20) = *(__int128*)(arg3);
        x20 = (int64_t)(call_4_2);
        x24 = (int64_t)(call_4_4);
        x28 = (int64_t)(*(int64_t*)(arg4));
        if (x28 != 0) {
            loc_198d824: // loop header
            auto call_5_1 = operator_new@plt(32);
            *(int64_t*)(call_5_1) = &vtable_EA_Nimble_MTX_BridgeMTXCallback;
            *(int64_t*)((char*)(call_5_1) + 0x8) = x28;
            *(int64_t*)((char*)(call_5_1) + 0x10) = *(int64_t*)((char*)(arg4) + 0x8);
            *(int64_t*)((char*)(call_5_1) + 0x18) = *(int64_t*)((char*)(arg4) + 0x10);
            x27 = (int64_t)(call_5_1);
            if (*(int64_t*)(x21) == 0) {
                auto call_6_1 = operator_new@plt(24);
                *(int64_t*)((call_6_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x10) = 0;
                *(int64_t*)(call_6_1) = (call_6_1 + 0x8);
                *(int64_t*)(x21) = call_6_1;
            }
            auto call_7_1 = sub_19a61b8();
            auto call_7_2 = EA_Nimble_createCallbackObjectImpl@plt(x20, x27, call_7_1, 0);
            x26 = (int64_t)(call_7_2);
            x28 = (int64_t)(*(int64_t*)(arg5));
            if (x28 == 0) goto loc_198db3c;
            loc_198d88c: // loop header
            auto call_8_1 = operator_new@plt(32);
            *(int64_t*)(call_8_1) = &vtable_EA_Nimble_MTX_BridgeMTXCallback;
            *(int64_t*)((char*)(call_8_1) + 0x8) = x28;
            *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)(arg5) + 0x8);
            *(int64_t*)((char*)(call_8_1) + 0x18) = *(int64_t*)((char*)(arg5) + 0x10);
            x27 = (int64_t)(call_8_1);
            if (*(int64_t*)(x21) == 0) {
                auto call_9_1 = operator_new@plt(24);
                *(int64_t*)((call_9_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
                *(int64_t*)(call_9_1) = (call_9_1 + 0x8);
                *(int64_t*)(x21) = call_9_1;
            }
            auto call_10_1 = sub_19a61b8();
            auto call_10_2 = EA_Nimble_createCallbackObjectImpl@plt(x20, x27, call_10_1, 0);
            x25 = (int64_t)(call_10_2);
            loc_198d8ec: // loop header
            auto vcall_11_1 = x20->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x8 = (int64_t)(*(int64_t*)(x21));
            x23 = (int64_t)(vcall_11_1);
            if (x8 == 0) {
                auto call_12_1 = operator_new@plt(24);
                *(int64_t*)((call_12_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x10) = 0;
                *(int64_t*)(call_12_1) = (call_12_1 + 0x8);
                *(int64_t*)(x21) = call_12_1;
                x8 = (int64_t)(call_12_1);
            }
            auto call_13_1 = sub_19a61b8(x8);
            auto call_13_2 = EA_Nimble_createCallbackObjectImpl@plt(x20, x24, call_13_1, 0);
            auto call_13_3 = EA_Nimble_JavaClass_callStaticObjectMethod@plt(x22, x20, 0);
            x22 = (int64_t)(call_13_3);
            x24 = (int64_t)(call_13_2);
            if (x22 == 0) {
                std::string sso_10 = "CppBridge";
                EA_Nimble_Base_Log_write@plt(600, &sso_10, "MTX component not registered. Make sure it is declared in components.xml");
            }
            auto call_16_1 = EA_Nimble_JavaClass_callObjectMethod@plt(local_8, x20, x22, 7, x23, x24, x26);
            auto call_16_2 = operator_new@plt(8);
            *(int64_t*)(call_16_2) = 0;
            auto call_16_3 = operator_new@plt(32);
            *(int64_t*)((char*)(call_16_3) + 0x10) = 0;
            *(int64_t*)((char*)(call_16_3) + 0x18) = call_16_2;
            auto v16_4 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
            *(int64_t*)((call_16_3 + 0x8)) = 0;
            *(int64_t*)(call_16_3) = v16_4;
            x21 = (int64_t)(call_16_3);
            x22 = (int64_t)(call_16_2);
            x23 = (int64_t)(call_16_1);
            x24 = (int64_t)((call_16_3 + 0x8));
            if (x23 != 0) {
                auto vcall_17_1 = x20->vfunc_21(x23);
                *(int64_t*)(x22) = vcall_17_1;
            }
            auto vcall_18_1 = x20->vfunc_20(0);
            x0 = (int64_t)(vcall_18_1);
            do {
                uint64_t excl_19_1 = *(volatile uint64_t*)(x24);
                *(volatile uint64_t*)(x24) = (excl_19_1 + 1);
            } while (0 != 0);
            *(int64_t*)((char*)(sret_x8) + 0x10) = x21;
            *(int64_t*)(sret_x8) = &vtable_EA_Nimble_Base_NimbleCppError;
            *(int64_t*)((char*)(sret_x8) + 0x8) = x22;
            do {
                uint64_t excl_21_1 = *(volatile uint64_t*)(x24);
                *(volatile uint64_t*)(x24) = (excl_21_1 + 1);
            } while (0 != 0);
            do {
                uint64_t excl_22_1 = *(volatile uint64_t*)(x24);
                *(volatile uint64_t*)(x24) = (excl_22_1 - 1);
                x8 = (int64_t)(excl_22_1);
            } while (0 != 0);
            if (x8 == 0) {
                x21->vfunc_2();
                auto call_24_2 = std_shared_weak_count_release_weak@plt(x21);
                x0 = (int64_t)(call_24_2);
            }
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x24);
                *(volatile uint64_t*)(x24) = (excl_25_1 - 1);
                x8 = (int64_t)(excl_25_1);
            } while (0 != 0);
            if (x8 == 0) {
                x21->vfunc_2();
                auto call_27_2 = std_shared_weak_count_release_weak@plt(x21);
                x0 = (int64_t)(call_27_2);
            }
            return x0;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x10) == 0));
        x9 = (int64_t)((((*(int64_t*)((char*)(arg4) + 0x10) & 1) | *(int64_t*)((char*)(arg4) + 0x8)) == 0));
        if (*(int64_t*)((char*)(arg4) + 0x8) != 0) goto loc_198d824;
        if ((((int32_t)((((int32_t)x8) | ((int32_t)x9)))) & 1) == 0) goto loc_198d824;
        x26 = 0;
        x28 = (int64_t)(*(int64_t*)(arg5));
        if (x28 != 0) goto loc_198d88c;
        loc_198db3c:
        x8 = (int64_t)((*(int64_t*)((char*)(arg5) + 0x10) == 0));
        x9 = (int64_t)((((*(int64_t*)((char*)(arg5) + 0x10) & 1) | *(int64_t*)((char*)(arg5) + 0x8)) == 0));
        if (*(int64_t*)((char*)(arg5) + 0x8) != 0) goto loc_198d88c;
        if ((((int32_t)((((int32_t)x8) | ((int32_t)x9)))) & 1) == 0) goto loc_198d88c;
        x25 = 0;
        goto loc_198d8ec;
        // 0x198d71c..0x198dbd4: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // helper @ 0x198dbd4 (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198dbd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (*(int64_t*)(x19) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x19) = call_1_1;
        }
        auto call_2_1 = sub_19a5cb0();
        x8 = (int64_t)(*(int64_t*)(x19));
        x21 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x19) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_19a5f2c(x8);
        auto call_4_2 = EA_Nimble_getEnv@plt();
        call_4_2->vfunc_19(16);
        auto call_4_4 = EA_Nimble_JavaClass_callStaticObjectMethod@plt(x21, call_4_2, 0);
        x19 = (int64_t)(call_4_2);
        x20 = (int64_t)(call_4_1);
        x21 = (int64_t)(call_4_4);
        if (x21 == 0) {
            std::string sso_0 = "CppBridge";
            EA_Nimble_Base_Log_write@plt(600, sp, "MTX component not registered. Make sure it is declared in components.xml");
        }
        EA_Nimble_JavaClass_callVoidMethod@plt(x20, x19, x21, 9);
        auto vcall_7_2 = x19->vfunc_20(0);
        x0 = (int64_t)(vcall_7_2);
        return x0;
        // 0x198dbd4..0x198dd44: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x198dd44 (1136 bytes, 284 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198dd44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (*(int64_t*)(x21) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x21) = call_1_1;
        }
        auto call_2_1 = sub_19a5cb0();
        x8 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x21) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_19a5f2c(x8);
        x8 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(call_4_1);
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(24);
            *(int64_t*)((call_5_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)(call_5_1) = (call_5_1 + 0x8);
            *(int64_t*)(x21) = call_5_1;
            x8 = (int64_t)(call_5_1);
        }
        auto call_6_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_IteratorBridge@plt(x8);
        x8 = (int64_t)(*(int64_t*)(x21));
        x20 = (int64_t)(call_6_1);
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(24);
            *(int64_t*)((call_7_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = 0;
            *(int64_t*)(call_7_1) = (call_7_1 + 0x8);
            *(int64_t*)(x21) = call_7_1;
            x8 = (int64_t)(call_7_1);
        }
        auto call_8_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_ListBridge@plt(x8);
        auto call_8_2 = EA_Nimble_getEnv@plt();
        call_8_2->vfunc_19(16);
        auto call_8_4 = EA_Nimble_JavaClass_callStaticObjectMethod@plt(x23, call_8_2, 0);
        x21 = (int64_t)(call_8_2);
        x23 = (int64_t)(call_8_4);
        x24 = (int64_t)(call_8_1);
        if (x23 == 0) {
            std::string sso_0 = "CppBridge";
            EA_Nimble_Base_Log_write@plt(600, sp, "MTX component not registered. Make sure it is declared in components.xml");
        }
        auto call_11_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x22, x21, x23, 10);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_11_1);
        if (x0 != 0) {
            auto call_12_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x24, x21, x0, 1);
            x24 = (int64_t)(call_12_1);
            x27 = 1;
            x28 = (int64_t)(g_data_0x198e1b4);
            loc_198df18: // loop header
            auto call_14_1 = EA_Nimble_JavaClass_callBooleanMethod@plt(x20, x21, x24, 0);
            if ((((int32_t)(call_14_1)) & 255) != 0) {
                auto call_15_1 = EA_Nimble_JavaClass_callObjectMethod@plt(x20, x21, x24, 1);
                auto call_15_2 = operator_new@plt(8);
                *(int64_t*)(call_15_2) = 0;
                auto call_15_3 = operator_new@plt(8);
                *(int64_t*)(call_15_3) = x27;
                auto vcall_15_4 = x21->vfunc_21(call_15_1);
                *(int64_t*)(call_15_2) = vcall_15_4;
                *(int64_t*)(call_15_3) = (*(int64_t*)(call_15_3) + 1);
                x8 = (int64_t)(*(int64_t*)(call_15_3));
                x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                x22 = (int64_t)(call_15_2);
                x23 = (int64_t)(call_15_3);
                x25 = (int64_t)(call_15_1);
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)(x9) = x22;
                    *(int64_t*)((char*)(x9) + 0x8) = x23;
                    *(int64_t*)((char*)(x9) + 0x10) = x28;
                    *(int64_t*)(x23) = (x8 + 2);
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x9 + 24);
                } else {
                    sub_19a65b8(sret_x8, sp);
                }
                *(int64_t*)(local_8) = (*(int64_t*)(local_8) - 1);
                x0 = (int64_t)(local_8);
                if ((*(int64_t*)(x0) - 1) == 0) {
                    x8 = (int64_t)(local_10);
                    if (x8 != 0) {
                        ((auto(*)(...))(x8))(local_0);
                        x0 = (int64_t)(local_8);
                    }
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                x21->vfunc_23(x25);
                *(int64_t*)(x23) = (*(int64_t*)(x23) - 1);
                if ((*(int64_t*)(x23) - 1) != 0) goto loc_198df18;
                if (*(int64_t*)(x22) == 0) goto loc_198df08;
                auto call_25_1 = EA_Nimble_getEnv@plt();
                call_25_1->vfunc_22(*(int64_t*)(x22));
                goto loc_198df08;
            }
        }
        auto vcall_26_1 = x21->vfunc_20(0);
        x0 = (int64_t)(vcall_26_1);
        return x0;
        loc_198df08: // loop header
        operator_delete@plt(x22);
        operator_delete@plt(x23);
        goto loc_198df18;
        // 0x198dd44..0x198e1b4: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 61 basic blocks (10 unwind)
    }

    // helper @ 0x198e460 (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198e460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x21 = (int64_t)(arg0);
        if (*(int64_t*)(x20) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x20) = call_1_1;
        }
        auto call_2_1 = sub_19a69bc();
        auto call_2_2 = EA_Nimble_getEnv@plt();
        call_2_2->vfunc_19(16);
        auto call_2_4 = EA_Nimble_JavaClass_callObjectMethod@plt(call_2_1, call_2_2, *(int64_t*)(*(int64_t*)(arg0)), 0);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_2_4);
        x20 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto vcall_3_1 = x20->vfunc_169(x0, 0);
            auto call_3_2 = strlen@plt(vcall_3_1);
            sub_5afa28(sret_x8, vcall_3_1, call_3_2);
            x20->vfunc_170(x0, vcall_3_1);
        }
        auto vcall_4_1 = x20->vfunc_20(0);
        return vcall_4_1;
        // 0x198e460..0x198e578: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x198e7a8 (180 bytes, 45 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198e7a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(EA_Nimble_JavaClassManager_s_instance));
        x20 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x20) = call_1_1;
            x8 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_19a69bc(x8);
        auto call_2_2 = EA_Nimble_getEnv@plt();
        call_2_2->vfunc_19(16);
        EA_Nimble_JavaClass_callFloatMethod@plt(call_2_1, call_2_2, *(int64_t*)(*(int64_t*)(arg0)), 3);
        auto vcall_2_5 = call_2_2->vfunc_20(0);
        return vcall_2_5;
        // 0x198e7a8..0x198e85c: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x198e85c (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198e85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x21 = (int64_t)(arg0);
        if (*(int64_t*)(x20) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x20) = call_1_1;
        }
        auto call_2_1 = sub_19a69bc();
        auto call_2_2 = EA_Nimble_getEnv@plt();
        call_2_2->vfunc_19(16);
        auto call_2_4 = EA_Nimble_JavaClass_callObjectMethod@plt(call_2_1, call_2_2, *(int64_t*)(*(int64_t*)(arg0)), 4);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_2_4);
        x20 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto vcall_3_1 = x20->vfunc_169(x0, 0);
            auto call_3_2 = strlen@plt(vcall_3_1);
            sub_5afa28(sret_x8, vcall_3_1, call_3_2);
            x20->vfunc_170(x0, vcall_3_1);
        }
        auto vcall_4_1 = x20->vfunc_20(0);
        return vcall_4_1;
        // 0x198e85c..0x198e974: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x198e974 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198e974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(EA_Nimble_JavaClassManager_s_instance));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_19a69bc(x8);
        x8 = (int64_t)(*(int64_t*)(x21));
        x20 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x21) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_EnumBridge@plt(x8);
        auto call_4_2 = EA_Nimble_getEnv@plt();
        call_4_2->vfunc_19(16);
        auto call_4_4 = EA_Nimble_JavaClass_callObjectMethod@plt(x20, call_4_2, *(int64_t*)(*(int64_t*)(arg0)), 5);
        auto call_4_5 = EA_Nimble_JavaClass_callIntMethod@plt(call_4_1, call_4_2, call_4_4, 0);
        call_4_2->vfunc_20(0);
        return ((int32_t)(((int32_t)(call_4_5))));
        // 0x198e974..0x198ea68: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x198ec68 (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198ec68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x21 = (int64_t)(arg0);
        if (*(int64_t*)(x20) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x20) = call_1_1;
        }
        auto call_2_1 = sub_19a6c40();
        auto call_2_2 = EA_Nimble_getEnv@plt();
        call_2_2->vfunc_19(16);
        auto call_2_4 = EA_Nimble_JavaClass_callObjectMethod@plt(call_2_1, call_2_2, *(int64_t*)(*(int64_t*)(arg0)), 0);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_2_4);
        x20 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto vcall_3_1 = x20->vfunc_169(x0, 0);
            auto call_3_2 = strlen@plt(vcall_3_1);
            sub_5afa28(sret_x8, vcall_3_1, call_3_2);
            x20->vfunc_170(x0, vcall_3_1);
        }
        auto vcall_4_1 = x20->vfunc_20(0);
        return vcall_4_1;
        // 0x198ec68..0x198ed80: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x198ed80 (280 bytes, 70 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198ed80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        x21 = (int64_t)(arg0);
        if (*(int64_t*)(x20) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x20) = call_1_1;
        }
        auto call_2_1 = sub_19a6c40();
        auto call_2_2 = EA_Nimble_getEnv@plt();
        call_2_2->vfunc_19(16);
        auto call_2_4 = EA_Nimble_JavaClass_callObjectMethod@plt(call_2_1, call_2_2, *(int64_t*)(*(int64_t*)(arg0)), 1);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_2_4);
        x20 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto vcall_3_1 = x20->vfunc_169(x0, 0);
            auto call_3_2 = strlen@plt(vcall_3_1);
            sub_5afa28(sret_x8, vcall_3_1, call_3_2);
            x20->vfunc_170(x0, vcall_3_1);
        }
        auto vcall_4_1 = x20->vfunc_20(0);
        return vcall_4_1;
        // 0x198ed80..0x198ee98: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x198ee98 (244 bytes, 61 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198ee98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(EA_Nimble_JavaClassManager_s_instance));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_19a6c40(x8);
        x8 = (int64_t)(*(int64_t*)(x21));
        x20 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x21) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_EnumBridge@plt(x8);
        auto call_4_2 = EA_Nimble_getEnv@plt();
        call_4_2->vfunc_19(16);
        auto call_4_4 = EA_Nimble_JavaClass_callObjectMethod@plt(x20, call_4_2, *(int64_t*)(*(int64_t*)(arg0)), 2);
        auto call_4_5 = EA_Nimble_JavaClass_callIntMethod@plt(call_4_1, call_4_2, call_4_4, 0);
        call_4_2->vfunc_20(0);
        return ((int32_t)(((int32_t)(call_4_5))));
        // 0x198ee98..0x198ef8c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x198ef8c (244 bytes, 61 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198ef8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(EA_Nimble_JavaClassManager_s_instance));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_19a6c40(x8);
        x8 = (int64_t)(*(int64_t*)(x21));
        x20 = (int64_t)(call_2_1);
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(24);
            *(int64_t*)((call_3_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
            *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
            *(int64_t*)(x21) = call_3_1;
            x8 = (int64_t)(call_3_1);
        }
        auto call_4_1 = EA_Nimble_JavaClassManager_getJavaClassImpl_EA_Nimble_EnumBridge@plt(x8);
        auto call_4_2 = EA_Nimble_getEnv@plt();
        call_4_2->vfunc_19(16);
        auto call_4_4 = EA_Nimble_JavaClass_callObjectMethod@plt(x20, call_4_2, *(int64_t*)(*(int64_t*)(arg0)), 3);
        auto call_4_5 = EA_Nimble_JavaClass_callIntMethod@plt(call_4_1, call_4_2, call_4_4, 0);
        call_4_2->vfunc_20(0);
        return ((int32_t)(((int32_t)(call_4_5))));
        // 0x198ef8c..0x198f080: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x198f080 (180 bytes, 45 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_198f080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(EA_Nimble_JavaClassManager_s_instance));
        x20 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x20) = call_1_1;
            x8 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_19a6c40(x8);
        auto call_2_2 = EA_Nimble_getEnv@plt();
        call_2_2->vfunc_19(16);
        EA_Nimble_JavaClass_callFloatMethod@plt(call_2_1, call_2_2, *(int64_t*)(*(int64_t*)(arg0)), 4);
        auto vcall_2_5 = call_2_2->vfunc_20(0);
        return vcall_2_5;
        // 0x198f080..0x198f134: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x198f46c (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_198f46c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x21 = 0;
        x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (*(int64_t*)(x21) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x21) = call_1_1;
        }
        auto call_2_1 = sub_19a6c40();
        auto call_2_2 = EA_Nimble_getEnv@plt();
        call_2_2->vfunc_19(16);
        auto call_2_4 = EA_Nimble_JavaClass_callObjectMethod@plt(call_2_1, call_2_2, *(int64_t*)(*(int64_t*)(arg0)), 8);
        sub_1974bec(call_2_2, call_2_4, /* sret_x8= */ sret_x8);
        auto vcall_2_6 = call_2_2->vfunc_20(0);
        return vcall_2_6;
        // 0x198f46c..0x198f530: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x198f530 (480 bytes, 120 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_198f530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(EA_Nimble_JavaClassManager_s_instance);
        if (*(int64_t*)(x21) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            *(int64_t*)(x21) = call_1_1;
        }
        auto call_2_1 = sub_19a6c40();
        auto call_2_2 = EA_Nimble_getEnv@plt();
        call_2_2->vfunc_19(16);
        auto call_2_4 = EA_Nimble_JavaClass_callObjectMethod@plt(call_2_1, call_2_2, *(int64_t*)(*(int64_t*)(arg0)), 9);
        auto call_2_5 = operator_new@plt(8);
        *(int64_t*)(call_2_5) = 0;
        auto call_2_6 = operator_new@plt(32);
        auto v2_7 = &vtable_std_shared_ptr_pointer_EA_Nimble_Base_NimbleCppErrorBridge_std_default_delete_EA_Nimble_Base_NimbleCppErrorBridge_std_allocator_EA_Nimble_Base_NimbleCppErrorBridge;
        *(int64_t*)((char*)(call_2_6) + 0x10) = 0;
        *(int64_t*)((char*)(call_2_6) + 0x18) = call_2_5;
        *(int64_t*)((call_2_6 + 0x8)) = 0;
        *(int64_t*)(call_2_6) = v2_7;
        auto vcall_2_8 = call_2_2->vfunc_21(call_2_4);
        *(int64_t*)(call_2_5) = vcall_2_8;
        auto vcall_2_9 = call_2_2->vfunc_20(0);
        x0 = (int64_t)(vcall_2_9);
        x19 = (int64_t)(call_2_6);
        x22 = (int64_t)(call_2_5);
        x24 = (int64_t)((call_2_6 + 0x8));
        do {
            uint64_t excl_3_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_3_1 + 1);
        } while (0 != 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = x19;
        *(int64_t*)(sret_x8) = &vtable_EA_Nimble_Base_NimbleCppError;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x22;
        do {
            uint64_t excl_5_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_5_1 + 1);
        } while (0 != 0);
        do {
            uint64_t excl_6_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_6_1 - 1);
            x8 = (int64_t)(excl_6_1);
        } while (0 != 0);
        if (x8 == 0) {
            x19->vfunc_2();
            auto call_8_2 = std_shared_weak_count_release_weak@plt(x19);
            x0 = (int64_t)(call_8_2);
        }
        do {
            uint64_t excl_9_1 = *(volatile uint64_t*)(x24);
            *(volatile uint64_t*)(x24) = (excl_9_1 - 1);
            x8 = (int64_t)(excl_9_1);
        } while (0 != 0);
        if (x8 != 0) {
            return x0;
        }
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x198f530..0x198f710: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x19a5cb0 (636 bytes, 159 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a5cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca93c3;
            x22 = (int64_t)((arg0 + 8));
            loc_19a5cf0: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a5ce8;
                goto loc_19a5d40;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a5d2c;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a5d2c;
            x21 = (int64_t)(x9);
            goto loc_19a5cf0;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a5d2c:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a5d34: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a5f00:
                return x0;
            }
            goto loc_19a5da8;
        }
        loc_19a5d4c:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca93c3;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a5da8:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 1;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca93c3;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1ca53ba), 1, 0x1ca93df);
            auto call_18_2 = operator_new_array@plt(8);
            *(int64_t*)(call_18_2) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610858), 1, g_data_0x2610858);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca93c3);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb30));
                x25 = (int64_t)((arg0 + 8));
                loc_19a5e48:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a5e98;
                    x25 = (int64_t)(x8);
                    goto loc_19a5e44;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a5e44;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a5ef8;
                goto loc_19a5ea8;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a5ea8:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xb30);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a5ef8:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a5f00;
        loc_19a5ce8: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a5cf0;
        loc_19a5d40:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a5d34;
        goto loc_19a5d4c;
        loc_19a5e44: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a5e48;
        loc_19a5e98:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a5ef8;
        goto loc_19a5ea8;
        // 0x19a5cb0..0x19a5f2c: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a5f2c (652 bytes, 163 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a5f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca9081;
            x22 = (int64_t)((arg0 + 8));
            loc_19a5f6c: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a5f64;
                goto loc_19a5fbc;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a5fa8;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a5fa8;
            x21 = (int64_t)(x9);
            goto loc_19a5f6c;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a5fa8:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a5fb0: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a618c:
                return x0;
            }
            goto loc_19a6024;
        }
        loc_19a5fc8:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca9081;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a6024:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 11;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca9081;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1ca909e), 1, 0x1ca918f);
            auto call_18_2 = operator_new_array@plt(88);
            *(__int128*)((char*)(call_18_2) + 0x30) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x40) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x10) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x20) = 0.0;
            *(__int128*)(call_18_2) = 0.0;
            *(int64_t*)((char*)(call_18_2) + 0x50) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610858), 1, g_data_0x2610858);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca9081);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xa78));
                x25 = (int64_t)((arg0 + 8));
                loc_19a60d4:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a6124;
                    x25 = (int64_t)(x8);
                    goto loc_19a60d0;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a60d0;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a6184;
                goto loc_19a6134;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a6134:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xa78);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a6184:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a618c;
        loc_19a5f64: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a5f6c;
        loc_19a5fbc:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a5fb0;
        goto loc_19a5fc8;
        loc_19a60d0: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a60d4;
        loc_19a6124:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a6184;
        goto loc_19a6134;
        // 0x19a5f2c..0x19a61b8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a61b8 (636 bytes, 159 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a61b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca4c0b;
            x22 = (int64_t)((arg0 + 8));
            loc_19a61f8: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a61f0;
                goto loc_19a6248;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a6234;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a6234;
            x21 = (int64_t)(x9);
            goto loc_19a61f8;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a6234:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a623c: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a6408:
                return x0;
            }
            goto loc_19a62b0;
        }
        loc_19a6254:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca4c0b;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a62b0:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 1;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca4c0b;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1c381e2), 1, 0x1c578d5);
            auto call_18_2 = operator_new_array@plt(8);
            double fv18_3 = simd_insert_u64(std::bit_cast<double>(EA_Nimble_BooleanBridge_fieldNames_0x2610418), 1, EA_Nimble_BooleanBridge_fieldNames_0x2610418);
            *(int64_t*)(call_18_2) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = fv18_3;
            auto call_18_4 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_4;
            auto call_18_5 = EA_Nimble_findClass@plt(0x1ca4c0b);
            *(int64_t*)(call_18_1) = call_18_5;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xdf8));
                x25 = (int64_t)((arg0 + 8));
                loc_19a6350:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a63a0;
                    x25 = (int64_t)(x8);
                    goto loc_19a634c;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a634c;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a6400;
                goto loc_19a63b0;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a63b0:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xdf8);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a6400:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a6408;
        loc_19a61f0: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a61f8;
        loc_19a6248:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a623c;
        goto loc_19a6254;
        loc_19a634c: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a6350;
        loc_19a63a0:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a6400;
        goto loc_19a63b0;
        // 0x19a61b8..0x19a6434: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a6434 (388 bytes, 97 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a6434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0xaaaaaaaaaaaaaaa;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            x21 = (int64_t)(x1);
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_19a65a4;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_19a64bc: // loop header
            *(int64_t*)((x0 + (x24 * 24))) = *(int64_t*)(x21);
            *(__int128*)((char*)((x0 + (x24 * 24))) + 0x8) = *(__int128*)((char*)(x21) + 0x8);
            *(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x21) + 0x8))) = (*(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x21) + 0x8))) + 1);
            x8 = (int64_t)((x0 + (x24 * 24)));
            x9 = (int64_t)((x0 + (x23 * 24)));
            x10 = (int64_t)(((x0 + (x24 * 24)) + 24));
            if (x22 != x19) {
                do {
                    *(int64_t*)((x8 - 0x18)) = *(int64_t*)((x22 - 0x18));
                    *(__int128*)((char*)((x8 - 0x18)) + 0x8) = *(__int128*)((char*)((x22 - 0x18)) + 0x8);
                    *(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)((x22 - 0x18)) + 0x8))) = (*(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)((x22 - 0x18)) + 0x8))) + 1);
                    x8 = (int64_t)((x8 - 0x18));
                    x22 = (int64_t)((x22 - 0x18));
                } while (x19 != x22);
                x19 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 != x19) {
                do {
                    *(int64_t*)(*(int64_t*)((char*)(x21) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x21) - 0x10)) - 1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if ((*(int64_t*)(x0) - 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(*(int64_t*)((char*)(x21) - 0x18));
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        }
                        if (x0 != 0) {
                            auto call_12_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_12_1);
                        }
                    }
                    x21 = (int64_t)((x21 - 24));
                } while (x19 != x21);
            }
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_19a65a4:
        x0 = 0;
        goto loc_19a64bc;
        // 0x19a6434..0x19a65b8: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x19a65b8 (388 bytes, 97 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a65b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0xaaaaaaaaaaaaaaa;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            x21 = (int64_t)(x1);
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_19a6728;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_19a6640: // loop header
            *(int64_t*)((x0 + (x24 * 24))) = *(int64_t*)(x21);
            *(__int128*)((char*)((x0 + (x24 * 24))) + 0x8) = *(__int128*)((char*)(x21) + 0x8);
            *(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x21) + 0x8))) = (*(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)(x21) + 0x8))) + 1);
            x8 = (int64_t)((x0 + (x24 * 24)));
            x9 = (int64_t)((x0 + (x23 * 24)));
            x10 = (int64_t)(((x0 + (x24 * 24)) + 24));
            if (x22 != x19) {
                do {
                    *(int64_t*)((x8 - 0x18)) = *(int64_t*)((x22 - 0x18));
                    *(__int128*)((char*)((x8 - 0x18)) + 0x8) = *(__int128*)((char*)((x22 - 0x18)) + 0x8);
                    *(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)((x22 - 0x18)) + 0x8))) = (*(int64_t*)(std::bit_cast<uint64_t>(*(__int128*)((char*)((x22 - 0x18)) + 0x8))) + 1);
                    x8 = (int64_t)((x8 - 0x18));
                    x22 = (int64_t)((x22 - 0x18));
                } while (x19 != x22);
                x19 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 != x19) {
                do {
                    *(int64_t*)(*(int64_t*)((char*)(x21) - 0x10)) = (*(int64_t*)(*(int64_t*)((char*)(x21) - 0x10)) - 1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if ((*(int64_t*)(x0) - 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(*(int64_t*)((char*)(x21) - 0x18));
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        }
                        if (x0 != 0) {
                            auto call_12_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_12_1);
                        }
                    }
                    x21 = (int64_t)((x21 - 24));
                } while (x19 != x21);
            }
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_19a6728:
        x0 = 0;
        goto loc_19a6640;
        // 0x19a65b8..0x19a673c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x19a673c (640 bytes, 160 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a673c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca9570;
            x22 = (int64_t)((arg0 + 8));
            loc_19a677c: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a6774;
                goto loc_19a67cc;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a67b8;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a67b8;
            x21 = (int64_t)(x9);
            goto loc_19a677c;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a67b8:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a67c0: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a6990:
                return x0;
            }
            goto loc_19a6834;
        }
        loc_19a67d8:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca9570;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a6834:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 0;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca9570;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610870), 1, g_data_0x2610870);
            auto call_18_2 = operator_new_array@plt(0);
            *(int32_t*)((char*)(call_18_1) + 0x30) = 4;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(0x1c480d7), 1, 0x1ca9541);
            auto call_18_3 = operator_new_array@plt(32);
            *(__int128*)(call_18_3) = 0.0;
            *(__int128*)((char*)(call_18_3) + 0x10) = 0.0;
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca9570);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xbd0));
                x25 = (int64_t)((arg0 + 8));
                loc_19a68d8:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a6928;
                    x25 = (int64_t)(x8);
                    goto loc_19a68d4;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a68d4;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a6988;
                goto loc_19a6938;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a6938:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xbd0);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a6988:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a6990;
        loc_19a6774: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a677c;
        loc_19a67cc:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a67c0;
        goto loc_19a67d8;
        loc_19a68d4: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a68d8;
        loc_19a6928:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a6988;
        goto loc_19a6938;
        // 0x19a673c..0x19a69bc: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a69bc (644 bytes, 161 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a69bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca94a1;
            x22 = (int64_t)((arg0 + 8));
            loc_19a69fc: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a69f4;
                goto loc_19a6a4c;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a6a38;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a6a38;
            x21 = (int64_t)(x9);
            goto loc_19a69fc;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a6a38:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a6a40: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a6c14:
                return x0;
            }
            goto loc_19a6ab4;
        }
        loc_19a6a58:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca94a1;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a6ab4:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 8;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca94a1;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1ca94c5), 1, 0x1c56ec1);
            auto call_18_2 = operator_new_array@plt(64);
            *(__int128*)((char*)(call_18_2) + 0x20) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x30) = 0.0;
            *(__int128*)(call_18_2) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x10) = 0.0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610870), 1, g_data_0x2610870);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca94a1);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xb48));
                x25 = (int64_t)((arg0 + 8));
                loc_19a6b5c:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a6bac;
                    x25 = (int64_t)(x8);
                    goto loc_19a6b58;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a6b58;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a6c0c;
                goto loc_19a6bbc;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a6bbc:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xb48);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a6c0c:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a6c14;
        loc_19a69f4: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a69fc;
        loc_19a6a4c:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a6a40;
        goto loc_19a6a58;
        loc_19a6b58: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a6b5c;
        loc_19a6bac:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a6c0c;
        goto loc_19a6bbc;
        // 0x19a69bc..0x19a6c40: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19a6c40 (648 bytes, 162 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19a6c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x23 = (int64_t)((arg0 + 0x8));
        if (x21 != 0) {
            x8 = 0x1ca95bc;
            x22 = (int64_t)((arg0 + 8));
            loc_19a6c80: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != 0) goto loc_19a6c78;
                goto loc_19a6cd0;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_19a6cbc;
            x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x22 = (int64_t)((x21 + 0x8));
            if (x9 == 0) goto loc_19a6cbc;
            x21 = (int64_t)(x9);
            goto loc_19a6c80;
        }
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        loc_19a6cbc:
        x20 = (int64_t)(*(int64_t*)(x22));
        if (x20 != 0) {
            loc_19a6cc4: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x0 != 0) {
                loc_19a6e9c:
                return x0;
            }
            goto loc_19a6d38;
        }
        loc_19a6cdc:
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)(call_14_1) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(int64_t*)((char*)(call_14_1) + 0x20) = 0x1ca95bc;
        *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
        *(int64_t*)(x22) = call_14_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x20 = (int64_t)(call_14_1);
        if (x8 != 0) {
            *(int64_t*)(arg0) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x0 == 0) {
            loc_19a6d38:
            auto call_18_1 = operator_new@plt(80);
            *(int32_t*)((char*)(call_18_1) + 0x10) = 10;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0x1ca95bc;
            *(__int128*)((char*)(call_18_1) + 0x18) = simd_insert_u64(std::bit_cast<double>(0x1ca95e3), 1, 0x1c56ec1);
            auto call_18_2 = operator_new_array@plt(80);
            *(__int128*)((char*)(call_18_2) + 0x30) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x40) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x10) = 0.0;
            *(__int128*)((char*)(call_18_2) + 0x20) = 0.0;
            *(__int128*)(call_18_2) = 0.0;
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_2;
            *(int32_t*)((char*)(call_18_1) + 0x30) = 0;
            *(__int128*)((char*)(call_18_1) + 0x38) = simd_insert_u64(std::bit_cast<double>(g_data_0x2610870), 1, g_data_0x2610870);
            auto call_18_3 = operator_new_array@plt(0);
            *(int64_t*)((char*)(call_18_1) + 0x48) = call_18_3;
            auto call_18_4 = EA_Nimble_findClass@plt(0x1ca95bc);
            *(int64_t*)(call_18_1) = call_18_4;
            *(int64_t*)((char*)(x20) + 0x28) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0xc18));
                x25 = (int64_t)((arg0 + 8));
                loc_19a6de4:
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 == 0) goto loc_19a6e34;
                    x25 = (int64_t)(x8);
                    goto loc_19a6de0;
                }
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    x10 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x10 != 0) goto loc_19a6de0;
                }
                x22 = (int64_t)(*(int64_t*)(x25));
                x23 = (int64_t)(x8);
                if (x22 != 0) goto loc_19a6e94;
                goto loc_19a6e44;
            }
            x22 = (int64_t)(*(int64_t*)(x23));
            x25 = (int64_t)(x23);
            if (x22 == 0) {
                loc_19a6e44:
                auto call_31_1 = operator_new@plt(48);
                *(int64_t*)(call_31_1) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x10) = x23;
                *(int64_t*)((char*)(call_31_1) + 0x20) = *(int64_t*)((char*)(x24) + 0xc18);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)(x25) = call_31_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                x22 = (int64_t)(call_31_1);
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            loc_19a6e94:
            *(int64_t*)((char*)(x22) + 0x28) = x21;
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        }
        goto loc_19a6e9c;
        loc_19a6c78: // loop header
        int64_t prev_x21_2 = x21;
        x21 = (int64_t)(x9);
        x22 = (int64_t)(prev_x21_2);
        goto loc_19a6c80;
        loc_19a6cd0:
        x20 = (int64_t)(*(int64_t*)(x21));
        x22 = (int64_t)(x21);
        if (x20 != 0) goto loc_19a6cc4;
        goto loc_19a6cdc;
        loc_19a6de0: // loop header
        x8 = (int64_t)(x10);
        goto loc_19a6de4;
        loc_19a6e34:
        x22 = (int64_t)(*(int64_t*)(x8));
        x23 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x22 != 0) goto loc_19a6e94;
        goto loc_19a6e44;
        // 0x19a6c40..0x19a6ec8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x19b6458 (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19b6458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_198bb50(sret_x8);
        // 0x19b6458..0x19b6460: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x24eab50) ---
    //   [0] 0x17675cc  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver; deleting destructor (calls operator delete)
    //   [1] 0x17676ac  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver; deleting destructor (calls operator delete)
    //   [2] 0x17676d0  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [3] 0x176772c  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [4] 0x176c0c8  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [5] 0x17678ec  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [6] 0x17678f8  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [7] 0x1767960  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [8] 0x1767c1c  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [9] 0x1767c24  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [10] 0x176a48c  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [11] 0x176ab1c  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [12] 0x176ab20  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [13] 0x176ad2c  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [14] 0x176adf8  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [15] 0x176c0cc  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [16] 0x176c0d0  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [17] 0x17676d8  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [18] 0x176c0dc  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [19] 0x176b450  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [20] 0x176b028  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
    //   [21] 0x176c0e8  own implementation (rendered above); introduced by Sexy::NimblePurchaseDriver
};
