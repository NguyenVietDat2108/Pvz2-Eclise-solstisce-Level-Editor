// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Multilock | VTable: 0x239d408 (6 virtual slots) | type_info 0x239d438
// C++ name: Multilock
// Inheritance (RTTI primary bases): Multilock
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Multilock {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x7dee24 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Multilock;
        return sub_7df83c((this + 8), this->ptr_10);
        // 0x7dee24..0x7dee44: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7dee44 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Multilock;
        sub_7df83c((this + 8), this->ptr_10);
        return operator_delete@plt(this);
        // 0x7dee44..0x7dee80: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7de860 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)((this + 0x10));
        x22 = (int64_t)(*(int64_t*)((this + 0x10)));
        if (*(int64_t*)((x0 + 0x10)) != 0) {
            x21 = (int64_t)((this + 16));
            loc_7de894: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x22) + 0x20)) > (uint64_t)(arg1)) {
                x8 = (int64_t)(*(int64_t*)(x22));
                if (x8 != 0) goto loc_7de88c;
                goto loc_7de8d4;
            }
            if ((nzcv & 2u) != 0u) goto loc_7de8c8;
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x21 = (int64_t)((x22 + 0x8));
            if (x8 == 0) goto loc_7de8c8;
            x22 = (int64_t)(x8);
            goto loc_7de894;
        }
        x22 = (int64_t)(this);
        loc_7de8c8:
        if (*(int64_t*)(x21) == 0) {
            loc_7de8e0:
            auto call_13_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_13_1) + 0x20) = arg1;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x22;
            *(int64_t*)(x21) = call_13_1;
            x8 = (int64_t)(call_13_1);
            x9 = (int64_t)(*(int64_t*)(this->ptr_8));
            if (x9 != 0) {
                this->ptr_8 = x9;
                x8 = (int64_t)(*(int64_t*)(x21));
            }
            auto call_15_1 = sub_5ad004(this->ptr_10, x8);
            this->ptr_18 = (this->ptr_18 + 1);
            x0 = (int64_t)(call_15_1);
        }
        do {
            return x0;
            loc_7de88c: // loop header
            x21 = (int64_t)(x22);
            x22 = (int64_t)(x8);
            goto loc_7de894;
            loc_7de8d4:
            x21 = (int64_t)(x22);
        } while (*(int64_t*)(x21) != 0);
        goto loc_7de8e0;
        // 0x7de860..0x7de938: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7de938 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)((this + 0x10)));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this);
        x9 = (int64_t)((this + 0x10));
        if (x0 != 0) {
            x10 = (int64_t)(x0);
            x19 = (int64_t)(x9);
            do {
                int64_t prev_x10_2 = x10;
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(x1)) ? (x10 + 8) : x10)));
                x19 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x10_2) + 0x20)) < (uint64_t)(x1)) ? x19 : prev_x10_2));
            } while (x10 != 0);
            if (x19 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x19) + 0x20)) <= (uint64_t)(x1)) goto loc_7de998;
            }
        }
        return x0;
        loc_7de998:
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        if (x10 != 0) {
            do {
                x9 = (int64_t)(x10);
                x10 = (int64_t)(*(int64_t*)(x10));
            } while (*(int64_t*)(x9) != 0);
            goto loc_7de9dc;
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
        loc_7de9dc:
        if (*(int64_t*)((char*)(x8) + 0x8) == x19) {
            *(int64_t*)((char*)(x8) + 0x8) = x9;
        }
        *(int64_t*)((char*)(x8) + 0x18) = (*(int64_t*)((char*)(x8) + 0x18) - 1);
        sub_6ab0c0(x0, x19);
        return operator_delete@plt(x19);
        // 0x7de938..0x7dea10: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x7dea10 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->ptr_18 != 0);
        // 0x7dea10..0x7dea20: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x7dea20 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)((this + 0x10));
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((this + 0x10)));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(x0);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x1)) ? x8 : x9));
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x1)) ? (x9 + 8) : x9)));
            } while (x9 != 0);
            if (x8 != x0) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(x1)) {
                    loc_7dea60:
                    return (x0 != x8);
                }
            }
        }
        x8 = (int64_t)(x0);
        goto loc_7dea60;
        // 0x7dea20..0x7dea6c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7df83c (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7df83c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_7df83c(arg0, *(int64_t*)(arg1));
            sub_7df83c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x7df83c..0x7df888: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x239d408) ---
    //   [0] 0x7dee24  own implementation (rendered above); introduced by Multilock
    //   [1] 0x7dee44  own implementation (rendered above); introduced by Multilock; deleting destructor (calls operator delete)
    //   [2] 0x7de860  own implementation (rendered above); introduced by Multilock
    //   [3] 0x7de938  own implementation (rendered above); introduced by Multilock; deleting destructor (calls operator delete)
    //   [4] 0x7dea10  own implementation (rendered above); introduced by Multilock
    //   [5] 0x7dea20  own implementation (rendered above); introduced by Multilock
};
