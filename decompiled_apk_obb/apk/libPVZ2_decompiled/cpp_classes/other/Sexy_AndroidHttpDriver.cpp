// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AndroidHttpDriver | VTable: 0x24e49e0 (8 virtual slots) | type_info 0x24e4a70
// C++ name: Sexy::AndroidHttpDriver
// Inheritance (RTTI primary bases): Sexy::AndroidHttpDriver -> Sexy::IHttpDriver
// Output group: other
// All direct bases: Sexy::IHttpDriver@+0x0, 9JavaBoundIN4Sexy17AndroidHttpDriverEE@+0x8
// Secondary vtable 0x24e4a30 (offset_to_top -8, 4 slots): 0x168e4dc, 0x168e508, 0x168e6c0, 0x1754688
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AndroidHttpDriver : public Sexy_IHttpDriver {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int32_t i32_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x168e3f0 (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_AndroidHttpDriver), 1, (&vtable_Sexy_AndroidHttpDriver + 96));
        this->vtable = fv0_1;
        x8 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a50d0) + 0x8));
        x20 = (int64_t)(*(int64_t*)(g_data_0x25a50d0));
        x21 = (int64_t)(g_data_0x25a50d0);
        if (x8 != x20) {
            loc_168e434: // loop header
            if (*(int64_t*)(x20) != this) {
                x20 = (int64_t)((x20 + 8));
                if (x8 != x20) goto loc_168e434;
            }
            if (x8 != x20) {
                x9 = (int64_t)((x20 + 8));
                if (x9 != x8) {
                    do {
                        x10 = (int64_t)(*(int64_t*)(x9));
                        if (x10 != this) {
                            *(int64_t*)(x20) = x10;
                            x20 = (int64_t)((x20 + 0x8));
                        }
                        x9 = (int64_t)((x9 + 8));
                    } while (x8 != x9);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                }
            }
        }
        if (x20 != x8) {
            x22 = (int64_t)(((int64_t)((x8 - (x20 + (x8 - x20)))) >> 3));
            if ((x8 - (x20 + (x8 - x20))) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(x21) + 0x8) = (x20 + (x22 << 3));
        }
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        sub_168ecb0((this + 24), this->ptr_20);
        return JavaBase_vfunc_0_0x17544c0((this + 8));
        // 0x168e3f0..0x168e4dc: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x168e4e4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_AndroidHttpDriver_vfunc_0_0x168e3f0(this);
        return operator_delete@plt(this);
        // 0x168e4e4..0x168e508: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x168e768 (260 bytes, 65 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)((this->ptr_40 - this->ptr_38));
        x21 = (int64_t)(this->ptr_38);
        if ((x0->ptr_40 - x0->ptr_38) != 0) {
            x23 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_168e840;
            auto call_2_1 = operator_new@plt(x20);
            local_10 = (int64_t)((call_2_1 + (x23 << 3)));
            x19 = (int64_t)(call_2_1);
            if (x20 > 0) {
                memcpy@plt(x19, x21, x20);
                local_8 = (int64_t)((x19 + x20));
                if (x20 != 0) {
                    do {
                        auto call_4_1 = sub_168fd6c(*(int64_t*)(x19));
                        x0 = (int64_t)(call_4_1);
                        x19 = (int64_t)((x19 + 8));
                    } while (x19 != local_8);
                    if (x19 == 0) goto loc_168e814;
                }
            }
            auto call_6_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_6_1);
        }
        loc_168e814:
        return x0;
        loc_168e840:
        throw_length_error_0x5ac8b8(sp);
        // 0x168e768..0x168e86c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x168e86c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_168ee44(call_0_1, arg1, arg2, ((int32_t)(((int32_t)(arg3)))));
        return call_0_1;
        // 0x168e86c..0x168e8cc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x168e8cc (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1664e60(this);
        auto call_0_2 = sub_168e904(g_data_0x25a5110, call_0_1, this->ptr_10);
        this->i32_30 = ((int32_t)(call_0_2));
        return call_0_2;
        // 0x168e8cc..0x168e904: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x168ea34 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)((this + 0x20));
        x22 = (int64_t)(*(int64_t*)((this + 0x20)));
        if (*(int64_t*)(x21) != 0) {
            x21 = (int64_t)((this + 32));
            loc_168ea68: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x22) + 0x20)) > (uint64_t)(arg1)) {
                x8 = (int64_t)(*(int64_t*)(x22));
                if (x8 != 0) goto loc_168ea60;
                goto loc_168eaa8;
            }
            if ((nzcv & 2u) != 0u) goto loc_168ea9c;
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x21 = (int64_t)((x22 + 0x8));
            if (x8 == 0) goto loc_168ea9c;
            x22 = (int64_t)(x8);
            goto loc_168ea68;
        }
        x22 = (int64_t)(this);
        loc_168ea9c:
        if (*(int64_t*)(x21) == 0) {
            loc_168eab4:
            auto call_13_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_13_1) + 0x20) = arg1;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x22;
            *(int64_t*)(x21) = call_13_1;
            x8 = (int64_t)(call_13_1);
            x9 = (int64_t)(*(int64_t*)(this->ptr_18));
            if (x9 != 0) {
                this->ptr_18 = x9;
                x8 = (int64_t)(*(int64_t*)(x21));
            }
            sub_5ad004(this->ptr_20, x8);
            this->ptr_28 = (this->ptr_28 + 1);
        }
        do {
            return arg1->vfunc_2(this->i32_30);
            loc_168ea60: // loop header
            x21 = (int64_t)(x22);
            x22 = (int64_t)(x8);
            goto loc_168ea68;
            loc_168eaa8:
            x21 = (int64_t)(x22);
        } while (*(int64_t*)(x21) != 0);
        goto loc_168eab4;
        // 0x168ea34..0x168eb1c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x168eb1c (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)((this + 0x20)));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this);
        x9 = (int64_t)((this + 0x20));
        if (x0 != 0) {
            x10 = (int64_t)(x0);
            x19 = (int64_t)(x9);
            do {
                int64_t prev_x10_2 = x10;
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(x1)) ? (x10 + 8) : x10)));
                x19 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x10_2) + 0x20)) < (uint64_t)(x1)) ? x19 : prev_x10_2));
            } while (x10 != 0);
            if (x19 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x19) + 0x20)) <= (uint64_t)(x1)) goto loc_168eb7c;
            }
        }
        return x0;
        loc_168eb7c:
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        if (x10 != 0) {
            do {
                x9 = (int64_t)(x10);
                x10 = (int64_t)(*(int64_t*)(x10));
            } while (*(int64_t*)(x9) != 0);
            goto loc_168ebc0;
        }
        x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
        x10 = (int64_t)((x19 + 0x10));
        if (*(int64_t*)(x9) != x19) {
            do {
                bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
            } while (cond_10);
        }
        loc_168ebc0:
        if (*(int64_t*)((char*)(x8) + 0x18) == x19) {
            *(int64_t*)((char*)(x8) + 0x18) = x9;
        }
        *(int64_t*)((char*)(x8) + 0x28) = (*(int64_t*)((char*)(x8) + 0x28) - 1);
        sub_6ab0c0(x0, x19);
        return operator_delete@plt(x19);
        // 0x168eb1c..0x168ebf4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x168e530 (168 bytes, 42 instructions)
    // strings: ["GetNetworkStatus","()I"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_1754374(g_data_0x25a5110, arg1, arg2, "GetNetworkStatus", "()I");
        *(__int128*)(&local_0) = *(__int128*)(0x1c5c459);
        auto call_0_2 = sub_1754308(arg2);
        auto vcall_0_3 = arg1->vfunc_215(call_0_2, sp, 1);
        x0 = (int64_t)(vcall_0_3);
        return x0;
        // 0x168e530..0x168e5d8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x168e4dc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_AndroidHttpDriver_0x8_vfunc_0_0x168e4dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_AndroidHttpDriver_vfunc_0_0x168e3f0((this - 8));
        // 0x168e4dc..0x168e4e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x168e508 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_AndroidHttpDriver_0x8_vfunc_1_0x168e508(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_AndroidHttpDriver_vfunc_0_0x168e3f0((this - 8));
        return operator_delete@plt((this - 8));
        // 0x168e508..0x168e530: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x168e5d8 (232 bytes, 58 instructions, role=table_helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168e5d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(g_data_0x25a50d0));
        x21 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a50d0) + 0x8));
        if (x20 == x21) {
        } else {
            loc_168e610:
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_4();
            x0 = (int64_t)(vcall_3_1);
            x19 = (int64_t)(((int32_t)(vcall_3_1)));
            x22 = (int64_t)((*(int64_t*)(x20) + 32));
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x18));
            if (x23 == x22) goto loc_168e604;
            loc_168e638: // loop header
            auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(x23) + 0x20)))->vfunc_2(((int32_t)x19));
            x0 = (int64_t)(vcall_4_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_5 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x23 = (int64_t)(prev_x8_5);
                } while (x23 != 0);
                goto loc_168e690;
            }
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x23) {
                do {
                    bool cond_8 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_8 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_8) + 0x10)));
                } while (cond_8);
                loc_168e690:
                if (x23 != x22) goto loc_168e638;
                goto loc_168e604;
            }
            x23 = (int64_t)(x9);
            if (x23 != x22) goto loc_168e638;
            goto loc_168e604;
        }
        do {
            return x0;
            loc_168e604: // loop header
            x20 = (int64_t)((x20 + 8));
        } while (x20 == x21);
        goto loc_168e610;
        // 0x168e5d8..0x168e6c0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x168e6c0 (168 bytes, 42 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_AndroidHttpDriver_0x8_vfunc_2_0x168e6c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_1754374(g_data_0x25a5110, arg1, arg2, "GetNetworkStatus", "()I");
        *(__int128*)(&local_0) = *(__int128*)(0x1c5c459);
        auto call_0_2 = sub_1754308(arg2);
        auto vcall_0_3 = arg1->vfunc_215(call_0_2, sp, 1);
        x0 = (int64_t)(vcall_0_3);
        return x0;
        // 0x168e6c0..0x168e768: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x168e904 (304 bytes, 76 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168e904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_88 = (int64_t)(arg3);
        local_c0 = (int64_t)((sp + 128));
        local_b0 = (int64_t)(&local_130);
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            if (x2 == 0) goto loc_168e9b8;
            *(__int128*)(&local_d0) = *(__int128*)(&local_b0);
            *(__int128*)(&local_e0) = *(__int128*)(&local_c0);
            auto vcall_2_1 = arg1->vfunc_50(x2, x8, &local_d0);
            x20 = (int64_t)(((int32_t)(vcall_2_1)));
            goto loc_168ea00;
        }
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        loc_168e9f8:
        __android_log_print@plt(6);
        loc_168ea00:
        sub_1754018(arg1);
        return ((int32_t)x20);
        loc_168e9b8:
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        goto loc_168e9f8;
        // 0x168e904..0x168ea34: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x168ecb0 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168ecb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_168ecb0(arg0, *(int64_t*)(arg1));
            sub_168ecb0(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x168ecb0..0x168ecfc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x168ee44 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168ee44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_IHttpTransaction;
        sub_17544ac((arg0 + 0x8));
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_AndroidHttpTransaction), 1, (&vtable_Sexy_AndroidHttpTransaction + 208));
        *(__int128*)(arg0) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x18) = g_data_0x25a5350;
        auto call_0_3 = sub_1664e60();
        auto vcall_0_4 = call_0_3->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        auto vcall_0_5 = call_0_3->vfunc_167((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        sub_168efd4((arg0 + 0x8), call_0_3, "com/popcap/SexyAppFramework/AndroidHttpTransaction", "(JLjava/lang/String;Ljava/lang/String;)V", arg0, vcall_0_4, vcall_0_5);
        call_0_3->vfunc_23(vcall_0_4);
        call_0_3->vfunc_23(vcall_0_5);
        auto call_0_9 = sub_1754018(call_0_3);
        x0 = (int64_t)(call_0_9);
        x22 = (int64_t)(call_0_3);
        if (((x0) & 1) != 0) {
            sub_14d5a1c(" AndroidHttpTransaction EXCEPTION thrown: AndroidHttpTransaction( method:\"%s\", url:\"%s\" )\n", (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)), (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)));
            auto vcall_1_2 = x22->vfunc_17();
            x0 = (int64_t)(vcall_1_2);
        }
        return x0;
        // 0x168ee44..0x168efd4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (3 unwind)
    }

    // helper @ 0x168efd4 (312 bytes, 78 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168efd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_175455c(arg0, arg1, g_data_0x25a5358, arg2);
        auto call_0_2 = sub_17542f8(g_data_0x25a5358);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_175448c(g_data_0x25a5390);
            if (((call_1_1) & 1) == 0) {
                sub_1754374(g_data_0x25a5390, arg1, g_data_0x25a5358, "<init>", arg3);
            }
            auto call_3_1 = sub_175448c(g_data_0x25a5390);
            x0 = (int64_t)(call_3_1);
            if (((x0) & 1) != 0) {
                local_d8 = (int64_t)(&local_140);
                *(__int128*)(&local_b0) = *(__int128*)(&local_d8);
                *(__int128*)(&local_c0) = *(__int128*)((char*)(&local_d8) + 0x10);
                auto call_4_1 = sub_175468c(arg0, arg1, g_data_0x25a5358, g_data_0x25a5390, &local_b0, /* sret_x8= */ &local_d8);
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x168efd4..0x168f10c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x168fd6c (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_168fd6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x168fd6c..0x168fd70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1754018 (76 bytes, 19 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg0->vfunc_228();
        if ((((int32_t)(vcall_0_1)) & 255) != 0) {
            arg0->vfunc_16();
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0x1754018..0x1754064: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x17542f8 (16 bytes, 4 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17542f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x10) != 0);
        // 0x17542f8..0x1754308: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1754308 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x10);
        // 0x1754308..0x1754310: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1754374 (280 bytes, 70 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x175448c (16 bytes, 4 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_175448c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x8) != 0);
        // 0x175448c..0x175449c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17544ac (20 bytes, 5 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17544ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_JavaBase;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        return;
        // 0x17544ac..0x17544c0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x175455c (296 bytes, 74 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x175468c (372 bytes, 93 instructions, role=helper_d3, classCallers=6)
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

    // --- Complete Virtual Slot Table (8 slots of 0x24e49e0) ---
    //   [0] 0x168e3f0  own implementation (rendered above); introduced by Sexy::IHttpDriver; deleting destructor (calls operator delete)
    //   [1] 0x168e4e4  own implementation (rendered above); introduced by Sexy::IHttpDriver; deleting destructor (calls operator delete)
    //   [2] 0x168e768  own implementation (rendered above); introduced by Sexy::IHttpDriver; deleting destructor (calls operator delete)
    //   [3] 0x168e86c  own implementation (rendered above); introduced by Sexy::IHttpDriver; deleting destructor (calls operator delete)
    //   [4] 0x168e8cc  own implementation (rendered above); introduced by Sexy::IHttpDriver
    //   [5] 0x168ea34  own implementation (rendered above); introduced by Sexy::IHttpDriver
    //   [6] 0x168eb1c  own implementation (rendered above); introduced by Sexy::IHttpDriver
    //   [7] 0x168e530  own implementation (rendered above); introduced by Sexy::AndroidHttpDriver
};
