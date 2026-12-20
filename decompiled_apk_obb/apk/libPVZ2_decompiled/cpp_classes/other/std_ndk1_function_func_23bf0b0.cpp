// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_4NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE | VTable: 0x23bf068 (9 virtual slots) | type_info 0x23bf0b0
// C++ name: std::__ndk1::__function::__func<BuildComparator()::$_4, std::__ndk1::allocator<BuildComparator()::$_4>, bool (CalendarDefinition*, CalendarDefinition*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_4NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE -> NSt6__ndk110__function6__baseIFbP18CalendarDefinitionS3_EEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_BuildComparator_4_std_ndk1_allocator_BuildComparator_4_bool_CalendarDefinition_CalendarDefinition : public std_function_base_F_bool_CalendarDefinition_auto {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0xa09834 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_4_std_allocator_BuildComparator_4_bool_CalendarDefinition_CalendarDefinition;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0xa09834..0xa09878: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa09878 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_4_std_allocator_BuildComparator_4_bool_CalendarDefinition_CalendarDefinition;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_a098c4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a098c0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a098c0:
        ((auto(*)(...))(x8))(x0);
        loc_a098c4:
        return operator_delete@plt(this);
        // 0xa09878..0xa098d4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa098d4 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_BuildComparator_4_std_allocator_BuildComparator_4_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_a09938;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_a0994c;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_a0994c:
        return x19;
        loc_a09938:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_a0994c;
        // 0xa098d4..0xa09970: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa09970 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_4_std_allocator_BuildComparator_4_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_a099d4;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_a099c8;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_a099c8:
        return x0;
        loc_a099d4:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0xa09970..0xa099f4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa099f4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0xa099f4..0xa09a28: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa09a28 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_a09a64;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a09a60;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a09a60:
        ((auto(*)(...))(x8))(x0);
        loc_a09a64:
        return operator_delete@plt(this);
        // 0xa09a28..0xa09a74: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa09a74 (356 bytes, 89 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_a09c00((*(int64_t*)(arg1) + 56), (*(int64_t*)(arg2) + 56), (this->ptr_10 + 16));
        x20 = (int64_t)((*(int64_t*)(arg1) + 56));
        x21 = (int64_t)((*(int64_t*)(arg2) + 56));
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(*(int64_t*)(arg2));
        if (((call_0_1) & 1) != 0) {
            x0 = 1;
        } else {
            auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x38)) >> 1) : *(int64_t*)((char*)(x23) + 0x40));
            auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0x38)) >> 1) : *(int64_t*)((char*)(x24) + 0x40));
            x2 = (int64_t)(v2_1);
            x8 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x38));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(x23) + 0x38)) >> 1));
            x10 = (int64_t)(*(uint8_t*)((char*)(x24) + 0x38));
            if (x2 == v2_2) {
                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x48) : (x21 + 1)));
                if ((((int32_t)x8) & 1) == 0) {
                    if (x2 == 0) goto loc_a09b5c;
                    x8 = (int64_t)((x20 + 1));
                    x9 = (int64_t)((-x9));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_a09b54;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_a09b5c;
                }
                if (x2 == 0) goto loc_a09b5c;
                auto call_10_1 = memcmp@plt();
                if (((int32_t)(call_10_1)) == 0) goto loc_a09b5c;
            }
            loc_a09b54:
            x0 = 0;
        }
        loc_a09b7c:
        return (((int32_t)x0) & 1);
        loc_a09b5c:
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            auto vcall_13_1 = x0->vfunc_6(&local_10, &local_8);
            x0 = (int64_t)(vcall_13_1);
            goto loc_a09b7c;
        }
        auto call_17_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_17_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_17_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa09a74..0xa09bd8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa09bd8 (28 bytes, 7 instructions)
    // strings: ["Z15BuildComparatorvE3$_4"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "Z15BuildComparatorvE3$_4") ? (this + 16) : 0);
        // 0xa09bd8..0xa09bf4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa09bf4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa09bf4..0xa09c00: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (9 slots of 0x23bf068) ---
    //   [0] 0xa09834  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_4NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [1] 0xa09878  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_4NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE; deleting destructor (calls operator delete)
    //   [2] 0xa098d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_4NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE; deleting destructor (calls operator delete)
    //   [3] 0xa09970  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_4NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [4] 0xa099f4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_4NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [5] 0xa09a28  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_4NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [6] 0xa09a74  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_4NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [7] 0xa09bd8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_4NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [8] 0xa09bf4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_4NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
};
