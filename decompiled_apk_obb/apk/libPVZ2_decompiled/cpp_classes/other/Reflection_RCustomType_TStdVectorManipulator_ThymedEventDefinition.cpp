// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI21ThymedEventDefinitionEE | VTable: 0x24d2168 (4 virtual slots) | type_info 0x24d2190
// C++ name: Reflection::RCustomType::TStdVectorManipulator<ThymedEventDefinition>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI21ThymedEventDefinitionEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_ThymedEventDefinition : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1401330 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1401330..0x1401334: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1401334 (640 bytes, 160 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_1401564;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_1401478;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1401480;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_140148c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0x286bca1b), 253);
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
                x23 = (int64_t)((x23 + 304));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_1401590:
        x0 = 1;
        loc_1401574:
        return x0;
        loc_1401478:
        x0 = 0;
        loc_1401564:
        goto loc_1401574;
        loc_1401480:
        sub_5b2bb0((x22 + 16), sp);
        loc_140148c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4) * 0x86bca1af286bca1b));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 4) * 0x86bca1af286bca1b)) < (uint64_t)(x25)) {
                sub_14015d0(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 304)));
                    if (x26 != x23) {
                        do {
                            sub_1401b28((x23 - 304));
                            x23 = (int64_t)((x23 - 304));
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
                x23 = (int64_t)((x23 + 304));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_1401564;
        // 0x1401334..0x14015b4: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x14015b4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0x286bca1b);
        // 0x14015b4..0x14015d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14015d0 (816 bytes, 204 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14015d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0x86bca1af286bca1b);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x86bca1af286bca1b;
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * prev_x9_1));
            x24 = 0xd79435e50d7943;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_14018c4;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 4) * 0x86bca1af286bca1b));
            if ((uint64_t)(x8) <= (uint64_t)(0x6bca1af286bca0)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_1401878;
            }
            auto call_4_1 = operator_new@plt((x24 * 304));
            x22 = (int64_t)(call_4_1);
            loc_1401694: // loop header
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)((x22 + (x20 * 304)));
            x23 = (int64_t)((x22 + (prev_x20_5 * 304)));
            x24 = (int64_t)((x22 + (x24 * 304)));
            do {
                auto call_6_1 = sub_1401900(x20);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 + 304));
                x21 = (int64_t)((x21 - 1));
            } while (x21 != 0);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == x21) goto loc_1401880;
            x8 = 0;
            x10 = (int64_t)((x21 - x9));
            do {
                *(int64_t*)(((x23 + x8) - 288)) = *(int64_t*)(((x9 + x8) - 288));
                *(__int128*)(((x23 + x8) - 304)) = *(__int128*)(((x9 + x8) - 304));
                *(int64_t*)(((x9 + x8) - 288)) = 0;
                *(int64_t*)(((x9 + x8) - 296)) = 0;
                *(int64_t*)(((x9 + x8) - 304)) = 0;
                *(int64_t*)(((x23 + x8) - 264)) = *(int64_t*)(((x9 + x8) - 264));
                *(__int128*)(((x23 + x8) - 280)) = *(__int128*)(((x9 + x8) - 280));
                *(int64_t*)(((x9 + x8) - 264)) = 0;
                *(int64_t*)(((x9 + x8) - 272)) = 0;
                *(int64_t*)(((x9 + x8) - 280)) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0xf0) = *(int64_t*)((char*)((x9 + x8)) - 0xf0);
                *(__int128*)((char*)((x23 + x8)) - 0x100) = *(__int128*)((char*)((x9 + x8)) - 0x100);
                *(int64_t*)((char*)((x9 + x8)) - 0x100) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xf8) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xf0) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0xd8) = *(int64_t*)((char*)((x9 + x8)) - 0xd8);
                *(__int128*)((char*)((x23 + x8)) - 0xe8) = *(__int128*)((char*)((x9 + x8)) - 0xe8);
                *(int64_t*)((char*)((x23 + x8)) - 0xc0) = *(int64_t*)((char*)((x9 + x8)) - 0xc0);
                *(__int128*)((char*)((x23 + x8)) - 0xd0) = *(__int128*)((char*)((x9 + x8)) - 0xd0);
                *(int64_t*)((char*)((x9 + x8)) - 0xc8) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xc0) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xd0) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0xa8) = *(int64_t*)((char*)((x9 + x8)) - 0xa8);
                *(__int128*)((char*)((x23 + x8)) - 0xb8) = *(__int128*)((char*)((x9 + x8)) - 0xb8);
                *(int64_t*)((char*)((x9 + x8)) - 0xb0) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xa8) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xb8) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x90) = *(int64_t*)((char*)((x9 + x8)) - 0x90);
                *(__int128*)((char*)((x23 + x8)) - 0xa0) = *(__int128*)((char*)((x9 + x8)) - 0xa0);
                *(int64_t*)((char*)((x9 + x8)) - 0x98) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x90) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xa0) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x88) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x80) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x78) = 0;
                *(__int128*)((char*)((x23 + x8)) - 0x88) = *(__int128*)((char*)((x9 + x8)) - 0x88);
                *(int64_t*)((char*)((x23 + x8)) - 0x78) = *(int64_t*)((char*)((x9 + x8)) - 0x78);
                *(int64_t*)((char*)((x9 + x8)) - 0x88) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x80) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x78) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x60) = *(int64_t*)((char*)((x9 + x8)) - 0x60);
                *(__int128*)((char*)((x23 + x8)) - 0x70) = *(__int128*)((char*)((x9 + x8)) - 0x70);
                *(int64_t*)((char*)((x9 + x8)) - 0x68) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x60) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x70) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x48) = *(int64_t*)((char*)((x9 + x8)) - 0x48);
                *(__int128*)((char*)((x23 + x8)) - 0x58) = *(__int128*)((char*)((x9 + x8)) - 0x58);
                *(int64_t*)((char*)((x9 + x8)) - 0x50) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x48) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x58) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x40) = *(int64_t*)((char*)((x9 + x8)) - 0x40);
                *(int64_t*)((char*)((x23 + x8)) - 0x28) = *(int64_t*)((char*)((x9 + x8)) - 0x28);
                *(__int128*)((char*)((x23 + x8)) - 0x38) = *(__int128*)((char*)((x9 + x8)) - 0x38);
                *(int64_t*)((char*)((x9 + x8)) - 0x30) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x28) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x38) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x10) = *(int64_t*)((char*)((x9 + x8)) - 0x10);
                *(__int128*)((char*)((x23 + x8)) - 0x20) = *(__int128*)((char*)((x9 + x8)) - 0x20);
                *(int64_t*)((char*)((x9 + x8)) - 0x18) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x20) = 0;
                *(uint8_t*)((char*)((x23 + x8)) - 0x8) = ((int32_t)(*(uint8_t*)((char*)((x9 + x8)) - 0x8)));
                x8 = (int64_t)((x8 - 304));
            } while (x10 != x8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x23 + x8));
            goto loc_1401884;
        }
        do {
            sub_1401900();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 304);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 304));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        do {
            return x0;
            loc_1401878:
            x22 = 0;
            goto loc_1401694;
            loc_1401880:
            x22 = (int64_t)(x21);
            loc_1401884:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x21 != x22) {
                do {
                    auto call_16_1 = sub_1401b28((x21 - 304));
                    x0 = (int64_t)(call_16_1);
                    x21 = (int64_t)((x21 - 304));
                } while (x22 != x21);
            }
        } while (x22 == 0);
        return operator_delete@plt(x22);
        loc_14018c4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x14015d0..0x1401900: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x1401900 (552 bytes, 138 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1401900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 72);
        memset@plt((arg0 + 96), 0, 144);
        *(int64_t*)((arg0 + 0xf8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x8) = 0;
        sub_5afa28((arg0 + 96), "IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE", 35);
        sub_5afa28(((arg0 + 0xf8) - 128), "IMAGE_UI_GENERIC_COIN_ICON_SMALL", 32);
        sub_5afa28(((arg0 + 0xf8) - 104), "EventEnergySet1", 15);
        *(uint8_t*)((char*)(arg0) + 0x128) = 0;
        sub_5afa28((arg0 + 0xf8), g_data_0x1c7dc30, 0);
        auto call_0_7 = sub_5afa28(((arg0 + 0xf8) + 24), g_data_0x1c7dc30, 0);
        return call_0_7;
        // 0x1401900..0x1401b28: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x1401b28 (360 bytes, 90 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1401b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x110))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) != 0) goto loc_1401bb4;
            loc_1401b4c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd8))) & 1) != 0) goto loc_1401bc4;
            loc_1401b54: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) != 0) goto loc_1401bd4;
            loc_1401b5c: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            if (x20 != 0) goto loc_1401be4;
            loc_1401b64: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) != 0) goto loc_1401c2c;
            loc_1401b6c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_1401c3c;
            loc_1401b74: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_1401c4c;
            loc_1401b7c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_1401c5c;
            loc_1401b84: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_1401c6c;
            loc_1401b8c: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_1401c7c;
            loc_1401b94: // loop header
            return x0;
        }
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x120));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) == 0) goto loc_1401b4c;
        loc_1401bb4:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x108));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd8))) & 1) == 0) goto loc_1401b54;
        loc_1401bc4:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) == 0) goto loc_1401b5c;
        loc_1401bd4:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd0));
        x0 = (int64_t)(call_15_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        if (x20 == 0) goto loc_1401b64;
        loc_1401be4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            goto loc_1401c1c;
        }
        x0 = (int64_t)(x20);
        loc_1401c1c:
        *(int64_t*)((char*)(arg0) + 0xb0) = x20;
        auto call_23_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) == 0) goto loc_1401b6c;
        loc_1401c2c:
        auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        x0 = (int64_t)(call_24_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_1401b74;
        loc_1401c3c:
        auto call_25_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        x0 = (int64_t)(call_25_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_1401b7c;
        loc_1401c4c:
        auto call_26_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_26_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_1401b84;
        loc_1401c5c:
        auto call_27_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_27_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_1401b8c;
        loc_1401c6c:
        auto call_28_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_28_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_1401b94;
        loc_1401c7c:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x1401b28..0x1401c90: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24d2168) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21ThymedEventDefinitionEE
    //   [1] 0x1401330  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21ThymedEventDefinitionEE; deleting destructor (calls operator delete)
    //   [2] 0x1401334  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21ThymedEventDefinitionEE; deleting destructor (calls operator delete)
    //   [3] 0x14015b4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI21ThymedEventDefinitionEE
};
