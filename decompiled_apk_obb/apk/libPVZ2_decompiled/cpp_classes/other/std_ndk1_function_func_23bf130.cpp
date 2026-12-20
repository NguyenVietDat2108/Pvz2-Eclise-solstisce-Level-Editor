// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_5NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE | VTable: 0x23bf0e8 (9 virtual slots) | type_info 0x23bf130
// C++ name: std::__ndk1::__function::__func<BuildComparator()::$_5, std::__ndk1::allocator<BuildComparator()::$_5>, bool (CalendarDefinition*, CalendarDefinition*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_5NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE -> NSt6__ndk110__function6__baseIFbP18CalendarDefinitionS3_EEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_BuildComparator_5_std_ndk1_allocator_BuildComparator_5_bool_CalendarDefinition_CalendarDefinition : public std_function_base_F_bool_CalendarDefinition_auto {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0xa09d78 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_5_std_allocator_BuildComparator_5_bool_CalendarDefinition_CalendarDefinition;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0xa09d78..0xa09dbc: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa09dbc (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_5_std_allocator_BuildComparator_5_bool_CalendarDefinition_CalendarDefinition;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_a09e08;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a09e04;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a09e04:
        ((auto(*)(...))(x8))(x0);
        loc_a09e08:
        return operator_delete@plt(this);
        // 0xa09dbc..0xa09e18: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa09e18 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(64);
        auto v0_2 = &vtable_std_function_func_BuildComparator_5_std_allocator_BuildComparator_5_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((call_0_1 + 0x10));
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_a09e78;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x30) = vcall_2_1;
            goto loc_a09e88;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_a09e88:
        return x19;
        loc_a09e78:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_a09e88;
        // 0xa09e18..0xa09eac: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa09eac (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_BuildComparator_5_std_allocator_BuildComparator_5_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(arg1) = (v0_1 + 16);
        x0 = (int64_t)(this);
        x1 = (int64_t)((arg1 + 0x10));
        x8 = (int64_t)(this->ptr_30);
        if (x0->ptr_30 != 0) {
            if ((x0 + 16) == x8) goto loc_a09f08;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_a09efc;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_a09efc:
        return x0;
        loc_a09f08:
        *(int64_t*)((char*)(arg1) + 0x30) = x1;
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x30)))->vfunc_3();
        // 0xa09eac..0xa09f24: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa09f24 (52 bytes, 13 instructions)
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
        // 0xa09f24..0xa09f58: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa09f58 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_a09f94;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a09f90;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a09f90:
        ((auto(*)(...))(x8))(x0);
        loc_a09f94:
        return operator_delete@plt(this);
        // 0xa09f58..0xa09fa4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa09fa4 (412 bytes, 103 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(arg2) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(arg2) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x40));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(arg1) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(arg1) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x40));
        local_0 = (int64_t)(this);
        x19 = (int64_t)(v0_2);
        x20 = (int64_t)(v0_1);
        x22 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)((*(int64_t*)(arg1) + 0x38));
        x25 = (int64_t)(*(uint8_t*)((*(int64_t*)(arg1) + 0x38)));
        x26 = (int64_t)((*(int64_t*)(arg2) + 0x38));
        x27 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)(arg1) + 0x38))) >> 1));
        x28 = (int64_t)(*(uint8_t*)((*(int64_t*)(arg2) + 0x38)));
        if ((((uint64_t)(x20) < (uint64_t)(x19)) ? x20 : x19) != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x48) : (x24 + 1)), (((((int32_t)x28) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x48) : (x26 + 1)));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a0a098;
                loc_a0a03c: // loop header
                if (x19 != x20) goto loc_a0a0b0;
                x0 = (int64_t)((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x48) : (x24 + 1)));
                x1 = (int64_t)((((((int32_t)x28) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x48) : (x26 + 1)));
                if ((((int32_t)x25) & 1) != 0) goto loc_a0a0a0;
                if (x20 == 0) goto loc_a0a0b8;
                x8 = (int64_t)((x24 + 1));
                x9 = (int64_t)((-x27));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_a0a0b0;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_a0a0b8;
            }
        }
        if ((uint64_t)(x19) >= (uint64_t)(x20)) goto loc_a0a03c;
        loc_a0a098:
        x0 = 1;
        loc_a0a0dc:
        return (((int32_t)x0) & 1);
        loc_a0a0a0:
        if (x20 != 0) {
            auto call_13_1 = memcmp@plt(x0, x1, x20);
            if (((int32_t)(call_13_1)) != 0) {
                loc_a0a0b0:
                x0 = 0;
                goto loc_a0a0dc;
            }
        }
        loc_a0a0b8:
        x0 = (int64_t)(*(int64_t*)((char*)(local_0) + 0x30));
        if (x0 != 0) {
            auto vcall_16_1 = x0->vfunc_6(&local_10, &local_8);
            x0 = (int64_t)(vcall_16_1);
            goto loc_a0a0dc;
        }
        auto call_20_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_20_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_20_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa09fa4..0xa0a140: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa0a140 (28 bytes, 7 instructions)
    // strings: ["Z15BuildComparatorvE3$_5"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "Z15BuildComparatorvE3$_5") ? (this + 16) : 0);
        // 0xa0a140..0xa0a15c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa0a15c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa0a15c..0xa0a168: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23bf0e8) ---
    //   [0] 0xa09d78  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_5NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [1] 0xa09dbc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_5NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE; deleting destructor (calls operator delete)
    //   [2] 0xa09e18  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_5NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE; deleting destructor (calls operator delete)
    //   [3] 0xa09eac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_5NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [4] 0xa09f24  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_5NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [5] 0xa09f58  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_5NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [6] 0xa09fa4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_5NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [7] 0xa0a140  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_5NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
    //   [8] 0xa0a15c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ15BuildComparatorvE3$_5NS_9allocatorIS2_EEFbP18CalendarDefinitionS6_EEE
};
