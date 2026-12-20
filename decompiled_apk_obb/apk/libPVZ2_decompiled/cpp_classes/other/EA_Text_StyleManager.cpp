// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::StyleManager | VTable: 0x24e6198 (2 virtual slots) | type_info 0x24e61a8
// C++ name: EA::Text::StyleManager
// Inheritance (RTTI primary bases): EA::Text::StyleManager
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_StyleManager {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x16e84d0 (220 bytes, 55 instructions) - destructor (called by the deleting destructor in slot 1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_EA_Text_StyleManager;
        x8 = (int64_t)(this->ptr_18);
        x19 = (int64_t)((this + 16));
        x21 = (int64_t)(this->ptr_18);
        x22 = (int64_t)(*(int64_t*)(this->ptr_18));
        if (*(int64_t*)(x8) == 0) {
            x21 = (int64_t)(x8);
            do {
                int64_t prev_x21_2 = x21;
                x21 = (int64_t)((x21 + 0x8));
                x22 = (int64_t)(*(int64_t*)((prev_x21_2 + 0x8)));
            } while (*(int64_t*)(x21) == 0);
        }
        loc_16e851c:
        if (*(int64_t*)((char*)(x8) + (this->ptr_20 << 3)) != x22) {
            *(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x2bc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x2bc))) - 1)));
            x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if ((((int32_t)(*(int32_t*)((char*)(x1) + 0x2bc))) - 1) == 0) {
                if (x1 != 0) {
                    ((RtObject*)(this->ptr_8))->vfunc_4(x1, 0);
                }
            }
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if (x22 != 0) goto loc_16e8518;
            do {
                int64_t prev_x21_10 = x21;
                x21 = (int64_t)((x21 + 0x8));
                x22 = (int64_t)(*(int64_t*)((prev_x21_10 + 0x8)));
            } while (*(int64_t*)(x21) == 0);
            goto loc_16e8518;
        }
        sub_1705198((this + 432));
        return sub_16e83c0(x19);
        loc_16e8518: // loop header
        x8 = (int64_t)(this->ptr_18);
        goto loc_16e851c;
        // 0x16e84d0..0x16e85ac: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x16e85c4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Text_StyleManager_vfunc_0_0x16e84d0(this);
        return operator_delete@plt(this);
        // 0x16e85c4..0x16e85e8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16e83c0 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e83c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = 0;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                if (x23 != 0) {
                    loc_16e83f0: // loop header
                    bool cond_3 = (*(int64_t*)((char*)(arg0) + 0x68) == x23);
                    x1 = (int64_t)(x23);
                    x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if (!cond_3) {
                        if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x60)) <= (uint64_t)(x1)) {
                            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x40)) > (uint64_t)(x1)) {
                                *(int64_t*)(x1) = *(int64_t*)((char*)(arg0) + 0x30);
                                *(int64_t*)((char*)(arg0) + 0x30) = x1;
                                if (x23 != 0) goto loc_16e83f0;
                                goto loc_16e8444;
                            }
                        }
                        auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_4(x1, *(int64_t*)((char*)(arg0) + 0x48));
                        x0 = (int64_t)(vcall_8_1);
                    }
                    if (x23 != 0) goto loc_16e83f0;
                }
                loc_16e8444:
                *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                x22 = (int64_t)((x22 + 1));
            } while (x22 != x20);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x10)) < (uint64_t)(2)) {
                loc_16e84a0:
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (*(int64_t*)((char*)(arg0) + 0x68) == x1) goto loc_16e84a0;
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x60)) > (uint64_t)(x1)) goto loc_16e84b4;
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x40)) <= (uint64_t)(x1)) goto loc_16e84b4;
            *(int64_t*)(x1) = *(int64_t*)((char*)(arg0) + 0x30);
            *(int64_t*)((char*)(arg0) + 0x30) = x1;
            goto loc_16e84a0;
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        goto loc_16e84a0;
        loc_16e84b4:
        auto vcall_18_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_4(x1, *(int64_t*)((char*)(arg0) + 0x48));
        x0 = (int64_t)(vcall_18_1);
        goto loc_16e84a0;
        // 0x16e83c0..0x16e84d0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x16e85ac (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e85ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1705198();
        return call_0_1;
        // 0x16e85ac..0x16e85c4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1705198 (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1705198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sem_destroy@plt((arg0 + 24));
        // 0x1705198..0x17051a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e6198) ---
    //   [0] 0x16e84d0  own implementation (rendered above); introduced by EA::Text::StyleManager; destructor (called by the deleting destructor in slot 1)
    //   [1] 0x16e85c4  own implementation (rendered above); introduced by EA::Text::StyleManager; deleting destructor (calls operator delete)
};
