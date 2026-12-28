// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AsyncTaskQueue | VTable: 0x24e8eb8 (14 virtual slots) | type_info 0x24e9230
// C++ name: Sexy::AsyncTaskQueue
// Inheritance (RTTI primary bases): Sexy::AsyncTaskQueue -> Sexy::IAsyncNetworkTask
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AsyncTaskQueue : public Sexy_IAsyncNetworkTask {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_60; // +0x60
    int64_t ptr_78; // +0x78
    uint8_t u8_e0; // +0xe0

    // vtable[0] @ 0x1732210 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_AsyncTaskQueue;
        sub_17320d0((this + 176));
        pthread_mutex_destroy@plt((this + 0x88));
        sub_17320d0((this + 88));
        this->vtable = &vtable_Sexy_IAsyncNetworkTask;
        auto call_0_4 = pthread_mutex_destroy@plt((this + 0x20));
        x0 = (int64_t)(call_0_4);
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x1732210..0x1732290: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1732290 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_AsyncTaskQueue_vfunc_0_0x1732210(this);
        return operator_delete@plt(this);
        // 0x1732290..0x17322b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x17327d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x17327d4..0x17327d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x17327d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x17327d8..0x17327e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x17327e4 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((this + 136));
        pthread_mutex_unlock@plt((this + 136));
        return (((int32_t)(this->u8_e0)) != 0);
        // 0x17327e4..0x1732824: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[12] @ 0x17328f8 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_60) + (((uint64_t)(this->ptr_78) >> 6) & 0x3fffffffffffff8))) + ((this->ptr_78 & 0x1ff) << 3));
        return v0_1;
        // 0x17328f8..0x1732918: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x17327e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1732374(this);
        // 0x17327e0..0x17327e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1732374 (288 bytes, 72 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1732374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        pthread_mutex_lock@plt((arg0 + 136));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x19 = (int64_t)((arg0 + 136));
        if (x8 != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            x21 = (int64_t)((arg0 + 88));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            do {
                auto v2_1 = (((*(int64_t*)((char*)(arg0) + 0x68) - *(int64_t*)((char*)(arg0) + 0x60)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0x68) - *(int64_t*)((char*)(arg0) + 0x60)) << 6) - 1));
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x80) + *(int64_t*)((char*)(arg0) + 0x78)));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                x23 = (int64_t)(*(int64_t*)((char*)(prev_x9_2) + (((uint64_t)(x22) >> 6) & 0x3fffffffffffff8)));
                if (v2_1 == x9) {
                    sub_17348c0(x21);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
                    x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + *(int64_t*)((char*)(arg0) + 0x80)));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                    x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                    x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                } else {
                    x12 = (int64_t)(x22);
                }
                *(int64_t*)((char*)(*(int64_t*)((char*)(x10) + (((uint64_t)(x9) >> 6) & 0x3fffffffffffff8))) + ((x9 & 0x1ff) << 3)) = *(int64_t*)((char*)(x23) + ((x22 & 0x1ff) << 3));
                *(int64_t*)((char*)(arg0) + 0x80) = (x11 + 1);
                *(int64_t*)((char*)(arg0) + 0xd0) = (x12 + 1);
                *(int64_t*)((char*)(arg0) + 0xd8) = (x8 - 1);
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                x22 = (int64_t)((x12 + 1));
                if ((uint64_t)(x22) >= (uint64_t)(1024)) {
                    operator_delete@plt(*(int64_t*)(x9));
                    *(int64_t*)((char*)(arg0) + 0xb8) = (*(int64_t*)((char*)(arg0) + 0xb8) + 8);
                    *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) - 512);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
                    x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xb8) + 8));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd0) - 512));
                }
            } while (x8 != 0);
        }
        auto call_8_1 = pthread_mutex_unlock@plt(x19);
        return call_8_1;
        // 0x1732374..0x1732494: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24e8eb8) ---
    //   [0] 0x1732210  own implementation (rendered above); introduced by Sexy::IAsyncNetworkTask; deleting destructor (calls operator delete)
    //   [1] 0x1732290  own implementation (rendered above); introduced by Sexy::IAsyncNetworkTask; deleting destructor (calls operator delete)
    //   [2] 0x1731b0c  inherited, implemented by Sexy::IAsyncNetworkTask; introduced by Sexy::IAsyncNetworkTask
    //   [3] 0x17327d4  own implementation (rendered above); introduced by Sexy::IAsyncNetworkTask
    //   [4] 0x17327d8  own implementation (rendered above); introduced by Sexy::IAsyncNetworkTask
    //   [5] 0x1734860  inherited, implemented by Sexy::IAsyncNetworkTask; introduced by Sexy::IAsyncNetworkTask
    //   [6] 0x1731d40  inherited, implemented by Sexy::IAsyncNetworkTask; introduced by Sexy::IAsyncNetworkTask
    //   [7] 0x1731d30  inherited, implemented by Sexy::IAsyncNetworkTask; introduced by Sexy::IAsyncNetworkTask
    //   [8] 0x1731d38  inherited, implemented by Sexy::IAsyncNetworkTask; introduced by Sexy::IAsyncNetworkTask
    //   [9] 0x1731d84  inherited, implemented by Sexy::IAsyncNetworkTask; introduced by Sexy::IAsyncNetworkTask
    //   [10] 0x1731e94  inherited, implemented by Sexy::IAsyncNetworkTask; introduced by Sexy::IAsyncNetworkTask
    //   [11] 0x17327e4  own implementation (rendered above); introduced by Sexy::AsyncTaskQueue
    //   [12] 0x17328f8  own implementation (rendered above); introduced by Sexy::AsyncTaskQueue
    //   [13] 0x17327e0  own implementation (rendered above); introduced by Sexy::AsyncTaskQueue
};
