// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorI19PlantConditionEntryE | VTable: 0x0d25b8 (4 virtual slots) | type_info 0x0d25d8
// C++ name: TStdVectorManipulator<PlantConditionEntry>
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorI19PlantConditionEntryE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_PlantConditionEntry {
public:
    // vtable[0] @ 0x0aa1f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xaa1f0..0xaa1f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x0aa1f4 (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xaa1f4..0xaa1fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x0aa1fc (904 bytes, 226 instructions) - deleting destructor (calls operator delete)
    // strings: ["allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size"]
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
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
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_aa39c;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_aa438;
                }
            }
            x19 = 0;
            goto loc_aa528;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xaaaaaaab), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            x25 = 0xaaaaaaaaaaaaaaab;
            loc_aa324:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_aa304;
            operator_delete@plt(local_18);
            goto loc_aa304;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_aa528:
            return ((int32_t)x19);
            loc_aa304: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 12));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 2) * x25)) <= (uint64_t)(x24));
        goto loc_aa324;
        loc_aa39c:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_aa558;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_aa3f8;
            }
            x26 = 0;
            loc_aa3f8:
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
            loc_aa438:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2) * 0xaaaaaaaaaaaaaaab));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                if ((uint64_t)((x9 - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 2) * 0xaaaaaaaaaaaaaaab))) > (uint64_t)(0)) {
                    sub_aa5a0(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        *(int64_t*)((char*)(arg1) + 0x8) = (x8 + (x9 * 12));
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                x25 = 0xaaaaaaaaaaaaaaab;
                loc_aa4c4:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 2) * x25)) <= (uint64_t)(x24)) goto loc_aa54c;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_aa4b4;
                operator_delete@plt(local_18);
                goto loc_aa4b4;
            }
            loc_aa514:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_aa528;
        }
        loc_aa554:
        std_vector_base_common@plt();
        loc_aa558:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_aa4b4: // loop header
        x23 = (int64_t)((x23 + 12));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_aa514;
        goto loc_aa4c4;
        loc_aa54c:
        std_vector_base_common@plt(x20);
        goto loc_aa554;
        // 0xaa1fc..0xaa584: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x0aa584 (28 bytes, 7 instructions)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xaaaaaaab);
        // 0xaa584..0xaa5a0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0aa5a0 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_aa5a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x22)) {
            x8 = 0x1555555555555555;
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) * x10) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x23 = (int64_t)((((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2) * prev_x10_1));
            if ((uint64_t)(x10) > (uint64_t)(x8)) goto loc_aa71c;
            auto v2_1 = (((uint64_t)(((((int64_t)((x9 - x20)) >> 2) * 0xaaaaaaaaaaaaaaab) << 1)) < (uint64_t)(x10)) ? x10 : ((((int64_t)((x9 - x20)) >> 2) * 0xaaaaaaaaaaaaaaab) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x9 - x20)) >> 2) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(0xaaaaaaaaaaaaaaa)) ? v2_1 : x8);
            x24 = 0xaaaaaaaaaaaaaaab;
            x25 = (int64_t)(v2_2);
            if (x25 == 0) goto loc_aa68c;
            if ((uint64_t)(x25) > (uint64_t)(x8)) goto loc_aa724;
            auto call_4_1 = operator_new@plt(((x25 + (x25 << 1)) << 2));
            x0 = (int64_t)(call_4_1);
            goto loc_aa690;
        }
        if (arg1 != 0) {
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((arg1 * 12) - 12)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_6_2 = memset@plt(x21, 0, (12 + (((uint64_t)(v6_1) >> 3) * 12)));
            x0 = (int64_t)(call_6_2);
            x21 = (int64_t)((x21 + (12 + (((uint64_t)(v6_1) >> 3) * 12))));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        loc_aa708:
        return x0;
        loc_aa68c:
        x0 = 0;
        loc_aa690:
        auto v9_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((arg1 * 12) - 12)) * (unsigned __int128)(uint64_t)(x24)) >> 64));
        auto call_9_2 = memset@plt((x0 + (x23 * 12)), 0, (12 + (((uint64_t)(v9_1) >> 3) * 12)));
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(call_9_2);
        x22 = (int64_t)(((prev_x0_9 + (x23 * 12)) - x21));
        x24 = (int64_t)(((prev_x0_9 + (x23 * 12)) + (12 + (((uint64_t)(v9_1) >> 3) * 12))));
        x25 = (int64_t)((prev_x0_9 + (x25 * 12)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x22, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_aa708;
        loc_aa71c:
        std_vector_base_common@plt(arg0);
        loc_aa724:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xaa5a0..0xaa730: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d25b8) ---
    //   [0] 0x0aa1f0  own implementation (rendered above); introduced by 21TStdVectorManipulatorI19PlantConditionEntryE
    //   [1] 0x0aa1f4  own implementation (rendered above); introduced by 21TStdVectorManipulatorI19PlantConditionEntryE; deleting destructor (calls operator delete)
    //   [2] 0x0aa1fc  own implementation (rendered above); introduced by 21TStdVectorManipulatorI19PlantConditionEntryE; deleting destructor (calls operator delete)
    //   [3] 0x0aa584  own implementation (rendered above); introduced by 21TStdVectorManipulatorI19PlantConditionEntryE
};
