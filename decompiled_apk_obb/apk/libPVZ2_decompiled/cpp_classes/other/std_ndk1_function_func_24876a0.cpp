// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN21HeathSeekerProjectile10getTargetsEvE4$_18NS_9allocatorIS3_EEFbPK11BoardEntityEEE | VTable: 0x2487658 (9 virtual slots) | type_info 0x24876a0
// C++ name: std::__ndk1::__function::__func<HeathSeekerProjectile::getTargets()::$_18, std::__ndk1::allocator<HeathSeekerProjectile::getTargets()::$_18>, bool (BoardEntity const*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN21HeathSeekerProjectile10getTargetsEvE4$_18NS_9allocatorIS3_EEFbPK11BoardEntityEEE -> NSt6__ndk110__function6__baseIFbPK11BoardEntityEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_HeathSeekerProjectile_getTargets_18_std_ndk1_allocator_HeathSeekerProjectile_getTargets_18_bool_BoardEntity_const : public std_function_base_F_bool_const_BoardEntity {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x103eba0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x103eba0..0x103eba4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x103eba4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x103eba4..0x103eba8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x103eba8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_HeathSeekerProjectile_getTargets_18_std_allocator_HeathSeekerProjectile_getTargets_18_bool_BoardEntity_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x103eba8..0x103ebe4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x103ebe4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_HeathSeekerProjectile_getTargets_18_std_allocator_HeathSeekerProjectile_getTargets_18_bool_BoardEntity_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x103ebe4..0x103ec00: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x103ec00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x103ec00..0x103ec04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x103ec04 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x103ec04..0x103ec08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x103ec08 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(*(int64_t*)(arg1));
        if (x19 != 0) {
            auto call_1_1 = sub_5d8abc((x19 + 8));
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = x19->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    return x19->vfunc_78();
                }
            }
        }
        return 0;
        // 0x103ec08..0x103ec6c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x103ec6c (28 bytes, 7 instructions)
    // strings: ["ZN21HeathSeekerProjectile10getTargetsEvE4$_18"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN21HeathSeekerProjectile10getTargetsEvE4$_18") ? (this + 8) : 0);
        // 0x103ec6c..0x103ec88: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x103ec88 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x103ec88..0x103ec94: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x2487658) ---
    //   [0] 0x103eba0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21HeathSeekerProjectile10getTargetsEvE4$_18NS_9allocatorIS3_EEFbPK11BoardEntityEEE
    //   [1] 0x103eba4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21HeathSeekerProjectile10getTargetsEvE4$_18NS_9allocatorIS3_EEFbPK11BoardEntityEEE; deleting destructor (calls operator delete)
    //   [2] 0x103eba8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21HeathSeekerProjectile10getTargetsEvE4$_18NS_9allocatorIS3_EEFbPK11BoardEntityEEE
    //   [3] 0x103ebe4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21HeathSeekerProjectile10getTargetsEvE4$_18NS_9allocatorIS3_EEFbPK11BoardEntityEEE
    //   [4] 0x103ec00  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21HeathSeekerProjectile10getTargetsEvE4$_18NS_9allocatorIS3_EEFbPK11BoardEntityEEE
    //   [5] 0x103ec04  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21HeathSeekerProjectile10getTargetsEvE4$_18NS_9allocatorIS3_EEFbPK11BoardEntityEEE
    //   [6] 0x103ec08  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21HeathSeekerProjectile10getTargetsEvE4$_18NS_9allocatorIS3_EEFbPK11BoardEntityEEE
    //   [7] 0x103ec6c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21HeathSeekerProjectile10getTargetsEvE4$_18NS_9allocatorIS3_EEFbPK11BoardEntityEEE
    //   [8] 0x103ec88  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21HeathSeekerProjectile10getTargetsEvE4$_18NS_9allocatorIS3_EEFbPK11BoardEntityEEE
};
