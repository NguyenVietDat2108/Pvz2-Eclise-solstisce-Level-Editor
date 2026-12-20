// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN5Board21DoEntityLandedEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_2NS_9allocatorIS9_EEFvP11BoardRegionEEE | VTable: 0x23cb558 (9 virtual slots) | type_info 0x23cb5a0
// C++ name: std::__ndk1::__function::__func<Board::DoEntityLandedEffects(Sexy::SexyVector3 const&, BoardEntity*)::$_2, std::__ndk1::allocator<Board::DoEntityLandedEffects(Sexy::SexyVector3 const&, BoardEntity*)::$_2>, void (BoardRegion*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN5Board21DoEntityLandedEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_2NS_9allocatorIS9_EEFvP11BoardRegionEEE -> NSt6__ndk110__function6__baseIFvP11BoardRegionEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_std_ndk1_allocator_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_void_BoardRegion : public std_function_base_F_void_BoardRegion {
public:
    // Member Fields (5 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0xabf318 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xabf318..0xabf31c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xabf454 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xabf454..0xabf458: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xabf458 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        auto v0_2 = &vtable_std_function_func_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_std_allocator_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_void_BoardRegion;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this->ptr_18;
        return call_0_1;
        // 0xabf458..0xabf49c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xabf49c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_std_allocator_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_void_BoardRegion;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x18) = this->ptr_18;
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0xabf49c..0xabf4c0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xabf4c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xabf4c0..0xabf4c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xabf4c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xabf4c4..0xabf4c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xabf4c8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(arg1)))->vfunc_14((this + 8), this->ptr_18);
        // 0xabf4c8..0xabf4e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xabf4e4 (28 bytes, 7 instructions)
    // strings: ["ZN5Board21DoEntityLandedEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_2"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN5Board21DoEntityLandedEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_2") ? (this + 8) : 0);
        return v0_1;
        // 0xabf4e4..0xabf500: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xabf500 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xabf500..0xabf50c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23cb558) ---
    //   [0] 0xabf318  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board21DoEntityLandedEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_2NS_9allocatorIS9_EEFvP11BoardRegionEEE
    //   [1] 0xabf454  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board21DoEntityLandedEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_2NS_9allocatorIS9_EEFvP11BoardRegionEEE; deleting destructor (calls operator delete)
    //   [2] 0xabf458  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board21DoEntityLandedEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_2NS_9allocatorIS9_EEFvP11BoardRegionEEE
    //   [3] 0xabf49c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board21DoEntityLandedEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_2NS_9allocatorIS9_EEFvP11BoardRegionEEE
    //   [4] 0xabf4c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board21DoEntityLandedEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_2NS_9allocatorIS9_EEFvP11BoardRegionEEE
    //   [5] 0xabf4c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board21DoEntityLandedEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_2NS_9allocatorIS9_EEFvP11BoardRegionEEE
    //   [6] 0xabf4c8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board21DoEntityLandedEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_2NS_9allocatorIS9_EEFvP11BoardRegionEEE
    //   [7] 0xabf4e4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board21DoEntityLandedEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_2NS_9allocatorIS9_EEFvP11BoardRegionEEE
    //   [8] 0xabf500  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board21DoEntityLandedEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_2NS_9allocatorIS9_EEFvP11BoardRegionEEE
};
