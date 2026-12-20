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

    // helper @ 0x79a4ec (396 bytes, 99 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_79a4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x240) != *(int64_t*)((char*)(x0) + 0x238)) {
            x21 = -1;
            x25 = 0;
            x26 = (int64_t)((sp | 1));
            do {
                auto call_2_1 = sub_14cf3cc(arg1, /* sret_x8= */ sp);
                auto v2_2 = ((uint64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3))) + 0x1f8)) >> 1);
                auto v2_3 = (((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3))) + 0x1f8))) & 1) == 0) ? v2_2 : *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3))) + 0x200));
                x0 = (int64_t)(call_2_1);
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(((uint64_t)(local_0) >> 1));
                x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3)));
                x11 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3))) + 0x1f8));
                if (x2 == v2_3) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : x22));
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x10) + 0x208) : ((x10 + 504) + 1)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_79a5f0;
                    if (x2 == 0) goto loc_79a614;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x26);
                    loc_79a5ac: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_79a5ac;
                        x22 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_79a5e0;
                        goto loc_79a5e8;
                    }
                }
                x22 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_79a5e0:
                    auto call_11_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_11_1);
                }
                loc_79a5e8:
                if ((((int32_t)x22) & 1) == 0) {
                } else {
                    loc_79a614:
                    x21 = (int64_t)(((int32_t)x25));
                }
                loc_79a618:
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238))) >> 3)) > (uint64_t)(x25));
            if ((((int32_t)x21) & (1ULL << 31)) == 0) {
                auto call_21_1 = sub_12b2b7c((arg0 + 608), ((int32_t)x21), *(int64_t*)((char*)(arg0) + 0x230));
                x0 = (int64_t)(call_21_1);
            }
        }
        return x0;
        loc_79a5f0:
        if (x2 != 0) {
            auto call_15_1 = memcmp@plt();
            auto call_15_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_15_2);
            if (((int32_t)(((int32_t)(call_15_1)))) != 0) goto loc_79a618;
            goto loc_79a614;
        }
        auto call_17_1 = operator_delete@plt(x22);
        x0 = (int64_t)(call_17_1);
        goto loc_79a614;
        // 0x79a4ec..0x79a678: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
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

    // helper @ 0x12b2b7c (308 bytes, 77 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b2b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(arg1));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) != 0) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_1) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_1) >> 3) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) <= (uint64_t)(1)) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                x12 = (int64_t)((x8 + 8));
                x13 = 1;
                x14 = (int64_t)((x11 & 0xfffffffffffffffe));
                do {
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x210) = ((int32_t)x13);
                    *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x210) = ((int32_t)x13);
                    x12 = (int64_t)((x12 + 16));
                    x14 = (int64_t)((x14 - 2));
                } while (x14 != 0);
                if (x11 == x10) goto loc_12b2c18;
            }
            x11 = 1;
            do {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x210) = ((int32_t)x11);
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x9));
        }
        loc_12b2c18:
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x1))) << 3));
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x1))) << 3)));
        if (x8 != 0) {
            auto v9_1 = ((((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))) + 1));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x44))) + ((int32_t)(((int32_t)(v9_1))) >> 1)));
        }
        auto v10_1 = ((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c))) + 1));
        sub_1692f08(arg2, /* sret_x8= */ &local_8);
        local_10 = (int64_t)(((int32_t)((((int32_t)x8) - ((int32_t)(((int32_t)(v10_1))) >> 1)))));
        sub_1692be8(arg2, &local_10, 1, *(float*)(&local_c));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != 0) {
            auto vcall_11_1 = x0->vfunc_2(*(int64_t*)((char*)(arg0) + 0x20));
            x0 = (int64_t)(vcall_11_1);
        }
        return x0;
        // 0x12b2b7c..0x12b2cb0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1692be8 (192 bytes, 48 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x73))) == 0) {
            auto v1_1 = std::bit_cast<uint32_t>(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4))))))))));
            x8 = (int64_t)(v1_1);
            x9 = (int64_t)(((int32_t)(std::bit_cast<uint32_t>(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1)))))))))))));
            s0 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4))))))))));
            s1 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1))))))))));
            if ((((int32_t)x2) & 1) != 0) {
                *(int64_t*)((char*)(arg0) + 0x148) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(uint8_t*)((char*)(arg0) + 0x1a4) = 1;
            } else {
                *(int64_t*)((char*)(arg0) + 0x150) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(int64_t*)((char*)(arg0) + 0x158) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                if (x0 != 0) {
                    s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x44))); // 0x1692c4c
                    nzcv = arm64_fcmp_nzcv(s1, s2); // 0x1692c50
                    if (s1 == s2) {
                        s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x48))); // 0x1692c5c
                        nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1692c60
                        if (s0 == s2) {
                            loc_1692c9c:
                            return x0;
                        }
                    }
                    x0->vfunc_54(((int32_t)(s1)), ((int32_t)(s0)));
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                    if (x0 != 0) {
                        return x0->vfunc_2(arg0);
                    }
                }
            }
        }
        goto loc_1692c9c;
        // 0x1692be8..0x1692ca8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1692f08 (16 bytes, 4 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((arg0 + 452));
        return;
        // 0x1692f08..0x1692f18: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x242aa68) ---
    //   [0] 0xd39968  own implementation (rendered above); introduced by SnapToWorldButtonAction; deleting destructor (calls operator delete)
    //   [1] 0xd3998c  own implementation (rendered above); introduced by SnapToWorldButtonAction; deleting destructor (calls operator delete)
    //   [2] 0xd39628  own implementation (rendered above); introduced by SnapToWorldButtonAction; deleting destructor (calls operator delete)
    //   [3] 0x5e6b44  own implementation (rendered above); introduced by SnapToWorldButtonAction
    //   [4] 0x5e6b48  own implementation (rendered above); introduced by SnapToWorldButtonAction
};
