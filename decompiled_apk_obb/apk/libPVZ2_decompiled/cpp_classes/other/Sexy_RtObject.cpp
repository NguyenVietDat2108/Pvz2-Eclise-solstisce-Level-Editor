// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::RtObject | VTable: 0x24dfe80 (7 virtual slots) | type_info 0x24dff10
// C++ name: Sexy::RtObject
// Inheritance (RTTI primary bases): Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_RtObject {
public:
    // vtable[0] @ 0x1639ff4 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // strings: ["RtObject"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4440));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(72);
            sub_163a40c();
            *(int64_t*)(&g_data_0x25a4440) = call_1_1;
            call_1_1->vfunc_8("RtObject", 0, g_data_0x163a0a8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4440));
        }
        return x0;
        // 0x1639ff4..0x163a068: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x163a0b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x163a0b0..0x163a0b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x163b344 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x163b344..0x163b348: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1639f7c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1639f7c..0x1639f80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x163a0b8 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_0() /* Sexy::RtObject::vfunc_0 */;
        return vcall_0_1->vfunc_7(arg1);
        // 0x163a0b8..0x163a0ec: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x163a0ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x163a0ec..0x163a0f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x163a0f4 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto vcall_0_1 = this->vfunc_0() /* Sexy::RtObject::vfunc_0 */;
        x0 = (int64_t)(vcall_0_1);
        loc_163a114: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        if (x8 == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if (x0 != 0) goto loc_163a114;
            return x0;
        }
        return sub_1620d3c(x8, this, *(int64_t*)((char*)(arg1) + 0x8), (arg1 + 16), (arg1 + 40));
        // 0x163a0f4..0x163a150: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x92b33c (196 bytes, 49 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b33c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = eastl_gpEmptyBucketArray;
        *(int64_t*)((char*)(arg0) + 0x60) = eastl_gpEmptyBucketArray;
        *(double*)((char*)(arg0) + 0x40) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(double*)((char*)(arg0) + 0x78) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(uint8_t*)((char*)(arg0) + 0x8c) = 1;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)(call_0_1) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x25) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(arg0) = call_0_1;
        *(uint8_t*)((char*)(call_0_1) + 0x2d) = 0;
        return call_0_1;
        // 0x92b33c..0x92b400: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x92b704 (176 bytes, 44 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b7a0:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b7a0;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b7a0;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b7a0;
        // 0x92b704..0x92b7b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x92b7b4 (176 bytes, 44 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                        if (x0 != 0) {
                            auto call_6_1 = operator_delete_array@plt(x0);
                            x0 = (int64_t)(call_6_1);
                        }
                        x23 = (int64_t)(x24);
                    } while (x23 != 0);
                }
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                loc_92b850:
                return x0;
            }
            if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_92b850;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (x0 == 0) goto loc_92b850;
            return operator_delete_array@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_92b850;
        // 0x92b7b4..0x92b864: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14d0614 (780 bytes, 195 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d0614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x19 = 0;
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)((&local_8 | 1));
        x26 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        x27 = 0;
        x28 = (int64_t)((&local_20 | 1));
        loc_14d0688: // loop header
        x8 = (int64_t)(*(uint8_t*)(x26));
        x9 = (int64_t)((x26 + 0x1));
        loc_14d0690: // loop header
        if (((int32_t)x8) != 42) {
            if (((int32_t)x8) != 63) {
                if (((int32_t)x8) == 0) goto loc_14d0834;
                x10 = (int64_t)(*(uint8_t*)(x20));
                x27 = 0;
                if (((int32_t)(x10)) != 0) goto loc_14d06d4;
                goto loc_14d0854;
            }
            x10 = (int64_t)(*(uint8_t*)(x20));
            x27 = 1;
            if (((int32_t)(x10)) != 0) goto loc_14d06d4;
            goto loc_14d0854;
        }
        x10 = (int64_t)(*(uint8_t*)(x20));
        x19 = (int64_t)(x9);
        x27 = 2;
        if (((int32_t)(x10)) != 0) {
            loc_14d06d4:
            x11 = (int64_t)((((int32_t)x27) & 3));
            if (((int32_t)(x11)) != 2) {
                if (((int32_t)x11) == 1) goto loc_14d0680;
                if (((int32_t)x11) != 0) goto loc_14d0690;
                goto loc_14d0738;
            }
            x20 = (int64_t)((x20 + 0x1));
            if (((int32_t)(*(uint8_t*)(x20))) != ((int32_t)(*(uint8_t*)(x19)))) goto loc_14d0690;
            local_20 = 0;
            local_30 = 0;
            auto call_16_1 = strlen@plt(x19);
            x22 = (int64_t)(call_16_1);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d08bc;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)(x28);
                if (x22 != 0) goto loc_14d0770;
                goto loc_14d0780;
            }
            local_0 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((local_0 | 1));
            x24 = (int64_t)(call_22_1);
            loc_14d0770:
            memcpy@plt(x24, x19, x22);
            loc_14d0780:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            local_8 = 0;
            local_18 = 0;
            auto call_24_1 = strlen@plt(x20);
            x22 = (int64_t)(call_24_1);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d08c4;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)(x23);
                if (x22 != 0) goto loc_14d07e0;
                goto loc_14d07f0;
            }
            local_0 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            auto call_28_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((local_0 | 1));
            x24 = (int64_t)(call_28_1);
            loc_14d07e0:
            memcpy@plt(x24, x20, x22);
            loc_14d07f0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            auto call_30_1 = sub_14d0614(&local_20, &local_8, 0);
            x22 = (int64_t)(((int32_t)(call_30_1)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x26 = (int64_t)((((((int32_t)x22) & 1) == 0) ? x26 : (x26 + 1)));
            goto loc_14d0688;
        }
        loc_14d0854:
        x0 = 1;
        if ((((int32_t)x21) & 1) == 0) {
            if (((int32_t)x27) != 1) goto loc_14d0840;
            loc_14d086c: // loop header
            x8 = (int64_t)(*(uint8_t*)(x20));
            x9 = (int64_t)(*(uint8_t*)(x26));
            loc_14d0874:
            x0 = (int64_t)((((int32_t)x8) == ((int32_t)x9)));
        }
        loc_14d087c:
        return x0;
        loc_14d0680: // loop header
        x20 = (int64_t)((x20 + 1));
        x26 = (int64_t)((x26 + 1));
        goto loc_14d0688;
        loc_14d0738:
        x20 = (int64_t)((x20 + 1));
        x26 = (int64_t)((x26 + 1));
        if (((int32_t)x10) == ((int32_t)x8)) goto loc_14d0688;
        x0 = 0;
        if (((int32_t)x27) != 1) goto loc_14d0840;
        goto loc_14d086c;
        loc_14d0834:
        x0 = 1;
        if (((int32_t)x27) != 1) {
            loc_14d0840: // loop header
            if (((int32_t)x27) == 2) {
                x8 = (int64_t)(*(uint8_t*)(x20));
                x9 = (int64_t)(*(uint8_t*)(x19));
                goto loc_14d0874;
            }
            if (((int32_t)x0) == 0) goto loc_14d087c;
        }
        goto loc_14d086c;
        loc_14d08bc:
        throw_length_error_0x5ac64c(&local_20);
        loc_14d08c4:
        throw_length_error_0x5ac64c(&local_8);
        // 0x14d0614..0x14d0920: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 57 basic blocks (1 unwind)
    }

    // helper @ 0x14d7aac (252 bytes, 63 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d7aac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) != 0) goto loc_14d7b68;
            loc_14d7aec: // loop header
            x19 = (int64_t)((sret_x8 + 1));
            x20 = (int64_t)(((sret_x8 + 1) + ((uint64_t)(x8) >> 1)));
            if (x19 != (x19 + ((uint64_t)(x8) >> 1))) goto loc_14d7b78;
            goto loc_14d7b8c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14d7b4c;
                goto loc_14d7b5c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_8_1);
            loc_14d7b4c:
            auto call_9_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_14d7b5c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) == 0) goto loc_14d7aec;
            loc_14d7b68:
            x19 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            x20 = (int64_t)((*(int64_t*)((char*)(sret_x8) + 0x10) + *(int64_t*)((char*)(sret_x8) + 0x8)));
            if (x19 != (x19 + *(int64_t*)((char*)(sret_x8) + 0x8))) {
                loc_14d7b78: // loop header
                auto call_12_1 = tolower@plt(*(uint8_t*)(x19));
                *(uint8_t*)(x19) = ((int32_t)(call_12_1));
                x0 = (int64_t)(call_12_1);
                x19 = (int64_t)((x19 + 0x1));
                if (x20 != x19) goto loc_14d7b78;
            }
            loc_14d7b8c:
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14d7aac..0x14d7ba8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14ea3e0 (2320 bytes, 580 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ea3e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0;
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 24);
        *(int64_t*)((char*)(arg0) + 0x20) = (arg0 + 24);
        sub_14dc620((arg0 + 56));
        *(int64_t*)((char*)(arg0) + 0x50) = (arg0 + 80);
        *(int64_t*)((char*)(arg0) + 0x58) = (arg0 + 80);
        sub_14dc620((arg0 + 112));
        *(int64_t*)((char*)(arg0) + 0x88) = (arg0 + 136);
        *(int64_t*)((char*)(arg0) + 0x90) = (arg0 + 136);
        sub_14dc620((arg0 + 168));
        *(int64_t*)((char*)(arg0) + 0xc0) = (arg0 + 192);
        *(int64_t*)((char*)(arg0) + 0xc8) = (arg0 + 192);
        sub_14dc620((arg0 + 224));
        *(__int128*)((arg0 + 0xf8)) = 0.0;
        *(int32_t*)((char*)((arg0 + 0xf8)) + 0x38) = 0;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0x10) = 0.0;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0x20) = 0.0;
        *(int32_t*)(((arg0 + 0xf8) + 0x30)) = 0;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0x50) = 0.0;
        *(uint16_t*)((char*)((arg0 + 0xf8)) + 0x60) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x40) = g_data_0x1c48058;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x48) = 0;
        *(int32_t*)((char*)((arg0 + 0xf8)) + 0x68) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x70) = g_data_0x1c48058;
        *(int64_t*)(((arg0 + 0xf8) + 0x78)) = 0;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0x80) = 0.0;
        *(__int128*)(((arg0 + 0xf8) + 0x98)) = 0.0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x90) = ((arg0 + 0xf8) + 0x98);
        *(__int128*)(((arg0 + 0xf8) + 0xa8)) = 0.0;
        *(int32_t*)((char*)((arg0 + 0xf8)) + 0xc8) = 0x3f800000;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0xb8) = 0.0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xd0) = &vtable_Sexy_Event1_Sexy_RtId_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xd8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xe0) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xe8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xf0) = &vtable_Sexy_Event1_Sexy_RtId_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xf8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x100) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x108) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x110) = &vtable_Sexy_Event1_Sexy_RtId_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x118) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x120) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x128) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x130) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x138) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x140) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x148) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x150) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x158) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x160) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x168) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x170) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x178) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x180) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x188) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x190) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x198) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x1a0) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x1a8) = 0;
        local_50 = 0;
        local_58 = 0;
        local_68 = 0;
        local_78 = 0;
        sub_14eacf0(((arg0 + 0xf8) + 0x30), ((arg2 == 0) ? &local_50 : arg2));
        x21 = (int64_t)((arg0 + 24));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) == 0) {
            sprintf@plt(&local_88, "%d", *(int32_t*)(arg0));
            local_20 = 0;
            local_30 = 0;
            auto call_1_2 = strlen@plt(&local_88);
            x20 = (int64_t)(call_1_2);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14ea86c;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_14ea5b8;
                goto loc_14ea5c8;
            }
            auto call_5_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_5_1);
            loc_14ea5b8:
            memcpy@plt(x21, &local_88, x20);
            loc_14ea5c8:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            sub_14cf60c(&local_20, /* sret_x8= */ &local_38);
            auto call_7_2 = sub_14d8788();
            auto call_7_3 = sub_14d8934(call_7_2, ((((local_38) & 1) == 0) ? (&local_38 | 4) : x21));
            auto call_7_4 = sub_14d8788();
            sub_14d89c4(call_7_4, ((int32_t)(((int32_t)(call_7_3)))));
            auto call_7_6 = sub_14d8788();
            sub_14d896c(call_7_6, ((int32_t)(((int32_t)(call_7_3)))));
            x21 = (int64_t)(((int32_t)(call_7_3)));
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) != ((int32_t)(x21))) {
                auto call_8_1 = sub_14d8788();
                sub_14d89ec(call_8_1, *(int32_t*)((char*)(arg0) + 0x130));
                *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)x21);
                auto call_8_3 = sub_14d8788();
                sub_14d89c4(call_8_3, *(int32_t*)((char*)(arg0) + 0x130));
                auto call_8_5 = sub_14d8788();
                auto call_8_6 = sub_14d896c(call_8_5, *(int32_t*)((char*)(arg0) + 0x130));
                *(int64_t*)((char*)(arg0) + 0x138) = call_8_6;
            }
            auto call_9_1 = sub_14d8788();
            sub_14d89ec(call_9_1, ((int32_t)x21));
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_88 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, "$", 1);
        auto call_13_2 = sub_14d8788();
        auto call_13_3 = sub_14d896c(call_13_2, *(int32_t*)((char*)(arg0) + 0x130));
        auto call_13_4 = wcslen@plt(call_13_3);
        sub_5b7308(&local_88, call_13_3, call_13_4);
        auto call_13_6 = sub_14d8788();
        auto call_13_7 = sub_14d8934(call_13_6, ((((local_88) & 1) == 0) ? (&local_88 | 4) : x21));
        auto call_13_8 = sub_14d8788();
        sub_14d89c4(call_13_8, ((int32_t)(((int32_t)(call_13_7)))));
        auto call_13_10 = sub_14d8788();
        sub_14d896c(call_13_10, ((int32_t)(((int32_t)(call_13_7)))));
        x21 = (int64_t)(((int32_t)(call_13_7)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) != ((int32_t)(x21))) {
            auto call_14_1 = sub_14d8788();
            sub_14d89ec(call_14_1, *(int32_t*)((char*)(arg0) + 0x130));
            *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)x21);
            auto call_14_3 = sub_14d8788();
            sub_14d89c4(call_14_3, *(int32_t*)((char*)(arg0) + 0x130));
            auto call_14_5 = sub_14d8788();
            auto call_14_6 = sub_14d896c(call_14_5, *(int32_t*)((char*)(arg0) + 0x130));
            *(int64_t*)((char*)(arg0) + 0x138) = call_14_6;
        }
        auto call_15_1 = sub_14d8788();
        sub_14d89ec(call_15_1, ((int32_t)x21));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
        x21 = (int64_t)(*(int32_t*)(arg0));
        if (x20 == 0) {
            auto call_16_1 = operator_new@plt(224);
            *(int32_t*)((char*)(call_16_1) + 0x58) = 0x3f800000;
            *(int64_t*)((char*)(call_16_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x98) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xb0) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xb8) = 0;
            *(__int128*)((char*)(call_16_1) + 0x48) = 0.0;
            *(__int128*)((char*)(call_16_1) + 0x38) = 0.0;
            *(__int128*)((char*)(call_16_1) + 0x10) = 0.0;
            *(__int128*)((char*)(call_16_1) + 0x20) = 0.0;
            *(__int128*)(call_16_1) = 0.0;
            *(__int128*)((char*)(call_16_1) + 0x70) = 0.0;
            *(int64_t*)((char*)(call_16_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_16_1) + 0x68) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_16_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_16_1) + 0xa8) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_16_1) + 0xc8) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xd0) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xd8) = 0;
            gettimeofday@plt(&local_38, 0);
            auto v16_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_40) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
            *(int64_t*)((char*)(x22) + 0xa18) = call_16_1;
            *(int32_t*)((char*)(call_16_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v16_3) >> 4))) + (((int32_t)(local_38)) * 1000))));
            *(int64_t*)(&g_data_0x2599a10) = call_16_1;
            x20 = (int64_t)(call_16_1);
        }
        local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))));
        auto call_17_1 = sub_14eae84((x20 + 56), &local_38);
        *(int32_t*)(call_17_1) = ((int32_t)x21);
        sub_14eb07c(arg0, 1);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        auto call_21_1 = sub_14d8788();
        auto call_21_2 = sub_14d89ec(call_21_1, local_58);
        x0 = (int64_t)(call_21_2);
        return x0;
        loc_14ea86c:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14ea3e0..0x14eacf0: 580 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 110 basic blocks (12 unwind)
    }

    // helper @ 0x14f22a0 (460 bytes, 115 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14f22a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_4 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x21 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x23 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + (x23 << 3)));
                if (x24 != 0) {
                    do {
                        x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x24 = (int64_t)(x25);
                    } while (x24 != 0);
                }
                *(int64_t*)((char*)(x22) + (x23 << 3)) = 0;
                x23 = (int64_t)((x23 + 1));
            } while (x23 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (x21 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x23 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + (x23 << 3)));
                if (x24 != 0) {
                    do {
                        x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x24 = (int64_t)(x25);
                    } while (x24 != 0);
                }
                *(int64_t*)((char*)(x22) + (x23 << 3)) = 0;
                x23 = (int64_t)((x23 + 1));
            } while (x23 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        local_4 = 0x4e4f5452;
        sub_14f8794(*(int64_t*)(arg0), &local_4, 4);
        local_4 = 1;
        sub_14f8794(*(int64_t*)(arg0), &local_4, 2);
        local_4 = 0;
        auto call_18_3 = sub_14f8794(*(int64_t*)(arg0), &local_4, 2);
        x0 = (int64_t)(call_18_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_14f2468;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v21_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            auto call_23_1 = sub_5b25a8();
            x0 = (int64_t)(call_23_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        *(int64_t*)((char*)(arg0) + 0x10) = (x8 + 1);
        auto v24_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v24_1;
        return x0;
        loc_14f2468:
        throw_length_error_0x5ac8b8();
        // 0x14f22a0..0x14f246c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x14f38d0 (252 bytes, 63 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f38d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3)) < (uint64_t)(x1)) {
            if (((uint64_t)(x1) >> 61) != 0) goto loc_14f3978;
            auto call_2_1 = operator_new@plt((x1 << 3));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x19));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)((call_2_1 + (x1 << 3)));
            x24 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x19)));
            if (x21 >= 1) {
                auto call_3_1 = memcpy@plt(x22, x19, x21);
                x0 = (int64_t)(call_3_1);
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
        }
        return x0;
        loc_14f3978:
        auto call_7_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_7_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_7_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_7_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x14f38d0..0x14f39cc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14f6b84 (396 bytes, 99 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f6b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0x555555555555555;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_14f6d00;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_14f6c0c: // loop header
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x14) = *(__int128*)((char*)(arg1) + 0x14);
            *(int64_t*)((x0 + (x24 * 48))) = &vtable_Sexy_Delegate1_Sexy_RtDbTable_const;
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x24 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x24 * 48)));
            x9 = (int64_t)((x0 + (x23 * 48)));
            x10 = (int64_t)(((x0 + (x24 * 48)) + 48));
            x11 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_RtDbTable_const);
            if (x22 != x20) {
                x12 = 0;
                x13 = (int64_t)((x20 - x22));
                x14 = (int64_t)(&vtable_Sexy_DelegateBase);
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x14;
                    *(__int128*)((char*)((x8 + x12)) - 0x1c) = *(__int128*)((char*)((x22 + x12)) - 0x1c);
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x11;
                    *(__int128*)((char*)((x8 + x12)) - 0x28) = *(__int128*)((char*)((x22 + x12)) - 0x28);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x22 + x12)) - 0x8);
                    x12 = (int64_t)((x12 - 48));
                } while (x13 != x12);
                *(int64_t*)(arg0) = (x8 + x12);
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 != x20) {
                    do {
                        auto vcall_8_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                        x0 = (int64_t)(vcall_8_1);
                        x21 = (int64_t)((x21 - 0x30));
                    } while (x20 != x21);
                }
                if (x20 == 0) {
                    loc_14f6cec:
                    return x0;
                }
                loc_14f6cc8: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) goto loc_14f6cc8;
            goto loc_14f6cec;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_14f6d00:
        x0 = 0;
        goto loc_14f6c0c;
        // 0x14f6b84..0x14f6d10: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14f82e0 (376 bytes, 94 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f82e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 3) + arg1)) >> 61) != 0) goto loc_14f843c;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_14f83b4;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 2)));
            if (x26 == 0) goto loc_14f8434;
            if (((uint64_t)(x26) >> 61) == 0) goto loc_14f83b8;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_14f841c:
        return x0;
        loc_14f83b4:
        x26 = 0x1fffffffffffffff;
        loc_14f83b8:
        auto call_9_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_9_1);
        loc_14f83c4: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 3)));
        x25 = (int64_t)((x23 + (x26 << 3)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_14f841c;
        loc_14f8434:
        x23 = 0;
        goto loc_14f83c4;
        loc_14f843c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x14f82e0..0x14f8458: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1620b9c (416 bytes, 104 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1620b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (*(int64_t*)((char*)(x20) + 0x98) != 0) {
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + 0x60) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) == 0) goto loc_1620c50;
            }
            *(int64_t*)((char*)(x22) + 0x18) = arg2;
            x22->vfunc_0(arg1, ((*(int64_t*)(x3) == *(int64_t*)((char*)(x3) + 0x8)) ? 0 : *(int64_t*)(x3)));
            *(int64_t*)((char*)(x22) + 0x18) = *(int64_t*)((char*)(x22) + 0x18);
            loc_1620c18: // loop header
            x0 = 1;
            goto loc_1620c24;
        }
        x0 = 0;
        loc_1620c24:
        return x0;
        loc_1620c50:
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x23 = (int64_t)((*(int64_t*)((char*)(x3) + 0x8) - *(int64_t*)(x3)));
        x24 = (int64_t)(*(int64_t*)(x3));
        if (x23 != 0) {
            x26 = (int64_t)(((int64_t)(x23) >> 4));
            if (((uint64_t)(x26) >> 60) != 0) goto loc_1620cfc;
            auto call_10_1 = operator_new@plt(x23);
            local_20 = (int64_t)((call_10_1 + (x26 << 4)));
            x22 = (int64_t)(call_10_1);
            if (x23 < 1) goto loc_1620cb0;
            memcpy@plt(x22, x24, x23);
            local_18 = (int64_t)((x22 + x23));
            goto loc_1620cb0;
        }
        x22 = 0;
        loc_1620cb0:
        sub_1622e10(&local_10, x22, sp);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x98)))->vfunc_0(arg1, local_10);
        x0 = (int64_t)(local_10);
        if (x0 == 0) goto loc_1620c18;
        local_18 = (int64_t)(x0);
        operator_delete@plt(x0);
        goto loc_1620c18;
        loc_1620cfc:
        throw_length_error_0x5ac8b8(&local_10);
        // 0x1620b9c..0x1620d3c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x1620d3c (4432 bytes, 1108 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1620d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_174 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_68 = (int64_t)(arg4);
        local_58 = (int64_t)(arg1);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(__tp_idr_el0());
        x23 = (int64_t)(arg0);
        x25 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x25) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x3);
            x23 = (int64_t)(*(int64_t*)(arg2));
            x24 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x24)) != 0) {
                auto call_2_1 = sub_14feb00(x23, ((int32_t)x24));
                if (((call_2_1) & 1) != 0) {
                    local_e8 = (int64_t)(((int32_t)x24));
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x23) + 0x20))) goto loc_1620df0;
                    *(int64_t*)(x8) = local_e8;
                    *(int64_t*)((char*)(x23) + 0x18) = (*(int64_t*)((char*)(x23) + 0x18) + 8);
                    goto loc_1620dfc;
                }
            }
            x19 = 0;
            goto loc_1621b20;
        }
        sub_604a58(*(int64_t*)((char*)(arg2) + 0x8), x3);
        loc_1620e00:
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        x9 = (int64_t)((*(int64_t*)((char*)(x23) + 0x1c8) - *(int64_t*)((char*)(x23) + 0x1c0)));
        x10 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0x1c8) - *(int64_t*)((char*)(x23) + 0x1c0))) >> 3));
        x24 = (int64_t)((*(int64_t*)((char*)(x23) + 0x200) - *(int64_t*)((char*)(x23) + 0x1f8)));
        x26 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0x200) - *(int64_t*)((char*)(x23) + 0x1f8))) >> 3));
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            x11 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18));
            x22 = (int64_t)(*(int64_t*)(arg2));
            if (*(int64_t*)((char*)(x22) + 0x10) == x11) goto loc_16212e4;
            local_68 = (int64_t)(*(int32_t*)((char*)(x11) - 0x8));
            if (((int32_t)x10) != 0) goto loc_16212ec;
            goto loc_1621434;
        }
        x11 = (int64_t)(*(int64_t*)(local_68));
        x12 = (int64_t)(*(int64_t*)((char*)(local_68) + 0x8));
        if (x11 != x12) {
            local_20 = (int64_t)((((int64_t)((x12 - x11)) >> 3) * 0xaaaaaaaaaaaaaaab));
            local_28 = (int64_t)(x26);
            if (((int32_t)x10) != 0) {
                local_48 = (int64_t)((local_20 & 0xffffffff));
                local_38 = 0;
                local_40 = (int64_t)((&local_e8 | 1));
                local_10 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
                if (((int32_t)(local_20)) != 0) {
                    loc_1620ea8: // loop header
                    x19 = 0;
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + (local_38 << 3)));
                    x22 = 0;
                    x23 = (int64_t)((*(int64_t*)((char*)(x8) + (local_38 << 3)) + 73));
                    x28 = (int64_t)((*(int64_t*)((char*)(x8) + (local_38 << 3)) + 72));
                    loc_1620ec0: // loop header
                    x20 = (int64_t)(*(int64_t*)(local_68));
                    x24 = (int64_t)(x23);
                    if ((((int32_t)(*(uint8_t*)(x28))) & 1) != 0) {
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    }
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    auto call_19_1 = strlen@plt(x24);
                    x25 = (int64_t)(call_19_1);
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1621b54;
                    x26 = (int64_t)((x20 + x22));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        local_e8 = (int64_t)(((int32_t)((x25 << 1))));
                        if (x25 != 0) goto loc_1620f34;
                        goto loc_1620f44;
                    }
                    auto call_23_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    local_e8 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
                    x27 = (int64_t)(call_23_1);
                    loc_1620f34:
                    memcpy@plt(x27, x24, x25);
                    loc_1620f44:
                    *(uint8_t*)((char*)(x27) + x25) = 0;
                    auto call_25_1 = sub_14d0614(x26, &local_e8, 0);
                    x24 = (int64_t)(((int32_t)(call_25_1)));
                    if (((local_e8) & 1) != 0) {
                        operator_delete@plt(local_f8);
                    }
                    if ((((int32_t)x24) & 1) == 0) {
                        x19 = (int64_t)((x19 + 1));
                        x22 = (int64_t)((x22 + 24));
                        if ((uint64_t)(x19) < (uint64_t)(local_48)) goto loc_1620ec0;
                        goto loc_1621010;
                    }
                    if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                        local_e8 = 0;
                        local_f0 = 0;
                        local_f8 = 0;
                    } else {
                        local_e8 = 0;
                        local_f0 = 0;
                        local_f8 = 0;
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                        if (x23 == 0) goto loc_1620fcc;
                    }
                    auto call_33_1 = strlen@plt(x23);
                    sub_5afa28(&local_e8, x23, call_33_1);
                    loc_1620fcc:
                    ((RtObject*)(*(int64_t*)((char*)(x21) + 0x78)))->vfunc_11((local_58 + *(int32_t*)((char*)(x21) + 0x74)), x19, &local_e8);
                    if (((local_e8) & 1) != 0) {
                        operator_delete@plt(local_f8);
                    }
                }
                loc_1621010:
                local_38 = (int64_t)((local_38 + 1));
                if ((uint64_t)((local_38 + 1)) < (uint64_t)(local_10)) goto loc_1621004;
            }
            if (((int32_t)(local_28)) == 0) goto loc_1621acc;
            local_40 = (int64_t)(((int32_t)(((local_58 == 0) ? 16 : 48))));
            local_48 = (int64_t)((&local_e8 | 1));
            local_38 = (int64_t)((&local_70 | 1));
            x19 = 0;
            x27 = (int64_t)((local_20 & 0xffffffff));
            x28 = (int64_t)((((uint64_t)(local_18) >> 3) & 0xffffffff));
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x1f8)) + (x19 << 3)));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x70))) & (1ULL << 7)) == 0) {
                    x26 = (int64_t)((x21 + 0x48));
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                        x23 = (int64_t)((x26 + 1));
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    }
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    auto call_44_1 = strlen@plt(x23);
                    x24 = (int64_t)(call_44_1);
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1621b54;
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_e8 = (int64_t)(((int32_t)((x24 << 1))));
                        if (x24 != 0) goto loc_16210f8;
                        goto loc_1621108;
                    }
                    auto call_48_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_e8 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                    x25 = (int64_t)(call_48_1);
                    loc_16210f8:
                    memcpy@plt(x25, x23, x24);
                    loc_1621108:
                    *(uint8_t*)((char*)(x25) + x24) = 0;
                    sub_14d7aac(&local_e8, /* sret_x8= */ &local_a0);
                    if (((local_e8) & 1) != 0) {
                        operator_delete@plt(local_f8);
                    }
                    if (((int32_t)(local_20)) != 0) {
                        x20 = 0;
                        x22 = 0;
                        loc_1621138: // loop header
                        auto call_54_1 = sub_14d0614((*(int64_t*)(local_68) + x20), &local_a0, 0);
                        if (((call_54_1) & 1) == 0) {
                            x20 = (int64_t)((x20 + 24));
                            x22 = (int64_t)((x22 + 1));
                            if ((uint64_t)(x22) < (uint64_t)(x27)) goto loc_1621138;
                            goto loc_16212c0;
                        }
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
                        if (x23 != 0) {
                            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x70));
                            if ((((int32_t)(x8)) & (1ULL << 6)) != 0) {
                                if (((int32_t)((((int32_t)x8) & ((int32_t)(local_40))))) != 0) {
                                    local_88 = 0;
                                    local_90 = 0;
                                    local_98 = 0;
                                    x22 = (int64_t)(*(int64_t*)((char*)(local_50) + 0x8));
                                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                                        x25 = (int64_t)((x26 + 1));
                                    } else {
                                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                                    }
                                    local_70 = 0;
                                    local_78 = 0;
                                    local_80 = 0;
                                    auto call_63_1 = strlen@plt(x25);
                                    x26 = (int64_t)(call_63_1);
                                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_1621b60;
                                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                                        local_70 = (int64_t)(((int32_t)((x26 << 1))));
                                        if (x26 != 0) goto loc_1621200;
                                        goto loc_1621210;
                                    }
                                    auto call_67_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                                    local_70 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                                    x20 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
                                    x24 = (int64_t)(call_67_1);
                                    loc_1621200:
                                    memcpy@plt(x24, x25, x26);
                                    loc_1621210:
                                    *(uint8_t*)((char*)(x24) + x26) = 0;
                                    sub_1621ea8(&local_e8, 0, 0, x22, &local_88, &local_70);
                                    if (((local_70) & 1) != 0) {
                                        operator_delete@plt(local_80);
                                    }
                                    if (((local_88) & 1) != 0) {
                                        operator_delete@plt(local_98);
                                    }
                                    local_70 = 6;
                                    local_88 = 0;
                                    local_90 = 0;
                                    local_98 = 0;
                                    local_78 = (int64_t)(&local_e8);
                                    sub_16313b4(&local_88, &local_70, /* sret_x8= */ &local_e8);
                                    local_70 = 0;
                                    local_78 = 0;
                                    sub_1620b9c(x23, &local_70, local_58, &local_88);
                                    x0 = (int64_t)(local_88);
                                    if (x0 != 0) {
                                        local_90 = (int64_t)(x0);
                                        operator_delete@plt(x0);
                                    }
                                    if (((local_118) & 1) != 0) {
                                        operator_delete@plt(local_128);
                                    }
                                    if (((local_f8) & 1) != 0) {
                                        operator_delete@plt(local_108);
                                    }
                                }
                            }
                        }
                    }
                    loc_16212c0:
                    if (((local_a0) & 1) != 0) {
                        operator_delete@plt(local_b0);
                    }
                }
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(x19) < (uint64_t)(x28));
            goto loc_1621acc;
        }
        if (((int32_t)x10) != 0) {
            x19 = 0;
            x20 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
            loc_162189c:
            int64_t prev_x8_185 = x8;
            x8 = (int64_t)((*(int64_t*)((char*)(x8) + (x19 << 3)) + 0x48));
            x21 = (int64_t)(*(int64_t*)((char*)(prev_x8_185) + (x19 << 3)));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_e8 = 0;
                local_f0 = 0;
                local_f8 = 0;
                x22 = (int64_t)((x8 + 1));
            } else {
                local_e8 = 0;
                local_f0 = 0;
                local_f8 = 0;
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                if (x22 == 0) goto loc_16218e4;
            }
            auto call_188_1 = strlen@plt(x22);
            sub_5afa28(&local_e8, x22, call_188_1);
            loc_16218e4:
            ((RtObject*)(*(int64_t*)((char*)(x21) + 0x78)))->vfunc_11((local_58 + *(int32_t*)((char*)(x21) + 0x74)), x25, &local_e8);
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            x19 = (int64_t)((x19 + 1));
            if ((uint64_t)(x19) < (uint64_t)(x20)) goto loc_1621898;
        }
        if (((int32_t)x26) != 0) {
            local_68 = (int64_t)((&local_88 | 1));
            x19 = 0;
            x20 = 6;
            x27 = (int64_t)((((uint64_t)(x24) >> 3) & 0xffffffff));
            x28 = (int64_t)(((local_58 == 0) ? 16 : 48));
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x1f8)) + (x19 << 3)));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) & (1ULL << 7)) == 0) {
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x78));
                    if (x22 != 0) {
                        x9 = (int64_t)(*(int32_t*)((char*)(x22) + 0x70));
                        if ((((int32_t)(x9)) & (1ULL << 6)) != 0) {
                            if (((int32_t)((((int32_t)x9) & ((int32_t)x28)))) != 0) {
                                local_a0 = 0;
                                local_a8 = 0;
                                local_b0 = 0;
                                x9 = (int64_t)((x8 + 0x48));
                                x23 = (int64_t)(*(int64_t*)((char*)(local_50) + 0x8));
                                if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                                    x24 = (int64_t)((x9 + 1));
                                } else {
                                    x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
                                }
                                local_88 = 0;
                                local_90 = 0;
                                local_98 = 0;
                                auto call_201_1 = strlen@plt(x24);
                                x25 = (int64_t)(call_201_1);
                                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1621b70;
                                if ((uint64_t)(x25) < (uint64_t)(23)) {
                                    local_88 = (int64_t)(((int32_t)((x25 << 1))));
                                    if (x25 != 0) goto loc_1621a04;
                                    goto loc_1621a14;
                                }
                                auto call_205_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                                local_88 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                                x20 = 6;
                                x26 = (int64_t)(call_205_1);
                                loc_1621a04:
                                memcpy@plt(x26, x24, x25);
                                loc_1621a14:
                                *(uint8_t*)((char*)(x26) + x25) = 0;
                                sub_1621ea8(&local_e8, 0, 0, x23, &local_a0, &local_88);
                                if (((local_88) & 1) != 0) {
                                    operator_delete@plt(local_98);
                                }
                                if (((local_a0) & 1) != 0) {
                                    operator_delete@plt(local_b0);
                                }
                                local_a0 = 0;
                                local_a8 = 0;
                                local_b0 = 0;
                                local_88 = (int64_t)(((int32_t)x20));
                                sub_16313b4(&local_a0, &local_88);
                                local_88 = 0;
                                local_90 = 0;
                                sub_1620b9c(x22, &local_88, local_58, &local_a0);
                                x0 = (int64_t)(local_a0);
                                if (x0 != 0) {
                                    local_a8 = (int64_t)(x0);
                                    operator_delete@plt(x0);
                                }
                                if (((local_118) & 1) != 0) {
                                    operator_delete@plt(local_128);
                                }
                                if (((local_f8) & 1) != 0) {
                                    operator_delete@plt(local_108);
                                }
                            }
                        }
                    }
                }
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(x19) < (uint64_t)(x27));
        }
        loc_1621acc:
        x9 = (int64_t)(local_50);
        if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x10))) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(x9)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(x9)) + 0x18) - 8);
            x19 = 1;
        } else {
            *(int64_t*)((char*)(*(int64_t*)((char*)(x9) + 0x8)) + 0x10) = (*(int64_t*)((char*)(*(int64_t*)((char*)(x9) + 0x8)) + 0x10) - 1);
            local_e8 = 255;
            sub_14f8794(*(int64_t*)(*(int64_t*)((char*)(x9) + 0x8)), &local_e8, 1);
            x19 = 1;
        }
        loc_1621b20:
        return ((int32_t)x19);
        loc_1620df0:
        sub_5b2bb0((x23 + 16), &local_e8);
        loc_1620dfc:
        goto loc_1620e00;
        loc_1621004: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        if (((int32_t)(local_20)) != 0) goto loc_1620ea8;
        goto loc_1621010;
        loc_16212e4:
        local_68 = 0;
        if (((int32_t)x10) != 0) {
            loc_16212ec:
            x19 = 0;
            x21 = (int64_t)((&local_e8 | 1));
            x27 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
            loc_1621304:
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + (x19 << 3)));
            x28 = (int64_t)((*(int64_t*)((char*)(x8) + (x19 << 3)) + 0x48));
            if ((((int32_t)(*(uint8_t*)((x23 + 0x48)))) & 1) == 0) {
                x24 = (int64_t)((x28 + 1));
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x58));
            }
            local_e8 = 0;
            local_f0 = 0;
            local_f8 = 0;
            auto call_90_1 = strlen@plt(x24);
            x25 = (int64_t)(call_90_1);
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1621b54;
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_e8 = (int64_t)(((int32_t)((x25 << 1))));
                x26 = (int64_t)(x21);
                if (x25 != 0) goto loc_1621378;
                goto loc_1621388;
            }
            auto call_94_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_e8 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x20 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            x26 = (int64_t)(call_94_1);
            loc_1621378:
            memcpy@plt(x26, x24, x25);
            loc_1621388:
            *(uint8_t*)((char*)(x26) + x25) = 0;
            auto call_96_1 = sub_14fec50(x22, local_68, &local_e8);
            x24 = (int64_t)(((int32_t)(call_96_1)));
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            if (((int32_t)x24) != 0) {
                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    x24 = (int64_t)((x28 + 1));
                } else {
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x58));
                    if (x24 == 0) goto loc_16213f4;
                }
                auto call_102_1 = strlen@plt(x24);
                sub_5afa28(&local_e8, x24, call_102_1);
                loc_16213f4:
                ((RtObject*)(*(int64_t*)((char*)(x23) + 0x78)))->vfunc_11((local_58 + *(int32_t*)((char*)(x23) + 0x74)), local_50, &local_e8);
                if (((local_e8) & 1) != 0) {
                    operator_delete@plt(local_f8);
                }
            }
            x19 = (int64_t)((x19 + 1));
            if ((uint64_t)(x19) < (uint64_t)(x27)) goto loc_1621300;
        }
        loc_1621434:
        if (((int32_t)(local_28)) != 0) {
            local_48 = (int64_t)((&local_e8 | 1));
            local_40 = (int64_t)(((int32_t)(((local_58 == 0) ? 16 : 48))));
            local_38 = (int64_t)((&local_88 | 1));
            x19 = 0;
            x28 = (int64_t)((((uint64_t)(local_18) >> 3) & 0xffffffff));
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x1f8)) + (x19 << 3)));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x70))) & (1ULL << 7)) == 0) {
                    x27 = (int64_t)((x21 + 0x48));
                    if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                        x25 = (int64_t)((x27 + 1));
                    } else {
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    }
                    local_e8 = 0;
                    local_f0 = 0;
                    local_f8 = 0;
                    auto call_112_1 = strlen@plt(x25);
                    x26 = (int64_t)(call_112_1);
                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_1621b54;
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        local_e8 = (int64_t)(((int32_t)((x26 << 1))));
                        if (x26 != 0) goto loc_16214f8;
                        goto loc_1621508;
                    }
                    auto call_116_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    local_e8 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
                    x24 = (int64_t)(call_116_1);
                    loc_16214f8:
                    memcpy@plt(x24, x25, x26);
                    loc_1621508:
                    *(uint8_t*)((char*)(x24) + x26) = 0;
                    auto call_118_1 = sub_14fec50(x22, local_68, &local_e8);
                    x24 = (int64_t)(((int32_t)(call_118_1)));
                    if (((local_e8) & 1) != 0) {
                        operator_delete@plt(local_f8);
                    }
                    if (((int32_t)x24) != 0) {
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
                        if (x25 != 0) {
                            x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x70));
                            if ((((int32_t)(x8)) & (1ULL << 6)) != 0) {
                                if (((int32_t)((((int32_t)x8) & ((int32_t)(local_40))))) != 0) {
                                    sub_92b33c(&local_e8);
                                    sub_14f22a0(&local_e8);
                                    local_a0 = 0;
                                    local_a8 = 0;
                                    local_b0 = 0;
                                    sub_5afa28(&local_a0, "returns", 7);
                                    sub_604a58(&local_e8, &local_a0);
                                    if (((local_a0) & 1) != 0) {
                                        operator_delete@plt(local_b0);
                                    }
                                    x23 = (int64_t)(x28);
                                    x26 = (int64_t)(*(int64_t*)(local_50));
                                    if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                                        x27 = (int64_t)((x27 + 1));
                                    } else {
                                        x27 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                                    }
                                    local_88 = 0;
                                    local_90 = 0;
                                    local_98 = 0;
                                    auto call_129_1 = strlen@plt(x27);
                                    x28 = (int64_t)(call_129_1);
                                    if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_1621b68;
                                    if ((uint64_t)(x28) < (uint64_t)(23)) {
                                        local_88 = (int64_t)(((int32_t)((x28 << 1))));
                                        if (x28 != 0) goto loc_1621610;
                                        goto loc_1621620;
                                    }
                                    auto call_133_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
                                    local_88 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
                                    x20 = (int64_t)(((x28 + 16) & 0xfffffffffffffff0));
                                    x24 = (int64_t)(call_133_1);
                                    loc_1621610:
                                    memcpy@plt(x24, x27, x28);
                                    loc_1621620:
                                    *(uint8_t*)((char*)(x24) + x28) = 0;
                                    local_70 = 0;
                                    local_78 = 0;
                                    local_80 = 0;
                                    local_70 = 10754;
                                    sub_1621ea8(&local_a0, 1, x26, &local_e8, &local_88, &local_70);
                                    if (((local_70) & 1) != 0) {
                                        operator_delete@plt(local_80);
                                    }
                                    x28 = (int64_t)(x23);
                                    if (((local_88) & 1) != 0) {
                                        operator_delete@plt(local_98);
                                    }
                                    local_70 = 6;
                                    local_88 = 0;
                                    local_90 = 0;
                                    local_98 = 0;
                                    local_78 = (int64_t)(&local_a0);
                                    sub_16313b4(&local_88, &local_70, /* sret_x8= */ &local_a0);
                                    local_70 = 0;
                                    local_78 = 0;
                                    sub_1620b9c(x25, &local_70, local_58, &local_88);
                                    x0 = (int64_t)(local_88);
                                    if (x0 != 0) {
                                        local_90 = (int64_t)(x0);
                                        operator_delete@plt(x0);
                                    }
                                    if (((local_d0) & 1) != 0) {
                                        operator_delete@plt(local_e0);
                                    }
                                    if (((local_b0) & 1) != 0) {
                                        operator_delete@plt(local_c0);
                                    }
                                    local_f8 = (int64_t)((local_f8 - 1));
                                    local_a0 = 255;
                                    sub_14f8794(local_e8, &local_a0, 1);
                                    local_f8 = (int64_t)((local_f8 - 1));
                                    local_a0 = 255;
                                    sub_14f8794(local_e8, &local_a0, 1);
                                    local_a0 = (int64_t)(((int32_t)(0x454e4f44 /* 3300.954f */)));
                                    sub_14f8794(local_e8, &local_a0, 4);
                                    if (((int32_t)(local_174)) != 0) {
                                        if (x24 != 0) {
                                            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                                            if (x0 != 0) {
                                                *(int64_t*)((char*)(x24) + 0x18) = x0;
                                                operator_delete@plt(x0);
                                            }
                                            operator_delete@plt(x24);
                                        }
                                    }
                                    if (x20 != 0) {
                                        x23 = 0;
                                        do {
                                            x24 = (int64_t)(*(int64_t*)((char*)(x21) + (x23 << 3)));
                                            if (x24 != 0) {
                                                do {
                                                    x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                                                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                                        operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                                                    }
                                                    x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                                                    if (x0 != 0) {
                                                        operator_delete_array@plt(x0);
                                                    }
                                                    x24 = (int64_t)(x25);
                                                } while (x24 != 0);
                                            }
                                            *(int64_t*)((char*)(x21) + (x23 << 3)) = 0;
                                            x23 = (int64_t)((x23 + 1));
                                        } while (x23 != x20);
                                        local_158 = 0;
                                        x8 = (int64_t)(local_148);
                                        x9 = (int64_t)(local_150);
                                        if (x8 == 0) goto loc_16217f8;
                                        if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_16217f8;
                                        x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                                        if (x0 == 0) goto loc_16217f8;
                                        operator_delete_array@plt(x0);
                                        if (x20 != 0) goto loc_1621800;
                                        loc_16217ec: // loop header
                                        local_120 = 0;
                                        goto loc_1621868;
                                    }
                                    local_158 = 0;
                                    loc_16217f8:
                                    if (x20 == 0) goto loc_16217ec;
                                    loc_1621800:
                                    x23 = 0;
                                    do {
                                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + (x23 << 3)));
                                        if (x24 != 0) {
                                            do {
                                                x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                                    operator_delete@plt(*(int64_t*)((char*)(x24) + 0x10));
                                                }
                                                x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                                                if (x0 != 0) {
                                                    operator_delete_array@plt(x0);
                                                }
                                                x24 = (int64_t)(x25);
                                            } while (x24 != 0);
                                        }
                                        *(int64_t*)((char*)(x21) + (x23 << 3)) = 0;
                                        x23 = (int64_t)((x23 + 1));
                                    } while (x23 != x20);
                                    local_120 = 0;
                                    x8 = (int64_t)(local_110);
                                    x9 = (int64_t)(local_118);
                                    if (x8 != 0) {
                                        if ((uint64_t)(x9) >= (uint64_t)(2)) {
                                            x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                                            if (x0 != 0) {
                                                operator_delete_array@plt(x0);
                                            }
                                        }
                                    }
                                    loc_1621868:
                                    x0 = (int64_t)(local_f0);
                                    if (x0 != 0) {
                                        operator_delete@plt(x0);
                                    }
                                }
                            }
                        }
                    }
                }
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(x19) < (uint64_t)(x28));
        }
        goto loc_1621acc;
        loc_1621300: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        goto loc_1621304;
        loc_1621898: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        goto loc_162189c;
        loc_1621b54:
        throw_length_error_0x5ac64c(&local_e8);
        loc_1621b60:
        throw_length_error_0x5ac64c(&local_70);
        loc_1621b68:
        throw_length_error_0x5ac64c(&local_88);
        loc_1621b70:
        throw_length_error_0x5ac64c(&local_88);
        // 0x1620d3c..0x1621e8c: 1108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 56 stack-frame save/restore/adjust; 329 basic blocks (21 unwind)
    }

    // helper @ 0x1621ea8 (384 bytes, 96 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1621ea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int64_t*)((char*)(arg0) + 0x8) = arg2;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(arg5);
        x22 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x4))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x4) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x4);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x4) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1621ffc;
            x24 = (int64_t)(*(int64_t*)((char*)(x4) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_1621f48;
                goto loc_1621f58;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_1621f48:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_1621f58:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = arg3;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg5) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg5);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1622004;
            x21 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x22 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x22 != 0) goto loc_1621fd0;
                goto loc_1621fe0;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x22;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_1621fd0:
            auto call_16_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_16_1);
            loc_1621fe0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        return x0;
        loc_1621ffc:
        throw_length_error_0x5ac64c(arg0);
        loc_1622004:
        throw_length_error_0x5ac64c(x23);
        // 0x1621ea8..0x1622028: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x1622e10 (712 bytes, 178 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1622e10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(x8) < (uint64_t)(x10)) {
            if (arg1 == x8) goto loc_1622fd0;
            x2 = (int64_t)((x8 - (arg1 + 16)));
            x9 = (int64_t)((x8 - 16));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x10 = (int64_t)(x8);
                do {
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x9 = (int64_t)((x9 + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x8 - (((int64_t)(x2) >> 4) << 4)), arg1);
            }
            *(__int128*)(arg1) = *(__int128*)(arg2);
            goto loc_162303c;
        }
        x9 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + 1));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (((uint64_t)(x9) >> 60) == 0) {
            x8 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((x10 - x24));
            if ((uint64_t)(((int64_t)(x10) >> 4)) < (uint64_t)(0x7ffffffffffffff)) {
                local_18 = 0;
                local_20 = (int64_t)(x8);
                x23 = (int64_t)((sp + 24));
                x25 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 3)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x10) >> 3)));
                if (x25 == 0) goto loc_162306c;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_1622f50;
                auto call_12_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_12_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_12_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_12_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x25 = 0xfffffffffffffff;
            loc_1622f50:
            auto call_14_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_14_1);
            loc_1622f58: // loop header
            local_10 = (int64_t)((x0 + (((int64_t)((arg1 - x24)) >> 4) << 4)));
            local_18 = (int64_t)((x0 + (x25 << 4)));
            local_0 = (int64_t)(x0);
            local_8 = (int64_t)((x0 + (((int64_t)((arg1 - x24)) >> 4) << 4)));
            sub_16314fc(sp, arg2);
            local_8 = (int64_t)((x24 - (arg1 - *(int64_t*)(arg0))));
            if ((arg1 - *(int64_t*)(arg0)) >= 1) {
                memcpy@plt();
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
            if ((x8 - arg1) > 0) {
                memcpy@plt(local_10, arg1, x21);
                local_10 = (int64_t)((local_10 + x21));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x9 = (int64_t)((local_10 + x21));
            } else {
                x9 = (int64_t)(local_10);
            }
            *(int64_t*)(arg0) = local_8;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            local_8 = (int64_t)(*(int64_t*)(arg0));
            local_10 = (int64_t)(x8);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = (int64_t)(*(int64_t*)(arg0));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != x0) {
                local_10 = (int64_t)((x8 + ((~((x8 - 16) - x0)) & 0xfffffffffffffff0)));
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(x24);
            loc_162303c:
            return x20;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1622fd0:
        *(__int128*)(arg1) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
        goto loc_162303c;
        loc_162306c:
        x0 = 0;
        goto loc_1622f58;
        // 0x1622e10..0x16230d8: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x16313b4 (328 bytes, 82 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16313b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_16314d8;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_1631460;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_1631460:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_163146c: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_16314d8:
        x23 = 0;
        goto loc_163146c;
        // 0x16313b4..0x16314fc: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24dfe80) ---
    //   [0] 0x1639ff4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [1] 0x163a0b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1639f7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [5] 0x163a0ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [6] 0x163a0f4  own implementation (rendered above); introduced by Sexy::RtObject
};
