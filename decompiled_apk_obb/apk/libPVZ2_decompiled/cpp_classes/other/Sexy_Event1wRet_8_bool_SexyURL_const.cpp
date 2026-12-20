// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy10Event1wRetILi8EbRK7SexyURLEE | VTable: 0x24e2930 (5 virtual slots) | type_info 0x24e2960
// C++ name: Sexy::Event1wRet<8, bool, SexyURL const&>
// Inheritance (RTTI primary bases): N4Sexy10Event1wRetILi8EbRK7SexyURLEE -> Sexy::EventBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Event1wRet_8_bool_SexyURL_const : public Sexy_EventBase {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x166ebdc (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Sexy_Event1wRet_8_bool_SexyURL_const;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_8);
        if (x0->ptr_8 != 0) {
            x20 = (int64_t)(this->ptr_10);
            if (x20 == x21) goto loc_166ec44;
            do {
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
            } while (x21 != x20);
            x0 = (int64_t)(this->ptr_8);
            goto loc_166ec48;
        }
        return x0;
        loc_166ec44:
        x0 = (int64_t)(x21);
        loc_166ec48:
        this->ptr_10 = x21;
        return operator_delete@plt(x0);
        // 0x166ebdc..0x166ec5c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x167380c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Sexy_Event1wRet_8_bool_SexyURL_const;
        x21 = (int64_t)(this->ptr_8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_10);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_8);
                goto loc_1673868;
            }
            x0 = (int64_t)(x21);
            loc_1673868:
            this->ptr_10 = x21;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x167380c..0x1673884: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1673884 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_10 = 0, local_1c = 0, local_30 = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg1) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_SexyURL_const);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x8);
        local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 8));
        x9 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_SexyURL_const);
        if (((arg2) & 1) != 0) {
            auto call_1_1 = sub_1673ba0(x8, *(int64_t*)(x8), &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if (x10 != *(int64_t*)((char*)(x0) + 0x18)) {
                *(int64_t*)(x10) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x10) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
                *(int64_t*)(x10) = (x9 + 16);
                *(__int128*)((char*)(x10) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
                *(int64_t*)((char*)(x10) + 0x28) = local_30;
                *(int64_t*)((char*)(x0) + 0x10) = (*(int64_t*)((char*)(x0) + 0x10) + 48);
            } else {
                auto call_4_1 = sub_1673ff4(x8, &local_8);
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x1673884..0x1673970: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1673970 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg1) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_SexyURL_const);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x8);
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_10);
        x23 = (int64_t)((((int32_t)(((uint64_t)((this->ptr_10 - this->ptr_8)) >> 4))) * 0xaaaaaaab));
        x26 = (int64_t)(this->ptr_8);
        if (((int32_t)((((int32_t)(((uint64_t)((x0->ptr_10 - x0->ptr_8)) >> 4))) * 0xaaaaaaab))) >= 1) {
            x20 = (int64_t)(((char*)(&local_8) + 8));
            x24 = 0;
            x25 = 48;
            loc_16739fc:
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
                            x21 = (int64_t)(this->ptr_10);
                            if (x21 == x26) goto loc_1673aa0;
                        }
                        do {
                            auto vcall_10_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                            x0 = (int64_t)(vcall_10_1);
                            x21 = (int64_t)((x21 - 0x30));
                        } while (x26 != x21);
                        loc_1673aa0:
                        this->ptr_10 = x26;
                        x21 = (int64_t)(x26);
                        x23 = (int64_t)((((int32_t)x23) - 1));
                        x24 = (int64_t)((((int32_t)x24) - 1));
                    }
                }
            }
            x24 = (int64_t)((((int32_t)x24) + 1));
            if (((int32_t)(x24)) < ((int32_t)x23)) goto loc_16739f8;
        }
        return x0;
        loc_16739f8: // loop header
        x26 = (int64_t)(this->ptr_8);
        goto loc_16739fc;
        // 0x1673970..0x1673aec: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1673aec (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this->ptr_8);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((((int64_t)((this->ptr_10 - this->ptr_8)) >> 4) * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)((((int64_t)((this->ptr_10 - x0)) >> 4) * 0xaaaaaaaaaaaaaaab))) >= 1) {
            auto vcall_1_1 = x0->vfunc_5(*(int64_t*)((char*)(x2) + 0x8));
            x0 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            x22 = (int64_t)(((int32_t)(vcall_1_1)));
            x23 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x23 != 0) {
                x24 = 88;
                do {
                    auto vcall_3_1 = ((auto(*)(...))(*(int64_t*)((this->ptr_8 + x24))))(((this->ptr_8 + x24) - 0x28), x21);
                    x0 = (int64_t)(vcall_3_1);
                    x22 = (int64_t)((((int32_t)x22) | ((int32_t)(vcall_3_1))));
                    x23 = (int64_t)((x23 - 1));
                    x24 = (int64_t)((x24 + 48));
                } while (x23 != 0);
            }
            if (arg1 != 0) {
                loc_1673b74: // loop header
                *(int32_t*)(arg1) = 0;
                *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)((((int32_t)x22) & 1)));
            }
            loc_1673b80: // loop header
            return x0;
        }
        x22 = 0;
        if (arg1 != 0) goto loc_1673b74;
        goto loc_1673b80;
        // 0x1673aec..0x1673ba0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1673ba0 (1092 bytes, 273 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1673ba0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        x27 = (int64_t)((arg1 - *(int64_t*)(arg0)));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            if (arg1 == x8) goto loc_1673d8c;
            x9 = (int64_t)((x8 - (arg1 + 48)));
            x10 = (int64_t)((x8 - 48));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(&vtable_Sexy_DelegateBase);
                x12 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_SexyURL_const);
                x13 = (int64_t)(x8);
                do {
                    *(int64_t*)(x13) = x11;
                    *(__int128*)((char*)(x13) + 0x14) = *(__int128*)((char*)(x10) + 0x14);
                    *(int64_t*)(x13) = x12;
                    *(__int128*)((char*)(x13) + 0x8) = *(__int128*)((char*)(x10) + 0x8);
                    *(int64_t*)((char*)(x13) + 0x28) = *(int64_t*)((char*)(x10) + 0x28);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x10 = (int64_t)((x10 + 48));
                    x13 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x9 != 0) {
                auto v6_1 = (((((int64_t)(x9) >> 4) * 0xaaaaaaaaaaaaaaab) + ((((int64_t)(x9) >> 4) * 0xaaaaaaaaaaaaaaab) << 1)) << 4);
                x8 = (int64_t)((x8 - 8));
                x9 = (int64_t)(v6_1);
                do {
                    *(__int128*)((char*)(x8) - 0x14) = *(__int128*)((char*)((arg1 + x9)) - 0x1c);
                    *(__int128*)((char*)(x8) - 0x20) = *(__int128*)((char*)((arg1 + x9)) - 0x28);
                    *(int64_t*)(x8) = *(int64_t*)((char*)((arg1 + x9)) - 0x8);
                    x8 = (int64_t)((x8 - 0x30));
                    x9 = (int64_t)((x9 - 48));
                } while (x9 != 0);
            }
            if ((uint64_t)(arg1) <= (uint64_t)(arg2)) {
                x21 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(arg2)) ? (arg2 + 48) : arg2));
            }
            *(__int128*)((char*)((x23 + (x24 * 48))) + 0x14) = *(__int128*)((char*)(x21) + 0x14);
            *(__int128*)((char*)((x23 + (x24 * 48))) + 0x8) = *(__int128*)((char*)(x21) + 0x8);
            *(int64_t*)((char*)((x23 + (x24 * 48))) + 0x28) = *(int64_t*)((char*)(x21) + 0x28);
            goto loc_1673f50;
        }
        x8 = (int64_t)((1 + (((int64_t)((x8 - x23)) >> 4) * x10)));
        x28 = 0x555555555555555;
        if ((uint64_t)(x8) <= (uint64_t)(x28)) {
            x9 = (int64_t)((((int64_t)((x9 - x23)) >> 4) * 0xaaaaaaaaaaaaaaab));
            x26 = 0x555555555555555;
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_1673ddc;
            }
            auto call_14_1 = operator_new@plt(((x26 + (x26 << 1)) << 4));
            x22 = (int64_t)(call_14_1);
            loc_1673d4c: // loop header
            bool cond_15 = (x24 != x26);
            x25 = (int64_t)((x22 + (x24 * 48)));
            x26 = (int64_t)((x22 + (x26 * 48)));
            if (!cond_15) {
                if (x27 >= 1) {
                    x25 = (int64_t)((x25 + (-(((int64_t)((((x24 + 1) < 0) ? (x24 + 2) : (x24 + 1))) >> 1) * 48))));
                } else {
                    x26 = (int64_t)(((x27 != 0) ? (x24 << 1) : (0 + 1)));
                    if (x26 != 0) {
                        if ((uint64_t)(x26) > (uint64_t)(x28)) goto loc_1673f78;
                        auto call_22_1 = operator_new@plt(((x26 + (x26 << 1)) << 4));
                        x0 = (int64_t)(call_22_1);
                        goto loc_1673e10;
                    }
                    x0 = 0;
                    loc_1673e10:
                    x25 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) * 48)));
                    x26 = (int64_t)((x0 + (x26 * 48)));
                    if (x22 != 0) {
                        operator_delete@plt(x22);
                    }
                }
            }
            *(__int128*)((char*)(x25) + 0x14) = *(__int128*)((char*)(arg2) + 0x14);
            *(int64_t*)(x25) = &vtable_Sexy_Delegate1wRet_bool_SexyURL_const;
            *(__int128*)((char*)(x25) + 0x8) = *(__int128*)((char*)(arg2) + 0x8);
            *(int64_t*)((char*)(x25) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            x8 = (int64_t)((x25 + 48));
            x9 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_SexyURL_const);
            x10 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_SexyURL_const);
            x12 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != arg1) {
                x11 = 0;
                x12 = (int64_t)(((x12 + (-(x24 * 48))) - x23));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                do {
                    *(int64_t*)((char*)((x25 + x11)) - 0x30) = x13;
                    *(__int128*)((char*)((x25 + x11)) - 0x1c) = *(__int128*)((char*)((arg1 + x11)) - 0x1c);
                    *(int64_t*)((char*)((x25 + x11)) - 0x30) = x9;
                    *(__int128*)((char*)((x25 + x11)) - 0x28) = *(__int128*)((char*)((arg1 + x11)) - 0x28);
                    *(int64_t*)((char*)((x25 + x11)) - 0x8) = *(int64_t*)((char*)((arg1 + x11)) - 0x8);
                    x11 = (int64_t)((x11 - 48));
                } while (x12 != x11);
                x9 = (int64_t)((x25 + x11));
                goto loc_1673ec4;
            }
            x9 = (int64_t)(x25);
            loc_1673ec4:
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x11 != arg1) {
                x10 = (int64_t)((x10 + 16));
                x12 = (int64_t)(&vtable_Sexy_DelegateBase);
                do {
                    *(int64_t*)(x8) = x12;
                    *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(x19) + 0x14);
                    *(int64_t*)(x8) = x10;
                    *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((char*)(x19) + 0x8);
                    *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(x19) + 0x28);
                    x8 = (int64_t)((x8 + 48));
                    x19 = (int64_t)((x19 + 48));
                } while (x11 != x19);
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x26;
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x19 != x21) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (x21 != x19);
            }
            if (x21 != 0) {
                operator_delete@plt(x21);
            }
            x19 = (int64_t)(x25);
            loc_1673f50:
            return x19;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1673d8c:
        *(int64_t*)(arg1) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)((x23 + (x24 * 48))) + 0x14) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)((x23 + (x24 * 48))) + 0x8) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)(arg1) = &vtable_Sexy_Delegate1wRet_bool_SexyURL_const;
        *(int64_t*)((char*)((x23 + (x24 * 48))) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
        goto loc_1673f50;
        loc_1673ddc:
        x22 = 0;
        goto loc_1673d4c;
        loc_1673f78:
        auto call_42_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_42_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_42_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_42_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1673ba0..0x1673fe4: 273 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // helper @ 0x1673ff4 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1673ff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x23 == 0) goto loc_1674170;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_167407c: // loop header
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x14) = *(__int128*)((char*)(arg1) + 0x14);
            *(int64_t*)((x0 + (x24 * 48))) = &vtable_Sexy_Delegate1wRet_bool_SexyURL_const;
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x24 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x24 * 48)));
            x9 = (int64_t)((x0 + (x23 * 48)));
            x10 = (int64_t)(((x0 + (x24 * 48)) + 48));
            x11 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_SexyURL_const);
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
                    loc_167415c:
                    return x0;
                }
                loc_1674138: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) goto loc_1674138;
            goto loc_167415c;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1674170:
        x0 = 0;
        goto loc_167407c;
        // 0x1673ff4..0x1674180: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24e2930) ---
    //   [0] 0x166ebdc  own implementation (rendered above); introduced by N4Sexy10Event1wRetILi8EbRK7SexyURLEE; deleting destructor (calls operator delete)
    //   [1] 0x167380c  own implementation (rendered above); introduced by N4Sexy10Event1wRetILi8EbRK7SexyURLEE; deleting destructor (calls operator delete)
    //   [2] 0x1673884  own implementation (rendered above); introduced by N4Sexy10Event1wRetILi8EbRK7SexyURLEE
    //   [3] 0x1673970  own implementation (rendered above); introduced by N4Sexy10Event1wRetILi8EbRK7SexyURLEE
    //   [4] 0x1673aec  own implementation (rendered above); introduced by N4Sexy10Event1wRetILi8EbRK7SexyURLEE
};
