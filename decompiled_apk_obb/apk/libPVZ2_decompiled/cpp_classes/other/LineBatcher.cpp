// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LineBatcher | VTable: 0x2425c70 (3 virtual slots) | type_info 0x2425c90
// C++ name: LineBatcher
// Inheritance (RTTI primary bases): LineBatcher -> 7BatcherI9LineEntryE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LineBatcher : public Batcher_LineEntry {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_10; // +0x10
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c

    // vtable[1] @ 0xcfc9ec (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        this->vtable = &vtable_Batcher_LineEntry;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x8 = (int64_t)(this->i32_10);
            if (((int32_t)(x8)) != 0) {
                x8 = (int64_t)((x0 + (x8 * 40)));
                x9 = (int64_t)(x0);
                loc_cfca28: // loop header
                x10 = (int64_t)(*(int32_t*)((char*)(x9) + 0x24));
                if (((int32_t)(((uint32_t)(((int32_t)(x10))) >> 16))) != 0) {
                    this->i32_18 = ((int32_t)((((int32_t)x10) & 0xffff)));
                    *(int32_t*)((char*)(x9) + 0x24) = ((int32_t)(this->i32_18));
                    this->i32_1c = ((int32_t)((((int32_t)(this->i32_1c)) - 1)));
                    x9 = (int64_t)((x9 + 40));
                    if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_cfca28;
                    goto loc_cfca6c;
                }
                x9 = (int64_t)((x9 + 40));
                if ((uint64_t)(x9) < (uint64_t)(x8)) goto loc_cfca28;
            }
            loc_cfca6c:
            this->i32_10 = 0;
            this->i32_18 = 0;
            operator_delete_array@plt(x0);
        }
        return operator_delete@plt(this);
        // 0xcfc9ec..0xcfca88: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xcfc444 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((char*)(arg2) + 0x10);
        return sub_154fd34(arg1, *(float*)(arg2), *(float*)((char*)(arg2) + 0x4), *(float*)((char*)(arg2) + 0x8), *(float*)((char*)(arg2) + 0xc));
        // 0xcfc444..0xcfc45c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x154fb60 (468 bytes, 117 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154fb60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        nzcv = arm64_fcmp_nzcv(std::bit_cast<double>(*(int64_t*)(arg1)), std::bit_cast<double>(*(int64_t*)(arg3))); // 0x154fb78
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x10 = (int64_t)(*(int64_t*)(arg2));
        x11 = (int64_t)(*(int64_t*)(arg1));
        x12 = (int64_t)(*(int64_t*)(arg3));
        x13 = (int64_t)(*(int64_t*)(arg4));
        d0 = (double)(std::bit_cast<double>(*(int64_t*)(arg1)));
        d1 = (double)(std::bit_cast<double>(*(int64_t*)(arg3)));
        if (std::bit_cast<double>(*(int64_t*)(x1)) > std::bit_cast<double>(*(int64_t*)(x3))) {
            x8 = (int64_t)(x12);
            x9 = (int64_t)(x13);
            d0 = (double)(d1);
        } else {
            x8 = (int64_t)(x11);
            x9 = (int64_t)(x10);
            x10 = (int64_t)(x13);
            x11 = (int64_t)(x12);
        }
        nzcv = arm64_fcmp_nzcv(d0, ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x28))))))); // 0x154fbac
        x12 = (int64_t)(*(int32_t*)((char*)(x0) + 0x28));
        d1 = (double)(std::bit_cast<double>(x11));
        d2 = (double)(((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x28)))))));
        if (d0 < ((double)((int32_t)(((int32_t)(x12)))))) {
            nzcv = arm64_fcmp_nzcv(d1, d2); // 0x154fbb4
            if (d1 < d2) {
                return 0;
            }
            double fv6_1 = (((d2 - d0) * ((std::bit_cast<double>(x10) - std::bit_cast<double>(x9)) / (d1 - d0))) + std::bit_cast<double>(x9));
            x8 = (int64_t)(std::bit_cast<uint64_t>(d2));
            x9 = (int64_t)(std::bit_cast<uint64_t>(fv6_1));
        }
        nzcv = arm64_fcmp_nzcv(d1, ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) + ((int32_t)x12)))))))); // 0x154fbf8
        int64_t prev_x12_7 = x12;
        x12 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) + ((int32_t)x12)));
        d0 = (double)(((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) + ((int32_t)prev_x12_7))))))));
        if (d1 < ((double)((int32_t)(((int32_t)(x12)))))) {
            d0 = (double)(std::bit_cast<double>(x9));
        } else {
            nzcv = arm64_fcmp_nzcv(std::bit_cast<double>(x8), d0); // 0x154fc0c
            d2 = (double)(std::bit_cast<double>(x8));
            if (d2 >= d0) {
                return 0;
            }
            double fv10_1 = (((std::bit_cast<double>(x10) - std::bit_cast<double>(x9)) / (d1 - d2)) * (((double)((int32_t)(((int32_t)((((int32_t)x12) - 1)))))) - d1));
            x10 = (int64_t)(std::bit_cast<uint64_t>((fv10_1 + std::bit_cast<double>(x10))));
            x11 = (int64_t)(std::bit_cast<uint64_t>(((double)((int32_t)(((int32_t)((((int32_t)x12) - 1))))))));
            d0 = (double)(std::bit_cast<double>(x9));
        }
        nzcv = arm64_fcmp_nzcv(d0, std::bit_cast<double>(x10)); // 0x154fc48
        d1 = (double)(std::bit_cast<double>(x10));
        if (d0 > d1) {
            x12 = (int64_t)(x11);
            x13 = (int64_t)(x10);
            d0 = (double)(d1);
        } else {
            int64_t prev_x8_13 = x8;
            x8 = (int64_t)(x11);
            int64_t prev_x9_13 = x9;
            x9 = (int64_t)(x10);
            x12 = (int64_t)(prev_x8_13);
            x13 = (int64_t)(prev_x9_13);
        }
        nzcv = arm64_fcmp_nzcv(d0, ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x2c))))))); // 0x154fc7c
        x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x2c));
        d1 = (double)(std::bit_cast<double>(x9));
        d2 = (double)(((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x2c)))))));
        if (d0 < ((double)((int32_t)(((int32_t)(x10)))))) {
            nzcv = arm64_fcmp_nzcv(d1, d2); // 0x154fc84
            if (d1 < d2) {
                return 0;
            }
            double fv18_1 = (((d2 - d0) * ((std::bit_cast<double>(x8) - std::bit_cast<double>(x12)) / (d1 - d0))) + std::bit_cast<double>(x12));
            x12 = (int64_t)(std::bit_cast<uint64_t>(fv18_1));
            x13 = (int64_t)(std::bit_cast<uint64_t>(d2));
        }
        nzcv = arm64_fcmp_nzcv(d1, ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x10)))))))); // 0x154fcd0
        int64_t prev_x10_19 = x10;
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x10)));
        d2 = (double)(((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)prev_x10_19))))))));
        if (d1 >= ((double)((int32_t)(((int32_t)(x10)))))) {
            nzcv = arm64_fcmp_nzcv(std::bit_cast<double>(x13), d2); // 0x154fcdc
            d0 = (double)(std::bit_cast<double>(x13));
            if (d0 >= d2) {
                return 0;
            }
            double fv21_1 = (((std::bit_cast<double>(x8) - std::bit_cast<double>(x12)) / (d1 - d0)) * (((double)((int32_t)(((int32_t)((((int32_t)x10) - 1)))))) - d1));
            x8 = (int64_t)(std::bit_cast<uint64_t>((fv21_1 + std::bit_cast<double>(x8))));
            x9 = (int64_t)(std::bit_cast<uint64_t>(((double)((int32_t)(((int32_t)((((int32_t)x10) - 1))))))));
        }
        *(int64_t*)(x1) = x12;
        *(int64_t*)(x2) = x13;
        *(int64_t*)(x3) = x8;
        *(int64_t*)(x4) = x9;
        return 1;
        // 0x154fb60..0x154fd34: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x154fd34 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154fd34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        *(double*)(&local_20) = ((double)((*(float*)((char*)(arg0) + 0x10) + farg0)));
        *(double*)(&local_10) = ((double)((*(float*)((char*)(arg0) + 0x10) + farg2)));
        *(double*)(&local_18) = ((double)((*(float*)((char*)(arg0) + 0x14) + farg1)));
        *(double*)(&local_8) = ((double)((*(float*)((char*)(arg0) + 0x14) + farg3)));
        auto call_0_1 = sub_154fb60(arg0, &local_20, &local_18, &local_10, &local_8, ((double)((*(float*)((char*)(arg0) + 0x14) + farg3))), ((double)((*(float*)((char*)(arg0) + 0x14) + farg1))), ((double)((*(float*)((char*)(arg0) + 0x10) + farg2))), farg3);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_14((arg0 + 56), *(int32_t*)((char*)(arg0) + 0x50), 0, *(double*)(&local_20), *(double*)(&local_18), *(double*)(&local_10), *(double*)(&local_8));
            x0 = (int64_t)(vcall_1_2);
        }
        return x0;
        // 0x154fd34..0x154fdfc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x2425c70) ---
    //   [0] 0xcfc944  inherited, implemented by 7BatcherI9LineEntryE; introduced by 7BatcherI9LineEntryE
    //   [1] 0xcfc9ec  own implementation (rendered above); introduced by 7BatcherI9LineEntryE; deleting destructor (calls operator delete)
    //   [2] 0xcfc444  own implementation (rendered above); introduced by 7BatcherI9LineEntryE
};
