// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIN4Sexy9Delegate0ENS_9allocatorIS3_EEFvvEEE | VTable: 0x239cfb8 (9 virtual slots) | type_info 0x239d000
// C++ name: std::__ndk1::__function::__func<Sexy::Delegate0, std::__ndk1::allocator<Sexy::Delegate0>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIN4Sexy9Delegate0ENS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_Delegate0_std_ndk1_allocator_Sexy_Delegate0_void : public std_function_base_F_void_void {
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

    // vtable[0] @ 0x7dbdf8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7dbdf8..0x7dbdfc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7dbdfc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x7dbdfc..0x7dbe00: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7dbe00 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        *(int64_t*)(call_0_1) = &vtable_std_function_func_Sexy_Delegate0_std_allocator_Sexy_Delegate0_void;
        *(__int128*)((char*)(call_0_1) + 0x1c) = this->u8_1c;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(call_0_1) + 0x10) = this->u8_10;
        *(int64_t*)((char*)(call_0_1) + 0x30) = this->ptr_30;
        return call_0_1;
        // 0x7dbe00..0x7dbe5c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7dbe5c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_std_function_func_Sexy_Delegate0_std_allocator_Sexy_Delegate0_void), 1, &vtable_Sexy_DelegateBase);
        *(__int128*)(arg1) = fv0_1;
        *(__int128*)((char*)(arg1) + 0x1c) = this->u8_1c;
        *(int64_t*)((char*)(arg1) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(arg1) + 0x10) = this->u8_10;
        *(int64_t*)((char*)(arg1) + 0x30) = this->ptr_30;
        return;
        // 0x7dbe5c..0x7dbeac: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x7dbeac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7dbeac..0x7dbeb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x7dbeb0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x7dbeb0..0x7dbeb4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x7dbeb4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((auto(*)(...))(this->ptr_30))((this + 8), this->ptr_30);
        // 0x7dbeb4..0x7dbec0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x7dbec0 (28 bytes, 7 instructions)
    // strings: ["N4Sexy9Delegate0E"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "N4Sexy9Delegate0E") ? (this + 8) : 0);
        // 0x7dbec0..0x7dbedc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x7dbedc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_si_class_type_info + 0x10);
        // 0x7dbedc..0x7dbee8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x239cfb8) ---
    //   [0] 0x7dbdf8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIN4Sexy9Delegate0ENS_9allocatorIS3_EEFvvEEE
    //   [1] 0x7dbdfc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIN4Sexy9Delegate0ENS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x7dbe00  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIN4Sexy9Delegate0ENS_9allocatorIS3_EEFvvEEE
    //   [3] 0x7dbe5c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIN4Sexy9Delegate0ENS_9allocatorIS3_EEFvvEEE
    //   [4] 0x7dbeac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIN4Sexy9Delegate0ENS_9allocatorIS3_EEFvvEEE
    //   [5] 0x7dbeb0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIN4Sexy9Delegate0ENS_9allocatorIS3_EEFvvEEE
    //   [6] 0x7dbeb4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIN4Sexy9Delegate0ENS_9allocatorIS3_EEFvvEEE
    //   [7] 0x7dbec0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIN4Sexy9Delegate0ENS_9allocatorIS3_EEFvvEEE
    //   [8] 0x7dbedc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIN4Sexy9Delegate0ENS_9allocatorIS3_EEFvvEEE
};
