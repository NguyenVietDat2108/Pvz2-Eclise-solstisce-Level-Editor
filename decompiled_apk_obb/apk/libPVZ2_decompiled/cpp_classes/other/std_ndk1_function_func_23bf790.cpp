// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIPFbP18CalendarDefinitionS3_ENS_9allocatorIS5_EES4_EE | VTable: 0x23bf748 (9 virtual slots) | type_info 0x23bf790
// C++ name: std::__ndk1::__function::__func<bool (*CalendarDefinition*, CalendarDefinition*), std::__ndk1::allocator<bool (*CalendarDefinition*, CalendarDefinition*)>, bool (CalendarDefinition*, CalendarDefinition*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIPFbP18CalendarDefinitionS3_ENS_9allocatorIS5_EES4_EE -> NSt6__ndk110__function6__baseIFbP18CalendarDefinitionS3_EEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_bool_CalendarDefinition_CalendarDefinition_std_ndk1_allocator_bool_CalendarDefinition_CalendarDefinition_bool_CalendarDefinition_CalendarDefinition : public std_function_base_F_bool_CalendarDefinition_auto {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xa0bb2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa0bb2c..0xa0bb30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa0bc28 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa0bc28..0xa0bc2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa0bc2c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_bool_CalendarDefinition_CalendarDefinition_std_allocator_bool_CalendarDefinition_CalendarDefinition_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0xa0bc2c..0xa0bc68: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa0bc68 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_bool_CalendarDefinition_CalendarDefinition_std_allocator_bool_CalendarDefinition_CalendarDefinition_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0xa0bc68..0xa0bc84: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa0bc84 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa0bc84..0xa0bc88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa0bc88 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa0bc88..0xa0bc8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa0bc8c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((auto(*)(...))(this->ptr_8))(*(int64_t*)(arg1), *(int64_t*)(arg2), arg2, this->ptr_8);
        // 0xa0bc8c..0xa0bc9c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa0bc9c (28 bytes, 7 instructions)
    // strings: ["PFbP18CalendarDefinitionS0_E"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "PFbP18CalendarDefinitionS0_E") ? (this + 8) : 0);
        // 0xa0bc9c..0xa0bcb8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa0bcb8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_pointer_type_info + 0x10);
        // 0xa0bcb8..0xa0bcc4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23bf748) ---
    //   [0] 0xa0bb2c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbP18CalendarDefinitionS3_ENS_9allocatorIS5_EES4_EE
    //   [1] 0xa0bc28  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbP18CalendarDefinitionS3_ENS_9allocatorIS5_EES4_EE; deleting destructor (calls operator delete)
    //   [2] 0xa0bc2c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbP18CalendarDefinitionS3_ENS_9allocatorIS5_EES4_EE
    //   [3] 0xa0bc68  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbP18CalendarDefinitionS3_ENS_9allocatorIS5_EES4_EE
    //   [4] 0xa0bc84  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbP18CalendarDefinitionS3_ENS_9allocatorIS5_EES4_EE
    //   [5] 0xa0bc88  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbP18CalendarDefinitionS3_ENS_9allocatorIS5_EES4_EE
    //   [6] 0xa0bc8c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbP18CalendarDefinitionS3_ENS_9allocatorIS5_EES4_EE
    //   [7] 0xa0bc9c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbP18CalendarDefinitionS3_ENS_9allocatorIS5_EES4_EE
    //   [8] 0xa0bcb8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIPFbP18CalendarDefinitionS3_ENS_9allocatorIS5_EES4_EE
};
