// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer16PlaceFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeE3$_0NS_9allocatorIS7_EEFviiEEE | VTable: 0x23a5a78 (9 virtual slots) | type_info 0x23a5ac0
// C++ name: std::__ndk1::__function::__func<DangerRoomObstaclePlacer::PlaceFromGridMap(BoardGridMapProps const&, DangerRoomBoardGridType)::$_0, std::__ndk1::allocator<DangerRoomObstaclePlacer::PlaceFromGridMap(BoardGridMapProps const&, DangerRoomBoardGridType)::$_0>, void (int, int)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer16PlaceFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeE3$_0NS_9allocatorIS7_EEFviiEEE -> NSt6__ndk110__function6__baseIFviiEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_DangerRoomObstaclePlacer_PlaceFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_0_std_ndk1_allocator_DangerRoomObstaclePlacer_PlaceFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_0_void_int_int : public std_function_base_F_void_int32_t_int32_t {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14

    // vtable[0] @ 0x8759d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8759d8..0x8759dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8759dc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x8759dc..0x8759e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8759e0 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        auto v0_2 = &vtable_std_function_func_DangerRoomObstaclePlacer_PlaceFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_0_std_allocator_DangerRoomObstaclePlacer_PlaceFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_0_void_int_int;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        return call_0_1;
        // 0x8759e0..0x875a1c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x875a1c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_DangerRoomObstaclePlacer_PlaceFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_0_std_allocator_DangerRoomObstaclePlacer_PlaceFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_0_void_int_int;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0x875a1c..0x875a38: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x875a38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x875a38..0x875a3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x875a3c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x875a3c..0x875a40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x875a40 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_a76358((this->ptr_8 + 8), *(int32_t*)(arg1), *(int32_t*)(arg2));
        return sub_a76388((this->ptr_8 + 8), *(int32_t*)(arg1), *(int32_t*)(arg2), (((int32_t)(call_0_1)) | ((int32_t)(this->i32_10))));
        // 0x875a40..0x875a94: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x875a94 (28 bytes, 7 instructions)
    // strings: ["ZN24DangerRoomObstaclePlacer16PlaceFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeE3$_0"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN24DangerRoomObstaclePlacer16PlaceFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0x875a94..0x875ab0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x875ab0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x875ab0..0x875abc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa76358 (48 bytes, 12 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a76358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(arg0);
        if ((uint64_t)(x1) <= (uint64_t)(4)) {
            if ((uint64_t)(x2) <= (uint64_t)(8)) {
                x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x28)) + (x1 * 24))) + (x2 << 2)));
            }
        }
        return x0;
        // 0xa76358..0xa76388: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa76388 (40 bytes, 10 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a76388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if ((uint64_t)(x1) <= (uint64_t)(4)) {
            if ((uint64_t)(x2) <= (uint64_t)(8)) {
                *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + (x1 * 24))) + (x2 << 2)) = ((int32_t)x3);
            }
        }
        return x0;
        // 0xa76388..0xa763b0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23a5a78) ---
    //   [0] 0x8759d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer16PlaceFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeE3$_0NS_9allocatorIS7_EEFviiEEE
    //   [1] 0x8759dc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer16PlaceFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeE3$_0NS_9allocatorIS7_EEFviiEEE; deleting destructor (calls operator delete)
    //   [2] 0x8759e0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer16PlaceFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeE3$_0NS_9allocatorIS7_EEFviiEEE
    //   [3] 0x875a1c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer16PlaceFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeE3$_0NS_9allocatorIS7_EEFviiEEE
    //   [4] 0x875a38  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer16PlaceFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeE3$_0NS_9allocatorIS7_EEFviiEEE
    //   [5] 0x875a3c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer16PlaceFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeE3$_0NS_9allocatorIS7_EEFviiEEE
    //   [6] 0x875a40  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer16PlaceFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeE3$_0NS_9allocatorIS7_EEFviiEEE
    //   [7] 0x875a94  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer16PlaceFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeE3$_0NS_9allocatorIS7_EEFviiEEE
    //   [8] 0x875ab0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer16PlaceFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeE3$_0NS_9allocatorIS7_EEFviiEEE
};
