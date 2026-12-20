// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_7NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE | VTable: 0x23bf1e8 (9 virtual slots) | type_info 0x23bf230
// C++ name: std::__ndk1::__function::__func<BuildComparator()::$_7, std::__ndk1::allocator<BuildComparator()::$_7>, bool (CalendarDefinition*, CalendarDefinition*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_7NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE -> NSt6__ndk110__function6__baseIFbP18CalendarDefinitionS3_EEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_BuildComparator_7_std_ndk1_allocator_BuildComparator_7_bool_CalendarDefinition_CalendarDefinition : public std_function_base_F_bool_CalendarDefinition_auto {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0xa0a558 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_7_std_allocator_BuildComparator_7_bool_CalendarDefinition_CalendarDefinition;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0xa0a558..0xa0a59c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa0a59c (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_7_std_allocator_BuildComparator_7_bool_CalendarDefinition_CalendarDefinition;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_a0a5e8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a0a5e4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a0a5e4:
        ((auto(*)(...))(x8))(x0);
        loc_a0a5e8:
        return operator_delete@plt(this);
        // 0xa0a59c..0xa0a5f8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa0a5f8 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(64);
        auto v0_2 = &vtable_std_function_func_BuildComparator_7_std_allocator_BuildComparator_7_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((call_0_1 + 0x10));
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_a0a658;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x30) = vcall_2_1;
            goto loc_a0a668;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_a0a668:
        return x19;
        loc_a0a658:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_a0a668;
        // 0xa0a5f8..0xa0a68c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa0a68c (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_7_std_allocator_BuildComparator_7_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(arg1) = (v0_1 + 16);
        x0 = (int64_t)(this);
        x1 = (int64_t)((arg1 + 0x10));
        x8 = (int64_t)(this->ptr_30);
        if (x0->ptr_30 != 0) {
            if ((x0 + 16) == x8) goto loc_a0a6e8;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_a0a6dc;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_a0a6dc:
        return x0;
        loc_a0a6e8:
        *(int64_t*)((char*)(arg1) + 0x30) = x1;
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x30)))->vfunc_3();
        // 0xa0a68c..0xa0a704: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa0a704 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0xa0a704..0xa0a738: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa0a738 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_a0a774;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a0a770;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a0a770:
        ((auto(*)(...))(x8))(x0);
        loc_a0a774:
        return operator_delete@plt(this);
        // 0xa0a738..0xa0a784: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa0a784 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)(arg2));
        if ((uint64_t)(*(int64_t*)(x8)) < (uint64_t)(*(int64_t*)(x9))) {
            x0 = 1;
        } else {
            if ((nzcv & 4u) != 0u) {
                local_8 = (int64_t)(x9);
                local_10 = (int64_t)(x8);
                x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
                if (x0 == 0) goto loc_a0a814;
                auto vcall_4_1 = x0->vfunc_6(&local_10, &local_8);
                x0 = (int64_t)(vcall_4_1);
                goto loc_a0a7ec;
            }
            x0 = 0;
        }
        loc_a0a7ec:
        return (((int32_t)x0) & 1);
        loc_a0a814:
        auto call_9_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_9_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_9_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa0a784..0xa0a840: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa0a840 (28 bytes, 7 instructions)
    // strings: ["Z15BuildComparatorvE3$_7"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "Z15BuildComparatorvE3$_7") ? (this + 16) : 0);
        // 0xa0a840..0xa0a85c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa0a85c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa0a85c..0xa0a868: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23bf1e8) ---
    //   [0] 0xa0a558  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_7NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [1] 0xa0a59c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_7NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE; deleting destructor (calls operator delete)
    //   [2] 0xa0a5f8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_7NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE; deleting destructor (calls operator delete)
    //   [3] 0xa0a68c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_7NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [4] 0xa0a704  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_7NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [5] 0xa0a738  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_7NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [6] 0xa0a784  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_7NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [7] 0xa0a840  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_7NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [8] 0xa0a85c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_7NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
};
