// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers10ArcadeModeEEE | VTable: 0x24cb048 (4 virtual slots) | type_info 0x24cb070
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ArcadePropertySheetHelpers::ArcadeMode>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers10ArcadeModeEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ArcadePropertySheetHelpers_ArcadeMode : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x138fdbc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x138fdbc..0x138fdc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x138fdc0 (640 bytes, 160 instructions) - deleting destructor (calls operator delete)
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_138fff0;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_138ff04;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_138ff0c;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_138ff18;
        }
        auto v5_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * ((int32_t)(0xc4ec4ec5 /* -1890.4615f */)));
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
                x23 = (int64_t)((x23 + 208));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_139001c:
        x0 = 1;
        loc_1390000:
        return x0;
        loc_138ff04:
        x0 = 0;
        loc_138fff0:
        goto loc_1390000;
        loc_138ff0c:
        sub_5b2bb0((x22 + 16), sp);
        loc_138ff18:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4) * 0x4ec4ec4ec4ec4ec5));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 4) * 0x4ec4ec4ec4ec4ec5)) < (uint64_t)(x25)) {
                sub_139005c(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 208)));
                    if (x26 != x23) {
                        do {
                            sub_686018((x23 - 208));
                            x23 = (int64_t)((x23 - 208));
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
                x23 = (int64_t)((x23 + 208));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_138fff0;
        // 0x138fdc0..0x1390040: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1390040 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * ((int32_t)(0xc4ec4ec5 /* -1890.4615f */)));
        return v0_1;
        // 0x1390040..0x139005c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x686018 (268 bytes, 67 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x20 != x21) {
                do {
                    sub_686f14((x20 - 200));
                    x20 = (int64_t)((x20 - 200));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                goto loc_686060;
            }
            x0 = (int64_t)(x21);
            loc_686060:
            *(int64_t*)((char*)(arg0) + 0xc0) = x21;
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) goto loc_6860c0;
            loc_686078: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) != 0) goto loc_6860d0;
            loc_686080: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_6860e0;
            loc_686088: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_6860f0;
            loc_686090: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_686100;
            loc_686098: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_686110;
            loc_6860a0: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb0));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) goto loc_686078;
        loc_6860c0:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) goto loc_686080;
        loc_6860d0:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_686088;
        loc_6860e0:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_686090;
        loc_6860f0:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_686098;
        loc_686100:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_6860a0;
        loc_686110:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x686018..0x686124: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x139005c (740 bytes, 185 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_139005c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0x4ec4ec4ec4ec4ec5);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 4) * x9));
            x24 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 4) * x9) + arg1));
            x25 = 0x13b13b13b13b13b;
            if ((uint64_t)(((((int64_t)((x21 - x10)) >> 4) * x9) + arg1)) > (uint64_t)(x25)) goto loc_1390338;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 4) * 0x4ec4ec4ec4ec4ec5));
            if ((uint64_t)(x8) <= (uint64_t)(0x9d89d89d89d89c)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
                if (x25 == 0) goto loc_1390330;
            }
            auto call_4_1 = operator_new@plt((x25 * 208));
            x21 = (int64_t)(call_4_1);
            loc_1390124: // loop header
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)((x21 + (x25 * 208)));
            x23 = (int64_t)((x21 + (prev_x22_5 * 208)));
            x25 = (int64_t)(((x21 + (prev_x22_5 * 208)) + 160));
            x26 = 1;
            do {
                *(__int128*)((char*)(x25) - 0x18) = 0.0;
                *(__int128*)((char*)(x25) - 0x28) = 0.0;
                *(__int128*)((char*)(x25) - 0x38) = 0.0;
                auto call_6_1 = memset@plt((x25 - 160), 0, 97);
                *(int32_t*)((char*)(x25) - 0x8) = ((int32_t)x26);
                *(int64_t*)((char*)(x25) + 0x20) = 0;
                *(int64_t*)((char*)(x25) + 0x28) = 0;
                *(int64_t*)((char*)(x25) + 0x10) = 0;
                *(int64_t*)((char*)(x25) + 0x18) = 0;
                *(int64_t*)(x25) = 0;
                *(int64_t*)((char*)(x25) + 0x8) = 0;
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 - 1));
                x25 = (int64_t)((x25 + 0xd0));
            } while (x20 != 0);
            x8 = (int64_t)((x21 + (x24 * 208)));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x10 == x20) goto loc_13902d0;
            x9 = 0;
            x11 = (int64_t)((x20 - x10));
            do {
                *(int64_t*)((char*)((x23 + x9)) - 0xc0) = *(int64_t*)((char*)((x10 + x9)) - 0xc0);
                *(__int128*)((char*)((x23 + x9)) - 0xd0) = *(__int128*)((char*)((x10 + x9)) - 0xd0);
                *(int64_t*)((char*)((x10 + x9)) - 0xc8) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0xc0) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0xd0) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0xa8) = *(int64_t*)((char*)((x10 + x9)) - 0xa8);
                *(__int128*)((char*)((x23 + x9)) - 0xb8) = *(__int128*)((char*)((x10 + x9)) - 0xb8);
                *(int64_t*)((char*)((x10 + x9)) - 0xb0) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0xa8) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0xb8) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x90) = *(int64_t*)((char*)((x10 + x9)) - 0x90);
                *(__int128*)((char*)((x23 + x9)) - 0xa0) = *(__int128*)((char*)((x10 + x9)) - 0xa0);
                *(int64_t*)((char*)((x10 + x9)) - 0xa0) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x98) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x90) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x78) = *(int64_t*)((char*)((x10 + x9)) - 0x78);
                *(__int128*)((char*)((x23 + x9)) - 0x88) = *(__int128*)((char*)((x10 + x9)) - 0x88);
                *(int64_t*)((char*)((x10 + x9)) - 0x80) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x78) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x88) = 0;
                *(uint8_t*)((char*)((x23 + x9)) - 0x70) = ((int32_t)(*(uint8_t*)((char*)((x10 + x9)) - 0x70)));
                *(int64_t*)((char*)((x23 + x9)) - 0x58) = *(int64_t*)((char*)((x10 + x9)) - 0x58);
                *(__int128*)((char*)((x23 + x9)) - 0x68) = *(__int128*)((char*)((x10 + x9)) - 0x68);
                *(int64_t*)((char*)((x10 + x9)) - 0x60) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x58) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x68) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x40) = *(int64_t*)((char*)((x10 + x9)) - 0x40);
                *(__int128*)((char*)((x23 + x9)) - 0x50) = *(__int128*)((char*)((x10 + x9)) - 0x50);
                *(int64_t*)((char*)((x10 + x9)) - 0x48) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x40) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x50) = 0;
                *(int32_t*)((char*)((x23 + x9)) - 0x38) = ((int32_t)(*(int32_t*)((char*)((x10 + x9)) - 0x38)));
                *(int64_t*)((char*)((x23 + x9)) - 0x20) = *(int64_t*)((char*)((x10 + x9)) - 0x20);
                *(__int128*)((char*)((x23 + x9)) - 0x30) = *(__int128*)((char*)((x10 + x9)) - 0x30);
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
                x9 = (int64_t)((x9 - 208));
            } while (x11 != x9);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x23 + x9));
            goto loc_13902d4;
        }
        x22 = 1;
        do {
            *(__int128*)((char*)(x21) + 0x88) = 0.0;
            *(__int128*)((char*)(x21) + 0x78) = 0.0;
            *(__int128*)((char*)(x21) + 0x68) = 0.0;
            auto call_12_1 = memset@plt(x21, 0, 97);
            *(int32_t*)((char*)(x21) + 0x98) = ((int32_t)x22);
            *(int64_t*)((char*)(x21) + 0xc0) = 0;
            *(int64_t*)((char*)(x21) + 0xc8) = 0;
            *(int64_t*)((char*)(x21) + 0xb0) = 0;
            *(int64_t*)((char*)(x21) + 0xb8) = 0;
            *(int64_t*)((char*)(x21) + 0xa0) = 0;
            *(int64_t*)((char*)(x21) + 0xa8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 208);
            x0 = (int64_t)(call_12_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 208));
        } while (x20 != 0);
        loc_1390318:
        return x0;
        loc_13902d0:
        x21 = (int64_t)(x20);
        loc_13902d4:
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x22;
        if (x20 != x21) {
            do {
                auto call_16_1 = sub_686018((x20 - 208));
                x0 = (int64_t)(call_16_1);
                x20 = (int64_t)((x20 - 208));
            } while (x21 != x20);
        }
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_1390318;
        loc_1390330:
        x21 = 0;
        goto loc_1390124;
        loc_1390338:
        throw_length_error_0x5ac8b8(arg0);
        // 0x139005c..0x1390340: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24cb048) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers10ArcadeModeEEE
    //   [1] 0x138fdbc  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers10ArcadeModeEEE; deleting destructor (calls operator delete)
    //   [2] 0x138fdc0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers10ArcadeModeEEE; deleting destructor (calls operator delete)
    //   [3] 0x1390040  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN26ArcadePropertySheetHelpers10ArcadeModeEEE
};
