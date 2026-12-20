// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MarketLayoutProps | VTable: 0x2437110 (14 virtual slots) | type_info 0x2437180
// C++ name: MarketLayoutProps
// Inheritance (RTTI primary bases): MarketLayoutProps -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MarketLayoutProps : public PropertySheetBase {
public:
    // Member Fields (16 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    uint8_t u8_100; // +0x100
    int64_t ptr_110; // +0x110

    // vtable[0] @ 0xdd0b48 (104 bytes, 26 instructions)
    // strings: ["MarketLayoutProps"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585990));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585990) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("MarketLayoutProps", call_1_2, g_data_0xdd0bb0);
            sub_dd0c18();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585990));
        }
        return x0;
        // 0xdd0b48..0xdd0bb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdd100c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdd100c..0xdd1014: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdd3a3c (476 bytes, 119 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_MarketLayoutProps;
        if (((this->u8_100) & 1) == 0) {
            if (((this->u8_e8) & 1) != 0) goto loc_dd3a9c;
            loc_dd3a70: // loop header
            if (((this->u8_d0) & 1) != 0) goto loc_dd3aac;
            loc_dd3a78: // loop header
            if (((this->u8_b8) & 1) != 0) goto loc_dd3abc;
            loc_dd3a80: // loop header
            x20 = (int64_t)(this->ptr_a0);
            if (x20 != 0) goto loc_dd3acc;
            goto loc_dd3b1c;
        }
        operator_delete@plt(this->ptr_110);
        if (((this->u8_e8) & 1) == 0) goto loc_dd3a70;
        loc_dd3a9c:
        operator_delete@plt(this->ptr_f8);
        if (((this->u8_d0) & 1) == 0) goto loc_dd3a78;
        loc_dd3aac:
        operator_delete@plt(this->ptr_e0);
        if (((this->u8_b8) & 1) == 0) goto loc_dd3a80;
        loc_dd3abc:
        operator_delete@plt(this->ptr_c8);
        x20 = (int64_t)(this->ptr_a0);
        if (x20 != 0) {
            loc_dd3acc:
            x21 = (int64_t)(this->ptr_a8);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_a0);
                goto loc_dd3b14;
            }
            x0 = (int64_t)(x20);
            loc_dd3b14:
            this->ptr_a8 = x20;
            operator_delete@plt(x0);
        }
        loc_dd3b1c:
        sub_dd63b0((this + 136));
        sub_dd648c((this + 112));
        x21 = (int64_t)(this->ptr_58);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_60);
            if (x20 != x21) {
                do {
                    sub_dd4ef0((x20 - 120));
                    x20 = (int64_t)((x20 - 120));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_58);
                goto loc_dd3b60;
            }
            x0 = (int64_t)(x21);
            loc_dd3b60:
            this->ptr_60 = x21;
            operator_delete@plt(x0);
        }
        sub_dd658c((this + 64));
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    sub_dd41d8((x20 - 104));
                    x20 = (int64_t)((x20 - 104));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_dd3ba4;
            }
            x0 = (int64_t)(x21);
            loc_dd3ba4:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_dd3bfc;
            }
            x0 = (int64_t)(x20);
            loc_dd3bfc:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xdd3a3c..0xdd3c18: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xdd3c18 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MarketLayoutProps_vfunc_2_0xdd3a3c(this);
        return operator_delete@plt(this);
        // 0xdd3c18..0xdd3c3c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdd0c18 (1012 bytes, 253 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd0c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MarketProps";
                x0->vfunc_5(sp, g_data_0xdd1014, 104, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "MarketClusterProps";
                x0->vfunc_5(sp, g_data_0xdd1394, 48, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "MarketTabProps";
                x0->vfunc_5(sp, g_data_0xdd1558, 120, 0);
            }
        }
        auto call_12_1 = sub_1624024();
        if (call_12_1 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            if (x0 != 0) {
                sso_0 = "MarketCategoryProps";
                x0->vfunc_5(sp, g_data_0xdd18bc, 104, 0);
            }
        }
        auto call_16_1 = sub_1624024();
        if (call_16_1 != 0) {
            auto call_17_1 = sub_162413c();
            x19 = (int64_t)(call_17_1);
            if (x19 != 0) {
                auto call_18_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_18_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_18_1) + 0x10) = *(int64_t*)((char*)("MarketPromotionSlotProps") + 0x10);
                *(__int128*)(call_18_1) = *(__int128*)("MarketPromotionSlotProps");
                *(uint8_t*)((char*)(call_18_1) + 0x18) = 0;
                x19->vfunc_5(sp, g_data_0xdd1ce0, 72, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_20_1 = sub_1624024();
        if (call_20_1 != 0) {
            auto call_21_1 = sub_162413c();
            x19 = (int64_t)(call_21_1);
            if (x19 != 0) {
                auto call_22_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_22_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_22_1) + 0xf) = *(int64_t*)((char*)("MarketLayoutGlobalProps") + 0xf);
                *(__int128*)(call_22_1) = *(__int128*)("MarketLayoutGlobalProps");
                *(uint8_t*)((char*)(call_22_1) + 0x17) = 0;
                x19->vfunc_5(sp, g_data_0xdd1f2c, 96, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_24_1 = sub_1624024();
        if (call_24_1 != 0) {
            auto call_25_1 = sub_162413c();
            x0 = (int64_t)(call_25_1);
            if (x0 != 0) {
                sso_0 = "MarketItemTheme";
                x0->vfunc_5(sp, g_data_0xdd21bc, 48, 0);
            }
        }
        auto call_28_1 = sub_1624024();
        x0 = (int64_t)(call_28_1);
        if (x0 != 0) {
            auto call_29_1 = sub_162413c();
            x0 = (int64_t)(call_29_1);
            if (x0 != 0) {
                sso_0 = "MarketLayoutProps";
                auto vcall_30_1 = x0->vfunc_5(sp, g_data_0xdd2330, 280, 0);
                x0 = (int64_t)(vcall_30_1);
            }
        }
        return x0;
        // 0xdd0c18..0xdd100c: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 44 basic blocks (6 unwind)
    }

    // helper @ 0xdd41d8 (232 bytes, 58 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd41d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (*(int64_t*)((char*)(x0) + 0x50) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                goto loc_dd422c;
            }
            x0 = (int64_t)(x20);
            loc_dd422c:
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                goto loc_dd4274;
            }
            x0 = (int64_t)(x20);
            loc_dd4274:
            *(int64_t*)((char*)(arg0) + 0x40) = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_dd42ac;
            loc_dd428c: // loop header
            return x0;
        }
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_dd428c;
        loc_dd42ac:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0xdd41d8..0xdd42c0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0xdd4ef0 (208 bytes, 52 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd4ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_dd4f44;
            }
            x0 = (int64_t)(x20);
            loc_dd4f44:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_dd4f8c;
            loc_dd4f5c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_dd4f9c;
            loc_dd4f64: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_dd4fac;
            loc_dd4f6c: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_dd4f5c;
        loc_dd4f8c:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_dd4f64;
        loc_dd4f9c:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_dd4f6c;
        loc_dd4fac:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0xdd4ef0..0xdd4fc0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xdd63b0 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd63b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_dd6470;
            do {
                x22 = (int64_t)((x21 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x28));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
                        goto loc_dd6430;
                    }
                    x0 = (int64_t)(x23);
                    loc_dd6430:
                    *(int64_t*)((char*)(x21) - 0x28) = x23;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_dd6474;
        }
        return x0;
        loc_dd6470:
        x0 = (int64_t)(x20);
        loc_dd6474:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0xdd63b0..0xdd648c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xdd648c (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd648c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) {
                x0 = (int64_t)(x20);
            } else {
                do {
                    x22 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x22 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x22) {
                            x23 = (int64_t)(x8);
                            do {
                                x23 = (int64_t)((x23 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x23);
                            } while (x22 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_dd6524;
                        }
                        x0 = (int64_t)(x22);
                        loc_dd6524:
                        *(int64_t*)((char*)(x21) - 0x10) = x22;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)((x21 - 104));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) goto loc_dd64c0;
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) goto loc_dd64d0;
                    loc_dd6540:
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        loc_dd6548:
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                    }
                    loc_dd6550:
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x0);
        }
        return x0;
        loc_dd64c0: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) {
            loc_dd64d0: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) goto loc_dd6548;
            goto loc_dd6550;
        }
        goto loc_dd6540;
        // 0xdd648c..0xdd658c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0xdd658c (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd658c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_dd663c;
            do {
                x22 = (int64_t)((x21 - 48));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_dd65fc;
                    }
                    x0 = (int64_t)(x23);
                    loc_dd65fc:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_dd6640;
        }
        return x0;
        loc_dd663c:
        x0 = (int64_t)(x20);
        loc_dd6640:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0xdd658c..0xdd6658: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2437110) ---
    //   [0] 0xdd0b48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdd100c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xdd3a3c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xdd3c18  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
