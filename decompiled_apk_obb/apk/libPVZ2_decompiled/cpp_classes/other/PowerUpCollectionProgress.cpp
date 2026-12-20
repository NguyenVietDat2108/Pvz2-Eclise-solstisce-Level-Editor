// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerUpCollectionProgress | VTable: 0x24b3868 (4 virtual slots) | type_info 0x24b3890
// C++ name: PowerUpCollectionProgress
// Inheritance (RTTI primary bases): PowerUpCollectionProgress -> 19IArcadeProgressDataI25PowerUpCollectionProgressE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerUpCollectionProgress : public IArcadeProgressData_PowerUpCollectionProgress {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x124b7e8 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PowerUpCollectionProgress;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 == x21) goto loc_124b850;
            do {
                ((RtObject*)((x20 - 0x10)))->vfunc_0();
                x20 = (int64_t)((x20 - 0x10));
            } while (x21 != x20);
            x0 = (int64_t)(this->ptr_10);
            goto loc_124b854;
        }
        return x0;
        loc_124b850:
        x0 = (int64_t)(x21);
        loc_124b854:
        this->ptr_18 = x21;
        return operator_delete@plt(x0);
        // 0x124b7e8..0x124b868: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x124d20c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PowerUpCollectionProgress;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x10)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x10));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_124d268;
            }
            x0 = (int64_t)(x21);
            loc_124d268:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x124d20c..0x124d284: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x124b720 (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) == ((int32_t)(x0->i32_8))) {
            x0->vfunc_3(/* sret_x8= */ sp);
            x19 = (int64_t)((x22 == x20));
            if (x22 == 0) goto loc_124b7bc;
            if (x22 == x20) goto loc_124b7b0;
            do {
                ((RtObject*)((x20 - 0x10)))->vfunc_0();
                x20 = (int64_t)((x20 - 0x10));
            } while (x22 != x20);
            x0 = (int64_t)(local_10);
            goto loc_124b7b4;
        }
        x19 = 0;
        loc_124b7bc:
        return ((int32_t)x19);
        loc_124b7b0:
        x0 = (int64_t)(x22);
        loc_124b7b4:
        operator_delete@plt(x0);
        goto loc_124b7bc;
        // 0x124b720..0x124b7e8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x124b868 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)(sret_x8) = &vtable_PowerUpCollectionProgress;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(this->i32_8));
        auto call_0_1 = sub_124b8fc((this + 16), (arg1 + 16), /* sret_x8= */ sp);
        *(__int128*)((char*)(sret_x8) + 0x10) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(sret_x8) + 0x20) = local_10;
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x124b868..0x124b8fc: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa9302c (404 bytes, 101 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9302c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_a9319c;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_a930d4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_a930d4:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_a930dc: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = &vtable_PowerUpProgress;
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)((x0 + (x23 << 4)));
            x9 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)(((x0 + (x23 << 4)) + 16));
            x11 = (int64_t)(&vtable_PowerUpProgress);
            if (x20 != x19) {
                x12 = (int64_t)(((x20 - 16) - x19));
                x13 = (int64_t)((x8 - 8));
                x14 = (int64_t)(x20);
                do {
                    *(int64_t*)((char*)(x13) - 0x8) = x11;
                    *(int64_t*)(x13) = *(int64_t*)((char*)(x14) - 0x8);
                    x13 = (int64_t)((x13 - 0x10));
                    x14 = (int64_t)((x14 - 16));
                } while (x19 != x14);
                *(int64_t*)(arg0) = (x8 + ((~x12) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                if (x20 != x19) {
                    do {
                        auto vcall_11_1 = ((RtObject*)((x20 - 0x10)))->vfunc_0();
                        x0 = (int64_t)(vcall_11_1);
                        x20 = (int64_t)((x20 - 0x10));
                    } while (x19 != x20);
                }
                if (x19 == 0) {
                    loc_a93188:
                    return x0;
                }
                loc_a93164: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x19 != 0) goto loc_a93164;
            goto loc_a93188;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a9319c:
        x0 = 0;
        goto loc_a930dc;
        // 0xa9302c..0xa931c0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x124b8fc (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124b8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x24) {
            x25 = (int64_t)(&vtable_PowerUpProgress);
            x26 = (int64_t)(&vtable_PowerUpProgress);
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                if (x9 == x22) {
                } else {
                    loc_124b96c:
                    if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x22) + 0x8)))) goto loc_124b960;
                }
                loc_124b978:
                if (x9 != x22) {
                    auto vcall_7_1 = x22->vfunc_2(x20);
                    x0 = (int64_t)(vcall_7_1);
                    if (((x0) & 1) != 0) goto loc_124ba1c;
                    auto vcall_8_1 = x22->vfunc_3(x20, /* sret_x8= */ &local_8);
                    x0 = (int64_t)(vcall_8_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_124ba00;
                    *(int64_t*)(x8) = (x25 + 16);
                    *(int64_t*)((char*)(x8) + 0x8) = local_10;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 16);
                    goto loc_124ba1c;
                }
                x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x9 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x8);
                    *(int64_t*)(x9) = x26;
                    *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)(*(int32_t*)((char*)(x20) + 0xc)));
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x9 + 16);
                } else {
                    auto call_13_1 = sub_a9302c(sret_x8, x20);
                    x0 = (int64_t)(call_13_1);
                }
                loc_124ba1c:
                x20 = (int64_t)((x20 + 16));
            } while (x20 != x24);
        }
        return x0;
        loc_124b960: // loop header
        x22 = (int64_t)((x22 + 16));
        if (x9 == x22) goto loc_124b978;
        goto loc_124b96c;
        loc_124ba00:
        auto call_12_1 = sub_125635c(sret_x8, &local_8);
        x0 = (int64_t)(call_12_1);
        goto loc_124ba1c;
        // 0x124b8fc..0x124baac: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x125635c (404 bytes, 101 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125635c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_12564cc;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_1256404;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_1256404:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_125640c: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = &vtable_PowerUpProgress;
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)((x0 + (x23 << 4)));
            x9 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)(((x0 + (x23 << 4)) + 16));
            x11 = (int64_t)(&vtable_PowerUpProgress);
            if (x20 != x19) {
                x12 = (int64_t)(((x20 - 16) - x19));
                x13 = (int64_t)((x8 - 8));
                x14 = (int64_t)(x20);
                do {
                    *(int64_t*)((char*)(x13) - 0x8) = x11;
                    *(int64_t*)(x13) = *(int64_t*)((char*)(x14) - 0x8);
                    x13 = (int64_t)((x13 - 0x10));
                    x14 = (int64_t)((x14 - 16));
                } while (x19 != x14);
                *(int64_t*)(arg0) = (x8 + ((~x12) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                if (x20 != x19) {
                    do {
                        auto vcall_11_1 = ((RtObject*)((x20 - 0x10)))->vfunc_0();
                        x0 = (int64_t)(vcall_11_1);
                        x20 = (int64_t)((x20 - 0x10));
                    } while (x19 != x20);
                }
                if (x19 == 0) {
                    loc_12564b8:
                    return x0;
                }
                loc_1256494: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x19 != 0) goto loc_1256494;
            goto loc_12564b8;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12564cc:
        x0 = 0;
        goto loc_125640c;
        // 0x125635c..0x12564f0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b3868) ---
    //   [0] 0x124b7e8  own implementation (rendered above); introduced by PowerUpCollectionProgress; deleting destructor (calls operator delete)
    //   [1] 0x124d20c  own implementation (rendered above); introduced by PowerUpCollectionProgress; deleting destructor (calls operator delete)
    //   [2] 0x124b720  own implementation (rendered above); introduced by PowerUpCollectionProgress; deleting destructor (calls operator delete)
    //   [3] 0x124b868  own implementation (rendered above); introduced by PowerUpCollectionProgress
};
