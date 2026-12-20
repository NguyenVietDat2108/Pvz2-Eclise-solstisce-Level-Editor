// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI21JoustSeasonDefinitionEE | VTable: 0x2393798 (4 virtual slots) | type_info 0x23937c0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<JoustSeasonDefinition>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI21JoustSeasonDefinitionEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_JoustSeasonDefinition : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x737c68 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x737c68..0x737c6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x737c6c (640 bytes, 160 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_737e98;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_737da8;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_737db0;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_737dbc;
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
            loc_737ec8:
        x0 = 1;
        loc_737ea8:
        return x0;
        loc_737da8:
        x0 = 0;
        loc_737e98:
        goto loc_737ea8;
        loc_737db0:
        sub_5b2bb0((x22 + 16), sp);
        loc_737dbc:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6));
            x23 = (int64_t)(((int32_t)x0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(((int64_t)((x25 - x8)) >> 6)) < (uint64_t)(x23)) {
                sub_737efc(arg1, (x23 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x23 << 6)));
                    if (x26 != x25) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x18))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x8));
                            }
                            x27 = (int64_t)((x25 - 64));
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
                x25 = (int64_t)((x25 + 64));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_737e98;
        // 0x737c6c..0x737eec: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x737eec (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6);
        // 0x737eec..0x737efc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x737efc (620 bytes, 155 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_737efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0, d1 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 6)) < (uint64_t)(x20)) {
            x10 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 6));
            x23 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 6) + arg1));
            if (((uint64_t)((((int64_t)((x8 - x10)) >> 6) + arg1)) >> 58) != 0) goto loc_73814c;
            x8 = (int64_t)((x9 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 6)) > (uint64_t)(0x1fffffffffffffe)) goto loc_737ffc;
            x22 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 5)) < (uint64_t)(x23)) ? x23 : ((int64_t)(x8) >> 5)));
            if (x22 == 0) goto loc_738144;
            if (((uint64_t)(x22) >> 58) == 0) goto loc_738000;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        x9 = (int64_t)(*(int64_t*)((char*)("[DEFAULT_SEASON_NAME]") + 0xd));
        x10 = 42;
        d0 = (double)(*(__int128*)("[DEFAULT_SEASON_NAME]"));
        d1 = (double)(0.0);
        do {
            *(__int128*)((char*)(x8) + 0x10) = d1;
            *(__int128*)((char*)(x8) + 0x20) = d1;
            *(__int128*)((char*)(x8) + 0x30) = d1;
            *(uint8_t*)((char*)(x8) + 0x28) = ((int32_t)x10);
            *(int64_t*)((char*)(x8) + 0x36) = x9;
            *(__int128*)((char*)(x8) + 0x29) = d0;
            *(uint8_t*)((char*)(x8) + 0x3e) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_738130:
        return x0;
        loc_737ffc:
        x22 = 0x3ffffffffffffff;
        loc_738000:
        auto call_10_1 = operator_new@plt((x22 << 6));
        x0 = (int64_t)(call_10_1);
        loc_738008: // loop header
        x8 = (int64_t)((x0 + (x22 << 6)));
        x9 = (int64_t)(*(int64_t*)((char*)("[DEFAULT_SEASON_NAME]") + 0xd));
        x10 = (int64_t)((x0 + (x21 << 6)));
        x11 = (int64_t)(((x0 + (x21 << 6)) + 40));
        x12 = 42;
        d0 = (double)(*(__int128*)("[DEFAULT_SEASON_NAME]"));
        d1 = (double)(0.0);
        do {
            *(__int128*)((char*)(x11) - 0x8) = d1;
            *(__int128*)((char*)(x11) + 0x8) = d1;
            *(__int128*)((char*)(x11) - 0x18) = d1;
            *(uint8_t*)(x11) = ((int32_t)x12);
            *(int64_t*)((char*)(x11) + 0xe) = x9;
            *(__int128*)((char*)(x11) + 0x1) = d0;
            *(uint8_t*)((char*)(x11) + 0x16) = 0;
            *(int64_t*)((char*)(x11) - 0x28) = 0;
            *(int64_t*)((char*)(x11) - 0x20) = 0;
            x11 = (int64_t)((x11 + 64));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x9 = (int64_t)((x0 + (x23 << 6)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (x11 != x22) {
            x10 = (int64_t)(((x21 - 1) - ((uint64_t)(((x11 - 64) - x22)) >> 6)));
            x12 = (int64_t)((x0 + ((x21 - 1) << 6)));
            do {
                *(__int128*)(x12) = *(__int128*)((char*)(x11) - 0x40);
                *(int64_t*)((char*)(x12) + 0x20) = *(int64_t*)((char*)(x11) - 0x20);
                *(__int128*)((char*)(x12) + 0x10) = *(__int128*)((char*)(x11) - 0x30);
                *(int64_t*)((char*)(x11) - 0x28) = 0;
                *(int64_t*)((char*)(x11) - 0x20) = 0;
                *(int64_t*)((char*)(x11) - 0x30) = 0;
                *(int64_t*)((char*)(x12) + 0x38) = *(int64_t*)((char*)(x11) - 0x8);
                *(__int128*)((char*)(x12) + 0x28) = *(__int128*)((char*)(x11) - 0x18);
                *(int64_t*)((char*)(x11) - 0x10) = 0;
                *(int64_t*)((char*)(x11) - 0x8) = 0;
                *(int64_t*)((char*)(x11) - 0x18) = 0;
                x11 = (int64_t)((x11 - 64));
                x12 = (int64_t)((x12 - 64));
            } while (x22 != x11);
            x10 = (int64_t)((x0 + (x10 << 6)));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_7380d4;
        }
        x20 = (int64_t)(x22);
        loc_7380d4:
        *(int64_t*)(arg0) = x10;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        if (x22 != x20) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x18))) & 1) != 0) {
                    auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x8));
                    x0 = (int64_t)(call_20_1);
                }
                x19 = (int64_t)((x22 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x30))) & 1) != 0) {
                    auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x20));
                    x0 = (int64_t)(call_22_1);
                }
                x22 = (int64_t)(x19);
            } while (x20 != x22);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_738130;
        loc_738144:
        x0 = 0;
        goto loc_738008;
        loc_73814c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x737efc..0x738168: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2393798) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21JoustSeasonDefinitionEE
    //   [1] 0x737c68  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21JoustSeasonDefinitionEE; deleting destructor (calls operator delete)
    //   [2] 0x737c6c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21JoustSeasonDefinitionEE; deleting destructor (calls operator delete)
    //   [3] 0x737eec  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21JoustSeasonDefinitionEE
};
