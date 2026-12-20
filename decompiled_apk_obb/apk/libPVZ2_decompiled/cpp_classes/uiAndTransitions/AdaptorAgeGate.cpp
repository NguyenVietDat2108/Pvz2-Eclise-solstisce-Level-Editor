// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorAgeGate | VTable: 0x24c0490 (101 virtual slots) | type_info 0x24c0840
// C++ name: AdaptorAgeGate
// Inheritance (RTTI primary bases): AdaptorAgeGate -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24c07c8 (offset_to_top -184, 9 slots): 0x12fab9c, 0x12fabf0, 0x5afa00, 0x5afa04, 0x12fa11c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24c0820 (offset_to_top -192, 4 slots): 0x12fac4c, 0x12faca0, 0x12faa08, 0x12faae4
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorAgeGate : public HotUIAdaptor {
public:
    // Member Fields (7 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_110; // +0x110
    int32_t i32_114; // +0x114
    uint8_t u8_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128

    // vtable[0] @ 0x12f9a14 (104 bytes, 26 instructions)
    // strings: ["AdaptorAgeGate"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590ba0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590ba0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorAgeGate", call_1_2, g_data_0x12f9a7c);
            sub_12f9aec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590ba0));
        }
        return x0;
        // 0x12f9a14..0x12f9a7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12f9bb0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12f9bb0..0x12f9bb8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12faaec (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorAgeGate + 840)), 1, (&vtable_AdaptorAgeGate + 928));
        this->vtable = &vtable_AdaptorAgeGate;
        this->u8_b8 = fv0_1;
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x12faaec..0x12fab40: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12fab40 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorAgeGate + 840)), 1, (&vtable_AdaptorAgeGate + 928));
        this->vtable = &vtable_AdaptorAgeGate;
        this->u8_b8 = fv0_1;
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x12fab40..0x12fab9c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x12faae8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_33_0x81c60c(this);
        // 0x12faae8..0x12faaec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x12f9dec (608 bytes, 152 instructions)
    // strings: ["AgeGateDialog","["]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        Sexy_Widget_vfunc_37_0x14cc070(this);
        sub_154e9ac(arg1);
        std::string sso_40 = "AgeGateDialog";
        auto call_0_3 = sub_125bf1c(this->ptr_e8, &sso_40);
        x23 = (int64_t)(call_0_3);
        sub_1551be4(arg1);
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        auto call_2_3 = sub_78dc64(*(int64_t*)(0x2575ad0));
        auto call_2_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
        auto call_2_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
        auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 99999);
        local_20 = 0;
        local_30 = 0;
        x20 = (int64_t)(call_2_3);
        x21 = (int64_t)(((int32_t)(call_2_4)));
        x22 = (int64_t)(((int32_t)(call_2_5)));
        int64_t prev_x23_2 = x23;
        x23 = (int64_t)(((int32_t)(call_2_6)));
        x24 = (int64_t)(((int32_t)(call_2_7)));
        x25 = (int64_t)(*(int32_t*)((char*)(prev_x23_2) + 0x4c));
        x26 = (int64_t)(*(int32_t*)((char*)(prev_x23_2) + 0x44));
        x27 = (int64_t)(*(int32_t*)((char*)(prev_x23_2) + 0x48));
        x28 = (int64_t)(*(int32_t*)((char*)(prev_x23_2) + 0x50));
        if (((local_40) & 1) == 0) {
            local_30 = (int64_t)(local_50);
            *(__int128*)(&local_20) = *(__int128*)(&local_40);
        } else {
            sub_5b5b84(&local_20, local_50, local_48);
        }
        sub_153bc90(&local_10, 1);
        sub_16b3df4(x20, arg1, &local_20, 1, 0, &local_10, 0, ((float)((int32_t)(((int32_t)((((int32_t)x26) - ((int32_t)x21))))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x28) + ((int32_t)x27)))) - ((int32_t)x22))))))), ((float)((int32_t)(((int32_t)((((int32_t)x23) + ((int32_t)x25))))))), ((float)((int32_t)x24)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_9_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x12f9dec..0x12fa04c: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // vtable[41] @ 0x12f9d48 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_110)) != 0) {
            sub_96cad4(*(int64_t*)(0x2513070), this);
            sub_81c54c(this);
            sub_96c79c(*(int64_t*)(0x2513070), g_data_0x12f99a4);
        } else {
            sub_166a864();
        }
        return 1;
        // 0x12f9d48..0x12f9da4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x12fa04c (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 4) {
            if (((int32_t)x1) != 0) {
                return x0;
            }
            auto call_2_1 = sub_12a3de4();
            sub_12a3ed8(call_2_1, ((int32_t)(this->i32_114)));
            sub_ce4ee8(((int32_t)(this->i32_114)));
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        sub_81c54c(this);
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x12f99a4);
        // 0x12fa04c..0x12fa0c0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x12fa9f0 (24 bytes, 6 instructions)
    // floats: [60]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_114 = ((int32_t)(((int32_t)((farg0 * 60.0 /* rodata 0x1c33140: f32x2={0.0f, 3.21875f} */)))));
        return sub_12fa4a4(this, (farg0 * 60.0 /* rodata 0x1c33140: f32x2={0.0f, 3.21875f} */), 60.0 /* rodata 0x1c33140: f32x2={0.0f, 3.21875f} */);
        // 0x12fa9f0..0x12faa08: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x12faa28 (188 bytes, 47 instructions)
    // strings: ["Play_UI_Menu_SFX_Volume_Confirm"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        sub_a38d18(x8, "Play_UI_Menu_SFX_Volume_Confirm", 0);
        return sub_ce4ed0();
        // 0x12faa28..0x12faae4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[98] @ 0x12fa12c (312 bytes, 78 instructions)
    // strings: ["AgeGateDialog"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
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
        std::string sso_8 = "AgeGateDialog";
        auto call_2_1 = sub_d1c45c(x0, &sso_8, &local_20);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x12f99a8);
        auto call_4_3 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x12fa12c..0x12fa264: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x12fa264 (576 bytes, 144 instructions)
    // strings: ["AgeGateDialog","AcceptButton","BackButton","AgeSlider"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        std::string sso_0 = "AgeGateDialog";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(this->ptr_e8);
        x21 = (int64_t)(call_0_1);
        auto call_2_1 = sub_ce4e00();
        sub_1555b3c(call_2_1, x21);
        sso_0 = "AcceptButton";
        auto call_2_3 = sub_125bf1c(x20, sp);
        x22 = (int64_t)(call_2_3);
        sub_a3b324(x22, 0, (this + 184));
        sso_0 = "BackButton";
        auto call_4_2 = sub_125bf1c(x20, sp);
        x21 = (int64_t)((this + 184));
        x22 = (int64_t)(call_4_2);
        if (x22 != 0) {
            sub_a3b324(x22, 4, x21);
            x22->vfunc_44(this->u8_110);
        }
        sso_0 = "AgeSlider";
        auto call_8_1 = sub_125bf1c(x20, sp);
        x20 = (int64_t)(call_8_1);
        if (x20 != 0) {
            auto call_11_1 = sub_1083238();
            auto vcall_11_2 = x20->vfunc_4(call_11_1);
            if (((vcall_11_2) & 1) != 0) {
                sub_1083fd8(x20, 0.0);
                sub_1083ff0(x20, 0, (this + 192));
            }
        }
        this->i32_114 = 0;
        auto call_13_1 = sub_12fa4a4(this);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x12fa264..0x12fa4a4: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbce4(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af3f4..0x6af474: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xce4ed0 (24 bytes, 6 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_20();
        // 0xce4ed0..0xce4ee8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4ee8 (44 bytes, 11 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1683f70(arg0);
        return call_0_1->vfunc_8(((int32_t)(((int32_t)(arg0)))));
        // 0xce4ee8..0xce4f14: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1083238 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1083238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b20));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589b20) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUISlider", call_1_2, g_data_0x1083308);
            sub_1083348();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b20));
        }
        return x0;
        // 0x1083238..0x10832a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1083348 (200 bytes, 50 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1083348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUISlider";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x108350c, 640, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1083348..0x1083410: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1083fd8 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1083fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x278)))->vfunc_92();
        // 0x1083fd8..0x1083fe8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1083fe8 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1083fe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_163bf18(*(int64_t*)((char*)(arg0) + 0x278));
        // 0x1083fe8..0x1083ff0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1083ff0 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1083ff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x278)) + 0xc8) = ((int32_t)(arg1));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x278)) + 0xb8) = arg2;
        return;
        // 0x1083ff0..0x1084000: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a3de4 (228 bytes, 57 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a3de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ef28), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_12a3e00: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ef40), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12a3e44;
            loc_12a3e10: // loop header
            return g_data_0x258ef30;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x258ef28);
        if (((int32_t)(call_3_1)) == 0) goto loc_12a3e00;
        __cxa_guard_release@plt(g_data_0x258ef28);
        goto loc_12a3e00;
        loc_12a3e44:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x258ef40);
        if (((int32_t)(call_5_1)) == 0) goto loc_12a3e10;
        if (*(int64_t*)(&g_data_0x256d228) == 0) {
            auto call_7_1 = operator_new@plt(0x180);
            sub_105d5e8(call_7_1);
        }
        auto call_8_1 = sub_105d80c();
        *(int64_t*)(g_data_0x258ef30) = call_8_1;
        *(int64_t*)((char*)(g_data_0x258ef30) + 0x8) = &vtable_TimeWrapper;
        __cxa_guard_release@plt(g_data_0x258ef40);
        goto loc_12a3e10;
        // 0x12a3de4..0x12a3ec8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x12a3ed8 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a3ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_2();
        sub_1458ba0();
        ((RtObject*)(*(int64_t*)(arg0)))->vfunc_6(((int32_t)(((int32_t)(arg1)))));
        sub_14d5764("%d", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        auto call_0_5 = sub_6aa9dc(*(int64_t*)(0x2513070), 0xc9965c, sp);
        x0 = (int64_t)(call_0_5);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x12a3ed8..0x12a3fb0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12f9aec (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f9aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorAgeGate";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12f9bb8, 304, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12f9aec..0x12f9bb0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12fa4a4 (1356 bytes, 339 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_12fa4a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0, local_9 = 0;
        std::string sso_20 = "AgePopupBox";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_20);
        x21 = (int64_t)(this->ptr_e8);
        x23 = (int64_t)(call_0_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        auto call_2_1 = sub_125bf1c(x21, &local_20);
        x22 = (int64_t)(call_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "AgeSlider";
        auto call_4_1 = sub_125bf1c(x21, &sso_20);
        x24 = (int64_t)(call_4_1);
        sso_20 = "AcceptButton";
        auto call_6_1 = sub_125bf1c(x21, &sso_20);
        x20 = (int64_t)(call_6_1);
        s8 = (float)(simd_scvtf(*(float*)((char*)(x24) + 0x44))); // 0x12fa60c
        auto call_8_1 = sub_1083fe8(x24, *(float*)((char*)(x24) + 0x44));
        auto v8_2 = ((((int32_t)(*(int32_t*)((char*)(x23) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x23) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x23) + 0x4c))) + 1));
        *(int32_t*)((char*)(x23) + 0x44) = ((int32_t)(((int32_t)(((call_8_1 + s8) - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v8_2))) >> 1)))))))))));
        sub_14d5764("%d", this->i32_114, ((call_8_1 + s8) - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v8_2))) >> 1))))))), ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v8_2))) >> 1)))))), /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)(this->i32_114)) >= 60) {
            sub_14a2f54("[", /* sret_x8= */ &local_8);
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(int32_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5b5f6c(&local_20, 0);
            local_30 = (int64_t)(local_18);
            *(__int128*)(&local_20) = *(__int128*)(&local_8);
        }
        x22->vfunc_103(&local_20);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 14;
        local_9 = 0x6d696e41656741;
        auto call_15_2 = sub_125bf1c(x21, &local_8);
        x21 = (int64_t)(call_15_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 14;
        local_9 = 0x72656c64646f54;
        x8 = (int64_t)(this->i32_114);
        if (((int32_t)(x8)) <= 1) {
            sub_5afa28(&local_8, "Toddler", 7);
        } else {
            if (((int32_t)x8) <= 12) {
                sub_5afa28(&local_8, "Kid", 3);
            } else {
                if (((int32_t)x8) <= 18) {
                    sub_5afa28(&local_8, "Tween", 5);
                } else {
                    if (((int32_t)x8) <= 28) {
                        sub_5afa28(&local_8, "Teen", 4);
                    } else {
                        if (((int32_t)x8) <= 40) {
                            sub_5afa28(&local_8, "Adult", 5);
                        } else {
                            if (((int32_t)x8) <= 59) {
                                sub_5afa28(&local_8, "MiddleAge", 9);
                            } else {
                                sub_5afa28(&local_8, "Elder", 5);
                            }
                        }
                    }
                }
            }
        }
        x2 = (int64_t)(((((this->u8_118) & 1) == 0) ? ((uint64_t)(this->u8_118) >> 1) : this->ptr_120));
        x8 = (int64_t)(this->u8_118);
        x9 = (int64_t)(((uint64_t)(this->u8_118) >> 1));
        x10 = (int64_t)(local_8);
        x22 = (int64_t)((this + 280));
        x23 = (int64_t)((&local_8 | 1));
        if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_10)) {
            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x23 : local_18));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_12fa904;
                x8 = (int64_t)((x22 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_12fa8a8;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_12fa904;
            }
            if (x2 == 0) goto loc_12fa904;
            auto call_38_1 = memcmp@plt();
            if (((int32_t)(call_38_1)) == 0) goto loc_12fa904;
        }
        loc_12fa8a8:
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_6af3f4(x21, &local_8, 0, &local_38);
        if (x22 != &local_8) {
            sub_5afa28(x22, ((((local_8) & 1) == 0) ? x23 : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        }
        loc_12fa904:
        auto vcall_41_1 = x20->vfunc_50((((int32_t)(this->i32_114)) == 0));
        x0 = (int64_t)(vcall_41_1);
        if (((local_8) & 1) != 0) {
            auto call_42_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_42_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_44_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_44_1);
        }
        return x0;
        // 0x12fa4a4..0x12fa9f0: 339 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 65 basic blocks (7 unwind)
    }

    // helper @ 0x14574ac (648 bytes, 162 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14574ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0;
        sub_14595ec(/* sret_x8= */ &local_38);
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
            x20 = (int64_t)((call_1_1 + 0x80));
        }
        sub_11be8f4(x19, 96, &local_38, 0, 0);
        local_20 = 0;
        local_30 = 0;
        if (((local_38) & 1) == 0) {
            local_30 = (int64_t)(local_48);
            *(__int128*)(&local_20) = *(__int128*)(&local_38);
        } else {
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_14576b4;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_14575e4;
                goto loc_14575f4;
            }
            auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_8_1);
            loc_14575e4:
            memcpy@plt(x21, x20, x19);
            loc_14575f4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        local_0 = 0;
        local_10 = 0;
        auto call_11_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_11_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_11_1) + 0xe) = *(__int128*)((char*)("No Vendor Id for this platform") + 0xe);
        *(__int128*)(call_11_1) = *(__int128*)("No Vendor Id for this platform");
        *(uint8_t*)((char*)(call_11_1) + 0x1e) = 0;
        auto call_11_2 = sub_dc2c48(&local_50, &local_20, sp);
        x0 = (int64_t)(call_11_2);
        if (((local_0) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_145769c;
            loc_1457654: // loop header
            if (((local_38) & 1) != 0) {
                loc_145765c: // loop header
                auto call_14_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_14_1);
            }
            loc_1457664: // loop header
            return x0;
        }
        auto call_17_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_17_1);
        if (((local_20) & 1) == 0) goto loc_1457654;
        loc_145769c:
        auto call_18_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_18_1);
        if (((local_38) & 1) != 0) goto loc_145765c;
        goto loc_1457664;
        loc_14576b4:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14574ac..0x1457734: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x1458ba0 (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458ba0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int64_t*)((char*)(call_0_1) + 0xb8) = arg0;
        return sub_14574ac();
        // 0x1458ba0..0x1458bc8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163bf18 (256 bytes, 64 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163bf18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s2 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        local_10 = 0;
        local_8 = (int64_t)(((int32_t)(*(int32_t*)(((arg0 + 0x4c) + 0x4)))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((arg0 + 0x4c)))));
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x4c)) + 0x8c));
        x21 = (int64_t)((arg0 + 0x4c));
        x22 = (int64_t)(((arg0 + 0x4c) + 0x4));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0xb0))) != 0) {
            if (x0 == 0) goto loc_163bf78;
            auto call_2_1 = sub_1523640();
            x0 = (int64_t)(call_2_1);
            goto loc_163bf7c;
        }
        if (x0 != 0) {
            auto call_4_1 = sub_1523634();
            x0 = (int64_t)(call_4_1);
        } else {
            x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x150));
        }
        x8 = (int64_t)(&local_8);
        x9 = (int64_t)(&local_10);
        x21 = (int64_t)(arg0);
        loc_163bf98:
        *(int32_t*)(x9) = ((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x160) * ((float)((int32_t)x0))) + 0.0f)))));
        float fv9_1 = ((*(float*)((char*)(arg0) + 0x160) * ((float)((int32_t)x0))) + (*(float*)((char*)(arg0) + 0x160) * ((float)((int32_t)x0))));
        s2 = (float)(simd_scvtf(*(float*)(x21))); // 0x163bfbc
        *(int32_t*)(x8) = ((int32_t)(((int32_t)((s2 - fv9_1)))));
        s0 = (float)(((float)((int32_t)x0)));
        d1 = (double)(*(double*)((char*)(arg0) + 0xc0));
        return ((float)(((d1 * ((double)((s2 - s0)))) + ((double)((s0 * 0.5f))))));
        loc_163bf78:
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x150));
        loc_163bf7c:
        x8 = (int64_t)(&local_c);
        x9 = (int64_t)(&local_14);
        goto loc_163bf98;
        // 0x163bf18..0x163c018: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16684dc (160 bytes, 40 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16684dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_62(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x16684dc..0x166857c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166a864 (124 bytes, 31 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166a864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
            return sub_16684dc(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0xf0));
        }
        return x0;
        // 0x166a864..0x166a8e0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1683f70 (88 bytes, 22 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0x1684020 (1544 bytes, 386 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1684020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_NimbleAgeVerificationService), 1, (&vtable_Sexy_NimbleAgeVerificationService + 152));
        *(int64_t*)(&g_data_0x25a5098) = (arg0 + 8);
        *(__int128*)(arg0) = fv0_1;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = &vtable_Sexy_Event1_int;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = &vtable_Sexy_Event1_bool;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(uint16_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(__int128*)(&local_68) = simd_insert_u64(0.0, 0, g_data_0x1684628);
        EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_38, &local_60);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_0_3 = operator_new@plt(48);
        local_70 = (int64_t)(call_0_3);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_0_3) + 0x1b) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x1b);
        *(__int128*)(call_0_3) = *(__int128*)("nimble.notification.ageCompliance.dobUpdate");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x10);
        local_10 = (int64_t)(local_38);
        *(uint8_t*)((char*)(call_0_3) + 0x2b) = 0;
        x8 = (int64_t)(local_40);
        x20 = (int64_t)((arg0 + 16));
        x21 = (int64_t)((arg0 + 64));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(__int128*)(&local_20) = *(__int128*)(&local_48);
        EA_Nimble_Base_NotificationCenter_registerListener@plt(&local_60, &local_10);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_16842ac;
        }
        if (((local_60) & 1) != 0) {
            loc_168418c: // loop header
            operator_delete@plt(local_70);
        }
        loc_1684194: // loop header
        auto call_9_1 = sub_167f5b4();
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x16848f4);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        call_9_1->vfunc_2(&local_c8);
        auto call_9_3 = sub_1683ce0();
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1684914);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        call_9_3->vfunc_6(&local_98);
        auto v9_5 = &vtable_std_function_func_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_std_allocator_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_0_void_bool_EA_Nimble_Base_NimbleCppError_const;
        local_60 = (int64_t)((v9_5 + 16));
        local_68 = (int64_t)(arg0);
        local_80 = (int64_t)(&local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != x0) {
            if (x0 == 0) goto loc_1684278;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1684274;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1684274:
        ((auto(*)(...))(x8))(x0);
        loc_1684278:
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x8 = (int64_t)(local_80);
        if (x8 != 0) {
            if (&local_60 == x8) goto loc_16842d0;
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
            local_80 = 0;
            x0 = 0;
            goto loc_16842ec;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x0 = 0;
        loc_16842ec:
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_1684314;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1684310;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1684310:
        ((auto(*)(...))(x8))(x0);
        loc_1684314:
        auto v26_1 = &vtable_std_function_func_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_1_std_allocator_Sexy_NimbleAgeVerificationService_NimbleAgeVerificationService_1_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const;
        local_60 = (int64_t)((v26_1 + 16));
        local_68 = (int64_t)(arg0);
        local_80 = (int64_t)(&local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x21 != x0) {
            if (x0 == 0) goto loc_1684354;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1684350;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1684350:
        ((auto(*)(...))(x8))(x0);
        loc_1684354:
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        x8 = (int64_t)(local_80);
        if (x8 != 0) {
            if (&local_60 == x8) goto loc_1684388;
            *(int64_t*)((char*)(arg0) + 0x60) = x8;
            local_80 = 0;
            x0 = 0;
            goto loc_16843a4;
        }
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        x0 = 0;
        loc_16843a4:
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_16843cc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_16843c8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_16843c8:
        ((auto(*)(...))(x8))(x0);
        loc_16843cc:
        auto vcall_41_1 = arg0->vfunc_10();
        x0 = (int64_t)(vcall_41_1);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_43_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_43_1 - 1);
                x9 = (int64_t)(excl_43_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                auto call_45_2 = std_shared_weak_count_release_weak@plt(arg0);
                x0 = (int64_t)(call_45_2);
            }
        }
        return x0;
        loc_16842ac:
        x22->vfunc_2();
        std_shared_weak_count_release_weak@plt(x22);
        if (((local_60) & 1) != 0) goto loc_168418c;
        goto loc_1684194;
        loc_16842d0:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        x8->vfunc_3(x20);
        x0 = (int64_t)(local_80);
        goto loc_16842ec;
        loc_1684388:
        *(int64_t*)((char*)(arg0) + 0x60) = x21;
        x8->vfunc_3(x21);
        x0 = (int64_t)(local_80);
        goto loc_16843a4;
        // 0x1684020..0x1684628: 386 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 94 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24c0490) ---
    //   [0] 0x12f9a14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12f9bb0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12faaec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12fab40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x12faae8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x12f9dec  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x12f9d48  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x12fa04c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x12fa9f0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [96] 0x12faa28  own implementation (rendered above); introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x12fa12c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x12fa264  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
