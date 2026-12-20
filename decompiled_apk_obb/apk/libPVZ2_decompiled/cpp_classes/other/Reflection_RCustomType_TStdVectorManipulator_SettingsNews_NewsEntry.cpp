// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorIN12SettingsNews9NewsEntryEEE | VTable: 0x24d2bf8 (4 virtual slots) | type_info 0x24d2c20
// C++ name: Reflection::RCustomType::TStdVectorManipulator<SettingsNews::NewsEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorIN12SettingsNews9NewsEntryEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_SettingsNews_NewsEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x140dfa0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x140dfa0..0x140dfa4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x140dfa4 (636 bytes, 159 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_140e1cc;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_140e0e0;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_140e0e8;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_140e0f4;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6), 253);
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
                x23 = (int64_t)((x23 + 64));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_140e1fc:
        x0 = 1;
        loc_140e1dc:
        return x0;
        loc_140e0e0:
        x0 = 0;
        loc_140e1cc:
        goto loc_140e1dc;
        loc_140e0e8:
        sub_5b2bb0((x22 + 16), sp);
        loc_140e0f4:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6));
            x23 = (int64_t)(((int32_t)x0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(((int64_t)((x25 - x8)) >> 6)) < (uint64_t)(x23)) {
                sub_140e230(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x23 << 6)));
                    if (x26 != x25) {
                        do {
                            sub_140e484((x25 - 24), *(int64_t*)((char*)(x25) - 0x10));
                            x27 = (int64_t)((x25 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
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
                x25 = (int64_t)((x25 + 64));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_140e1cc;
        // 0x140dfa4..0x140e220: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x140e220 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6);
        // 0x140e220..0x140e230: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x140e230 (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140e230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 6)) < (uint64_t)(x20)) {
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 6));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 6) + arg1));
            if (((uint64_t)((((int64_t)((x8 - x10)) >> 6) + arg1)) >> 58) != 0) goto loc_140e468;
            x8 = (int64_t)((x9 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 6)) > (uint64_t)(0x1fffffffffffffe)) goto loc_140e310;
            x23 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 5)) < (uint64_t)(x22)) ? x22 : ((int64_t)(x8) >> 5)));
            if (x23 == 0) goto loc_140e460;
            if (((uint64_t)(x23) >> 58) == 0) goto loc_140e314;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        d0 = (double)(0.0);
        do {
            *(__int128*)(x8) = d0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(__int128*)((x8 + 0x30)) = d0;
            *(int64_t*)((char*)(x8) + 0x20) = 0;
            *(int64_t*)((char*)(x8) + 0x28) = (x8 + 0x30);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_140e44c:
        return x0;
        loc_140e310:
        x23 = 0x3ffffffffffffff;
        loc_140e314:
        auto call_10_1 = operator_new@plt((x23 << 6));
        x0 = (int64_t)(call_10_1);
        loc_140e31c: // loop header
        x8 = (int64_t)((x0 + (x23 << 6)));
        x9 = (int64_t)((x0 + (x21 << 6)));
        x10 = (int64_t)((x0 + (x21 << 6)));
        d0 = (double)(0.0);
        do {
            *(__int128*)(x10) = d0;
            *(__int128*)((char*)(x10) + 0x10) = d0;
            *(__int128*)((x10 + 0x30)) = d0;
            *(int64_t*)((char*)(x10) + 0x20) = 0;
            *(int64_t*)((char*)(x10) + 0x28) = (x10 + 0x30);
            x10 = (int64_t)((x10 + 64));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x10 = (int64_t)((x0 + (x22 << 6)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if (x11 != x23) {
            x12 = (int64_t)(((x21 - 1) - ((uint64_t)(((x11 - 64) - x23)) >> 6)));
            x13 = 0;
            x14 = (int64_t)((x23 - x11));
            do {
                *(int64_t*)((char*)((x9 + x13)) - 0x40) = *(int64_t*)((char*)((x11 + x13)) - 0x40);
                *(int64_t*)((char*)((x9 + x13)) - 0x28) = *(int64_t*)((char*)((x11 + x13)) - 0x28);
                *(__int128*)((char*)((x9 + x13)) - 0x38) = *(__int128*)((char*)((x11 + x13)) - 0x38);
                *(int64_t*)((char*)((x11 + x13)) - 0x38) = 0;
                *(int64_t*)((char*)((x11 + x13)) - 0x30) = 0;
                *(int64_t*)((char*)((x11 + x13)) - 0x28) = 0;
                *(int32_t*)((char*)((x9 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x13)) - 0x20)));
                *(int64_t*)((char*)((x9 + x13)) - 0x18) = *(int64_t*)((char*)((x11 + x13)) - 0x18);
                *(int64_t*)((char*)((x9 + x13)) - 0x10) = *(int64_t*)((char*)((x11 + x13)) - 0x10);
                *(int64_t*)((char*)((x9 + x13)) - 0x8) = *(int64_t*)((char*)((x11 + x13)) - 0x8);
                x15 = (int64_t)((x11 + x13));
                x16 = (int64_t)((x9 + x13));
                x17 = (int64_t)(*(int64_t*)((char*)((x11 + x13)) - 0x10));
                x18 = (int64_t)(((x9 + x13) - 16));
                if (*(int64_t*)((char*)(x15) - 0x8) != 0) {
                    *(int64_t*)((char*)(x17) + 0x10) = x18;
                    *(int64_t*)((x15 - 0x10)) = 0;
                    *(int64_t*)((char*)((x15 - 0x10)) - 0x8) = (x15 - 0x10);
                    *(int64_t*)((char*)((x15 - 0x10)) + 0x8) = 0;
                } else {
                    *(int64_t*)((char*)(x16) - 0x18) = x18;
                }
                x13 = (int64_t)((x13 - 64));
            } while (x14 != x13);
            x9 = (int64_t)((x0 + (x12 << 6)));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_140e3f4;
        }
        x20 = (int64_t)(x23);
        loc_140e3f4:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x10;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        if (x23 != x20) {
            do {
                auto call_22_1 = sub_140e484((x23 - 24), *(int64_t*)((char*)(x23) - 0x10));
                x0 = (int64_t)(call_22_1);
                x19 = (int64_t)((x23 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) != 0) {
                    auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
                    x0 = (int64_t)(call_23_1);
                }
                x23 = (int64_t)(x19);
            } while (x20 != x23);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_140e44c;
        loc_140e460:
        x0 = 0;
        goto loc_140e31c;
        loc_140e468:
        throw_length_error_0x5ac8b8(arg0);
        // 0x140e230..0x140e484: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x140e484 (144 bytes, 36 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140e484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_140e484(arg0, *(int64_t*)(arg1));
            sub_140e484(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50))) & 1) != 0) goto loc_140e4f0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) goto loc_140e500;
            loc_140e4c4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_140e4cc: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_140e4d4: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_140e4f0:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x60));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) == 0) goto loc_140e4c4;
        loc_140e500:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x48));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_140e4cc;
        goto loc_140e4d4;
        // 0x140e484..0x140e514: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24d2bf8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN12SettingsNews9NewsEntryEEE
    //   [1] 0x140dfa0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN12SettingsNews9NewsEntryEEE; deleting destructor (calls operator delete)
    //   [2] 0x140dfa4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN12SettingsNews9NewsEntryEEE; deleting destructor (calls operator delete)
    //   [3] 0x140e220  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN12SettingsNews9NewsEntryEEE
};
