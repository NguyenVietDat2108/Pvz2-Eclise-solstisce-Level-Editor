// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_8NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE | VTable: 0x23bf268 (9 virtual slots) | type_info 0x23bf2b0
// C++ name: std::__ndk1::__function::__func<BuildComparator()::$_8, std::__ndk1::allocator<BuildComparator()::$_8>, bool (CalendarDefinition*, CalendarDefinition*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_8NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE -> NSt6__ndk110__function6__baseIFbP18CalendarDefinitionS3_EEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_BuildComparator_8_std_ndk1_allocator_BuildComparator_8_bool_CalendarDefinition_CalendarDefinition : public std_function_base_F_bool_CalendarDefinition_auto {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0xa0a868 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_8_std_allocator_BuildComparator_8_bool_CalendarDefinition_CalendarDefinition;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0xa0a868..0xa0a8ac: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa0a8ac (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_8_std_allocator_BuildComparator_8_bool_CalendarDefinition_CalendarDefinition;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_a0a8f8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a0a8f4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a0a8f4:
        ((auto(*)(...))(x8))(x0);
        loc_a0a8f8:
        return operator_delete@plt(this);
        // 0xa0a8ac..0xa0a908: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa0a908 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(64);
        auto v0_2 = &vtable_std_function_func_BuildComparator_8_std_allocator_BuildComparator_8_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((call_0_1 + 0x10));
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_a0a968;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x30) = vcall_2_1;
            goto loc_a0a978;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_a0a978:
        return x19;
        loc_a0a968:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_a0a978;
        // 0xa0a908..0xa0a99c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa0a99c (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_8_std_allocator_BuildComparator_8_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(arg1) = (v0_1 + 16);
        x0 = (int64_t)(this);
        x1 = (int64_t)((arg1 + 0x10));
        x8 = (int64_t)(this->ptr_30);
        if (x0->ptr_30 != 0) {
            if ((x0 + 16) == x8) goto loc_a0a9f8;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_a0a9ec;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_a0a9ec:
        return x0;
        loc_a0a9f8:
        *(int64_t*)((char*)(arg1) + 0x30) = x1;
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x30)))->vfunc_3();
        // 0xa0a99c..0xa0aa14: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa0aa14 (52 bytes, 13 instructions)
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
        // 0xa0aa14..0xa0aa48: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa0aa48 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_a0aa84;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a0aa80;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a0aa80:
        ((auto(*)(...))(x8))(x0);
        loc_a0aa84:
        return operator_delete@plt(this);
        // 0xa0aa48..0xa0aa94: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa0aa94 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)(arg2));
        if ((uint64_t)(*(int64_t*)(x8)) > (uint64_t)(*(int64_t*)(x9))) {
            x0 = 1;
        } else {
            if ((nzcv & 4u) != 0u) {
                local_8 = (int64_t)(x9);
                local_10 = (int64_t)(x8);
                x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
                if (x0 == 0) goto loc_a0ab24;
                auto vcall_4_1 = x0->vfunc_6(&local_10, &local_8);
                x0 = (int64_t)(vcall_4_1);
                goto loc_a0aafc;
            }
            x0 = 0;
        }
        loc_a0aafc:
        return (((int32_t)x0) & 1);
        loc_a0ab24:
        auto call_9_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_9_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_9_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa0aa94..0xa0ab50: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa0ab50 (28 bytes, 7 instructions)
    // strings: ["Z15BuildComparatorvE3$_8"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "Z15BuildComparatorvE3$_8") ? (this + 16) : 0);
        // 0xa0ab50..0xa0ab6c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa0ab6c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa0ab6c..0xa0ab78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23bf268) ---
    //   [0] 0xa0a868  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_8NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [1] 0xa0a8ac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_8NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE; deleting destructor (calls operator delete)
    //   [2] 0xa0a908  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_8NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE; deleting destructor (calls operator delete)
    //   [3] 0xa0a99c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_8NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [4] 0xa0aa14  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_8NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [5] 0xa0aa48  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_8NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [6] 0xa0aa94  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_8NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [7] 0xa0ab50  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_8NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [8] 0xa0ab6c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_8NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
};
