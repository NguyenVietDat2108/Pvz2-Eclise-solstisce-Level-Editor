// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: 21TStdVectorManipulatorINSt6__ndk16vectorI20ZombieBuffTargetTimeNS0_9allocatorIS2_EEEEE | VTable: 0x0d3320 (4 virtual slots) | type_info 0x0d3340
// C++ name: TStdVectorManipulator<std::__ndk1::vector<ZombieBuffTargetTime, std::__ndk1::allocator<ZombieBuffTargetTime> > >
// Inheritance (RTTI primary bases): 21TStdVectorManipulatorINSt6__ndk16vectorI20ZombieBuffTargetTimeNS0_9allocatorIS2_EEEEE
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class TStdVectorManipulator_std_ndk1_vector_ZombieBuffTargetTime_std_ndk1_allocator_ZombieBuffTargetTime {
public:
    // vtable[0] @ 0x0ba340 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xba340..0xba344: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x0ba344 (8 bytes, 2 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(arg1);
        // 0xba344..0xba34c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x0ba34c (1004 bytes, 251 instructions) - deleting destructor (calls operator delete)
    // strings: ["allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size"]
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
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
                    if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_ba4ec;
                    *(int64_t*)(x9) = x23;
                    *(int64_t*)((char*)(x22) + 0x18) = (x9 + 0x8);
                    goto loc_ba588;
                }
            }
            x19 = 0;
            goto loc_ba6d8;
        }
        auto call_6_1 = sub_adcdc(0x5b2440);
        ((auto(*)(...))(call_6_1))(*(int64_t*)((char*)(arg2) + 0x8), arg3, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xaaaaaaab), 253);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            x25 = 0xaaaaaaaaaaaaaaab;
            loc_ba474:
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x19->vfunc_11((x8 + x23), arg2, &local_8);
            if (((local_8) & 1) == 0) goto loc_ba454;
            operator_delete@plt(local_18);
            goto loc_ba454;
        }
        do {
            *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
            local_8 = 254;
            auto call_11_1 = sub_adcdc(0x14f8794);
            ((auto(*)(...))(call_11_1))(*(int64_t*)(x22), &local_8, 1);
            x19 = 1;
            loc_ba6d8:
            return ((int32_t)x19);
            loc_ba454: // loop header
            x8 = (int64_t)(*(int64_t*)(x20));
            x23 = (int64_t)((x23 + 24));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24));
        goto loc_ba474;
        loc_ba4ec:
        int64_t prev_x9_12 = x9;
        x9 = (int64_t)((((int64_t)((x9 - *(int64_t*)((x22 + 16)))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)((x22 + 16)));
        x25 = (int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16))));
        x28 = (int64_t)(((int64_t)((prev_x9_12 - *(int64_t*)((x22 + 16)))) >> 3));
        if (((uint64_t)(x9) >> 61) == 0) {
            auto v13_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)((x8 - x24)) >> 3))) ? (((uint64_t)(((int64_t)((x8 - x24)) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)((x8 - x24)) >> 2)) : 0x1fffffffffffffff);
            x29 = (int64_t)(v13_1);
            if (x29 != 0) {
                if (((uint64_t)(x29) >> 61) != 0) goto loc_ba708;
                auto call_15_1 = operator_new@plt((x29 << 3));
                x26 = (int64_t)(call_15_1);
                goto loc_ba548;
            }
            x26 = 0;
            loc_ba548:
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
            loc_ba588:
            auto call_21_1 = sub_adcdc((x25 + 56));
            auto vcall_21_2 = ((auto(*)(...))(call_21_1))(x22, x23);
            x22 = (int64_t)(vcall_21_2);
            if (((int32_t)(x22)) >= 1) {
                auto v22_1 = ((x22 & 0xffffffff) - (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xaaaaaaaaaaaaaaab));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)((x22 & 0xffffffff));
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)((x9 - (((int64_t)((x24 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab))) > (uint64_t)(0)) {
                    sub_ba754(arg1);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        x25 = (int64_t)((x8 + (x9 * 24)));
                        if (x24 != x25) {
                            x26 = (int64_t)(x24);
                            loc_ba610:
                            int64_t prev_x26_29 = x26;
                            x26 = (int64_t)((x26 - 0x18));
                            x27 = (int64_t)(*(int64_t*)((prev_x26_29 - 0x18)));
                            if (*(int64_t*)(x26) == 0) goto loc_ba604;
                            x23 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                            loc_ba61c: // loop header
                            if (x27 == x23) goto loc_ba5f8;
                            auto call_32_1 = sub_adcdc(0x14d8b08);
                            ((auto(*)(...))(call_32_1))((x23 - 16), 0);
                            x23 = (int64_t)((x23 - 16));
                            goto loc_ba61c;
                        }
                        loc_ba648:
                        *(int64_t*)((char*)(x20) + 0x8) = x25;
                    }
                }
                x22 = (int64_t)((x22 & 0xffffffff));
                x23 = 0;
                x24 = 0;
                x25 = 0xaaaaaaaaaaaaaaab;
                loc_ba674:
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25)) <= (uint64_t)(x24)) goto loc_ba6fc;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x19->vfunc_11((x8 + x23), arg2, &local_8);
                if (((local_8) & 1) == 0) goto loc_ba664;
                operator_delete@plt(local_18);
                goto loc_ba664;
            }
            loc_ba6c4:
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18) - 8);
            x19 = 1;
            goto loc_ba6d8;
        }
        loc_ba704:
        std_vector_base_common@plt();
        loc_ba708:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_ba5f8: // loop header
        *(int64_t*)((char*)(x24) - 0x10) = x27;
        operator_delete@plt(*(int64_t*)((char*)(x24) - 0x18));
        loc_ba604: // loop header
        x24 = (int64_t)(x26);
        if (x24 == x25) goto loc_ba648;
        goto loc_ba610;
        loc_ba664: // loop header
        x23 = (int64_t)((x23 + 24));
        x24 = (int64_t)((x24 + 1));
        if (x22 == x24) goto loc_ba6c4;
        goto loc_ba674;
        loc_ba6fc:
        std_vector_base_common@plt(x20);
        goto loc_ba704;
        // 0xba34c..0xba738: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x0ba738 (28 bytes, 7 instructions)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xaaaaaaab);
        // 0xba738..0xba754: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0ba754 (540 bytes, 135 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto sub_ba754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x9 = 0xaaaaaaaaaaaaaaa;
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_ba958;
            auto v2_1 = (((uint64_t)(((((int64_t)((x8 - x23)) >> 3) * 0xaaaaaaaaaaaaaaab) << 1)) < (uint64_t)(x10)) ? x10 : ((((int64_t)((x8 - x23)) >> 3) * 0xaaaaaaaaaaaaaaab) << 1));
            auto v2_2 = (((uint64_t)((((int64_t)((x8 - x23)) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(0x555555555555555)) ? v2_1 : x9);
            x24 = (int64_t)(v2_2);
            x25 = 0xaaaaaaaaaaaaaaab;
            if (x24 == 0) goto loc_ba840;
            if ((uint64_t)(x24) > (uint64_t)(x9)) goto loc_ba960;
            auto call_4_1 = operator_new@plt(((x24 + (x24 << 1)) << 3));
            x0 = (int64_t)(call_4_1);
            goto loc_ba844;
        }
        if (arg1 != 0) {
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((arg1 * 24) - 24)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_6_2 = memset@plt(x19, 0, (24 + (((uint64_t)(v6_1) >> 4) * 24)));
            x0 = (int64_t)(call_6_2);
            x19 = (int64_t)((x19 + (24 + (((uint64_t)(v6_1) >> 4) * 24))));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x19;
        loc_ba944:
        return x0;
        loc_ba840:
        x0 = 0;
        loc_ba844:
        auto v9_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((arg1 * 24) - 24)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
        auto call_9_2 = memset@plt((x0 + (x22 * 24)), 0, (24 + (((uint64_t)(v9_1) >> 4) * 24)));
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(call_9_2);
        x8 = (int64_t)(((prev_x0_9 + (x22 * 24)) + (24 + (((uint64_t)(v9_1) >> 4) * 24))));
        x22 = (int64_t)((prev_x0_9 + (x22 * 24)));
        x24 = (int64_t)((prev_x0_9 + (x24 * 24)));
        if (x19 != x23) {
            do {
                *(int64_t*)((x22 - 0x18)) = 0;
                *(int64_t*)((char*)((x22 - 0x18)) + 0x8) = 0;
                *(int64_t*)((char*)((x22 - 0x18)) + 0x10) = 0;
                *(int64_t*)((x22 - 0x18)) = *(int64_t*)((x19 - 0x18));
                *(int64_t*)((char*)((x22 - 0x18)) + 0x8) = *(int64_t*)((char*)((x19 - 0x18)) + 0x8);
                *(int64_t*)((char*)((x22 - 0x18)) + 0x10) = *(int64_t*)((char*)((x19 - 0x18)) + 0x10);
                *(int64_t*)((x19 - 0x18)) = 0;
                *(int64_t*)((char*)((x19 - 0x18)) + 0x8) = 0;
                *(int64_t*)((char*)((x19 - 0x18)) + 0x10) = 0;
                x19 = (int64_t)((x19 - 0x18));
                x22 = (int64_t)((x22 - 0x18));
            } while (x23 != x19);
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            x19 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x19) goto loc_ba928;
            x21 = (int64_t)(x23);
            loc_ba8e8:
            int64_t prev_x21_15 = x21;
            x21 = (int64_t)((x21 - 0x18));
            x22 = (int64_t)(*(int64_t*)((prev_x21_15 - 0x18)));
            if (*(int64_t*)(x21) == 0) goto loc_ba8dc;
            x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
            loc_ba8f4: // loop header
            if (x22 == x20) goto loc_ba8d0;
            auto call_18_1 = sub_adcdc(0x14d8b08);
            ((auto(*)(...))(call_18_1))((x20 - 16), 0);
            x20 = (int64_t)((x20 - 16));
            goto loc_ba8f4;
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        loc_ba928:
        if (x19 != 0) {
            return operator_delete@plt(x19);
        }
        goto loc_ba944;
        loc_ba8d0: // loop header
        *(int64_t*)((char*)(x23) - 0x10) = x22;
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x18));
        x0 = (int64_t)(call_13_1);
        loc_ba8dc: // loop header
        x23 = (int64_t)(x21);
        if (x23 == x19) goto loc_ba928;
        goto loc_ba8e8;
        loc_ba958:
        std_vector_base_common@plt(arg0);
        loc_ba960:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        // 0xba754..0xba970: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x0d3320) ---
    //   [0] 0x0ba340  own implementation (rendered above); introduced by 21TStdVectorManipulatorINSt6__ndk16vectorI20ZombieBuffTargetTimeNS0_9allocatorIS2_EEEEE
    //   [1] 0x0ba344  own implementation (rendered above); introduced by 21TStdVectorManipulatorINSt6__ndk16vectorI20ZombieBuffTargetTimeNS0_9allocatorIS2_EEEEE; deleting destructor (calls operator delete)
    //   [2] 0x0ba34c  own implementation (rendered above); introduced by 21TStdVectorManipulatorINSt6__ndk16vectorI20ZombieBuffTargetTimeNS0_9allocatorIS2_EEEEE; deleting destructor (calls operator delete)
    //   [3] 0x0ba738  own implementation (rendered above); introduced by 21TStdVectorManipulatorINSt6__ndk16vectorI20ZombieBuffTargetTimeNS0_9allocatorIS2_EEEEE
};
