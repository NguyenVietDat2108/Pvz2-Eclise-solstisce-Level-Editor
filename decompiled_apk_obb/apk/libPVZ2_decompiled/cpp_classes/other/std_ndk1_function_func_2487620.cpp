// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN16PlantEmpowermint23plantfoodAffectedPlantsEvE4$_10NS_9allocatorIS3_EEFvP11BoardEntityEEE | VTable: 0x24875d8 (9 virtual slots) | type_info 0x2487620
// C++ name: std::__ndk1::__function::__func<PlantEmpowermint::plantfoodAffectedPlants()::$_10, std::__ndk1::allocator<PlantEmpowermint::plantfoodAffectedPlants()::$_10>, void (BoardEntity*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN16PlantEmpowermint23plantfoodAffectedPlantsEvE4$_10NS_9allocatorIS3_EEFvP11BoardEntityEEE -> NSt6__ndk110__function6__baseIFvP11BoardEntityEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PlantEmpowermint_plantfoodAffectedPlants_10_std_ndk1_allocator_PlantEmpowermint_plantfoodAffectedPlants_10_void_BoardEntity : public std_function_base_F_void_BoardEntity {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_8; // +0x8

    // vtable[0] @ 0x103a748 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x103a748..0x103a74c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x103a800 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x103a800..0x103a804: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x103a804 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_PlantEmpowermint_plantfoodAffectedPlants_10_std_allocator_PlantEmpowermint_plantfoodAffectedPlants_10_void_BoardEntity;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int32_t*)((char*)(call_0_1) + 0x8) = ((int32_t)(this->i32_8));
        return call_0_1;
        // 0x103a804..0x103a840: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x103a840 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PlantEmpowermint_plantfoodAffectedPlants_10_std_allocator_PlantEmpowermint_plantfoodAffectedPlants_10_void_BoardEntity;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(this->i32_8));
        return;
        // 0x103a840..0x103a85c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x103a85c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x103a85c..0x103a860: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x103a860 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x103a860..0x103a864: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x103a864 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(*(int64_t*)(arg1));
        if (x19 != 0) {
            auto call_1_1 = sub_127897c(x19);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                if (((int32_t)((((int32_t)(this->i32_8)) & ((int32_t)(*(int32_t*)((char*)(x19) + 0x134)))))) >= 1) {
                    return sub_1271678(x19);
                }
            }
        }
        return x0;
        // 0x103a864..0x103a8b8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x103a8b8 (28 bytes, 7 instructions)
    // strings: ["ZN16PlantEmpowermint23plantfoodAffectedPlantsEvE4$_10"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN16PlantEmpowermint23plantfoodAffectedPlantsEvE4$_10") ? (this + 8) : 0);
        return v0_1;
        // 0x103a8b8..0x103a8d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x103a8d4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x103a8d4..0x103a8e0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1271678 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
        // 0x1271678..0x1271688: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x127897c (152 bytes, 38 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127897c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0xd))) == 0) {
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c))) != 3) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                            ((RtObject*)((arg0 + 400)))->vfunc_3();
                            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                        }
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x128))) == 0) goto loc_12789fc;
                        }
                    }
                }
            }
        }
        return 0;
        loc_12789fc:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_40();
        // 0x127897c..0x1278a14: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24875d8) ---
    //   [0] 0x103a748  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint23plantfoodAffectedPlantsEvE4$_10NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [1] 0x103a800  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint23plantfoodAffectedPlantsEvE4$_10NS_9allocatorIS3_EEFvP11BoardEntityEEE; deleting destructor (calls operator delete)
    //   [2] 0x103a804  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint23plantfoodAffectedPlantsEvE4$_10NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [3] 0x103a840  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint23plantfoodAffectedPlantsEvE4$_10NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [4] 0x103a85c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint23plantfoodAffectedPlantsEvE4$_10NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [5] 0x103a860  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint23plantfoodAffectedPlantsEvE4$_10NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [6] 0x103a864  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint23plantfoodAffectedPlantsEvE4$_10NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [7] 0x103a8b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint23plantfoodAffectedPlantsEvE4$_10NS_9allocatorIS3_EEFvP11BoardEntityEEE
    //   [8] 0x103a8d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN16PlantEmpowermint23plantfoodAffectedPlantsEvE4$_10NS_9allocatorIS3_EEFvP11BoardEntityEEE
};
