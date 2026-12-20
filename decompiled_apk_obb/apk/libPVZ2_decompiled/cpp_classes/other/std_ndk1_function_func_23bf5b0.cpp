// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_14NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE | VTable: 0x23bf568 (9 virtual slots) | type_info 0x23bf5b0
// C++ name: std::__ndk1::__function::__func<BuildSecondaryComparator(CalendarOrderingConfig const&)::$_14, std::__ndk1::allocator<BuildSecondaryComparator(CalendarOrderingConfig const&)::$_14>, bool (CalendarDefinition*, CalendarDefinition*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_14NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE -> NSt6__ndk110__function6__baseIFbP18CalendarDefinitionS3_EEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_BuildSecondaryComparator_CalendarOrderingConfig_const_14_std_ndk1_allocator_BuildSecondaryComparator_CalendarOrderingConfig_const_14_bool_CalendarDefinition_CalendarDefinition : public std_function_base_F_bool_CalendarDefinition_auto {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xa0bb2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa0bb2c..0xa0bb30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa0bb30 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa0bb30..0xa0bb34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa0bb34 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_BuildSecondaryComparator_CalendarOrderingConfig_const_14_std_allocator_BuildSecondaryComparator_CalendarOrderingConfig_const_14_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0xa0bb34..0xa0bb70: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa0bb70 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_BuildSecondaryComparator_CalendarOrderingConfig_const_14_std_allocator_BuildSecondaryComparator_CalendarOrderingConfig_const_14_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0xa0bb70..0xa0bb8c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa0bb8c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa0bb8c..0xa0bb90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa0bb90 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa0bb90..0xa0bb94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa0bb94 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(this->ptr_8) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_8) + 0x30));
        if (x9 != x8) {
            x10 = (int64_t)(x8);
            x11 = (int64_t)(*(int64_t*)(x2));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x1)) + 0x18));
            loc_a0bbb4: // loop header
            if (((int32_t)(*(int32_t*)(x10))) != ((int32_t)x12)) {
                x10 = (int64_t)((x10 + 4));
                if (x9 != x10) goto loc_a0bbb4;
            }
            x11 = (int64_t)(*(int32_t*)((char*)(x11) + 0x18));
            do {
                if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x11)) {
                    loc_a0bbf4:
                    return ((uint64_t)(x10) < (uint64_t)(x8));
                }
                x8 = (int64_t)((x8 + 4));
            } while (x9 != x8);
            goto loc_a0bbf4;
        }
        x8 = (int64_t)(x9);
        x10 = (int64_t)(x9);
        goto loc_a0bbf4;
        // 0xa0bb94..0xa0bc00: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa0bc00 (28 bytes, 7 instructions)
    // strings: ["Z24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_14"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "Z24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_14") ? (this + 8) : 0);
        return v0_1;
        // 0xa0bc00..0xa0bc1c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa0bc1c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa0bc1c..0xa0bc28: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23bf568) ---
    //   [0] 0xa0bb2c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_14NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [1] 0xa0bb30  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_14NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE; deleting destructor (calls operator delete)
    //   [2] 0xa0bb34  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_14NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [3] 0xa0bb70  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_14NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [4] 0xa0bb8c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_14NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [5] 0xa0bb90  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_14NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [6] 0xa0bb94  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_14NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [7] 0xa0bc00  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_14NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [8] 0xa0bc1c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_14NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
};
