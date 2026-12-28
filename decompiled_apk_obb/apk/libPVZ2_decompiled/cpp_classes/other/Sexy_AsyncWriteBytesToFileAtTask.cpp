// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AsyncWriteBytesToFileAtTask | VTable: 0x24e8fc0 (11 virtual slots) | type_info 0x24e9280
// C++ name: Sexy::AsyncWriteBytesToFileAtTask
// Inheritance (RTTI primary bases): Sexy::AsyncWriteBytesToFileAtTask -> Sexy::AsyncThreadedTask -> Sexy::IAsyncNetworkTask
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AsyncWriteBytesToFileAtTask : public Sexy_AsyncThreadedTask {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_48; // +0x48
    int32_t i32_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    uint8_t u8_70; // +0x70
    int64_t ptr_80; // +0x80
    int64_t ptr_90; // +0x90

    // vtable[0] @ 0x17339fc (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_AsyncWriteBytesToFileAtTask;
        *(int32_t*)(&g_data_0x25ca08c) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x25ca08c))) - 1)));
        if (((this->u8_70) & 1) != 0) {
            operator_delete@plt(this->ptr_80);
        }
        this->vtable = &vtable_Sexy_IAsyncNetworkTask;
        auto call_2_1 = pthread_mutex_destroy@plt((this + 0x20));
        x0 = (int64_t)(call_2_1);
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x17339fc..0x1733a7c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1733a7c (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_AsyncWriteBytesToFileAtTask;
        *(int32_t*)(&g_data_0x25ca08c) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x25ca08c))) - 1)));
        if (((this->u8_70) & 1) != 0) {
            operator_delete@plt(this->ptr_80);
        }
        this->vtable = &vtable_Sexy_IAsyncNetworkTask;
        pthread_mutex_destroy@plt((this + 0x20));
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x1733a7c..0x1733af8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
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

    // vtable[3] @ 0x1733af8 (260 bytes, 65 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_153fce4(this->ptr_90);
        auto call_0_2 = sub_153c814(this->ptr_90);
        auto call_0_3 = sub_1739f94(this->ptr_58);
        auto call_0_4 = sub_14e449c(*(int64_t*)(0x2599998), (this + 112), call_0_1, ((int32_t)(call_0_2)), ((int32_t)(call_0_3)));
        x20 = (int64_t)(this->ptr_58);
        if (((call_0_4) & 1) != 0) {
            auto call_1_1 = sub_153c814(this->ptr_90);
            sub_173a394(x20, ((int32_t)(call_1_1)));
            sub_173b678(this->ptr_58);
            sub_153cb10(this->ptr_90);
        } else {
            sub_173a54c(x20);
            auto call_2_2 = operator_new@plt(144);
            sub_1733f70(call_2_2, this->ptr_58, this->ptr_60, this->ptr_68, 1402);
            this->vfunc_9(call_2_2) /* Sexy::AsyncWriteBytesToFileAtTask::vfunc_9 */;
        }
        return sub_173b610(this->ptr_58, this->ptr_90, 0);
        // 0x1733af8..0x1733bfc: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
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
    // helper @ 0x14e449c (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e449c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_76();
        // 0x14e449c..0x14e44ac: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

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

    // helper @ 0x1739f94 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1739f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 176));
        pthread_mutex_unlock@plt((arg0 + 176));
        return ((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0)));
        // 0x1739f94..0x1739fd0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x173a394 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173a394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 176));
        *(int32_t*)((char*)(arg0) + 0xe0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) + ((int32_t)(((int32_t)(arg1)))))));
        auto call_0_2 = pthread_mutex_unlock@plt((arg0 + 176));
        return call_0_2;
        // 0x173a394..0x173a3e0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x173b610 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173b610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        pthread_mutex_lock@plt((arg0 + 176));
        x19 = (int64_t)((arg0 + 176));
        x22 = (int64_t)((((int32_t)(arg2)) & 1));
        if (*(int64_t*)((char*)(arg0) + 0x98) != arg1) {
            if (*(int64_t*)((char*)(arg0) + 0xa0) != arg1) {
                loc_173b65c:
                auto call_4_1 = pthread_mutex_unlock@plt(x19);
                return call_4_1;
            }
            *(uint8_t*)((char*)(arg0) + 0x149) = ((int32_t)x22);
            goto loc_173b65c;
        }
        *(uint8_t*)((char*)(arg0) + 0x148) = ((int32_t)x22);
        goto loc_173b65c;
        // 0x173b610..0x173b678: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x173b678 (816 bytes, 204 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173b678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28)))->vfunc_9(3, /* sret_x8= */ &local_60);
        auto call_0_2 = sub_60fb50(&local_60, "resumableDownload/cacheArea/", 28);
        local_10 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(call_0_2);
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)(call_0_2) = 0;
        x19 = (int64_t)(arg0);
        x20 = 0x2599998;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sub_1739fd0(arg0, /* sret_x8= */ &local_60);
        auto call_2_2 = sub_757acc(&local_60, 0, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        local_30 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_2_2);
        *(int64_t*)(call_2_2) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
        auto call_2_3 = sub_60fb50(&local_20, ".txt", 4);
        local_50 = (int64_t)(*(int64_t*)((char*)(call_2_3) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_2_3);
        *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_3) + 0x10) = 0;
        *(int64_t*)(call_2_3) = 0;
        if (((local_20) & 1) == 0) {
            if (((local_60) & 1) != 0) goto loc_173b8c0;
            loc_173b790: // loop header
            if (((local_0) & 1) != 0) {
                loc_173b798: // loop header
                operator_delete@plt(local_10);
            }
            loc_173b7a0: // loop header
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x28)))->vfunc_4(&local_40, /* sret_x8= */ &local_60);
            auto call_6_2 = fopen@plt(((((local_60) & 1) == 0) ? (&local_60 | 1) : local_70), "w+b");
            x20 = (int64_t)(call_6_2);
            if (x20 == 0) goto loc_173b8d4;
            pthread_mutex_lock@plt((arg0 + 176));
            pthread_mutex_unlock@plt((arg0 + 176));
            fprintf@plt(x20, "%u\n", ((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))));
            sub_173a460(arg0, /* sret_x8= */ &local_20);
            fprintf@plt(x20, "%s\n", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            fclose@plt(x20);
            x19 = 1;
            if (((local_60) & 1) != 0) {
                loc_173b86c: // loop header
                operator_delete@plt(local_70);
            }
            loc_173b874: // loop header
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            return ((int32_t)x19);
        }
        operator_delete@plt(local_30);
        if (((local_60) & 1) == 0) goto loc_173b790;
        loc_173b8c0:
        operator_delete@plt(local_70);
        if (((local_0) & 1) != 0) goto loc_173b798;
        goto loc_173b7a0;
        loc_173b8d4:
        x19 = 0;
        if (((local_60) & 1) != 0) goto loc_173b86c;
        goto loc_173b874;
        // 0x173b678..0x173b9a8: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e8fc0) ---
    //   [0] 0x17339fc  own implementation (rendered above); introduced by Sexy::AsyncWriteBytesToFileAtTask; deleting destructor (calls operator delete)
    //   [1] 0x1733a7c  own implementation (rendered above); introduced by Sexy::AsyncWriteBytesToFileAtTask; deleting destructor (calls operator delete)
    //   [2] 0x1731b0c  own implementation (rendered above); introduced by Sexy::AsyncWriteBytesToFileAtTask
    //   [3] 0x1733af8  own implementation (rendered above); introduced by Sexy::AsyncWriteBytesToFileAtTask; deleting destructor (calls operator delete)
    //   [4] 0x1734864  own implementation (rendered above); introduced by Sexy::AsyncWriteBytesToFileAtTask
    //   [5] 0x1734860  own implementation (rendered above); introduced by Sexy::AsyncWriteBytesToFileAtTask
    //   [6] 0x1731d40  own implementation (rendered above); introduced by Sexy::AsyncWriteBytesToFileAtTask
    //   [7] 0x1731d30  own implementation (rendered above); introduced by Sexy::AsyncWriteBytesToFileAtTask
    //   [8] 0x1731d38  own implementation (rendered above); introduced by Sexy::AsyncWriteBytesToFileAtTask
    //   [9] 0x1731d84  own implementation (rendered above); introduced by Sexy::AsyncWriteBytesToFileAtTask
    //   [10] 0x1731e94  own implementation (rendered above); introduced by Sexy::AsyncWriteBytesToFileAtTask
};
