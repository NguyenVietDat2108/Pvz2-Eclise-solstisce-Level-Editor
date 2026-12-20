// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_17NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE | VTable: 0x23bf5e8 (9 virtual slots) | type_info 0x23bf630
// C++ name: std::__ndk1::__function::__func<BuildSecondaryComparator(CalendarOrderingConfig const&)::$_17, std::__ndk1::allocator<BuildSecondaryComparator(CalendarOrderingConfig const&)::$_17>, bool (CalendarDefinition*, CalendarDefinition*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_17NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE -> NSt6__ndk110__function6__baseIFbP18CalendarDefinitionS3_EEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_BuildSecondaryComparator_CalendarOrderingConfig_const_17_std_ndk1_allocator_BuildSecondaryComparator_CalendarOrderingConfig_const_17_bool_CalendarDefinition_CalendarDefinition : public std_function_base_F_bool_CalendarDefinition_auto {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xa0bb2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa0bb2c..0xa0bb30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa0bcc4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa0bcc4..0xa0bcc8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa0bcc8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_BuildSecondaryComparator_CalendarOrderingConfig_const_17_std_allocator_BuildSecondaryComparator_CalendarOrderingConfig_const_17_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0xa0bcc8..0xa0bd04: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa0bd04 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_BuildSecondaryComparator_CalendarOrderingConfig_const_17_std_allocator_BuildSecondaryComparator_CalendarOrderingConfig_const_17_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0xa0bd04..0xa0bd20: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa0bd20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa0bd20..0xa0bd24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa0bd24 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa0bd24..0xa0bd28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa0bd28 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a09c00((*(int64_t*)(arg1) + 56), (*(int64_t*)(arg2) + 56), (this->ptr_8 + 16));
        // 0xa0bd28..0xa0bd44: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa0bd44 (28 bytes, 7 instructions)
    // strings: ["Z24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_17"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "Z24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_17") ? (this + 8) : 0);
        return v0_1;
        // 0xa0bd44..0xa0bd60: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa0bd60 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa0bd60..0xa0bd6c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa09c00 (376 bytes, 94 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a09c00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg2));
        x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
            x24 = (int64_t)(x22);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_a09cc0;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_a09cb4;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_a09cc0;
                    }
                    if (x20 == 0) goto loc_a09cc0;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_a09cc0;
                }
                loc_a09cb4:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x23);
            loc_a09cc0:
            auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x20 = (int64_t)(v12_1);
            do {
                auto v13_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v13_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_a09d58;
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x19);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_a09d4c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_a09d58;
                    }
                    if (x20 == 0) goto loc_a09d58;
                    auto call_21_1 = memcmp@plt(x0, x19, x20);
                    if (((int32_t)(call_21_1)) == 0) goto loc_a09d58;
                }
                loc_a09d4c:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
            loc_a09d58:
            x23 = (int64_t)(x24);
        }
        return ((uint64_t)(x23) < (uint64_t)(x22));
        // 0xa09c00..0xa09d78: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23bf5e8) ---
    //   [0] 0xa0bb2c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_17NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [1] 0xa0bcc4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_17NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE; deleting destructor (calls operator delete)
    //   [2] 0xa0bcc8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_17NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [3] 0xa0bd04  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_17NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [4] 0xa0bd20  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_17NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [5] 0xa0bd24  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_17NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [6] 0xa0bd28  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_17NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [7] 0xa0bd44  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_17NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
    //   [8] 0xa0bd60  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ24BuildSecondaryComparatorRK22CalendarOrderingConfigE4$_17NS_9allocatorIS5_EEFbP18CalendarDefinitionS9_EEE
};
