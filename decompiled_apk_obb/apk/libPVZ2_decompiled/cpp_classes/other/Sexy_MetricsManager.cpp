// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::MetricsManager | VTable: 0x24de560 (14 virtual slots) | type_info 0x24de630
// C++ name: Sexy::MetricsManager
// Inheritance (RTTI primary bases): Sexy::MetricsManager -> Sexy::NetworkServiceListener
// Output group: other
// All direct bases: Sexy::NetworkServiceListener@+0x0, Sexy::INetworkStatusListener@+0x8, Sexy::NotificationListener@+0x10
// Secondary vtable 0x24de5e0 (offset_to_top -8, 3 slots): 0x154bfa8, 0x154bfbc, 0x154e10c
// Secondary vtable 0x24de608 (offset_to_top -16, 4 slots): 0x154bfb0, 0x154bfc0, 0x154d950, 0x866820
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_MetricsManager : public Sexy_NetworkServiceListener {
public:
    // Member Fields (22 RtClass / accessed offsets):
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_13e0; // +0x13e0
    int64_t ptr_1418; // +0x1418
    int64_t ptr_1420; // +0x1420
    int64_t ptr_1440; // +0x1440
    int64_t ptr_1448; // +0x1448
    int64_t ptr_1480; // +0x1480
    int64_t ptr_14a8; // +0x14a8
    int64_t ptr_14c0; // +0x14c0
    int64_t ptr_14d8; // +0x14d8
    int64_t ptr_14f0; // +0x14f0
    int64_t ptr_1508; // +0x1508
    int64_t ptr_1528; // +0x1528
    int64_t ptr_1540; // +0x1540
    int64_t ptr_1558; // +0x1558
    int64_t ptr_1570; // +0x1570
    int64_t ptr_1588; // +0x1588
    int64_t ptr_1598; // +0x1598
    int64_t ptr_15a0; // +0x15a0
    int64_t ptr_15b0; // +0x15b0
    int64_t ptr_15b8; // +0x15b8

    // vtable[0] @ 0x154ba58 (848 bytes, 212 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_MetricsManager), 1, (&vtable_Sexy_MetricsManager + 144));
        this->vtable = fv0_1;
        *(int64_t*)((this + 0x10)) = (&vtable_Sexy_MetricsManager + 184);
        sub_154b908(this);
        x20 = (int64_t)((this + 0x10));
        x21 = (int64_t)((this + 8));
        x23 = (int64_t)(this->ptr_1598);
        x24 = (int64_t)(this->ptr_15a0);
        if (x23 != x24) {
            do {
                x22 = (int64_t)(*(int64_t*)(x23));
                if (x22 != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x60));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) + 0x68) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x38));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) + 0x40) = x0;
                        operator_delete@plt(x0);
                    }
                    Sexy_Buffer_vfunc_0_0x153c1bc((x22 + 8));
                    operator_delete@plt(x22);
                }
                x23 = (int64_t)((x23 + 8));
            } while (x24 != x23);
            x23 = (int64_t)(this->ptr_1598);
        }
        this->ptr_15a0 = x23;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x38)))->vfunc_6(x21);
        auto call_9_2 = sub_1690b08();
        x0 = (int64_t)(call_9_2);
        x22 = 0x2599998;
        if (x0 != 0) {
            x0->vfunc_9(this);
        }
        sub_154be28((*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x10) + 40), this, g_data_0x154b61c, 0);
        sub_154be28((*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x10) + 72), this, g_data_0x154b620, 0);
        x0 = (int64_t)(this->ptr_15b0);
        if (x0 != 0) {
            this->ptr_15b8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1598);
        if (x0 != 0) {
            this->ptr_15a0 = x0;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(this) + 5496))) & 1) != 0) {
            operator_delete@plt(this->ptr_1588);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(this) + 5472))) & 1) != 0) {
            operator_delete@plt(this->ptr_1570);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(this) + 5448))) & 1) != 0) {
            operator_delete@plt(this->ptr_1558);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(this) + 5424))) & 1) != 0) {
            operator_delete@plt(this->ptr_1540);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(this) + 5400))) & 1) != 0) {
            operator_delete@plt(this->ptr_1528);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(this) + 5368))) & 1) != 0) {
            operator_delete@plt(this->ptr_1508);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(this) + 5344))) & 1) != 0) {
            operator_delete@plt(this->ptr_14f0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(this) + 5320))) & 1) != 0) {
            operator_delete@plt(this->ptr_14d8);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(this) + 5296))) & 1) != 0) {
            operator_delete@plt(this->ptr_14c0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(this) + 5272))) & 1) != 0) {
            operator_delete@plt(this->ptr_14a8);
        }
        sub_5c95e4((this + 5240), this->ptr_1480);
        x0 = (int64_t)(this->ptr_1440);
        if (x0 != 0) {
            this->ptr_1448 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1418);
        if (x0 != 0) {
            this->ptr_1420 = x0;
            operator_delete@plt(x0);
        }
        auto call_39_1 = Sexy_Buffer_vfunc_0_0x153c1bc((this + 5096));
        x0 = (int64_t)(call_39_1);
        if ((((int32_t)(*(uint8_t*)((char*)(this) + 5072))) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(this->ptr_13e0);
            x0 = (int64_t)(call_40_1);
        }
        if (((this->u8_20) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_30);
        // 0x154ba58..0x154bda8: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // vtable[1] @ 0x154bfb8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x154bfb8..0x154bfbc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8665cc (344 bytes, 86 instructions)
    // strings: ["could_not_create_file","unknown_error_num","could_not_write_to_file","failed_to_copy_file","target_file_path_is_empty_or_invalid"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)((((int32_t)(arg1)) - 1401));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1bae258) + (x9 << 2))))))) { // jump table @ 0x1bae258
                case 0: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(uint8_t*)(sret_x8) = 42;
                    *(int64_t*)((char*)(sret_x8) + 0xe) = *(int64_t*)((char*)("could_not_create_file") + 0xd);
                    *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("could_not_create_file");
                    x8 = (int64_t)((sret_x8 + 22));
                    break;
                }
                case 1: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_4_1 = operator_new@plt(32);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
                    *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                    *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("could_not_write_to_file") + 0xf);
                    *(__int128*)(call_4_1) = *(__int128*)("could_not_write_to_file");
                    x0 = (int64_t)(call_4_1);
                    x8 = (int64_t)((call_4_1 + 23));
                    break;
                }
                case 2: {
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(int64_t*)(sret_x8) = 0;
                    *(uint8_t*)(sret_x8) = 38;
                    *(uint8_t*)((char*)(sret_x8) + 0x13) = 101;
                    *(uint16_t*)((char*)(sret_x8) + 0x11) = 27753;
                    *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("failed_to_copy_file");
                    x8 = (int64_t)((sret_x8 + 20));
                    break;
                }
                case 3: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_6_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
                    *(int32_t*)((char*)(call_6_1) + 0x20) = 0x64696c61;
                    *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                    *(__int128*)(call_6_1) = *(__int128*)("target_file_path_is_empty_or_invalid");
                    *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("target_file_path_is_empty_or_invalid") + 0x10);
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)((call_6_1 + 36));
                    break;
                }
                default: goto loc_86662c;
            }
            loc_866714:
            *(uint8_t*)(x8) = 0;
            return x0;
        }
        loc_86662c:
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 34;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 109;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("unknown_error_num");
        x8 = (int64_t)((sret_x8 + 18));
        goto loc_866714;
        // 0x8665cc..0x866724: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x154cdb8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg3 != 0) {
            return x0;
        }
        return sub_154cdc4();
        // 0x154cdb8..0x154cdc4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x154ce44 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg3 != 0) {
            return x0;
        }
        return sub_154cdc4();
        // 0x154ce44..0x154ce50: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x154ce50 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg3 != 0) {
            return x0;
        }
        return sub_154cdc4();
        // 0x154ce50..0x154ce5c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x154ce5c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg3 != 0) {
            return x0;
        }
        return sub_154cdc4();
        // 0x154ce5c..0x154ce68: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x154ce68 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg2 != 0) {
            return x0;
        }
        return sub_154cdc4();
        // 0x154ce68..0x154ce74: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x154ce74 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg3 != 0) {
            return x0;
        }
        return sub_154cdc4();
        // 0x154ce74..0x154ce80: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x154ce80 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg3 == 0) {
            auto call_1_1 = sub_154cfe8((this + 5528), this->ptr_1598, this->ptr_15b0, this->ptr_15b8);
            this->ptr_15b8 = this->ptr_15b0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x154ce80..0x154cec0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x866724 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x866724..0x866728: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[12] @ 0x154e100 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return sub_154c78c();
        }
        return x0;
        // 0x154e100..0x154e10c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x154d860 (240 bytes, 60 instructions)
    // strings: ["LN","$.sst[0]","$.sst[1]","$.sst[2]"]
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5afa28((this + 5424), "LN", 2);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = sub_16328c4(arg1, "$.sst[0]", g_data_0x1c7dc30);
            auto call_1_2 = strlen@plt(call_1_1);
            sub_5afa28((this + 5448), call_1_1, call_1_2);
            auto call_1_4 = sub_16328c4(arg1, "$.sst[1]", g_data_0x1c7dc30);
            auto call_1_5 = strlen@plt(call_1_4);
            sub_5afa28((this + 5472), call_1_4, call_1_5);
            auto call_1_7 = sub_16328c4(arg1, "$.sst[2]", g_data_0x1c7dc30);
            auto call_1_8 = strlen@plt(call_1_7);
            auto call_1_9 = sub_5afa28((this + 5496), call_1_7, call_1_8);
            x0 = (int64_t)(call_1_9);
        }
        return x0;
        // 0x154d860..0x154d950: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x866820 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto PVZMetricsManager_0x18_vfunc_3_0x866820(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x866820..0x866824: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x948168 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_948168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5c95e4(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x948168..0x948170: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x104728c (64 bytes, 16 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_104728c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x60) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x38) = x0;
            operator_delete@plt(x0);
        }
        return Sexy_Buffer_vfunc_0_0x153c1bc(arg0);
        // 0x104728c..0x10472cc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14ceec8 (24 bytes, 6 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ceec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_6();
        // 0x14ceec8..0x14ceee0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153cd6c (84 bytes, 21 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cd6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(arg1)) << 3))) < ((int32_t)(*(int32_t*)((char*)((arg0 + 0x8)) + 0x1c)))) ? ((int32_t)((((int32_t)(arg1)) << 3))) : ((int32_t)(*(int32_t*)((char*)((arg0 + 0x8)) + 0x1c))));
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x18) = ((int32_t)((((int32_t)(arg1)) << 3)));
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x1c) = ((int32_t)(v0_1));
        auto v0_2 = ((((int32_t)((((int32_t)(arg1)) << 3))) < ((int32_t)(*(int32_t*)((char*)((arg0 + 0x8)) + 0x20)))) ? ((int32_t)((((int32_t)(arg1)) << 3))) : ((int32_t)(*(int32_t*)((char*)((arg0 + 0x8)) + 0x20))));
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x20) = ((int32_t)(v0_2));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x8));
        x9 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x10 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x8)) + 0x8) - *(int64_t*)((arg0 + 0x8))));
        if ((uint64_t)((*(int64_t*)((char*)((x0 + 0x8)) + 0x8) - *(int64_t*)((x0 + 0x8)))) < (uint64_t)(x1)) {
            return sub_807e00(x8, (x1 - x10));
        }
        if ((nzcv & 6u) == 2u) {
            *(int64_t*)((char*)(x0) + 0x10) = (x9 + x1);
        }
        return x0;
        // 0x153cd6c..0x153cdc0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153d084 (120 bytes, 30 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153d084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_153cdc0(arg0, ((int32_t)(std::bit_cast<uint64_t>(farg0))));
        sub_153cdc0(arg0, ((uint64_t)(std::bit_cast<uint64_t>(farg0)) >> 8));
        sub_153cdc0(arg0, ((uint64_t)(std::bit_cast<uint64_t>(farg0)) >> 16));
        sub_153cdc0(arg0, ((uint64_t)(std::bit_cast<uint64_t>(farg0)) >> 24));
        sub_153cdc0(arg0, ((uint64_t)(std::bit_cast<uint64_t>(farg0)) >> 32));
        sub_153cdc0(arg0, ((uint64_t)(std::bit_cast<uint64_t>(farg0)) >> 40));
        sub_153cdc0(arg0, ((uint64_t)(std::bit_cast<uint64_t>(farg0)) >> 48));
        return sub_153cdc0(arg0, ((uint64_t)(std::bit_cast<uint64_t>(farg0)) >> 56));
        // 0x153d084..0x153d0fc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153d0fc (4 bytes, 1 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153d0fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_153cdc0(arg0);
        // 0x153d0fc..0x153d100: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153d12c (68 bytes, 17 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153d12c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_153cdc0(arg0);
        sub_153cdc0(arg0, ((uint32_t)(((int32_t)(((int32_t)(arg1))))) >> 8));
        sub_153cdc0(arg0, ((uint32_t)(((int32_t)(((int32_t)(arg1))))) >> 16));
        return sub_153cdc0(arg0, ((uint32_t)(((int32_t)(((int32_t)(arg1))))) >> 24));
        // 0x153d12c..0x153d170: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153d170 (116 bytes, 29 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153d170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_153cdc0(arg0);
        sub_153cdc0(arg0, ((uint64_t)(arg1) >> 8));
        sub_153cdc0(arg0, ((uint64_t)(arg1) >> 16));
        sub_153cdc0(arg0, ((uint64_t)(arg1) >> 24));
        sub_153cdc0(arg0, ((uint64_t)(arg1) >> 32));
        sub_153cdc0(arg0, ((uint64_t)(arg1) >> 40));
        sub_153cdc0(arg0, ((uint64_t)(arg1) >> 48));
        return sub_153cdc0(arg0, ((uint64_t)(arg1) >> 56));
        // 0x153d170..0x153d1e4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153d4d0 (180 bytes, 45 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153d4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        sub_153cdc0(arg0, ((int32_t)(v0_1)));
        auto call_0_3 = sub_153cdc0(arg0, (((uint32_t)(((int32_t)(v0_1))) >> 8) & 0xff));
        auto v0_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0));
        if (((int32_t)(v0_4)) >= 1) {
            x21 = 0;
            x22 = (int64_t)((arg1 + 1));
            do {
                auto call_2_1 = sub_153cdc0(arg0, *(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? x22 : *(int64_t*)((char*)(arg1) + 0x10))) + x21));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0));
                x21 = (int64_t)((x21 + 1));
            } while (x21 < ((int64_t)(int32_t)(((int32_t)(v2_2)))));
        }
        return x0;
        // 0x153d4d0..0x153d584: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x153d970 (156 bytes, 39 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153d970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        sub_153cdc0(arg0, ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(*(int32_t*)(arg1)))))));
        auto v0_2 = ((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(*(int32_t*)(arg1))))))) >> 8);
        sub_153cdc0(arg0, v0_2);
        auto v0_4 = ((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(*(int32_t*)(arg1))))))) >> 16);
        sub_153cdc0(arg0, v0_4);
        auto v0_6 = ((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(*(int32_t*)(arg1))))))) >> 24);
        auto call_0_7 = sub_153cdc0(arg0, v0_6);
        x0 = (int64_t)(call_0_7);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(x8))))) >= 1) {
            x21 = 0;
            do {
                auto call_2_1 = sub_153cdc0(arg0, *(uint8_t*)((char*)(x8) + x21));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x21 = (int64_t)((x21 + 1));
            } while (x21 < ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(x8))))))));
        }
        return x0;
        // 0x153d970..0x153da0c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x153da0c (8 bytes, 2 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153da0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_153d970(arg0, (arg1 + 8));
        // 0x153da0c..0x153da14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154b61c (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154b61c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x154b61c..0x154b620: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154b620 (148 bytes, 37 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154b620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 5424));
        if ((((int32_t)(*(uint8_t*)((x0 + 5424)))) & 1) == 0) {
            *(uint16_t*)(x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x0) + 0x1540)) = 0;
            *(int64_t*)((char*)(x0) + 0x1538) = 0;
        }
        x8 = (int64_t)((x0 + 5448));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(uint16_t*)(x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x0) + 0x1558)) = 0;
            *(int64_t*)((char*)(x0) + 0x1550) = 0;
        }
        x8 = (int64_t)((x0 + 5472));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(uint16_t*)(x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x0) + 0x1570)) = 0;
            *(int64_t*)((char*)(x0) + 0x1568) = 0;
        }
        x8 = (int64_t)((x0 + 5496));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(uint16_t*)(x8) = 0;
            return sub_154b908();
        }
        *(uint8_t*)(*(int64_t*)((char*)(x0) + 0x1588)) = 0;
        *(int64_t*)((char*)(x0) + 0x1580) = 0;
        return sub_154b908(x0);
        // 0x154b620..0x154b6b4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x154b908 (312 bytes, 78 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154b908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        sub_153c19c(&local_38);
        sub_153d12c(&local_38, 0x4d4d5243);
        sub_153d12c(&local_38, 3);
        sub_153d084(&local_38, *(double*)((char*)(arg0) + 0x1470));
        sub_153d4d0(&local_38, (arg0 + 5400));
        sub_14ceec8(/* sret_x8= */ &local_20);
        sub_655b84(&local_20, g_data_0x2599ed0, /* sret_x8= */ &local_8);
        sub_14e44dc(*(int64_t*)(0x2599998), &local_8, &local_38);
        sub_154d2dc(arg0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_4_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_38);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x154b908..0x154ba40: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x154ba40 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ba40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x154ba40..0x154ba58: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x154be28 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154be28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4))) * 0xaaaaaaab);
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(v0_1);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(x24)) >= 1) {
            x21 = (int64_t)(((char*)(&local_8) + 8));
            x25 = 0;
            x26 = 48;
            loc_154bebc:
            auto call_3_1 = memcmp@plt(((x27 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x26)))) + 8), x21, 16);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) == 0) {
                x8 = (int64_t)(((int32_t)(x25)));
                if (*(int64_t*)((char*)((x27 + (x8 * x26))) + 0x18) == arg1) {
                    if (((int32_t)(*(int32_t*)((char*)((x27 + (x8 * x26))) + 0x20))) == 1) {
                        x27 = (int64_t)((x27 + (x8 * x26)));
                        if ((x27 + 48) != x22) {
                            x8 = (int64_t)((x22 - 48));
                            do {
                                *(__int128*)((char*)(x27) + 0x14) = *(__int128*)((char*)(x27) + 0x44);
                                *(__int128*)((char*)(x27) + 0x8) = *(__int128*)((char*)(x27) + 0x38);
                                *(int64_t*)((char*)(x27) + 0x28) = *(int64_t*)((char*)(x27) + 0x58);
                                x27 = (int64_t)((x27 + 48));
                            } while (x8 != x27);
                            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                            if (x22 == x27) goto loc_154bf58;
                        }
                        do {
                            auto vcall_10_1 = ((RtObject*)((x22 - 0x30)))->vfunc_2();
                            x0 = (int64_t)(vcall_10_1);
                            x22 = (int64_t)((x22 - 0x30));
                        } while (x27 != x22);
                        loc_154bf58:
                        *(int64_t*)((char*)(arg0) + 0x10) = x27;
                        x22 = (int64_t)(x27);
                        x24 = (int64_t)((((int32_t)x24) - 1));
                        x25 = (int64_t)((((int32_t)x25) - 1));
                    }
                }
            }
            x25 = (int64_t)((((int32_t)x25) + 1));
            if (((int32_t)(x25)) < ((int32_t)x24)) goto loc_154beb8;
        }
        return x0;
        loc_154beb8: // loop header
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        goto loc_154bebc;
        // 0x154be28..0x154bfa8: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x154bfa8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto Sexy_MetricsManager_0x8_vfunc_0_0x154bfa8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_MetricsManager_vfunc_0_0x154ba58((this - 8));
        // 0x154bfa8..0x154bfb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154bfb0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto Sexy_MetricsManager_0x10_vfunc_0_0x154bfb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_MetricsManager_vfunc_0_0x154ba58((this - 16));
        // 0x154bfb0..0x154bfb8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154bfbc (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto Sexy_MetricsManager_0x8_vfunc_1_0x154bfbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x154bfbc..0x154bfc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154bfc0 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto Sexy_MetricsManager_0x10_vfunc_1_0x154bfc0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x154bfc0..0x154bfc4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154cdc4 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154cdc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x15b0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x15b8));
        if (x21 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x21));
                if (x20 != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) + 0x68) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) + 0x40) = x0;
                        operator_delete@plt(x0);
                    }
                    Sexy_Buffer_vfunc_0_0x153c1bc((x20 + 8));
                    operator_delete@plt(x20);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x22 != x21);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x15b0));
        }
        *(int64_t*)((char*)(arg0) + 0x15b8) = x21;
        return sub_154cefc();
        // 0x154cdc4..0x154ce44: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x154cefc (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154cefc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14ceec8(/* sret_x8= */ &local_20);
        sub_655b84(&local_20, g_data_0x2599ee8, /* sret_x8= */ &local_8);
        auto call_0_3 = sub_14e4d3c(*(int64_t*)(0x2599998), &local_8);
        x0 = (int64_t)(call_0_3);
        x20 = 0x2599998;
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_14e4d50(*(int64_t*)(x20), &local_8);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x154cefc..0x154cfe8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x154cfe8 (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154cfe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x25 = (int64_t)((arg3 - arg2));
        if ((x21 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x25) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_154d2c0;
                x9 = (int64_t)((x9 - x24));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_154d16c;
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_154d2b8;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_154d170;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 + 0x8));
                    } while (arg3 != x13);
                }
                if (x12 < 1) {
                    loc_154d298:
                    return x19;
                }
                x21 = (int64_t)(x11);
                goto loc_154d108;
            }
            x9 = (int64_t)(x8);
            loc_154d108:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            if ((x21 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_154d298;
        loc_154d16c:
        x26 = 0x1fffffffffffffff;
        loc_154d170:
        auto call_22_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_22_1);
        loc_154d17c: // loop header
        x12 = (int64_t)(((int64_t)((arg1 - x24)) >> 3));
        x27 = (int64_t)((x23 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x12 + ((uint64_t)((x25 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            x10 = (int64_t)(x27);
            x11 = (int64_t)(arg2);
            x13 = (int64_t)((x12 + ((uint64_t)((x25 - 8)) >> 3)));
            x14 = (int64_t)(((uint64_t)((x25 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x27) < (uint64_t)(((arg2 + (x14 << 3)) + 8))) {
                    x10 = (int64_t)(x27);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x23 + (x13 << 3)) + 8))) goto loc_154d21c;
                }
                x10 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)(((x23 + (x12 << 3)) + 16));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x14 = (int64_t)((arg2 + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x12) = *(__int128*)(x14);
                    x12 = (int64_t)((x12 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x13) goto loc_154d22c;
            }
            loc_154d21c: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_154d21c;
            loc_154d22c:
            x21 = (int64_t)((x23 + (x8 << 3)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_154d23c;
        }
        x21 = (int64_t)(x27);
        loc_154d23c:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x23 + (x26 << 3)));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x25 >= 1) {
            memcpy@plt(x21, arg1, x25);
            x21 = (int64_t)((x21 + x25));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_154d298;
        loc_154d2b8:
        x23 = 0;
        goto loc_154d17c;
        loc_154d2c0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x154cfe8..0x154d2dc: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x154d2dc (360 bytes, 90 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154d2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        sub_153c19c(&local_38);
        sub_153d12c(&local_38, 0x4d4d5243);
        sub_153d12c(&local_38, ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x15a0) - *(int64_t*)((char*)(arg0) + 0x1598))) >> 3));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1598));
        if (x21 != *(int64_t*)((char*)(arg0) + 0x15a0)) {
            do {
                sub_153d12c(&local_38, *(int32_t*)(*(int64_t*)(x21)));
                sub_1633a50((*(int64_t*)(x21) + 8), &local_38);
                x21 = (int64_t)((x21 + 8));
            } while (x21 != *(int64_t*)((char*)(arg0) + 0x15a0));
        }
        sub_14ceec8(/* sret_x8= */ &local_20);
        sub_655b84(&local_20, g_data_0x2599ee8, /* sret_x8= */ &local_8);
        sub_14e44dc(*(int64_t*)(0x2599998), &local_8, &local_38);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_6_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_38);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x154d2dc..0x154d444: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (4 unwind)
    }

    // helper @ 0x154d950 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto PVZMetricsManager_0x18_vfunc_2_0x154d950(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_MetricsManager_vfunc_13_0x154d860((this - 16));
        // 0x154d950..0x154d958: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154e10c (16 bytes, 4 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto PVZMetricsManager_0x10_vfunc_2_0x154e10c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return sub_154c78c((x0 - 8));
        }
        return x0;
        // 0x154e10c..0x154e11c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x154e11c (28 bytes, 7 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154e11c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x154e11c..0x154e138: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1633a50 (208 bytes, 52 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1633a50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) | 2))) == 2) {
            sub_1633b20(arg0);
        }
        sub_1633d74(arg0);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) == 3) {
            auto call_3_1 = sub_153fce4(arg0);
            x21 = (int64_t)(call_3_1);
        } else {
            x21 = 0;
        }
        sub_153d12c(arg1, 0x50435344);
        sub_153d12c(arg1, 3);
        sub_153da0c(arg1, arg0);
        auto call_5_4 = sub_153d12c(arg1, ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30))) >> 5));
        x0 = (int64_t)(call_5_4);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x22 != *(int64_t*)((char*)(arg0) + 0x38)) {
            do {
                auto call_6_1 = sub_1633f14(x22, arg1, x21);
                x0 = (int64_t)(call_6_1);
                x22 = (int64_t)((x22 + 32));
            } while (x22 != *(int64_t*)((char*)(arg0) + 0x38));
        }
        return x0;
        // 0x1633a50..0x1633b20: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1633b20 (596 bytes, 149 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1633b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_153fce4(arg0);
        *(uint8_t*)(call_0_1) = 0;
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x1));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x25 == *(int64_t*)((char*)(arg0) + 0x38)) {
        } else {
            loc_1633b6c:
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x22 != 0) {
                auto call_4_1 = sub_153fce4(arg0);
                auto call_4_2 = strlen@plt(x22);
                x0 = (int64_t)(call_4_2);
                x23 = (int64_t)((call_4_2 + 1));
                x24 = (int64_t)(call_4_1);
                if ((x0 + 1) == 0) goto loc_1633c20;
                x8 = (int64_t)(x21);
                if ((x8 - x24) < x23) goto loc_1633c24;
                x8 = (int64_t)(x21);
                x9 = (int64_t)((x21 - x0));
                if ((x8 - x0) == x24) goto loc_1633c24;
                x8 = (int64_t)(x24);
                x10 = (int64_t)((x22 + 0x1));
                x11 = (int64_t)(*(uint8_t*)(x22));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)x11)) {
                        if (x0 == 0) goto loc_1633c24;
                        x12 = (int64_t)((x8 + 1));
                        x13 = (int64_t)(x0);
                        x14 = (int64_t)(x10);
                        loc_1633bd8: // loop header
                        if (((int32_t)(*(uint8_t*)(x12))) == ((int32_t)(*(uint8_t*)(x14)))) {
                            x12 = (int64_t)((x12 + 1));
                            x13 = (int64_t)((x13 - 1));
                            x14 = (int64_t)((x14 + 1));
                            if (x13 != 0) goto loc_1633bd8;
                            goto loc_1633c24;
                        }
                    }
                    x8 = (int64_t)((x8 + 1));
                } while (x9 != x8);
                x8 = (int64_t)(x21);
                if (x8 != x8) goto loc_1633c48;
                goto loc_1633c2c;
            }
            x8 = 0;
            loc_1633c48:
            *(int64_t*)((char*)(x25) + 0x8) = x8;
            x9 = (int64_t)(*(int32_t*)(x25));
            if (((int32_t)(x9)) != 7) {
                if (((int32_t)x9) != 1) goto loc_1633b5c;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if (x22 != 0) {
                auto call_26_1 = sub_153fce4(arg0);
                auto call_26_2 = strlen@plt(x22);
                x0 = (int64_t)(call_26_2);
                x23 = (int64_t)((call_26_2 + 1));
                x24 = (int64_t)(call_26_1);
                if ((x0 + 1) == 0) goto loc_1633d14;
                x8 = (int64_t)(x21);
                if ((x8 - x24) < x23) goto loc_1633d18;
                x8 = (int64_t)(x21);
                x9 = (int64_t)((x21 - x0));
                if ((x8 - x0) == x24) goto loc_1633d18;
                x8 = (int64_t)(x24);
                x10 = (int64_t)((x22 + 0x1));
                x11 = (int64_t)(*(uint8_t*)(x22));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)x11)) {
                        if (x0 == 0) goto loc_1633d18;
                        x12 = (int64_t)((x8 + 1));
                        x13 = (int64_t)(x0);
                        x14 = (int64_t)(x10);
                        loc_1633ccc: // loop header
                        if (((int32_t)(*(uint8_t*)(x12))) == ((int32_t)(*(uint8_t*)(x14)))) {
                            x12 = (int64_t)((x12 + 1));
                            x13 = (int64_t)((x13 - 1));
                            x14 = (int64_t)((x14 + 1));
                            if (x13 != 0) goto loc_1633ccc;
                            goto loc_1633d18;
                        }
                    }
                    x8 = (int64_t)((x8 + 1));
                } while (x9 != x8);
                x8 = (int64_t)(x21);
                if (x8 != x8) goto loc_1633d3c;
                goto loc_1633d20;
            }
            x8 = 0;
            loc_1633d3c:
            *(int64_t*)((char*)(x25) + 0x10) = x8;
            goto loc_1633b5c;
        }
        do {
            *(int64_t*)((char*)(arg0) + 0x50) = (x21 - x20);
            auto call_46_1 = sub_153cd6c(arg0, (x21 - x20));
            *(int32_t*)((char*)(arg0) + 0x48) = 3;
            return call_46_1;
            loc_1633b5c: // loop header
            x25 = (int64_t)((x25 + 32));
        } while (x25 == *(int64_t*)((char*)(arg0) + 0x38));
        goto loc_1633b6c;
        loc_1633c20:
        x8 = (int64_t)(x24);
        loc_1633c24:
        if (x21 == x8) {
            loc_1633c2c:
            if (x23 != 0) {
                memmove@plt(x21, x22, x23);
            }
            x8 = (int64_t)(x21);
            x21 = (int64_t)((x21 + x23));
        }
        goto loc_1633c48;
        loc_1633d14:
        x8 = (int64_t)(x24);
        loc_1633d18:
        if (x21 == x8) {
            loc_1633d20:
            if (x23 != 0) {
                memmove@plt(x21, x22, x23);
            }
            x8 = (int64_t)(x21);
            x21 = (int64_t)((x21 + x23));
        }
        goto loc_1633d3c;
        // 0x1633b20..0x1633d74: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (0 unwind)
    }

    // helper @ 0x1633d74 (416 bytes, 104 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1633d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_153c814(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))) {
            sub_153c19c(&local_8);
            auto call_1_2 = sub_153fce4(arg0);
            auto call_1_3 = sub_153c814(arg0);
            sub_153dc90(&local_8, call_1_2, ((int32_t)(call_1_3)));
            auto call_1_5 = sub_153fce4(&local_8);
            auto call_1_6 = sub_153fce4(arg0);
            sub_153cb10(arg0);
            x20 = (int64_t)(call_1_5);
            x21 = (int64_t)(call_1_6);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x24 == *(int64_t*)((char*)(arg0) + 0x38)) {
            } else {
                loc_1633e18:
                x22 = (int64_t)(((*(int64_t*)((char*)(x24) + 0x8) == 0) ? 0 : (x20 + (*(int64_t*)((char*)(x24) + 0x8) - x21))));
                if (x22 != 0) {
                    strlen@plt(x22);
                } else {
                }
                auto call_7_1 = sub_16341a8(arg0, x22);
                *(int64_t*)((char*)(x24) + 0x8) = call_7_1;
                x8 = (int64_t)(*(int32_t*)(x24));
                if (((int32_t)(x8)) != 7) {
                    if (((int32_t)x8) != 1) goto loc_1633e08;
                }
                x22 = (int64_t)(((*(int64_t*)((char*)(x24) + 0x10) == 0) ? 0 : (x20 + (*(int64_t*)((char*)(x24) + 0x10) - x21))));
                if (x22 != 0) {
                    strlen@plt(x22);
                } else {
                }
                auto call_12_1 = sub_16341a8(arg0, x22);
                *(int64_t*)((char*)(x24) + 0x10) = call_12_1;
                goto loc_1633e08;
            }
            loc_1633ea8:
            auto call_13_1 = sub_153c814(arg0);
            *(int64_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_13_1));
            auto call_13_2 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_8);
            x0 = (int64_t)(call_13_2);
        }
        return x0;
        loc_1633e08: // loop header
        x24 = (int64_t)((x24 + 32));
        if (x24 == *(int64_t*)((char*)(arg0) + 0x38)) goto loc_1633ea8;
        goto loc_1633e18;
        // 0x1633d74..0x1633f14: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x1633f14 (244 bytes, 61 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1633f14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = ((*(int64_t*)((char*)(arg0) + 0x8) == 0) ? 0 : ((int32_t)((((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))) - ((int32_t)(arg2))))));
        sub_153d12c(arg1, v0_1);
        auto call_0_3 = sub_153d0fc(arg1, *(int32_t*)(arg0));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c54b6c) + (x8 << 2)) + g_data_0x1c54b6c)))))) { // jump table @ 0x1c54b6c
                case 0: {
                    auto v4_1 = ((*(int64_t*)((char*)(arg0) + 0x10) == 0) ? 0 : ((int32_t)((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) - ((int32_t)(arg2))))));
                    break;
                }
                case 1: {
                    return sub_153d084(arg1, *(double*)((char*)(arg0) + 0x10));
                }
                case 2: {
                    return sub_153d170(arg1, *(int64_t*)((char*)(arg0) + 0x10));
                }
                case 3: {
                    return sub_153d0fc(arg1, *(uint8_t*)((char*)(arg0) + 0x10));
                }
                case 4: case 5: {
                    sub_153d12c(arg1, *(int32_t*)((char*)(arg0) + 0x10));
                    break;
                }
                default: goto loc_1633f8c;
            }
            return sub_153d12c(arg1);
        }
        loc_1633f8c:
        return x0;
        // 0x1633f14..0x1634008: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1690b08 (112 bytes, 28 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1690b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        fwrite@plt("SharedNotificationManagerRequired\n", 34, 1, (sF + 304));
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a5548));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(48);
            sub_1690bcc();
            *(int64_t*)(&g_data_0x25a5548) = call_1_1;
            x19 = (int64_t)(call_1_1);
        }
        return x19;
        // 0x1690b08..0x1690b78: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1690bcc (184 bytes, 46 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1690bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_Sexy_NotificationManager;
        sub_17544ac((arg0 + 0x8));
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_AndroidNotificationManagerImpl), 1, (&vtable_Sexy_AndroidNotificationManagerImpl + 160));
        *(__int128*)(arg0) = fv0_2;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
        auto call_0_3 = sub_1664e60();
        auto call_0_4 = sub_1690c84((arg0 + 0x8), call_0_3, "com/popcap/SexyAppFramework/AndroidNotification", "()V");
        return call_0_4;
        // 0x1690bcc..0x1690c84: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (1 unwind)
    }

    // helper @ 0x1690c84 (312 bytes, 78 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1690c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_b0 = 0, local_c0 = 0, local_d8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_90 = (int64_t)(arg4);
        sub_175455c(arg0, arg1, g_data_0x25a5550, arg2);
        auto call_0_2 = sub_17542f8(g_data_0x25a5550);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_175448c(g_data_0x25a5588);
            if (((call_1_1) & 1) == 0) {
                sub_1754374(g_data_0x25a5588, arg1, g_data_0x25a5550, "<init>", arg3);
            }
            auto call_3_1 = sub_175448c(g_data_0x25a5588);
            x0 = (int64_t)(call_3_1);
            if (((x0) & 1) != 0) {
                local_d8 = (int64_t)(&local_140);
                *(__int128*)(&local_b0) = *(__int128*)(&local_d8);
                *(__int128*)(&local_c0) = *(__int128*)((char*)(&local_d8) + 0x10);
                auto call_4_1 = sub_175468c(arg0, arg1, g_data_0x25a5550, g_data_0x25a5588, &local_b0, /* sret_x8= */ &local_d8);
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x1690c84..0x1690dbc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1692260 (76 bytes, 19 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1692260(arg0, *(int64_t*)(arg1));
            sub_1692260(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1692260..0x16922ac: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17542f8 (16 bytes, 4 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17542f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x10) != 0);
        // 0x17542f8..0x1754308: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1754374 (280 bytes, 70 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x21 = 0, x24 = 0;
        *(int64_t*)(arg0) = arg1;
        x1 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
        x21 = (int64_t)(arg0);
        if (x1 != 0) {
            auto vcall_1_1 = arg1->vfunc_33(x1, arg3, arg4);
            *(int64_t*)((arg0 + 0x8)) = vcall_1_1;
            auto vcall_1_2 = arg1->vfunc_228();
            x24 = (int64_t)((arg0 + 0x8));
            if ((((int32_t)(vcall_1_2)) & 255) != 0) {
                arg1->vfunc_16();
            }
            x8 = (int64_t)((arg2 + 24));
            x21 = (int64_t)((arg0 + 16));
            if (x21 != x8) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x28) : (x8 + 1));
                auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x18)) >> 1) : *(int64_t*)((char*)(arg2) + 0x20));
                sub_5afa28(x21, v4_1, v4_2);
            }
            sub_60fb50(x21, ".", 1);
            auto call_5_2 = strlen@plt(arg3);
            sub_60fb50(x21, arg3, call_5_2);
            auto call_5_4 = strlen@plt(arg4);
            sub_60fb50(x21, arg4, call_5_4);
            goto loc_175446c;
        }
        x24 = (int64_t)((arg0 + 8));
        loc_175446c:
        return (*(int64_t*)(x24) != 0);
        // 0x1754374..0x175448c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x175448c (16 bytes, 4 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_175448c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x8) != 0);
        // 0x175448c..0x175449c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17544ac (20 bytes, 5 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17544ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_JavaBase;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        return;
        // 0x17544ac..0x17544c0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x175455c (296 bytes, 74 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_175455c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(arg2) + 0x10) != 0) {
            loc_1754588: // loop header
            return x0;
        }
        *(int64_t*)((char*)(arg2) + 0x8) = arg1;
        auto vcall_2_1 = arg1->vfunc_6(arg3);
        x23 = (int64_t)(vcall_2_1);
        if (x23 != 0) {
            auto vcall_3_1 = arg1->vfunc_21(x23);
            arg1->vfunc_23(x23);
            *(int64_t*)((char*)(arg2) + 0x10) = vcall_3_1;
            auto call_3_3 = strlen@plt(arg3);
            auto call_3_4 = sub_5afa28((arg2 + 24), arg3, call_3_3);
            x0 = (int64_t)(call_3_4);
            if (*(int64_t*)((char*)(arg2) + 0x10) != 0) goto loc_1754644;
            goto loc_1754588;
        }
        auto vcall_5_1 = arg1->vfunc_228();
        x0 = (int64_t)(vcall_5_1);
        if ((((int32_t)(x0)) & 255) != 0) {
            auto vcall_6_1 = arg1->vfunc_16();
            x0 = (int64_t)(vcall_6_1);
        }
        if (*(int64_t*)((char*)(arg2) + 0x10) == 0) goto loc_1754588;
        loc_1754644:
        arg0->vfunc_2(arg1, arg2);
        return arg0->vfunc_3(arg1, arg2);
        // 0x175455c..0x1754684: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x175468c (372 bytes, 93 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_175468c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg3) + 0x10))) & 1) == 0) ? (arg3 + 17) : *(int64_t*)((char*)(arg3) + 0x20));
        __android_log_print@plt(4, "JavaBase", "New %s", v0_1);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg4) + 0x10);
        *(__int128*)(&local_0) = *(__int128*)(arg4);
        *(__int128*)(&local_20) = *(__int128*)(&local_0);
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        auto vcall_0_3 = arg1->vfunc_29(*(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg3) + 0x8), &local_20);
        x22 = (int64_t)(vcall_0_3);
        if (x22 != 0) {
            auto vcall_1_1 = arg1->vfunc_21(x22);
            arg1->vfunc_23(x22);
            x21 = (int64_t)(vcall_1_1);
            if (*(int64_t*)((char*)(arg0) + 0x8) != 0) {
                __android_log_print@plt(5, "JavaBase", "mJavaObject already defined what are you doing!");
                arg1->vfunc_22(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            __android_log_print@plt(4, "JavaBase", "mJavaObject <- %p", x21);
        }
        auto vcall_4_1 = arg1->vfunc_228();
        x0 = (int64_t)(vcall_4_1);
        if ((((int32_t)(x0)) & 255) != 0) {
            auto vcall_5_1 = arg1->vfunc_16();
            x0 = (int64_t)(vcall_5_1);
        }
        return x0;
        // 0x175468c..0x1754800: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24de560) ---
    //   [0] 0x154ba58  own implementation (rendered above); introduced by Sexy::MetricsManager; deleting destructor (calls operator delete)
    //   [1] 0x154bfb8  own implementation (rendered above); introduced by Sexy::MetricsManager
    //   [2] 0x8665cc  own implementation (rendered above); introduced by Sexy::MetricsManager
    //   [3] 0x154cdb8  own implementation (rendered above); introduced by Sexy::MetricsManager
    //   [4] 0x154ce44  own implementation (rendered above); introduced by Sexy::MetricsManager
    //   [5] 0x154ce50  own implementation (rendered above); introduced by Sexy::MetricsManager
    //   [6] 0x154ce5c  own implementation (rendered above); introduced by Sexy::MetricsManager
    //   [7] 0x154ce68  own implementation (rendered above); introduced by Sexy::MetricsManager
    //   [8] 0x154ce74  own implementation (rendered above); introduced by Sexy::MetricsManager
    //   [9] 0x154ce80  own implementation (rendered above); introduced by Sexy::MetricsManager
    //   [10] 0x866724  own implementation (rendered above); introduced by Sexy::MetricsManager
    //   [11] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::MetricsManager
    //   [12] 0x154e100  own implementation (rendered above); introduced by Sexy::MetricsManager
    //   [13] 0x154d860  own implementation (rendered above); introduced by Sexy::MetricsManager
};
