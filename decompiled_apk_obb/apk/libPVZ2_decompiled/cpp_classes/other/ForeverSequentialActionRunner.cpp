// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ForeverSequentialActionRunner | VTable: 0x2395e68 (9 virtual slots) | type_info 0x2395eb0
// C++ name: ForeverSequentialActionRunner
// Inheritance (RTTI primary bases): ForeverSequentialActionRunner -> SequentialActionRunner -> ActionRunner -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ForeverSequentialActionRunner : public SequentialActionRunner {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[1] @ 0x76a8e0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SequentialActionRunner_vfunc_0_0x76a7fc(this);
        return operator_delete@plt(this);
        // 0x76a8e0..0x76a904: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x76a668 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_10);
        x21 = (int64_t)(this->ptr_18);
        if (x0->ptr_10 != x0->ptr_18) {
            x22 = (int64_t)((x8 + 8));
            x23 = 1;
            loc_76a694: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) - 0x8)) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
            if (((int32_t)(x8)) != 0) {
                if (((int32_t)x8) == 1) goto loc_76a6d4;
                loc_76a6a8: // loop header
                if (x21 != x22) goto loc_76a6f0;
                goto loc_76a6fc;
            }
            *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)x23);
            auto vcall_6_1 = x20->vfunc_2();
            x0 = (int64_t)(vcall_6_1);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
            if (((int32_t)(x8)) != 1) goto loc_76a6a8;
            loc_76a6d4:
            auto vcall_7_1 = x20->vfunc_3();
            x0 = (int64_t)(vcall_7_1);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
            if (x21 != x22) {
                loc_76a6f0:
                x22 = (int64_t)((x22 + 8));
                if (((int32_t)x8) == 2) goto loc_76a694;
            }
            loc_76a6fc:
            x8 = (int64_t)(this->ptr_18);
            x20 = (int64_t)(this->ptr_10);
            if (x20 != x8) {
                loc_76a708: // loop header
                x0 = (int64_t)(*(int64_t*)(x20));
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) == 2) {
                    if (x0 != 0) {
                        auto vcall_12_1 = x0->vfunc_1();
                        x0 = (int64_t)(vcall_12_1);
                        x8 = (int64_t)(this->ptr_18);
                        x20 = (int64_t)(this->ptr_10);
                    }
                    x9 = (int64_t)(x20);
                    x21 = (int64_t)(((int64_t)((x8 - (x20 + 8))) >> 3));
                    if ((x8 - (x9 + 8)) != 0) {
                        auto call_14_1 = memmove@plt(x20);
                        x0 = (int64_t)(call_14_1);
                        x9 = (int64_t)(this->ptr_10);
                    }
                    this->ptr_18 = (x20 + (x21 << 3));
                    bool cond_15 = (x9 != (x20 + (x21 << 3)));
                    x8 = (int64_t)((x20 + (x21 << 3)));
                    x20 = (int64_t)(x9);
                    if (cond_15) goto loc_76a708;
                }
            }
        }
        return x0;
        // 0x76a668..0x76a774: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x2395e68) ---
    //   [0] 0x76a7fc  inherited, implemented by SequentialActionRunner; introduced by SequentialActionRunner
    //   [1] 0x76a8e0  own implementation (rendered above); introduced by SequentialActionRunner; deleting destructor (calls operator delete)
    //   [2] 0x76a474  inherited, implemented by SequentialActionRunner; introduced by SequentialActionRunner
    //   [3] 0x76a668  own implementation (rendered above); introduced by SequentialActionRunner
    //   [4] 0x76a5fc  inherited, implemented by SequentialActionRunner; introduced by SequentialActionRunner
    //   [5] 0x76a3e0  inherited, implemented by SequentialActionRunner; introduced by SequentialActionRunner
    //   [6] 0x76a608  inherited, implemented by SequentialActionRunner; introduced by SequentialActionRunner
    //   [7] 0x76a454  inherited, implemented by SequentialActionRunner; introduced by SequentialActionRunner
    //   [8] 0x76a464  inherited, implemented by SequentialActionRunner; introduced by SequentialActionRunner
};
