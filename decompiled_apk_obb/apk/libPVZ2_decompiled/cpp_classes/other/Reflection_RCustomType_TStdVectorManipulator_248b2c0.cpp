// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorINSt6__ndk16vectorI28LevelOfTheDay_RewardItemTypeNS2_9allocatorIS4_EEEEEE | VTable: 0x248b298 (4 virtual slots) | type_info 0x248b2c0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<std::__ndk1::vector<LevelOfTheDay_RewardItemType, std::__ndk1::allocator<LevelOfTheDay_RewardItemType> > >
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorINSt6__ndk16vectorI28LevelOfTheDay_RewardItemTypeNS2_9allocatorIS4_EEEEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_std_ndk1_vector_LevelOfTheDay_RewardItemType_std_ndk1_allocator_LevelOfTheDay_RewardItemType : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x106ee08 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x106ee08..0x106ee0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x106ee0c (712 bytes, 178 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_106f080;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_106ef54;
            local_10 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_106ef5c;
            *(int64_t*)(x8) = local_10;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_106ef68;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xaaaaaaab), 253);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != x21) {
            do {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                arg4->vfunc_11(x23, arg2, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x23 = (int64_t)((x23 + 24));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_10 = 254;
        sub_14f8794(*(int64_t*)(x22), &local_10, 1);
            loc_106f0b0:
        x0 = 1;
        loc_106f090:
        return x0;
        loc_106ef54:
        x0 = 0;
        loc_106f080:
        goto loc_106f090;
        loc_106ef5c:
        sub_5b2bb0((x22 + 16), &local_10);
        loc_106ef68:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x25 = (int64_t)(((int32_t)x0));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)((((int64_t)((x26 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x25)) {
                sub_106f0f0(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    local_8 = (int64_t)((x8 + (x25 * 24)));
                    if ((x8 + (x25 * 24)) != x26) {
                        x28 = (int64_t)(x26);
                        do {
                            x27 = (int64_t)(*(int64_t*)((x28 - 0x18)));
                            x28 = (int64_t)((x28 - 0x18));
                            if (x27 != 0) {
                                x23 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                                if (x23 != x27) {
                                    do {
                                        ((RtObject*)((x23 - 0x78)))->vfunc_2();
                                        x23 = (int64_t)((x23 - 0x78));
                                    } while (x27 != x23);
                                    x0 = (int64_t)(*(int64_t*)(x28));
                                    goto loc_106f000;
                                }
                                x0 = (int64_t)(x27);
                                loc_106f000:
                                *(int64_t*)((char*)(x26) - 0x10) = x27;
                                operator_delete@plt(x0);
                            }
                            x26 = (int64_t)(x28);
                        } while (x26 != local_8);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = local_8;
                }
            }
            x23 = 0;
            x26 = 0;
            do {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x23), arg2, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x23 = (int64_t)((x23 + 24));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_106f080;
        // 0x106ee0c..0x106f0d4: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x106f0d4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xaaaaaaab);
        // 0x106f0d4..0x106f0f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x106f0f0 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106f0f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = (int64_t)(((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x26 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(((((int64_t)((x23 - x20)) >> 3) * x9) + arg1)) > (uint64_t)(x26)) goto loc_106f2d4;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x26 == 0) goto loc_106f2cc;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x22 = (int64_t)(call_4_1);
            loc_106f1a0: // loop header
            auto call_5_1 = memset@plt((x22 + (x24 * 24)), 0, ((arg1 + (arg1 << 1)) << 3));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x22 + (x25 * 24)));
            x21 = (int64_t)((x22 + (x24 * 24)));
            x24 = (int64_t)((x22 + (x26 * 24)));
            if (x23 != x20) {
                x9 = 0;
                x10 = (int64_t)((x20 - x23));
                do {
                    *(int64_t*)((char*)((x21 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x8) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x18) = 0;
                    *(__int128*)((char*)((x21 + x9)) - 0x18) = *(__int128*)((char*)((x23 + x9)) - 0x18);
                    *(int64_t*)((char*)((x21 + x9)) - 0x8) = *(int64_t*)((char*)((x23 + x9)) - 0x8);
                    *(int64_t*)((char*)((x23 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x8) = 0;
                    x9 = (int64_t)((x9 - 24));
                } while (x10 != x9);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x9));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x23 != x20) {
                x21 = (int64_t)(x23);
                do {
                    int64_t prev_x21_11 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x22 = (int64_t)(*(int64_t*)((prev_x21_11 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x19 != x22) {
                            do {
                                ((RtObject*)((x19 - 0x78)))->vfunc_2();
                                x19 = (int64_t)((x19 - 0x78));
                            } while (x22 != x19);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_106f25c;
                        }
                        x0 = (int64_t)(x22);
                        loc_106f25c:
                        *(int64_t*)((char*)(x23) - 0x10) = x22;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x23 = (int64_t)(x21);
                } while (x23 != x20);
            }
            if (x20 == 0) {
                loc_106f2b0:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        do {
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            x21 = (int64_t)((x21 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
        } while (x21 != 0);
        goto loc_106f2b0;
        loc_106f2cc:
        x22 = 0;
        goto loc_106f1a0;
        loc_106f2d4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x106f0f0..0x106f2dc: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x248b298) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorINSt6__ndk16vectorI28LevelOfTheDay_RewardItemTypeNS2_9allocatorIS4_EEEEEE
    //   [1] 0x106ee08  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorINSt6__ndk16vectorI28LevelOfTheDay_RewardItemTypeNS2_9allocatorIS4_EEEEEE; deleting destructor (calls operator delete)
    //   [2] 0x106ee0c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorINSt6__ndk16vectorI28LevelOfTheDay_RewardItemTypeNS2_9allocatorIS4_EEEEEE; deleting destructor (calls operator delete)
    //   [3] 0x106f0d4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorINSt6__ndk16vectorI28LevelOfTheDay_RewardItemTypeNS2_9allocatorIS4_EEEEEE
};
