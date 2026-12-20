// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI20HowToPlayScreenEntryEE | VTable: 0x24c5c28 (4 virtual slots) | type_info 0x24c5c50
// C++ name: Reflection::RCustomType::TStdVectorManipulator<HowToPlayScreenEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI20HowToPlayScreenEntryEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_HowToPlayScreenEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1342ff0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1342ff0..0x1342ff4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1342ff4 (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_13431cc;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_1343138;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1343140;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_134314c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39), 253);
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
                x23 = (int64_t)((x23 + 72));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_13431f8:
        x0 = 1;
        loc_13431dc:
        return x0;
        loc_1343138:
        x0 = 0;
        loc_13431cc:
        goto loc_13431dc;
        loc_1343140:
        sub_5b2bb0((x22 + 16), sp);
        loc_134314c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_1343238(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 72));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_13431cc;
        // 0x1342ff4..0x134321c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x134321c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0x38e38e39);
        // 0x134321c..0x1343238: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1343238 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1343238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0x8e38e38e38e38e39)) < (uint64_t)(x1)) {
            return sub_13432f4(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 72)));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) {
                        auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                        x0 = (int64_t)(call_5_1);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x30))) & 1) != 0) {
                        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                        x0 = (int64_t)(call_7_1);
                    }
                    x22 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                        x0 = (int64_t)(call_9_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x21 != x20);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x1343238..0x13432f4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x13432f4 (536 bytes, 134 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13432f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x8e38e38e38e38e39);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x22)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = (int64_t)(((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x26 = 0x38e38e38e38e38e;
            if ((uint64_t)(((((int64_t)((x19 - x20)) >> 3) * x9) + arg1)) > (uint64_t)(x26)) goto loc_1343504;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x26 == 0) goto loc_13434fc;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 3)) << 3));
            x23 = (int64_t)(call_4_1);
            loc_13433c0: // loop header
            auto call_5_1 = memset@plt((x23 + (x24 * 72)), 0, ((arg1 + (arg1 << 3)) << 3));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x23 + (x25 * 72)));
            x22 = (int64_t)((x23 + (x24 * 72)));
            x24 = (int64_t)((x23 + (x26 * 72)));
            if (x19 != x20) {
                do {
                    *(int64_t*)((char*)(x22) - 0x38) = *(int64_t*)((char*)(x19) - 0x38);
                    *(__int128*)((char*)(x22) - 0x48) = *(__int128*)((char*)(x19) - 0x48);
                    *(int64_t*)((char*)(x19) - 0x40) = 0;
                    *(int64_t*)((char*)(x19) - 0x38) = 0;
                    *(int64_t*)((char*)(x19) - 0x48) = 0;
                    *(int64_t*)((char*)(x22) - 0x20) = *(int64_t*)((char*)(x19) - 0x20);
                    *(__int128*)((char*)(x22) - 0x30) = *(__int128*)((char*)(x19) - 0x30);
                    *(int64_t*)((char*)(x19) - 0x28) = 0;
                    *(int64_t*)((char*)(x19) - 0x20) = 0;
                    *(int64_t*)((char*)(x19) - 0x30) = 0;
                    *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)((char*)(x19) - 0x8);
                    *(__int128*)((char*)(x22) - 0x18) = *(__int128*)((char*)(x19) - 0x18);
                    *(int64_t*)((char*)(x19) - 0x18) = 0;
                    *(int64_t*)((char*)(x19) - 0x10) = 0;
                    *(int64_t*)((char*)(x19) - 0x8) = 0;
                    x19 = (int64_t)((x19 - 72));
                    x22 = (int64_t)((x22 - 72));
                } while (x20 != x19);
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x19 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x18))) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) - 0x8));
                        x0 = (int64_t)(call_10_1);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x30))) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) - 0x20));
                        x0 = (int64_t)(call_12_1);
                    }
                    x21 = (int64_t)((x19 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x48))) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x19) - 0x38));
                        x0 = (int64_t)(call_14_1);
                    }
                    x19 = (int64_t)(x21);
                } while (x20 != x19);
            }
            if (x20 == 0) {
                loc_13434e0:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        do {
            auto call_18_1 = memset@plt(x19, 0, 72);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
            x0 = (int64_t)(call_18_1);
            x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        goto loc_13434e0;
        loc_13434fc:
        x23 = 0;
        goto loc_13433c0;
        loc_1343504:
        throw_length_error_0x5ac8b8(arg0);
        // 0x13432f4..0x134350c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24c5c28) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20HowToPlayScreenEntryEE
    //   [1] 0x1342ff0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20HowToPlayScreenEntryEE; deleting destructor (calls operator delete)
    //   [2] 0x1342ff4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20HowToPlayScreenEntryEE; deleting destructor (calls operator delete)
    //   [3] 0x134321c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI20HowToPlayScreenEntryEE
};
