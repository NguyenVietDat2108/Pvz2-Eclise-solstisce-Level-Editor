// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble4Base29NimbleCppNetworkClientManagerEFvvEJPS6_EEENS_9allocatorISA_EEFvvEEE | VTable: 0x24f9798 (9 virtual slots) | type_info 0x24f97e0
// C++ name: std::__ndk1::__function::__func<std::__ndk1::__bind<void () EA::Nimble::Base::NimbleCppNetworkClientManager::*, EA::Nimble::Base::NimbleCppNetworkClientManager*>, std::__ndk1::allocator<std::__ndk1::__bind<void () EA::Nimble::Base::NimbleCppNetworkClientManager::*, EA::Nimble::Base::NimbleCppNetworkClientManager*> >, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble4Base29NimbleCppNetworkClientManagerEFvvEJPS6_EEENS_9allocatorISA_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_std_ndk1_bind_void_EA_Nimble_Base_NimbleCppNetworkClientManager_EA_Nimble_Base_NimbleCppNetworkClientManager_std_ndk1_allocator_std_ndk1_bind_void_EA_Nimble_Base_NimbleCppNetworkClientManager_EA_Nimble_Base_NimbleCppNetworkClientManager_void : public std_function_base_F_void_void {
public:
    // Member Fields (5 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1963660 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1963660..0x1963664: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1963664 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        auto v0_2 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppNetworkClientManager_EA_Nimble_Base_NimbleCppNetworkClientManager_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppNetworkClientManager_EA_Nimble_Base_NimbleCppNetworkClientManager_void;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this->ptr_18;
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        return call_0_1;
        // 0x1963664..0x19636a4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x19636a4 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppNetworkClientManager_EA_Nimble_Base_NimbleCppNetworkClientManager_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppNetworkClientManager_EA_Nimble_Base_NimbleCppNetworkClientManager_void;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x18) = this->ptr_18;
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0x19636a4..0x19636c4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19636c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19636c4..0x19636c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x19636c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19636c8..0x19636cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x19636cc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((this->ptr_18 + ((int64_t)(this->ptr_10) >> 1)));
        x1 = (int64_t)(this->ptr_8);
        if (((this->ptr_10) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x19636cc..0x19636e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x19636e8 (28 bytes, 7 instructions)
    // strings: ["NSt6__ndk16__bindIMN2EA6Nimble4Base29NimbleCppNetworkClientManagerEFvvEJPS4_EEE"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "NSt6__ndk16__bindIMN2EA6Nimble4Base29NimbleCppNetworkClientManagerEFvvEJPS4_EEE") ? (this + 8) : 0);
        return v0_1;
        // 0x19636e8..0x1963704: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1963704 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_si_class_type_info + 0x10);
        // 0x1963704..0x1963710: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f9798) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble4Base29NimbleCppNetworkClientManagerEFvvEJPS6_EEENS_9allocatorISA_EEFvvEEE
    //   [1] 0x1963660  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble4Base29NimbleCppNetworkClientManagerEFvvEJPS6_EEENS_9allocatorISA_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x1963664  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble4Base29NimbleCppNetworkClientManagerEFvvEJPS6_EEENS_9allocatorISA_EEFvvEEE
    //   [3] 0x19636a4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble4Base29NimbleCppNetworkClientManagerEFvvEJPS6_EEENS_9allocatorISA_EEFvvEEE
    //   [4] 0x19636c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble4Base29NimbleCppNetworkClientManagerEFvvEJPS6_EEENS_9allocatorISA_EEFvvEEE
    //   [5] 0x19636c8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble4Base29NimbleCppNetworkClientManagerEFvvEJPS6_EEENS_9allocatorISA_EEFvvEEE
    //   [6] 0x19636cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble4Base29NimbleCppNetworkClientManagerEFvvEJPS6_EEENS_9allocatorISA_EEFvvEEE
    //   [7] 0x19636e8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble4Base29NimbleCppNetworkClientManagerEFvvEJPS6_EEENS_9allocatorISA_EEFvvEEE
    //   [8] 0x1963704  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcINS_6__bindIMN2EA6Nimble4Base29NimbleCppNetworkClientManagerEFvvEJPS6_EEENS_9allocatorISA_EEFvvEEE
};
