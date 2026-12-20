// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN21PVZ2UILodReplayWidget19ShowLodReplayDialogEiN4Sexy9Delegate0ES4_S4_E3$_0NS_9allocatorIS5_EEFvvEEE | VTable: 0x2399aa8 (9 virtual slots) | type_info 0x2399af0
// C++ name: std::__ndk1::__function::__func<PVZ2UILodReplayWidget::ShowLodReplayDialog(int, Sexy::Delegate0, Sexy::Delegate0, Sexy::Delegate0)::$_0, std::__ndk1::allocator<PVZ2UILodReplayWidget::ShowLodReplayDialog(int, Sexy::Delegate0, Sexy::Delegate0, Sexy::Delegate0)::$_0>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN21PVZ2UILodReplayWidget19ShowLodReplayDialogEiN4Sexy9Delegate0ES4_S4_E3$_0NS_9allocatorIS5_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PVZ2UILodReplayWidget_ShowLodReplayDialog_int_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_0_std_ndk1_allocator_PVZ2UILodReplayWidget_ShowLodReplayDialog_int_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_0_void : public std_function_base_F_void_void {
public:
    // Member Fields (8 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    float f32_14; // +0x14
    float f32_18; // +0x18
    __int128 u8_1c; // +0x1c
    float f32_20; // +0x20
    float f32_24; // +0x24
    float f32_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x78c478 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x78c478..0x78c47c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x78c47c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x78c47c..0x78c480: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x78c480 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        auto v0_2 = &vtable_std_function_func_PVZ2UILodReplayWidget_ShowLodReplayDialog_int_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_0_std_allocator_PVZ2UILodReplayWidget_ShowLodReplayDialog_int_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_0_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x1c) = this->u8_1c;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(call_0_1) + 0x10) = this->u8_10;
        *(int64_t*)((char*)(call_0_1) + 0x30) = this->ptr_30;
        return call_0_1;
        // 0x78c480..0x78c4dc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x78c4dc (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PVZ2UILodReplayWidget_ShowLodReplayDialog_int_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_0_std_allocator_PVZ2UILodReplayWidget_ShowLodReplayDialog_int_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_0_void;
        *(__int128*)(arg1) = simd_insert_u64(std::bit_cast<double>((v0_1 + 16)), 1, &vtable_Sexy_DelegateBase);
        *(__int128*)((char*)(arg1) + 0x1c) = this->u8_1c;
        *(int64_t*)((char*)(arg1) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(arg1) + 0x10) = this->u8_10;
        *(int64_t*)((char*)(arg1) + 0x30) = this->ptr_30;
        return;
        // 0x78c4dc..0x78c52c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x78c52c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x78c52c..0x78c530: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x78c530 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x78c530..0x78c534: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x78c534 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_20 == 0) {
            if (*(int64_t*)((char*)(x0) + 0x10) == 0) goto loc_78c55c;
        }
        ((RtObject*)((x0 + 8)))->vfunc_6();
        loc_78c55c:
        return sub_940818(*(int64_t*)(0x2593760));
        // 0x78c534..0x78c56c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x78c56c (28 bytes, 7 instructions)
    // strings: ["ZN21PVZ2UILodReplayWidget19ShowLodReplayDialogEiN4Sexy9Delegate0ES1_S1_E3$_0"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN21PVZ2UILodReplayWidget19ShowLodReplayDialogEiN4Sexy9Delegate0ES1_S1_E3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0x78c56c..0x78c588: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x78c588 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x78c588..0x78c594: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x940818 (364 bytes, 91 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_940818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb30));
        if (*(int64_t*)((char*)(x0) + 0xb30) != 0) {
            auto v1_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb10)) + (((uint64_t)((*(int64_t*)((char*)(arg0) + 0xb28) + (x8 - 1))) >> 6) & 0x3fffffffffffff8));
            auto v1_2 = (((*(int64_t*)((char*)(arg0) + 0xb18) - *(int64_t*)((char*)(arg0) + 0xb10)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0xb18) - *(int64_t*)((char*)(arg0) + 0xb10)) << 6) - 1));
            *(int64_t*)((char*)(arg0) + 0xb30) = (x8 - 1);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb18));
            x20 = (int64_t)(*(int64_t*)((char*)(v1_1) + (((*(int64_t*)((char*)(arg0) + 0xb28) + (x8 - 1)) & 0x1ff) << 3)));
            if ((uint64_t)((((1 - x8) - *(int64_t*)((char*)(arg0) + 0xb28)) + v1_2)) >= (uint64_t)(1024)) {
                operator_delete@plt(*(int64_t*)((char*)(x9) - 0x8));
                *(int64_t*)((char*)(arg0) + 0xb18) = (*(int64_t*)((char*)(arg0) + 0xb18) - 8);
            }
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(x20);
            sub_1555bc4(*(int64_t*)((char*)(arg0) + 0x380), x20);
            auto vcall_3_3 = arg0->vfunc_41(x20);
            x0 = (int64_t)(vcall_3_3);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb30));
            if (x8 != 0) {
                auto v4_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb10)) + (((uint64_t)(((x8 + *(int64_t*)((char*)(arg0) + 0xb28)) - 1)) >> 6) & 0x3fffffffffffff8));
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(v4_1) + ((((x8 + *(int64_t*)((char*)(arg0) + 0xb28)) - 1) & 0x1ff) << 3)));
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
                return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(*(int64_t*)((char*)(v4_1) + ((((x8 + *(int64_t*)((char*)(arg0) + 0xb28)) - 1) & 0x1ff) << 3)));
            }
        }
        return x0;
        // 0x940818..0x940984: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x2399aa8) ---
    //   [0] 0x78c478  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21PVZ2UILodReplayWidget19ShowLodReplayDialogEiN4Sexy9Delegate0ES4_S4_E3$_0NS_9allocatorIS5_EEFvvEEE
    //   [1] 0x78c47c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21PVZ2UILodReplayWidget19ShowLodReplayDialogEiN4Sexy9Delegate0ES4_S4_E3$_0NS_9allocatorIS5_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x78c480  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21PVZ2UILodReplayWidget19ShowLodReplayDialogEiN4Sexy9Delegate0ES4_S4_E3$_0NS_9allocatorIS5_EEFvvEEE
    //   [3] 0x78c4dc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21PVZ2UILodReplayWidget19ShowLodReplayDialogEiN4Sexy9Delegate0ES4_S4_E3$_0NS_9allocatorIS5_EEFvvEEE
    //   [4] 0x78c52c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21PVZ2UILodReplayWidget19ShowLodReplayDialogEiN4Sexy9Delegate0ES4_S4_E3$_0NS_9allocatorIS5_EEFvvEEE
    //   [5] 0x78c530  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21PVZ2UILodReplayWidget19ShowLodReplayDialogEiN4Sexy9Delegate0ES4_S4_E3$_0NS_9allocatorIS5_EEFvvEEE
    //   [6] 0x78c534  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21PVZ2UILodReplayWidget19ShowLodReplayDialogEiN4Sexy9Delegate0ES4_S4_E3$_0NS_9allocatorIS5_EEFvvEEE
    //   [7] 0x78c56c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21PVZ2UILodReplayWidget19ShowLodReplayDialogEiN4Sexy9Delegate0ES4_S4_E3$_0NS_9allocatorIS5_EEFvvEEE
    //   [8] 0x78c588  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21PVZ2UILodReplayWidget19ShowLodReplayDialogEiN4Sexy9Delegate0ES4_S4_E3$_0NS_9allocatorIS5_EEFvvEEE
};
