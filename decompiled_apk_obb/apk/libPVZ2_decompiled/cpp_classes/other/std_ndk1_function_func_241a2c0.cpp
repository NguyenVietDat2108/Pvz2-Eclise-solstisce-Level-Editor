// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN19ZombieModernAllStar13findImpToPuntEN4Sexy5TRectIiEEE3$_1NS_9allocatorIS6_EEFbP11BoardEntityEEE | VTable: 0x241a278 (9 virtual slots) | type_info 0x241a2c0
// C++ name: std::__ndk1::__function::__func<ZombieModernAllStar::findImpToPunt(Sexy::TRect<int>)::$_1, std::__ndk1::allocator<ZombieModernAllStar::findImpToPunt(Sexy::TRect<int>)::$_1>, bool (BoardEntity*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN19ZombieModernAllStar13findImpToPuntEN4Sexy5TRectIiEEE3$_1NS_9allocatorIS6_EEFbP11BoardEntityEEE -> NSt6__ndk110__function6__baseIFbP11BoardEntityEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_ZombieModernAllStar_findImpToPunt_Sexy_TRect_int_1_std_ndk1_allocator_ZombieModernAllStar_findImpToPunt_Sexy_TRect_int_1_bool_BoardEntity : public std_function_base_F_bool_BoardEntity {
public:
    // vtable[0] @ 0xc19ffc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc19ffc..0xc1a000: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc1a000 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xc1a000..0xc1a004: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc1a004 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_ZombieModernAllStar_findImpToPunt_Sexy_TRect_int_1_std_allocator_ZombieModernAllStar_findImpToPunt_Sexy_TRect_int_1_bool_BoardEntity;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        return call_0_1;
        // 0xc1a004..0xc1a02c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc1a02c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_ZombieModernAllStar_findImpToPunt_Sexy_TRect_int_1_std_allocator_ZombieModernAllStar_findImpToPunt_Sexy_TRect_int_1_bool_BoardEntity;
        *(int64_t*)(arg1) = (v0_1 + 16);
        return;
        // 0xc1a02c..0xc1a040: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xc1a040 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc1a040..0xc1a044: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xc1a044 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xc1a044..0xc1a048: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xc1a048 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        x19 = (int64_t)(*(int64_t*)(arg1));
        if (x19 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x19 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        auto call_2_1 = sub_c3e204(x19);
        if (((call_2_1) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x24))) & 1) == 0) {
                auto call_4_1 = sub_c4d588(x19);
                x8 = (int64_t)((((int32_t)(call_4_1)) ^ 1));
                goto loc_c1a0a4;
            }
        }
        x8 = 0;
        loc_c1a0a4:
        return (((int32_t)x8) & 1);
        // 0xc1a048..0xc1a0b4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc1a0b4 (28 bytes, 7 instructions)
    // strings: ["ZN19ZombieModernAllStar13findImpToPuntEN4Sexy5TRectIiEEE3$_1"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN19ZombieModernAllStar13findImpToPuntEN4Sexy5TRectIiEEE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0xc1a0b4..0xc1a0d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xc1a0d0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xc1a0d0..0xc1a0dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x241a278) ---
    //   [0] 0xc19ffc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN19ZombieModernAllStar13findImpToPuntEN4Sexy5TRectIiEEE3$_1NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [1] 0xc1a000  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN19ZombieModernAllStar13findImpToPuntEN4Sexy5TRectIiEEE3$_1NS_9allocatorIS6_EEFbP11BoardEntityEEE; deleting destructor (calls operator delete)
    //   [2] 0xc1a004  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN19ZombieModernAllStar13findImpToPuntEN4Sexy5TRectIiEEE3$_1NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [3] 0xc1a02c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN19ZombieModernAllStar13findImpToPuntEN4Sexy5TRectIiEEE3$_1NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [4] 0xc1a040  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN19ZombieModernAllStar13findImpToPuntEN4Sexy5TRectIiEEE3$_1NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [5] 0xc1a044  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN19ZombieModernAllStar13findImpToPuntEN4Sexy5TRectIiEEE3$_1NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [6] 0xc1a048  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN19ZombieModernAllStar13findImpToPuntEN4Sexy5TRectIiEEE3$_1NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [7] 0xc1a0b4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN19ZombieModernAllStar13findImpToPuntEN4Sexy5TRectIiEEE3$_1NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [8] 0xc1a0d0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN19ZombieModernAllStar13findImpToPuntEN4Sexy5TRectIiEEE3$_1NS_9allocatorIS6_EEFbP11BoardEntityEEE
};
