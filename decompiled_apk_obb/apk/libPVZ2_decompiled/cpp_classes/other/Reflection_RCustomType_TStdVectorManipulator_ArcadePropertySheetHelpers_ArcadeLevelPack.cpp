// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers15ArcadeLevelPackEEE | VTable: 0x24cafa8 (4 virtual slots) | type_info 0x24cafd0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ArcadePropertySheetHelpers::ArcadeLevelPack>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers15ArcadeLevelPackEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ArcadePropertySheetHelpers_ArcadeLevelPack : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x138f204 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x138f204..0x138f208: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x138f208 (640 bytes, 160 instructions) - deleting destructor (calls operator delete)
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_138f438;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_138f34c;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_138f354;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_138f360;
        }
        auto v5_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc28f5c29 /* -71.68f */)));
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
                x23 = (int64_t)((x23 + 200));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_138f464:
        x0 = 1;
        loc_138f448:
        return x0;
        loc_138f34c:
        x0 = 0;
        loc_138f438:
        goto loc_138f448;
        loc_138f354:
        sub_5b2bb0((x22 + 16), sp);
        loc_138f360:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x8f5c28f5c28f5c29));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0x8f5c28f5c28f5c29)) < (uint64_t)(x25)) {
                sub_138f4a4(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 200)));
                    if (x26 != x23) {
                        do {
                            sub_686f14((x23 - 200));
                            x23 = (int64_t)((x23 - 200));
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
                x23 = (int64_t)((x23 + 200));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_138f438;
        // 0x138f208..0x138f488: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x138f488 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc28f5c29 /* -71.68f */)));
        return v0_1;
        // 0x138f488..0x138f4a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x138f4a4 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138f4a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x8f5c28f5c28f5c29);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8f5c28f5c28f5c29;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x23)) {
            x21 = (int64_t)((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x9));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x25 = 0x147ae147ae147ae;
            x26 = (int64_t)(((((int64_t)((x19 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            if ((uint64_t)((x21 + arg1)) > (uint64_t)(x25)) goto loc_138f724;
            x8 = (int64_t)((((int64_t)((x8 - x22)) >> 3) * 0x8f5c28f5c28f5c29));
            if ((uint64_t)(x8) <= (uint64_t)(0xa3d70a3d70a3d6)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x26)) ? x26 : (x8 << 1)));
                if (x25 == 0) goto loc_138f71c;
            }
            auto call_4_1 = operator_new@plt((x25 * 200));
            x24 = (int64_t)(call_4_1);
            loc_138f570: // loop header
            auto call_5_1 = memset@plt((x24 + (x21 * 200)), 0, (arg1 * 200));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x24 + (x26 * 200)));
            x21 = (int64_t)((x24 + (x21 * 200)));
            x25 = (int64_t)((x24 + (x25 * 200)));
            if (x19 != x22) {
                x9 = 0;
                x10 = (int64_t)((x22 - x19));
                do {
                    *(int64_t*)((char*)((x21 + x9)) - 0xb8) = *(int64_t*)((char*)((x19 + x9)) - 0xb8);
                    *(__int128*)((char*)((x21 + x9)) - 0xc8) = *(__int128*)((char*)((x19 + x9)) - 0xc8);
                    *(int64_t*)((char*)((x19 + x9)) - 0xc0) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0xb8) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0xc8) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0xa8) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0xa0) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0xb0) = 0;
                    *(__int128*)((char*)((x21 + x9)) - 0xb0) = *(__int128*)((char*)((x19 + x9)) - 0xb0);
                    *(int64_t*)((char*)((x21 + x9)) - 0xa0) = *(int64_t*)((char*)((x19 + x9)) - 0xa0);
                    *(int64_t*)((char*)((x19 + x9)) - 0xa8) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0xa0) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0xb0) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x88) = *(int64_t*)((char*)((x19 + x9)) - 0x88);
                    *(__int128*)((char*)((x21 + x9)) - 0x98) = *(__int128*)((char*)((x19 + x9)) - 0x98);
                    *(int64_t*)((char*)((x19 + x9)) - 0x90) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x88) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x98) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x70) = *(int64_t*)((char*)((x19 + x9)) - 0x70);
                    *(__int128*)((char*)((x21 + x9)) - 0x80) = *(__int128*)((char*)((x19 + x9)) - 0x80);
                    *(int64_t*)((char*)((x19 + x9)) - 0x78) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x70) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x80) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x58) = *(int64_t*)((char*)((x19 + x9)) - 0x58);
                    *(__int128*)((char*)((x21 + x9)) - 0x68) = *(__int128*)((char*)((x19 + x9)) - 0x68);
                    *(int64_t*)((char*)((x19 + x9)) - 0x60) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x58) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x68) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x40) = *(int64_t*)((char*)((x19 + x9)) - 0x40);
                    *(__int128*)((char*)((x21 + x9)) - 0x50) = *(__int128*)((char*)((x19 + x9)) - 0x50);
                    *(int64_t*)((char*)((x19 + x9)) - 0x48) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x40) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x50) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x30) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x28) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x38) = 0;
                    *(__int128*)((char*)((x21 + x9)) - 0x38) = *(__int128*)((char*)((x19 + x9)) - 0x38);
                    *(int64_t*)((char*)((x21 + x9)) - 0x28) = *(int64_t*)((char*)((x19 + x9)) - 0x28);
                    *(int64_t*)((char*)((x19 + x9)) - 0x30) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x28) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x38) = 0;
                    *(int32_t*)((char*)((x21 + x9)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x19 + x9)) - 0x20)));
                    *(int64_t*)((char*)((x21 + x9)) - 0x8) = *(int64_t*)((char*)((x19 + x9)) - 0x8);
                    *(__int128*)((char*)((x21 + x9)) - 0x18) = *(__int128*)((char*)((x19 + x9)) - 0x18);
                    *(int64_t*)((char*)((x19 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x19 + x9)) - 0x8) = 0;
                    x9 = (int64_t)((x9 - 200));
                } while (x10 != x9);
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((x21 + x9));
                x22 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x19 != x22) {
                do {
                    auto call_10_1 = sub_686f14((x19 - 200));
                    x0 = (int64_t)(call_10_1);
                    x19 = (int64_t)((x19 - 200));
                } while (x22 != x19);
            }
            if (x22 == 0) {
                loc_138f700:
                return x0;
            }
            return operator_delete@plt(x22);
        }
        do {
            auto call_13_1 = memset@plt(x19, 0, 200);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 200);
            x0 = (int64_t)(call_13_1);
            x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 200));
            x23 = (int64_t)((x23 - 1));
        } while (x23 != 0);
        goto loc_138f700;
        loc_138f71c:
        x24 = 0;
        goto loc_138f570;
        loc_138f724:
        throw_length_error_0x5ac8b8(arg0);
        // 0x138f4a4..0x138f72c: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24cafa8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers15ArcadeLevelPackEEE
    //   [1] 0x138f204  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers15ArcadeLevelPackEEE; deleting destructor (calls operator delete)
    //   [2] 0x138f208  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers15ArcadeLevelPackEEE; deleting destructor (calls operator delete)
    //   [3] 0x138f488  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers15ArcadeLevelPackEEE
};
