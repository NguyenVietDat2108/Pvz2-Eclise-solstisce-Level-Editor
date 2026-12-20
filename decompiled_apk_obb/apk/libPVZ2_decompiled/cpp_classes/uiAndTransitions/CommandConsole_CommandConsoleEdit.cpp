// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CommandConsole::CommandConsoleEdit | VTable: 0x23aa950 (99 virtual slots) | type_info 0x23aac70
// C++ name: CommandConsole::CommandConsoleEdit
// Inheritance (RTTI primary bases): CommandConsole::CommandConsoleEdit -> Sexy::EditWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class CommandConsole_CommandConsoleEdit : public Sexy_EditWidget {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_198; // +0x198

    // vtable[2] @ 0x8b6558 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CommandConsole_CommandConsoleEdit;
        return Sexy_EditWidget_vfunc_2_0x165e91c(this);
        // 0x8b6558..0x8b656c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8b656c (52 bytes, 13 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CommandConsole_CommandConsoleEdit;
        Sexy_EditWidget_vfunc_2_0x165e91c(this);
        return operator_delete@plt(this);
        // 0x8b656c..0x8b65a0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x8b0730 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this->ptr_198);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            auto call_1_1 = sub_8b0778(x0, ((int32_t)x20));
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                return x0;
            }
        }
        return Sexy_EditWidget_vfunc_62_0x1661bc4(this, ((int32_t)x20));
        // 0x8b0730..0x8b0778: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x8b09ec (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        Sexy_EditWidget_vfunc_92_0x165fa34(this);
        x0 = (int64_t)(this->ptr_198);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            return sub_8b0a28(x0, ((int32_t)x19));
        }
        return x0;
        // 0x8b09ec..0x8b0a28: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6efb8c (412 bytes, 103 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6efb8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x25)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x25 == 0) goto loc_6efd00;
            }
            auto call_3_1 = operator_new@plt(((x25 + (x25 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_1);
            loc_6efc1c: // loop header
            *(int64_t*)((char*)((x23 + (x21 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x23 + (x21 * 24))) + 0x10) = 0;
            *(int64_t*)((x23 + (x21 * 24))) = 0;
            x21 = (int64_t)((x23 + (x21 * 24)));
            x26 = 24;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x21) = *(__int128*)(arg1);
            } else {
                auto call_6_1 = sub_5b5b84(x21, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_1);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x23 + (x25 * x26)));
            x9 = (int64_t)((x21 + 24));
            if (x24 != x19) {
                do {
                    *(int64_t*)((char*)(x21) - 0x8) = *(int64_t*)((char*)(x24) - 0x8);
                    *(__int128*)((char*)(x21) - 0x18) = *(__int128*)((char*)(x24) - 0x18);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x8) = 0;
                    x21 = (int64_t)((x21 - 24));
                    x24 = (int64_t)((x24 - 24));
                } while (x19 != x24);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x19) {
                x20 = (int64_t)(x24);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_13_1);
                    }
                    x24 = (int64_t)(x20);
                } while (x19 != x24);
            }
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6efd00:
        x23 = 0;
        goto loc_6efc1c;
        // 0x6efb8c..0x6efd28: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x8b0778 (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b0778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1ec))) != 0) {
            x8 = (int64_t)((((int32_t)x1) - 9));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(23)) {
                x0 = 0;
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb344c) + (x8 << 2)) + g_data_0x1bb344c)))))) { // jump table @ 0x1bb344c
                    case 0: goto loc_8b08c8;
                    case 1: case 2: case 3: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: goto loc_8b07c8;
                    case 4: case 23: goto loc_8b08e0;
                    case 7: goto loc_8b09a0;
                    default: goto loc_8b07c8;
                }
                loc_8b08c8:
                sub_8b4b84(arg0, *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x168));
                x0 = 1;
                goto loc_8b09a0;
            }
            loc_8b07c8:
            local_0 = 0;
            local_10 = 0;
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0xc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0xc0)) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0xc8));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0xc0))) & 1) == 0) ? (*(int64_t*)((char*)(arg0) + 0x130) + 196) : *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0xd0));
            auto v3_3 = (((uint64_t)(v3_1) < (uint64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0x130))) ? v3_1 : *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0x130));
            sub_5b5b84(sp, v3_2, v3_3);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x130)))->vfunc_95(sp, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0x130) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0x12c)));
            *(uint8_t*)((char*)(arg0) + 0x1ec) = 0;
            *(int32_t*)((char*)(arg0) + 0x1e8) = 0;
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1f0));
            if (((int32_t)(x9)) < 1) goto loc_8b0998;
            auto v6_1 = (((int64_t)((*(int64_t*)((char*)((arg0 + 0xf8)) + 0x8) - *(int64_t*)((arg0 + 0xf8)))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x0 = (int64_t)((arg0 + 0xf8));
            x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xf8)) + 0x8));
            x10 = (int64_t)(*(int64_t*)((arg0 + 0xf8)));
            x11 = (int64_t)((v6_1 - x9));
            if ((uint64_t)(x11) > (uint64_t)(v6_1)) goto loc_8b092c;
            if ((nzcv & 2u) != 0u) goto loc_8b0978;
            x20 = (int64_t)((x10 + (x11 * 24)));
            if (x20 == x8) goto loc_8b0970;
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x20 != x8);
            goto loc_8b0970;
        }
        if (((int32_t)x1) != 32) {
            if (((int32_t)x1) != 13) {
                if (((int32_t)x1) != 9) goto loc_8b09c4;
                goto loc_8b08c8;
            }
        }
        loc_8b08e0:
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0x130) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0x12c)));
        *(uint8_t*)((char*)(arg0) + 0x1ec) = 0;
        *(int32_t*)((char*)(arg0) + 0x1e8) = 0;
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1f0));
        if (((int32_t)(x9)) >= 1) {
            auto v19_1 = (((int64_t)((*(int64_t*)((char*)((arg0 + 0xf8)) + 0x8) - *(int64_t*)((arg0 + 0xf8)))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x0 = (int64_t)((arg0 + 0xf8));
            x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xf8)) + 0x8));
            x10 = (int64_t)(*(int64_t*)((arg0 + 0xf8)));
            x11 = (int64_t)((v19_1 - x9));
            if ((uint64_t)(x11) > (uint64_t)(v19_1)) {
                loc_8b092c:
                sub_8b754c(x0, (-x9));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            } else {
                if ((nzcv & 2u) == 0u) {
                    x20 = (int64_t)((x10 + (x11 * 24)));
                    if (x20 != x8) {
                        x22 = (int64_t)(x8);
                        do {
                            x22 = (int64_t)((x22 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x22);
                        } while (x20 != x8);
                    }
                    loc_8b0970:
                    *(int64_t*)((char*)(arg0) + 0x100) = x20;
                    x8 = (int64_t)(x20);
                }
            }
            loc_8b0978:
            auto v28_1 = (((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)((char*)(arg0) + 0xf8))) >> 3))) * 0xaaaaaaab))) - 1);
            *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)(v28_1));
        }
        loc_8b0998:
        *(int32_t*)((char*)(arg0) + 0x1f0) = 0;
        x0 = 0;
        loc_8b09a0: // loop header
        return x0;
        loc_8b09c4:
        x0 = 0;
        goto loc_8b09a0;
        // 0x8b0778..0x8b09ec: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x8b0a28 (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b0a28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) == 13) {
            local_0 = 0;
            local_10 = 0;
            sub_5b5b84(sp, g_data_0x1c48058, 0);
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x130)))->vfunc_95(sp, 1);
            x0 = (int64_t)(vcall_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
            *(uint8_t*)((char*)(arg0) + 0x1ec) = 0;
            *(int32_t*)((char*)(arg0) + 0x1e8) = 0;
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1f0));
            if (((int32_t)(x9)) < 1) goto loc_8b0b5c;
            auto v4_1 = (((int64_t)((*(int64_t*)((char*)((arg0 + 0xf8)) + 0x8) - *(int64_t*)((arg0 + 0xf8)))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x0 = (int64_t)((arg0 + 0xf8));
            x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xf8)) + 0x8));
            x10 = (int64_t)(*(int64_t*)((arg0 + 0xf8)));
            x11 = (int64_t)((v4_1 - x9));
            if ((uint64_t)(x11) <= (uint64_t)(v4_1)) goto loc_8b0b00;
            auto call_5_1 = sub_8b754c(x0, (-x9));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            goto loc_8b0b3c;
        }
        auto call_6_1 = sub_8b4d2c(arg0);
        x0 = (int64_t)(call_6_1);
        loc_8b0b60:
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x169));
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x20) == 38) {
                auto v18_1 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e0))) - 1) < 0) ? 0 : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e0))) - 1))));
                x8 = (int64_t)(v18_1);
                loc_8b0b80: // loop header
                *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)x8);
                loc_8b0b84: // loop header
                return x0;
            }
        }
        if (((int32_t)x8) != 0) {
            if (((int32_t)x20) == 40) {
                auto v24_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x100) - *(int64_t*)((char*)(arg0) + 0xf8))) >> 3))) * 0xaaaaaaab);
                *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e0))) + 1)));
                x8 = (int64_t)(v24_1);
                if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e0))) + 1))) < ((int32_t)(x8))) goto loc_8b0b84;
                x8 = (int64_t)((((int32_t)x8) - 1));
                goto loc_8b0b80;
            }
        }
        if (((int32_t)x20) == 38) {
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e4))) - 1));
            if (x11 < 0) goto loc_8b0b84;
            *(int32_t*)((char*)(arg0) + 0x1e4) = ((int32_t)x11);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x130) + 192));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) + ((int64_t)(int32_t)(((int32_t)x11)) * (int64_t)(int32_t)(24))));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
            if (x0 != x9) {
                auto v29_1 = (((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) ? (x9 + 0x4) : *(int64_t*)((char*)(*(int64_t*)((char*)((x10 + (((int32_t)(x11)) * 24))) + 0x8)) + 0x10));
                auto v29_2 = (((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x9)) >> 1) : *(int64_t*)((char*)((x10 + (((int32_t)(x11)) * 24))) + 0x8));
                sub_5ba964(x0, v29_1, v29_2);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x130) + 192));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            }
            x9 = (int64_t)(*(uint8_t*)(x0));
            if (((x9) & 1) != 0) goto loc_8b0cf0;
            loc_8b0c60: // loop header
            *(int32_t*)((char*)(x8) + 0x12c) = ((int32_t)(((uint64_t)(x9) >> 1)));
            goto loc_8b0b84;
        }
        if (((int32_t)x20) != 40) goto loc_8b0b84;
        auto v33_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0xe8) - *(int64_t*)((char*)(arg0) + 0xe0))) >> 3))) * 0xaaaaaaab);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        x10 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x1e4) + 1));
        if (((int32_t)(x10)) >= ((int32_t)(v33_1))) goto loc_8b0b84;
        *(int32_t*)((char*)(arg0) + 0x1e4) = ((int32_t)x10);
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x130) + 192));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x11 = (int64_t)((x9 + (x10 * 24)));
        if (x0 != x11) {
            auto v35_1 = (((((int32_t)(*(uint8_t*)(x11))) & 1) == 0) ? (x11 + 0x4) : *(int64_t*)((char*)(*(int64_t*)((char*)((x9 + (x10 * 24))) + 0x8)) + 0x10));
            auto v35_2 = (((((int32_t)(*(uint8_t*)(x11))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x11)) >> 1) : *(int64_t*)((char*)((x9 + (x10 * 24))) + 0x8));
            sub_5ba964(x0, v35_1, v35_2);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x130) + 192));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        }
        x9 = (int64_t)(*(uint8_t*)(x0));
        if (((x9) & 1) == 0) goto loc_8b0c60;
        loc_8b0cf0:
        *(int32_t*)((char*)(x8) + 0x12c) = ((int32_t)(*(int64_t*)((char*)(x8) + 0xc8)));
        goto loc_8b0b84;
        loc_8b0b00:
        if ((nzcv & 2u) == 0u) {
            x21 = (int64_t)((x10 + (x11 * 24)));
            if (x21 != x8) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        x0 = (int64_t)(call_11_1);
                    }
                    x8 = (int64_t)(x23);
                } while (x21 != x8);
            }
            *(int64_t*)((char*)(arg0) + 0x100) = x21;
            x8 = (int64_t)(x21);
        }
        loc_8b0b3c:
        auto v14_1 = (((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)((char*)(arg0) + 0xf8))) >> 3))) * 0xaaaaaaab))) - 1);
        *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)(v14_1));
        loc_8b0b5c:
        *(int32_t*)((char*)(arg0) + 0x1f0) = 0;
        goto loc_8b0b60;
        // 0x8b0a28..0x8b0d1c: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // helper @ 0x8b4b84 (424 bytes, 106 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b4b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_8b5f98(arg0, sp);
        auto v0_2 = ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1ec))) == 0) ? (*(int64_t*)((char*)(arg0) + 0x130) + 300) : (*(int64_t*)((char*)(arg0) + 0x130) + 304));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x8 = (int64_t)(local_0);
        x9 = (int64_t)((local_8 - local_0));
        x10 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1ec));
        x11 = (int64_t)(v0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((local_8 - x8) != 0) {
            x9 = (int64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab));
            x22 = (int64_t)(*(int32_t*)(x11));
            if (((int32_t)x10) == 0) goto loc_8b4c24;
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e8));
            if ((((int32_t)x20) & 1) == 0) goto loc_8b4c20;
            *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)((((int32_t)x11) - 1)));
            x10 = (int64_t)((((int32_t)x11) - 1));
            if (((int32_t)x11) > 0) goto loc_8b4c28;
            x10 = (int64_t)((((int32_t)x9) - 1));
            goto loc_8b4c24;
        }
        x8 = 0;
        loc_8b4c58:
        *(uint8_t*)((char*)(arg0) + 0x1ec) = ((int32_t)x8);
        auto call_9_1 = sub_8b4d2c(arg0);
        x0 = (int64_t)(call_9_1);
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_8b4ca4;
            }
            x0 = (int64_t)(arg0);
            loc_8b4ca4:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_8b4c20:
        x10 = (int64_t)((((int32_t)x11) + 1));
        loc_8b4c24:
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)x10);
        loc_8b4c28:
        x0->vfunc_95((x8 + ((((int32_t)(x10)) - (((uint64_t)(((int32_t)(x10))) / (uint64_t)(x9)) * x9)) * 24)), 1);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0x130) = ((int32_t)x22);
        x8 = 1;
        goto loc_8b4c58;
        // 0x8b4b84..0x8b4d2c: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x8b4d2c (4248 bytes, 1062 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b4d2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1f0));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1f0))) >= 1) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)((arg0 + 0xf8)) + 0x8) - *(int64_t*)((arg0 + 0xf8)))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x0 = (int64_t)((arg0 + 0xf8));
            x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xf8)) + 0x8));
            x10 = (int64_t)(*(int64_t*)((arg0 + 0xf8)));
            x11 = (int64_t)((v1_1 - x9));
            if ((uint64_t)(x11) > (uint64_t)(v1_1)) {
                auto call_2_1 = sub_8b754c(x0, (-x9));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            } else {
                if ((nzcv & 2u) == 0u) {
                    x20 = (int64_t)((x10 + (x11 * 24)));
                    if (x20 != x8) {
                        x21 = (int64_t)(x8);
                        do {
                            x21 = (int64_t)((x21 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                x0 = (int64_t)(call_7_1);
                            }
                            x8 = (int64_t)(x21);
                        } while (x20 != x8);
                    }
                    *(int64_t*)((char*)(arg0) + 0x100) = x20;
                    x8 = (int64_t)(x20);
                }
            }
            auto v10_1 = (((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)((char*)(arg0) + 0xf8))) >> 3))) * 0xaaaaaaab))) - 1);
            *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)(v10_1));
        }
        *(int32_t*)((char*)(arg0) + 0x1f0) = 0;
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd0) - *(int64_t*)((char*)(arg0) + 0xc8)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (((int32_t)(((uint64_t)(x10) >> 5))) >= 1) {
            x8 = 0;
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1dc));
            x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 27)) >> 32));
            x23 = (int64_t)(&local_d0);
            loc_8b4e28: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x18))) != ((int32_t)x9)) {
                x8 = (int64_t)((x8 + 1));
                x20 = (int64_t)((x20 + 32));
                if (x8 < x10) goto loc_8b4e28;
                goto loc_8b59a8;
            }
            if (x20 != 0) {
                local_f0 = 0;
                local_f8 = 0;
                auto call_17_1 = sub_8b5f98(arg0, &local_f0);
                x0 = (int64_t)(call_17_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
                x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x130) + 0xc0)));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x130) + 0xc0));
                if ((((int32_t)(*(uint8_t*)((x8 + 0xc0)))) & 1) == 0) {
                    if (((uint64_t)(x9) >> 1) == 0) goto loc_8b5960;
                    loc_8b4e78: // loop header
                    if ((((int32_t)x9) & 1) != 0) goto loc_8b4e98;
                    x21 = (int64_t)((x10 + 4));
                    if (((uint64_t)(x9) >> 1) != 0) goto loc_8b4ea0;
                    goto loc_8b503c;
                }
                if (*(int64_t*)((char*)(x8) + 0xc8) != 0) goto loc_8b4e78;
                loc_8b5960: // loop header
                if (arg0 != 0) {
                    loc_8b5968: // loop header
                    x8 = (int64_t)(local_f8);
                    if (x8 != arg0) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (arg0 != x8);
                        x0 = (int64_t)(local_f0);
                        goto loc_8b59a0;
                    }
                    x0 = (int64_t)(arg0);
                    loc_8b59a0:
                    auto call_152_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_152_1);
                }
            }
        }
        loc_8b59a8: // loop header
        return x0;
        loc_8b4e98:
        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xd0));
        if (*(int64_t*)((char*)(x8) + 0xc8) != 0) {
            loc_8b4ea0:
            auto call_25_1 = wmemchr@plt(x21, 32);
            x0 = (int64_t)(call_25_1);
            if (x0 != 0) {
                x8 = (int64_t)((x0 - x21));
                if (x8 != -4) {
                    local_m88 = 0;
                    local_m80 = 0;
                    local_m78 = 0;
                    auto v27_1 = (((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0xc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0xc0)) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0xc8));
                    auto v27_2 = (((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0xc0))) & 1) == 0) ? (*(int64_t*)((char*)(arg0) + 0x130) + 196) : *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0xd0));
                    sub_5b5b84(&local_m88, v27_2, (((uint64_t)(v27_1) < (uint64_t)(((int64_t)(x8) >> 2))) ? v27_1 : ((int64_t)(x8) >> 2)));
                    auto call_27_4 = sub_8b76f0(x20, &local_m88);
                    x0 = (int64_t)(call_27_4);
                    x21 = (int64_t)(call_27_4);
                    if ((x0 - 8) == x20) goto loc_8b5808;
                    *(int32_t*)((char*)(arg0) + 0x1f0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))) + 1)));
                    local_70 = 0;
                    local_80 = 0;
                    sub_8b6794(&local_70, "^", 8, (((((local_m88) & 1) == 0) ? ((uint64_t)(local_m88) >> 1) : local_m80) + 8));
                    sub_5b7308(&local_70, ((((local_m88) & 1) == 0) ? (&local_m88 | 4) : local_m78), ((((local_m88) & 1) == 0) ? ((uint64_t)(local_m88) >> 1) : local_m80));
                    auto call_28_3 = sub_5b7308(&local_70, "^", 8);
                    local_a0 = (int64_t)(*(int64_t*)((char*)(call_28_3) + 0x10));
                    *(__int128*)(&local_90) = *(__int128*)(call_28_3);
                    *(int64_t*)((char*)(call_28_3) + 0x8) = 0;
                    *(int64_t*)((char*)(call_28_3) + 0x10) = 0;
                    *(int64_t*)(call_28_3) = 0;
                    auto v28_4 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x50))) & 1) == 0) ? (x21 + 84) : *(int64_t*)((char*)(x21) + 0x60));
                    auto v28_5 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x50))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x50)) >> 1) : *(int64_t*)((char*)(x21) + 0x58));
                    auto call_28_6 = sub_5b7308(&local_90, v28_4, v28_5);
                    local_c0 = (int64_t)(*(int64_t*)((char*)(call_28_6) + 0x10));
                    *(__int128*)(&local_b0) = *(__int128*)(call_28_6);
                    *(int64_t*)(call_28_6) = 0;
                    *(int64_t*)((char*)(call_28_6) + 0x8) = 0;
                    *(int64_t*)((char*)(call_28_6) + 0x10) = 0;
                    auto call_28_7 = sub_5b7308(&local_b0, "^", 8);
                    local_e0 = (int64_t)(*(int64_t*)((char*)(call_28_7) + 0x10));
                    *(__int128*)(x23) = *(__int128*)(call_28_7);
                    *(int64_t*)((char*)(call_28_7) + 0x8) = 0;
                    *(int64_t*)((char*)(call_28_7) + 0x10) = 0;
                    *(int64_t*)(call_28_7) = 0;
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                    if (x0 == *(int64_t*)((char*)(arg0) + 0x108)) goto loc_8b5818;
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    if (((local_d0) & 1) != 0) goto loc_8b5830;
                    *(int64_t*)((char*)(x0) + 0x10) = local_e0;
                    *(__int128*)(x0) = *(__int128*)(x23);
                    goto loc_8b5838;
                }
            }
        }
        loc_8b503c:
        if (local_f0 != local_f8) {
            local_m88 = 0;
            local_m80 = 0;
            local_m78 = 0;
            sub_5b5b84(&local_m88, g_data_0x1c48058, 0);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            x27 = (int64_t)((arg0 + 256));
            if (x0 != *(int64_t*)((char*)(arg0) + 0x108)) {
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x0) + 0x10) = 0;
                *(int64_t*)(x0) = 0;
                if (((local_m88) & 1) != 0) goto loc_8b50b0;
                *(int64_t*)((char*)(x0) + 0x10) = local_m78;
                *(__int128*)(x0) = *(__int128*)(&local_m88);
                goto loc_8b50b8;
            }
            sub_6efb8c((arg0 + 248), &local_m88);
            x8 = (int64_t)(*(int64_t*)(x27));
            x21 = (int64_t)((arg0 + 248));
            loc_8b50c8:
            *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)(x21))) >> 3))) * 0xaaaaaaab))) - 1)));
            if (((local_m88) & 1) != 0) {
                operator_delete@plt(local_m78);
            }
            local_m88 = 0;
            local_m80 = 0;
            local_m78 = 0;
            sub_5b5b84(&local_m88, "A", 18);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if (x0 != *(int64_t*)((char*)(arg0) + 0x108)) {
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x0) + 0x10) = 0;
                *(int64_t*)(x0) = 0;
                if (((local_m88) & 1) != 0) goto loc_8b5158;
                *(int64_t*)((char*)(x0) + 0x10) = local_m78;
                *(__int128*)(x0) = *(__int128*)(&local_m88);
                goto loc_8b5160;
            }
            sub_6efb8c(x21, &local_m88);
            x8 = (int64_t)(*(int64_t*)(x27));
            loc_8b516c:
            *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)(x21))) >> 3))) * 0xaaaaaaab))) - 1)));
            if (((local_m88) & 1) != 0) {
                operator_delete@plt(local_m78);
            }
            local_m88 = 0;
            local_m80 = 0;
            local_m78 = 0;
            sub_5b5b84(&local_m88, "-", 20);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if (x0 != *(int64_t*)((char*)(arg0) + 0x108)) {
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x0) + 0x10) = 0;
                *(int64_t*)(x0) = 0;
                if (((local_m88) & 1) != 0) goto loc_8b51fc;
                *(int64_t*)((char*)(x0) + 0x10) = local_m78;
                *(__int128*)(x0) = *(__int128*)(&local_m88);
                goto loc_8b5204;
            }
            auto call_51_1 = sub_6efb8c(x21, &local_m88);
            x0 = (int64_t)(call_51_1);
            x8 = (int64_t)(*(int64_t*)(x27));
            loc_8b5210:
            *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)(x21))) >> 3))) * 0xaaaaaaab))) - 1)));
            x9 = 0xaaaaaaab;
            if (((local_m88) & 1) != 0) {
                auto call_55_1 = operator_delete@plt(local_m78);
                x0 = (int64_t)(call_55_1);
            }
            *(int32_t*)((char*)(arg0) + 0x1f0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))) + 3)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))) + 3));
            if (x22 == x9) goto loc_8b5960;
            x10 = 0;
            x11 = (int64_t)(x22);
            do {
                x12 = (int64_t)(*(uint8_t*)(x11));
                if (((x12) & 1) == 0) {
                    x12 = (int64_t)(((uint64_t)(x12) >> 1));
                } else {
                    x12 = (int64_t)(*(int64_t*)((char*)(x11) + 0x8));
                }
                x10 = (int64_t)(((((int32_t)x10) < ((int32_t)x12)) ? ((int32_t)x12) : ((int32_t)x10)));
                x11 = (int64_t)((x11 + 24));
            } while (x9 != x11);
            if (x22 == x9) goto loc_8b5960;
            local_8 = (int64_t)(((char*)(&local_m88) + 16));
            local_28 = (int64_t)(((int32_t)(((((int32_t)((((int32_t)x10) + 1))) < 31) ? ((int32_t)((((int32_t)x10) + 1))) : 31))));
            *(__int128*)(&local_10) = simd_splat_imm(0x2000000020);
            x25 = (int64_t)(&local_m88);
            x26 = 32;
            d0 = (double)(simd_splat_imm(0x2000000020));
            do {
                if (((int32_t)x8) >= 21) goto loc_8b5a0c;
                x8 = (int64_t)(*(uint8_t*)(x22));
                if (((x8) & 1) == 0) {
                    x8 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                }
                x8 = (int64_t)((local_28 - x8));
                if (x8 != 0) {
                    if ((uint64_t)(x8) <= (uint64_t)(7)) {
                        x9 = 0;
                    } else {
                        x9 = (int64_t)((x8 & 0xfffffffffffffff8));
                        x10 = (int64_t)((x8 & 0xfffffffffffffff8));
                        x11 = (int64_t)(local_8);
                        do {
                            *(__int128*)((char*)(x11) - 0x10) = d0;
                            *(__int128*)(x11) = d0;
                            x10 = (int64_t)((x10 - 8));
                            x11 = (int64_t)((x11 + 32));
                        } while (x10 != 0);
                        if (x8 == x9) goto loc_8b532c;
                    }
                    do {
                        *(int32_t*)((char*)(x25) + (x9 << 2)) = ((int32_t)x26);
                        x9 = (int64_t)((x9 + 1));
                    } while ((uint64_t)(x8) > (uint64_t)(x9));
                }
                loc_8b532c:
                *(int32_t*)((char*)(x25) + (x8 << 2)) = 0;
                auto v75_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                auto v75_2 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x130) + 0xc0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x130) + 0xc0))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0xc8));
                x2 = (int64_t)(v75_1);
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
                x10 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x130) + 0xc0)));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x130) + 0xc0));
                if (x2 == v75_2) {
                    if (x2 == 0) goto loc_8b54e0;
                    auto call_77_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? (x22 + 4) : *(int64_t*)((char*)(x22) + 0x10)), (((((int32_t)x10) & 1) == 0) ? (x11 + 4) : *(int64_t*)((char*)(x9) + 0xd0)));
                    x8 = (int64_t)(*(uint8_t*)(x22));
                    if (((int32_t)(call_77_1)) == 0) goto loc_8b54e0;
                }
                if ((((int32_t)x8) & 1) == 0) {
                    x28 = (int64_t)((x22 + 4));
                } else {
                    x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                }
                local_50 = 0;
                local_60 = 0;
                auto call_81_1 = wcslen@plt(x28);
                sub_5b5b84(&local_50, x28, call_81_1);
                auto call_81_3 = sub_7bd5d8(&local_50, 0, "^", 8);
                local_80 = (int64_t)(*(int64_t*)((char*)(call_81_3) + 0x10));
                *(__int128*)(&local_70) = *(__int128*)(call_81_3);
                *(int64_t*)(call_81_3) = 0;
                *(int64_t*)((char*)(call_81_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_81_3) + 0x10) = 0;
                auto call_81_4 = sub_5b7308(&local_70, "^", 8);
                local_a0 = (int64_t)(*(int64_t*)((char*)(call_81_4) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(call_81_4);
                *(int64_t*)(call_81_4) = 0;
                *(int64_t*)((char*)(call_81_4) + 0x8) = 0;
                *(int64_t*)((char*)(call_81_4) + 0x10) = 0;
                auto call_81_5 = wcslen@plt(&local_m88);
                auto call_81_6 = sub_5b7308(&local_90, &local_m88, call_81_5);
                local_c0 = (int64_t)(*(int64_t*)((char*)(call_81_6) + 0x10));
                *(__int128*)(&local_b0) = *(__int128*)(call_81_6);
                *(int64_t*)(call_81_6) = 0;
                *(int64_t*)((char*)(call_81_6) + 0x8) = 0;
                *(int64_t*)((char*)(call_81_6) + 0x10) = 0;
                auto call_81_7 = sub_8b71d8(x20, x22, g_data_0x1bb40d1, &local_38, &local_m90);
                auto v81_8 = (((((int32_t)(*(uint8_t*)((char*)(call_81_7) + 0x50))) & 1) == 0) ? (call_81_7 + 84) : *(int64_t*)((char*)(call_81_7) + 0x60));
                auto v81_9 = (((((int32_t)(*(uint8_t*)((char*)(call_81_7) + 0x50))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(call_81_7) + 0x50)) >> 1) : *(int64_t*)((char*)(call_81_7) + 0x58));
                auto call_81_10 = sub_5b7308(&local_b0, v81_8, v81_9);
                local_e0 = (int64_t)(*(int64_t*)((char*)(call_81_10) + 0x10));
                *(__int128*)(x23) = *(__int128*)(call_81_10);
                *(int64_t*)((char*)(call_81_10) + 0x8) = 0;
                *(int64_t*)((char*)(call_81_10) + 0x10) = 0;
                *(int64_t*)(call_81_10) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                if (x0 != *(int64_t*)((char*)(arg0) + 0x108)) {
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    if (((local_d0) & 1) != 0) goto loc_8b5500;
                    *(int64_t*)((char*)(x0) + 0x10) = local_e0;
                    *(__int128*)(x0) = *(__int128*)(x23);
                    goto loc_8b5508;
                }
                auto call_86_1 = sub_6efb8c(x21, &local_d0);
                x0 = (int64_t)(call_86_1);
                x8 = (int64_t)(*(int64_t*)(x27));
                loc_8b5514:
                *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)(x21))) >> 3))) * 0xaaaaaaab))) - 1)));
                if (((local_d0) & 1) == 0) {
                    if (((local_b0) & 1) != 0) goto loc_8b5570;
                    loc_8b5544: // loop header
                    if (((local_90) & 1) != 0) goto loc_8b5580;
                    loc_8b554c: // loop header
                    if (((local_70) & 1) != 0) goto loc_8b5590;
                    loc_8b5554: // loop header
                    if (((local_50) & 1) != 0) goto loc_8b55a0;
                    goto loc_8b57e4;
                }
                auto call_95_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_95_1);
                if (((local_b0) & 1) == 0) goto loc_8b5544;
                loc_8b5570:
                auto call_96_1 = operator_delete@plt(local_c0);
                x0 = (int64_t)(call_96_1);
                if (((local_90) & 1) == 0) goto loc_8b554c;
                loc_8b5580:
                auto call_97_1 = operator_delete@plt(local_a0);
                x0 = (int64_t)(call_97_1);
                if (((local_70) & 1) == 0) goto loc_8b5554;
                loc_8b5590:
                auto call_98_1 = operator_delete@plt(local_80);
                x0 = (int64_t)(call_98_1);
                if (((local_50) & 1) != 0) {
                    loc_8b55a0:
                    x0 = (int64_t)(local_60);
                    loc_8b57e0:
                    auto call_120_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_120_1);
                }
                loc_8b57e4:
                *(int32_t*)((char*)(arg0) + 0x1f0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))) + 1));
                x22 = (int64_t)((x22 + 24));
                d0 = (double)(*(__int128*)(&local_10));
            } while (x22 != local_f8);
            goto loc_8b5960;
        }
        loc_8b58a8:
        *(int32_t*)((char*)(arg0) + 0x1f0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))) + 1)));
        local_m88 = 0;
        local_m80 = 0;
        local_m78 = 0;
        sub_5b5b84(&local_m88, "^", 36);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x108)) {
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)(x0) = 0;
            if (((local_m88) & 1) != 0) goto loc_8b5918;
            *(int64_t*)((char*)(x0) + 0x10) = local_m78;
            *(__int128*)(x0) = *(__int128*)(&local_m88);
            goto loc_8b5920;
        }
        auto call_139_1 = sub_6efb8c((arg0 + 248), &local_m88);
        x0 = (int64_t)(call_139_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        x20 = (int64_t)((arg0 + 248));
        loc_8b5930:
        *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)(x20))) >> 3))) * 0xaaaaaaab))) - 1)));
        if (((local_m88) & 1) != 0) {
            auto call_143_1 = operator_delete@plt(local_m78);
            x0 = (int64_t)(call_143_1);
        }
        goto loc_8b5960;
        loc_8b50b0:
        sub_5b5b84(x0, local_m78, local_m80);
        loc_8b50b8:
        *(int64_t*)((char*)(arg0) + 0x100) = (*(int64_t*)((char*)(arg0) + 0x100) + 24);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x100) + 24));
        x21 = (int64_t)((arg0 + 248));
        goto loc_8b50c8;
        loc_8b5158:
        sub_5b5b84(x0, local_m78, local_m80);
        loc_8b5160:
        *(int64_t*)(x27) = (*(int64_t*)(x27) + 24);
        x8 = (int64_t)((*(int64_t*)(x27) + 24));
        goto loc_8b516c;
        loc_8b51fc:
        auto call_52_1 = sub_5b5b84(x0, local_m78, local_m80);
        x0 = (int64_t)(call_52_1);
        loc_8b5204:
        *(int64_t*)(x27) = (*(int64_t*)(x27) + 24);
        x8 = (int64_t)((*(int64_t*)(x27) + 24));
        goto loc_8b5210;
        loc_8b54e0:
        if ((((int32_t)x8) & 1) == 0) {
            x28 = (int64_t)((x22 + 4));
        } else {
            x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        }
        local_38 = 0;
        local_48 = 0;
        auto call_101_1 = wcslen@plt(x28);
        sub_5b5b84(&local_38, x28, call_101_1);
        auto call_101_3 = sub_7bd5d8(&local_38, 0, "^", 8);
        local_60 = (int64_t)(*(int64_t*)((char*)(call_101_3) + 0x10));
        *(__int128*)(&local_50) = *(__int128*)(call_101_3);
        *(int64_t*)(call_101_3) = 0;
        *(int64_t*)((char*)(call_101_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_101_3) + 0x10) = 0;
        auto call_101_4 = sub_5b7308(&local_50, "^", 8);
        local_80 = (int64_t)(*(int64_t*)((char*)(call_101_4) + 0x10));
        *(__int128*)(&local_70) = *(__int128*)(call_101_4);
        *(int64_t*)(call_101_4) = 0;
        *(int64_t*)((char*)(call_101_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_101_4) + 0x10) = 0;
        auto call_101_5 = wcslen@plt(&local_m88);
        auto call_101_6 = sub_5b7308(&local_70, &local_m88, call_101_5);
        local_a0 = (int64_t)(*(int64_t*)((char*)(call_101_6) + 0x10));
        *(__int128*)(&local_90) = *(__int128*)(call_101_6);
        *(int64_t*)(call_101_6) = 0;
        *(int64_t*)((char*)(call_101_6) + 0x8) = 0;
        *(int64_t*)((char*)(call_101_6) + 0x10) = 0;
        local_m90 = (int64_t)(x22);
        auto call_101_7 = sub_8b71d8(x20, x22, g_data_0x1bb40d1, &local_m90, &local_m98);
        auto v101_8 = (((((int32_t)(*(uint8_t*)((char*)(call_101_7) + 0x50))) & 1) == 0) ? (call_101_7 + 84) : *(int64_t*)((char*)(call_101_7) + 0x60));
        auto v101_9 = (((((int32_t)(*(uint8_t*)((char*)(call_101_7) + 0x50))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(call_101_7) + 0x50)) >> 1) : *(int64_t*)((char*)(call_101_7) + 0x58));
        auto call_101_10 = sub_5b7308(&local_90, v101_8, v101_9);
        local_c0 = (int64_t)(*(int64_t*)((char*)(call_101_10) + 0x10));
        *(__int128*)(&local_b0) = *(__int128*)(call_101_10);
        *(int64_t*)(call_101_10) = 0;
        *(int64_t*)((char*)(call_101_10) + 0x8) = 0;
        *(int64_t*)((char*)(call_101_10) + 0x10) = 0;
        auto call_101_11 = sub_5b7308(&local_b0, "^", 8);
        local_e0 = (int64_t)(*(int64_t*)((char*)(call_101_11) + 0x10));
        *(__int128*)(x23) = *(__int128*)(call_101_11);
        *(int64_t*)((char*)(call_101_11) + 0x8) = 0;
        *(int64_t*)((char*)(call_101_11) + 0x10) = 0;
        *(int64_t*)(call_101_11) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x108)) {
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)(x0) = 0;
            if (((local_d0) & 1) != 0) goto loc_8b5724;
            *(int64_t*)((char*)(x0) + 0x10) = local_e0;
            *(__int128*)(x0) = *(__int128*)(x23);
            goto loc_8b572c;
        }
        auto call_104_1 = sub_6efb8c(x21, &local_d0);
        x0 = (int64_t)(call_104_1);
        x8 = (int64_t)(*(int64_t*)(x27));
        loc_8b5738:
        *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)(x21))) >> 3))) * 0xaaaaaaab))) - 1)));
        if (((local_d0) & 1) == 0) {
            if (((local_b0) & 1) != 0) goto loc_8b579c;
            loc_8b5768: // loop header
            if (((local_90) & 1) != 0) goto loc_8b57ac;
            loc_8b5770: // loop header
            if (((local_70) & 1) != 0) goto loc_8b57bc;
            loc_8b5778: // loop header
            if (((local_50) & 1) != 0) goto loc_8b57cc;
            loc_8b5780: // loop header
            if (((local_38) & 1) != 0) goto loc_8b57dc;
            goto loc_8b57e4;
        }
        auto call_114_1 = operator_delete@plt(local_e0);
        x0 = (int64_t)(call_114_1);
        if (((local_b0) & 1) == 0) goto loc_8b5768;
        loc_8b579c:
        auto call_115_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_115_1);
        if (((local_90) & 1) == 0) goto loc_8b5770;
        loc_8b57ac:
        auto call_116_1 = operator_delete@plt(local_a0);
        x0 = (int64_t)(call_116_1);
        if (((local_70) & 1) == 0) goto loc_8b5778;
        loc_8b57bc:
        auto call_117_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_117_1);
        if (((local_50) & 1) == 0) goto loc_8b5780;
        loc_8b57cc:
        auto call_118_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_118_1);
        if (((local_38) & 1) != 0) {
            loc_8b57dc:
            x0 = (int64_t)(local_48);
            goto loc_8b57e0;
        }
        goto loc_8b57e4;
        loc_8b5500:
        auto call_87_1 = sub_5b5b84(x0, local_e0, local_d8);
        x0 = (int64_t)(call_87_1);
        loc_8b5508:
        *(int64_t*)(x27) = (*(int64_t*)(x27) + 24);
        x8 = (int64_t)((*(int64_t*)(x27) + 24));
        goto loc_8b5514;
        loc_8b5724:
        auto call_105_1 = sub_5b5b84(x0, local_e0, local_d8);
        x0 = (int64_t)(call_105_1);
        loc_8b572c:
        *(int64_t*)(x27) = (*(int64_t*)(x27) + 24);
        x8 = (int64_t)((*(int64_t*)(x27) + 24));
        goto loc_8b5738;
        loc_8b5808:
        x20 = 1;
        if (((local_m88) & 1) == 0) {
        } else {
            loc_8b589c:
            auto call_134_1 = operator_delete@plt(local_m78);
            x0 = (int64_t)(call_134_1);
        }
        loc_8b58a4:
        if ((((int32_t)x20) & 1) == 0) goto loc_8b5960;
        goto loc_8b58a8;
        loc_8b5818:
        auto call_125_1 = sub_6efb8c((arg0 + 248), &local_d0);
        x0 = (int64_t)(call_125_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        x20 = (int64_t)((arg0 + 248));
        loc_8b5848:
        *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)(x20))) >> 3))) * 0xaaaaaaab))) - 1)));
        if (((local_d0) & 1) == 0) {
            if (((local_b0) & 1) != 0) goto loc_8b59e8;
            loc_8b5878: // loop header
            if (((local_90) & 1) != 0) goto loc_8b59f8;
            loc_8b5880: // loop header
            if (((local_70) & 1) != 0) {
                loc_8b5888: // loop header
                auto call_132_1 = operator_delete@plt(local_80);
                x0 = (int64_t)(call_132_1);
            }
            loc_8b5890: // loop header
            x20 = 0;
            if (((local_m88) & 1) == 0) goto loc_8b58a4;
            goto loc_8b589c;
        }
        auto call_155_1 = operator_delete@plt(local_e0);
        x0 = (int64_t)(call_155_1);
        if (((local_b0) & 1) == 0) goto loc_8b5878;
        loc_8b59e8:
        auto call_156_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_156_1);
        if (((local_90) & 1) == 0) goto loc_8b5880;
        loc_8b59f8:
        auto call_157_1 = operator_delete@plt(local_a0);
        x0 = (int64_t)(call_157_1);
        if (((local_70) & 1) != 0) goto loc_8b5888;
        goto loc_8b5890;
        loc_8b5830:
        auto call_126_1 = sub_5b5b84(x0, local_e0, local_d8);
        x0 = (int64_t)(call_126_1);
        loc_8b5838:
        *(int64_t*)((char*)(arg0) + 0x100) = (*(int64_t*)((char*)(arg0) + 0x100) + 24);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x100) + 24));
        x20 = (int64_t)((arg0 + 248));
        goto loc_8b5848;
        loc_8b5918:
        auto call_140_1 = sub_5b5b84(x0, local_m78, local_m80);
        x0 = (int64_t)(call_140_1);
        loc_8b5920:
        *(int64_t*)((char*)(arg0) + 0x100) = (*(int64_t*)((char*)(arg0) + 0x100) + 24);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x100) + 24));
        x20 = (int64_t)((arg0 + 248));
        goto loc_8b5930;
        loc_8b5a0c:
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        sub_5b5b84(&local_d0, " ", 22);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x108)) {
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)(x0) = 0;
            if (((local_d0) & 1) != 0) goto loc_8b5a6c;
            *(int64_t*)((char*)(x0) + 0x10) = local_e0;
            *(__int128*)(x0) = *(__int128*)(x23);
            goto loc_8b5a74;
        }
        auto call_162_1 = sub_6efb8c(x21, &local_d0);
        x0 = (int64_t)(call_162_1);
        x8 = (int64_t)(*(int64_t*)(x27));
        loc_8b5a80:
        *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)((((int32_t)((((int32_t)(((uint64_t)((x8 - *(int64_t*)(x21))) >> 3))) * 0xaaaaaaab))) - 1)));
        if (((local_d0) & 1) == 0) goto loc_8b5960;
        auto call_166_1 = operator_delete@plt(local_e0);
        x0 = (int64_t)(call_166_1);
        if (arg0 != 0) goto loc_8b5968;
        goto loc_8b59a8;
        loc_8b5a6c:
        auto call_163_1 = sub_5b5b84(x0, local_e0, local_d8);
        x0 = (int64_t)(call_163_1);
        loc_8b5a74:
        *(int64_t*)(x27) = (*(int64_t*)(x27) + 24);
        x8 = (int64_t)((*(int64_t*)(x27) + 24));
        goto loc_8b5a80;
        // 0x8b4d2c..0x8b5dc4: 1062 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 259 basic blocks (29 unwind)
    }

    // helper @ 0x8b5f98 (736 bytes, 184 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b5f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd0) - *(int64_t*)((char*)(arg0) + 0xc8)));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xd0) - *(int64_t*)((char*)(x0) + 0xc8))) >> 5))) >= 1) {
            x8 = 0;
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1dc));
            x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 27)) >> 32));
            loc_8b5fe4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x18))) != ((int32_t)x9)) {
                x8 = (int64_t)((x8 + 1));
                x22 = (int64_t)((x22 + 32));
                if (x8 < x10) goto loc_8b5fe4;
                goto loc_8b6228;
            }
            if (x22 != 0) {
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x130) + 0xc0));
                if ((((int32_t)(*(uint8_t*)((x8 + 0xc0)))) & 1) == 0) {
                    local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(x9);
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1ec))) != 0) goto loc_8b6050;
                    goto loc_8b60cc;
                }
                auto call_9_1 = sub_5b5b84(&local_20, *(int64_t*)((char*)(x8) + 0xd0), *(int64_t*)((char*)(x8) + 0xc8));
                x0 = (int64_t)(call_9_1);
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1ec))) != 0) {
                    loc_8b6050:
                    local_8 = 0;
                    local_18 = 0;
                    auto v10_1 = (((uint64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28)) < (uint64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0x130))) ? ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) : *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0x130));
                    sub_5b5b84(&local_8, ((((local_20) & 1) == 0) ? (&local_20 | 4) : local_30), v10_1);
                    if (((local_20) & 1) == 0) {
                        local_20 = 0;
                    } else {
                        *(int32_t*)(local_30) = 0;
                        local_28 = 0;
                    }
                    auto call_13_1 = sub_5b5f6c(&local_20, 0);
                    local_30 = (int64_t)(local_18);
                    *(__int128*)(&local_20) = *(__int128*)(&local_8);
                    x0 = (int64_t)(call_13_1);
                }
                loc_8b60cc:
                x23 = (int64_t)(*(int64_t*)(x22));
                if ((x23 - 8) != x22) {
                    x20 = (int64_t)((&local_20 | 4));
                    do {
                        x1 = (int64_t)((x23 + 32));
                        x8 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                        x9 = 0;
                        x12 = (int64_t)(local_20);
                        if (x8 != 0) {
                            x10 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x20));
                            x11 = (int64_t)((x1 + 4));
                            int64_t prev_x12_17 = x12;
                            x12 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(x23) + 0x20)) >> 1));
                            x13 = (int64_t)((((((int32_t)prev_x12_17) & 1) == 0) ? x20 : local_30));
                            x14 = 1;
                            loc_8b6120: // loop header
                            x15 = (int64_t)(x12);
                            if ((((int32_t)x10) & 1) != 0) {
                                x15 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
                            }
                            if ((uint64_t)(x15) > (uint64_t)(x9)) {
                                x15 = (int64_t)(*(int32_t*)((char*)(x13) + (x9 << 2)));
                                x16 = (int64_t)(x11);
                                if ((((int32_t)x10) & 1) != 0) {
                                    x16 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
                                }
                                if (((int32_t)x15) == ((int32_t)(*(int32_t*)((char*)(x16) + (x9 << 2))))) {
                                    bool cond_24 = ((uint64_t)(x8) > (uint64_t)(((int32_t)x14)));
                                    x9 = (int64_t)(((int32_t)x14));
                                    x14 = (int64_t)((((int32_t)x14) + 1));
                                    if (cond_24) goto loc_8b6120;
                                }
                            }
                        }
                        if (x8 == x9) {
                            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                            if (x0 != *(int64_t*)((char*)(arg1) + 0x10)) {
                                *(int64_t*)((char*)(x0) + 0x8) = 0;
                                *(int64_t*)((char*)(x0) + 0x10) = 0;
                                *(int64_t*)(x0) = 0;
                                if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_8b61ac;
                                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                                *(__int128*)(x0) = *(__int128*)(x1);
                                goto loc_8b61b4;
                            }
                            auto call_29_1 = sub_6efb8c(arg1);
                            x0 = (int64_t)(call_29_1);
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x8 == 0) {
                        } else {
                            loc_8b61c8: // loop header
                            int64_t prev_x8_34 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x23 = (int64_t)(prev_x8_34);
                            if (x23 != 0) goto loc_8b61c8;
                            goto loc_8b620c;
                        }
                        loc_8b61d8:
                        x8 = (int64_t)((x23 + 0x10));
                        x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                        if (*(int64_t*)(*(int64_t*)(x8)) != x23) {
                            do {
                                bool cond_37 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                                int64_t prev_x8_37 = x8;
                                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                                x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_37) + 0x10)));
                            } while (cond_37);
                            goto loc_8b620c;
                        }
                        x23 = (int64_t)(x9);
                        loc_8b620c:
                    } while ((x23 - 8) != x22);
                }
                if (((local_20) & 1) != 0) {
                    auto call_42_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_42_1);
                }
            }
        }
        loc_8b6228:
        return x0;
        loc_8b61ac:
        auto call_32_1 = sub_5b5b84(x0, *(int64_t*)((char*)(x23) + 0x30), *(int64_t*)((char*)(x23) + 0x28));
        x0 = (int64_t)(call_32_1);
        loc_8b61b4:
        *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 24);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if (x8 == 0) goto loc_8b61d8;
        goto loc_8b61c8;
        // 0x8b5f98..0x8b6278: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 49 basic blocks (1 unwind)
    }

    // helper @ 0x8b71d8 (296 bytes, 74 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b71d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_8b6fbc(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(112);
            *(int64_t*)((call_2_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
            x0 = (int64_t)((call_2_1 + 0x20));
            x8 = (int64_t)(*(int64_t*)(arg3));
            x19 = (int64_t)(call_2_1);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                sub_5b5b84(x0, *(int64_t*)((char*)(x8) + 0x10), *(int64_t*)((char*)(x8) + 0x8));
            }
            *(int64_t*)((char*)(x19) + 0x68) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(__int128*)((char*)(x19) + 0x58) = 0.0;
            *(__int128*)((char*)(x19) + 0x48) = 0.0;
            *(__int128*)((char*)(x19) + 0x38) = 0.0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x8b71d8..0x8b7300: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x8b754c (420 bytes, 105 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b754c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = (int64_t)(((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x26 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(((((int64_t)((x23 - x20)) >> 3) * x9) + arg1)) > (uint64_t)(x26)) goto loc_8b76e8;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x26 == 0) goto loc_8b76e0;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x22 = (int64_t)(call_4_1);
            loc_8b75fc: // loop header
            auto call_5_1 = memset@plt((x22 + (x24 * 24)), 0, ((arg1 + (arg1 << 1)) << 3));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x22 + (x25 * 24)));
            x21 = (int64_t)((x22 + (x24 * 24)));
            x24 = (int64_t)((x22 + (x26 * 24)));
            if (x23 != x20) {
                do {
                    *(int64_t*)((char*)(x21) - 0x8) = *(int64_t*)((char*)(x23) - 0x8);
                    *(__int128*)((char*)(x21) - 0x18) = *(__int128*)((char*)(x23) - 0x18);
                    *(int64_t*)((char*)(x23) - 0x18) = 0;
                    *(int64_t*)((char*)(x23) - 0x10) = 0;
                    *(int64_t*)((char*)(x23) - 0x8) = 0;
                    x21 = (int64_t)((x21 - 24));
                    x23 = (int64_t)((x23 - 24));
                } while (x20 != x23);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x23 != x20) {
                x19 = (int64_t)(x23);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                        x0 = (int64_t)(call_11_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x20 != x23);
            }
            if (x20 == 0) {
                loc_8b76c4:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        do {
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            x21 = (int64_t)((x21 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
        } while (x21 != 0);
        goto loc_8b76c4;
        loc_8b76e0:
        x22 = 0;
        goto loc_8b75fc;
        loc_8b76e8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8b754c..0x8b76f0: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x8b76f0 (328 bytes, 82 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b76f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            x20 = (int64_t)(arg0);
            x22 = (int64_t)((arg1 + 4));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x9 = (int64_t)(*(uint8_t*)(arg1));
                x10 = (int64_t)((x23 + 0x20));
                x24 = (int64_t)(v2_1);
                x25 = (int64_t)(v2_2);
                if ((((uint64_t)(x24) < (uint64_t)(x25)) ? x24 : x25) != 0) {
                    auto call_3_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? (x10 + 4) : *(int64_t*)((char*)(x23) + 0x30)), (((((int32_t)x9) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_8b778c;
                }
                x0 = (int64_t)((((uint64_t)(x25) >= (uint64_t)(x24)) ? ((int32_t)(((uint64_t)(x24) < (uint64_t)(x25)))) : (~0)));
                loc_8b778c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                auto v7_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                x23 = (int64_t)(v7_1);
                x24 = (int64_t)(v7_2);
                if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) != 0) {
                    auto call_8_1 = wmemcmp@plt((((((int32_t)x10) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg1) + 0x10)), (((((int32_t)x9) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(x20) + 0x30)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) {
                            loc_8b781c:
                            return x20;
                        }
                        goto loc_8b7818;
                    }
                }
                if ((uint64_t)(x24) >= (uint64_t)(x23)) goto loc_8b781c;
            }
        }
        loc_8b7818:
        x20 = (int64_t)(arg0);
        goto loc_8b781c;
        // 0x8b76f0..0x8b7838: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (99 slots of 0x23aa950) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x8b6558  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x8b656c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x16626ec  inherited, implemented by Sexy::EditWidget; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x165f624  inherited, implemented by Sexy::EditWidget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x165edc4  inherited, implemented by Sexy::EditWidget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x165ec8c  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x165ec84  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x165f3b4  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [60] 0x165f5dc  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [61] 0x1661c2c  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [62] 0x8b0730  own implementation (rendered above); introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x1661704  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [65] 0x1662694  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [66] 0x16626c0  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x8b65a0  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [69] 0x166220c  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [70] 0x8b65a4  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [71] 0x8b65a8  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [72] 0x16622e4  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [73] 0x16625f8  inherited, implemented by Sexy::EditWidget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x8b09ec  own implementation (rendered above); introduced by Sexy::EditWidget
    //   [93] 0x16624b0  inherited, implemented by Sexy::EditWidget; introduced by Sexy::EditWidget
    //   [94] 0x165ecbc  inherited, implemented by Sexy::EditWidget; introduced by Sexy::EditWidget
    //   [95] 0x165eab4  inherited, implemented by Sexy::EditWidget; introduced by Sexy::EditWidget
    //   [96] 0x165f9f4  inherited, implemented by Sexy::EditWidget; introduced by Sexy::EditWidget
    //   [97] 0x1661c68  inherited, implemented by Sexy::EditWidget; introduced by Sexy::EditWidget
    //   [98] 0x1661fd8  inherited, implemented by Sexy::EditWidget; introduced by Sexy::EditWidget
};
