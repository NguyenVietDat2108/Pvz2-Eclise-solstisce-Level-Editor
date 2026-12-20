// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI14MarketTabPropsEE | VTable: 0x2437248 (4 virtual slots) | type_info 0x2437270
// C++ name: Reflection::RCustomType::TStdVectorManipulator<MarketTabProps>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI14MarketTabPropsEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_MarketTabProps : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdd4a44 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xdd4a44..0xdd4a48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdd4a48 (632 bytes, 158 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_dd4c70;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_dd4b8c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_dd4b94;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_dd4ba0;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xeeeeeeef), 253);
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
                x23 = (int64_t)((x23 + 120));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_dd4c9c:
        x0 = 1;
        loc_dd4c80:
        return x0;
        loc_dd4b8c:
        x0 = 0;
        loc_dd4c70:
        goto loc_dd4c80;
        loc_dd4b94:
        sub_5b2bb0((x22 + 16), sp);
        loc_dd4ba0:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xeeeeeeeeeeeeeeef));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0xeeeeeeeeeeeeeeef)) < (uint64_t)(x25)) {
                sub_dd4cdc(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 120)));
                    if (x26 != x23) {
                        do {
                            sub_dd4ef0((x23 - 120));
                            x23 = (int64_t)((x23 - 120));
                        } while (x26 != x23);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x26;
                }
            }
            x23 = 0;
            x26 = 0;
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x23), arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x23 = (int64_t)((x23 + 120));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_dd4c70;
        // 0xdd4a48..0xdd4cc0: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xdd4cc0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xeeeeeeef);
        // 0xdd4cc0..0xdd4cdc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdd4cdc (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd4cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xeeeeeeeeeeeeeeef);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xeeeeeeeeeeeeeeef;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x23)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = 0x222222222222222;
            x26 = (int64_t)(((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            if ((uint64_t)(((((int64_t)((x19 - x21)) >> 3) * x9) + arg1)) > (uint64_t)(x25)) goto loc_dd4ee8;
            x8 = (int64_t)((((int64_t)((x8 - x21)) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x8) <= (uint64_t)(0x111111111111110)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x26)) ? x26 : (x8 << 1)));
                if (x25 == 0) goto loc_dd4ee0;
            }
            auto call_4_1 = operator_new@plt((x25 * 120));
            x24 = (int64_t)(call_4_1);
            loc_dd4d8c: // loop header
            auto call_5_1 = memset@plt((x24 + (x22 * 120)), 0, (arg1 * 120));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x24 + (x26 * 120)));
            x22 = (int64_t)((x24 + (x22 * 120)));
            x25 = (int64_t)((x24 + (x25 * 120)));
            if (x19 != x21) {
                x9 = 0;
                x10 = (int64_t)((x21 - x19));
                do {
                    *(int64_t*)((char*)((x22 + x9)) - 0x68) = *(int64_t*)((char*)((x19 + x9)) - 0x68);
                    *(__int128*)((char*)((x22 + x9)) - 0x78) = *(__int128*)((char*)((x19 + x9)) - 0x78);
                    *(int64_t*)((char*)((x19 + x9)) - 0x70) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x68) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x78) = 0;
                    *(int64_t*)((char*)((x22 + x9)) - 0x50) = *(int64_t*)((char*)((x19 + x9)) - 0x50);
                    *(__int128*)((char*)((x22 + x9)) - 0x60) = *(__int128*)((char*)((x19 + x9)) - 0x60);
                    *(int64_t*)((char*)((x19 + x9)) - 0x58) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x50) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x60) = 0;
                    *(int64_t*)((char*)((x22 + x9)) - 0x38) = *(int64_t*)((char*)((x19 + x9)) - 0x38);
                    *(__int128*)((char*)((x22 + x9)) - 0x48) = *(__int128*)((char*)((x19 + x9)) - 0x48);
                    *(int64_t*)((char*)((x19 + x9)) - 0x48) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x40) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x38) = 0;
                    *(int64_t*)((char*)((x22 + x9)) - 0x20) = *(int64_t*)((char*)((x19 + x9)) - 0x20);
                    *(__int128*)((char*)((x22 + x9)) - 0x30) = *(__int128*)((char*)((x19 + x9)) - 0x30);
                    *(int64_t*)((char*)((x19 + x9)) - 0x28) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x20) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x30) = 0;
                    *(int64_t*)((char*)((x22 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x22 + x9)) - 0x8) = 0;
                    *(int64_t*)((char*)((x22 + x9)) - 0x18) = 0;
                    *(__int128*)((char*)((x22 + x9)) - 0x18) = *(__int128*)((char*)((x19 + x9)) - 0x18);
                    *(int64_t*)((char*)((x22 + x9)) - 0x8) = *(int64_t*)((char*)((x19 + x9)) - 0x8);
                    *(int64_t*)((char*)((x19 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x8) = 0;
                    x9 = (int64_t)((x9 - 120));
                } while (x10 != x9);
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + x9));
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x19 != x21) {
                do {
                    auto call_10_1 = sub_dd4ef0((x19 - 120));
                    x0 = (int64_t)(call_10_1);
                    x19 = (int64_t)((x19 - 120));
                } while (x21 != x19);
            }
            if (x21 == 0) {
                loc_dd4ec4:
                return x0;
            }
            return operator_delete@plt(x21);
        }
        do {
            auto call_13_1 = memset@plt(x19, 0, 120);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
            x0 = (int64_t)(call_13_1);
            x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
            x23 = (int64_t)((x23 - 1));
        } while (x23 != 0);
        goto loc_dd4ec4;
        loc_dd4ee0:
        x24 = 0;
        goto loc_dd4d8c;
        loc_dd4ee8:
        throw_length_error_0x5ac8b8(arg0);
        // 0xdd4cdc..0xdd4ef0: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xdd4ef0 (208 bytes, 52 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd4ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_dd4f44;
            }
            x0 = (int64_t)(x20);
            loc_dd4f44:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_dd4f8c;
            loc_dd4f5c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_dd4f9c;
            loc_dd4f64: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_dd4fac;
            loc_dd4f6c: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_dd4f5c;
        loc_dd4f8c:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_dd4f64;
        loc_dd4f9c:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_dd4f6c;
        loc_dd4fac:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0xdd4ef0..0xdd4fc0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2437248) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14MarketTabPropsEE
    //   [1] 0xdd4a44  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14MarketTabPropsEE; deleting destructor (calls operator delete)
    //   [2] 0xdd4a48  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14MarketTabPropsEE; deleting destructor (calls operator delete)
    //   [3] 0xdd4cc0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14MarketTabPropsEE
};
