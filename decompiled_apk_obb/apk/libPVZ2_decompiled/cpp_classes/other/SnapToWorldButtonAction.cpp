// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SnapToWorldButtonAction | VTable: 0x242aa68 (5 virtual slots) | type_info 0x242aab0
// C++ name: SnapToWorldButtonAction
// Inheritance (RTTI primary bases): SnapToWorldButtonAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SnapToWorldButtonAction : public RunnableAction {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0xd39968 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SnapToWorldButtonAction;
        x0 = (int64_t)(this);
        if (((x0->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x20));
        // 0xd39968..0xd3998c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd3998c (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SnapToWorldButtonAction;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0xd3998c..0xd399cc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd39628 (400 bytes, 100 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        x21 = (int64_t)(this);
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x288));
            if (x19 != 0) {
                *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xd397b8);
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                sub_796414(x19, &local_18);
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)((this + 0x10));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x20 = (int64_t)(this->ptr_18);
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d39788;
                    x21 = (int64_t)(this->ptr_20);
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)((sp | 1));
                        if (x20 != 0) goto loc_d3972c;
                        goto loc_d3973c;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_d3972c:
                    memcpy@plt(x22, x21, x20);
                    loc_d3973c:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_11_1 = sub_79a4ec(x19, sp);
                x0 = (int64_t)(call_11_1);
                if (((local_0) & 1) != 0) {
                    auto call_12_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_12_1);
                }
            }
        }
        return x0;
        loc_d39788:
        throw_length_error_0x5ac64c(sp);
        // 0xd39628..0xd397b8: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x5e6b44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b44..0x5e6b48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x5e6b48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b48..0x5e6b4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x796414 (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_796414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2b8));
        if (*(int64_t*)((char*)(x0) + 0x2b8) != *(int64_t*)((char*)(x0) + 0x2c0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(x1) + 0x14);
            *(int64_t*)(x8) = &vtable_Sexy_Delegate1_std_string_const;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((char*)(x1) + 0x8);
            *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
            *(int64_t*)((char*)(x0) + 0x2b8) = (*(int64_t*)((char*)(x0) + 0x2b8) + 48);
            return *(__int128*)((char*)(x1) + 0x8);
        }
        return sub_79f650((x0 + 688));
        // 0x796414..0x796474: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x796474 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_796474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_79647c((arg0 + 680));
        // 0x796474..0x79647c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x79647c (380 bytes, 95 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_79647c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg1) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x8);
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4))) * 0xaaaaaaab);
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(v0_1);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(x23)) >= 1) {
            x20 = (int64_t)(((char*)(&local_8) + 8));
            x24 = 0;
            x25 = 48;
            loc_796508:
            auto call_3_1 = memcmp@plt(((x26 + ((int64_t)(int32_t)(((int32_t)x24)) * (int64_t)(int32_t)(((int32_t)x25)))) + 8), x20, 16);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) == 0) {
                x8 = (int64_t)(((int32_t)(x24)));
                if (*(int64_t*)((char*)((x26 + (x8 * x25))) + 0x18) == local_20) {
                    if (((int32_t)(*(int32_t*)((char*)((x26 + (x8 * x25))) + 0x20))) == ((int32_t)(local_28))) {
                        x26 = (int64_t)((x26 + (x8 * x25)));
                        if ((x26 + 48) != x21) {
                            x8 = (int64_t)((x21 - 48));
                            do {
                                *(__int128*)((char*)(x26) + 0x14) = *(__int128*)((char*)(x26) + 0x44);
                                *(__int128*)((char*)(x26) + 0x8) = *(__int128*)((char*)(x26) + 0x38);
                                *(int64_t*)((char*)(x26) + 0x28) = *(int64_t*)((char*)(x26) + 0x58);
                                x26 = (int64_t)((x26 + 48));
                            } while (x8 != x26);
                            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                            if (x21 == x26) goto loc_7965ac;
                        }
                        do {
                            auto vcall_10_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                            x0 = (int64_t)(vcall_10_1);
                            x21 = (int64_t)((x21 - 0x30));
                        } while (x26 != x21);
                        loc_7965ac:
                        *(int64_t*)((char*)(arg0) + 0x10) = x26;
                        x21 = (int64_t)(x26);
                        x23 = (int64_t)((((int32_t)x23) - 1));
                        x24 = (int64_t)((((int32_t)x24) - 1));
                    }
                }
            }
            x24 = (int64_t)((((int32_t)x24) + 1));
            if (((int32_t)(x24)) < ((int32_t)x23)) goto loc_796504;
        }
        return x0;
        loc_796504: // loop header
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        goto loc_796508;
        // 0x79647c..0x7965f8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x79f650 (396 bytes, 99 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_79f650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x23 == 0) goto loc_79f7cc;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_79f6d8: // loop header
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x14) = *(__int128*)((char*)(arg1) + 0x14);
            *(int64_t*)((x0 + (x24 * 48))) = &vtable_Sexy_Delegate1_std_string_const;
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x24 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x24 * 48)));
            x9 = (int64_t)((x0 + (x23 * 48)));
            x10 = (int64_t)(((x0 + (x24 * 48)) + 48));
            x11 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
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
                    loc_79f7b8:
                    return x0;
                }
                loc_79f794: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) goto loc_79f794;
            goto loc_79f7b8;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_79f7cc:
        x0 = 0;
        goto loc_79f6d8;
        // 0x79f650..0x79f7dc: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd397b8 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d397b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((arg0 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x10))) >> 1) : *(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x10 = (int64_t)((arg0 + 0x10));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        x12 = (int64_t)(*(uint8_t*)((arg0 + 0x10)));
        if (x2 == v0_2) {
            x0 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x20) : (x10 + 1)));
            if ((((int32_t)x11) & 1) == 0) {
                if (x2 == 0) goto loc_d39868;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d398e0;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_d39868;
            }
            if (x2 != 0) {
                auto call_8_1 = memcmp@plt();
                x0 = (int64_t)(call_8_1);
                if (((int32_t)(x0)) != 0) goto loc_d398e0;
            }
            loc_d39868:
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            if (x8 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x288));
                if (x0 != 0) {
                    *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd397b8);
                    local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                    sub_796474(x0, &local_8);
                }
            }
            auto vcall_12_1 = arg0->vfunc_4();
            *(int32_t*)((char*)(arg0) + 0x8) = 2;
            x0 = (int64_t)(vcall_12_1);
        }
        loc_d398e0:
        return x0;
        // 0xd397b8..0xd39904: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xd399cc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d399cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xd399cc..0xd399e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x242aa68) ---
    //   [0] 0xd39968  own implementation (rendered above); introduced by SnapToWorldButtonAction; deleting destructor (calls operator delete)
    //   [1] 0xd3998c  own implementation (rendered above); introduced by SnapToWorldButtonAction; deleting destructor (calls operator delete)
    //   [2] 0xd39628  own implementation (rendered above); introduced by SnapToWorldButtonAction; deleting destructor (calls operator delete)
    //   [3] 0x5e6b44  own implementation (rendered above); introduced by SnapToWorldButtonAction
    //   [4] 0x5e6b48  own implementation (rendered above); introduced by SnapToWorldButtonAction
};
