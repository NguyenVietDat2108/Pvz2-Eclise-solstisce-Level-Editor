// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN13ZombieHelpers30findLilyPadEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_3NSF_ISJ_EEFbSE_EEE | VTable: 0x241dc68 (9 virtual slots) | type_info 0x241dcb0
// C++ name: std::__ndk1::__function::__func<ZombieHelpers::findLilyPadEatTargetsForZombie(Zombie*, BoardEntity const*, int, Sexy::TRect<int> const&, std::__ndk1::vector<BoardEntity*, std::__ndk1::allocator<BoardEntity*> >&)::$_3, std::__ndk1::allocator<ZombieHelpers::findLilyPadEatTargetsForZombie(Zombie*, BoardEntity const*, int, Sexy::TRect<int> const&, std::__ndk1::vector<BoardEntity*, std::__ndk1::allocator<BoardEntity*> >&)::$_3>, bool (BoardEntity*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN13ZombieHelpers30findLilyPadEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_3NSF_ISJ_EEFbSE_EEE -> NSt6__ndk110__function6__baseIFbP11BoardEntityEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_ZombieHelpers_findLilyPadEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_ndk1_vector_BoardEntity_std_ndk1_allocator_BoardEntity_3_std_ndk1_allocator_ZombieHelpers_findLilyPadEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_ndk1_vector_BoardEntity_std_ndk1_allocator_BoardEntity_3_bool_BoardEntity : public std_function_base_F_bool_BoardEntity {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14

    // vtable[0] @ 0xc19ffc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc19ffc..0xc1a000: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc59090 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xc59090..0xc59094: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc59094 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        auto v0_2 = &vtable_std_function_func_ZombieHelpers_findLilyPadEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_3_std_allocator_ZombieHelpers_findLilyPadEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_3_bool_BoardEntity;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        return call_0_1;
        // 0xc59094..0xc590d0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc590d0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_ZombieHelpers_findLilyPadEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_3_std_allocator_ZombieHelpers_findLilyPadEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_3_bool_BoardEntity;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0xc590d0..0xc590ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xc590ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc590ec..0xc590f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xc590f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xc590f0..0xc590f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xc590f4 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(arg1)))->vfunc_50(*(int64_t*)(this->ptr_10));
        x19 = (int64_t)(*(int64_t*)(arg1));
        if (((vcall_0_1) & 1) != 0) {
            x0 = (int64_t)((((int32_t)((*(int64_t*)(this->ptr_8) == 0))) | ((int32_t)((*(int64_t*)(this->ptr_8) == x19)))));
        } else {
            x0 = 0;
        }
        return x0;
        // 0xc590f4..0xc59154: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc59154 (28 bytes, 7 instructions)
    // strings: ["ZN13ZombieHelpers30findLilyPadEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNSt6__ndk16vectorIPS2_NSA_9allocatorISC_EEEEE3$_3"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN13ZombieHelpers30findLilyPadEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNSt6__ndk16vectorIPS2_NSA_9allocatorISC_EEEEE3$_3") ? (this + 8) : 0);
        return v0_1;
        // 0xc59154..0xc59170: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xc59170 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xc59170..0xc5917c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x241dc68) ---
    //   [0] 0xc19ffc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers30findLilyPadEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_3NSF_ISJ_EEFbSE_EEE
    //   [1] 0xc59090  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers30findLilyPadEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_3NSF_ISJ_EEFbSE_EEE; deleting destructor (calls operator delete)
    //   [2] 0xc59094  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers30findLilyPadEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_3NSF_ISJ_EEFbSE_EEE
    //   [3] 0xc590d0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers30findLilyPadEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_3NSF_ISJ_EEFbSE_EEE
    //   [4] 0xc590ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers30findLilyPadEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_3NSF_ISJ_EEFbSE_EEE
    //   [5] 0xc590f0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers30findLilyPadEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_3NSF_ISJ_EEFbSE_EEE
    //   [6] 0xc590f4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers30findLilyPadEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_3NSF_ISJ_EEFbSE_EEE
    //   [7] 0xc59154  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers30findLilyPadEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_3NSF_ISJ_EEFbSE_EEE
    //   [8] 0xc59170  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers30findLilyPadEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_3NSF_ISJ_EEFbSE_EEE
};
