// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustPointOfLossDialog | VTable: 0x242c270 (103 virtual slots) | type_info 0x242c630 | sizeof: 0x210 (528 bytes)
// C++ name: AdaptorJoustPointOfLossDialog
// Inheritance (RTTI primary bases): AdaptorJoustPointOfLossDialog -> AdaptorPointOfLossDialog -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x242c5b8 (offset_to_top -184, 9 slots): 0xd4ebf0, 0xd4ed4c, 0x5afa00, 0x5afa04, 0xd4ee84, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x242c610 (offset_to_top -192, 4 slots): 0xd4ec64, 0xd4edc8, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustPointOfLossDialog : public AdaptorPointOfLossDialog {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_148; // +0x148
    int64_t ptr_200; // +0x200

    // vtable[0] @ 0xd4e7ec (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustPointOfLossDialog"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25846b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25846b0) = call_1_1;
            auto call_1_2 = AdaptorPointOfLossDialog_getRtClass_0x6eb974();
            call_1_1->vfunc_8("AdaptorJoustPointOfLossDialog", call_1_2, &AdaptorJoustPointOfLossDialog_construct_0xd4e854);
            AdaptorJoustPointOfLossDialog_registerClass_0xd4e8bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25846b0));
        }
        return x0;
        // 0xd4e7ec..0xd4e854: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd4e99c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd4e99c..0xd4e9a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd4eb80 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustPointOfLossDialog + 856)), 1, (&vtable_AdaptorJoustPointOfLossDialog + 944));
        this->vtable = &vtable_AdaptorJoustPointOfLossDialog;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_200);
        if ((this + 480) != x0) {
            if (x0 == 0) goto loc_d4ebe0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_d4ebdc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_d4ebdc:
        ((auto(*)(...))(x8))(x0);
        loc_d4ebe0:
        return AdaptorPointOfLossDialog_vfunc_2_0x6ebd8c(this);
        // 0xd4eb80..0xd4ebf0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd4ecd4 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustPointOfLossDialog + 856)), 1, (&vtable_AdaptorJoustPointOfLossDialog + 944));
        this->vtable = &vtable_AdaptorJoustPointOfLossDialog;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_200);
        if ((this + 480) != x0) {
            if (x0 == 0) goto loc_d4ed34;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_d4ed30;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_d4ed30:
        ((auto(*)(...))(x8))(x0);
        loc_d4ed34:
        AdaptorPointOfLossDialog_vfunc_2_0x6ebd8c(this);
        return operator_delete@plt(this);
        // 0xd4ecd4..0xd4ed4c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xd4ee40 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = AdaptorPointOfLossDialog_vfunc_94_0x6ec23c(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(((int32_t)(arg1)))) == 5) {
            return this->vfunc_102() /* AdaptorJoustPointOfLossDialog::vfunc_102 */;
        }
        return x0;
        // 0xd4ee40..0xd4ee84: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xd4f3f0 (244 bytes, 61 instructions)
    // strings: ["JoustPointOfLossDialog"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x8 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_0 = "JoustPointOfLossDialog";
        auto call_2_1 = sub_d1c3c8(x8, sp);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        auto vcall_4_2 = this->vfunc_101() /* AdaptorJoustPointOfLossDialog::vfunc_101 */;
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0xd4f3f0..0xd4f4e4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[101] @ 0xd4f1cc (548 bytes, 137 instructions)
    // strings: ["ConfirmPlayButton","DialogCallToActionCurrentScore","DialogCallToActionTargetScore"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = AdaptorPointOfLossDialog_vfunc_101_0x6ec4d4(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            std::string sso_20 = "ConfirmPlayButton";
            auto call_1_1 = sub_125bf1c(x19, &sso_20);
            x21 = (int64_t)(call_1_1);
            sub_a3b324(x21, 5, (this + 184));
            auto call_3_2 = sub_74e934();
            x0 = (int64_t)(call_3_2);
            if (((x0) & 1) != 0) {
                auto call_4_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_4_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_4_1) + 0xe) = *(__int128*)((char*)("DialogCallToActionCurrentScore") + 0xe);
                *(__int128*)(call_4_1) = *(__int128*)("DialogCallToActionCurrentScore");
                *(uint8_t*)((char*)(call_4_1) + 0x1e) = 0;
                auto call_4_2 = sub_125bf1c(x19, &local_20);
                x20 = (int64_t)(call_4_2);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                sub_74b864();
                sub_14d296c(/* sret_x8= */ &local_20);
                x20->vfunc_103(&local_20);
                local_0 = 0;
                local_10 = 0;
                auto call_6_4 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_4);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_6_4) + 0xd) = *(__int128*)((char*)("DialogCallToActionTargetScore") + 0xd);
                *(__int128*)(call_6_4) = *(__int128*)("DialogCallToActionTargetScore");
                *(uint8_t*)((char*)(call_6_4) + 0x1d) = 0;
                auto call_6_5 = sub_125bf1c(x19, sp);
                x19 = (int64_t)(call_6_5);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_74e8fc();
                sub_14d296c(/* sret_x8= */ sp);
                auto vcall_8_3 = x19->vfunc_103(sp);
                x0 = (int64_t)(vcall_8_3);
                if (((local_0) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_9_1);
                }
                if (((local_20) & 1) != 0) {
                    auto call_11_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        // 0xd4f1cc..0xd4f3f0: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // vtable[102] @ 0xd4eecc (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_200);
        if (x0 != 0) {
            return x0->vfunc_6();
        }
        return x0;
        // 0xd4eecc..0xd4eee4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6ebd34 (88 bytes, 22 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ebd34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPointOfLossDialog + 856)), 1, (&vtable_AdaptorPointOfLossDialog + 944));
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorPointOfLossDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(uint8_t*)((char*)(arg0) + 0x119) = 0;
        return call_0_1;
        // 0x6ebd34..0x6ebd8c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74b864 (52 bytes, 13 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelScoringSubsystem_getRtClass_0x6dec30();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        return *(int64_t*)((char*)(call_0_3) + 0x18);
        // 0x74b864..0x74b898: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74e8fc (56 bytes, 14 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelReplaySubsystem_getRtClass_0x1303eb0();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        }
        return x0;
        // 0x74e8fc..0x74e934: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd4e784 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto AdaptorJoustPointOfLossDialog_getRtClass_0xd4e784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25846b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25846b0) = call_1_1;
            auto call_1_2 = AdaptorPointOfLossDialog_getRtClass_0x6eb974();
            call_1_1->vfunc_8("AdaptorJoustPointOfLossDialog", call_1_2, &AdaptorJoustPointOfLossDialog_construct_0xd4e854);
            AdaptorJoustPointOfLossDialog_registerClass_0xd4e8bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25846b0));
        }
        return x0;
        // 0xd4e784..0xd4e7ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd4e854 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorJoustPointOfLossDialog_construct_0xd4e854(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(528);
        sub_6ebd34();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustPointOfLossDialog + 856)), 1, (&vtable_AdaptorJoustPointOfLossDialog + 944));
        *(int64_t*)(call_0_1) = &vtable_AdaptorJoustPointOfLossDialog;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x200) = 0;
        return call_0_1;
        // 0xd4e854..0xd4e8bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd4e8bc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto AdaptorJoustPointOfLossDialog_registerClass_0xd4e8bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("AdaptorJoustPointOfLossDialog") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustPointOfLossDialog");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorJoustPointOfLossDialog_buildSymbols_0xd4e9a4, 528, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd4e8bc..0xd4e99c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd4e9a4 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto AdaptorJoustPointOfLossDialog_buildSymbols_0xd4e9a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25846b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25846b0) = call_1_1;
            auto call_1_2 = AdaptorPointOfLossDialog_getRtClass_0x6eb974();
            call_1_1->vfunc_8("AdaptorJoustPointOfLossDialog", call_1_2, &AdaptorJoustPointOfLossDialog_construct_0xd4e854);
            AdaptorJoustPointOfLossDialog_registerClass_0xd4e8bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25846b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25846b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25846b0) = call_3_1;
            auto call_3_2 = AdaptorPointOfLossDialog_getRtClass_0x6eb974();
            call_3_1->vfunc_8("AdaptorJoustPointOfLossDialog", call_3_2, &AdaptorJoustPointOfLossDialog_construct_0xd4e854);
            AdaptorJoustPointOfLossDialog_registerClass_0xd4e8bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25846b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("AdaptorPointOfLossDialog") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("AdaptorPointOfLossDialog");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xd4e9a4..0xd4eb38: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd4ebf0 (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorJoustPointOfLossDialog_0xb8_vfunc_0_0xd4ebf0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorJoustPointOfLossDialog;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustPointOfLossDialog + 856)), 1, (&vtable_AdaptorJoustPointOfLossDialog + 944));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_148);
        x19 = (int64_t)((this - 0xb8));
        if ((this + 296) != x0) {
            if (x0 == 0) goto loc_d4ec54;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_d4ec50;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_d4ec50:
        ((auto(*)(...))(x8))(x0);
        loc_d4ec54:
        return AdaptorPointOfLossDialog_vfunc_2_0x6ebd8c(this);
        // 0xd4ebf0..0xd4ec64: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xd4ec64 (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorJoustPointOfLossDialog_0xc0_vfunc_0_0xd4ec64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorJoustPointOfLossDialog;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustPointOfLossDialog + 856)), 1, (&vtable_AdaptorJoustPointOfLossDialog + 944));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0xc0)) + 0x200));
        x19 = (int64_t)((this - 0xc0));
        if ((x19 + 480) != x0) {
            if (x0 == 0) goto loc_d4ecc4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_d4ecc0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_d4ecc0:
        ((auto(*)(...))(x8))(x0);
        loc_d4ecc4:
        return AdaptorPointOfLossDialog_vfunc_2_0x6ebd8c(this);
        // 0xd4ec64..0xd4ecd4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xd4ed4c (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorJoustPointOfLossDialog_0xb8_vfunc_1_0xd4ed4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorJoustPointOfLossDialog;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustPointOfLossDialog + 856)), 1, (&vtable_AdaptorJoustPointOfLossDialog + 944));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_148);
        x19 = (int64_t)((this - 0xb8));
        if ((this + 296) != x0) {
            if (x0 == 0) goto loc_d4edb0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_d4edac;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_d4edac:
        ((auto(*)(...))(x8))(x0);
        loc_d4edb0:
        AdaptorPointOfLossDialog_vfunc_2_0x6ebd8c(this);
        return operator_delete@plt(this);
        // 0xd4ed4c..0xd4edc8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xd4edc8 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorJoustPointOfLossDialog_0xc0_vfunc_1_0xd4edc8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorJoustPointOfLossDialog;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustPointOfLossDialog + 856)), 1, (&vtable_AdaptorJoustPointOfLossDialog + 944));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0xc0)) + 0x200));
        x19 = (int64_t)((this - 0xc0));
        if ((x19 + 480) != x0) {
            if (x0 == 0) goto loc_d4ee28;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_d4ee24;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_d4ee24:
        ((auto(*)(...))(x8))(x0);
        loc_d4ee28:
        AdaptorPointOfLossDialog_vfunc_2_0x6ebd8c(this);
        return operator_delete@plt(this);
        // 0xd4edc8..0xd4ee40: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xd4ee84 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorJoustPointOfLossDialog_0xb8_vfunc_4_0xd4ee84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = AdaptorPointOfLossDialog_vfunc_94_0x6ec23c((this - 184));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this - 184));
        if (((int32_t)(((int32_t)(arg1)))) == 5) {
            return x19->vfunc_102();
        }
        return x0;
        // 0xd4ee84..0xd4eecc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x242c270) ---
    //   [0] 0xd4e7ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd4e99c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd4eb80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xd4ecd4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0x6ec318  inherited, implemented by AdaptorPointOfLossDialog; introduced by Sexy::WidgetContainer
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
    //   [94] 0xd4ee40  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xd4f3f0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x6dc0c4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0xd4f1cc  own implementation (rendered above); introduced by AdaptorPointOfLossDialog
    //   [102] 0xd4eecc  own implementation (rendered above); introduced by AdaptorPointOfLossDialog
};
