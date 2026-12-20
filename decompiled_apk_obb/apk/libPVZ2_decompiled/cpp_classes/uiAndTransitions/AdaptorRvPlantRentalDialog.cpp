// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorRvPlantRentalDialog | VTable: 0x24c7e30 (101 virtual slots) | type_info 0x24c81e0
// C++ name: AdaptorRvPlantRentalDialog
// Inheritance (RTTI primary bases): AdaptorRvPlantRentalDialog -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24c8168 (offset_to_top -184, 9 slots): 0x1368e94, 0x1368ec8, 0x5afa00, 0x5afa04, 0x1369238, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24c81c0 (offset_to_top -192, 4 slots): 0x1368e9c, 0x1368ef0, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorRvPlantRentalDialog : public HotUIAdaptor {
public:
    // Member Fields (9 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_118; // +0x118
    int64_t ptr_128; // +0x128
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158

    // vtable[0] @ 0x136816c (104 bytes, 26 instructions)
    // strings: ["AdaptorRvPlantRentalDialog"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591a80));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591a80) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorRvPlantRentalDialog", call_1_2, g_data_0x13681d4);
            sub_1368308();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591a80));
        }
        return x0;
        // 0x136816c..0x13681d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13683e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13683e8..0x13683f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1368d78 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRvPlantRentalDialog + 840)), 1, (&vtable_AdaptorRvPlantRentalDialog + 928));
        this->vtable = &vtable_AdaptorRvPlantRentalDialog;
        this->u8_b8 = fv0_1;
        auto call_0_2 = sub_13699dc(this);
        call_0_2->vfunc_16(0, 0);
        x20 = (int64_t)(this->ptr_148);
        x21 = (int64_t)(this->ptr_150);
        if (x20 != x21) {
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(this->ptr_148);
        }
        this->ptr_150 = x20;
        if (x20 != 0) {
            this->ptr_150 = x20;
            operator_delete@plt(x20);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x1368d78..0x1368e34: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1368ea4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorRvPlantRentalDialog_vfunc_2_0x1368d78(this);
        return operator_delete@plt(this);
        // 0x1368ea4..0x1368ec8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x1368f18 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = Sexy_Widget_vfunc_37_0x14cc070(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this->ptr_150);
        x21 = (int64_t)(this->ptr_148);
        if (x21 != x20) {
            do {
                auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_37(arg1);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 0x8));
            } while (this != x21);
        }
        return x0;
        // 0x1368f18..0x1368f6c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x1368f6c (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(0) /* AdaptorRvPlantRentalDialog::vfunc_94 */;
        if (this->ptr_128 == 0) {
            if (this->ptr_118 == 0) {
                loc_1368fa8:
                return 1;
            }
        }
        ((auto(*)(...))(this->ptr_138))((this + 272));
        goto loc_1368fa8;
        // 0x1368f6c..0x1368fb8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x1368fb8 (520 bytes, 130 instructions)
    // strings: ["RentAPlant","Not Rented"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 0) {
            local_50 = 0;
            local_38 = 0;
            local_38 = 10;
            local_50 = 20;
            local_20 = 0;
            local_20 = 20;
            local_48 = 0;
            local_30 = 0;
            local_8 = 0;
            local_18 = 0;
            std::string sso_50 = "RentAPlant";
            std::string sso_20 = "Not Rented";
            sub_115fa24(&sso_50, &local_38, &sso_20, &local_8);
            if (((local_8) & 1) != 0) goto loc_136911c;
            if (((local_20) & 1) != 0) goto loc_136912c;
            loc_1369084: // loop header
            if (((local_38) & 1) != 0) goto loc_136913c;
            loc_136908c: // loop header
            loc_136909c: // loop header
            this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
            auto call_6_2 = sub_13699dc(this);
            call_6_2->vfunc_16(0, 0);
            x21 = (int64_t)(this->ptr_148);
            x22 = (int64_t)(this->ptr_150);
            if (x21 != x22) {
                do {
                    sub_81c4d8(*(int64_t*)(x21));
                    x21 = (int64_t)((x21 + 0x8));
                } while (x22 != x21);
                x21 = (int64_t)(this->ptr_148);
            }
            this->ptr_150 = x21;
            auto call_9_1 = sub_81c54c(this);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_136911c:
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_1369084;
        loc_136912c:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_136908c;
        loc_136913c:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_1369094;
        goto loc_136909c;
        // 0x1368fb8..0x13691c0: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[98] @ 0x1369240 (288 bytes, 72 instructions)
    // strings: ["RvPlantRentalDialog"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0;
        local_28 = 0;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_d1b8a0(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_8 = "RvPlantRentalDialog";
        auto call_2_1 = sub_d1c45c(x0, &sso_8, &local_20);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1369240..0x1369360: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x1369360 (676 bytes, 169 instructions)
    // strings: ["RvPlantRentalDialog","BackButton","DialogTitle","[","["]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "RvPlantRentalDialog";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_20);
        sub_1555b3c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380), call_0_1);
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        sso_20 = "BackButton";
        sub_81ccc0(this, &sso_20, 0, 0, 0);
        sub_1369604(this);
        sso_20 = "DialogTitle";
        auto call_4_2 = sub_125bf1c(x19, &sso_20);
        auto call_4_3 = sub_93d578();
        auto vcall_4_4 = call_4_2->vfunc_4(call_4_3);
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        ((RtObject*)(((((vcall_4_4) & 1) != 0) ? call_4_2 : 0)))->vfunc_103(&local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        auto call_8_1 = sub_125bf1c(x19, &local_20);
        x19 = (int64_t)(call_8_1);
        if (x19 != 0) {
            auto call_9_1 = sub_93d578();
            auto vcall_9_2 = x19->vfunc_4(call_9_1);
            x19 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x19 : 0));
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        auto vcall_12_2 = x19->vfunc_103(&local_20);
        x0 = (int64_t)(vcall_12_2);
        if (((local_20) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x1369360..0x1369604: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x73d9e0 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73d9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f330));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256f330) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIVerticalList", call_1_2, g_data_0x73dab0);
            sub_73db2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f330));
        }
        return x0;
        // 0x73d9e0..0x73da48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x73db2c (196 bytes, 49 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73db2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIVerticalList";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x73dbf8, 600, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x73db2c..0x73dbf0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x73edb8 (48 bytes, 12 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73edb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x240) = ((int32_t)(arg1));
        arg0->vfunc_27();
        return sub_8bb238(arg0);
        // 0x73edb8..0x73ede8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8685c8 (76 bytes, 19 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8685c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_8685c8(arg0, *(int64_t*)(arg1));
            sub_8685c8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x8685c8..0x868614: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8bb238 (144 bytes, 36 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bb238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb7))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb6))) == 0) goto loc_8bb28c;
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 184));
        sub_5b35e8(sp);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_4);
        loc_8bb28c:
        return x0;
        // 0x8bb238..0x8bb2c8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa028d4 (696 bytes, 174 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a028d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x22 = (int64_t)((arg0 + 0x8));
            x23 = (int64_t)(v1_1);
            if (x23 != 0) {
                loc_a02928: // loop header
                x1 = (int64_t)(x23);
                if (x21 == arg2) goto loc_a02b6c;
                *(int32_t*)((char*)(x1) + 0x1c) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x1c)));
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x1c));
                x23 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
                if (x23 != 0) {
                    x9 = (int64_t)(*(int64_t*)(x23));
                    if (x9 != x1) {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        if (x9 == 0) goto loc_a02990;
                        loc_a02958: // loop header
                        int64_t prev_x9_6 = x9;
                        x9 = (int64_t)(*(int64_t*)(x9));
                        x23 = (int64_t)(prev_x9_6);
                        if (x23 != 0) goto loc_a02958;
                        x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x9 != 0) goto loc_a02958;
                        goto loc_a02990;
                    }
                    *(int64_t*)(x23) = 0;
                    x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x9 != 0) {
                        loc_a0297c: // loop header
                        int64_t prev_x9_10 = x9;
                        x9 = (int64_t)(*(int64_t*)(x9));
                        x23 = (int64_t)(prev_x9_10);
                        if (x23 != 0) goto loc_a0297c;
                        x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x9 != 0) goto loc_a0297c;
                    }
                }
                loc_a02990:
                x9 = (int64_t)(*(int64_t*)(x22));
                if (x9 == 0) {
                    x9 = (int64_t)(x22);
                    x10 = (int64_t)(x22);
                } else {
                    loc_a029a8:
                    if (((int32_t)x8) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x1c)))) {
                        x11 = (int64_t)(*(int64_t*)(x9));
                        if (x11 != 0) goto loc_a029a4;
                        goto loc_a029d0;
                    }
                    x10 = (int64_t)((x9 + 0x8));
                    x11 = (int64_t)(*(int64_t*)((x9 + 0x8)));
                    if (*(int64_t*)(x10) != 0) goto loc_a029a4;
                }
                loc_a029d4:
                *(int64_t*)(x1) = 0;
                *(int64_t*)((char*)(x1) + 0x8) = 0;
                *(int64_t*)((char*)(x1) + 0x10) = x9;
                *(int64_t*)(x10) = x1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                }
                auto call_23_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x0 = (int64_t)(call_23_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_24 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_24);
                    } while (x21 != 0);
                    goto loc_a02a4c;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                    do {
                        bool cond_27 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_27 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_27) + 0x10)));
                    } while (cond_27);
                    loc_a02a4c:
                    if (x23 != 0) goto loc_a02928;
                    goto loc_a02a5c;
                }
                x21 = (int64_t)(x9);
                if (x23 != 0) goto loc_a02928;
            }
        }
        loc_a02a5c:
        if (x21 != arg2) {
            x22 = (int64_t)((arg0 + 8));
            loc_a02a68: // loop header
            auto call_33_1 = operator_new@plt(32);
            *(int32_t*)((char*)(call_33_1) + 0x1c) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x1c)));
            x8 = (int64_t)(call_33_1);
            x9 = (int64_t)(*(int64_t*)(x22));
            x10 = (int64_t)(*(int32_t*)((char*)(x21) + 0x1c));
            if (x9 == 0) {
                x9 = (int64_t)(x22);
                x11 = (int64_t)(x22);
            } else {
                loc_a02a94:
                if (((int32_t)x10) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x1c)))) {
                    x12 = (int64_t)(*(int64_t*)(x9));
                    if (x12 != 0) goto loc_a02a90;
                    goto loc_a02abc;
                }
                x11 = (int64_t)((x9 + 0x8));
                x12 = (int64_t)(*(int64_t*)((x9 + 0x8)));
                if (*(int64_t*)(x11) != 0) goto loc_a02a90;
            }
            loc_a02ac0:
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = x9;
            *(int64_t*)(x11) = x8;
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x9 != 0) {
                *(int64_t*)(arg0) = x9;
                x8 = (int64_t)(*(int64_t*)(x11));
            }
            auto call_44_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x8);
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            x0 = (int64_t)(call_44_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_45 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_45);
                } while (x21 != 0);
                goto loc_a02b3c;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                do {
                    bool cond_48 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_48 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_48) + 0x10)));
                } while (cond_48);
                loc_a02b3c:
                if (x21 != arg2) goto loc_a02a68;
                goto loc_a02b54;
            }
            x21 = (int64_t)(x9);
            if (x21 != arg2) goto loc_a02a68;
        }
        loc_a02b54:
        return x0;
        loc_a029a4: // loop header
        x9 = (int64_t)(x11);
        goto loc_a029a8;
        loc_a029d0:
        x10 = (int64_t)(x9);
        goto loc_a029d4;
        loc_a02a90: // loop header
        x9 = (int64_t)(x12);
        goto loc_a02a94;
        loc_a02abc:
        x11 = (int64_t)(x9);
        goto loc_a02ac0;
        do {
            x1 = (int64_t)(x8);
            loc_a02b6c:
            x8 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
        } while (x8 != 0);
        return sub_8685c8(arg0);
        // 0xa028d4..0xa02b8c: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 56 basic blocks (0 unwind)
    }

    // helper @ 0x1064884 (4 bytes, 1 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1064884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1064888(arg0);
        // 0x1064884..0x1064888: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1064de0 (496 bytes, 124 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1064de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_dd30f8((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x4d))) != 0) goto loc_1064f90;
        }
        sub_1064888(arg0, /* sret_x8= */ &local_30);
        auto call_2_2 = sub_13d73b8(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if ((((int32_t)(((int32_t)(call_2_2)))) & 1) != 0) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x2 = (int64_t)(v3_1);
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            if (x2 != 0) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x70)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x70))) >> 1) : *(int64_t*)((char*)((arg0 + 0x70)) + 0x8));
                x10 = (int64_t)(*(uint8_t*)((arg0 + 0x70)));
                x21 = (int64_t)((arg0 + 0x70));
                if (x2 == v4_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x80) : (x21 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        x8 = (int64_t)((arg1 + 1));
                        x9 = (int64_t)((-x9));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1064ec0;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_1064ee4;
                    }
                    auto call_10_1 = memcmp@plt(*(int64_t*)((char*)(arg1) + 0x10));
                    if (((int32_t)(call_10_1)) == 0) goto loc_1064ee4;
                }
                loc_1064ec0:
                sub_695840("Smart Key ", x21, /* sret_x8= */ &local_18);
                if (((local_18) & 1) == 0) goto loc_1064f90;
                x0 = (int64_t)(local_28);
                goto loc_1064f8c;
            }
            loc_1064ee4:
            x8 = (int64_t)(*(uint8_t*)((arg0 + 0x58)));
            x20 = (int64_t)((arg0 + 0x58));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1064f04;
                goto loc_1064f64;
            }
            if (*(int64_t*)((char*)(arg0) + 0x60) != 0) {
                loc_1064f04:
                x19 = (int64_t)(*(int64_t*)(&g_data_0x256b650));
                if (x19 == 0) {
                    auto call_18_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(x21) + 0x650) = call_18_1;
                    *(int64_t*)((char*)(call_18_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_18_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_18_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_18_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_18_1) + 0x18) = 0;
                    *(int64_t*)(call_18_1) = &vtable_PlayerSegmentationFilter;
                    *(uint8_t*)((char*)(call_18_1) + 0x8) = 1;
                    x19 = (int64_t)(call_18_1);
                }
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x8))) != 0) {
                    sub_778c0c(x19);
                }
                auto call_21_1 = sub_778948((x19 + 16), x20);
                if (((call_21_1) & 1) == 0) goto loc_1064f6c;
            }
            loc_1064f64:
            x0 = 1;
            goto loc_1064f94;
        }
        loc_1064f90:
        x0 = 0;
        loc_1064f94:
        return x0;
        loc_1064f6c:
        sub_695840("Additional Segment ", x20, /* sret_x8= */ sp);
        if (((local_0) & 1) != 0) {
            x0 = (int64_t)(local_10);
            loc_1064f8c:
            operator_delete@plt(x0);
        }
        goto loc_1064f90;
        // 0x1064de0..0x1064fd0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x1072b40 (400 bytes, 100 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1072b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = arg1;
        *(int64_t*)((char*)(arg0) + 0x1f8) = arg2;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        if (x0 == 0) {
            operator_new@plt(40);
            sub_109f36c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        }
        std::string sso_0 = "RvPlantRental";
        auto call_2_1 = sub_10a1cf0(x0, sp, 1);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(call_2_1);
        if (x20 != 0) {
            sub_1064884(x20, /* sret_x8= */ sp);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 272), sp);
            *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(x20) + 0xa0)));
            auto call_5_3 = sub_109a5e0(x20);
            *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(((int32_t)(call_5_3))));
            x0 = (int64_t)((arg0 + 320));
            x9 = (int64_t)((x20 + 8));
            if (x0 != x9) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x9 + 1));
                auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
                sub_5afa28(x0, v6_1, v6_2);
            }
            x0 = (int64_t)((arg0 + 352));
            if (x0 != (x20 + 136)) {
                sub_a028d4(x0, *(int64_t*)((char*)(x20) + 0x88), (x20 + 144));
            }
            *(int32_t*)((char*)(arg0) + 0x120) = 5;
            auto call_9_1 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x1072b40..0x1072cd0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x109a5e0 (1160 bytes, 290 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x109b078 (216 bytes, 54 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109b078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x60))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
            x0 = (int64_t)(call_1_1);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0xb0)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0xb0));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                goto loc_109b0d4;
            }
            x0 = (int64_t)(x21);
            loc_109b0d4:
            *(int64_t*)((char*)(arg0) + 0x48) = x21;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                goto loc_109b11c;
            }
            x0 = (int64_t)(x20);
            loc_109b11c:
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x109b078..0x109b150: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x109f36c (396 bytes, 99 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109f36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x2571570) = arg0;
        *(int64_t*)(arg0) = &vtable_MarketScheduleSystem;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        auto call_0_1 = sub_1683f70(arg0);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_bool);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x109f4f8);
        call_0_1->vfunc_4(&local_38);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x109f564);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x111ae8c, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x109f36c..0x109f4f8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x109f888 (640 bytes, 160 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109f888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        sub_109f5d0(arg0, /* sret_x8= */ &local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        auto call_0_3 = sub_5ab660(&local_18, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x20) = 0;
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            x20->vfunc_14();
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            x22 = (int64_t)TimeMgr::GetInstance();
            auto call_15_1 = sub_111b408(x22);
            sub_10a4040(x20, (x21 + 112), call_15_1, /* sret_x8= */ sp);
            sub_109fb08(arg0, sp);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                operator_delete@plt(x0);
                x19 = (int64_t)(&local_18);
                goto loc_109fa78;
            }
        }
        x19 = (int64_t)(&local_18);
        loc_109fa78:
        auto call_18_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_18_1);
        return x0;
        // 0x109f888..0x109fb08: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (8 unwind)
    }

    // helper @ 0x10a1cf0 (444 bytes, 111 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a1cf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x25) {
            x26 = (int64_t)((arg1 + 1));
            do {
                sub_11a4fec(x21, /* sret_x8= */ sp);
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                x27 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
                if (x23 == x27) {
                } else {
                    loc_10a1d70:
                    auto v7_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x8))) >> 1) : *(int64_t*)((char*)((x23 + 0x8)) + 0x8));
                    auto v7_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x2 = (int64_t)(v7_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + 0x8))) >> 1));
                    x9 = (int64_t)(*(uint8_t*)((x23 + 0x8)));
                    x10 = (int64_t)((x23 + 0x8));
                    x11 = (int64_t)(*(uint8_t*)(arg1));
                    if (x2 != v7_2) goto loc_10a1d64;
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x18) : (x10 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_10a1df8;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x23 + x9)) + 0x9))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_10a1d64;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_10a1df8;
                    }
                    if (x2 != 0) {
                        auto call_15_1 = memcmp@plt();
                        x0 = (int64_t)(call_15_1);
                        if (((int32_t)(x0)) != 0) goto loc_10a1d64;
                    }
                    loc_10a1df8:
                    auto call_16_1 = sub_10a1eac(x0, x21, x23);
                    if (((call_16_1) & 1) != 0) goto loc_10a1d64;
                    if ((((int32_t)x19) & 1) == 0) {
                        auto call_18_1 = sub_1064de0(x23, sp);
                        if (((call_18_1) & 1) == 0) goto loc_10a1d64;
                    }
                    x22 = (int64_t)(x23);
                    x27 = 1;
                    if (((local_0) & 1) != 0) goto loc_10a1e3c;
                    goto loc_10a1e44;
                }
                loc_10a1e30:
                x27 = 0;
                if (((local_0) & 1) != 0) {
                    loc_10a1e3c:
                    operator_delete@plt(local_10);
                }
                loc_10a1e44:
                if (((int32_t)x27) != 0) goto loc_10a1e58;
                x21 = (int64_t)((x21 + 136));
            } while (x21 != x25);
        }
        x22 = 0;
        loc_10a1e58:
        return x22;
        loc_10a1d64: // loop header
        x23 = (int64_t)((x23 + 176));
        if (x23 == x27) goto loc_10a1e30;
        goto loc_10a1d70;
        // 0x10a1cf0..0x10a1eac: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x10a1eac (360 bytes, 90 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x115fa24 (908 bytes, 227 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115fa24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_100 = 0, local_110 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        sub_115f8a4(&local_a0, arg0, arg1, arg2, arg3);
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xba0));
        x9 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xba0) + 0x20));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x20)))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x9);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_115fc94;
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_80 | 1));
                if (x19 != 0) goto loc_115faf8;
                goto loc_115fb08;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_115faf8:
            memcpy@plt(x21, x20, x19);
            loc_115fb08:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        x19 = (int64_t)(((char*)(&local_a0) + 96));
        if (((local_100) & 1) == 0) {
            local_100 = 0;
        } else {
            *(uint8_t*)(local_110) = 0;
        }
        sub_5c4644(x19, 0);
        *(int64_t*)((char*)(x19) + 0x10) = local_90;
        *(__int128*)(x19) = *(__int128*)(&local_80);
        sub_115f258(&local_8, &local_a0);
        sub_115f0a4(*(int64_t*)(0x2513070), g_data_0x115e9f4, &local_8);
        if (((local_68) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_115fc18;
            loc_115fb88: // loop header
            if (((local_38) & 1) != 0) goto loc_115fc28;
            loc_115fb90: // loop header
            if (((local_20) & 1) != 0) goto loc_115fc38;
            loc_115fb98: // loop header
            if (((local_8) & 1) != 0) {
                loc_115fba0: // loop header
                operator_delete@plt(local_18);
            }
            loc_115fba8: // loop header
            auto call_18_1 = sub_115e9f8(&local_a0);
            x0 = (int64_t)(call_18_1);
            if (((local_100) & 1) != 0) goto loc_115fc4c;
            if (((local_e8) & 1) != 0) goto loc_115fc5c;
            loc_115fbc0: // loop header
            if (((local_d0) & 1) != 0) goto loc_115fc6c;
            loc_115fbc8: // loop header
            if (((local_b8) & 1) != 0) goto loc_115fc7c;
            loc_115fbd0: // loop header
            if (((local_a0) & 1) != 0) {
                loc_115fbd8: // loop header
                auto call_23_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_23_1);
            }
            loc_115fbe0: // loop header
            return x0;
        }
        operator_delete@plt(local_78);
        if (((local_50) & 1) == 0) goto loc_115fb88;
        loc_115fc18:
        operator_delete@plt(local_60);
        if (((local_38) & 1) == 0) goto loc_115fb90;
        loc_115fc28:
        operator_delete@plt(local_48);
        if (((local_20) & 1) == 0) goto loc_115fb98;
        loc_115fc38:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_115fba0;
        goto loc_115fba8;
        loc_115fc4c:
        auto call_31_1 = operator_delete@plt(local_110);
        x0 = (int64_t)(call_31_1);
        if (((local_e8) & 1) == 0) goto loc_115fbc0;
        loc_115fc5c:
        auto call_32_1 = operator_delete@plt(local_f8);
        x0 = (int64_t)(call_32_1);
        if (((local_d0) & 1) == 0) goto loc_115fbc8;
        loc_115fc6c:
        auto call_33_1 = operator_delete@plt(local_e0);
        x0 = (int64_t)(call_33_1);
        if (((local_b8) & 1) == 0) goto loc_115fbd0;
        loc_115fc7c:
        auto call_34_1 = operator_delete@plt(local_c8);
        x0 = (int64_t)(call_34_1);
        if (((local_a0) & 1) != 0) goto loc_115fbd8;
        goto loc_115fbe0;
        loc_115fc94:
        throw_length_error_0x5ac64c(&local_80);
        // 0x115fa24..0x115fdb0: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 62 basic blocks (3 unwind)
    }

    // helper @ 0x11a4fec (296 bytes, 74 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a4fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) != 3) {
            if (((int32_t)x9) == 2) goto loc_11a5094;
            if (((int32_t)x9) != 1) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
            if (x0 == 0) {
                operator_new@plt(24);
                sub_dd9274();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd38));
            }
            return sub_ddc57c(x0, (*(int64_t*)((char*)(arg0) + 0x18) + 2), /* sret_x8= */ sret_x8);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x0->vfunc_3();
        loc_11a50c8:
        return sub_1454950();
        loc_11a5094:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x0->vfunc_3();
        goto loc_11a50c8;
        // 0x11a4fec..0x11a5114: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x12a862c (664 bytes, 166 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x1368308 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1368308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("AdaptorRvPlantRentalDialog") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorRvPlantRentalDialog");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x13683f0, 360, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1368308..0x13683e8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1368d60 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1368d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x1368d60..0x1368d78: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1369604 (984 bytes, 246 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_1369604(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_13699dc(this);
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(this->ptr_140) + 0x8) - *(int64_t*)(this->ptr_140))) >> 3))) * 0xaaaaaaab);
        sub_73edb8(call_0_1, v0_2);
        auto call_0_4 = sub_13699dc(this);
        call_0_4->vfunc_16(0, 0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 328));
        x22 = (int64_t)(this->ptr_148);
        x23 = (int64_t)(this->ptr_150);
        if (x22 != x23) {
            do {
                sub_81c4d8(*(int64_t*)(x22));
                x22 = (int64_t)((x22 + 0x8));
            } while (x23 != x22);
            x22 = (int64_t)(*(int64_t*)(x21));
        }
        this->ptr_150 = x22;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        if (x0 == 0) {
            operator_new@plt(40);
            sub_109f36c();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x570));
        }
        std::string sso_20 = "RvPlantRental";
        auto call_5_1 = sub_10a1cf0(x0, &sso_20, 1);
        x0 = (int64_t)(call_5_1);
        x22 = (int64_t)(call_5_1);
        if (x22 != 0) {
            x22 = (int64_t)(*(int64_t*)(this->ptr_140));
            x26 = (int64_t)(*(int64_t*)((char*)(this->ptr_140) + 0x8));
            if (x22 != x26) {
                local_8 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
                x28 = -1;
                do {
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if (x23 == 0) {
                        auto call_11_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_11_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                        *(int64_t*)((char*)(x27) + 0x18) = call_11_1;
                        *(int64_t*)(call_11_1) = local_8;
                        *(int64_t*)((call_11_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(call_11_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_11_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_11_1) + 0x38) = 0;
                        *(int64_t*)((char*)(call_11_1) + 0x8) = (call_11_1 + 0x10);
                        *(int32_t*)((char*)(call_11_1) + 0x3c) = ((int32_t)x28);
                        x23 = (int64_t)(call_11_1);
                    }
                    auto call_12_1 = sub_5badac((x23 + 8), x22);
                    x24 = (int64_t)(call_12_1);
                    if ((x23 + 16) != x24) {
                        RtWeakPtr_InitNull_0x14d90dc();
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x24 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc();
                    }
                    auto call_15_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
                    if (((call_15_1) & 1) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                        if (x23 != 0) {
                            auto call_21_1 = operator_new@plt(0x200);
                            sub_12a862c(call_21_1);
                            *(int64_t*)((char*)(call_21_1) + 0x1f8) = 0;
                            double fv21_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRvPlantRentalItem + 888)), 1, (&vtable_AdaptorRvPlantRentalItem + 976));
                            *(int64_t*)(call_21_1) = &vtable_AdaptorRvPlantRentalItem;
                            *(__int128*)((char*)(call_21_1) + 0xb8) = fv21_3;
                            x24 = (int64_t)(call_21_4);
                            x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                            if (x24 != 0) {
                                auto call_26_1 = sub_c6bb70();
                                x24->vfunc_4(call_26_1);
                            } else {
                            }
                            sub_1072b40(x23, x20);
                            sub_81c3a0(local_10);
                            x8 = (int64_t)(this->ptr_150);
                            if (x8 != this->ptr_158) {
                                *(int64_t*)(x8) = local_10;
                                this->ptr_150 = (this->ptr_150 + 8);
                            } else {
                                sub_1369b0c(x21, &local_10);
                            }
                            x28 = -1;
                        }
                    }
                    auto call_32_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                    x0 = (int64_t)(call_32_1);
                    x22 = (int64_t)((x22 + 24));
                } while (x26 != x22);
            }
        }
        return x0;
        // 0x1369604..0x13699dc: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 48 basic blocks (6 unwind)
    }

    // helper @ 0x13699dc (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_13699dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        std::string sso_0 = "PlantRentalList";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = sub_73d9e0();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x19 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0x13699dc..0x1369ab0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1369b0c (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1369b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1369c2c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_1369bb8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_1369bb8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1369bc4: // loop header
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
        loc_1369c2c:
        x23 = 0;
        goto loc_1369bc4;
        // 0x1369b0c..0x1369c50: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1683f70 (88 bytes, 22 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1683f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5098));
        if (x8 == 0) {
            operator_new@plt(240);
            sub_1684020();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5098));
        }
        return ((x8 == 0) ? 0 : (x8 - 8));
        // 0x1683f70..0x1683fc8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24c7e30) ---
    //   [0] 0x136816c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13683e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1368d78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1368ea4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0x1368f18  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x1368f6c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x1368fb8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x1369240  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x1369360  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
