// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AsyncTaskManager | VTable: 0x24e8f38 (2 virtual slots) | type_info 0x24e9248
// C++ name: Sexy::AsyncTaskManager
// Inheritance (RTTI primary bases): Sexy::AsyncTaskManager
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AsyncTaskManager {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x1732b08 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_AsyncTaskManager;
        pthread_cond_destroy@plt((this + 0x90));
        pthread_mutex_destroy@plt((this + 104));
        auto call_0_3 = pthread_mutex_destroy@plt((this + 64));
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(this);
        if (x19->ptr_38 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_30)) + 0x8) = *(int64_t*)((char*)(this->ptr_28) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_28) + 0x8)) = *(int64_t*)(this->ptr_30);
            this->ptr_38 = 0;
            x0 = (int64_t)(this->ptr_30);
            x20 = (int64_t)((this + 40));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        if (this->ptr_18 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_10)) + 0x8) = *(int64_t*)((char*)(this->ptr_8) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_8) + 0x8)) = *(int64_t*)(this->ptr_10);
            this->ptr_18 = 0;
            x0 = (int64_t)(this->ptr_10);
            x20 = (int64_t)((this + 8));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        return x0;
        // 0x1732b08..0x1732be0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1732be4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_AsyncTaskManager_vfunc_0_0x1732b08(this);
        return operator_delete@plt(this);
        // 0x1732be4..0x1732c08: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e8f38) ---
    //   [0] 0x1732b08  own implementation (rendered above); introduced by Sexy::AsyncTaskManager; deleting destructor (calls operator delete)
    //   [1] 0x1732be4  own implementation (rendered above); introduced by Sexy::AsyncTaskManager; deleting destructor (calls operator delete)
};
