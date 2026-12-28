// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZNK42DangerRoomBoardGridMapZombieIceBlockPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_4NS_9allocatorIS6_EEFviiEEE | VTable: 0x24b71e8 (9 virtual slots) | type_info 0x24b7230
// C++ name: std::__ndk1::__function::__func<DangerRoomBoardGridMapZombieIceBlockPlacer::GenerateInitialBoardEntities(DangerRoomDesignerParams const&) const::$_4, std::__ndk1::allocator<DangerRoomBoardGridMapZombieIceBlockPlacer::GenerateInitialBoardEntities(DangerRoomDesignerParams const&) const::$_4>, void (int, int)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZNK42DangerRoomBoardGridMapZombieIceBlockPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_4NS_9allocatorIS6_EEFviiEEE -> NSt6__ndk110__function6__baseIFviiEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_DangerRoomBoardGridMapZombieIceBlockPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_4_std_ndk1_allocator_DangerRoomBoardGridMapZombieIceBlockPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_4_void_int_int : public std_function_base_F_void_int32_t_int32_t {
public:
    // Member Fields (9 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14
    __int128 u8_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    float f32_24; // +0x24
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x8759d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8759d8..0x8759dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1298d90 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1298d90..0x1298d94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1298d94 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        auto v0_2 = &vtable_std_function_func_DangerRoomBoardGridMapZombieIceBlockPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_4_std_allocator_DangerRoomBoardGridMapZombieIceBlockPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_4_void_int_int;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        *(__int128*)((char*)(call_0_1) + 0x18) = this->u8_18;
        *(int64_t*)((char*)(call_0_1) + 0x28) = this->ptr_28;
        return call_0_1;
        // 0x1298d94..0x1298de0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1298de0 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_DangerRoomBoardGridMapZombieIceBlockPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_4_std_allocator_DangerRoomBoardGridMapZombieIceBlockPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_4_void_int_int;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x28) = this->ptr_28;
        *(__int128*)((char*)(arg1) + 0x18) = this->u8_18;
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0x1298de0..0x1298e0c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1298e0c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1298e0c..0x1298e10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1298e10 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1298e10..0x1298e14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1298e14 (452 bytes, 113 instructions)
    // strings: ["\\W^"]
    // floats: [3.4028235e+38,0]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_874578(this->ptr_20, ((int32_t)(*(int32_t*)(arg1))), ((int32_t)(*(int32_t*)(arg2))), 0x100);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        x22 = (int64_t)(*(int32_t*)(arg1));
        x23 = (int64_t)(*(int32_t*)(arg2));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x20 + 8), x19);
        x19 = (int64_t)(call_2_1);
        if ((x20 + 16) != x19) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x19 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
        auto call_5_4 = sub_aae9f0(call_5_1, &local_18, 0xfffffffb, 7, -1);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x23) << 6))) + 232))))));
        *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) * 76))) + 222))))));
        sub_628058(call_5_4, &local_8);
        sub_c40cc0(call_5_4, 31, 0, 3.4028235e+38f, 0.0f);
        auto call_5_8 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_5_8);
        return x0;
        // 0x1298e14..0x1298fd8: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x1298fd8 (28 bytes, 7 instructions)
    // strings: ["ZNK42DangerRoomBoardGridMapZombieIceBlockPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_4"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZNK42DangerRoomBoardGridMapZombieIceBlockPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_4") ? (this + 8) : 0);
        return v0_1;
        // 0x1298fd8..0x1298ff4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1298ff4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1298ff4..0x1299000: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x874578 (128 bytes, 32 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_874578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto v0_1 = *(int64_t*)(((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + (arg1 * 24)) + (arg2 * 24)) + 0x8));
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + (arg1 * 24)) + (arg2 * 24)) + 0x8));
        x10 = (int64_t)(v0_1);
        if (x10 != 0) {
            x9 = (int64_t)(x8);
            do {
                x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x20))) < ((int32_t)x3)) ? x9 : x10));
                x10 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x20))) < ((int32_t)x3)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x9 == x8) {
                return g_data_0x2572148;
            }
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) <= ((int32_t)x3)) {
                return (x9 + 40);
            }
            return g_data_0x2572148;
        }
        return g_data_0x2572148;
        // 0x874578..0x8745f8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24b71e8) ---
    //   [0] 0x8759d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK42DangerRoomBoardGridMapZombieIceBlockPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_4NS_9allocatorIS6_EEFviiEEE
    //   [1] 0x1298d90  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK42DangerRoomBoardGridMapZombieIceBlockPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_4NS_9allocatorIS6_EEFviiEEE; deleting destructor (calls operator delete)
    //   [2] 0x1298d94  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK42DangerRoomBoardGridMapZombieIceBlockPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_4NS_9allocatorIS6_EEFviiEEE
    //   [3] 0x1298de0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK42DangerRoomBoardGridMapZombieIceBlockPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_4NS_9allocatorIS6_EEFviiEEE
    //   [4] 0x1298e0c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK42DangerRoomBoardGridMapZombieIceBlockPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_4NS_9allocatorIS6_EEFviiEEE
    //   [5] 0x1298e10  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK42DangerRoomBoardGridMapZombieIceBlockPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_4NS_9allocatorIS6_EEFviiEEE
    //   [6] 0x1298e14  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK42DangerRoomBoardGridMapZombieIceBlockPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_4NS_9allocatorIS6_EEFviiEEE
    //   [7] 0x1298fd8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK42DangerRoomBoardGridMapZombieIceBlockPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_4NS_9allocatorIS6_EEFviiEEE
    //   [8] 0x1298ff4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZNK42DangerRoomBoardGridMapZombieIceBlockPlacer28GenerateInitialBoardEntitiesERK24DangerRoomDesignerParamsE3$_4NS_9allocatorIS6_EEFviiEEE
};
