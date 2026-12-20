// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI18OttoBotKeywordDataEE | VTable: 0x24c09f8 (4 virtual slots) | type_info 0x24c0a20
// C++ name: Reflection::RCustomType::TStdVectorManipulator<OttoBotKeywordData>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI18OttoBotKeywordDataEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_OttoBotKeywordData : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12ff02c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x12ff02c..0x12ff030: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12ff030 (668 bytes, 167 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_12ff278;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_12ff178;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_12ff180;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_12ff18c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xaaaaaaab), 253);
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
                x23 = (int64_t)((x23 + 48));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_12ff2a8:
        x0 = 1;
        loc_12ff288:
        return x0;
        loc_12ff178:
        x0 = 0;
        loc_12ff278:
        goto loc_12ff288;
        loc_12ff180:
        sub_5b2bb0((x22 + 16), sp);
        loc_12ff18c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4) * 0xaaaaaaaaaaaaaaab));
            x23 = (int64_t)(((int32_t)x0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)((((int64_t)((x25 - x8)) >> 4) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x23)) {
                sub_12ff2e8(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x23 * 48)));
                    if (x26 != x25) {
                        do {
                            x0 = (int64_t)(*(int64_t*)((char*)(x25) - 0x18));
                            if (x0 != 0) {
                                *(int64_t*)((char*)(x25) - 0x10) = x0;
                                operator_delete@plt(x0);
                            }
                            x27 = (int64_t)((x25 - 48));
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x30))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x20));
                            }
                            x25 = (int64_t)(x27);
                        } while (x26 != x25);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x26;
                }
            }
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
                x25 = (int64_t)((x25 + 48));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_12ff278;
        // 0x12ff030..0x12ff2cc: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x12ff2cc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xaaaaaaab);
        // 0x12ff2cc..0x12ff2e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12ff2e8 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ff2e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 4) * x9));
            x25 = (int64_t)(((((int64_t)((x23 - *(int64_t*)(arg0))) >> 4) * x9) + arg1));
            x26 = 0x555555555555555;
            if ((uint64_t)(((((int64_t)((x23 - x20)) >> 4) * x9) + arg1)) > (uint64_t)(x26)) goto loc_12ff4c8;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x26 == 0) goto loc_12ff4c0;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 1)) << 4));
            x22 = (int64_t)(call_4_1);
            loc_12ff398: // loop header
            auto call_5_1 = memset@plt((x22 + (x24 * 48)), 0, ((arg1 + (arg1 << 1)) << 4));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x22 + (x25 * 48)));
            x21 = (int64_t)((x22 + (x24 * 48)));
            x24 = (int64_t)((x22 + (x26 * 48)));
            if (x23 != x20) {
                x9 = 0;
                x10 = (int64_t)((x20 - x23));
                do {
                    *(int64_t*)((char*)((x21 + x9)) - 0x20) = *(int64_t*)((char*)((x23 + x9)) - 0x20);
                    *(__int128*)((char*)((x21 + x9)) - 0x30) = *(__int128*)((char*)((x23 + x9)) - 0x30);
                    *(int64_t*)((char*)((x23 + x9)) - 0x28) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x20) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x30) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x8) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x18) = 0;
                    *(__int128*)((char*)((x21 + x9)) - 0x18) = *(__int128*)((char*)((x23 + x9)) - 0x18);
                    *(int64_t*)((char*)((x21 + x9)) - 0x8) = *(int64_t*)((char*)((x23 + x9)) - 0x8);
                    *(int64_t*)((char*)((x23 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x8) = 0;
                    x9 = (int64_t)((x9 - 48));
                } while (x10 != x9);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x9));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x23 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x23) - 0x10) = x0;
                        auto call_11_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_11_1);
                    }
                    x19 = (int64_t)((x23 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x30))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x20));
                        x0 = (int64_t)(call_13_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x20 != x23);
            }
            if (x20 == 0) {
                loc_12ff4a4:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        d0 = (double)(0.0);
        do {
            *(__int128*)((char*)(x23) + 0x10) = d0;
            *(__int128*)((char*)(x23) + 0x20) = d0;
            *(__int128*)(x23) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
            x21 = (int64_t)((x21 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
        } while (x21 != 0);
        goto loc_12ff4a4;
        loc_12ff4c0:
        x22 = 0;
        goto loc_12ff398;
        loc_12ff4c8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12ff2e8..0x12ff4d0: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24c09f8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18OttoBotKeywordDataEE
    //   [1] 0x12ff02c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18OttoBotKeywordDataEE; deleting destructor (calls operator delete)
    //   [2] 0x12ff030  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18OttoBotKeywordDataEE; deleting destructor (calls operator delete)
    //   [3] 0x12ff2cc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18OttoBotKeywordDataEE
};
