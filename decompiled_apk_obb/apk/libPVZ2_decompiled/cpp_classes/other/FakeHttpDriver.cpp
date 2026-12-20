// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FakeHttpDriver | VTable: 0x23a4b18 (7 virtual slots) | type_info 0x23a4b60
// C++ name: FakeHttpDriver
// Inheritance (RTTI primary bases): FakeHttpDriver -> Sexy::IHttpDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class FakeHttpDriver : public Sexy_IHttpDriver {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int32_t i32_30; // +0x30

    // vtable[0] @ 0x866e4c (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_FakeHttpDriver;
        *(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x38) = this->ptr_20;
        this->ptr_28 = 0;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            x0->vfunc_19();
        }
        return sub_866dc4((this + 8));
        // 0x866e4c..0x866ea8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x866ea8 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_FakeHttpDriver;
        *(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x38) = this->ptr_20;
        this->ptr_28 = 0;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            x0->vfunc_19();
        }
        x20 = (int64_t)(this->ptr_8);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_10);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_8);
                goto loc_866f48;
            }
            x0 = (int64_t)(x20);
            loc_866f48:
            this->ptr_10 = x20;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x866ea8..0x866f64: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x866f64 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x866f64..0x866f68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x866f68 (580 bytes, 145 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_867160;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_86700c;
                goto loc_86701c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_86700c:
            memcpy@plt(x23, x22, x21);
            loc_86701c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_28 = 0;
        local_18 = 0;
        x21 = (int64_t)((sp + 24));
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x21) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_867168;
            x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((x21 + 1));
                if (x22 != 0) goto loc_867098;
                goto loc_8670a8;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_15_1);
            loc_867098:
            memcpy@plt(x23, x20, x22);
            loc_8670a8:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        x8 = (int64_t)(this->ptr_10);
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            *(__int128*)(x8) = *(__int128*)(&local_0);
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)((char*)(x8) + 0x18) = *(__int128*)(x21);
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            this->ptr_10 = (this->ptr_10 + 48);
            if ((0 & 1) != 0) goto loc_867124;
            goto loc_86712c;
        }
        sub_86786c((this + 8), sp);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            loc_867124:
            operator_delete@plt(local_10);
        }
        loc_86712c:
        x0 = (int64_t)(this->ptr_28);
        return x0;
        loc_867160:
        throw_length_error_0x5ac64c(sp);
        loc_867168:
        throw_length_error_0x5ac64c(x21);
        // 0x866f68..0x8671ac: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // vtable[4] @ 0x8671ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_30;
        // 0x8671ac..0x8671b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x8671b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8671b4..0x8671b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x8671b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8671b8..0x8671bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x866dc4 (136 bytes, 34 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_866dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_866e34;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                x22 = (int64_t)((x21 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_866e38;
        }
        return x0;
        loc_866e34:
        x0 = (int64_t)(x20);
        loc_866e38:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x866dc4..0x866e4c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x86786c (408 bytes, 102 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86786c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        x22 = 0x555555555555555;
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x22 == 0) goto loc_8679f4;
            }
            auto call_3_1 = operator_new@plt(((x22 + (x22 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_8678f0: // loop header
            *(int64_t*)((char*)((x0 + (x21 * 48))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)((x0 + (x21 * 48))) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            *(int64_t*)((char*)((x0 + (x21 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(__int128*)((char*)((x0 + (x21 * 48))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            x8 = (int64_t)((x0 + (x22 * 48)));
            x9 = (int64_t)((x0 + (x21 * 48)));
            x10 = (int64_t)(((x0 + (x21 * 48)) + 48));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                do {
                    *(int64_t*)((char*)(x9) - 0x20) = *(int64_t*)((char*)(x11) - 0x20);
                    *(__int128*)((char*)(x9) - 0x30) = *(__int128*)((char*)(x11) - 0x30);
                    *(int64_t*)((char*)(x11) - 0x28) = 0;
                    *(int64_t*)((char*)(x11) - 0x20) = 0;
                    *(int64_t*)((char*)(x11) - 0x30) = 0;
                    *(int64_t*)((char*)(x9) - 0x8) = *(int64_t*)((char*)(x11) - 0x8);
                    *(__int128*)((char*)(x9) - 0x18) = *(__int128*)((char*)(x11) - 0x18);
                    *(int64_t*)((char*)(x11) - 0x18) = 0;
                    *(int64_t*)((char*)(x11) - 0x10) = 0;
                    *(int64_t*)((char*)(x11) - 0x8) = 0;
                    x9 = (int64_t)((x9 - 48));
                    x11 = (int64_t)((x11 - 48));
                } while (x21 != x11);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_86798c;
            }
            x20 = (int64_t)(x21);
            loc_86798c:
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                        x0 = (int64_t)(call_10_1);
                    }
                    x19 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                        x0 = (int64_t)(call_12_1);
                    }
                    x21 = (int64_t)(x19);
                } while (x20 != x21);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8679f4:
        x0 = 0;
        goto loc_8678f0;
        // 0x86786c..0x867a04: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23a4b18) ---
    //   [0] 0x866e4c  own implementation (rendered above); introduced by Sexy::IHttpDriver
    //   [1] 0x866ea8  own implementation (rendered above); introduced by Sexy::IHttpDriver; deleting destructor (calls operator delete)
    //   [2] 0x866f64  own implementation (rendered above); introduced by Sexy::IHttpDriver
    //   [3] 0x866f68  own implementation (rendered above); introduced by Sexy::IHttpDriver; deleting destructor (calls operator delete)
    //   [4] 0x8671ac  own implementation (rendered above); introduced by Sexy::IHttpDriver
    //   [5] 0x8671b4  own implementation (rendered above); introduced by Sexy::IHttpDriver
    //   [6] 0x8671b8  own implementation (rendered above); introduced by Sexy::IHttpDriver
};
