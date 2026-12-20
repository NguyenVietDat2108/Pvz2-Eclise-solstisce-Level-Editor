// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN16PlantEmpowermint18healAffectedPlantsEvE3$_9NS_9allocatorIS3_EEFvP11BoardEntityEEE | VTable: 0x2487558 (9 virtual slots) | type_info 0x24875a0
// C++ name: std::__ndk1::__function::__func<PlantEmpowermint::healAffectedPlants()::$_9, std::__ndk1::allocator<PlantEmpowermint::healAffectedPlants()::$_9>, void (BoardEntity*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN16PlantEmpowermint18healAffectedPlantsEvE3$_9NS_9allocatorIS3_EEFvP11BoardEntityEEE -> NSt6__ndk110__function6__baseIFvP11BoardEntityEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PlantEmpowermint_healAffectedPlants_9_std_ndk1_allocator_PlantEmpowermint_healAffectedPlants_9_void_BoardEntity : public std_function_base_F_void_BoardEntity {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_8; // +0x8

    // vtable[0] @ 0x103a748 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x103a748..0x103a74c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x103a74c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x103a74c..0x103a750: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x103a750 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_PlantEmpowermint_healAffectedPlants_9_std_allocator_PlantEmpowermint_healAffectedPlants_9_void_BoardEntity;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int32_t*)((char*)(call_0_1) + 0x8) = ((int32_t)(this->i32_8));
        return call_0_1;
        // 0x103a750..0x103a78c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x103a78c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PlantEmpowermint_healAffectedPlants_9_std_allocator_PlantEmpowermint_healAffectedPlants_9_void_BoardEntity;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(this->i32_8));
        return;
        // 0x103a78c..0x103a7a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x103a7a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x103a7a8..0x103a7ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x103a7ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x103a7ac..0x103a7b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x103a7b0 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (x8 != 0) {
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) & ((int32_t)(*(int32_t*)((char*)(x8) + 0x134)))))) >= 1) {
                return sub_1274648(x8);
            }
        }
        return x0;
        // 0x103a7b0..0x103a7d8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x103a7d8 (28 bytes, 7 instructions)
    // strings: ["ZN16PlantEmpowermint18healAffectedPlantsEvE3$_9"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN16PlantEmpowermint18healAffectedPlantsEvE3$_9") ? (this + 8) : 0);
        return v0_1;
        // 0x103a7d8..0x103a7f4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x103a7f4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x103a7f4..0x103a800: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x2487558) ---
    //   [0] 0x103a748  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint18healAffectedPlantsEvE3$_9NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [1] 0x103a74c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint18healAffectedPlantsEvE3$_9NS_9allocatorIS3_EEFvP11BoardEntityEEE; deleting destructor (calls operator delete)
    //   [2] 0x103a750  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint18healAffectedPlantsEvE3$_9NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [3] 0x103a78c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint18healAffectedPlantsEvE3$_9NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [4] 0x103a7a8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint18healAffectedPlantsEvE3$_9NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [5] 0x103a7ac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint18healAffectedPlantsEvE3$_9NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [6] 0x103a7b0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint18healAffectedPlantsEvE3$_9NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [7] 0x103a7d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint18healAffectedPlantsEvE3$_9NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [8] 0x103a7f4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint18healAffectedPlantsEvE3$_9NS_9allocatorIS3_EEFvP11BoardEntityEEE
};
