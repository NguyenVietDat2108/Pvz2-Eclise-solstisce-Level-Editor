// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI25ConvertProjectileNameNodeEE | VTable: 0x2487b48 (4 virtual slots) | type_info 0x2487b70
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ConvertProjectileNameNode>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI25ConvertProjectileNameNodeEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ConvertProjectileNameNode : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x102d8b0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x102d8b0..0x102d8b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x102d8b4 (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_102da8c;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_102d9f8;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_102da00;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_102da0c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xaaaaaaab), 253);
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
                x23 = (int64_t)((x23 + 96));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_102dab8:
        x0 = 1;
        loc_102da9c:
        return x0;
        loc_102d9f8:
        x0 = 0;
        loc_102da8c:
        goto loc_102da9c;
        loc_102da00:
        sub_5b2bb0((x22 + 16), sp);
        loc_102da0c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_102daf8(arg1, ((int32_t)x0));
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
                x25 = (int64_t)((x25 + 96));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_102da8c;
        // 0x102d8b4..0x102dadc: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x102dadc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xaaaaaaab);
        // 0x102dadc..0x102daf8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x102daf8 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102daf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x1)) {
            return sub_102dbd4(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 96)));
            if (x21 == x20) {
            } else {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) goto loc_102db5c;
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x30))) & 1) != 0) goto loc_102db6c;
                    loc_102db90:
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                        loc_102db98:
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                        x0 = (int64_t)(call_11_1);
                    }
                    loc_102dba0:
                    x22 = (int64_t)((x20 - 96));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x60))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x50));
                        x0 = (int64_t)(call_13_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x21 != x20);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        loc_102db5c: // loop header
        auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
        x0 = (int64_t)(call_5_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x30))) & 1) != 0) {
            loc_102db6c: // loop header
            auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
            x0 = (int64_t)(call_6_1);
            if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) goto loc_102db98;
            goto loc_102dba0;
        }
        goto loc_102db90;
        // 0x102daf8..0x102dbd4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x102dbd4 (532 bytes, 133 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102dbd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 5) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 5) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 5) * prev_x10_1));
            x24 = 0x2aaaaaaaaaaaaaa;
            if ((uint64_t)(x10) > (uint64_t)(x24)) goto loc_102dde0;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 5) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) >= (uint64_t)(0x155555555555555)) goto loc_102dcb4;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x22 = (int64_t)((sp + 24));
            x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x24 != 0) goto loc_102dcc0;
            x0 = 0;
            goto loc_102dccc;
        }
        do {
            memset@plt(x0, 0, 96);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 96);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 96));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_102ddb4:
        return x0;
        loc_102dcb4:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x22 = (int64_t)((sp + 24));
        loc_102dcc0:
        auto call_8_1 = operator_new@plt(((x24 + (x24 << 1)) << 5));
        x0 = (int64_t)(call_8_1);
        loc_102dccc:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x23 * 96)));
        memset@plt((x0 + (x23 * 96)), 0, ((arg1 + (arg1 << 1)) << 5));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)((x0 + (x23 * 96)));
        x23 = (int64_t)(((x0 + (x23 * 96)) + ((arg1 + (arg1 << 1)) << 5)));
        if (x9 != x8) {
            x10 = (int64_t)(local_8);
            do {
                *(int64_t*)((char*)(x20) - 0x50) = *(int64_t*)((char*)(x9) - 0x50);
                *(__int128*)((char*)(x20) - 0x60) = *(__int128*)((char*)(x9) - 0x60);
                *(int64_t*)((char*)(x9) - 0x58) = 0;
                *(int64_t*)((char*)(x9) - 0x50) = 0;
                *(int64_t*)((char*)(x9) - 0x60) = 0;
                *(int64_t*)((char*)(x20) - 0x38) = *(int64_t*)((char*)(x9) - 0x38);
                *(__int128*)((char*)(x20) - 0x48) = *(__int128*)((char*)(x9) - 0x48);
                *(int64_t*)((char*)(x9) - 0x40) = 0;
                *(int64_t*)((char*)(x9) - 0x38) = 0;
                *(int64_t*)((char*)(x9) - 0x48) = 0;
                *(int64_t*)((char*)(x20) - 0x20) = *(int64_t*)((char*)(x9) - 0x20);
                *(__int128*)((char*)(x20) - 0x30) = *(__int128*)((char*)(x9) - 0x30);
                *(int64_t*)((char*)(x9) - 0x30) = 0;
                *(int64_t*)((char*)(x9) - 0x28) = 0;
                *(int64_t*)((char*)(x9) - 0x20) = 0;
                *(int64_t*)((char*)(x20) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                *(__int128*)((char*)(x20) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                *(int64_t*)((char*)(x9) - 0x10) = 0;
                *(int64_t*)((char*)(x9) - 0x8) = 0;
                *(int64_t*)((char*)(x9) - 0x18) = 0;
                local_8 = (int64_t)((x10 - 96));
                x9 = (int64_t)((x9 - 96));
                int64_t prev_x10_11 = x10;
                x10 = (int64_t)((x10 - 96));
                x20 = (int64_t)((prev_x10_11 - 96));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_102dd90;
        }
        x10 = (int64_t)(local_8);
        loc_102dd90:
        *(int64_t*)(arg0) = x10;
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        local_8 = (int64_t)(x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_14_1 = sub_102dde8(sp);
        x0 = (int64_t)(call_14_1);
        goto loc_102ddb4;
        loc_102dde0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x102dbd4..0x102dde8: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x102dde8 (184 bytes, 46 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102dde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_102de0c: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 96);
            x22 = (int64_t)((x21 - 96));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) goto loc_102de54;
                loc_102de30: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) goto loc_102de64;
                loc_102de38: // loop header
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_102de0c;
                goto loc_102de04;
            }
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) == 0) goto loc_102de30;
            loc_102de54:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) == 0) goto loc_102de38;
            loc_102de64:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_102de0c;
            goto loc_102de04;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_102de04: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x50));
        goto loc_102de0c;
        // 0x102dde8..0x102dea0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2487b48) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25ConvertProjectileNameNodeEE
    //   [1] 0x102d8b0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25ConvertProjectileNameNodeEE; deleting destructor (calls operator delete)
    //   [2] 0x102d8b4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25ConvertProjectileNameNodeEE; deleting destructor (calls operator delete)
    //   [3] 0x102dadc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25ConvertProjectileNameNodeEE
};
