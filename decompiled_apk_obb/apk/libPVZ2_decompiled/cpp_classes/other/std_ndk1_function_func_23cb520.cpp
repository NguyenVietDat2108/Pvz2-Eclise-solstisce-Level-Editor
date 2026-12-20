// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN5Board18DoPitOfDoomEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_1NS_9allocatorIS9_EEFbP11BoardRegionEEE | VTable: 0x23cb4d8 (9 virtual slots) | type_info 0x23cb520
// C++ name: std::__ndk1::__function::__func<Board::DoPitOfDoomEffects(Sexy::SexyVector3 const&, BoardEntity*)::$_1, std::__ndk1::allocator<Board::DoPitOfDoomEffects(Sexy::SexyVector3 const&, BoardEntity*)::$_1>, bool (BoardRegion*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN5Board18DoPitOfDoomEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_1NS_9allocatorIS9_EEFbP11BoardRegionEEE -> NSt6__ndk110__function6__baseIFbP11BoardRegionEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_std_ndk1_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_bool_BoardRegion : public std_function_base_F_bool_BoardRegion {
public:
    // vtable[0] @ 0xabf3d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xabf3d4..0xabf3d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xabf3d8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xabf3d8..0xabf3dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xabf3dc (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_bool_BoardRegion;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        return call_0_1;
        // 0xabf3dc..0xabf404: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xabf404 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_bool_BoardRegion;
        *(int64_t*)(arg1) = (v0_1 + 16);
        return;
        // 0xabf404..0xabf418: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xabf418 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xabf418..0xabf41c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xabf41c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xabf41c..0xabf420: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xabf420 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_146525c(*(int64_t*)(arg1), 1);
        // 0xabf420..0xabf42c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xabf42c (28 bytes, 7 instructions)
    // strings: ["ZN5Board18DoPitOfDoomEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_1"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN5Board18DoPitOfDoomEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0xabf42c..0xabf448: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xabf448 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xabf448..0xabf454: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x146525c (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_146525c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(arg1)) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) == 0);
        // 0x146525c..0x146526c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23cb4d8) ---
    //   [0] 0xabf3d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board18DoPitOfDoomEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_1NS_9allocatorIS9_EEFbP11BoardRegionEEE
    //   [1] 0xabf3d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board18DoPitOfDoomEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_1NS_9allocatorIS9_EEFbP11BoardRegionEEE; deleting destructor (calls operator delete)
    //   [2] 0xabf3dc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board18DoPitOfDoomEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_1NS_9allocatorIS9_EEFbP11BoardRegionEEE
    //   [3] 0xabf404  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board18DoPitOfDoomEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_1NS_9allocatorIS9_EEFbP11BoardRegionEEE
    //   [4] 0xabf418  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board18DoPitOfDoomEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_1NS_9allocatorIS9_EEFbP11BoardRegionEEE
    //   [5] 0xabf41c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board18DoPitOfDoomEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_1NS_9allocatorIS9_EEFbP11BoardRegionEEE
    //   [6] 0xabf420  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board18DoPitOfDoomEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_1NS_9allocatorIS9_EEFbP11BoardRegionEEE
    //   [7] 0xabf42c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board18DoPitOfDoomEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_1NS_9allocatorIS9_EEFbP11BoardRegionEEE
    //   [8] 0xabf448  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN5Board18DoPitOfDoomEffectsERKN4Sexy11SexyVector3EP11BoardEntityE3$_1NS_9allocatorIS9_EEFbP11BoardRegionEEE
};
