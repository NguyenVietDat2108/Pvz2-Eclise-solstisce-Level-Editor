// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN13ZombieHelpers29findZombieEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_0NSF_ISJ_EEFbSE_EEE | VTable: 0x241dae8 (9 virtual slots) | type_info 0x241db30
// C++ name: std::__ndk1::__function::__func<ZombieHelpers::findZombieEatTargetsForZombie(Zombie*, BoardEntity const*, int, Sexy::TRect<int> const&, std::__ndk1::vector<BoardEntity*, std::__ndk1::allocator<BoardEntity*> >&)::$_0, std::__ndk1::allocator<ZombieHelpers::findZombieEatTargetsForZombie(Zombie*, BoardEntity const*, int, Sexy::TRect<int> const&, std::__ndk1::vector<BoardEntity*, std::__ndk1::allocator<BoardEntity*> >&)::$_0>, bool (BoardEntity*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN13ZombieHelpers29findZombieEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_0NSF_ISJ_EEFbSE_EEE -> NSt6__ndk110__function6__baseIFbP11BoardEntityEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_ZombieHelpers_findZombieEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_ndk1_vector_BoardEntity_std_ndk1_allocator_BoardEntity_0_std_ndk1_allocator_ZombieHelpers_findZombieEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_ndk1_vector_BoardEntity_std_ndk1_allocator_BoardEntity_0_bool_BoardEntity : public std_function_base_F_bool_BoardEntity {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xc19ffc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc19ffc..0xc1a000: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc58d38 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xc58d38..0xc58d3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc58d3c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_ZombieHelpers_findZombieEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_0_std_allocator_ZombieHelpers_findZombieEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_0_bool_BoardEntity;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0xc58d3c..0xc58d78: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc58d78 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_ZombieHelpers_findZombieEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_0_std_allocator_ZombieHelpers_findZombieEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_0_bool_BoardEntity;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0xc58d78..0xc58d94: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xc58d94 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc58d94..0xc58d98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xc58d98 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xc58d98..0xc58d9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xc58d9c (144 bytes, 36 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg1)) + 0xb0));
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg1)) + 0xb0))) - 3));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xb0))) - 3)))) < (uint64_t)(12)) {
            if ((((int32_t)(((uint32_t)(2111) >> (((int32_t)((((int32_t)x10) & 0xffff))) & 31)))) & 1) != 0) {
                loc_c58e04:
                return 0;
            }
        }
        if (((int32_t)((((int32_t)x9) | 1))) == 11) {
            nzcv = arm64_fcmp_nzcv(fmaxf(*(float*)((char*)(x8) + 0x178), 0.0f), 0.0f); // 0xc58dd8
            if (fmaxf(*(float*)((char*)(x8) + 0x178), 0.0f) <= 0.0f) goto loc_c58e04;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x172))) & (1ULL << 2)) == 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x1f))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x22))) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x3c))) == 0) {
                        auto v9_1 = (((int32_t)((*(int64_t*)(*(int64_t*)((char*)(x0) + 0x8)) == 0))) | ((int32_t)((*(int64_t*)(*(int64_t*)((char*)(x0) + 0x8)) == x8))));
                        return v9_1;
                    }
                }
            }
        }
        goto loc_c58e04;
        // 0xc58d9c..0xc58e2c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc58e2c (28 bytes, 7 instructions)
    // strings: ["ZN13ZombieHelpers29findZombieEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNSt6__ndk16vectorIPS2_NSA_9allocatorISC_EEEEE3$_0"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN13ZombieHelpers29findZombieEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNSt6__ndk16vectorIPS2_NSA_9allocatorISC_EEEEE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0xc58e2c..0xc58e48: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xc58e48 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xc58e48..0xc58e54: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x241dae8) ---
    //   [0] 0xc19ffc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers29findZombieEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_0NSF_ISJ_EEFbSE_EEE
    //   [1] 0xc58d38  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers29findZombieEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_0NSF_ISJ_EEFbSE_EEE; deleting destructor (calls operator delete)
    //   [2] 0xc58d3c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers29findZombieEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_0NSF_ISJ_EEFbSE_EEE
    //   [3] 0xc58d78  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers29findZombieEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_0NSF_ISJ_EEFbSE_EEE
    //   [4] 0xc58d94  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers29findZombieEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_0NSF_ISJ_EEFbSE_EEE
    //   [5] 0xc58d98  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers29findZombieEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_0NSF_ISJ_EEFbSE_EEE
    //   [6] 0xc58d9c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers29findZombieEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_0NSF_ISJ_EEFbSE_EEE
    //   [7] 0xc58e2c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers29findZombieEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_0NSF_ISJ_EEFbSE_EEE
    //   [8] 0xc58e48  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers29findZombieEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_0NSF_ISJ_EEFbSE_EEE
};
