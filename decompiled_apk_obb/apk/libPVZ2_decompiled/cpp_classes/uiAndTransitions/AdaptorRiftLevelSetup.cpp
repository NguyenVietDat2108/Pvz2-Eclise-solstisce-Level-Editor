// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorRiftLevelSetup | VTable: 0x2494530 (101 virtual slots) | type_info 0x24948e0
// C++ name: AdaptorRiftLevelSetup
// Inheritance (RTTI primary bases): AdaptorRiftLevelSetup -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2494868 (offset_to_top -184, 9 slots): 0x10e5880, 0x10e5a20, 0x5afa00, 0x5afa04, 0x10e67e0, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24948c0 (offset_to_top -192, 4 slots): 0x10e5908, 0x10e5ab0, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorRiftLevelSetup : public HotUIAdaptor {
public:
    // Member Fields (6 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int32_t i32_148; // +0x148
    uint8_t u8_14c; // +0x14c
    int64_t ptr_150; // +0x150

    // vtable[0] @ 0x10e54a4 (104 bytes, 26 instructions)
    // strings: ["AdaptorRiftLevelSetup"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258af18));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258af18) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorRiftLevelSetup", call_1_2, g_data_0x10e550c);
            sub_10e5598();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258af18));
        }
        return x0;
        // 0x10e54a4..0x10e550c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10e5660 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10e5660..0x10e5668: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10e57f8 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftLevelSetup + 840)), 1, (&vtable_AdaptorRiftLevelSetup + 928));
        this->vtable = &vtable_AdaptorRiftLevelSetup;
        this->u8_b8 = fv0_1;
        x1 = (int64_t)(this->ptr_150);
        if (x1 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x1) + 0x28)))->vfunc_12();
            x0 = (int64_t)(this->ptr_150);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_150 = 0;
            }
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x10e57f8..0x10e5880: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x10e5990 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftLevelSetup + 840)), 1, (&vtable_AdaptorRiftLevelSetup + 928));
        this->vtable = &vtable_AdaptorRiftLevelSetup;
        this->u8_b8 = fv0_1;
        x1 = (int64_t)(this->ptr_150);
        if (x1 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x1) + 0x28)))->vfunc_12();
            x0 = (int64_t)(this->ptr_150);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_150 = 0;
            }
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x10e5990..0x10e5a20: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[41] @ 0x10e67e8 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c54c();
        return 1;
        // 0x10e67e8..0x10e6800: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x10e6330 (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_14c)) != 0) {
            loc_10e635c: // loop header
            return x0;
        }
        if ((uint64_t)(((int32_t)x1)) > (uint64_t)(5)) goto loc_10e635c;
        switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c13854
            case 0: goto loc_10e63a0;
            case 1: goto loc_10e63ec;
            case 2: goto loc_10e63ac;
            case 3: goto loc_10e63f8;
            case 4: goto loc_10e63c8;
            case 5: goto loc_10e6434;
            default: goto loc_10e635c;
        }
        loc_10e63a0:
        auto call_5_1 = sub_81c54c(this);
        x0 = (int64_t)(call_5_1);
        goto loc_10e635c;
        loc_10e63ac:
        x20 = (int64_t)(this->i32_148);
        if (((int32_t)(x20)) == 0) goto loc_10e635c;
        this->u8_14c = 1;
        this->i32_148 = 0;
        loc_10e6414:
        sub_630388();
        if (this->ptr_150 != 0) {
            sub_a440c0();
        }
        auto call_15_1 = sub_10e68b4(this, ((int32_t)x20));
        x0 = (int64_t)(call_15_1);
        goto loc_10e635c;
        loc_10e63c8:
        x20 = (int64_t)(this->i32_148);
        if (((int32_t)(x20)) == 2) goto loc_10e635c;
        this->u8_14c = 1;
        this->i32_148 = 2;
        goto loc_10e6414;
        loc_10e63ec:
        auto call_10_1 = sub_10e64c0(this);
        x0 = (int64_t)(call_10_1);
        goto loc_10e635c;
        loc_10e63f8:
        x20 = (int64_t)(this->i32_148);
        if (((int32_t)(x20)) == 1) goto loc_10e635c;
        this->u8_14c = 1;
        this->i32_148 = 1;
        goto loc_10e6414;
        loc_10e6434:
        auto call_16_1 = operator_new@plt(320);
        sub_132188c();
        sub_10e6690(this, /* sret_x8= */ sp);
        sub_5afa28((call_16_1 + 296), ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x20 = (int64_t)(call_16_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_18_1 = sub_81c4fc(x20);
        x0 = (int64_t)(call_18_1);
        goto loc_10e635c;
        // 0x10e6330..0x10e64c0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[98] @ 0x10e5b40 (284 bytes, 71 instructions)
    // strings: ["RiftLevelSetup"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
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
        std::string sso_8 = "RiftLevelSetup";
        auto call_2_1 = sub_d1c45c(x0, &sso_8, &local_20);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x10e5b40..0x10e5c5c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x10e5c5c (1568 bytes, 392 instructions)
    // strings: ["RiftLevelSetup","AcceptButton","BackButton","DifficultyBox1","DifficultyBox2","DifficultyBox3","DifficultyModifierInfoButton","DialogTitle","[","%","{","DialogTitleLevelIcon","FirstClearRewards","Separator","DifficultyListHolder","RiftDifficultyList"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0;
        std::string sso_70 = "RiftLevelSetup";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_70);
        x20 = (int64_t)(this->ptr_e8);
        x21 = (int64_t)(call_0_1);
        auto call_2_1 = sub_ce4e00();
        sub_1555b3c(call_2_1, x21);
        sso_70 = "AcceptButton";
        sub_81ccc0(this, &sso_70, 1, 0, 0);
        sso_70 = "BackButton";
        sub_81ccc0(this, &sso_70, 0, 0, 0);
        sso_70 = "DifficultyBox1";
        sub_81ccc0(this, &sso_70, 2, 0, 0);
        sso_70 = "DifficultyBox2";
        sub_81ccc0(this, &sso_70, 3, 0, 0);
        sso_70 = "DifficultyBox3";
        sub_81ccc0(this, &sso_70, 4, 0, 0);
        auto call_12_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_12_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xc) = *(__int128*)((char*)("DifficultyModifierInfoButton") + 0xc);
        *(__int128*)(call_12_1) = *(__int128*)("DifficultyModifierInfoButton");
        *(uint8_t*)((char*)(call_12_1) + 0x1c) = 0;
        sub_81ccc0(this, &local_70, 5, 0, 0);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "DialogTitle";
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        sub_14d5980("%", *(uint16_t*)((char*)(this->ptr_110) + 0x11e), /* sret_x8= */ &local_28);
        sub_14a4c04(&local_40, "{", &local_28, /* sret_x8= */ &local_58);
        sub_81c924(this, &sso_70, &local_58);
        if (((local_58) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_10e6164;
            loc_10e5f5c: // loop header
            if (((local_40) & 1) != 0) goto loc_10e6174;
            loc_10e5f64: // loop header
            loc_10e5f74: // loop header
            sso_70 = "DialogTitleLevelIcon";
            sub_63089c(*(int32_t*)((char*)(this->ptr_110) + 0x18), /* sret_x8= */ &local_20);
            sub_81ca6c(this, &sso_70, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sso_70 = "FirstClearRewards";
            sub_81cc84(this, &sso_70, 0);
            sso_70 = "Separator";
            sub_81cc84(this, &sso_70, 0);
            sso_70 = "DifficultyListHolder";
            auto call_25_1 = sub_125bf1c(x20, &sso_70);
            x20 = (int64_t)(call_25_1);
            auto call_27_1 = operator_new@plt(392);
            sub_a43c34();
            this->ptr_150 = call_27_1;
            std::string sso_8 = "RiftDifficultyList";
            sub_a43f68(call_27_1, x20, (this->ptr_110 + 56), *(int32_t*)((char*)(this->ptr_110) + 0x18), &sso_8);
            auto call_29_1 = sub_81c4fc(this->ptr_150);
            x0 = (int64_t)(call_29_1);
            return x0;
        }
        operator_delete@plt(local_68);
        if (((local_28) & 1) == 0) goto loc_10e5f5c;
        loc_10e6164:
        operator_delete@plt(local_38);
        if (((local_40) & 1) == 0) goto loc_10e5f64;
        loc_10e6174:
        operator_delete@plt(local_50);
        if (((local_70) & 1) != 0) goto loc_10e5f6c;
        goto loc_10e5f74;
        // 0x10e5c5c..0x10e627c: 392 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 67 basic blocks (16 unwind)
    }

    // vtable[100] @ 0x10e627c (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->i32_148);
        if (((int32_t)(x0->i32_148)) != 0) {
            this->u8_14c = 1;
            this->i32_148 = 0;
            sub_630388(0);
            if (this->ptr_150 != 0) {
                sub_a440c0();
            }
            return sub_10e68b4(this, ((int32_t)x19));
        }
        return x0;
        // 0x10e627c..0x10e62d4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62d074 (104 bytes, 26 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_3_2 = sub_123fa0c();
                    auto call_3_3 = sub_13a19f0();
                    auto call_3_4 = sub_13a30d0(call_3_3, call_3_2);
                    auto call_3_5 = sub_d9f340((call_3_4 + 64));
                    x0 = (int64_t)(*(int32_t*)((char*)(call_3_5) + 0x80));
                }
            }
        }
        return x0;
        // 0x62d074..0x62d0dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62d280 (204 bytes, 51 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        sub_8bf6fc();
        auto call_2_2 = sub_123fa0c();
        x0 = (int64_t)(call_2_2);
        x19 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto call_3_1 = sub_13a19f0();
            auto call_3_2 = sub_13a30d0(call_3_1, x19);
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_5_2 = sub_123ef84();
                    sub_8bf6fc();
                    auto call_5_4 = sub_123fa0c();
                    auto call_5_5 = sub_13a19f0();
                    auto call_5_6 = sub_13a30d0(call_5_5, call_5_4);
                    auto call_5_7 = sub_d9f340((call_5_6 + 64));
                    x0 = (int64_t)((((int32_t)(((int32_t)(call_5_2)))) >= ((int32_t)(*(int32_t*)((char*)(call_5_7) + 0x28)))));
                }
            }
        }
        return x0;
        // 0x62d280..0x62d34c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x62d654 (80 bytes, 20 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
                }
            }
        }
        return x0;
        // 0x62d654..0x62d6a4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62d6a4 (208 bytes, 52 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d6a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_62d774();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_62d280();
            if (((call_1_1) & 1) != 0) {
                x0 = 1;
                goto loc_62d704;
            }
            sub_8bf6fc();
            auto call_3_2 = sub_123fa0c();
            auto call_3_3 = sub_13a19f0();
            auto call_3_4 = sub_13a30d0(call_3_3, call_3_2);
            auto call_3_5 = sub_d9f340((call_3_4 + 64));
            sub_8bf6fc();
            auto call_3_7 = sub_123f71c();
            if (((int32_t)(call_3_7)) >= ((int32_t)(*(int32_t*)((char*)(call_3_5) + 0xbc)))) goto loc_62d714;
        }
        x0 = 0;
        loc_62d704: // loop header
        return x0;
        loc_62d714:
        auto call_6_1 = sub_62d830();
        auto call_6_2 = sub_62e148();
        x19 = (int64_t)(call_6_1);
        x20 = (int64_t)(call_6_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_8_1 = sub_111b408(x21);
        x0 = (int64_t)((x19 <= (x20 - call_8_1)));
        goto loc_62d704;
        // 0x62d6a4..0x62d774: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x62d774 (112 bytes, 28 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_3_2 = sub_123fa0c();
                    auto call_3_3 = sub_13a19f0();
                    auto call_3_4 = sub_13a30d0(call_3_3, call_3_2);
                    auto call_3_5 = sub_d9f340((call_3_4 + 64));
                    x0 = (int64_t)((*(int64_t*)((char*)(call_3_5) + 0xa0) != *(int64_t*)((char*)(call_3_5) + 0xa8)));
                }
            }
        }
        return x0;
        // 0x62d774..0x62d7e4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62d830 (280 bytes, 70 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            if (x0 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b26c(x20);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (((call_4_1) & 1) == 0) {
                    if (x20 == 0) goto loc_62d900;
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) == 0) goto loc_62d934;
                }
                loc_62d8b8: // loop header
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x20 == 0) {
                    auto call_8_1 = operator_new@plt(104);
                    memset@plt(call_8_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
                    *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_8_1);
                }
                auto call_9_1 = sub_111b408(x20);
                x0 = (int64_t)(((x19 - call_9_1) & (~((int64_t)((x19 - call_9_1)) >> 63))));
            }
        }
        loc_62d938:
        return x0;
        loc_62d900:
        auto call_10_1 = operator_new@plt(104);
        memset@plt(call_10_1, 0, 104);
        *(int64_t*)((char*)(x21) + 0x10) = call_10_1;
        *(int64_t*)(call_10_1) = &vtable_TimeMgr;
        x20 = (int64_t)(call_10_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) != 0) goto loc_62d8b8;
        loc_62d934:
        x0 = 0;
        goto loc_62d938;
        // 0x62d830..0x62d948: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x62d9b4 (320 bytes, 80 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
                    if (x8 == 0) {
                        auto call_4_1 = operator_new@plt(48);
                        *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                        *(int64_t*)(call_4_1) = &vtable_RiftStatus;
                        *(int64_t*)((call_4_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x21) + 0x2b0) = call_4_1;
                        *(int32_t*)((char*)(call_4_1) + 0x8) = 0;
                        *(int32_t*)((char*)(call_4_1) + 0x28) = 0;
                        sub_5afa28((call_4_1 + 0x10), g_data_0x1c7dc30, 0);
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x2b0));
                    }
                    sub_8bf6fc();
                    auto call_5_2 = sub_123fa0c();
                    auto call_5_3 = sub_13a19f0();
                    auto call_5_4 = sub_13a30d0(call_5_3, call_5_2);
                    auto call_5_5 = sub_d9f340((call_5_4 + 64));
                    auto v5_6 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_5_5) + 0xa8) - *(int64_t*)((char*)(call_5_5) + 0xa0))) >> 3))) * 0xeeeeeeef);
                    auto v5_7 = ((((int32_t)((((int32_t)(v5_6)) - 1))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x8)))) ? ((int32_t)((((int32_t)(v5_6)) - 1))) : ((int32_t)(*(int32_t*)((char*)(x8) + 0x8))));
                    sub_8bf6fc();
                    auto call_5_9 = sub_123fa0c();
                    auto call_5_10 = sub_13a19f0();
                    auto call_5_11 = sub_13a30d0(call_5_10, call_5_9);
                    auto call_5_12 = sub_d9f340((call_5_11 + 64));
                    auto v5_13 = (*(int64_t*)((char*)(call_5_12) + 0xa0) + ((int64_t)(int32_t)(((int32_t)(v5_7))) * (int64_t)(int32_t)(120)));
                    x0 = (int64_t)(v5_13);
                }
            }
        }
        return x0;
        // 0x62d9b4..0x62daf4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x62e148 (204 bytes, 51 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        auto call_0_3 = sub_13a19f0();
        auto call_0_4 = sub_13a30d0(call_0_3, call_0_2);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x20 = (int64_t)(*(int64_t*)(call_0_4));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_111b408(x19);
        sub_8bf6fc();
        auto call_2_3 = sub_123fa0c();
        auto call_2_4 = sub_13a19f0();
        auto call_2_5 = sub_13a30d0(call_2_4, call_2_3);
        auto call_2_6 = sub_d9f340((call_2_5 + 64));
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_2_6) + 0xb8))); // 0x62e1e8
        auto v2_7 = ((int64_t)((0x100000000 + (((int64_t)((call_2_1 - x20)) / (int64_t)(((int64_t)((s0 * 3600.0f))))) << 32))) >> 32);
        return (x20 + (v2_7 * ((int64_t)((s0 * 3600.0f)))));
        // 0x62e148..0x62e214: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x62ffc4 (304 bytes, 76 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ffc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        x19 = (int64_t)(sret_x8);
        if (x9 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_RiftStatus;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x2b0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = 0;
            auto call_1_2 = sub_5afa28((call_1_1 + 0x10), g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_1_2);
            x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2b0));
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x9 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_6300c4;
            x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x20));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_6300a0;
                goto loc_6300b0;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_6300a0:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_6300b0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_6300c4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x62ffc4..0x6300f4: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x630200 (264 bytes, 66 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_630200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x19 = (int64_t)RtWeakPtr_Resolve((call_1_1 + 984));
            auto call_5_2 = sub_636acc(x19);
            x19 = (int64_t)(((int32_t)(call_5_2)));
            goto loc_6302b4;
        }
        x19 = 0;
        loc_6302b4:
        return (((int32_t)x19) & 1);
        // 0x630200..0x630308: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x630388 (168 bytes, 42 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_630388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_RiftStatus;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256b2b0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = 0;
            auto call_1_2 = sub_5afa28((call_1_1 + 0x10), g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        }
        *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x19);
        return x0;
        // 0x630388..0x630430: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x63089c (888 bytes, 222 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_63089c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1b93d74
                case 0: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256b1a0, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    sub_14d91c8(sret_x8, &local_8);
                    break;
                }
                case 1: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256b1a0, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    sub_14d91c8(sret_x8, &local_8);
                    break;
                }
                case 2: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256b1c8, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    sub_14d91c8(sret_x8, &local_8);
                    break;
                }
                case 3: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256b1f0, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    sub_14d91c8(sret_x8, &local_8);
                    break;
                }
                case 4: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256b218, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    sub_14d91c8(sret_x8, &local_8);
                    break;
                }
                case 5: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256b240, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    sub_14d91c8(sret_x8, &local_8);
                    break;
                }
                case 6: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256b240, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    sub_14d91c8(sret_x8, &local_8);
                    break;
                }
                case 7: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256b1a0, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    sub_14d91c8(sret_x8, &local_8);
                    break;
                }
                case 8: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256b1a0, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    sub_14d91c8(sret_x8, &local_8);
                    break;
                }
                default: goto loc_630b0c;
            }
            auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_11_1);
        }
        loc_630b0c:
        return x0;
        // 0x63089c..0x630c14: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 52 basic blocks (31 unwind)
    }

    // helper @ 0x630c14 (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_630c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0;
        auto call_0_1 = sub_ce7424();
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_630200();
            if (((call_1_1) & 1) == 0) goto loc_630c3c;
        }
        x0 = 0;
        loc_630cec:
        return x0;
        loc_630c3c:
        sub_8bf6fc();
        auto call_3_2 = sub_123fa0c();
        x19 = (int64_t)(call_3_2);
        if (x19 != 0) {
            auto call_4_1 = sub_13a19f0();
            auto call_4_2 = sub_13a30d0(call_4_1, x19);
            x0 = (int64_t)(call_4_2);
            if (x0 != 0) {
                auto call_5_1 = sub_d9f340((x0 + 64));
                x19 = (int64_t)(call_5_1);
                if (x19 != 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
                    if (x8 == 0) {
                        auto call_7_1 = operator_new@plt(48);
                        *(int64_t*)((char*)(call_7_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                        *(int64_t*)(call_7_1) = &vtable_RiftStatus;
                        *(int64_t*)((call_7_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x22) + 0x2b0) = call_7_1;
                        *(int32_t*)((char*)(call_7_1) + 0x8) = 0;
                        *(int32_t*)((char*)(call_7_1) + 0x28) = 0;
                        sub_5afa28((call_7_1 + 0x10), g_data_0x1c7dc30, 0);
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2b0));
                    }
                    x8 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
                    if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
                        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
                        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x19) + 0x50) - x9)) >> 2)) > (uint64_t)(x8)) {
                            x0 = (int64_t)(*(int32_t*)((char*)(x9) + (x8 << 2)));
                            goto loc_630cec;
                        }
                    }
                }
            }
        }
        x0 = 5;
        goto loc_630cec;
        // 0x630c14..0x630d24: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x630d24 (2476 bytes, 619 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_630d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        sub_ce4dc8();
        auto call_0_3 = sub_cabc68();
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_3)) == 10) {
            auto call_1_1 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (call_1_1 + 984));
            RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
        } else {
            auto call_2_1 = sub_65fe58();
            local_b8 = 0;
            local_c0 = 0;
            local_b0 = 0;
            x20 = (int64_t)(call_2_1);
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                local_c0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                *(__int128*)(&local_b0) = *(__int128*)(arg0);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_631490;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_b0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_b0 | 1));
                    if (x22 != 0) goto loc_630e24;
                    goto loc_630e34;
                }
                auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_b8 = (int64_t)(x22);
                local_c0 = (int64_t)(call_8_1);
                local_b0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_8_1);
                loc_630e24:
                memcpy@plt(x23, x21, x22);
                loc_630e34:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            sub_c9a72c(x20, &local_b0, /* sret_x8= */ &local_40);
            sub_14d91c8(&local_d0, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
        }
        local_98 = 0;
        local_a0 = 0;
        local_80 = 0;
        *(__int128*)((char*)(x19) + 0x10) = 0.0;
        *(__int128*)((char*)(x19) + 0x20) = 0.0;
        *(__int128*)(x19) = 0.0;
        x20 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        auto call_17_2 = sub_5d8abc((x20 + 152));
        if (((call_17_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_d0);
            x20 = (int64_t)RtWeakPtr_Resolve((x20 + 152));
            x20->vfunc_17(&local_98, &local_80);
            if (local_a0 == local_98) {
                loc_630fd4: // loop header
                auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, &local_78, /* sret_x8= */ &local_40);
                auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                x20 = (int64_t)(call_27_1);
                if (((call_27_3) & 1) != 0) goto loc_6310e4;
                auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_28_1)));
                x0 = (int64_t)(call_28_2);
                if (x0 == 0) goto loc_6310e4;
                auto call_29_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x20 = (int64_t)(call_29_1);
                goto loc_6310e8;
            }
            x20 = 0;
            x21 = (int64_t)(((char*)(&local_40) + 8));
            x24 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(x21);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (local_98 + x20));
                RtWeakPtr_CopyAssign_0x14d920c(x21, (local_80 + x20));
                x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x22 != *(int64_t*)((char*)(x19) + 0x10)) {
                    RtWeakPtr_InitNull_0x14d90dc(x22);
                    RtWeakPtr_CopyAssign_0x14d920c(x22, &local_40);
                    RtWeakPtr_InitNull_0x14d90dc((x22 + 8));
                    RtWeakPtr_CopyAssign_0x14d920c((x22 + 8), x21);
                    *(int64_t*)((char*)(x19) + 0x8) = (*(int64_t*)((char*)(x19) + 0x8) + 16);
                } else {
                    sub_636c28(x19, &local_40);
                }
                RtWeakPtr_Reset_0x14d9154(x21);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x20 = (int64_t)((x20 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((local_a0 - local_98)) >> 3)) > (uint64_t)(x24));
            goto loc_630fd4;
        }
        loc_6313d8:
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_80);
                goto loc_63140c;
            }
            x0 = (int64_t)(x20);
            loc_63140c:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_98);
                goto loc_631448;
            }
            x0 = (int64_t)(x20);
            loc_631448:
            operator_delete@plt(x0);
        }
        auto call_92_1 = RtWeakPtr_Reset_0x14d9154(&local_d0);
        x0 = (int64_t)(call_92_1);
        return x0;
        loc_6310e4:
        x20 = 0;
        loc_6310e8:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (x20 != 0) {
            auto call_38_1 = sub_c61b18();
            auto vcall_38_2 = x20->vfunc_4(call_38_1);
            if (((vcall_38_2) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
                if (x8 == 0) {
                    auto call_40_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(call_40_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_40_1) + 0x20) = 0;
                    *(int64_t*)(call_40_1) = &vtable_RiftStatus;
                    *(int64_t*)((call_40_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0x2b0) = call_40_1;
                    *(int32_t*)((char*)(call_40_1) + 0x8) = 0;
                    *(int32_t*)((char*)(call_40_1) + 0x28) = 0;
                    sub_5afa28((call_40_1 + 0x10), g_data_0x1c7dc30, 0);
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2b0));
                }
                auto call_41_1 = sub_6316d0(x20, *(int32_t*)((char*)(x8) + 0x8), 0);
                x0 = (int64_t)(call_41_1);
                if (x0 != 0) {
                    local_10 = (int64_t)((x0 + 136));
                    x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x80));
                    if (x21 != (x0 + 136)) {
                        local_18 = (int64_t)((x19 + 24));
                        x22 = (int64_t)(((char*)(&local_40) + 32));
                        do {
                            local_20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
                            if (x23 == *(int64_t*)((char*)(x21) + 0x40)) {
                            } else {
                                do {
                                    local_40 = 0;
                                    local_50 = 0;
                                    sub_5afa28(&local_40, g_data_0x1c7dc30, 0);
                                    *(int64_t*)(x22) = 0;
                                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                                    if (&local_40 != x23) {
                                        auto v59_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                                        sub_5afa28(&local_40, (((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), v59_1);
                                    }
                                    local_58 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                                    sub_a7a4c4(x23, /* sret_x8= */ &local_28);
                                    if (((local_60) & 1) == 0) {
                                        local_60 = 0;
                                    } else {
                                        *(int32_t*)(local_70) = 0;
                                        local_68 = 0;
                                    }
                                    sub_5b5f6c(x22, 0);
                                    *(int64_t*)((char*)(x22) + 0x10) = local_38;
                                    *(__int128*)(x22) = *(__int128*)(&local_28);
                                    x24 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                                    if (x24 != *(int64_t*)((char*)(x19) + 0x28)) {
                                        *(int64_t*)((char*)(x24) + 0x8) = 0;
                                        *(int64_t*)((char*)(x24) + 0x10) = 0;
                                        *(int64_t*)(x24) = 0;
                                        if (((local_40) & 1) != 0) goto loc_6311b8;
                                        *(int64_t*)((char*)(x24) + 0x10) = local_50;
                                        *(__int128*)(x24) = *(__int128*)(&local_40);
                                        goto loc_631218;
                                    }
                                    sub_636f44(local_18, &local_40);
                                    if (((local_60) & 1) != 0) {
                                        loc_631350:
                                        operator_delete@plt(local_70);
                                    }
                                    loc_631358:
                                    if (((local_40) & 1) != 0) {
                                        operator_delete@plt(local_50);
                                    }
                                    x23 = (int64_t)((x23 + 32));
                                } while (x23 != local_20);
                            }
                            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                            if (x8 != 0) {
                                do {
                                    int64_t prev_x8_72 = x8;
                                    x8 = (int64_t)(*(int64_t*)(x8));
                                    x21 = (int64_t)(prev_x8_72);
                                } while (x21 != 0);
                                goto loc_6313c4;
                            }
                            x8 = (int64_t)((x21 + 0x10));
                            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                                do {
                                    bool cond_75 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                                    int64_t prev_x8_75 = x8;
                                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_75) + 0x10)));
                                } while (cond_75);
                                goto loc_6313c4;
                            }
                            x21 = (int64_t)(x9);
                            loc_6313c4:
                        } while (x21 != local_10);
                    }
                }
            }
        }
        goto loc_6313d8;
        loc_6311b8: // loop header
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_631204;
                goto loc_631214;
            }
            auto call_50_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0x8) = x25;
            *(int64_t*)((char*)(x24) + 0x10) = call_50_1;
            *(int64_t*)(x24) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_50_1);
            loc_631204:
            memcpy@plt(x27, x20, x25);
            loc_631214:
            *(uint8_t*)((char*)(x27) + x25) = 0;
            loc_631218: // loop header
            *(int64_t*)((x24 + 0x20)) = 0;
            *(int64_t*)((char*)((x24 + 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x20)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x20)) - 0x8) = local_58;
            x0 = (int64_t)((x24 + 0x20));
            if (((local_60) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x22);
            } else {
                sub_5b5b84(x0, local_70, local_68);
            }
            *(int64_t*)((char*)(x19) + 0x20) = (*(int64_t*)((char*)(x19) + 0x20) + 56);
            if (((local_60) & 1) == 0) {
                goto loc_631358;
            }
            goto loc_631350;
        }
        throw_length_error_0x5ac64c(x24);
        loc_631490:
        throw_length_error_0x5ac64c(&local_b0);
        // 0x630d24..0x6316d0: 619 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 161 basic blocks (27 unwind)
    }

    // helper @ 0x6316d0 (660 bytes, 165 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6316d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        x21 = (int64_t)(((int32_t)(arg1)));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (x20 != x26) {
            do {
                sub_14d90fc(&local_18, x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                auto call_1_4 = sub_5d8abc(&local_10);
                if (((call_1_4) & 1) != 0) {
                    auto call_2_1 = sub_12e2474(&local_10, ((int32_t)x21), ((int32_t)x19));
                    x0 = (int64_t)(call_2_1);
                    if (x0 != 0) {
                        x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
                        x27 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
                        if (x22 != x27) goto loc_6317c4;
                    }
                }
                x24 = 1;
                loc_631760: // loop header
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if ((((int32_t)x24) & 1) == 0) goto loc_6318cc;
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x26);
        }
        x23 = 0;
        loc_6318cc:
        return x23;
        loc_631784: // loop header
        x23 = 0;
        loc_631788: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x23 != 0) {
            auto call_10_1 = sub_cb4fd0();
            auto vcall_10_2 = x23->vfunc_4(call_10_1);
            x23 = (int64_t)(((((vcall_10_2) & 1) != 0) ? x23 : 0));
            x24 = 0;
        } else {
            x24 = 0;
        }
        loc_6318a0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)x24) & 1) != 0) {
            x22 = (int64_t)((x22 + 8));
            x24 = 1;
            if (x27 != x22) goto loc_6317c4;
            goto loc_631760;
        }
        x24 = 0;
        goto loc_631760;
        loc_6317c4: // loop header
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        if (x24 != 0) {
            auto call_17_1 = sub_cb4fd0();
            auto vcall_17_2 = x24->vfunc_4(call_17_1);
            if (((vcall_17_2) & 1) != 0) {
                auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_1, &local_8, /* sret_x8= */ &local_20);
                auto call_18_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x23 = (int64_t)(call_18_1);
                if (((call_18_3) & 1) != 0) goto loc_631784;
                auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_19_1)));
                x0 = (int64_t)(call_19_2);
                if (x0 == 0) goto loc_631784;
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_20_1);
                goto loc_631788;
            }
        }
        x24 = 1;
        goto loc_6318a0;
        // 0x6316d0..0x631964: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 43 basic blocks (7 unwind)
    }

    // helper @ 0x63196c (208 bytes, 52 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_63196c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 56));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_6319d0;
            }
            x0 = (int64_t)(x20);
            loc_6319d0:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x21) goto loc_631a24;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                RtWeakPtr_Reset_0x14d9154((x8 - 16));
                x8 = (int64_t)((x8 - 16));
            } while (x21 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_631a28;
        }
        return x0;
        loc_631a24:
        x0 = (int64_t)(x21);
        loc_631a28:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x63196c..0x631a3c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x631a3c (428 bytes, 107 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_631a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(call_0_2);
        if (x21 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x21);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_c201b8((x0 + 136));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    auto v3_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x48) - *(int64_t*)((char*)(x0) + 0x40))) >> 3) * 0xeeeeeeeeeeeeeeef);
                    auto v3_2 = (((uint64_t)(v3_1) > (uint64_t)(((uint32_t)(((int32_t)((((int32_t)x19) & (~((int32_t)(((int32_t)x19)) >> 31))))))))) ? ((int32_t)((((int32_t)x19) & (~((int32_t)(((int32_t)x19)) >> 31))))) : ((int32_t)((((int32_t)(v3_1)) - 1))));
                    auto v3_3 = *(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x40) + ((int64_t)(int32_t)(((int32_t)(v3_2))) * (int64_t)(int32_t)(120)))) + 0x58);
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                    x19 = (int64_t)((*(int64_t*)((char*)(x0) + 0x40) + ((int64_t)(int32_t)(((int32_t)(v3_2))) * (int64_t)(int32_t)(120))));
                    x21 = (int64_t)(((int32_t)(v3_2)));
                    if (((int32_t)(v3_3)) == 0) goto loc_631b78;
                    if (((int32_t)x20) < 1) {
                        loc_631b60:
                        return x19;
                    }
                    loc_631ac8: // loop header
                    auto v5_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x30) - *(int64_t*)((char*)(x0) + 0x28))) >> 3) * 0xaaaaaaaaaaaaaaab);
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
                    x9 = (int64_t)((((int32_t)(x20)) - 1));
                    if ((uint64_t)(v5_1) <= (uint64_t)(x9)) goto loc_631b60;
                    auto v6_1 = (((int64_t)((*(int64_t*)((char*)((x8 + (x9 * 24))) + 0x8) - *(int64_t*)((x8 + (x9 * 24))))) >> 3) * 0xeeeeeeeeeeeeeeef);
                    x23 = (int64_t)(*(int64_t*)((x8 + (x9 * 24))));
                    if ((uint64_t)(v6_1) <= (uint64_t)(x21)) goto loc_631b60;
                    x22 = (int64_t)((x23 + (x21 * 120)));
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x58))) == 0) goto loc_631b60;
                    if (((int32_t)(*(int32_t*)((char*)((x23 + (x21 * 120))) + 0x20))) != 17) goto loc_631be0;
                    auto call_9_1 = sub_8bf6fc();
                    x8 = (int64_t)(((x23 + (x21 * 120)) + 0x28));
                    x20 = (int64_t)(call_9_1);
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_631bc0;
                    goto loc_631bcc;
                }
            }
        }
        x19 = 0;
        goto loc_631b60;
        loc_631b78:
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            x9 = (int64_t)(((x8 + (x21 * 120)) - 32));
            x10 = (int64_t)(x21);
            loc_631b8c: // loop header
            x11 = (int64_t)((x10 - 1));
            if (x11 >= 0) {
                bool cond_16 = (((int32_t)(*(int32_t*)(x9))) == 0);
                x9 = (int64_t)((x9 - 0x78));
                x10 = (int64_t)(x11);
                if (cond_16) goto loc_631b8c;
            }
            x19 = (int64_t)((x8 + (x10 * 120)));
            if (((int32_t)x20) >= 1) goto loc_631ac8;
            goto loc_631b60;
        }
        if (((int32_t)x20) >= 1) goto loc_631ac8;
        goto loc_631b60;
        loc_631bc0:
        loc_631bcc:
        auto call_22_1 = atoi@plt();
        auto call_22_2 = sub_1243f7c(x20, ((int32_t)(call_22_1)));
        if (((call_22_2) & 1) != 0) goto loc_631b60;
        loc_631be0:
        x19 = (int64_t)(x22);
        goto loc_631b60;
        // 0x631a3c..0x631be8: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x631db0 (208 bytes, 52 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_631db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "x", 6);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) == 34) {
            sub_5ba964(sp, "+", 7);
        }
        auto call_2_1 = sub_14a4dc8(sp, "{", *(int32_t*)((char*)(arg0) + 0x58), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_1);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x631db0..0x631e80: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x636c28 (548 bytes, 137 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_636c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            bool cond_1 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4)) >= (uint64_t)(0x7ffffffffffffff));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x25 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 3)));
                if (x25 == 0) goto loc_636db8;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_636cf0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x25 = 0xfffffffffffffff;
            loc_636cf0:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x22 = (int64_t)(call_6_1);
            loc_636cfc: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x22 + (x24 << 4)));
            RtWeakPtr_CopyAssign_0x14d920c((x22 + (x24 << 4)), arg1);
            RtWeakPtr_InitNull_0x14d90dc(((x22 + (x24 << 4)) + 8));
            RtWeakPtr_CopyAssign_0x14d920c(((x22 + (x24 << 4)) + 8), (arg1 + 8));
            local_10 = (int64_t)((local_10 + 16));
            sub_636e4c(arg0, sp);
            loc_636d74:
            x8 = (int64_t)(local_10);
            if (x8 != x20) goto loc_636d5c;
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_11_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_11_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_636d5c: // loop header
        RtWeakPtr_Reset_0x14d9154((x8 - 8));
        RtWeakPtr_Reset_0x14d9154((x8 - 16));
        goto loc_636d74;
        loc_636db8:
        x22 = 0;
        goto loc_636cfc;
        // 0x636c28..0x636e4c: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x636f44 (716 bytes, 179 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_636f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        x28 = 0x492492492492492;
        if ((uint64_t)(x8) <= (uint64_t)(x28)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x249249249249248)) {
                x28 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x28 == 0) goto loc_6371c0;
            }
            auto call_3_1 = operator_new@plt((x28 * 56));
            x21 = (int64_t)(call_3_1);
            loc_636fec: // loop header
            *(int64_t*)((char*)((x21 + (x27 * 56))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 56))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 * 56))) = 0;
            x20 = (int64_t)((x21 + (x27 * 56)));
            x26 = 56;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x20) = *(__int128*)(arg1);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6371d0;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x23 << 1)));
                    x25 = (int64_t)((x20 + 0x1));
                    if (x23 != 0) goto loc_637070;
                    goto loc_637080;
                }
                auto call_10_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 56))) + 0x8) = x23;
                *(int64_t*)((char*)((x21 + (x27 * 56))) + 0x10) = call_10_1;
                *(int64_t*)(x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_10_1);
                x26 = 56;
                loc_637070:
                memcpy@plt(x25, x24, x23);
                loc_637080:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            *(int64_t*)(((x21 + (x27 * 56)) + 0x20)) = 0;
            *(int64_t*)((char*)(((x21 + (x27 * 56)) + 0x20)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)(((x21 + (x27 * 56)) + 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)(((x21 + (x27 * 56)) + 0x20)) + 0x10) = 0;
            x0 = (int64_t)(((x21 + (x27 * 56)) + 0x20));
            x8 = (int64_t)((arg1 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                auto call_15_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x28));
                x0 = (int64_t)(call_15_1);
            }
            x8 = (int64_t)((x21 + (x28 * x26)));
            x9 = (int64_t)((x20 + 56));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x22) {
                x10 = 0;
                x12 = (int64_t)((x22 - x11));
                do {
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = *(int64_t*)((char*)((x11 + x10)) - 0x28);
                    *(__int128*)((char*)((x20 + x10)) - 0x38) = *(__int128*)((char*)((x11 + x10)) - 0x38);
                    *(int64_t*)((char*)((x11 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x38) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x20) = *(int64_t*)((char*)((x11 + x10)) - 0x20);
                    *(int64_t*)((char*)((x20 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(__int128*)((char*)((x20 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    x10 = (int64_t)((x10 - 56));
                } while (x12 != x10);
                x20 = (int64_t)((x20 + x10));
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_637140;
            }
            x21 = (int64_t)(x22);
            loc_637140:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x22 != x21) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x18))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x8));
                        x0 = (int64_t)(call_23_1);
                    }
                    x19 = (int64_t)((x22 - 56));
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x38))) & 1) != 0) {
                        auto call_25_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x28));
                        x0 = (int64_t)(call_25_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x21 != x22);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6371c0:
        x21 = 0;
        goto loc_636fec;
        loc_6371d0:
        throw_length_error_0x5ac64c(x20);
        // 0x636f44..0x637210: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0x65fe58 (12 bytes, 3 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65fe58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(&g_data_0x256bb28);
        // 0x65fe58..0x65fe64: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81ca6c (196 bytes, 49 instructions, role=helper_d1, classCallers=14)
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

    // helper @ 0x81cfe4 (296 bytes, 74 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cfe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_a39dc0();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 600), &local_10);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg3);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 608), &local_8);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81cfe4..0x81d10c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x81d10c (236 bytes, 59 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d10c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_a39dc0();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_81d188;
                local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg2);
                goto loc_81d194;
            }
            x0 = 0;
        }
        loc_81d1b4:
        return x0;
        loc_81d188:
        sub_5b5b84(sp, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
        loc_81d194:
        sub_a3b33c(x19, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = 1;
        goto loc_81d1b4;
        // 0x81d10c..0x81d1f8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x877448 (20 bytes, 5 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_877448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280), arg2);
        // 0x877448..0x87745c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x91be80 (108 bytes, 27 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91be80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)((arg0 + 528));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x248) = *(int64_t*)((char*)(arg1) + 0x38);
        *(__int128*)((arg0 + 568)) = *(__int128*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 552)) = *(__int128*)((char*)(arg1) + 0x18);
        return sub_91beec(arg0);
        // 0x91be80..0x91beec: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91beec (140 bytes, 35 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91beec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x210)) >> 1) : *(int64_t*)((char*)(arg0) + 0x218));
        x0 = (int64_t)(arg0);
        if (v0_1 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
            if (x0 == 0) {
                operator_new@plt(808);
                sub_137e210();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            auto call_3_1 = sub_137e3c4(x0, (arg0 + 528));
            auto call_3_2 = sub_91c030((arg0 + 600), call_3_1);
            *(uint8_t*)((char*)(arg0) + 0x250) = 1;
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x91beec..0x91bf78: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x943c0c (200 bytes, 50 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_943c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "FuelQuickStore";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(arg0, 6, sp, arg1, 1, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x943c0c..0x943cd4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa3a864 (336 bytes, 84 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0xa3a9c4 (340 bytes, 85 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a9c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        local_34 = 0;
        local_30 = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0xa3a9f4
        *(float*)(&local_2c) = s0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0xa3aa00
        *(float*)(&local_28) = s0;
        auto call_0_1 = sub_6b0520(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 600));
        sub_a3ab1c(arg0, ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x324))), &local_20, &local_2c, &local_28, &local_34, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x248)))->vfunc_52(((int32_t)(*(float*)(&local_34))), ((int32_t)(*(float*)(&local_30))), ((int32_t)(*(float*)(&local_2c))), ((int32_t)(*(float*)(&local_28))), *(float*)(&local_34), *(float*)(&local_30), *(float*)(&local_2c), *(float*)(&local_28));
        auto call_0_7 = sub_6b0520(arg0);
        sub_5b3490((call_0_7 + 560), /* sret_x8= */ &local_10);
        d0 = (double)(simd_add_4s(*(__int128*)(&local_10), *(__int128*)((arg0 + 616)))); // 0xa3aa9c
        *(__int128*)(&local_10) = d0;
        auto v0_9 = (((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 3)))) + ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))));
        auto v0_10 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 2)))) + ((int32_t)(std::bit_cast<uint32_t>(d0)))))));
        *(double*)(&local_0) = d0;
        auto call_0_11 = sub_12ba960(*(int64_t*)((char*)(arg0) + 0x248), sp, d0, *(__int128*)((arg0 + 616)));
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0xa3a9c4..0xa3ab18: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa43c34 (100 bytes, 25 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftDifficultyList + 840)), 1, (&vtable_AdaptorRiftDifficultyList + 928));
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorRiftDifficultyList;
        *(int64_t*)((char*)(arg0) + 0x110) = (&vtable_AdaptorRiftDifficultyList + 976);
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        auto call_0_3 = memset@plt((arg0 + 320), 0, 72);
        return call_0_3;
        // 0xa43c34..0xa43c98: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa43d5c (296 bytes, 74 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43d5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("DifficultyInnerScrollArea") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("DifficultyInnerScrollArea");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = x20->vfunc_16(0, 0);
        x0 = (int64_t)(vcall_2_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x160));
        if (x20 != x22) {
            do {
                auto call_3_1 = sub_81c4d8(*(int64_t*)(x20));
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x22 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        }
        *(int64_t*)((char*)(arg0) + 0x160) = x20;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
        if (x22 != x23) {
            do {
                auto call_6_1 = sub_81c4d8(*(int64_t*)(x22));
                x0 = (int64_t)(call_6_1);
                x22 = (int64_t)((x22 + 0x8));
            } while (x23 != x22);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
        }
        *(int64_t*)((char*)(arg0) + 0x178) = x22;
        return x0;
        // 0xa43d5c..0xa43e84: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa43f68 (132 bytes, 33 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = arg1;
        x0 = (int64_t)((arg0 + 288));
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
        }
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)x20);
        x0 = (int64_t)((arg0 + 320));
        if (x0 != arg4) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto call_3_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0xa43f68..0xa43fec: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa440c0 (1836 bytes, 459 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a440c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        sub_a43d5c(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_0_2);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("DifficultyInnerScrollArea") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("DifficultyInnerScrollArea");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        auto call_0_3 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_40);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_3);
        x25 = (int64_t)(__tp_idr_el0());
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((arg0 + 288)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((arg0 + 288));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a4464c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_a441c8;
                goto loc_a441d8;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_a441c8:
            memcpy@plt(x23, x22, x21);
            loc_a441d8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_630d24(&local_20, /* sret_x8= */ &local_40);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (local_60 == local_58) {
            loc_a44208: // loop header
            local_70 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))));
            auto call_14_1 = sub_a44d28(local_40, local_48, &local_70);
            auto v14_2 = (((uint64_t)(((int64_t)((x9 - x22)) >> 4)) < (uint64_t)(((int64_t)(int32_t)(((int32_t)((50 - (((int32_t)(((uint64_t)((x8 - x21)) >> 3))) * 0xb6db6db7)))))))) ? ((int32_t)(((int64_t)((x9 - x22)) >> 4))) : ((int32_t)((50 - (((int32_t)(((uint64_t)((x8 - x21)) >> 3))) * 0xb6db6db7)))));
            x0 = (int64_t)(call_14_1);
            x8 = (int64_t)(v14_2);
            if (((int32_t)(x8)) > 0) {
                x21 = (int64_t)((arg0 + 344));
                x23 = (int64_t)(((int32_t)(x8)));
                x24 = 8;
                x26 = 1;
                x27 = (int64_t)(&vtable_AdaptorRiftLevelDifficultyEntry);
                loc_a4427c:
                x22 = (int64_t)RtWeakPtr_Resolve(((x22 + x24) - 8));
                auto call_21_2 = sub_11c7220(x22, *(int32_t*)((char*)(x19) + 0x138));
                if (((int32_t)(call_21_2)) != 0) {
                    auto call_22_1 = operator_new@plt(288);
                    sub_81c094(call_22_1);
                    *(int64_t*)((char*)(call_22_1) + 0x110) = 0;
                    *(int64_t*)(call_22_1) = (x27 + 16);
                    *(__int128*)((char*)(call_22_1) + 0xb8) = simd_insert_u64(std::bit_cast<double>((x27 + 840)), 1, (x27 + 928));
                    RtWeakPtr_InitNull_0x14d90dc((call_22_1 + 280));
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x25 + x24));
                    sub_877448(call_22_1, x20, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x160));
                    x22 = (int64_t)(call_22_1);
                    if (x8 == *(int64_t*)((char*)(x19) + 0x168)) goto loc_a44424;
                    *(int64_t*)(x8) = local_70;
                    *(int64_t*)((char*)(x19) + 0x160) = (*(int64_t*)((char*)(x19) + 0x160) + 8);
                    goto loc_a44430;
                }
                auto call_24_1 = operator_new@plt(288);
                sub_81c094(call_24_1);
                *(int64_t*)((char*)(call_24_1) + 0x110) = 0;
                *(int64_t*)(call_24_1) = (x27 + 16);
                *(__int128*)((char*)(call_24_1) + 0xb8) = simd_insert_u64(std::bit_cast<double>((x27 + 840)), 1, (x27 + 928));
                RtWeakPtr_InitNull_0x14d90dc((call_24_1 + 280));
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + x24));
                sub_877448(call_24_1, x20, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x160));
                x22 = (int64_t)(call_24_1);
                if (x8 != *(int64_t*)((char*)(x19) + 0x168)) {
                    *(int64_t*)(x8) = local_70;
                    *(int64_t*)((char*)(x19) + 0x160) = (*(int64_t*)((char*)(x19) + 0x160) + 8);
                } else {
                    sub_a44be4(x21, &local_70);
                }
                sub_81c3a0(local_70);
                local_70->vfunc_50(1);
                loc_a44464:
                auto call_30_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_30_1);
                if (x26 < x23) goto loc_a44270;
            }
            x19 = (int64_t)(((char*)(&local_40) + 24));
            if (x21 == 0) goto loc_a445d0;
            if (x20 == x21) goto loc_a445c4;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                }
                x22 = (int64_t)((x20 - 56));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                }
                x20 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(x19));
            goto loc_a445c8;
        }
        x21 = (int64_t)((arg0 + 368));
        x22 = (int64_t)(g_data_0x1c7dc30);
        x25 = 0x6db6db6db6db6db7;
        x26 = 0;
        x27 = 0;
        x28 = (int64_t)(&vtable_AdaptorLevelZombieResistanceItem);
        d8 = (double)(simd_pack_f32x2(1.0f, 1.0f));
        do {
            auto call_41_1 = operator_new@plt(320);
            sub_81c094(call_41_1);
            *(int64_t*)((char*)(call_41_1) + 0x120) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x128) = 0;
            *(int64_t*)(call_41_1) = (x28 + 16);
            *(__int128*)((char*)(call_41_1) + 0xb8) = simd_insert_u64(std::bit_cast<double>((x28 + 840)), 1, (x28 + 928));
            *(int64_t*)((char*)(call_41_1) + 0x110) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x118) = 0;
            sub_5afa28((call_41_1 + 280), x22, 0);
            *(double*)((char*)(call_41_1) + 0x130) = d8;
            sub_dc05c0(call_41_1, x20, (local_58 + x26), 2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
            x23 = (int64_t)(call_41_1);
            if (x8 != *(int64_t*)((char*)(arg0) + 0x180)) {
                *(int64_t*)(x8) = local_70;
                *(int64_t*)((char*)(arg0) + 0x178) = (*(int64_t*)((char*)(arg0) + 0x178) + 8);
            } else {
                sub_a44aa0(x21, &local_70);
            }
            sub_81c3a0(local_70);
            x26 = (int64_t)((x26 + 56));
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)((((int64_t)((local_60 - local_58)) >> 3) * x25)) > (uint64_t)(x27));
        goto loc_a44208;
        loc_a44270: // loop header
        x24 = (int64_t)((x24 + 16));
        x26 = (int64_t)((x26 + 1));
        goto loc_a4427c;
        loc_a44424:
        sub_a44be4(x21, &local_70);
        loc_a44430:
        sub_81c3a0(local_70);
        goto loc_a44464;
        loc_a445c4:
        x0 = (int64_t)(x21);
        loc_a445c8:
        auto call_47_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_47_1);
        loc_a445d0:
        if (x20 != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    RtWeakPtr_Reset_0x14d9154((x8 - 16));
                    x8 = (int64_t)((x8 - 16));
                } while (x20 != x8);
                x0 = (int64_t)(local_40);
                goto loc_a44610;
            }
            x0 = (int64_t)(x20);
            loc_a44610:
            auto call_53_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_53_1);
        }
        return x0;
        loc_a4464c:
        throw_length_error_0x5ac64c(&local_20);
        // 0xa440c0..0xa447ec: 459 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 40 stack-frame save/restore/adjust; 105 basic blocks (13 unwind)
    }

    // helper @ 0xa44aa0 (324 bytes, 81 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a44aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a44bc0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a44b4c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a44b4c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a44b58: // loop header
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
        loc_a44bc0:
        x23 = 0;
        goto loc_a44b58;
        // 0xa44aa0..0xa44be4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa44be4 (324 bytes, 81 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a44be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a44d04;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a44c90;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a44c90:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a44c9c: // loop header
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
        loc_a44d04:
        x23 = 0;
        goto loc_a44c9c;
        // 0xa44be4..0xa44d28: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa44d28 (1960 bytes, 490 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a44d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)(((char*)(&local_28) + 8));
        x27 = (int64_t)(arg1);
        x28 = (int64_t)(__tp_idr_el0());
        loc_a44d8c: // loop header
        x19 = (int64_t)((x27 - 32));
        x22 = (int64_t)((x27 - 16));
        loc_a44db8:
        x8 = (int64_t)(((int64_t)((x27 - x21)) >> 4));
        x9 = (int64_t)((x27 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 111) goto loc_a452ec;
            x25 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 3) & 0xfffffffffffffff0)));
            if (x9 >= 15985) {
                auto call_7_1 = sub_a45b80(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 2) & 0xfffffffffffffff0)), x25, (x25 + ((((x8 < 0) ? (x8 + 3) : x8) << 2) & 0xfffffffffffffff0)), x22, x20);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_a45618(x21, x25, x22, x20);
                x0 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_a454d0(x20, x21, x25);
            x24 = (int64_t)(((int32_t)x0));
            if (((call_9_1) & 1) != 0) {
                x27 = (int64_t)(x22);
            } else {
                x27 = (int64_t)(x19);
                if (x21 == x27) goto loc_a450a8;
                loc_a44e64: // loop header
                auto call_12_1 = sub_a454d0(x20, x27, x25);
                if (((call_12_1) & 1) == 0) {
                    x27 = (int64_t)((x27 - 16));
                    if (x21 != x27) goto loc_a44e64;
                    goto loc_a450a8;
                }
                sub_14d90ec(&local_28, x21);
                sub_14d90ec(x23, (x21 + 8));
                sub_14d91c8(x21, x27);
                sub_14d91c8((x21 + 8), (x27 + 8));
                sub_14d91c8(x27, &local_28);
                sub_14d91c8((x27 + 8), x23);
                RtWeakPtr_Reset_0x14d9154(x23);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                x19 = (int64_t)((x27 + 8));
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x26 = (int64_t)((x21 + 16));
            if ((uint64_t)(x26) < (uint64_t)(x27)) {
                loc_a44f28:
                x28 = (int64_t)((x26 - 16));
                do {
                    auto call_20_1 = sub_a454d0(x20, (x28 + 16), x25);
                    x28 = (int64_t)((x28 + 16));
                } while (((call_20_1) & 1) != 0);
                x21 = (int64_t)((x28 + 16));
                do {
                    auto call_22_1 = sub_a454d0(x20, (x27 - 16), x25);
                    x27 = (int64_t)((x27 - 16));
                } while (((call_22_1) & 1) == 0);
                if ((uint64_t)(x28) <= (uint64_t)(x27)) {
                    sub_14d90ec(&local_28, x28);
                    sub_14d90ec(x23, (x28 + 8));
                    sub_14d91c8(x28, x27);
                    sub_14d91c8((x28 + 8), (x27 + 8));
                    sub_14d91c8(x27, &local_28);
                    sub_14d91c8((x27 + 8), x23);
                    x19 = (int64_t)((x28 + 8));
                    int64_t prev_x24_24 = x24;
                    x24 = (int64_t)(x23);
                    x26 = (int64_t)(((int32_t)prev_x24_24));
                    goto loc_a44f00;
                }
                x26 = (int64_t)(x28);
            }
            if (x26 != x25) {
                auto call_27_1 = sub_a454d0(x20, x25, x26);
                if (((call_27_1) & 1) != 0) {
                    sub_14d90ec(&local_28, x26);
                    sub_14d90ec(x23, (x26 + 8));
                    sub_14d91c8(x26, x25);
                    sub_14d91c8((x26 + 8), (x25 + 8));
                    sub_14d91c8(x25, &local_28);
                    sub_14d91c8((x25 + 8), x23);
                    RtWeakPtr_Reset_0x14d9154(x23);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    x19 = (int64_t)((x26 + 8));
                    x28 = (int64_t)(x23);
                    if (((int32_t)((((int32_t)x24) + 1))) != 0) goto loc_a45094;
                    goto loc_a45064;
                }
            }
            x28 = (int64_t)(x23);
            if (((int32_t)x24) == 0) {
                loc_a45064:
                auto call_31_1 = sub_a45e5c(x21, x26, x20);
                auto call_31_2 = sub_a45e5c((x26 + 16), x27, x20);
                x0 = (int64_t)(call_31_2);
                x19 = (int64_t)((x26 + 16));
                x23 = (int64_t)(((int32_t)(call_31_1)));
                if (((x0) & 1) != 0) goto loc_a45210;
                if ((((int32_t)x23) & 1) != 0) goto loc_a45224;
            }
            loc_a45094:
            if ((x26 - x21) < (x27 - x26)) goto loc_a44d9c;
            goto loc_a44d70;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc7db0) + (x8 << 2)) + g_data_0x1bc7db0)))))) { // jump table @ 0x1bc7db0
            case 0: case 1: goto loc_a45424;
            case 2: goto loc_a4526c;
            case 3: goto loc_a453d4;
            case 4: goto loc_a4540c;
            default: goto loc_a45424;
        }
        loc_a45424:
        return x0;
        loc_a44d70: // loop header
        auto call_1_1 = sub_a44d28((x26 + 16), x27, x20);
        x0 = (int64_t)(call_1_1);
        x23 = (int64_t)(x28);
        x27 = (int64_t)(x26);
        goto loc_a44d8c;
        loc_a44d9c: // loop header
        auto call_3_1 = sub_a44d28(x21, x26, x20);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x26 + 16));
        x23 = (int64_t)(x28);
        goto loc_a44db8;
        loc_a44f00: // loop header
        RtWeakPtr_Reset_0x14d9154(x24);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x23 = (int64_t)(x24);
        x24 = (int64_t)((((int32_t)x26) + 1));
        x25 = (int64_t)(((x25 == x28) ? x27 : x25));
        x26 = (int64_t)(x21);
        goto loc_a44f28;
        loc_a450a8:
        auto call_35_1 = sub_a454d0(x20, x21, x22);
        x0 = (int64_t)(call_35_1);
        x24 = (int64_t)((x21 + 16));
        if (((x0) & 1) == 0) {
            if (x24 == x22) goto loc_a45424;
            x24 = (int64_t)((x21 + 32));
            loc_a450d0: // loop header
            auto call_38_1 = sub_a454d0(x20, x21, (x24 - 16));
            x0 = (int64_t)(call_38_1);
            x25 = (int64_t)((x24 - 16));
            if (((x0) & 1) == 0) {
                x24 = (int64_t)((x24 + 16));
                if (x27 != x24) goto loc_a450d0;
                goto loc_a45424;
            }
            sub_14d90ec(&local_28, x25);
            sub_14d90ec(x23, (x24 - 8));
            sub_14d91c8(x25, x22);
            sub_14d91c8((x24 - 8), (x27 - 8));
            sub_14d91c8(x22, &local_28);
            sub_14d91c8((x27 - 8), x23);
            RtWeakPtr_Reset_0x14d9154(x23);
            auto call_41_8 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_41_8);
        }
        if (x24 == x22) {
        } else {
            loc_a45174: // loop header
            auto call_45_1 = sub_a454d0(x20, x21, x24);
            x24 = (int64_t)((x24 + 16));
            if (((call_45_1) & 1) == 0) goto loc_a45174;
            x25 = (int64_t)((x24 - 16));
            do {
                auto call_47_1 = sub_a454d0(x20, x21, (x22 - 16));
                x0 = (int64_t)(call_47_1);
                x22 = (int64_t)((x22 - 16));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x25) < (uint64_t)(x22)) {
                sub_14d90ec(&local_28, x25);
                sub_14d90ec(x23, (x24 - 8));
                sub_14d91c8(x25, x22);
                sub_14d91c8((x24 - 8), (x22 + 8));
                sub_14d91c8(x22, &local_28);
                sub_14d91c8((x22 + 8), x23);
                goto loc_a45164;
            }
            x8 = 4;
            x21 = (int64_t)(x25);
            loc_a45234:
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_a44d8c;
            }
        }
        goto loc_a45424;
        loc_a45164: // loop header
        RtWeakPtr_Reset_0x14d9154(x23);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        goto loc_a45174;
        loc_a45210:
        x8 = (int64_t)((((((int32_t)x23) & 1) != 0) ? 1 : (1 + 1)));
        x27 = (int64_t)((((((int32_t)x23) & 1) != 0) ? x27 : x26));
        loc_a4522c:
        x23 = (int64_t)(x28);
        goto loc_a45234;
        loc_a45224:
        x8 = 2;
        x21 = (int64_t)(x19);
        goto loc_a4522c;
        loc_a4526c:
        auto call_58_1 = sub_a454d0(x20, x22, x21);
        x0 = (int64_t)(call_58_1);
        if (((x0) & 1) != 0) {
            sub_14d90ec(&local_28, x21);
            sub_14d90ec(((char*)(&local_28) + 8), (x21 + 8));
            sub_14d91c8(x21, x22);
            sub_14d91c8((x21 + 8), (x27 - 8));
            sub_14d91c8(x22, &local_28);
            sub_14d91c8((x27 - 8), ((char*)(&local_28) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_28) + 8));
            auto call_59_8 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_59_8);
        }
        goto loc_a45424;
        loc_a452ec:
        auto call_60_1 = sub_a45618(x21, (x21 + 16), (x21 + 32), x20);
        x0 = (int64_t)(call_60_1);
        x23 = (int64_t)((x21 + 48));
        x24 = (int64_t)((x21 + 32));
        if (x23 != x27) {
            x19 = 0;
            x22 = (int64_t)(((char*)(&local_28) + 8));
            do {
                auto call_62_1 = sub_a454d0(x20, x23, x24);
                x0 = (int64_t)(call_62_1);
                if (((x0) & 1) != 0) {
                    sub_14d90ec(&local_28, x23);
                    sub_14d90ec(x22, (x23 + 8));
                    x8 = (int64_t)(x19);
                    loc_a4534c: // loop header
                    sub_14d91c8(((x21 + x8) + 48), ((x21 + x8) + 32));
                    sub_14d91c8(((x21 + x8) + 56), ((x21 + x8) + 40));
                    x24 = (int64_t)(x8);
                    if (x24 != -32) {
                        auto call_65_1 = sub_a454d0(x20, &local_28, ((x21 + x24) + 16));
                        x8 = (int64_t)((x24 - 16));
                        if (((call_65_1) & 1) != 0) goto loc_a4534c;
                    }
                    sub_14d91c8(((x21 + x24) + 32), &local_28);
                    sub_14d91c8(((x21 + x24) + 40), x22);
                    RtWeakPtr_Reset_0x14d9154(x22);
                    auto call_66_4 = RtWeakPtr_Reset_0x14d9154(&local_28);
                    x0 = (int64_t)(call_66_4);
                }
                x19 = (int64_t)((x19 + 16));
                int64_t prev_x23_67 = x23;
                x23 = (int64_t)((x23 + 16));
                x24 = (int64_t)(prev_x23_67);
            } while (x24 != x27);
        }
        goto loc_a45424;
        loc_a453d4:
        auto call_69_1 = sub_a45618(x21, (x21 + 16), x22, x20);
        x0 = (int64_t)(call_69_1);
        goto loc_a45424;
        loc_a4540c:
        auto call_71_1 = sub_a45940(x21, (x21 + 16), (x21 + 32), x22, x20);
        x0 = (int64_t)(call_71_1);
        goto loc_a45424;
        // 0xa44d28..0xa454d0: 490 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 91 basic blocks (12 unwind)
    }

    // helper @ 0xa454d0 (328 bytes, 82 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a454d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_a4554c;
            }
        }
        x21 = 0;
        loc_a4554c:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_11c7220(x21, *(int32_t*)(arg0));
        x22 = (int64_t)(call_4_3);
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_8_2 = sub_11c7220(x20, *(int32_t*)(arg0));
        x0 = (int64_t)((((int32_t)x21) > ((int32_t)(call_8_2))));
        return x0;
        // 0xa454d0..0xa45618: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xa45618 (808 bytes, 202 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a45618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_a454d0(arg3, arg1, arg0);
        auto call_0_2 = sub_a454d0(arg3, arg2, arg1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_1)))) & 1) != 0) {
            if ((((int32_t)x0) & 1) == 0) goto loc_a457c0;
            sub_14d90ec(&local_8, arg0);
            sub_14d90ec(((char*)(&local_8) + 8), (arg0 + 8));
            sub_14d91c8(arg0, arg2);
            sub_14d91c8((arg0 + 8), (arg2 + 8));
            sub_14d91c8(arg2, &local_8);
            sub_14d91c8((arg2 + 8), ((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            goto loc_a458a8;
        }
        if ((((int32_t)x0) & 1) != 0) {
            sub_14d90ec(&local_8, arg1);
            sub_14d90ec(((char*)(&local_8) + 8), (arg1 + 8));
            sub_14d91c8(arg1, arg2);
            sub_14d91c8((arg1 + 8), (arg2 + 8));
            sub_14d91c8(arg2, &local_8);
            sub_14d91c8((arg2 + 8), ((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_4_9 = sub_a454d0(arg3, arg1, arg0);
            x20 = (int64_t)(&local_8);
            x23 = (int64_t)((arg1 + 8));
            if (((call_4_9) & 1) != 0) {
                sub_14d90ec(&local_8, arg0);
                sub_14d90ec((x20 + 8), (arg0 + 8));
                sub_14d91c8(arg0, arg1);
                sub_14d91c8((arg0 + 8), x23);
                sub_14d91c8(arg1, &local_8);
                sub_14d91c8(x23, (x20 + 8));
                loc_a45894:
                RtWeakPtr_Reset_0x14d9154();
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = 2;
                goto loc_a458b4;
            }
            loc_a458a8:
            x0 = 1;
            goto loc_a458b4;
        }
        x0 = 0;
        loc_a458b4:
        return x0;
        loc_a457c0:
        sub_14d90ec(&local_8, arg0);
        sub_14d90ec(((char*)(&local_8) + 8), (arg0 + 8));
        sub_14d91c8(arg0, arg1);
        sub_14d91c8((arg0 + 8), (arg1 + 8));
        sub_14d91c8(arg1, &local_8);
        sub_14d91c8((arg1 + 8), ((char*)(&local_8) + 8));
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_6_9 = sub_a454d0(arg3, arg2, arg1);
        x22 = (int64_t)((arg1 + 8));
        x23 = (int64_t)(&local_8);
        if (((call_6_9) & 1) != 0) {
            sub_14d90ec(&local_8, arg1);
            sub_14d90ec((x23 + 8), x22);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(x22, (arg2 + 8));
            sub_14d91c8(arg2, &local_8);
            sub_14d91c8((arg2 + 8), (x23 + 8));
            goto loc_a45894;
        }
        goto loc_a458a8;
        // 0xa45618..0xa45940: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (7 unwind)
    }

    // helper @ 0xa45940 (576 bytes, 144 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a45940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_a45618(arg0, arg1, arg2, arg4);
        auto call_0_2 = sub_a454d0(arg4, arg3, arg2);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg4);
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(arg3);
        if (((call_0_2) & 1) != 0) {
            sub_14d90ec(&local_8, arg2);
            sub_14d90ec(((char*)(&local_8) + 8), (arg2 + 8));
            sub_14d91c8(arg2, arg3);
            sub_14d91c8((arg2 + 8), (arg3 + 8));
            sub_14d91c8(arg3, &local_8);
            sub_14d91c8((arg3 + 8), ((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_1_9 = sub_a454d0(arg4, arg2, arg1);
            x24 = (int64_t)((arg2 + 8));
            x25 = (int64_t)(&local_8);
            if (((call_1_9) & 1) != 0) {
                sub_14d90ec(&local_8, arg1);
                sub_14d90ec((x25 + 8), (arg1 + 8));
                sub_14d91c8(arg1, arg2);
                sub_14d91c8((arg1 + 8), x24);
                sub_14d91c8(arg2, &local_8);
                sub_14d91c8(x24, (x25 + 8));
                RtWeakPtr_Reset_0x14d9154((x25 + 8));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_2_9 = sub_a454d0(arg4, arg1, arg0);
                x23 = (int64_t)(&local_8);
                x25 = (int64_t)((arg1 + 8));
                if (((call_2_9) & 1) == 0) goto loc_a45b08;
                sub_14d90ec(&local_8, arg0);
                sub_14d90ec((x23 + 8), (arg0 + 8));
                sub_14d91c8(arg0, arg1);
                sub_14d91c8((arg0 + 8), x25);
                sub_14d91c8(arg1, &local_8);
                sub_14d91c8(x25, (x23 + 8));
                RtWeakPtr_Reset_0x14d9154((x23 + 8));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_a45b0c;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_a45b0c:
        return ((int32_t)x19);
        loc_a45b08:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_a45b0c;
        // 0xa45940..0xa45b80: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xa45b80 (732 bytes, 183 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a45b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_a45940(arg0, arg1, arg2, arg3, arg5);
        auto call_0_2 = sub_a454d0(arg5, arg4, arg3);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg5);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg3);
        x26 = (int64_t)(arg4);
        if (((call_0_2) & 1) != 0) {
            sub_14d90ec(&local_8, arg3);
            sub_14d90ec(((char*)(&local_8) + 8), (arg3 + 8));
            sub_14d91c8(arg3, arg4);
            sub_14d91c8((arg3 + 8), (arg4 + 8));
            sub_14d91c8(arg4, &local_8);
            sub_14d91c8((arg4 + 8), ((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_1_9 = sub_a454d0(arg5, arg3, arg2);
            x25 = (int64_t)((arg3 + 8));
            x26 = (int64_t)(&local_8);
            if (((call_1_9) & 1) != 0) {
                sub_14d90ec(&local_8, arg2);
                sub_14d90ec((x26 + 8), (arg2 + 8));
                sub_14d91c8(arg2, arg3);
                sub_14d91c8((arg2 + 8), x25);
                sub_14d91c8(arg3, &local_8);
                sub_14d91c8(x25, (x26 + 8));
                RtWeakPtr_Reset_0x14d9154((x26 + 8));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_2_9 = sub_a454d0(arg5, arg2, arg1);
                x24 = (int64_t)(&local_8);
                x26 = (int64_t)((arg2 + 8));
                if (((call_2_9) & 1) == 0) goto loc_a45dcc;
                sub_14d90ec(&local_8, arg1);
                sub_14d90ec((x24 + 8), (arg1 + 8));
                sub_14d91c8(arg1, arg2);
                sub_14d91c8((arg1 + 8), x26);
                sub_14d91c8(arg2, &local_8);
                sub_14d91c8(x26, (x24 + 8));
                RtWeakPtr_Reset_0x14d9154((x24 + 8));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_3_9 = sub_a454d0(arg5, arg1, (x24 + 8));
                x23 = (int64_t)(&local_8);
                int64_t prev_x24_3 = x24;
                x24 = (int64_t)((arg1 + 8));
                x25 = (int64_t)((prev_x24_3 + 8));
                if (((call_3_9) & 1) == 0) goto loc_a45dd4;
                sub_14d90ec(&local_8, x25);
                sub_14d90ec((x23 + 8), (x25 + 8));
                sub_14d91c8(x25, arg1);
                sub_14d91c8((x25 + 8), x24);
                sub_14d91c8(arg1, &local_8);
                sub_14d91c8(x24, (x23 + 8));
                RtWeakPtr_Reset_0x14d9154((x23 + 8));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_a45dd8;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_a45dd8:
        return ((int32_t)x19);
        loc_a45dcc:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_a45dd8;
        loc_a45dd4:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_a45dd8;
        // 0xa45b80..0xa45e5c: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (5 unwind)
    }

    // helper @ 0xa45e5c (688 bytes, 172 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a45e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 4));
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x24 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc7dc8) + (x8 << 2)) + g_data_0x1bc7dc8)))))) { // jump table @ 0x1bc7dc8
                case 0: case 1: goto loc_a4609c;
                case 2: goto loc_a45ebc;
                case 3: goto loc_a45f40;
                case 4: goto loc_a46080;
                case 5: goto loc_a45f58;
                default: goto loc_a45f78;
            }
            loc_a4609c:
            return ((int32_t)x24);
        }
        loc_a45f78:
        sub_a45618(arg0, (arg0 + 16), (arg0 + 32), arg2);
        x8 = (int64_t)((arg0 + 48));
        x23 = (int64_t)((arg0 + 32));
        if (x8 != arg1) {
            x22 = (int64_t)(((char*)(&local_8) + 8));
            x26 = 0;
            x27 = 0;
            do {
                auto call_8_1 = sub_a454d0(arg2, x8, x23);
                x23 = (int64_t)(x8);
                if (((call_8_1) & 1) != 0) {
                    sub_14d90ec(&local_8, x23);
                    sub_14d90ec(x22, (x23 + 8));
                    x8 = (int64_t)(x26);
                    loc_a45fe0: // loop header
                    sub_14d91c8(((arg0 + x8) + 48), ((arg0 + x8) + 32));
                    sub_14d91c8(((arg0 + x8) + 56), ((arg0 + x8) + 40));
                    x24 = (int64_t)(x8);
                    if (x24 != -32) {
                        auto call_11_1 = sub_a454d0(arg2, &local_8, ((arg0 + x24) + 16));
                        x8 = (int64_t)((x24 - 16));
                        if (((call_11_1) & 1) != 0) goto loc_a45fe0;
                    }
                    sub_14d91c8(((arg0 + x24) + 32), &local_8);
                    sub_14d91c8(((arg0 + x24) + 40), x22);
                    RtWeakPtr_Reset_0x14d9154(x22);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x24 = (int64_t)(((x23 + 16) == arg1));
                    x27 = (int64_t)((((int32_t)x27) + 1));
                    if (((int32_t)(x27)) == 8) goto loc_a4609c;
                }
                x8 = (int64_t)((x23 + 16));
                x24 = 1;
                x26 = (int64_t)((x26 + 16));
            } while (x8 != arg1);
            goto loc_a4609c;
        }
        loc_a46098:
        x24 = 1;
        goto loc_a4609c;
        loc_a45ebc:
        auto call_2_1 = sub_a454d0(arg2, (arg1 - 16), arg0);
        x22 = (int64_t)((arg1 - 16));
        if (((call_2_1) & 1) != 0) {
            sub_14d90ec(&local_8, arg0);
            sub_14d90ec(((char*)(&local_8) + 8), (arg0 + 8));
            sub_14d91c8(arg0, x22);
            sub_14d91c8((arg0 + 8), (arg1 - 8));
            sub_14d91c8(x22, &local_8);
            sub_14d91c8((arg1 - 8), ((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        goto loc_a46098;
        loc_a45f40:
        sub_a45618(arg0, (arg0 + 16), (arg1 - 16), arg2);
        goto loc_a46098;
        loc_a45f58:
        sub_a45b80(arg0, (arg0 + 16), (arg0 + 32), (arg0 + 48), (arg1 - 16), arg2);
        goto loc_a46098;
        loc_a46080:
        sub_a45940(arg0, (arg0 + 16), (arg0 + 32), (arg1 - 16), arg2);
        goto loc_a46098;
        // 0xa45e5c..0xa4610c: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xa7a4c4 (944 bytes, 236 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7a4c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 31);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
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
        auto call_2_1 = sub_5badac((x21 + 8), arg0);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
        }
        auto call_5_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
        if (((call_5_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
                sub_c6f2f8(x21, /* sret_x8= */ &local_20);
                if (((local_40) & 1) == 0) {
                    local_40 = 0;
                } else {
                    *(int32_t*)(local_50) = 0;
                    local_48 = 0;
                }
                sub_5b5f6c(&local_40, 0);
                local_50 = (int64_t)(local_30);
                *(__int128*)(&local_40) = *(__int128*)(&local_20);
            }
        }
        sub_14a4c04(&local_60, "{", &local_40, /* sret_x8= */ &local_20);
        local_18 = 0;
        local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 1.0f); // 0xa7a6c8
        s0 = (float)(*(float*)((char*)(arg0) + 0x18));
        s1 = (float)(1.0f);
        if (s0 > s1) {
            sub_5ba964(&local_8, "[", 24);
        } else {
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xa7a6e8
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, s1); // 0xa7a6f0
                if (s0 >= s1) goto loc_a7a728;
                sub_5ba964(&local_8, "[", 26);
                goto loc_a7a73c;
            }
            sub_5ba964(&local_8, "[", 26);
        }
        loc_a7a73c:
        sub_14a4c04(&local_20, "{", &local_8, /* sret_x8= */ sret_x8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_30_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_30_1);
        if (((local_40) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_31_1);
        }
        if (((local_60) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        loc_a7a728:
        sub_5ba964(&local_8, g_data_0x1c48058, 0);
        goto loc_a7a73c;
        // 0xa7a4c4..0xa7a874: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 55 basic blocks (7 unwind)
    }

    // helper @ 0xc201b8 (572 bytes, 143 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c201b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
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
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_c203f4(x19, 125, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc201b8..0xc203f4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xc61b18 (104 bytes, 26 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c61b18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25824b0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25824b0) = call_1_1;
            auto call_1_2 = sub_11c7604();
            call_1_1->vfunc_8("LevelMutatorModuleProperties", call_1_2, g_data_0xc61be8);
            sub_c61c40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25824b0));
        }
        return x0;
        // 0xc61b18..0xc61b80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc6ef30 (740 bytes, 185 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6ef30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            x20 = (int64_t)("Audio");
            x28 = (int64_t)((sp | 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c6f184;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_c6f06c;
                        goto loc_c6f07c;
                    }
                    auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_17_1);
                    loc_c6f06c:
                    auto call_18_1 = memcpy@plt(x23, x22, x21);
                    x0 = (int64_t)(call_18_1);
                    loc_c6f07c:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                x8 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x22 = (int64_t)(((((local_0) & 1) == 0) ? x28 : local_10));
                if (x8 >= 5) {
                    x0 = (int64_t)(x22);
                    x23 = (int64_t)((x22 + x8));
                    loc_c6f0a8: // loop header
                    if ((x8 - 4) != 0) {
                        auto call_23_1 = memchr@plt(x0, 65);
                        x0 = (int64_t)(call_23_1);
                        x21 = (int64_t)(call_23_1);
                        if (x0 != 0) {
                            auto call_24_1 = memcmp@plt(x21, x20, 5);
                            x0 = (int64_t)(call_24_1);
                            if (((int32_t)(x0)) != 0) {
                                x0 = (int64_t)((x21 + 1));
                                x8 = (int64_t)((x23 - (x21 + 1)));
                                if ((x23 - x0) >= 5) goto loc_c6f0a8;
                                goto loc_c6f0fc;
                            }
                            if (x21 != x23) {
                                if ((x21 - x22) != -1) goto loc_c6f138;
                            }
                        }
                    }
                }
                loc_c6f0fc:
                x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if (((local_0) & 1) != 0) goto loc_c6ef88;
                    *(int64_t*)((char*)(x21) + 0x10) = local_10;
                    *(__int128*)(x21) = *(__int128*)(&local_0);
                    goto loc_c6efe4;
                }
                auto call_32_1 = sub_5ac6ac(sret_x8, sp);
                x0 = (int64_t)(call_32_1);
                loc_c6f138:
                if (((local_0) & 1) != 0) {
                    loc_c6f140:
                    auto call_34_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_34_1);
                }
                loc_c6f148:
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
        }
        return x0;
        loc_c6ef88: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_c6efd0;
                goto loc_c6efe0;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_6_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_c6efd0:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_c6efe0:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_c6efe4: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            if (((local_0) & 1) == 0) {
                goto loc_c6f148;
            }
            goto loc_c6f140;
        }
        throw_length_error_0x5ac64c(x21);
        loc_c6f184:
        throw_length_error_0x5ac64c(sp);
        // 0xc6ef30..0xc6f214: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 56 basic blocks (2 unwind)
    }

    // helper @ 0xc9a72c (224 bytes, 56 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9a72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x24) {
            loc_c9a764: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(arg1);
            x21 = (int64_t)(*(int64_t*)(x23));
            x23 = (int64_t)((x23 + 0x8));
            if (((vcall_1_1) & 1) == 0) {
                if (x24 != x23) goto loc_c9a764;
                goto loc_c9a7c4;
            }
            if (x21 != 0) {
                x21->vfunc_6(63, arg1, /* sret_x8= */ sp);
                sub_14d90ec(sret_x8, sp);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_3);
                goto loc_c9a7cc;
            }
        }
        loc_c9a7c4:
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_c9a7cc:
        return x0;
        // 0xc9a72c..0xc9a80c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xce4ca4 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_943c0c(*(int64_t*)(0x2593760), arg0);
        // 0xce4ca4..0xce4cc0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce7424 (8 bytes, 2 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xce7424..0xce742c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd9f340 (572 bytes, 143 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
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
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_d9f57c(x19, 120, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd9f340..0xd9f57c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xdc05c0 (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc05c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        x0 = (int64_t)((arg0 + 280));
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)x19);
        *(int64_t*)((char*)(arg0) + 0x130) = *(int64_t*)((char*)(arg2) + 0x18);
        return x0;
        // 0xdc05c0..0xdc0624: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10e5598 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e5598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorRiftLevelSetup";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10e5668, 344, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10e5598..0x10e5660: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10e64c0 (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10e64c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_630c14(*(uint16_t*)((char*)(this->ptr_110) + 0x11e));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_123ecf8();
        x21 = (int64_t)(vcall_2_1);
        if (((int32_t)x20) > ((int32_t)(call_2_2))) {
            std::string sso_0 = "RiftLevelSetup";
            auto call_3_1 = sub_ce4ca4(sp);
            x0 = (int64_t)(call_3_1);
            if (((local_0) & 1) == 0) goto loc_10e6634;
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
            goto loc_10e6634;
        }
        sub_123ede8(x21, ((int32_t)x20));
        x8 = (int64_t)(this->ptr_110);
        x9 = (int64_t)((this->ptr_110 + 0x38));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x38)))) & 1) == 0) {
            x22 = (int64_t)((x9 + 1));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x48));
        }
        auto vcall_8_1 = x21->vfunc_3(0xa25d34);
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1));
        x23 = (int64_t)(*(int64_t*)(vcall_8_1));
        x26 = (int64_t)(*(int64_t*)((char*)(vcall_8_1) + 0x8));
        if (x23 != x26) {
            x24 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x22, x24, ((int32_t)x20), x24);
                x23 = (int64_t)((x23 + 48));
            } while (x26 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        auto call_14_1 = sub_10e6800(this);
        x0 = (int64_t)(call_14_1);
        loc_10e6634:
        return x0;
        // 0x10e64c0..0x10e668c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x10e6690 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10e6690(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_62ffc4(this, /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(this);
        if (((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) != 0) {
            auto call_1_1 = sub_62ffc4(/* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
            if (((local_0) & 1) != 0) {
                loc_10e66ec: // loop header
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
            loc_10e66f4: // loop header
            return x0;
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)(this->ptr_110);
        x9 = (int64_t)((this->ptr_110 + 0x38));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x38)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x9);
            if (((local_0) & 1) != 0) goto loc_10e66ec;
            goto loc_10e66f4;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_10e6798;
                goto loc_10e67a8;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_10e6798:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_10e67a8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (((local_0) & 1) != 0) goto loc_10e66ec;
            goto loc_10e66f4;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x10e6690..0x10e67e0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x10e6800 (180 bytes, 45 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e6800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(uint8_t*)((char*)(arg0) + 0x14c) = 1;
        auto call_0_1 = sub_81c54c(arg0);
        x0 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(arg0) + 0x130) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x120) == 0) goto loc_10e6870;
        }
        sub_10e6690(arg0, /* sret_x8= */ sp);
        auto vcall_2_2 = ((RtObject*)((arg0 + 280)))->vfunc_40(sp);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        loc_10e6870:
        return x0;
        // 0x10e6800..0x10e68b4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10e68b4 (5552 bytes, 1388 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10e68b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_m10 = 0, local_m18 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0, local_m58 = 0, local_m5c = 0, local_m78 = 0, local_m79 = 0, local_m80 = 0, local_m81 = 0, local_m88 = 0, local_m90 = 0;
        local_m80 = 0;
        local_m90 = 28;
        *(int64_t*)((char*)(&local_b0) + 0x67) = *(int64_t*)((char*)("DifficultyBox1") + 0x6);
        *(int64_t*)((char*)(&local_b0) + 0x61) = *(int64_t*)("DifficultyBox1");
        local_m81 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(((((int32_t)(this->i32_148)) == 0) ? g_data_0x258ae50 : g_data_0x258ae28), /* sret_x8= */ &local_m50);
        RtWeakPtr_InitNull_0x14d90dc(&local_m10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_m10, &local_m50);
        RtWeakPtr_Reset_0x14d9154(&local_m50);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258ae50, /* sret_x8= */ &local_m50);
        RtWeakPtr_InitNull_0x14d90dc(&local_m18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_m18, &local_m50);
        RtWeakPtr_Reset_0x14d9154(&local_m50);
        sub_81cfe4(this, &local_m90, &local_m10, &local_m18);
        RtWeakPtr_Reset_0x14d9154(&local_m18);
        RtWeakPtr_Reset_0x14d9154(&local_m10);
        x25 = (int64_t)(((int32_t)(arg1)));
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(&local_b0);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        local_m80 = 0;
        local_m90 = 28;
        *(int64_t*)((char*)(x28) + 0x67) = *(int64_t*)((char*)("DifficultyBox2") + 0x6);
        *(int64_t*)((char*)(x28) + 0x61) = *(int64_t*)("DifficultyBox2");
        local_m81 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(((((int32_t)(this->i32_148)) == 1) ? g_data_0x258aea0 : g_data_0x258ae78), /* sret_x8= */ &local_m50);
        RtWeakPtr_InitNull_0x14d90dc(&local_m20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_m20, &local_m50);
        RtWeakPtr_Reset_0x14d9154(&local_m50);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258aea0, /* sret_x8= */ &local_m50);
        RtWeakPtr_InitNull_0x14d90dc(&local_m28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_m28, &local_m50);
        RtWeakPtr_Reset_0x14d9154(&local_m50);
        sub_81cfe4(this, &local_m90, &local_m20, &local_m28);
        RtWeakPtr_Reset_0x14d9154(&local_m28);
        RtWeakPtr_Reset_0x14d9154(&local_m20);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        local_m80 = 0;
        local_m90 = 28;
        *(int64_t*)((char*)(x28) + 0x67) = *(int64_t*)((char*)("DifficultyBox3") + 0x6);
        *(int64_t*)((char*)(x28) + 0x61) = *(int64_t*)("DifficultyBox3");
        local_m81 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(((((int32_t)(this->i32_148)) == 2) ? g_data_0x258aef0 : g_data_0x258aec8), /* sret_x8= */ &local_m50);
        RtWeakPtr_InitNull_0x14d90dc(&local_m30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_m30, &local_m50);
        RtWeakPtr_Reset_0x14d9154(&local_m50);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258aef0, /* sret_x8= */ &local_m50);
        RtWeakPtr_InitNull_0x14d90dc(&local_m38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_m38, &local_m50);
        RtWeakPtr_Reset_0x14d9154(&local_m50);
        sub_81cfe4(this, &local_m90, &local_m30, &local_m38);
        RtWeakPtr_Reset_0x14d9154(&local_m38);
        RtWeakPtr_Reset_0x14d9154(&local_m30);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        local_m90 = 34;
        *(__int128*)((char*)(x28) + 0x61) = *(__int128*)("BackupRewardImage");
        *(uint16_t*)((char*)(x28) + 0x71) = 101;
        auto call_6_1 = sub_125bf1c(this->ptr_e8, &local_m90);
        x23 = (int64_t)(call_6_1);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        local_m90 = 44;
        *(__int128*)((char*)(x28) + 0x61) = *(__int128*)("BackupRewardSeedPacket");
        *(int64_t*)((char*)(x28) + 0x6f) = *(int64_t*)((char*)("BackupRewardSeedPacket") + 0xe);
        local_m79 = 0;
        auto call_8_1 = sub_125bf1c(this->ptr_e8, &local_m90);
        x24 = (int64_t)(call_8_1);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m90 = 22;
        local_m80 = 0;
        *(int32_t*)((char*)(x28) + 0x69) = 0x746e61;
        *(int64_t*)((char*)(x28) + 0x61) = *(int64_t*)("BackupPlant");
        auto call_10_1 = sub_125bf1c(this->ptr_e8, &local_m90);
        x21 = (int64_t)(call_10_1);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        x23->vfunc_44(0);
        x24->vfunc_44(0);
        x21->vfunc_44(0);
        auto call_12_4 = sub_62d6a4();
        if (((call_12_4) & 1) != 0) {
            local_m90 = 0;
            local_m88 = 0;
            local_m50 = 0;
            local_m90 = 30;
            local_m88 = (int64_t)(*(int64_t*)((char*)("ZPSRewardAmount") + 0x7));
            local_m80 = 0;
            *(int64_t*)((char*)(x28) + 0x61) = *(int64_t*)("ZPSRewardAmount");
            local_m80 = 0;
            local_m40 = 0;
            sub_5b5b84(&local_m50, g_data_0x1c48058, 0);
            sub_81c924(this, &local_m90, &local_m50);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            local_m80 = 0;
            local_m90 = 28;
            *(int64_t*)((char*)(x28) + 0x61) = *(int64_t*)("ZPSRewardTitle");
            *(int64_t*)((char*)(x28) + 0x67) = *(int64_t*)((char*)("ZPSRewardTitle") + 0x6);
            local_m81 = 0;
            sub_14a2f54("[", /* sret_x8= */ &local_m50);
            sub_81c924(this, &local_m90, &local_m50);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            auto call_21_1 = sub_62d9b4();
            local_m90 = 0;
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 36;
            *(uint16_t*)((char*)(x28) + 0x71) = 29806;
            *(__int128*)((char*)(x28) + 0x61) = *(__int128*)("BackupRewardAmount");
            sub_14d5980("x", *(int32_t*)((char*)(call_21_1) + 0x58), /* sret_x8= */ &local_m50);
            sub_81c924(this, &local_m90, &local_m50);
            x22 = (int64_t)(call_21_1);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            local_m90 = 0;
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 14;
            *(int64_t*)((char*)(x28) + 0x61) = 0x6e6f634953505a;
            sub_81cc84(this, &local_m90, 0);
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            x20 = (int64_t)(*(int32_t*)((char*)(x22) + 0x20));
            if (((int32_t)(x20)) == 17) goto loc_10e6f34;
            if (((int32_t)x20) != 24) goto loc_10e6f4c;
            x24->vfunc_44(1);
            local_m90 = 0;
            local_m88 = 0;
            local_m80 = 0;
            local_m78 = 0x1010000;
            local_m5c = -1;
            *(int64_t*)((char*)(x28) + 0x8c) = 0xffffffffffffffff;
            *(int64_t*)((char*)(x28) + 0x84) = 0xffffffffffffffff;
            *(int64_t*)((char*)(x28) + 0x7c) = 0xffffffffffffffff;
            local_m58 = 0;
            x8 = (int64_t)((x22 + 40));
            if (&local_m90 != x8) {
                auto v30_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x38) : (x8 + 1));
                auto v30_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x28)) >> 1) : *(int64_t*)((char*)(x22) + 0x30));
                sub_5afa28(&local_m90, v30_1, v30_2);
            }
            sub_91be80(x24, &local_m90);
            goto loc_10e6f20;
        }
        local_m90 = 0;
        local_m88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_m90 = 30;
        local_m88 = (int64_t)(*(int64_t*)((char*)("ZPSRewardAmount") + 0x7));
        local_m80 = 0;
        *(int64_t*)((char*)(x28) + 0x61) = *(int64_t*)("ZPSRewardAmount");
        local_m80 = 0;
        local_a0 = 0;
        sub_5b5b84(&local_90, "+", 14);
        auto call_32_2 = sub_62d654(this->i32_148);
        sub_14a4dc8(&local_90, "{", ((int32_t)(call_32_2)), /* sret_x8= */ &local_m50);
        sub_81c924(this, &local_m90, &local_m50);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        loc_10e6f20:
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        loc_10e72a4:
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        local_90 = 0;
        local_98 = 0;
        local_m90 = 24;
        *(int32_t*)((char*)(x28) + 0x69) = 0x6e6f7474;
        *(int64_t*)((char*)(x28) + 0x61) = *(int64_t*)("AcceptButton");
        local_a0 = 0;
        sub_5b5b84(&local_90, "[", 17);
        auto call_88_2 = sub_630c14(*(uint16_t*)((char*)(this->ptr_110) + 0x11e));
        sub_14a4dc8(&local_90, "{", ((int32_t)(call_88_2)), /* sret_x8= */ &local_m50);
        sub_81d10c(this, &local_m90, &local_m50);
        if (((local_m50) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_10e7490;
            loc_10e7334: // loop header
            if (((local_m90) & 1) != 0) {
                loc_10e733c: // loop header
                operator_delete@plt(local_m80);
            }
            loc_10e7344: // loop header
            local_m90 = 0;
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 20;
            *(uint16_t*)((char*)(x28) + 0x69) = 31073;
            *(int64_t*)((char*)(x28) + 0x61) = *(int64_t*)("ZPSDisplay");
            auto call_92_1 = sub_125bf1c(this->ptr_e8, &local_m90);
            x21 = (int64_t)(this->ptr_e8);
            x23 = (int64_t)(call_92_1);
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            local_m90 = 0;
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 34;
            *(__int128*)((char*)(x28) + 0x61) = *(__int128*)("FirstClearRewards");
            *(uint16_t*)((char*)(x28) + 0x71) = 115;
            auto call_94_1 = sub_125bf1c(x21, &local_m90);
            x0 = (int64_t)(call_94_1);
            x22 = (int64_t)(call_94_1);
            if (((local_m90) & 1) != 0) {
                auto call_95_1 = operator_delete@plt(local_m80);
                x0 = (int64_t)(call_95_1);
            }
            if (x23 == 0) goto loc_10e7550;
            auto call_97_1 = sub_10e7e64(this, ((int32_t)x25));
            if (((call_97_1) & 1) == 0) goto loc_10e74a4;
            auto call_98_1 = sub_6d0e74(*(int64_t*)(0x25a4618), -114);
            auto call_98_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            x23->vfunc_55(((int32_t)(((int32_t)(call_98_1)))), ((int32_t)(call_98_2)));
            x22->vfunc_44(1);
            local_m90 = 0;
            local_m88 = 0;
            local_m90 = 18;
            local_m80 = 0;
            *(uint16_t*)((char*)(x28) + 0x69) = 114;
            *(int64_t*)((char*)(x28) + 0x61) = *(int64_t*)("Separator");
            auto call_98_5 = sub_81cc84(this, &local_m90, 1);
            x0 = (int64_t)(call_98_5);
            goto loc_10e7540;
        }
        operator_delete@plt(local_m40);
        if (((local_90) & 1) == 0) goto loc_10e7334;
        loc_10e7490:
        operator_delete@plt(local_a0);
        if (((local_m90) & 1) != 0) goto loc_10e733c;
        goto loc_10e7344;
        loc_10e6f34:
        local_18 = (int64_t)(((int32_t)x25));
        x20 = (int64_t)((x22 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
        } else {
        }
        atoi@plt();
        auto call_44_2 = sub_14a0984();
        x23 = (int64_t)(call_44_2);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x24 == 0) {
            auto call_45_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_45_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x20) = 0;
            *(int64_t*)((call_45_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_45_1;
            *(int64_t*)((char*)(call_45_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_45_1) + 0x38) = 0;
            *(int64_t*)(call_45_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_45_1) + 0x8) = (call_45_1 + 0x10);
            *(int32_t*)((char*)(call_45_1) + 0x3c) = -1;
            x24 = (int64_t)(call_45_1);
        }
        auto call_46_1 = sub_5badac((x24 + 8), (x23 + 40));
        x25 = (int64_t)(call_46_1);
        if ((x24 + 16) != x25) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_m50, (x25 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x24 = (int64_t)RtWeakPtr_Resolve(&local_m50);
        local_100 = 0;
        local_f0 = 0;
        x8 = (int64_t)((x25 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_100 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)((char*)(x28) + 0x40) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_10e7b2c;
            x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_f0 | 1));
                if (x24 != 0) goto loc_10e711c;
                goto loc_10e712c;
            }
            auto call_59_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_f0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_59_1);
            x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
            loc_10e711c:
            memcpy@plt(x26, x25, x24);
            loc_10e712c:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        sub_125eb40(x21, &local_f0);
        x25 = (int64_t)(local_18);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        local_e0 = 0;
        local_d0 = 0;
        x8 = (int64_t)((x23 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)((char*)(x28) + 0x20) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x48));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_10e7b34;
            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_d0 = (int64_t)(((int32_t)((x24 << 1))));
                x25 = (int64_t)((&local_d0 | 1));
                if (x24 != 0) goto loc_10e71c8;
                goto loc_10e71d8;
            }
            auto call_70_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_d0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_70_1);
            loc_10e71c8:
            memcpy@plt(x25, x23, x24);
            loc_10e71d8:
            *(uint8_t*)((char*)(x25) + x24) = 0;
            x25 = (int64_t)(local_18);
        }
        local_c0 = 0;
        local_b0 = 0;
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_c0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(x28) = *(__int128*)(x20);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_10e7b3c;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x38));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_b0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_b0 | 1));
                if (x23 != 0) goto loc_10e7258;
                goto loc_10e7268;
            }
            auto call_79_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_b0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_79_1);
            x25 = (int64_t)(local_18);
            loc_10e7258:
            memcpy@plt(x24, x22, x23);
            loc_10e7268:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        sub_125ed88(x21, &local_d0, &local_b0);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        loc_10e72a0:
        RtWeakPtr_Reset_0x14d9154();
        goto loc_10e72a4;
        loc_10e6f4c:
        x23->vfunc_44(1);
        sub_1292084(&local_m50, x22, /* sret_x8= */ &local_m90);
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, &local_m90);
        sub_1421460(x23, &local_a8);
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        if (((int32_t)x20) == 23) {
            *(int32_t*)((char*)(x23) + 0x28c) = ((int32_t)(0x3f4ccccd /* 0.8f */));
        }
        goto loc_10e72a0;
        loc_10e74a4:
        auto call_102_1 = sub_10e7f14(this, ((int32_t)x25));
        x0 = (int64_t)(call_102_1);
        if (((x0) & 1) != 0) {
            auto call_103_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 114);
            auto call_103_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            x23->vfunc_55(((int32_t)(((int32_t)(call_103_1)))), ((int32_t)(call_103_2)));
            x22->vfunc_44(0);
            local_m90 = 0;
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 18;
            *(uint16_t*)((char*)(x28) + 0x69) = 114;
            *(int64_t*)((char*)(x28) + 0x61) = *(int64_t*)("Separator");
            auto call_103_5 = sub_81cc84(this, &local_m90, 0);
            x0 = (int64_t)(call_103_5);
            loc_10e7540:
            if (((local_m90) & 1) != 0) {
                auto call_105_1 = operator_delete@plt(local_m80);
                x0 = (int64_t)(call_105_1);
            }
        }
        loc_10e7550:
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x70))) != 0) {
            auto call_107_1 = sub_631a3c(*(uint16_t*)((char*)(this->ptr_110) + 0x11e), this->i32_148);
            local_m90 = 44;
            *(__int128*)((char*)(x28) + 0x61) = *(__int128*)("FirstClearRewardAmount");
            *(int64_t*)((char*)(x28) + 0x6f) = *(int64_t*)((char*)("FirstClearRewardAmount") + 0xe);
            local_m79 = 0;
            sub_631db0(/* sret_x8= */ &local_m50);
            sub_81c924(this, &local_m90, &local_m50);
            x23 = (int64_t)(call_107_1);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            local_m90 = 0;
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 40;
            *(int32_t*)((char*)(x28) + 0x71) = 0x74656b63;
            *(__int128*)((char*)(x28) + 0x61) = *(__int128*)("FirstClearSeedPacket");
            auto call_111_1 = sub_125bf1c(x21, &local_m90);
            x20 = (int64_t)(*(int32_t*)((char*)(x23) + 0x20));
            x26 = (int64_t)(call_111_1);
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            local_m80 = 0;
            local_m90 = 28;
            *(int64_t*)((char*)(x28) + 0x61) = *(int64_t*)("FirstClearIcon");
            *(int64_t*)((char*)(x28) + 0x67) = *(int64_t*)((char*)("FirstClearIcon") + 0x6);
            local_m81 = 0;
            auto call_113_1 = sub_125bf1c(this->ptr_e8, &local_m90);
            x21 = (int64_t)(call_113_1);
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            local_m90 = 0;
            local_m88 = 0;
            local_m90 = 30;
            local_m88 = (int64_t)(*(int64_t*)((char*)("FirstClearPlant") + 0x7));
            local_m80 = 0;
            *(int64_t*)((char*)(x28) + 0x61) = *(int64_t*)("FirstClearPlant");
            local_m80 = 0;
            auto call_115_1 = sub_125bf1c(this->ptr_e8, &local_m90);
            x22 = (int64_t)(call_115_1);
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            if (((int32_t)x20) == 24) {
                local_m90 = 0;
                local_m88 = 0;
                local_m80 = 0;
                local_m78 = 0x1010000;
                local_m5c = -1;
                *(int64_t*)((char*)(x28) + 0x8c) = 0xffffffffffffffff;
                *(int64_t*)((char*)(x28) + 0x84) = 0xffffffffffffffff;
                *(int64_t*)((char*)(x28) + 0x7c) = 0xffffffffffffffff;
                local_m58 = 0;
                x8 = (int64_t)((x23 + 40));
                if (&local_m90 != x8) {
                    auto v119_1 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x38) : (x8 + 1));
                    auto v119_2 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x28)) >> 1) : *(int64_t*)((char*)(x23) + 0x30));
                    sub_5afa28(&local_m90, v119_1, v119_2);
                }
                sub_91be80(x26, &local_m90);
                if (((local_m90) & 1) == 0) goto loc_10e7aa4;
                operator_delete@plt(local_m80);
                goto loc_10e7aa4;
            }
            if (((int32_t)x20) == 17) {
                x24 = (int64_t)((x23 + 0x28));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) goto loc_10e77a4;
                goto loc_10e77a8;
            }
            sub_1292084(&local_m50, x23, /* sret_x8= */ &local_m90);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_m90);
            sub_1421460(x21, &local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (((int32_t)x20) == 23) {
                *(int32_t*)((char*)(x21) + 0x28c) = ((int32_t)(0x3f4ccccd /* 0.8f */));
            }
            loc_10e7aa0:
            RtWeakPtr_Reset_0x14d9154();
            loc_10e7aa4:
            x21->vfunc_44((((int32_t)((((int32_t)((((int32_t)x20) == 24))) ^ ((int32_t)((((int32_t)x20) == 17)))))) ^ 1));
            x26->vfunc_44(((int32_t)((((int32_t)x20) == 24))));
            auto vcall_173_3 = x22->vfunc_44(((int32_t)((((int32_t)x20) == 17))));
            x0 = (int64_t)(vcall_173_3);
        }
        this->u8_14c = 0;
        return x0;
        loc_10e77a4:
        loc_10e77a8:
        atoi@plt();
        auto call_129_2 = sub_14a0984();
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x28 = (int64_t)(call_129_2);
        if (x25 == 0) {
            auto call_130_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_130_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_130_1) + 0x20) = 0;
            *(int64_t*)((call_130_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x26) + 0x18) = call_130_1;
            *(int64_t*)((char*)(call_130_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_130_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_130_1) + 0x38) = 0;
            *(int64_t*)(call_130_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_130_1) + 0x8) = (call_130_1 + 0x10);
            *(int32_t*)((char*)(call_130_1) + 0x3c) = -1;
            x25 = (int64_t)(call_130_1);
        }
        auto call_131_1 = sub_5badac((x25 + 8), (x28 + 40));
        x26 = (int64_t)(call_131_1);
        if ((x25 + 16) != x26) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_m50, (x26 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x25 = (int64_t)RtWeakPtr_Resolve(&local_m50);
        local_80 = 0;
        local_70 = 0;
        x8 = (int64_t)((x26 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_80 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_10e7b44;
            x26 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x25 << 1))));
                x27 = (int64_t)((&local_70 | 1));
                if (x25 != 0) goto loc_10e7910;
                goto loc_10e7920;
            }
            auto call_144_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(call_144_1);
            x28 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_10e7910:
            memcpy@plt(x27, x26, x25);
            loc_10e7920:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        sub_125eb40(x22, &local_70);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)((x28 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(x28) + 0x48));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_10e7b4c;
            x28 = (int64_t)(*(int64_t*)((char*)(x28) + 0x50));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x25 << 1))));
                x26 = (int64_t)((&local_50 | 1));
                if (x25 != 0) goto loc_10e79c8;
                goto loc_10e79d8;
            }
            auto call_155_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_155_1);
            x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_10e79c8:
            memcpy@plt(x26, x28, x25);
            loc_10e79d8:
            *(uint8_t*)((char*)(x26) + x25) = 0;
        }
        local_40 = 0;
        local_30 = 0;
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x24);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_10e7b54;
            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x38));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x24 << 1))));
                x25 = (int64_t)((&local_30 | 1));
                if (x24 != 0) goto loc_10e7a58;
                goto loc_10e7a68;
            }
            auto call_164_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_164_1);
            x26 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
            loc_10e7a58:
            memcpy@plt(x25, x23, x24);
            loc_10e7a68:
            *(uint8_t*)((char*)(x25) + x24) = 0;
        }
        sub_125ed88(x22, &local_50, &local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        goto loc_10e7aa0;
        loc_10e7b2c:
        throw_length_error_0x5ac64c(&local_f0);
        loc_10e7b34:
        throw_length_error_0x5ac64c(&local_d0);
        loc_10e7b3c:
        throw_length_error_0x5ac64c(&local_b0);
        loc_10e7b44:
        throw_length_error_0x5ac64c(&local_70);
        loc_10e7b4c:
        throw_length_error_0x5ac64c(&local_50);
        loc_10e7b54:
        throw_length_error_0x5ac64c(&local_30);
        // 0x10e68b4..0x10e7e64: 1388 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 287 basic blocks (56 unwind)
    }

    // helper @ 0x10e7e64 (176 bytes, 44 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e7e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_123f7f8(vcall_2_1, *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + 0x11e), *(int32_t*)((char*)(arg0) + 0x148));
        x21 = (int64_t)(((int32_t)(call_2_2)));
        x22 = (int64_t)(vcall_2_1);
        if (((int32_t)x19) != -1) {
            auto call_3_1 = sub_123f7f8(x22, *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + 0x11e), ((int32_t)x19));
            x0 = (int64_t)(call_3_1);
        } else {
            x0 = 1;
        }
        return (((int32_t)((((int32_t)x0) & (~((int32_t)x21))))) & 1);
        // 0x10e7e64..0x10e7f14: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10e7f14 (180 bytes, 45 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10e7f14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_123f7f8(vcall_2_1, *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + 0x11e), *(int32_t*)((char*)(arg0) + 0x148));
        x21 = (int64_t)(((int32_t)(call_2_2)));
        x22 = (int64_t)(vcall_2_1);
        if (((int32_t)x19) != -1) {
            auto call_3_1 = sub_123f7f8(x22, *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + 0x11e), ((int32_t)x19));
            x8 = (int64_t)((((int32_t)(call_3_1)) ^ 1));
        } else {
            x8 = 0;
        }
        return (((int32_t)((((int32_t)x21) & ((int32_t)x8)))) & 1);
        // 0x10e7f14..0x10e7fc8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x111b374 (148 bytes, 37 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x9 = 0;
        float s0 = 0.0f;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x64))) != 0) {
            return time@plt(0);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x50), 0.0f); // 0x111b3a0
        s0 = (float)(*(float*)((char*)(arg0) + 0x50));
        if (s0 != 0.0f) {
            auto v3_1 = ((*(int64_t*)((char*)(arg0) + 0x58) == 0) ? (*(int64_t*)((char*)(arg0) + 0x48) + ((int64_t)(*(float*)((char*)(arg0) + 0x60)))) : *(int64_t*)((char*)(arg0) + 0x58));
            x9 = (int64_t)(((int64_t)roundf((*(float*)((char*)(arg0) + 0x18) - s0)))); // 0x111b3cc
            x0 = (int64_t)((v3_1 + x9));
        } else {
            auto call_4_1 = time@plt(0);
            auto call_4_2 = sub_1457edc();
            x0 = (int64_t)(((int64_t)((*(float*)((char*)(arg0) + 0x60) + ((float)((int64_t)((call_4_2 + call_4_1))))))));
        }
        return x0;
        // 0x111b374..0x111b408: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x11c7220 (64 bytes, 16 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c7220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != *(int64_t*)((char*)(x0) + 0x68)) {
            x10 = (int64_t)(x9);
            do {
                bool cond_2 = (((int32_t)(*(int32_t*)(x10))) == ((int32_t)x1));
                x10 = (int64_t)((x10 + 0x8));
                if (cond_2) {
                    return *(int32_t*)((x9 + 4));
                }
                x9 = (int64_t)(x10);
            } while (x8 != x9);
        }
        return *(int32_t*)((x0 + 88));
        // 0x11c7220..0x11c7260: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x123ecf8 (8 bytes, 2 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ecf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x138);
        // 0x123ecf8..0x123ed00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123ede8 (412 bytes, 103 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ede8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))) : ((int32_t)(arg1)));
        auto call_0_2 = sub_62d074(arg0);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(v0_1);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x138))) >= ((int32_t)(call_0_2))) {
            auto call_1_1 = sub_62d074();
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))) - ((int32_t)x21)))) < ((int32_t)(call_1_1))) {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b374(x20);
                sub_1456d30(arg0, call_4_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x20 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_5_1);
                }
                auto call_6_1 = sub_111b374(x20);
                sub_1456d04(arg0, call_6_1);
            }
        }
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))) - ((int32_t)x21))));
        auto vcall_7_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cd4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_7_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
        if (x20 != x22) {
            x21 = (int64_t)((-((int32_t)x21)));
            do {
                x20->vfunc_5(((int32_t)x21), 0);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123ede8..0x123ef84: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x123f71c (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f71c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x410);
        // 0x123f71c..0x123f724: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f7f8 (80 bytes, 20 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) != 2) {
            if (((int32_t)x2) == 1) goto loc_123f81c;
            if (((int32_t)x2) != 0) {
                return 0;
            }
            x8 = (int64_t)((x0 + 1008));
            goto loc_123f820;
        }
        x8 = (int64_t)((x0 + 1024));
        loc_123f820:
        return ((*(int64_t*)(x8) & ((int32_t)((1 << (((int32_t)((((int32_t)x1) - 1))) & 31))))) != 0);
        loc_123f81c:
        x8 = (int64_t)((x0 + 1016));
        goto loc_123f820;
        // 0x123f7f8..0x123f848: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1243f7c (56 bytes, 14 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243f7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (x8 == x9) {
        } else {
            loc_1243f9c:
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) goto loc_1243f90;
        }
        do {
            return (x8 != x9);
            loc_1243f90: // loop header
            x9 = (int64_t)((x9 + 4));
        } while (x8 == x9);
        goto loc_1243f9c;
        // 0x1243f7c..0x1243fb4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x125eb40 (584 bytes, 146 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125eb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 664));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(call_4_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_c6ef30(x20, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 752));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
            x21 = (int64_t)((arg0 + 760));
            if (x8 == x23) goto loc_125ecc4;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(x20));
            goto loc_125ecc8;
        }
        x21 = (int64_t)((arg0 + 760));
        loc_125ecd8:
        *(int64_t*)((char*)(arg0) + 0x2f0) = local_0;
        *(int64_t*)(x21) = local_8;
        *(int64_t*)((char*)(arg0) + 0x300) = local_10;
        sub_956c78(*(int64_t*)(0x2593760), x20);
        arg0->vfunc_103();
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_21_3);
        return x0;
        loc_125ecc4:
        x0 = (int64_t)(x23);
        loc_125ecc8:
        *(int64_t*)(x21) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        goto loc_125ecd8;
        // 0x125eb40..0x125ed88: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x125ed88 (896 bytes, 224 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125ed88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 688));
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        x20 = (int64_t)((arg0 + 712));
        if (x20 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
        }
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((call_5_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
            *(int64_t*)(call_5_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
            *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
            x21 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_5badac((x21 + 8), (arg0 + 664));
        x22 = (int64_t)(call_6_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_c6ef30(x21, /* sret_x8= */ &local_8);
        if (x22 != 0) {
            x8 = (int64_t)(local_30);
            x21 = (int64_t)(((char*)(&local_28) + 8));
            if (x8 == x22) goto loc_125ef48;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(local_28);
            goto loc_125ef4c;
        }
        x21 = (int64_t)(((char*)(&local_28) + 8));
        loc_125ef5c:
        local_28 = (int64_t)(local_8);
        *(int64_t*)(x21) = local_10;
        local_38 = (int64_t)(local_18);
        auto v23_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c8))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x2d8) : (x20 + 1));
        auto call_23_2 = sub_14d0ec8(v23_1, &local_8);
        if (((call_23_2) & 1) != 0) {
            auto call_24_1 = sub_14a0984(local_8);
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                    if (&local_28 != (x0 + 112)) {
                        sub_644574(&local_28, *(int64_t*)((char*)(x0) + 0x70), *(int64_t*)((char*)(x0) + 0x78));
                    }
                }
            }
        }
        x20 = (int64_t)((arg0 + 752));
        if (x20 != &local_28) {
            sub_644574(x20, local_28, local_30);
        }
        sub_956c78(*(int64_t*)(0x2593760), x20);
        arg0->vfunc_103();
        auto call_30_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_30_3);
        if (arg0 != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_28);
                goto loc_125f048;
            }
            x0 = (int64_t)(arg0);
            loc_125f048:
            auto call_38_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_125ef48:
        x0 = (int64_t)(x22);
        loc_125ef4c:
        operator_delete@plt(x0);
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        goto loc_125ef5c;
        // 0x125ed88..0x125f108: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // helper @ 0x1292084 (20 bytes, 5 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1292098(arg0, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))), (arg1 + 40), *(int32_t*)((char*)(arg1) + 0x58));
        // 0x1292084..0x1292098: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1292098 (460 bytes, 115 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_6 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x1)) == 12) {
            auto call_1_1 = sub_12c5dc4(((((int32_t)x20) >= 3) ? ((int32_t)(((((int32_t)x20) < 11) ? 2 : (2 + 1)))) : (0 + 1)), /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            local_6 = 0;
            local_4 = 0;
            local_0 = 0;
            local_8 = (int64_t)(((int32_t)x1));
            local_20 = 0;
            local_10 = 0;
            x0 = (int64_t)(((char*)(&local_8) + 8));
            x8 = (int64_t)(&local_8);
            if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x2);
                x8 = (int64_t)((x8 + 32));
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1292220;
                x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_129217c;
                    goto loc_129218c;
                }
                auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_8_1);
                loc_129217c:
                memcpy@plt(x23, x22, x21);
                loc_129218c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                x8 = (int64_t)(((char*)(&local_8) + 32));
            }
            local_28 = 0;
            local_38 = 0;
            local_28 = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(uint8_t*)((char*)(x8) + 0x7) = ((int32_t)(local_6));
            *(uint16_t*)((char*)(x8) + 0x5) = ((int32_t)(local_4));
            *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)(local_0));
            auto call_11_1 = sub_12c5b80(&local_8, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_11_1);
            if (((local_28) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_12_1);
            }
            if (((local_10) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        loc_1292220:
        throw_length_error_0x5ac64c();
        // 0x1292098..0x1292264: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x132188c (80 bytes, 20 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132188c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorDifficultyModifierFullScrollWidget + 840)), 1, (&vtable_AdaptorDifficultyModifierFullScrollWidget + 928));
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorDifficultyModifierFullScrollWidget;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        return call_0_1;
        // 0x132188c..0x13218dc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456d04 (44 bytes, 11 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int64_t*)((char*)(call_0_1) + 0x208) = (arg1 - *(int64_t*)((char*)(call_0_1) + 0x210));
        return sub_1453978();
        // 0x1456d04..0x1456d30: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456d30 (36 bytes, 9 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int64_t*)((char*)(call_0_1) + 0x210) = arg1;
        return sub_1453978();
        // 0x1456d30..0x1456d54: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (101 slots of 0x2494530) ---
    //   [0] 0x10e54a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10e5660  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10e57f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x10e5990  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0x10e67e8  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x10e6330  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x10e5b40  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x10e5c5c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x10e627c  own implementation (rendered above); introduced by HotUIAdaptor
};
