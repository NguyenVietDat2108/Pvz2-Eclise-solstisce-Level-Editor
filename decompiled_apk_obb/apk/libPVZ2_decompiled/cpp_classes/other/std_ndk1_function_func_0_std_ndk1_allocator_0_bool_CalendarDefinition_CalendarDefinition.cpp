// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcI3$_0NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE | VTable: 0x23bee68 (9 virtual slots) | type_info 0x23beeb0
// C++ name: std::__ndk1::__function::__func<$_0, std::__ndk1::allocator<$_0>, bool (CalendarDefinition*, CalendarDefinition*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcI3$_0NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE -> NSt6__ndk110__function6__baseIFbP18CalendarDefinitionS3_EEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_0_std_ndk1_allocator_0_bool_CalendarDefinition_CalendarDefinition : public std_function_base_F_bool_CalendarDefinition_auto {
public:
    // vtable[0] @ 0xa0bb2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa0bb2c..0xa0bb30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa08e28 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa08e28..0xa08e2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa08e2c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        *(int64_t*)(call_0_1) = &vtable_std_function_func_0_std_allocator_0_bool_CalendarDefinition_CalendarDefinition;
        return call_0_1;
        // 0xa08e2c..0xa08e54: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa08e54 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg1) = &vtable_std_function_func_0_std_allocator_0_bool_CalendarDefinition_CalendarDefinition;
        return;
        // 0xa08e54..0xa08e68: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa08e68 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa08e68..0xa08e6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa08e6c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa08e6c..0xa08e70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa08e70 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa08e70..0xa08e78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa08e78 (28 bytes, 7 instructions)
    // strings: ["3$_0"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "3$_0") ? (this + 8) : 0);
        // 0xa08e78..0xa08e94: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa08e94 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa08e94..0xa08ea0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23bee68) ---
    //   [0] 0xa0bb2c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcI3$_0NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [1] 0xa08e28  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcI3$_0NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE; deleting destructor (calls operator delete)
    //   [2] 0xa08e2c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcI3$_0NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [3] 0xa08e54  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcI3$_0NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [4] 0xa08e68  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcI3$_0NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [5] 0xa08e6c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcI3$_0NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [6] 0xa08e70  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcI3$_0NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [7] 0xa08e78  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcI3$_0NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [8] 0xa08e94  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcI3$_0NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
};
