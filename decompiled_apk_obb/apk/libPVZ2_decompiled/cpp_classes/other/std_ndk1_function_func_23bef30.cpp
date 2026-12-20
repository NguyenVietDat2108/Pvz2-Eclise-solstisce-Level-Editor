// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_1NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE | VTable: 0x23beee8 (9 virtual slots) | type_info 0x23bef30
// C++ name: std::__ndk1::__function::__func<BuildComparator()::$_1, std::__ndk1::allocator<BuildComparator()::$_1>, bool (CalendarDefinition*, CalendarDefinition*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_1NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE -> NSt6__ndk110__function6__baseIFbP18CalendarDefinitionS3_EEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_BuildComparator_1_std_ndk1_allocator_BuildComparator_1_bool_CalendarDefinition_CalendarDefinition : public std_function_base_F_bool_CalendarDefinition_auto {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0xa08ea0 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_1_std_allocator_BuildComparator_1_bool_CalendarDefinition_CalendarDefinition;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0xa08ea0..0xa08ee4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa08ee4 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_1_std_allocator_BuildComparator_1_bool_CalendarDefinition_CalendarDefinition;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_a08f30;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a08f2c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a08f2c:
        ((auto(*)(...))(x8))(x0);
        loc_a08f30:
        return operator_delete@plt(this);
        // 0xa08ee4..0xa08f40: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa08f40 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_BuildComparator_1_std_allocator_BuildComparator_1_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_a08fa4;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_a08fb8;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_a08fb8:
        return x19;
        loc_a08fa4:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_a08fb8;
        // 0xa08f40..0xa08fdc: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa08fdc (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_1_std_allocator_BuildComparator_1_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_a09040;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_a09034;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_a09034:
        return x0;
        loc_a09040:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0xa08fdc..0xa09060: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa09060 (52 bytes, 13 instructions)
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
        // 0xa09060..0xa09094: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa09094 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_a090d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a090cc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a090cc:
        ((auto(*)(...))(x8))(x0);
        loc_a090d0:
        return operator_delete@plt(this);
        // 0xa09094..0xa090e0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa090e0 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(arg2));
        x9 = (int64_t)(*(int64_t*)(arg1));
        x11 = (int64_t)(*(int64_t*)((char*)(this->ptr_10) + 0x28));
        x12 = (int64_t)(*(int64_t*)((char*)(this->ptr_10) + 0x30));
        if (*(int64_t*)((char*)(x0->ptr_10) + 0x30) != *(int64_t*)((char*)(x0->ptr_10) + 0x28)) {
            x10 = (int64_t)(*(int32_t*)((char*)(x9) + 0x18));
            x13 = (int64_t)(x11);
            loc_a0911c: // loop header
            if (((int32_t)(*(int32_t*)(x13))) != ((int32_t)x10)) {
                x13 = (int64_t)((x13 + 4));
                if (x12 != x13) goto loc_a0911c;
            }
            x14 = (int64_t)(*(int32_t*)((char*)(x8) + 0x18));
            loc_a09138: // loop header
            if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x14)) {
                x11 = (int64_t)((x11 + 4));
                if (x12 != x11) goto loc_a09138;
            }
            if ((uint64_t)(x13) >= (uint64_t)(x11)) goto loc_a09168;
            x0 = 1;
            goto loc_a09198;
        }
        x10 = (int64_t)(*(int32_t*)((char*)(x9) + 0x18));
        x14 = (int64_t)(*(int32_t*)((char*)(x8) + 0x18));
        loc_a09168:
        if (((int32_t)x10) == ((int32_t)x14)) {
            local_8 = (int64_t)(x8);
            local_10 = (int64_t)(x9);
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if (x0 == 0) goto loc_a091c0;
            auto vcall_12_1 = x0->vfunc_6(&local_10, &local_8);
            x0 = (int64_t)(vcall_12_1);
            goto loc_a09198;
        }
        x0 = 0;
        loc_a09198:
        return (((int32_t)x0) & 1);
        loc_a091c0:
        auto call_17_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_17_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_17_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa090e0..0xa091ec: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa091ec (28 bytes, 7 instructions)
    // strings: ["Z15BuildComparatorvE3$_1"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "Z15BuildComparatorvE3$_1") ? (this + 16) : 0);
        // 0xa091ec..0xa09208: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa09208 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa09208..0xa09214: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23beee8) ---
    //   [0] 0xa08ea0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_1NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [1] 0xa08ee4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_1NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE; deleting destructor (calls operator delete)
    //   [2] 0xa08f40  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_1NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE; deleting destructor (calls operator delete)
    //   [3] 0xa08fdc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_1NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [4] 0xa09060  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_1NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [5] 0xa09094  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_1NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [6] 0xa090e0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_1NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [7] 0xa091ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_1NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [8] 0xa09208  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_1NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
};
