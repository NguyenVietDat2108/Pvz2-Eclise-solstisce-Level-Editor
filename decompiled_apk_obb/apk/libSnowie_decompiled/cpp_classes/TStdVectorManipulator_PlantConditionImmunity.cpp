// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI22PlantConditionImmunityE | VTable: 0x0d0080 (4 virtual slots) | type_info 0x0d00a0
// C++ name: TStdVectorManipulator<PlantConditionImmunity>
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI22PlantConditionImmunityE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_PlantConditionImmunity {
public:
    // vtable[0] @ 0x051e94 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x51e94..0x51e98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x051e98 (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0x51e98..0x51ea0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x051ea0 (844 bytes, 211 instructions) - deleting destructor (calls operator delete)
    // strings: ["allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size"]
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x8 = 0x5b2440;
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_adcdc((x8 + 1636));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(*(int64_t*)(arg2), arg3);
            auto call_1_3 = sub_adcdc(0x14fedcc);
            x0 = (int64_t)(call_1_3);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(vcall_1_2);
            x25 = 0x14fedcc;
            if (((int32_t)(x23)) != 0) {
                auto vcall_2_1 = ((auto(*)(...))(x0))(x22, (x23 & 0xffffffff));
                x23 = (int64_t)((x23 & 0xffffffff));
                if (vcall_2_1 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_52024;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_520c0;
                }
            }
            x19 = 0;
            goto loc_52190;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            loc_51fac:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_51f94;
            operator_delete@plt(local_18);
            goto loc_51f94;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_52190:
            return ((int32_t)x19);
            loc_51f94: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3)));
        goto loc_51fac;
        loc_52024:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_521c0;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_52080;
            }
            x26 = 0;
            loc_52080:
            *(int64_t*)((x26 + (x28 << 3))) = x23;
            x27 = (int64_t)(((x26 + (x28 << 3)) + 0x8));
            x28 = (int64_t)((x26 + (x29 << 3)));
            if (x25 >= 1) {
                memcpy@plt(x26, x24, x25);
            }
            *(int64_t*)((char*)(x22) + 0x10) = x26;
            *(int64_t*)((char*)(x22) + 0x18) = x27;
            *(int64_t*)((char*)(x22) + 0x20) = x28;
            x25 = 0x14fedcc;
            if (x24 != 0) {
                operator_delete@plt(x24);
            }
            loc_520c0:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                if ((uint64_t)((x9 - ((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3))) > (uint64_t)(0)) {
                    sub_521fc(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x9 << 3));
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                loc_52134:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)(x24) >= (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) goto loc_521b4;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_52124;
                operator_delete@plt(local_18);
                goto loc_52124;
            }
            loc_5217c:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_52190;
        }
        loc_521bc:
        std_vector_base_common@plt();
        loc_521c0:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_52124: // loop header
        x23 = (int64_t)((x23 + 8));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_5217c;
        goto loc_52134;
        loc_521b4:
        std_vector_base_common@plt(x20);
        goto loc_521bc;
        // 0x51ea0..0x521ec: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x0521ec (16 bytes, 4 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3);
        // 0x521ec..0x521fc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0521fc (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_521fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(x22) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - x0)) >> 3))) {
            x9 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((x0 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((x0 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)(x9) >> 61) != 0) goto loc_52304;
            auto v2_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x20)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x20)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x20)) >> 2)) : 0x1fffffffffffffff);
            x25 = (int64_t)(v2_1);
            if (x25 == 0) goto loc_52298;
            if (((uint64_t)(x25) >> 61) != 0) goto loc_5230c;
            auto call_4_1 = operator_new@plt((x25 << 3));
            x23 = (int64_t)(call_4_1);
            goto loc_5229c;
        }
        if (arg1 != 0) {
            memset@plt(x0, 0, (arg1 << 3));
            x0 = (int64_t)(((arg1 << 3) + x0));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x0;
        loc_522f0:
        return x0;
        loc_52298:
        x23 = 0;
        loc_5229c:
        auto call_9_1 = memset@plt((x23 + (x24 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((arg1 << 3) + (x23 + (x24 << 3))));
        x24 = (int64_t)((x23 + (x25 << 3)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_522f0;
        loc_52304:
        std_vector_base_common@plt(arg0);
        loc_5230c:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0x521fc..0x52318: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d0080) ---
    //   [0] 0x051e94  own implementation (rendered above); introduced by 21TStdVectorManipulatorI22PlantConditionImmunityE
    //   [1] 0x051e98  own implementation (rendered above); introduced by 21TStdVectorManipulatorI22PlantConditionImmunityE; deleting destructor (calls operator delete)
    //   [2] 0x051ea0  own implementation (rendered above); introduced by 21TStdVectorManipulatorI22PlantConditionImmunityE; deleting destructor (calls operator delete)
    //   [3] 0x0521ec  own implementation (rendered above); introduced by 21TStdVectorManipulatorI22PlantConditionImmunityE
};
