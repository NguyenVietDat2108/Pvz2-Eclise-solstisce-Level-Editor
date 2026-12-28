// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers15PowerUpMetaDataEEE | VTable: 0x24caff8 (4 virtual slots) | type_info 0x24cb020
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ArcadePropertySheetHelpers::PowerUpMetaData>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers15PowerUpMetaDataEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ArcadePropertySheetHelpers_PowerUpMetaData : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x138f800 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x138f800..0x138f804: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x138f804 (640 bytes, 160 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_138fa34;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_138f948;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_138f950;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_138f95c;
        }
        auto v5_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0x3cf3cf3d /* 0.029761905f */)));
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, v5_1, 253);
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
                x23 = (int64_t)((x23 + 168));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_138fa60:
        x0 = 1;
        loc_138fa44:
        return x0;
        loc_138f948:
        x0 = 0;
        loc_138fa34:
        goto loc_138fa44;
        loc_138f950:
        sub_5b2bb0((x22 + 16), sp);
        loc_138f95c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xcf3cf3cf3cf3cf3d));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0xcf3cf3cf3cf3cf3d)) < (uint64_t)(x25)) {
                sub_138faa0(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 168)));
                    if (x26 != x23) {
                        do {
                            sub_75ebcc((x23 - 168));
                            x23 = (int64_t)((x23 - 168));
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
                x23 = (int64_t)((x23 + 168));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_138fa34;
        // 0x138f804..0x138fa84: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x138fa84 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0x3cf3cf3d /* 0.029761905f */)));
        return v0_1;
        // 0x138fa84..0x138faa0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x75ebcc (196 bytes, 49 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75ebcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x90))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_75ec30;
            loc_75ebec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_75ec40;
            loc_75ebf4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_75ec50;
            loc_75ebfc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_75ec60;
            loc_75ec04: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_75ec70;
            loc_75ec0c: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_75ec80;
            loc_75ec14: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_75ebec;
        loc_75ec30:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_75ebf4;
        loc_75ec40:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_75ebfc;
        loc_75ec50:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_75ec04;
        loc_75ec60:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_75ec0c;
        loc_75ec70:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_75ec14;
        loc_75ec80:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x75ebcc..0x75ec90: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x138faa0 (584 bytes, 146 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138faa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcf3cf3cf3cf3cf3d);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcf3cf3cf3cf3cf3d;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x22)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = 0x186186186186186;
            x26 = (int64_t)(((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            if ((uint64_t)(((((int64_t)((x19 - x21)) >> 3) * x9) + arg1)) > (uint64_t)(x25)) goto loc_138fce0;
            x8 = (int64_t)((((int64_t)((x8 - x21)) >> 3) * 0xcf3cf3cf3cf3cf3d));
            if ((uint64_t)(x8) <= (uint64_t)(0xc30c30c30c30c2)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x26)) ? x26 : (x8 << 1)));
                if (x25 == 0) goto loc_138fcd8;
            }
            auto call_4_1 = operator_new@plt((x25 * 168));
            x24 = (int64_t)(call_4_1);
            loc_138fb6c: // loop header
            auto call_5_1 = memset@plt((x24 + (x23 * 168)), 0, (arg1 * 168));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x24 + (x26 * 168)));
            x23 = (int64_t)((x24 + (x23 * 168)));
            x25 = (int64_t)((x24 + (x25 * 168)));
            if (x19 != x21) {
                do {
                    *(int64_t*)((char*)(x23) - 0x98) = *(int64_t*)((char*)(x19) - 0x98);
                    *(__int128*)((char*)(x23) - 0xa8) = *(__int128*)((char*)(x19) - 0xa8);
                    *(int64_t*)((char*)(x19) - 0xa0) = 0;
                    *(int64_t*)((char*)(x19) - 0x98) = 0;
                    *(int64_t*)((char*)(x19) - 0xa8) = 0;
                    *(int64_t*)((char*)(x23) - 0x80) = *(int64_t*)((char*)(x19) - 0x80);
                    *(__int128*)((char*)(x23) - 0x90) = *(__int128*)((char*)(x19) - 0x90);
                    *(int64_t*)((char*)(x19) - 0x88) = 0;
                    *(int64_t*)((char*)(x19) - 0x80) = 0;
                    *(int64_t*)((char*)(x19) - 0x90) = 0;
                    *(int64_t*)((char*)(x23) - 0x68) = *(int64_t*)((char*)(x19) - 0x68);
                    *(__int128*)((char*)(x23) - 0x78) = *(__int128*)((char*)(x19) - 0x78);
                    *(int64_t*)((char*)(x19) - 0x78) = 0;
                    *(int64_t*)((char*)(x19) - 0x70) = 0;
                    *(int64_t*)((char*)(x19) - 0x68) = 0;
                    *(int64_t*)((char*)(x23) - 0x50) = *(int64_t*)((char*)(x19) - 0x50);
                    *(__int128*)((char*)(x23) - 0x60) = *(__int128*)((char*)(x19) - 0x60);
                    *(int64_t*)((char*)(x19) - 0x58) = 0;
                    *(int64_t*)((char*)(x19) - 0x50) = 0;
                    *(int64_t*)((char*)(x19) - 0x60) = 0;
                    *(int64_t*)((char*)(x23) - 0x38) = *(int64_t*)((char*)(x19) - 0x38);
                    *(__int128*)((char*)(x23) - 0x48) = *(__int128*)((char*)(x19) - 0x48);
                    *(int64_t*)((char*)(x19) - 0x40) = 0;
                    *(int64_t*)((char*)(x19) - 0x38) = 0;
                    *(int64_t*)((char*)(x19) - 0x48) = 0;
                    *(int64_t*)((char*)(x23) - 0x20) = *(int64_t*)((char*)(x19) - 0x20);
                    *(__int128*)((char*)(x23) - 0x30) = *(__int128*)((char*)(x19) - 0x30);
                    *(int64_t*)((char*)(x19) - 0x28) = 0;
                    *(int64_t*)((char*)(x19) - 0x20) = 0;
                    *(int64_t*)((char*)(x19) - 0x30) = 0;
                    *(int64_t*)((char*)(x23) - 0x8) = *(int64_t*)((char*)(x19) - 0x8);
                    *(__int128*)((char*)(x23) - 0x18) = *(__int128*)((char*)(x19) - 0x18);
                    *(int64_t*)((char*)(x19) - 0x10) = 0;
                    *(int64_t*)((char*)(x19) - 0x8) = 0;
                    *(int64_t*)((char*)(x19) - 0x18) = 0;
                    x19 = (int64_t)((x19 - 168));
                    x23 = (int64_t)((x23 - 168));
                } while (x21 != x19);
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x19 != x21) {
                do {
                    auto call_9_1 = sub_75ebcc((x19 - 168));
                    x0 = (int64_t)(call_9_1);
                    x19 = (int64_t)((x19 - 168));
                } while (x21 != x19);
            }
            if (x21 == 0) {
                loc_138fcbc:
                return x0;
            }
            return operator_delete@plt(x21);
        }
        do {
            auto call_12_1 = memset@plt(x19, 0, 168);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 168);
            x0 = (int64_t)(call_12_1);
            x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 168));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        goto loc_138fcbc;
        loc_138fcd8:
        x24 = 0;
        goto loc_138fb6c;
        loc_138fce0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x138faa0..0x138fce8: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24caff8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers15PowerUpMetaDataEEE
    //   [1] 0x138f800  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers15PowerUpMetaDataEEE; deleting destructor (calls operator delete)
    //   [2] 0x138f804  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers15PowerUpMetaDataEEE; deleting destructor (calls operator delete)
    //   [3] 0x138fa84  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers15PowerUpMetaDataEEE
};
