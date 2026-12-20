// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI14GridItemActionEE | VTable: 0x23c0fc8 (4 virtual slots) | type_info 0x23c0ff0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<GridItemAction>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI14GridItemActionEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_GridItemAction : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa1d140 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa1d140..0xa1d144: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa1d144 (640 bytes, 160 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_a1d374;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_a1d288;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_a1d290;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_a1d29c;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6))) * 0xcccccccd), 253);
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
                x23 = (int64_t)((x23 + 320));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_a1d3a0:
        x0 = 1;
        loc_a1d384:
        return x0;
        loc_a1d288:
        x0 = 0;
        loc_a1d374:
        goto loc_a1d384;
        loc_a1d290:
        sub_5b2bb0((x22 + 16), sp);
        loc_a1d29c:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6) * 0xcccccccccccccccd));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 6) * 0xcccccccccccccccd)) < (uint64_t)(x25)) {
                sub_a1d3e0(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 320)));
                    if (x26 != x23) {
                        do {
                            ((RtObject*)((x23 - 320)))->vfunc_2();
                            x23 = (int64_t)((x23 - 320));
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
                x23 = (int64_t)((x23 + 320));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_a1d374;
        // 0xa1d144..0xa1d3c4: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa1d3c4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6))) * 0xcccccccd);
        // 0xa1d3c4..0xa1d3e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8abaa0 (424 bytes, 106 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8abaa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x22) >= (uint64_t)(0x666666666666667)) goto loc_8abbe8;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 * 40));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8abbe0;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_8abb8c;
                            goto loc_8abb9c;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_8abb8c:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_8abb9c:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int32_t*)((char*)(x20) + 0x20) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x20)));
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x25 = (int64_t)((x25 + 40));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_8abbe0:
        throw_length_error_0x5ac64c(x20);
        loc_8abbe8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8abaa0..0x8abc48: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0xa1b028 (2036 bytes, 509 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1b028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0;
        *(int64_t*)(arg0) = &vtable_GameObject;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x8), (arg1 + 8));
        *(int64_t*)(arg0) = &vtable_PropertySheetBase;
        sub_8abaa0((arg0 + 0x10), (arg1 + 16));
        *(int64_t*)(arg0) = &vtable_GridItemAction;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x30)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
        x8 = (int64_t)((arg1 + 0x30));
        x28 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a1b614;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_a1b124;
                goto loc_a1b134;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x21;
            *(int64_t*)((char*)(arg0) + 0x40) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_a1b124:
            memcpy@plt(x24, x22, x21);
            loc_a1b134:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x26 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_a1b61c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x26 + 0x1));
                if (x22 != 0) goto loc_a1b1b4;
                goto loc_a1b1c4;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x22;
            *(int64_t*)((char*)(arg0) + 0x58) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_a1b1b4:
            memcpy@plt(x21, x24, x22);
            loc_a1b1c4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x22 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_a1b624;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x24 << 1)));
                x21 = (int64_t)((x22 + 0x1));
                if (x24 != 0) goto loc_a1b244;
                goto loc_a1b254;
            }
            auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x24;
            *(int64_t*)((char*)(arg0) + 0x70) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_24_1);
            loc_a1b244:
            memcpy@plt(x21, x25, x24);
            loc_a1b254:
            *(uint8_t*)((char*)(x21) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x24 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_a1b62c;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x21 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_a1b2d4;
                goto loc_a1b2e4;
            }
            auto call_33_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x80) = x25;
            *(int64_t*)((char*)(arg0) + 0x88) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_33_1);
            loc_a1b2d4:
            memcpy@plt(x21, x26, x25);
            loc_a1b2e4:
            *(uint8_t*)((char*)(x21) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x98)) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x98)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x90)));
        x8 = (int64_t)((arg1 + 0x98));
        x25 = (int64_t)((arg0 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_a1b634;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x21 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_a1b368;
                goto loc_a1b378;
            }
            auto call_42_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa0) = x26;
            *(int64_t*)((char*)(arg0) + 0xa8) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x98) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_42_1);
            loc_a1b368:
            memcpy@plt(x21, x27, x26);
            loc_a1b378:
            *(uint8_t*)((char*)(x21) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) - 0x8) = *(int64_t*)((char*)(arg1) + 0xb0);
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xc0) - *(int64_t*)((char*)(arg1) + 0xb8)));
        x26 = (int64_t)((arg0 + 0xb8));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_a1b5ec;
            auto call_47_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0xb8) = call_47_1;
            *(int64_t*)((char*)(arg0) + 0xc0) = call_47_1;
            *(int64_t*)((char*)(arg0) + 0xc8) = (call_47_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb8));
            x20 = (int64_t)(call_47_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xc0) - *(int64_t*)((char*)(arg1) + 0xb8)));
            if ((*(int64_t*)((char*)(arg1) + 0xc0) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0xc0) = (x20 + x21);
            }
        }
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xd8) - *(int64_t*)((char*)(arg1) + 0xd0)));
        x27 = (int64_t)((arg0 + 0xd0));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x21) >> 62) != 0) goto loc_a1b5f4;
            auto call_51_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0xd0) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0xd8) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0xe0) = (call_51_1 + (x21 << 2));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd0));
            x20 = (int64_t)(call_51_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg1) + 0xd8) - *(int64_t*)((char*)(arg1) + 0xd0)));
            if ((*(int64_t*)((char*)(arg1) + 0xd8) - x1) >= 1) {
                memcpy@plt(x20, x1, x21);
                *(int64_t*)((char*)(arg0) + 0xd8) = (x20 + x21);
            }
        }
        *(int64_t*)((arg0 + 0xf8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x10) = 0;
        *(__int128*)((char*)((arg0 + 0xf8)) - 0x10) = *(__int128*)((char*)(arg1) + 0xe8);
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x100) - *(int64_t*)((char*)(arg1) + 0xf8)));
        x22 = 0xaaaaaaaaaaaaaaab;
        x28 = (int64_t)((arg0 + 0xf8));
        if (x0 != 0) {
            x20 = (int64_t)((((int64_t)(x0) >> 2) * x22));
            if ((uint64_t)(x20) > (uint64_t)(0x1555555555555555)) goto loc_a1b5fc;
            auto call_55_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0xf8) = call_55_1;
            *(int64_t*)((char*)(arg0) + 0x100) = call_55_1;
            *(int64_t*)((char*)(arg0) + 0x108) = (call_55_1 + (x20 * 12));
            x2 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x100) - *(int64_t*)((char*)(arg1) + 0xf8)));
            x21 = (int64_t)(call_55_1);
            if (x2 >= 1) {
                auto v56_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                memcpy@plt(x21);
                *(int64_t*)((char*)(arg0) + 0x100) = (x21 + (((uint64_t)(v56_1) >> 3) * 12));
            }
        }
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        local_0 = (int64_t)((arg0 + 272));
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x118) - *(int64_t*)((char*)(arg1) + 0x110)));
        if (x0 != 0) {
            x20 = (int64_t)((((int64_t)(x0) >> 2) * x22));
            if ((uint64_t)(x20) > (uint64_t)(0x1555555555555555)) goto loc_a1b604;
            auto call_59_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x110) = call_59_1;
            *(int64_t*)((char*)(arg0) + 0x118) = call_59_1;
            *(int64_t*)((char*)(arg0) + 0x120) = (call_59_1 + (x20 * 12));
            x2 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x118) - *(int64_t*)((char*)(arg1) + 0x110)));
            x21 = (int64_t)(call_59_1);
            if (x2 >= 1) {
                auto v60_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                memcpy@plt(x21);
                *(int64_t*)((char*)(arg0) + 0x118) = (x21 + (((uint64_t)(v60_1) >> 3) * 12));
            }
        }
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x130) - *(int64_t*)((char*)(arg1) + 0x128)));
        if (x0 != 0) {
            x20 = (int64_t)((arg0 + 296));
            x22 = (int64_t)((((int64_t)(x0) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x22) > (uint64_t)(0x1555555555555555)) goto loc_a1b60c;
            auto call_63_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x128) = call_63_1;
            *(int64_t*)((char*)(arg0) + 0x130) = call_63_1;
            *(int64_t*)((char*)(arg0) + 0x138) = (call_63_1 + (x22 * 12));
            x0 = (int64_t)(call_63_1);
            x2 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x130) - *(int64_t*)((char*)(arg1) + 0x128)));
            x21 = (int64_t)(call_63_1);
            if (x2 >= 1) {
                auto v64_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                auto call_64_2 = memcpy@plt(x21);
                *(int64_t*)((char*)(arg0) + 0x130) = (x21 + (((uint64_t)(v64_1) >> 3) * 12));
                x0 = (int64_t)(call_64_2);
            }
        }
        return x0;
        loc_a1b5ec:
        throw_length_error_0x5ac8b8(x26);
        loc_a1b5f4:
        throw_length_error_0x5ac8b8(x27);
        loc_a1b5fc:
        throw_length_error_0x5ac8b8(x28);
        loc_a1b604:
        throw_length_error_0x5ac8b8(local_0);
        loc_a1b60c:
        throw_length_error_0x5ac8b8(x20);
        loc_a1b614:
        throw_length_error_0x5ac64c(arg0);
        loc_a1b61c:
        throw_length_error_0x5ac64c(x26);
        loc_a1b624:
        throw_length_error_0x5ac64c(x22);
        loc_a1b62c:
        throw_length_error_0x5ac64c(x24);
        loc_a1b634:
        throw_length_error_0x5ac64c(x25);
        // 0xa1b028..0xa1b81c: 509 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 127 basic blocks (13 unwind)
    }

    // helper @ 0xa1d3e0 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1d3e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        double d8 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 6) * 0xcccccccccccccccd);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 6) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 6) * prev_x9_1));
            x23 = 0xcccccccccccccc;
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_a1d620;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 6) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x66666666666665)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_a1d5c4;
            }
            auto call_4_1 = operator_new@plt(((x23 + (x23 << 2)) << 6));
            x21 = (int64_t)(call_4_1);
            loc_a1d490: // loop header
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)((x21 + (x22 * 320)));
            x24 = (int64_t)((x21 + (prev_x22_5 * 320)));
            x25 = (int64_t)((x21 + (x23 * 320)));
            x26 = (int64_t)(&vtable_GridItemAction);
            d8 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                sub_8ae3a8(x22);
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = 0;
                *(int64_t*)((char*)(x22) + 0x20) = 0;
                *(int64_t*)(x22) = x26;
                memset@plt((x22 + 48), 0, 100);
                memset@plt((x22 + 152), 0, 88);
                *(double*)((char*)(x22) + 0xf0) = d8;
                auto call_6_4 = memset@plt((x22 + 248), 0, 72);
                x0 = (int64_t)(call_6_4);
                x20 = (int64_t)((x20 - 1));
                x22 = (int64_t)((x22 + 320));
            } while (x20 != 0);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x20) goto loc_a1d5cc;
            do {
                auto call_8_1 = sub_a1b028((x24 - 320), (x23 - 320));
                x0 = (int64_t)(call_8_1);
                x23 = (int64_t)((x23 - 320));
                x24 = (int64_t)((x24 - 320));
            } while (x20 != x23);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a1d5d0;
        }
        x23 = (int64_t)(&vtable_GridItemAction);
        d8 = (double)(simd_pack_f32x2(1.0f, 1.0f));
        do {
            sub_8ae3a8(x21);
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = 0;
            *(int64_t*)((char*)(x21) + 0x20) = 0;
            *(int64_t*)(x21) = x23;
            memset@plt((x21 + 48), 0, 100);
            memset@plt((x21 + 152), 0, 88);
            *(double*)((char*)(x21) + 0xf0) = d8;
            auto call_11_4 = memset@plt((x21 + 248), 0, 72);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 320);
            x0 = (int64_t)(call_11_4);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 320));
        } while (x20 != 0);
        do {
            return x0;
            loc_a1d5c4:
            x21 = 0;
            goto loc_a1d490;
            loc_a1d5cc:
            x21 = (int64_t)(x20);
            loc_a1d5d0:
            *(int64_t*)(arg0) = x24;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x20 != x21) {
                do {
                    auto vcall_16_1 = ((RtObject*)((x20 - 320)))->vfunc_2();
                    x0 = (int64_t)(vcall_16_1);
                    x20 = (int64_t)((x20 - 320));
                } while (x21 != x20);
            }
        } while (x21 == 0);
        return operator_delete@plt(x21);
        loc_a1d620:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa1d3e0..0xa1d668: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23c0fc8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14GridItemActionEE
    //   [1] 0xa1d140  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14GridItemActionEE; deleting destructor (calls operator delete)
    //   [2] 0xa1d144  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14GridItemActionEE; deleting destructor (calls operator delete)
    //   [3] 0xa1d3c4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI14GridItemActionEE
};
