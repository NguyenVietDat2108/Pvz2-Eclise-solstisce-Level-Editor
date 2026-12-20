// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI25JoustTournamentDefinitionEE | VTable: 0x248b248 (4 virtual slots) | type_info 0x248b270
// C++ name: Reflection::RCustomType::TStdVectorManipulator<JoustTournamentDefinition>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI25JoustTournamentDefinitionEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_JoustTournamentDefinition : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x106e748 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x106e748..0x106e74c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x106e74c (632 bytes, 158 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_106e974;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_106e890;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_106e898;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_106e8a4;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xf0f0f0f1), 253);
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
                x23 = (int64_t)((x23 + 136));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_106e9a0:
        x0 = 1;
        loc_106e984:
        return x0;
        loc_106e890:
        x0 = 0;
        loc_106e974:
        goto loc_106e984;
        loc_106e898:
        sub_5b2bb0((x22 + 16), sp);
        loc_106e8a4:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xf0f0f0f0f0f0f0f1));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0xf0f0f0f0f0f0f0f1)) < (uint64_t)(x25)) {
                sub_106e9e0(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 136)));
                    if (x26 != x23) {
                        do {
                            sub_106ec34((x23 - 136));
                            x23 = (int64_t)((x23 - 136));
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
                x23 = (int64_t)((x23 + 136));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_106e974;
        // 0x106e74c..0x106e9c4: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x106e9c4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * 0xf0f0f0f1);
        // 0x106e9c4..0x106e9e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x106e9e0 (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106e9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xf0f0f0f0f0f0f0f1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xf0f0f0f0f0f0f0f1;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x24 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x25 = 0x1e1e1e1e1e1e1e1;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x25)) goto loc_106ec2c;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0xf0f0f0f0f0f0f0f1));
            if ((uint64_t)(x8) <= (uint64_t)(0xf0f0f0f0f0f0ef)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
                if (x25 == 0) goto loc_106ec24;
            }
            auto call_4_1 = operator_new@plt(((x25 + (x25 << 4)) << 3));
            x21 = (int64_t)(call_4_1);
            loc_106ea8c: // loop header
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)((x21 + (x25 * 136)));
            x23 = (int64_t)((x21 + (prev_x22_5 * 136)));
            x25 = (int64_t)((x21 + (prev_x22_5 * 136)));
            do {
                *(int64_t*)(x25) = 0;
                *(uint8_t*)((char*)(x25) + 0x8) = 0;
                auto call_6_1 = memset@plt((x25 + 16), 0, 120);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 - 1));
                x25 = (int64_t)((x25 + 136));
            } while (x20 != 0);
            x8 = (int64_t)((x21 + (x24 * 136)));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x10 == x20) goto loc_106ebc4;
            x9 = 0;
            x11 = (int64_t)((x20 - x10));
            do {
                *(uint8_t*)((char*)((x23 + x9)) - 0x80) = ((int32_t)(*(uint8_t*)((char*)((x10 + x9)) - 0x80)));
                *(int64_t*)((char*)((x23 + x9)) - 0x88) = *(int64_t*)((char*)((x10 + x9)) - 0x88);
                *(int64_t*)((char*)((x23 + x9)) - 0x68) = *(int64_t*)((char*)((x10 + x9)) - 0x68);
                *(__int128*)((char*)((x23 + x9)) - 0x78) = *(__int128*)((char*)((x10 + x9)) - 0x78);
                *(int64_t*)((char*)((x10 + x9)) - 0x70) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x68) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x78) = 0;
                *(__int128*)((char*)((x23 + x9)) - 0x60) = *(__int128*)((char*)((x10 + x9)) - 0x60);
                *(int64_t*)((char*)((x23 + x9)) - 0x50) = *(int64_t*)((char*)((x10 + x9)) - 0x50);
                *(int64_t*)((char*)((x10 + x9)) - 0x58) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x50) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x60) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x38) = *(int64_t*)((char*)((x10 + x9)) - 0x38);
                *(__int128*)((char*)((x23 + x9)) - 0x48) = *(__int128*)((char*)((x10 + x9)) - 0x48);
                *(int64_t*)((char*)((x10 + x9)) - 0x40) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x38) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x48) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x28) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x20) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x30) = 0;
                *(__int128*)((char*)((x23 + x9)) - 0x30) = *(__int128*)((char*)((x10 + x9)) - 0x30);
                *(int64_t*)((char*)((x23 + x9)) - 0x20) = *(int64_t*)((char*)((x10 + x9)) - 0x20);
                *(int64_t*)((char*)((x10 + x9)) - 0x28) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x20) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x30) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x10) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x8) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x18) = 0;
                *(__int128*)((char*)((x23 + x9)) - 0x18) = *(__int128*)((char*)((x10 + x9)) - 0x18);
                *(int64_t*)((char*)((x23 + x9)) - 0x8) = *(int64_t*)((char*)((x10 + x9)) - 0x8);
                *(int64_t*)((char*)((x10 + x9)) - 0x18) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x10) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x8) = 0;
                x9 = (int64_t)((x9 - 136));
            } while (x11 != x9);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x23 + x9));
            goto loc_106ebc8;
        }
        do {
            *(int64_t*)(x8) = 0;
            *(uint8_t*)((char*)(x8) + 0x8) = 0;
            auto call_11_1 = memset@plt((x8 + 16), 0, 120);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 136);
            x0 = (int64_t)(call_11_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 136));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_106ec0c:
        return x0;
        loc_106ebc4:
        x21 = (int64_t)(x20);
        loc_106ebc8:
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x22;
        if (x20 != x21) {
            do {
                auto call_15_1 = sub_106ec34((x20 - 136));
                x0 = (int64_t)(call_15_1);
                x20 = (int64_t)((x20 - 136));
            } while (x21 != x20);
        }
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_106ec0c;
        loc_106ec24:
        x21 = 0;
        goto loc_106ea8c;
        loc_106ec2c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x106e9e0..0x106ec34: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x106ec34 (256 bytes, 64 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106ec34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (*(int64_t*)((char*)(x0) + 0x70) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
                goto loc_106ec88;
            }
            x0 = (int64_t)(x20);
            loc_106ec88:
            *(int64_t*)((char*)(arg0) + 0x78) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                goto loc_106ecd0;
            }
            x0 = (int64_t)(x20);
            loc_106ecd0:
            *(int64_t*)((char*)(arg0) + 0x60) = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & 1) != 0) goto loc_106ed10;
            loc_106ece8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) != 0) goto loc_106ed20;
            loc_106ecf0: // loop header
            return x0;
        }
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x50));
        x0 = (int64_t)(call_22_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & 1) == 0) goto loc_106ece8;
        loc_106ed10:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x38));
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) goto loc_106ecf0;
        loc_106ed20:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x20));
        // 0x106ec34..0x106ed34: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x248b248) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25JoustTournamentDefinitionEE
    //   [1] 0x106e748  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25JoustTournamentDefinitionEE; deleting destructor (calls operator delete)
    //   [2] 0x106e74c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25JoustTournamentDefinitionEE; deleting destructor (calls operator delete)
    //   [3] 0x106e9c4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI25JoustTournamentDefinitionEE
};
