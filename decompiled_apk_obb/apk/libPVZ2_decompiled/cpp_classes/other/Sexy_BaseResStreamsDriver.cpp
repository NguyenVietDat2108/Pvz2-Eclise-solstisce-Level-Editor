// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::BaseResStreamsDriver | VTable: 0x24eae40 (29 virtual slots) | type_info 0x24eaf30
// C++ name: Sexy::BaseResStreamsDriver
// Inheritance (RTTI primary bases): Sexy::BaseResStreamsDriver -> Sexy::IResStreamsDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_BaseResStreamsDriver : public Sexy_IResStreamsDriver {
public:
    // Member Fields (17 RtClass / accessed offsets):
    int32_t i32_c; // +0xc
    int32_t i32_88; // +0x88
    int32_t i32_e4; // +0xe4
    uint8_t u8_e8; // +0xe8
    uint8_t u8_eb; // +0xeb
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8

    // vtable[0] @ 0x176c8a0 (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_8 = 0;
        this->vtable = &vtable_Sexy_BaseResStreamsDriver;
        this->i32_c = 0;
        this->u8_eb = 0;
        this->u8_e8 = 1;
        pthread_mutex_lock@plt((this + 48));
        this->i32_88 = 1;
        pthread_cond_signal@plt((this + 88));
        pthread_mutex_unlock@plt((this + 48));
        pthread_mutex_lock@plt((this + 140));
        x19 = (int64_t)((this + 48));
        x21 = (int64_t)((this + 88));
        x22 = (int64_t)((this + 140));
        if (((int32_t)(this->i32_e4)) == 0) {
            gettimeofday@plt(&local_8, 0);
            local_18 = (int64_t)((local_8 + 1));
            pthread_cond_timedwait@plt((this + 180), x22, &local_18);
        }
        this->i32_e4 = 0;
        pthread_mutex_unlock@plt(x22);
        x8 = (int64_t)(this->ptr_168);
        x24 = (int64_t)(this->ptr_160);
        if (x24 != x8) {
            do {
                x0 = (int64_t)(*(int64_t*)(x24));
                if (x0 != 0) {
                    x0->vfunc_1();
                    x8 = (int64_t)(this->ptr_168);
                }
                x24 = (int64_t)((x24 + 8));
            } while (x24 != x8);
            x24 = (int64_t)(this->ptr_160);
        }
        this->ptr_168 = x24;
        x8 = (int64_t)(this->ptr_180);
        x25 = (int64_t)(this->ptr_178);
        if (x25 != x8) {
            do {
                x0 = (int64_t)(*(int64_t*)(x25));
                if (x0 != 0) {
                    x0->vfunc_1();
                    x8 = (int64_t)(this->ptr_180);
                }
                x25 = (int64_t)((x25 + 8));
            } while (x25 != x8);
            x24 = (int64_t)(this->ptr_160);
        }
        this->ptr_168 = x24;
        x0 = (int64_t)(this->ptr_1b8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        x0 = (int64_t)(this->ptr_190);
        if (x0 != 0) {
            this->ptr_198 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_178);
        if (x0 != 0) {
            this->ptr_180 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_160);
        if (x0 != 0) {
            this->ptr_168 = x0;
            operator_delete@plt(x0);
        }
        pthread_cond_destroy@plt((this + 180));
        pthread_mutex_destroy@plt(x22);
        pthread_cond_destroy@plt(x21);
        auto call_24_4 = pthread_mutex_destroy@plt(x19);
        x0 = (int64_t)(call_24_4);
        return x0;
        // 0x176c8a0..0x176cac8: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x176cae0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x176cae0..0x176cae4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x176cae4 (648 bytes, 162 instructions) - deleting destructor (calls operator delete)
    // floats: [4.243991582e-314,4.243991582e-314,2.121995791e-314,6.365987373e-314]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        double d8 = 0.0;
        auto vcall_0_1 = this->vfunc_25() /* Sexy::BaseResStreamsDriver::vfunc_25 */;
        auto vcall_0_2 = this->vfunc_26() /* Sexy::BaseResStreamsDriver::vfunc_26 */;
        auto vcall_0_3 = this->vfunc_27() /* Sexy::BaseResStreamsDriver::vfunc_27 */;
        auto v0_4 = (((int32_t)(((((vcall_0_3) & 1) != 0) ? ((int32_t)(((int32_t)(vcall_0_2)))) : 0))) + ((int32_t)(((int32_t)(vcall_0_1)))));
        x23 = (int64_t)(((((vcall_0_3) & 1) != 0) ? 0 : ((int32_t)(((int32_t)(vcall_0_2))))));
        x24 = (int64_t)(v0_4);
        if (((int32_t)(x24)) >= 1) {
            x20 = (int64_t)((this + 352));
            x25 = 0;
            x26 = (int64_t)(&vtable_Sexy_BaseBufferResource);
            d8 = (double)(4.243991582e-314);
            do {
                auto call_2_1 = operator_new@plt(56);
                auto vcall_2_2 = this->vfunc_21() /* Sexy::BaseResStreamsDriver::vfunc_21 */;
                *(int32_t*)((char*)(call_2_1) + 0x30) = ((int32_t)(vcall_2_2));
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(double*)((char*)(call_2_1) + 0x8) = d8;
                *(int64_t*)(call_2_1) = x26;
                auto call_2_3 = operator_new_array@plt(((int32_t)(vcall_2_2)));
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                x8 = (int64_t)(this->ptr_168);
                x21 = (int64_t)(call_2_1);
                if ((uint64_t)(x8) < (uint64_t)(this->ptr_170)) {
                    *(int64_t*)(x8) = x21;
                    this->ptr_168 = (this->ptr_168 + 8);
                } else {
                    sub_176e22c(x20, sp);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)x24));
        }
        if (((int32_t)x23) >= 1) {
            x20 = (int64_t)((this + 376));
            x24 = 0;
            x25 = (int64_t)(&vtable_Sexy_BaseBufferResource);
            d8 = (double)(4.243991582e-314);
            do {
                auto call_8_1 = operator_new@plt(56);
                auto vcall_8_2 = this->vfunc_22() /* Sexy::BaseResStreamsDriver::vfunc_22 */;
                *(int32_t*)((char*)(call_8_1) + 0x30) = ((int32_t)(vcall_8_2));
                *(int64_t*)((char*)(call_8_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                *(double*)((char*)(call_8_1) + 0x8) = d8;
                *(int64_t*)(call_8_1) = x25;
                auto call_8_3 = operator_new_array@plt(((int32_t)(vcall_8_2)));
                *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
                x8 = (int64_t)(this->ptr_180);
                x21 = (int64_t)(call_8_1);
                if ((uint64_t)(x8) < (uint64_t)(this->ptr_188)) {
                    *(int64_t*)(x8) = x21;
                    this->ptr_180 = (this->ptr_180 + 8);
                } else {
                    sub_176e22c(x20, sp);
                }
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (((int32_t)(x24)) < ((int32_t)x23));
        }
        auto call_12_1 = operator_new@plt(40);
        *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_12_1) + 0x10) = 0;
        *(int64_t*)(call_12_1) = &vtable_Sexy_BaseDecompressThreadResource;
        *(double*)((char*)(call_12_1) + 0x8) = 2.121995791e-314;
        this->ptr_1b8 = call_12_1;
        auto call_12_2 = operator_new@plt(40);
        *(int64_t*)((char*)(call_12_2) + 0x18) = 0;
        *(int64_t*)((char*)(call_12_2) + 0x20) = 0;
        *(int64_t*)((char*)(call_12_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_12_2) + 0x10) = 0;
        *(int64_t*)(call_12_2) = &vtable_Sexy_BaseDiskResource;
        this->ptr_1b0 = call_12_2;
        auto call_12_3 = operator_new@plt(40);
        *(int64_t*)((char*)(call_12_3) + 0x18) = 0;
        *(int64_t*)((char*)(call_12_3) + 0x20) = 0;
        *(int64_t*)((char*)(call_12_3) + 0x10) = 0;
        *(int64_t*)(call_12_3) = &vtable_Sexy_BaseGPUResource;
        *(double*)((char*)(call_12_3) + 0x8) = 6.365987373e-314;
        this->ptr_1a8 = call_12_3;
        return 1;
        // 0x176cae4..0x176cd6c: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[3] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[4] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[5] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[6] @ 0x176d9bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x176d9bc..0x176d9c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x176d9c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x176d9c4..0x176d9c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x176d9c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x176d9c8..0x176d9cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[10] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[11] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[12] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[13] @ 0x176d0f8 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_150a014(g_data_0x260f288, 72);
        *(int32_t*)((char*)(call_0_1) + 0x8) = -1;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this;
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_BaseReadIntoBufferTask;
        auto vcall_0_2 = this->vfunc_21() /* Sexy::BaseResStreamsDriver::vfunc_21 */;
        auto v0_3 = (((uint64_t)(((int32_t)(vcall_0_2))) < (uint64_t)(((int32_t)(((int32_t)(arg2)))))) ? ((int32_t)(vcall_0_2)) : ((int32_t)(((int32_t)(arg2)))));
        *(int32_t*)((char*)(call_0_1) + 0x2c) = ((int32_t)(v0_3));
        *(int64_t*)((char*)(call_0_1) + 0x40) = arg1;
        *(int64_t*)((char*)(call_0_1) + 0x30) = this->ptr_1b0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0x176d0f8..0x176d1ac: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x176d1ac (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_150a014(g_data_0x260f2a8, 72);
        *(int32_t*)((char*)(call_0_1) + 0x8) = -1;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this;
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = arg2;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x2c) = ((int32_t)(((int32_t)(arg3))));
        *(int64_t*)(call_0_1) = &vtable_BaseReadWithoutBufferTask;
        *(int64_t*)((char*)(call_0_1) + 0x40) = arg1;
        *(int64_t*)((char*)(call_0_1) + 0x30) = this->ptr_1b0;
        return call_0_1;
        // 0x176d1ac..0x176d224: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x176d224 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_150a014(g_data_0x260f2c8, 88);
        auto vcall_0_2 = arg2->vfunc_13();
        *(int32_t*)((char*)(call_0_1) + 0x8) = -1;
        *(int32_t*)((char*)(call_0_1) + 0x20) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = arg1;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_BaseDecompressionTask;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x2c) = ((int32_t)(vcall_0_2));
        arg1->vfunc_4();
        *(uint16_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = this->ptr_1b8;
        ((RtObject*)(this->ptr_1b8))->vfunc_4();
        return call_0_1;
        // 0x176d224..0x176d2f0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[16] @ 0x176d2f0 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_150a014(g_data_0x260f2c8, 88);
        *(int32_t*)((char*)(call_0_1) + 0x8) = -1;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = arg1;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x20) = 1;
        *(int64_t*)(call_0_1) = &vtable_BaseDecompressionTask;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x2c) = ((int32_t)(((int32_t)(arg2))));
        arg1->vfunc_4();
        *(uint8_t*)((char*)(call_0_1) + 0x51) = ((int32_t)((((int32_t)(((int32_t)(arg3)))) & 1)));
        *(uint8_t*)((char*)(call_0_1) + 0x50) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x30) = this->ptr_1b8;
        return call_0_1;
        // 0x176d2f0..0x176d3b4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x176d640 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_18() /* Sexy::BaseResStreamsDriver::vfunc_18 */;
        x0 = (int64_t)(vcall_0_1);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - 147)))) <= (uint64_t)(2)) {
            auto v1_1 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - 147)))) < (uint64_t)(3)) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) : 0);
            x0 = (int64_t)((((int32_t)(v1_1)) + ((int32_t)x0)));
        }
        return x0;
        // 0x176d640..0x176d694: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x176d6cc (200 bytes, 50 instructions)
    // strings: ["Note: DXT1 size was never verified but taken from unofficial docs."]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - 21));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0xc))) - 21)))) <= (uint64_t)(128)) {
            x19 = (int64_t)((((int32_t)x8) * ((int32_t)(*(int32_t*)(x1)))));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c6f22c) + (x9 << 2)) + g_data_0x1c6f22c)))))) { // jump table @ 0x1c6f22c
                case 0: case 1: case 2: goto loc_176d708;
                case 3: case 4: case 5: case 6: case 7: case 8: case 12: case 13: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: goto loc_176d72c;
                case 9: case 11: case 126: case 127: goto loc_176d758;
                case 10: goto loc_176d738;
                case 14: goto loc_176d74c;
                case 15: case 16: case 18: goto loc_176d764;
                case 17: goto loc_176d774;
                case 128: goto loc_176d78c;
                default: goto loc_176d72c;
            }
            loc_176d708:
            auto v2_1 = (((int32_t)((((((int32_t)x8) & 31) == 0) ? 0 : ((int32_t)((32 - ((int32_t)((((int32_t)x8) & 31))))))))) + ((int32_t)x8));
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) * ((int32_t)(v2_1))));
            goto loc_176d764;
        }
        loc_176d72c:
        x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) * ((int32_t)x8)));
        loc_176d764: // loop header
        return ((int32_t)x19);
        loc_176d738:
        auto v4_1 = ((int32_t)(((int32_t)(((((int32_t)x19) < 0) ? ((int32_t)((((int32_t)x19) + 3))) : ((int32_t)x19))))) >> 2);
        x19 = (int64_t)(v4_1);
        goto loc_176d764;
        loc_176d74c:
        sub_14d5a1c("Note: DXT1 size was never verified but taken from unofficial docs.");
        loc_176d758:
        x19 = (int64_t)(((int32_t)(((int32_t)(((((int32_t)x19) >= 0) ? ((int32_t)x19) : (((int32_t)x19) + 1))))) >> 1));
        goto loc_176d764;
        loc_176d774:
        auto v8_1 = ((((int32_t)((((int32_t)x19) + (((int32_t)x19) << 1)))) < 0) ? ((int32_t)((((int32_t)((((int32_t)x19) + (((int32_t)x19) << 1)))) + 3))) : ((int32_t)((((int32_t)x19) + (((int32_t)x19) << 1)))));
        x19 = (int64_t)(((int32_t)(((int32_t)(v8_1))) >> 2));
        goto loc_176d764;
        loc_176d78c:
        x19 = (int64_t)((((int32_t)x19) << 2));
        goto loc_176d764;
        // 0x176d6cc..0x176d794: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x176d794 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0xc))) - 1));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(147)) goto loc_176d7f8;
            x0 = 0x800;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c6f430) + (x8 << 2)) + g_data_0x1c6f430)))))) { // jump table @ 0x1c6f430
                case 0: case 1: case 2: {
                    return 4;
                }
                case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 23: case 24: case 25: case 26: case 27: case 28: case 32: case 33: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: {
                    loc_176d7f8:
                    x0 = (int64_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))) / (uint32_t)(((int32_t)(*(int32_t*)(x1))))));
                    break;
                }
                case 20: case 21: case 22: break;
                case 29: {
                    return (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))) >> 1) & 0x1fffffff);
                }
                case 30: {
                    return (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))) >> 2) & 0xfffffff);
                }
                case 31: case 34: {
                    auto v6_1 = ((uint64_t)(uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) + (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) << 1))))) * (uint64_t)(uint32_t)(0xaaaaaaab));
                    return ((uint64_t)(v6_1) >> 34);
                }
                case 35: case 36: case 38: {
                    return (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) & 0x3fffffff);
                }
                case 37: {
                    auto v11_1 = ((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) + (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) << 1))))) >> 2);
                    return v11_1;
                }
                case 146: {
                    return 4;
                }
                case 147: {
                    return ((uint32_t)(((int32_t)(*(int32_t*)(x1)))) >> 1);
                }
                default: goto loc_176d7f8;
            }
            return x0;
        }
        return 0x1000;
        // 0x176d794..0x176d844: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[20] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[21] @ 0x176d9cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0x4000;
        // 0x176d9cc..0x176d9d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x176d9d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0x10000;
        // 0x176d9d4..0x176d9dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x176d4c8 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_14 = 0, local_8 = 0;
        x22 = (int64_t)(this->ptr_190);
        loc_176d4f0: // loop header
        if (x22 != this->ptr_198) {
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_3();
            x20 = (int64_t)(*(int64_t*)(x22));
            x22 = (int64_t)((x22 + 0x8));
            if (((vcall_2_1) & 1) != 0) goto loc_176d4f0;
            goto loc_176d564;
        }
        auto vcall_4_1 = this->vfunc_28(&local_14) /* Sexy::BaseResStreamsDriver::vfunc_28 */;
        local_8 = (int64_t)(vcall_4_1);
        x0 = (int64_t)(vcall_4_1);
        x8 = (int64_t)(this->ptr_198);
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_1a0)) {
            *(int64_t*)(x8) = x0;
            this->ptr_198 = (this->ptr_198 + 8);
            x8 = (int64_t)((this->ptr_198 + 8));
        } else {
            sub_176e22c((this + 400), &local_8);
            x8 = (int64_t)(this->ptr_198);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
        loc_176d564:
        return x20;
        // 0x176d4c8..0x176d590: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x176d9dc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x176d9dc..0x176d9e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x176d9e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 2;
        // 0x176d9e0..0x176d9e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x176d9e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 2;
        // 0x176d9e8..0x176d9f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x168d528 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168d528..0x168d530: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x176d590 (140 bytes, 35 instructions)
    // floats: [4.243991582e-314]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_19(0) /* Sexy::BaseResStreamsDriver::vfunc_19 */;
        *(int32_t*)(arg1) = ((int32_t)(((int32_t)(vcall_0_1))));
        auto call_0_2 = operator_new@plt(56);
        *(int64_t*)((char*)(call_0_2) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int32_t*)((char*)(call_0_2) + 0x30) = ((int32_t)(((int32_t)(vcall_0_1))));
        *(int64_t*)(call_0_2) = &vtable_Sexy_BaseBufferResource;
        *(double*)((char*)(call_0_2) + 0x8) = 4.243991582e-314;
        auto call_0_3 = operator_new_array@plt(((int32_t)(((int32_t)(vcall_0_1)))));
        *(int64_t*)((char*)(call_0_2) + 0x28) = call_0_3;
        return call_0_2;
        // 0x176d590..0x176d61c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14e286c (48 bytes, 12 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e286c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_cond_destroy@plt((arg0 + 40));
        auto call_0_2 = pthread_mutex_destroy@plt(arg0);
        return call_0_2;
        // 0x14e286c..0x14e289c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x176cac8 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176cac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x176cac8..0x176cae0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x176e22c (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176e22c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_176e34c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_176e2d8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_176e2d8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_176e2e4: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_176e34c:
        x23 = 0;
        goto loc_176e2e4;
        // 0x176e22c..0x176e370: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (29 slots of 0x24eae40) ---
    //   [0] 0x176c8a0  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver; deleting destructor (calls operator delete)
    //   [1] 0x176cae0  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [2] 0x176cae4  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver; deleting destructor (calls operator delete)
    //   [3] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [4] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [5] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [6] 0x176d9bc  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [7] 0x176d9c4  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [8] 0x176d9c8  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [9] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [10] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [11] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [12] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [13] 0x176d0f8  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [14] 0x176d1ac  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [15] 0x176d224  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [16] 0x176d2f0  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [17] 0x176d640  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [18] 0x176d6cc  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [19] 0x176d794  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [20] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [21] 0x176d9cc  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [22] 0x176d9d4  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [23] 0x176d4c8  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [24] 0x176d9dc  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [25] 0x176d9e0  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [26] 0x176d9e8  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [27] 0x168d528  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [28] 0x176d590  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
};
