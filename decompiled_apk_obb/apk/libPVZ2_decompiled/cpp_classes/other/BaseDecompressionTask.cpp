// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BaseDecompressionTask | VTable: 0x24eb338 (16 virtual slots) | type_info 0x24eb3c0
// C++ name: BaseDecompressionTask
// Inheritance (RTTI primary bases): BaseDecompressionTask -> BaseTask -> Sexy::IResStreamsDriver::Task
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BaseDecompressionTask : public BaseTask {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int32_t i32_20; // +0x20
    uint8_t u8_24; // +0x24
    int32_t i32_28; // +0x28
    int32_t i32_2c; // +0x2c
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    uint8_t u8_50; // +0x50
    uint8_t u8_51; // +0x51

    // vtable[0] @ 0x168d538 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x168d538..0x168d53c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x176df4c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_150a0e4(g_data_0x260f2c8, this);
        return call_0_1;
        // 0x176df4c..0x176df74: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x176dc7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_24;
        // 0x176dc7c..0x176dc84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x176df74 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_28)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + 0xc))) == 0) {
                *(int32_t*)((char*)(x0) + 0x28) = 1;
                return x0;
            }
        }
        return x0;
        // 0x176df74..0x176df98: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x176dcd4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_20;
        // 0x176dcd4..0x176dcdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x176df98 (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        if (((int32_t)(this->u8_50)) != 0) {
            auto vcall_1_1 = ((RtObject*)(this->ptr_30))->vfunc_3();
            if (((vcall_1_1) & 1) != 0) {
                x0 = 0;
                goto loc_176e05c;
            }
        }
        auto vcall_3_1 = ((RtObject*)(this->ptr_18))->vfunc_27();
        x20 = (int64_t)(this->ptr_18);
        if (((vcall_3_1) & 1) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x160));
            if (x22 == *(int64_t*)((char*)(x20) + 0x168)) goto loc_176e04c;
            do {
                auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_3();
                x21 = (int64_t)(*(int64_t*)(x22));
                x22 = (int64_t)((x22 + 0x8));
                if (((vcall_5_1) & 1) == 0) goto loc_176e050;
            } while (x22 != *(int64_t*)((char*)(x20) + 0x168));
            goto loc_176e04c;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x178));
        if (x22 != *(int64_t*)((char*)(x20) + 0x180)) {
            do {
                auto vcall_9_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_3();
                x21 = (int64_t)(*(int64_t*)(x22));
                x22 = (int64_t)((x22 + 0x8));
                if (((vcall_9_1) & 1) == 0) goto loc_176e050;
            } while (x22 != *(int64_t*)((char*)(x20) + 0x180));
        }
        loc_176e04c:
        x21 = 0;
        loc_176e050:
        this->ptr_40 = x21;
        x0 = (int64_t)((x21 != 0));
        loc_176e05c:
        return x0;
        // 0x176df98..0x176e06c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x176e06c (312 bytes, 78 instructions)
    // strings: ["1.2.3"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        ((RtObject*)(this->ptr_40))->vfunc_4();
        this->i32_28 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->u8_50)) != 0) {
            ((RtObject*)(this->ptr_30))->vfunc_4();
            if (((int32_t)(this->u8_51)) != 0) {
                *(uint8_t*)((char*)(this->ptr_18) + 0xe8) = 0;
                *(int32_t*)((char*)(this->ptr_18) + 0x8) = 1;
                x20 = (int64_t)(this->ptr_18);
                x21 = 1;
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xeb))) == 0) {
                    *(int64_t*)((char*)(x20) + 0x130) = 0;
                    *(int64_t*)((char*)(x20) + 0x138) = 0;
                    *(int64_t*)((char*)(x20) + 0x140) = 0;
                    inflateInit_@plt((x20 + 240), "1.2.3", 112);
                    *(int64_t*)((char*)(x20) + 0xf0) = 0;
                    *(int32_t*)((char*)(x20) + 0xf8) = 0;
                    *(uint8_t*)((char*)(x20) + 0xeb) = ((int32_t)x21);
                    sub_1618498(g_data_0x176cde4, x20, 4);
                }
                *(uint8_t*)((char*)(x20) + 0xe9) = ((int32_t)x21);
            }
            auto vcall_5_1 = ((RtObject*)(this->ptr_40))->vfunc_7();
            *(int64_t*)((char*)(this->ptr_18) + 0x18) = *(int64_t*)((char*)(this->ptr_38) + 0x28);
            *(int64_t*)((char*)(this->ptr_18) + 0x20) = *(int64_t*)((char*)(this->ptr_40) + 0x28);
            *(int32_t*)((char*)(this->ptr_18) + 0x28) = ((int32_t)(this->i32_2c));
            *(int32_t*)((char*)(this->ptr_18) + 0x2c) = ((int32_t)(vcall_5_1));
            *(int32_t*)((char*)(this->ptr_18) + 0x14) = 0;
            *(uint8_t*)((char*)(this->ptr_18) + 0xea) = 1;
            x20 = (int64_t)(this->ptr_18);
            x21 = 1;
            goto loc_176e16c;
        }
        auto vcall_6_1 = ((RtObject*)(this->ptr_40))->vfunc_7();
        *(int64_t*)((char*)(this->ptr_18) + 0x20) = *(int64_t*)((char*)(this->ptr_40) + 0x28);
        *(int32_t*)((char*)(this->ptr_18) + 0x2c) = ((int32_t)(vcall_6_1));
        *(int32_t*)((char*)(this->ptr_18) + 0x14) = 0;
        x20 = (int64_t)(this->ptr_18);
        x21 = 1;
        loc_176e16c:
        *(int32_t*)((char*)(x20) + 0xc) = ((int32_t)x21);
        pthread_mutex_lock@plt((x20 + 48));
        *(int32_t*)((char*)(x20) + 0x88) = ((int32_t)x21);
        pthread_cond_signal@plt((x20 + 88));
        pthread_mutex_unlock@plt((x20 + 48));
        return 1;
        // 0x176e06c..0x176e1a4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x176ddbc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->i32_28)) != 0);
        // 0x176ddbc..0x176ddcc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x176ddcc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint32_t)(((int32_t)(this->i32_28))) >> 31);
        // 0x176ddcc..0x176ddd8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x176e1a4 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(this->ptr_30))->vfunc_5();
        ((RtObject*)(this->ptr_40))->vfunc_5();
        ((RtObject*)(this->ptr_38))->vfunc_5();
        return 1;
        // 0x176e1a4..0x176e1f4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x176e1f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_38;
        // 0x176e1f4..0x176e1fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x176e1fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_40;
        // 0x176e1fc..0x176e204: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x176e204 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->ptr_18) + 0x10))) != 0);
        // 0x176e204..0x176e218: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x168dc1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168dc1c..0x168dc24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x176e218 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(this->ptr_18) + 0x14);
        // 0x176e218..0x176e224: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x176e224 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x176e224..0x176e22c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1618498 (272 bytes, 68 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_15def44-16198e4.asm | functions_cpp/libPVZ2_15def44-16198e4.cpp
    static auto sub_1618498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(16);
        *(int64_t*)(call_0_1) = arg0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg1;
        pthread_attr_init@plt(&local_10);
        pthread_attr_setstacksize@plt(&local_10, 0x10000);
        pthread_attr_setdetachstate@plt(&local_10, 1);
        pthread_create@plt(&local_8, &local_10, g_data_0x16185a8, call_0_1);
        pthread_attr_destroy@plt(&local_10);
        x19 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(((int32_t)(x19))) <= (uint64_t)(4)) {
            s8 = (float)(*(float*)((char*)(g_data_0x1c53810) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
        } else {
            s8 = (float)(0.5f);
        }
        auto call_3_1 = sched_get_priority_min@plt(0);
        auto call_3_2 = sched_get_priority_max@plt(0);
        float fv3_3 = (s8 * ((float)((int32_t)(((int32_t)((((int32_t)(call_3_2)) - ((int32_t)(((int32_t)(call_3_1)))))))))));
        auto call_3_4 = pthread_setschedparam@plt(local_8, 0, sp, (fv3_3 + ((float)((int32_t)(((int32_t)(((int32_t)(call_3_1)))))))), fv3_3);
        x0 = (int64_t)(call_3_4);
        return x0;
        // 0x1618498..0x16185a8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24eb338) ---
    //   [0] 0x168d538  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [1] 0x176df4c  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [2] 0x176dc7c  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [3] 0x176df74  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [4] 0x176dcd4  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [5] 0x176df98  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [6] 0x176e06c  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [7] 0x176ddbc  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [8] 0x176ddcc  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [9] 0x176e1a4  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [10] 0x176e1f4  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [11] 0x176e1fc  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [12] 0x176e204  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [13] 0x168dc1c  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [14] 0x176e218  own implementation (rendered above); introduced by BaseDecompressionTask
    //   [15] 0x176e224  own implementation (rendered above); introduced by BaseDecompressionTask
};
