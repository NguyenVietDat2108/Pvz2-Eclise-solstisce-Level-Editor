// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::IAppDriver | VTable: 0x24e2688 (83 virtual slots) | type_info 0x24e2668
// C++ name: Sexy::IAppDriver
// Inheritance (RTTI primary bases): Sexy::IAppDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_IAppDriver {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0x1673688 (364 bytes, 91 instructions) - deleting destructor (calls operator delete)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_Sexy_IAppDriver;
        this->ptr_68 = &vtable_Sexy_Event0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(&vtable_Sexy_Event0);
        x22 = (int64_t)(&vtable_Sexy_Event0);
        x23 = (int64_t)(this->ptr_70);
        if (x0->ptr_70 != 0) {
            x20 = (int64_t)(this->ptr_78);
            if (x20 != x23) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x23 != x20);
                x0 = (int64_t)(this->ptr_70);
                goto loc_16736f8;
            }
            x0 = (int64_t)(x23);
            loc_16736f8:
            this->ptr_78 = x23;
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        this->ptr_48 = x22;
        x23 = (int64_t)(this->ptr_50);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_58);
            if (x20 != x23) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x23 != x20);
                x0 = (int64_t)(this->ptr_50);
                goto loc_167373c;
            }
            x0 = (int64_t)(x23);
            loc_167373c:
            this->ptr_58 = x23;
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        this->ptr_28 = (x21 + 16);
        x21 = (int64_t)((x21 + 16));
        x22 = (int64_t)(this->ptr_30);
        if (x22 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x22) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_1673784;
            }
            x0 = (int64_t)(x22);
            loc_1673784:
            this->ptr_38 = x22;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        this->ptr_8 = x21;
        x22 = (int64_t)(this->ptr_10);
        if (x22 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 == x22) goto loc_16737d8;
            do {
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
            } while (x22 != x20);
            x0 = (int64_t)(this->ptr_10);
            goto loc_16737dc;
        }
        return x0;
        loc_16737d8:
        x0 = (int64_t)(x22);
        loc_16737dc:
        this->ptr_18 = x22;
        return operator_delete@plt(x0);
        // 0x1673688..0x16737f4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16737f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x16737f4..0x16737f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[4] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[5] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[6] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[7] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[8] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[9] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[10] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[11] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[12] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[13] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[14] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[15] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[16] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[17] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[18] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[19] @ 0x167365c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x167365c..0x1673660: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x1673660 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1673660..0x1673664: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[22] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[23] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[24] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[25] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[26] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[27] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[28] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[29] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[30] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[31] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[32] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[33] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[34] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[35] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[36] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[37] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[38] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[39] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[40] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[41] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[42] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[43] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[44] @ 0x16737f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x16737f8..0x1673800: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[45] @ 0x1673800 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4;
        // 0x1673800..0x1673808: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[47] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[48] @ 0x167366c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x167366c..0x1673674: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x1673674 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1673674..0x167367c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x167367c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x167367c..0x1673680: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[51] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[52] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[53] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[54] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[55] @ 0x1673808 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1673808..0x167380c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[56] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[57] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[58] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[59] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[60] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[61] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[62] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[63] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[64] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[65] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[66] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[67] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[68] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[69] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[70] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[71] @ 0x1673680 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1673680..0x1673684: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0x1673684 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1673684..0x1673688: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[74] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[75] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[76] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[77] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[78] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[79] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[80] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[81] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[82] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Complete Virtual Slot Table (83 slots of 0x24e2688) ---
    //   [0] 0x1673688  own implementation (rendered above); introduced by Sexy::IAppDriver; deleting destructor (calls operator delete)
    //   [1] 0x16737f4  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [2] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [4] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [5] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [6] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [7] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [8] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [9] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [10] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [11] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [12] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [13] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [14] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [15] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [16] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [17] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [18] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [19] 0x167365c  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [20] 0x1673660  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [21] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [22] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [23] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [24] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [25] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [26] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [27] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [28] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [29] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [30] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [31] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [32] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [33] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [34] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [35] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [36] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [37] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [38] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [39] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [40] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [41] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [42] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [43] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [44] 0x16737f8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [45] 0x1673800  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [46] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [47] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [48] 0x167366c  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [49] 0x1673674  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [50] 0x167367c  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [51] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [52] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [53] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [54] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [55] 0x1673808  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [56] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [57] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [58] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [59] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [60] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [61] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [62] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [63] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [64] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [65] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [66] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [67] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [68] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [69] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [70] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [71] 0x1673680  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [72] 0x1673684  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [73] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [74] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [75] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [76] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [77] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [78] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [79] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [80] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [81] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [82] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::IAppDriver
};
