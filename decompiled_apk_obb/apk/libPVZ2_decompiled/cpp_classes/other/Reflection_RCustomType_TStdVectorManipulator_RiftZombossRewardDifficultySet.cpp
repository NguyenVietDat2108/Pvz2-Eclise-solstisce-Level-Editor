// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI30RiftZombossRewardDifficultySetEE | VTable: 0x2431268 (4 virtual slots) | type_info 0x2431290
// C++ name: Reflection::RCustomType::TStdVectorManipulator<RiftZombossRewardDifficultySet>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI30RiftZombossRewardDifficultySetEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_RiftZombossRewardDifficultySet : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd8fb10 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd8fb10..0xd8fb14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd8fb14 (540 bytes, 135 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_d8fce0;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_d8fc4c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_d8fc54;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_d8fc60;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5), 253);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != x21) {
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11(x23, arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x23 = (int64_t)((x23 + 32));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_d8fd0c:
        x0 = 1;
        loc_d8fcf0:
        return x0;
        loc_d8fc4c:
        x0 = 0;
        loc_d8fce0:
        goto loc_d8fcf0;
        loc_d8fc54:
        sub_5b2bb0((x22 + 16), sp);
        loc_d8fc60:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_d8fd40(arg1, ((int32_t)x0));
            x23 = (int64_t)(((int32_t)x0));
            x25 = 0;
            x26 = 0;
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x25), arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x25 = (int64_t)((x25 + 32));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_d8fce0;
        // 0xd8fb14..0xd8fd30: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd8fd30 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5);
        // 0xd8fd30..0xd8fd40: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd8fd40 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8fd40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5)) < (uint64_t)(x1)) {
            return sub_d8fe50(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x22 = (int64_t)((x8 + (x1 << 5)));
            if (x22 != x21) {
                do {
                    x23 = (int64_t)((x21 - 32));
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x24 != 0) {
                        x26 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x26 != x24) {
                            x25 = (int64_t)(x26);
                            do {
                                int64_t prev_x25_7 = x25;
                                x25 = (int64_t)((x25 - 0x18));
                                x27 = (int64_t)(*(int64_t*)((prev_x25_7 - 0x18)));
                                if (*(int64_t*)(x25) != 0) {
                                    x20 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                                    if (x20 != x27) {
                                        do {
                                            ((RtObject*)((x20 - 0x78)))->vfunc_2();
                                            x20 = (int64_t)((x20 - 0x78));
                                        } while (x27 != x20);
                                        x0 = (int64_t)(*(int64_t*)(x25));
                                        goto loc_d8fdfc;
                                    }
                                    x0 = (int64_t)(x27);
                                    loc_d8fdfc:
                                    *(int64_t*)((char*)(x26) - 0x10) = x27;
                                    operator_delete@plt(x0);
                                }
                                x26 = (int64_t)(x25);
                            } while (x26 != x24);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_d8fe1c;
                        }
                        x0 = (int64_t)(x24);
                        loc_d8fe1c:
                        *(int64_t*)((char*)(x21) - 0x10) = x24;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x21 = (int64_t)(x23);
                } while (x21 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
        }
        return x0;
        // 0xd8fd40..0xd8fe50: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xd8fe50 (620 bytes, 155 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8fe50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 5)) < (uint64_t)(x20)) {
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 5));
            x23 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) + arg1));
            if (((uint64_t)((((int64_t)((x8 - x10)) >> 5) + arg1)) >> 59) != 0) goto loc_d900a0;
            x8 = (int64_t)((x9 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_d8ff28;
            x21 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 4)) < (uint64_t)(x23)) ? x23 : ((int64_t)(x8) >> 4)));
            if (x21 == 0) goto loc_d90098;
            if (((uint64_t)(x21) >> 59) == 0) goto loc_d8ff2c;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)((char*)(x8) + 0x18) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_d90080:
        return x0;
        loc_d8ff28:
        x21 = 0x7ffffffffffffff;
        loc_d8ff2c:
        auto call_9_1 = operator_new@plt((x21 << 5));
        x0 = (int64_t)(call_9_1);
        loc_d8ff34: // loop header
        x8 = (int64_t)((x0 + (x21 << 5)));
        x9 = (int64_t)((x0 + (x22 << 5)));
        x10 = (int64_t)(((x0 + (x22 << 5)) + 8));
        do {
            *(int64_t*)(x10) = 0;
            *(int64_t*)((char*)(x10) + 0x8) = 0;
            *(int64_t*)((char*)(x10) + 0x10) = 0;
            x10 = (int64_t)((x10 + 32));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x10 = (int64_t)((x0 + (x23 << 5)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x11 != x21) {
            x12 = (int64_t)(((x22 - 1) - ((uint64_t)(((x11 - 32) - x21)) >> 5)));
            x13 = 0;
            x14 = (int64_t)((x21 - x11));
            do {
                *(int64_t*)((char*)((x9 + x13)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x8) = 0;
                *(int64_t*)((char*)((x9 + x13)) - 0x18) = 0;
                *(int32_t*)((char*)((x9 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x13)) - 0x20)));
                *(__int128*)((char*)((x9 + x13)) - 0x18) = *(__int128*)((char*)((x11 + x13)) - 0x18);
                *(int64_t*)((char*)((x9 + x13)) - 0x8) = *(int64_t*)((char*)((x11 + x13)) - 0x8);
                *(int64_t*)((char*)((x11 + x13)) - 0x18) = 0;
                *(int64_t*)((char*)((x11 + x13)) - 0x10) = 0;
                *(int64_t*)((char*)((x11 + x13)) - 0x8) = 0;
                x13 = (int64_t)((x13 - 32));
            } while (x14 != x13);
            x9 = (int64_t)((x0 + (x12 << 5)));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_d8ffc8;
        }
        x20 = (int64_t)(x21);
        loc_d8ffc8:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        if (x21 != x20) {
            do {
                x22 = (int64_t)((x21 - 32));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x25 != x23) {
                        x24 = (int64_t)(x25);
                        do {
                            int64_t prev_x24_21 = x24;
                            x24 = (int64_t)((x24 - 0x18));
                            x26 = (int64_t)(*(int64_t*)((prev_x24_21 - 0x18)));
                            if (*(int64_t*)(x24) != 0) {
                                x19 = (int64_t)(*(int64_t*)((char*)(x25) - 0x10));
                                if (x19 != x26) {
                                    do {
                                        ((RtObject*)((x19 - 0x78)))->vfunc_2();
                                        x19 = (int64_t)((x19 - 0x78));
                                    } while (x26 != x19);
                                    x0 = (int64_t)(*(int64_t*)(x24));
                                    goto loc_d9002c;
                                }
                                x0 = (int64_t)(x26);
                                loc_d9002c:
                                *(int64_t*)((char*)(x25) - 0x10) = x26;
                                operator_delete@plt(x0);
                            }
                            x25 = (int64_t)(x24);
                        } while (x25 != x23);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_d9004c;
                    }
                    x0 = (int64_t)(x23);
                    loc_d9004c:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    auto call_30_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_30_1);
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_d90080;
        loc_d90098:
        x0 = 0;
        goto loc_d8ff34;
        loc_d900a0:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd8fe50..0xd900bc: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2431268) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI30RiftZombossRewardDifficultySetEE
    //   [1] 0xd8fb10  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI30RiftZombossRewardDifficultySetEE; deleting destructor (calls operator delete)
    //   [2] 0xd8fb14  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI30RiftZombossRewardDifficultySetEE; deleting destructor (calls operator delete)
    //   [3] 0xd8fd30  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI30RiftZombossRewardDifficultySetEE
};
