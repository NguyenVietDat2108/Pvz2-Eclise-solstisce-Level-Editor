// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ArcadePackProgress | VTable: 0x24b37c8 (4 virtual slots) | type_info 0x24b37f0
// C++ name: ArcadePackProgress
// Inheritance (RTTI primary bases): ArcadePackProgress -> 19IArcadeProgressDataI18ArcadePackProgressE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ArcadePackProgress : public IArcadeProgressData_ArcadePackProgress {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x124b3f0 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ArcadePackProgress;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 == x21) goto loc_124b458;
            do {
                ((RtObject*)((x20 - 0x18)))->vfunc_0();
                x20 = (int64_t)((x20 - 0x18));
            } while (x21 != x20);
            x0 = (int64_t)(this->ptr_10);
            goto loc_124b45c;
        }
        return x0;
        loc_124b458:
        x0 = (int64_t)(x21);
        loc_124b45c:
        this->ptr_18 = x21;
        return operator_delete@plt(x0);
        // 0x124b3f0..0x124b470: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x124d18c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ArcadePackProgress;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x18)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x18));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_124d1e8;
            }
            x0 = (int64_t)(x21);
            loc_124d1e8:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x124d18c..0x124d204: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x124b328 (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) == ((int32_t)(x0->i32_8))) {
            x0->vfunc_3(/* sret_x8= */ sp);
            x19 = (int64_t)((x22 == x20));
            if (x22 == 0) goto loc_124b3c4;
            if (x22 == x20) goto loc_124b3b8;
            do {
                ((RtObject*)((x20 - 0x18)))->vfunc_0();
                x20 = (int64_t)((x20 - 0x18));
            } while (x22 != x20);
            x0 = (int64_t)(local_10);
            goto loc_124b3bc;
        }
        x19 = 0;
        loc_124b3c4:
        return ((int32_t)x19);
        loc_124b3b8:
        x0 = (int64_t)(x22);
        loc_124b3bc:
        operator_delete@plt(x0);
        goto loc_124b3c4;
        // 0x124b328..0x124b3f0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x124b470 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)(sret_x8) = &vtable_ArcadePackProgress;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(this->i32_8));
        auto call_0_1 = sub_124b504((this + 16), (arg1 + 16), /* sret_x8= */ sp);
        *(__int128*)((char*)(sret_x8) + 0x10) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(sret_x8) + 0x20) = local_10;
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x124b470..0x124b504: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa92d08 (364 bytes, 91 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a92d08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0xaaaaaaaaaaaaaaa;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_a92e64;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_a92d90: // loop header
            *(int32_t*)((char*)((x0 + (x24 * 24))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(int64_t*)((x0 + (x24 * 24))) = &vtable_ArcadeLevelProgress;
            *(int64_t*)((char*)((x0 + (x24 * 24))) + 0xc) = *(int64_t*)((char*)(arg1) + 0xc);
            x8 = (int64_t)((x0 + (x24 * 24)));
            x9 = (int64_t)((x0 + (x23 * 24)));
            x10 = (int64_t)(((x0 + (x24 * 24)) + 24));
            x11 = (int64_t)(&vtable_ArcadeLevelProgress);
            if (x22 != x19) {
                x12 = 0;
                x13 = (int64_t)((x19 - x22));
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = x11;
                    *(int32_t*)((char*)((x8 + x12)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x22 + x12)) - 0x10)));
                    *(int64_t*)((char*)((x8 + x12)) - 0xc) = *(int64_t*)((char*)((x22 + x12)) - 0xc);
                    x12 = (int64_t)((x12 - 24));
                } while (x13 != x12);
                *(int64_t*)(arg0) = (x8 + x12);
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x19 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 != x19) {
                    do {
                        auto vcall_8_1 = ((RtObject*)((x21 - 0x18)))->vfunc_0();
                        x0 = (int64_t)(vcall_8_1);
                        x21 = (int64_t)((x21 - 0x18));
                    } while (x19 != x21);
                }
                if (x19 == 0) {
                    loc_a92e50:
                    return x0;
                }
                loc_a92e2c: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x19 != 0) goto loc_a92e2c;
            goto loc_a92e50;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a92e64:
        x0 = 0;
        goto loc_a92d90;
        // 0xa92d08..0xa92e74: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x124b504 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124b504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x24) {
            x25 = (int64_t)(&vtable_ArcadeLevelProgress);
            x26 = (int64_t)(&vtable_ArcadeLevelProgress);
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                if (x9 == x22) {
                } else {
                    loc_124b574:
                    if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x22) + 0x8)))) goto loc_124b568;
                }
                loc_124b580:
                if (x9 != x22) {
                    auto vcall_7_1 = x22->vfunc_2(x20);
                    x0 = (int64_t)(vcall_7_1);
                    if (((x0) & 1) != 0) goto loc_124b628;
                    auto vcall_8_1 = x22->vfunc_3(x20, /* sret_x8= */ sp);
                    x0 = (int64_t)(vcall_8_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_124b60c;
                    *(int64_t*)(x8) = (x25 + 16);
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(local_8));
                    *(int64_t*)((char*)(x8) + 0xc) = local_c;
                    goto loc_124b5fc;
                }
                x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x9 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x8);
                    *(int64_t*)(x9) = x26;
                    *(int64_t*)((char*)(x9) + 0xc) = *(int64_t*)((char*)(x20) + 0xc);
                    loc_124b5fc:
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                    goto loc_124b628;
                }
                auto call_14_1 = sub_a92d08(sret_x8, x20);
                x0 = (int64_t)(call_14_1);
                loc_124b628:
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x24);
        }
        return x0;
        loc_124b568: // loop header
        x22 = (int64_t)((x22 + 24));
        if (x9 == x22) goto loc_124b580;
        goto loc_124b574;
        loc_124b60c:
        auto call_13_1 = sub_12561f0(sret_x8, sp);
        x0 = (int64_t)(call_13_1);
        goto loc_124b628;
        // 0x124b504..0x124b6b8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x12561f0 (364 bytes, 91 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12561f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0xaaaaaaaaaaaaaaa;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_125634c;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_1256278: // loop header
            *(int64_t*)((x0 + (x24 * 24))) = &vtable_ArcadeLevelProgress;
            *(int32_t*)((char*)((x0 + (x24 * 24))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(int64_t*)((char*)((x0 + (x24 * 24))) + 0xc) = *(int64_t*)((char*)(arg1) + 0xc);
            x8 = (int64_t)((x0 + (x24 * 24)));
            x9 = (int64_t)((x0 + (x23 * 24)));
            x10 = (int64_t)(((x0 + (x24 * 24)) + 24));
            x11 = (int64_t)(&vtable_ArcadeLevelProgress);
            if (x22 != x19) {
                x12 = 0;
                x13 = (int64_t)((x19 - x22));
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = x11;
                    *(int32_t*)((char*)((x8 + x12)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x22 + x12)) - 0x10)));
                    *(int64_t*)((char*)((x8 + x12)) - 0xc) = *(int64_t*)((char*)((x22 + x12)) - 0xc);
                    x12 = (int64_t)((x12 - 24));
                } while (x13 != x12);
                *(int64_t*)(arg0) = (x8 + x12);
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x19 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 != x19) {
                    do {
                        auto vcall_8_1 = ((RtObject*)((x21 - 0x18)))->vfunc_0();
                        x0 = (int64_t)(vcall_8_1);
                        x21 = (int64_t)((x21 - 0x18));
                    } while (x19 != x21);
                }
                if (x19 == 0) {
                    loc_1256338:
                    return x0;
                }
                loc_1256314: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x19 != 0) goto loc_1256314;
            goto loc_1256338;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_125634c:
        x0 = 0;
        goto loc_1256278;
        // 0x12561f0..0x125635c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b37c8) ---
    //   [0] 0x124b3f0  own implementation (rendered above); introduced by ArcadePackProgress; deleting destructor (calls operator delete)
    //   [1] 0x124d18c  own implementation (rendered above); introduced by ArcadePackProgress; deleting destructor (calls operator delete)
    //   [2] 0x124b328  own implementation (rendered above); introduced by ArcadePackProgress; deleting destructor (calls operator delete)
    //   [3] 0x124b470  own implementation (rendered above); introduced by ArcadePackProgress
};
