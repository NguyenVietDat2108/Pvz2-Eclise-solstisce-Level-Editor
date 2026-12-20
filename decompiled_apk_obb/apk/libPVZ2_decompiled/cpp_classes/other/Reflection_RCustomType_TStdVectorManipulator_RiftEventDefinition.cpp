// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI19RiftEventDefinitionEE | VTable: 0x24cbf78 (4 virtual slots) | type_info 0x24cbfa0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<RiftEventDefinition>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI19RiftEventDefinitionEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_RiftEventDefinition : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13a48e8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x13a48e8..0x13a48ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13a48ec (604 bytes, 151 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_13a4af8;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_13a4a24;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_13a4a2c;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_13a4a38;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 8), 253);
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
                x23 = (int64_t)((x23 + 256));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_13a4b24:
        x0 = 1;
        loc_13a4b08:
        return x0;
        loc_13a4a24:
        x0 = 0;
        loc_13a4af8:
        goto loc_13a4b08;
        loc_13a4a2c:
        sub_5b2bb0((x22 + 16), sp);
        loc_13a4a38:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 8));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)(((int64_t)((x23 - x8)) >> 8)) < (uint64_t)(x25)) {
                sub_13a4b58(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 << 8)));
                    if (x26 != x23) {
                        do {
                            sub_13a4fe4((x23 - 256));
                            x23 = (int64_t)((x23 - 256));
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
                x23 = (int64_t)((x23 + 256));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_13a4af8;
        // 0x13a48ec..0x13a4b48: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x13a4b48 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 8);
        // 0x13a4b48..0x13a4b58: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13a4b58 (772 bytes, 193 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a4b58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - x0)) >> 8)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 8) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(((int64_t)((x0 - *(int64_t*)(arg0))) >> 8));
            if (((uint64_t)(x9) >> 56) != 0) goto loc_13a4e04;
            x8 = (int64_t)((x8 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 8)) > (uint64_t)(0x7ffffffffffffe)) goto loc_13a4c40;
            x21 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 7)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 7)));
            if (x21 == 0) goto loc_13a4db4;
            if (((uint64_t)(x21) >> 56) == 0) goto loc_13a4c44;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            sub_13a4e5c();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 256);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 256));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        do {
            return x0;
            loc_13a4c40:
            x21 = 0xffffffffffffff;
            loc_13a4c44:
            auto call_9_1 = operator_new@plt((x21 << 8));
            x20 = (int64_t)(call_9_1);
            loc_13a4c50: // loop header
            int64_t prev_x21_10 = x21;
            x21 = (int64_t)((x20 + (x23 << 8)));
            x24 = (int64_t)((x20 + (x23 << 8)));
            x25 = (int64_t)((x20 + (prev_x21_10 << 8)));
            do {
                auto call_11_1 = sub_13a4e5c(x21);
                x0 = (int64_t)(call_11_1);
                x21 = (int64_t)((x21 + 256));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != x22) {
                x9 = (int64_t)(((x23 - 1) - ((uint64_t)(((x8 - 256) - x22)) >> 8)));
                x10 = 0;
                x11 = (int64_t)((x22 - x8));
                do {
                    *(__int128*)((char*)((x24 + x10)) - 0x100) = *(__int128*)((char*)((x8 + x10)) - 0x100);
                    *(int64_t*)((char*)((x24 + x10)) - 0xe0) = *(int64_t*)((char*)((x8 + x10)) - 0xe0);
                    *(__int128*)((char*)((x24 + x10)) - 0xf0) = *(__int128*)((char*)((x8 + x10)) - 0xf0);
                    *(int64_t*)((char*)((x8 + x10)) - 0xe8) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0xe0) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0xf0) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0xd0) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0xc8) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0xd8) = 0;
                    *(__int128*)((char*)((x24 + x10)) - 0xd8) = *(__int128*)((char*)((x8 + x10)) - 0xd8);
                    *(int64_t*)((char*)((x24 + x10)) - 0xc8) = *(int64_t*)((char*)((x8 + x10)) - 0xc8);
                    *(int64_t*)((char*)((x8 + x10)) - 0xd0) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0xc8) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0xd8) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0xb0) = *(int64_t*)((char*)((x8 + x10)) - 0xb0);
                    *(__int128*)((char*)((x24 + x10)) - 0xc0) = *(__int128*)((char*)((x8 + x10)) - 0xc0);
                    *(int64_t*)((char*)((x8 + x10)) - 0xb8) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0xb0) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0xc0) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x98) = *(int64_t*)((char*)((x8 + x10)) - 0x98);
                    *(__int128*)((char*)((x24 + x10)) - 0xa8) = *(__int128*)((char*)((x8 + x10)) - 0xa8);
                    *(int64_t*)((char*)((x8 + x10)) - 0xa0) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0x98) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0xa8) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x80) = *(int64_t*)((char*)((x8 + x10)) - 0x80);
                    *(__int128*)((char*)((x24 + x10)) - 0x90) = *(__int128*)((char*)((x8 + x10)) - 0x90);
                    *(int64_t*)((char*)((x8 + x10)) - 0x88) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0x80) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0x90) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x68) = *(int64_t*)((char*)((x8 + x10)) - 0x68);
                    *(__int128*)((char*)((x24 + x10)) - 0x78) = *(__int128*)((char*)((x8 + x10)) - 0x78);
                    *(int64_t*)((char*)((x8 + x10)) - 0x70) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0x68) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0x78) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x50) = *(int64_t*)((char*)((x8 + x10)) - 0x50);
                    *(__int128*)((char*)((x24 + x10)) - 0x60) = *(__int128*)((char*)((x8 + x10)) - 0x60);
                    *(int64_t*)((char*)((x8 + x10)) - 0x58) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0x50) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0x60) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x38) = *(int64_t*)((char*)((x8 + x10)) - 0x38);
                    *(__int128*)((char*)((x24 + x10)) - 0x48) = *(__int128*)((char*)((x8 + x10)) - 0x48);
                    *(int64_t*)((char*)((x8 + x10)) - 0x40) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0x38) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0x48) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x20) = *(int64_t*)((char*)((x8 + x10)) - 0x20);
                    *(__int128*)((char*)((x24 + x10)) - 0x30) = *(__int128*)((char*)((x8 + x10)) - 0x30);
                    *(int64_t*)((char*)((x8 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0x20) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = *(int64_t*)((char*)((x8 + x10)) - 0x8);
                    *(__int128*)((char*)((x24 + x10)) - 0x18) = *(__int128*)((char*)((x8 + x10)) - 0x18);
                    *(int64_t*)((char*)((x8 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x10)) - 0x18) = 0;
                    x10 = (int64_t)((x10 - 256));
                } while (x11 != x10);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x23 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)((x20 + (x9 << 8)));
                goto loc_13a4dc0;
            }
            x23 = (int64_t)(x22);
            loc_13a4dc0:
            *(int64_t*)(arg0) = x24;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x22 != x23) {
                do {
                    auto call_19_1 = sub_13a4fe4((x22 - 256));
                    x0 = (int64_t)(call_19_1);
                    x22 = (int64_t)((x22 - 256));
                } while (x23 != x22);
            }
        } while (x23 == 0);
        return operator_delete@plt(x23);
        loc_13a4db4:
        x20 = 0;
        goto loc_13a4c50;
        loc_13a4e04:
        throw_length_error_0x5ac8b8(arg0);
        // 0x13a4b58..0x13a4e5c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x13a4e5c (392 bytes, 98 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a4e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 0x100);
        sub_5afa28((arg0 + 64), "DefaultConfig", 13);
        auto call_0_3 = sub_5afa28((arg0 + 160), g_data_0x1c7dc30, 0);
        return call_0_3;
        // 0x13a4e5c..0x13a4fe4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x13a4fe4 (336 bytes, 84 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a4fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0xe8))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd0))) & 1) != 0) goto loc_13a5068;
            loc_13a5008: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) != 0) goto loc_13a5078;
            loc_13a5010: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) != 0) goto loc_13a5088;
            loc_13a5018: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) != 0) goto loc_13a5098;
            loc_13a5020: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) != 0) goto loc_13a50a8;
            loc_13a5028: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) & 1) != 0) goto loc_13a50b8;
            loc_13a5030: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) & 1) != 0) goto loc_13a50c8;
            loc_13a5038: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x20 != 0) goto loc_13a50d8;
            loc_13a5040: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) != 0) goto loc_13a5120;
            loc_13a5048: // loop header
            return x0;
        }
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf8));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd0))) & 1) == 0) goto loc_13a5008;
        loc_13a5068:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xe0));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) == 0) goto loc_13a5010;
        loc_13a5078:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc8));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) == 0) goto loc_13a5018;
        loc_13a5088:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb0));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) == 0) goto loc_13a5020;
        loc_13a5098:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x98));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) == 0) goto loc_13a5028;
        loc_13a50a8:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x80));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) & 1) == 0) goto loc_13a5030;
        loc_13a50b8:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x68));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) & 1) == 0) goto loc_13a5038;
        loc_13a50c8:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x50));
        x0 = (int64_t)(call_18_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 == 0) goto loc_13a5040;
        loc_13a50d8:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != x20) {
            do {
                x21 = (int64_t)((x8 - 40));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            goto loc_13a5110;
        }
        x0 = (int64_t)(x20);
        loc_13a5110:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        auto call_25_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_25_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) goto loc_13a5048;
        loc_13a5120:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x20));
        // 0x13a4fe4..0x13a5134: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24cbf78) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19RiftEventDefinitionEE
    //   [1] 0x13a48e8  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19RiftEventDefinitionEE; deleting destructor (calls operator delete)
    //   [2] 0x13a48ec  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19RiftEventDefinitionEE; deleting destructor (calls operator delete)
    //   [3] 0x13a4b48  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI19RiftEventDefinitionEE
};
