// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AsyncFinalizeResumeRequestTask | VTable: 0x24e9028 (11 virtual slots) | type_info 0x24e92a0
// C++ name: Sexy::AsyncFinalizeResumeRequestTask
// Inheritance (RTTI primary bases): Sexy::AsyncFinalizeResumeRequestTask -> Sexy::AsyncThreadedTask -> Sexy::IAsyncNetworkTask
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AsyncFinalizeResumeRequestTask : public Sexy_AsyncThreadedTask {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_48; // +0x48
    int32_t i32_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x1733cc8 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_IAsyncNetworkTask;
        auto call_0_1 = pthread_mutex_destroy@plt((this + 0x20));
        x0 = (int64_t)(call_0_1);
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x1733cc8..0x1733d14: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1733d14 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_IAsyncNetworkTask;
        pthread_mutex_destroy@plt((this + 0x20));
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x1733d14..0x1733d5c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x1731b0c (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x8));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1731bb4;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1731b90;
                goto loc_1731ba0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1731b90:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_1731ba0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_1731bb4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1731b0c..0x1731bbc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1733d5c (532 bytes, 133 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_1738cf0(this, /* sret_x8= */ &local_38);
        sub_1739fd0(this->ptr_60, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_757acc(&local_20, 0, ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        local_60 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x10));
        *(__int128*)(&local_50) = *(__int128*)(call_0_3);
        *(int64_t*)(call_0_3) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        sub_1739d08(this->ptr_60, /* sret_x8= */ &local_8);
        auto call_0_5 = sub_14e44cc(*(int64_t*)(0x2599998), &local_50, &local_8);
        x20 = (int64_t)(((int32_t)(call_0_5)));
        if (((local_8) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_1733e44;
            loc_1733e14: // loop header
            if (((local_20) & 1) != 0) goto loc_1733e54;
            loc_1733e1c: // loop header
            if (((local_38) & 1) != 0) goto loc_1733e64;
            loc_1733e24: // loop header
            if ((((int32_t)x20) & 1) == 0) goto loc_1733e70;
            loc_1733e28: // loop header
            auto call_5_1 = sub_173a54c(this->ptr_60);
            x0 = (int64_t)(call_5_1);
            goto loc_1733ea0;
        }
        operator_delete@plt(local_18);
        if (((local_50) & 1) == 0) goto loc_1733e14;
        loc_1733e44:
        operator_delete@plt(local_60);
        if (((local_20) & 1) == 0) goto loc_1733e1c;
        loc_1733e54:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_1733e24;
        loc_1733e64:
        operator_delete@plt(local_48);
        if ((((int32_t)x20) & 1) != 0) goto loc_1733e28;
        loc_1733e70:
        auto call_10_1 = operator_new@plt(144);
        sub_1733f70(call_10_1, this->ptr_60, this->ptr_68, this->ptr_70, 1403);
        auto vcall_10_3 = this->vfunc_9(call_10_1) /* Sexy::AsyncFinalizeResumeRequestTask::vfunc_9 */;
        x0 = (int64_t)(vcall_10_3);
        loc_1733ea0:
        return x0;
        // 0x1733d5c..0x1733f70: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // vtable[4] @ 0x1734864 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1734864..0x173486c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1734860 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1734860..0x1734864: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1731d40 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((this + 32));
        this->ptr_48 = arg1;
        auto call_0_2 = pthread_mutex_unlock@plt((this + 32));
        return call_0_2;
        // 0x1731d40..0x1731d84: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x1731d30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1731d30..0x1731d38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1731d38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1731d38..0x1731d40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1731d84 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_10(4) /* Sexy::IAsyncNetworkTask::vfunc_10 */;
        x0 = (int64_t)(vcall_0_1);
        if (arg1 != 0) {
            return sub_1731dcc(this->ptr_48, arg1);
        }
        return x0;
        // 0x1731d84..0x1731dcc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1731e94 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((this + 32));
        this->i32_50 = ((int32_t)(((int32_t)(arg1))));
        auto call_0_2 = pthread_mutex_unlock@plt((this + 32));
        return call_0_2;
        // 0x1731e94..0x1731ed8: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1731dcc (200 bytes, 50 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1731dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        arg1->vfunc_6(arg0);
        pthread_mutex_lock@plt((arg0 + 136));
        auto v0_3 = (((*(int64_t*)((char*)(arg0) + 0xc0) - *(int64_t*)((char*)(arg0) + 0xb8)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0xc0) - *(int64_t*)((char*)(arg0) + 0xb8)) << 6) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd8) + *(int64_t*)((char*)(arg0) + 0xd0)));
        x20 = (int64_t)((arg0 + 136));
        if (v0_3 == (x9 + *(int64_t*)((char*)(arg0) + 0xd0))) {
            sub_17348c0((arg0 + 176));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd0) + *(int64_t*)((char*)(arg0) + 0xd8)));
        }
        *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (((uint64_t)(x10) >> 6) & 0x3fffffffffffff8))) + ((x10 & 0x1ff) << 3)) = arg1;
        *(int64_t*)((char*)(arg0) + 0xd8) = (x9 + 1);
        *(uint8_t*)((char*)(arg0) + 0xe0) = 1;
        auto call_2_1 = pthread_mutex_unlock@plt(x20);
        return call_2_1;
        // 0x1731dcc..0x1731e94: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1733f70 (236 bytes, 59 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1733f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_1731a2c(arg0);
        *(int64_t*)((char*)(arg0) + 0x68) = arg3;
        *(int32_t*)((char*)(arg0) + 0x70) = ((int32_t)(((int32_t)(arg4))));
        *(int64_t*)((char*)(arg0) + 0x58) = arg1;
        *(int64_t*)((char*)(arg0) + 0x60) = arg2;
        *(int64_t*)(arg0) = &vtable_Sexy_AsyncResumeRequestErrorTask;
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(g_data_0x25c9fe0);
        x20 = (int64_t)((arg0 + 8));
        if (x20 != (x8 + 72)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x48))) & 1) == 0) ? (x8 + 73) : *(int64_t*)((char*)(x8) + 0x58));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x48)) >> 1) : *(int64_t*)((char*)(x8) + 0x50));
            auto call_1_3 = sub_5afa28(x20, v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x1733f70..0x173405c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e9028) ---
    //   [0] 0x1733cc8  own implementation (rendered above); introduced by Sexy::AsyncFinalizeResumeRequestTask; deleting destructor (calls operator delete)
    //   [1] 0x1733d14  own implementation (rendered above); introduced by Sexy::AsyncFinalizeResumeRequestTask; deleting destructor (calls operator delete)
    //   [2] 0x1731b0c  own implementation (rendered above); introduced by Sexy::AsyncFinalizeResumeRequestTask
    //   [3] 0x1733d5c  own implementation (rendered above); introduced by Sexy::AsyncFinalizeResumeRequestTask; deleting destructor (calls operator delete)
    //   [4] 0x1734864  own implementation (rendered above); introduced by Sexy::AsyncFinalizeResumeRequestTask
    //   [5] 0x1734860  own implementation (rendered above); introduced by Sexy::AsyncFinalizeResumeRequestTask
    //   [6] 0x1731d40  own implementation (rendered above); introduced by Sexy::AsyncFinalizeResumeRequestTask
    //   [7] 0x1731d30  own implementation (rendered above); introduced by Sexy::AsyncFinalizeResumeRequestTask
    //   [8] 0x1731d38  own implementation (rendered above); introduced by Sexy::AsyncFinalizeResumeRequestTask
    //   [9] 0x1731d84  own implementation (rendered above); introduced by Sexy::AsyncFinalizeResumeRequestTask
    //   [10] 0x1731e94  own implementation (rendered above); introduced by Sexy::AsyncFinalizeResumeRequestTask
};
