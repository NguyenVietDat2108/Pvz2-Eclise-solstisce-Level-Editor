// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI18EventScheduleEntryEE | VTable: 0x2386c08 (4 virtual slots) | type_info 0x2386c30
// C++ name: Reflection::RCustomType::TStdVectorManipulator<EventScheduleEntry>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI18EventScheduleEntryEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_EventScheduleEntry : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x696148 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x696148..0x69614c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x69614c (632 bytes, 158 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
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
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_696374;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_696290;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_696298;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_6962a4;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xcccccccd), 253);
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
                x23 = (int64_t)((x23 + 160));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_6963a0:
        x0 = 1;
        loc_696384:
        return x0;
        loc_696290:
        x0 = 0;
        loc_696374:
        goto loc_696384;
        loc_696298:
        sub_5b2bb0((x22 + 16), sp);
        loc_6962a4:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5) * 0xcccccccccccccccd));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 5) * 0xcccccccccccccccd)) < (uint64_t)(x25)) {
                sub_6963e0(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 160)));
                    if (x26 != x23) {
                        do {
                            sub_694a70((x23 - 160));
                            x23 = (int64_t)((x23 - 160));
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
                x23 = (int64_t)((x23 + 160));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_696374;
        // 0x69614c..0x6963c4: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6963c4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 5))) * 0xcccccccd);
        // 0x6963c4..0x6963e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x694a70 (352 bytes, 88 instructions, role=helper_d1, classCallers=57)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_694a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x88))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) != 0) goto loc_694ad4;
            loc_694a94: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x20 != 0) goto loc_694ae4;
            loc_694a9c: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x20 != 0) goto loc_694b2c;
            loc_694aa4: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x20 != 0) goto loc_694b74;
            loc_694aac: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_694bbc;
            loc_694ab4: // loop header
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x98));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) == 0) goto loc_694a94;
        loc_694ad4:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x80));
        x0 = (int64_t)(call_8_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x20 == 0) goto loc_694a9c;
        loc_694ae4:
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
            goto loc_694b1c;
        }
        x0 = (int64_t)(x20);
        loc_694b1c:
        *(int64_t*)((char*)(arg0) + 0x60) = x20;
        auto call_16_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_16_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x20 == 0) goto loc_694aa4;
        loc_694b2c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            goto loc_694b64;
        }
        x0 = (int64_t)(x20);
        loc_694b64:
        *(int64_t*)((char*)(arg0) + 0x48) = x20;
        auto call_24_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_24_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 == 0) goto loc_694aac;
        loc_694b74:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            goto loc_694bac;
        }
        x0 = (int64_t)(x20);
        loc_694bac:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        auto call_32_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_32_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_694ab4;
        loc_694bbc:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x694a70..0x694bd0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x6963e0 (636 bytes, 159 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6963e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 5) * 0xcccccccccccccccd);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) * x10));
            x24 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) * x10) + arg1));
            x25 = 0x199999999999999;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 5) * x10) + arg1)) > (uint64_t)(x25)) goto loc_696654;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 5) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0xcccccccccccccb)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
                if (x25 == 0) goto loc_69664c;
            }
            auto call_4_1 = operator_new@plt(((x25 + (x25 << 2)) << 5));
            x21 = (int64_t)(call_4_1);
            loc_69648c: // loop header
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)((x21 + (x25 * 160)));
            x23 = (int64_t)((x21 + (prev_x22_5 * 160)));
            x25 = 0xffffffffffffffff;
            x26 = (int64_t)((x21 + (prev_x22_5 * 160)));
            do {
                *(int64_t*)(x26) = 0;
                *(int64_t*)((char*)(x26) + 0x8) = 0;
                *(int64_t*)((char*)(x26) + 0x18) = x25;
                *(int64_t*)((char*)(x26) + 0x20) = x25;
                *(int64_t*)((char*)(x26) + 0x10) = 0;
                auto call_6_1 = memset@plt((x26 + 40), 0, 120);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((x20 - 1));
                x26 = (int64_t)((x26 + 160));
            } while (x20 != 0);
            x8 = (int64_t)((x21 + (x24 * 160)));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x10 == x20) goto loc_6965ec;
            x9 = 0;
            x11 = (int64_t)((x20 - x10));
            do {
                *(int64_t*)((char*)((x23 + x9)) - 0x90) = *(int64_t*)((char*)((x10 + x9)) - 0x90);
                *(__int128*)((char*)((x23 + x9)) - 0xa0) = *(__int128*)((char*)((x10 + x9)) - 0xa0);
                *(int64_t*)((char*)((x10 + x9)) - 0x98) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x90) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0xa0) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x70) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x68) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x78) = 0;
                *(__int128*)((char*)((x23 + x9)) - 0x88) = *(__int128*)((char*)((x10 + x9)) - 0x88);
                *(__int128*)((char*)((x23 + x9)) - 0x78) = *(__int128*)((char*)((x10 + x9)) - 0x78);
                *(int64_t*)((char*)((x23 + x9)) - 0x68) = *(int64_t*)((char*)((x10 + x9)) - 0x68);
                *(int64_t*)((char*)((x10 + x9)) - 0x70) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x68) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x78) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x58) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x50) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x60) = 0;
                *(__int128*)((char*)((x23 + x9)) - 0x60) = *(__int128*)((char*)((x10 + x9)) - 0x60);
                *(int64_t*)((char*)((x23 + x9)) - 0x50) = *(int64_t*)((char*)((x10 + x9)) - 0x50);
                *(int64_t*)((char*)((x10 + x9)) - 0x58) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x50) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x60) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x40) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x38) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x48) = 0;
                *(__int128*)((char*)((x23 + x9)) - 0x48) = *(__int128*)((char*)((x10 + x9)) - 0x48);
                *(int64_t*)((char*)((x23 + x9)) - 0x38) = *(int64_t*)((char*)((x10 + x9)) - 0x38);
                *(int64_t*)((char*)((x10 + x9)) - 0x40) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x38) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x48) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x20) = *(int64_t*)((char*)((x10 + x9)) - 0x20);
                *(__int128*)((char*)((x23 + x9)) - 0x30) = *(__int128*)((char*)((x10 + x9)) - 0x30);
                *(int64_t*)((char*)((x10 + x9)) - 0x28) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x20) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x30) = 0;
                *(int64_t*)((char*)((x23 + x9)) - 0x8) = *(int64_t*)((char*)((x10 + x9)) - 0x8);
                *(__int128*)((char*)((x23 + x9)) - 0x18) = *(__int128*)((char*)((x10 + x9)) - 0x18);
                *(int64_t*)((char*)((x10 + x9)) - 0x18) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x10) = 0;
                *(int64_t*)((char*)((x10 + x9)) - 0x8) = 0;
                x9 = (int64_t)((x9 - 160));
            } while (x11 != x9);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x23 + x9));
            goto loc_6965f0;
        }
        x21 = 0xffffffffffffffff;
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x18) = x21;
            *(int64_t*)((char*)(x8) + 0x20) = x21;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            auto call_12_1 = memset@plt((x8 + 40), 0, 120);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 160);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 160));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_696634:
        return x0;
        loc_6965ec:
        x21 = (int64_t)(x20);
        loc_6965f0:
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x22;
        if (x20 != x21) {
            do {
                auto call_16_1 = sub_694a70((x20 - 160));
                x0 = (int64_t)(call_16_1);
                x20 = (int64_t)((x20 - 160));
            } while (x21 != x20);
        }
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_696634;
        loc_69664c:
        x21 = 0;
        goto loc_69648c;
        loc_696654:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6963e0..0x69665c: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2386c08) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18EventScheduleEntryEE
    //   [1] 0x696148  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18EventScheduleEntryEE; deleting destructor (calls operator delete)
    //   [2] 0x69614c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18EventScheduleEntryEE; deleting destructor (calls operator delete)
    //   [3] 0x6963c4  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI18EventScheduleEntryEE
};
