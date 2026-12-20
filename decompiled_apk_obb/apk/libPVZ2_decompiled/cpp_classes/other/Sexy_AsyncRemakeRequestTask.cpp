// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AsyncRemakeRequestTask | VTable: 0x24e90f8 (11 virtual slots) | type_info 0x24e92e0
// C++ name: Sexy::AsyncRemakeRequestTask
// Inheritance (RTTI primary bases): Sexy::AsyncRemakeRequestTask -> Sexy::AsyncMainThreadTask -> Sexy::IAsyncNetworkTask
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AsyncRemakeRequestTask : public Sexy_AsyncMainThreadTask {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_48; // +0x48
    int32_t i32_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68

    // vtable[0] @ 0x17343ac (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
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
        // 0x17343ac..0x17343f8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x17343f8 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_IAsyncNetworkTask;
        pthread_mutex_destroy@plt((this + 0x20));
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x17343f8..0x1734440: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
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

    // vtable[3] @ 0x1734448 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_1536118(this);
        x8 = (int64_t)(call_0_1);
        if (x8 != 0) {
            sub_173be24(this->ptr_58, x8, this->ptr_60, this->ptr_68);
        }
        x0 = (int64_t)(this->ptr_58);
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_1();
            x0 = (int64_t)(vcall_3_1);
        }
        this->ptr_58 = 0;
        return x0;
        // 0x1734448..0x1734498: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x173486c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x173486c..0x1734874: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1734498 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_58);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_1();
            x0 = (int64_t)(vcall_1_1);
        }
        this->ptr_58 = 0;
        return x0;
        // 0x1734498..0x17344cc: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // vtable[8] @ 0x1734440 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1734440..0x1734448: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
    // helper @ 0x1536118 (12 bytes, 3 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1536118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(&g_data_0x2599e70);
        // 0x1536118..0x1536124: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1536ed0 (140 bytes, 35 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1536ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto v0_2 = *(uint8_t*)((char*)(((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)) + v0_1)) - 0x1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)(arg1);
        if (((int32_t)(v0_2)) == 47) {
            if (((int32_t)x8) != 47) {
                loc_1536f38:
                auto call_5_1 = strlen@plt(x20);
                auto call_5_2 = sub_60fb50(arg0, x20, call_5_1);
                return call_5_2;
            }
            x20 = (int64_t)((arg1 + 1));
            goto loc_1536f38;
        }
        if (((int32_t)x8) != 47) {
            sub_636504(arg0, 1, 47);
        }
        goto loc_1536f38;
        // 0x1536ed0..0x1536f5c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x15371e4 (588 bytes, 147 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15371e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = sub_16328c4(arg1, "$.path", 0);
        auto call_0_2 = sub_1632bf4(arg1, "$.params");
        auto call_0_3 = sub_16328c4(arg1, "$.url", 0);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(call_0_2);
        x25 = (int64_t)(call_0_1);
        x26 = (int64_t)(call_0_3);
        if (x26 != 0) {
            local_30 = 0;
            local_40 = 0;
            auto call_1_1 = strlen@plt(x26);
            x27 = (int64_t)(call_1_1);
            if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_15373dc;
            x20 = (int64_t)(((int32_t)x23));
            x21 = (int64_t)(arg4);
            x23 = (int64_t)(arg3);
            if ((uint64_t)(x27) >= (uint64_t)(23)) goto loc_15372cc;
            local_30 = (int64_t)(((int32_t)((x27 << 1))));
            x28 = (int64_t)((&local_30 | 1));
            if (x27 != 0) goto loc_15372ec;
            *(uint8_t*)((char*)(x28) + x27) = 0;
            if (x25 != 0) goto loc_1537304;
            goto loc_1537310;
        }
        x19 = -1;
        loc_15373a4:
        return ((int32_t)x19);
        loc_15372cc:
        auto call_7_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
        local_30 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
        x28 = (int64_t)(call_7_1);
        loc_15372ec:
        memcpy@plt(x28, x26, x27);
        *(uint8_t*)((char*)(x28) + x27) = 0;
        if (x25 != 0) {
            loc_1537304:
            sub_1536ed0(&local_30, x25);
        }
        loc_1537310:
        int64_t prev_x21_10 = x21;
        x21 = (int64_t)(x23);
        x23 = (int64_t)(((int32_t)x20));
        x25 = (int64_t)(prev_x21_10);
        if (x24 != 0) {
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            sub_1632cc0(x24, &local_18);
            sub_60fb50(&local_30, ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_13_1 = sub_1537430(x20, arg1, ((int32_t)x23), &local_30, x21, x25);
        x19 = (int64_t)(((int32_t)(call_13_1)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        goto loc_15373a4;
        loc_15373dc:
        throw_length_error_0x5ac64c(&local_30);
        // 0x15371e4..0x1537430: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1537430 (3964 bytes, 991 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1537430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_170 = 0, local_178 = 0, local_18 = 0, local_180 = 0, local_30 = 0, local_38 = 0, local_44 = 0, local_48 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        local_70 = (int64_t)(arg5);
        local_78 = (int64_t)(arg0);
        local_38 = (int64_t)(((arg4 == 0) ? &vtable_Sexy_DummyNetworkServiceListener : arg4));
        auto call_0_1 = sub_1632684(arg1, "$.postData");
        auto call_0_2 = sub_1632bf4(arg1, "$.formData");
        auto call_0_3 = sub_1632684(arg1, "$.binaryData");
        local_8 = (int64_t)(call_0_3);
        local_10 = (int64_t)(call_0_2);
        auto call_0_4 = sub_16328c4(arg1, "$.method", ((((call_0_1 | call_0_2) | call_0_3) != 0) ? "POST" : "GET"));
        auto call_0_5 = sub_16328c4(arg1, "$.channel", *(int64_t*)(&g_data_0x2599e78));
        local_18 = (int64_t)(call_0_5);
        auto call_0_6 = sub_1632aa4(arg1, "$.priority", *(int64_t*)(&g_data_0x2599e80));
        local_30 = (int64_t)(call_0_6);
        auto call_0_7 = sub_16328c4(arg1, "$.schema", 0);
        auto call_0_8 = sub_1632aa4(arg1, "$.timeout", *(int64_t*)(&g_data_0x2554568));
        local_48 = (int64_t)(call_0_8);
        auto call_0_9 = sub_16328c4(arg1, "$.trace", 0);
        auto call_0_10 = sub_1632b8c(arg1, "$.slackCerts", 0);
        local_44 = (int64_t)(((int32_t)(call_0_10)));
        auto call_0_11 = sub_16328c4(arg1, "$.clientVersion", g_data_0x1c7dc30);
        auto call_0_12 = sub_16328c4(arg1, "$.basicAuth.username", 0);
        local_90 = (int64_t)(call_0_12);
        auto call_0_13 = sub_16328c4(arg1, "$.basicAuth.password", 0);
        local_88 = (int64_t)(call_0_13);
        auto call_0_14 = sub_1632b8c(arg1, "$.resumable", 0);
        auto call_0_15 = sub_16328c4(arg1, "$.targetFilePath", 0);
        auto call_0_16 = sub_1632aa4(arg1, "$.resumePos", *(int64_t*)(&g_data_0x2599e88));
        auto call_0_17 = sub_1632aa4(arg1, "$.responseBufferSize", 0x800);
        local_98 = (int64_t)(call_0_17);
        auto call_0_18 = sub_1632aa4(arg1, "$.diskBufferSize", 0x100000);
        auto call_0_19 = sub_1632b8c(arg1, "$.disableIfRangeHeader", 1);
        x19 = (int64_t)(((int32_t)(call_0_14)));
        x20 = (int64_t)(call_0_16);
        x21 = 1;
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int32_t)(((int32_t)(arg2)))));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(g_data_0x1c7dc30);
        x26 = (int64_t)(call_0_15);
        x27 = (int64_t)(((int32_t)(call_0_19)));
        x28 = (int64_t)(call_0_18);
        if (x23 != -1) {
            if ((((int32_t)x19) & 1) == 0) goto loc_153770c;
            loc_153768c: // loop header
            auto call_2_1 = operator_new@plt(336);
            local_120 = 0;
            local_128 = 0;
            local_130 = 0;
            auto call_2_2 = strlen@plt(((x26 == 0) ? x25 : x26));
            x19 = (int64_t)(((x26 == 0) ? x25 : x26));
            x25 = (int64_t)(call_2_1);
            x26 = (int64_t)(call_2_2);
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_15381e0;
            if ((uint64_t)(x26) >= (uint64_t)(23)) goto loc_153771c;
            local_120 = (int64_t)(((int32_t)((x26 << 1))));
            x24 = (int64_t)((&local_120 | 1));
            if (x26 != 0) goto loc_153773c;
            goto loc_153774c;
        }
        auto v6_1 = ((((int32_t)(*(int32_t*)((char*)(local_78) + 0xf4))) < -1) ? ((int32_t)x21) : (((int32_t)(*(int32_t*)((char*)(local_78) + 0xf4))) + 1));
        *(int32_t*)((char*)(local_78) + 0xf4) = ((int32_t)(v6_1));
        x23 = (int64_t)(((int32_t)(*(int32_t*)((char*)(local_78) + 0xf4))));
        if ((((int32_t)x19) & 1) != 0) goto loc_153768c;
        loc_153770c:
        x25 = 0;
        x26 = (int64_t)(((int32_t)x23));
        loc_1537788:
        local_150 = 0;
        local_158 = 0;
        local_160 = 0;
        local_120 = 0;
        local_128 = 0;
        local_170 = (int64_t)(((int32_t)((x25 != 0))));
        local_178 = (int64_t)(x25);
        local_180 = 0;
        if (x25 != 0) {
            sub_173bd34(x25, &local_120);
        }
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        auto call_14_1 = strlen@plt(x25);
        x19 = (int64_t)(call_14_1);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x38));
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x38))) + 0x18));
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_c0 | 1));
                if (x19 != 0) goto loc_1537838;
                goto loc_1537848;
            }
            auto call_18_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_c0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_18_1);
            loc_1537838:
            memcpy@plt(x22, x25, x19);
            loc_1537848:
            *(uint8_t*)((char*)(x22) + x19) = 0;
            auto vcall_20_1 = ((auto(*)(...))(x23))(x20, &local_c0, x27, local_98);
            local_120 = (int64_t)(vcall_20_1);
            x0 = (int64_t)(vcall_20_1);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
                x0 = (int64_t)(local_120);
            }
            x0->vfunc_4(local_48);
            auto vcall_22_2 = local_120->vfunc_5((((int32_t)(local_44)) & 1));
            local_130 = (int64_t)(local_70);
            local_140 = 0;
            x0 = (int64_t)(vcall_22_2);
            if (((int32_t)(*(uint8_t*)(x24))) != 0) {
                std::string sso_c0 = "X-Client-Version";
                local_108 = 0;
                local_110 = 0;
                local_118 = 0;
                auto call_23_1 = strlen@plt(x24);
                x19 = (int64_t)(local_120);
                x20 = (int64_t)(call_23_1);
                x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_120)) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_15381c8;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_108 = (int64_t)(((int32_t)((x20 << 1))));
                    x21 = (int64_t)((&local_108 | 1));
                    if (x20 != 0) goto loc_1537954;
                    goto loc_1537964;
                }
                auto call_27_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_110 = (int64_t)(x20);
                local_118 = (int64_t)(call_27_1);
                local_108 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_27_1);
                loc_1537954:
                memcpy@plt(x21, x24, x20);
                loc_1537964:
                *(uint8_t*)((char*)(x21) + x20) = 0;
                auto vcall_29_1 = ((auto(*)(...))(x23))(x19, &sso_c0, &local_108);
                x0 = (int64_t)(vcall_29_1);
                if (((local_108) & 1) != 0) {
                    auto call_30_1 = operator_delete@plt(local_118);
                    x0 = (int64_t)(call_30_1);
                }
            }
            if (((int32_t)(local_170)) != 0) {
                pthread_mutex_lock@plt(g_data_0x2599e48);
                pthread_mutex_unlock@plt(g_data_0x2599e48);
                auto call_34_3 = sub_1738f10(local_178, x25, x27);
                x0 = (int64_t)(call_34_3);
                x19 = (int64_t)(local_178);
            }
            x24 = (int64_t)(((char*)(&local_120) + 48));
            if (x19 != 0) {
                auto call_36_1 = strlen@plt(x19);
                auto call_36_2 = sub_5afa28(x24, x19, call_36_1);
                x0 = (int64_t)(call_36_2);
            } else {
                if (((int32_t)(*(int32_t*)((char*)(x25) + 0xf0))) >= 1) {
                    sub_14d5764("%s:%p", ((local_18 == 0) ? "default" : local_18), local_70, /* sret_x8= */ &local_c0);
                    if (((local_150) & 1) == 0) {
                        local_150 = 0;
                    } else {
                        *(uint8_t*)(local_160) = 0;
                        local_158 = 0;
                    }
                    auto call_41_1 = sub_5c4644(x24, 0);
                    *(int64_t*)((char*)(x24) + 0x10) = local_d0;
                    *(__int128*)(x24) = *(__int128*)(&local_c0);
                    x0 = (int64_t)(call_41_1);
                }
            }
            if (local_90 != 0) {
                if (local_88 != 0) {
                    local_c0 = 0;
                    local_c8 = 0;
                    local_d0 = 0;
                    auto call_44_1 = strlen@plt(local_90);
                    x19 = (int64_t)(local_120);
                    x20 = (int64_t)(call_44_1);
                    x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_120)) + 0x30));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_15381e8;
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_c0 = (int64_t)(((int32_t)((x20 << 1))));
                        x21 = (int64_t)((&local_c0 | 1));
                        if (x20 != 0) goto loc_1537adc;
                        goto loc_1537aec;
                    }
                    auto call_48_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_c0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_48_1);
                    loc_1537adc:
                    memcpy@plt(x21, local_90, x20);
                    loc_1537aec:
                    *(uint8_t*)((char*)(x21) + x20) = 0;
                    local_108 = 0;
                    local_110 = 0;
                    local_118 = 0;
                    auto call_50_1 = strlen@plt(local_88);
                    x20 = (int64_t)(call_50_1);
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_15381f0;
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_108 = (int64_t)(((int32_t)((x20 << 1))));
                        x21 = (int64_t)((&local_108 | 1));
                        if (x20 != 0) goto loc_1537b4c;
                        goto loc_1537b5c;
                    }
                    auto call_54_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_110 = (int64_t)(x20);
                    local_118 = (int64_t)(call_54_1);
                    local_108 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_54_1);
                    loc_1537b4c:
                    memcpy@plt(x21, local_88, x20);
                    loc_1537b5c:
                    *(uint8_t*)((char*)(x21) + x20) = 0;
                    auto vcall_56_1 = ((auto(*)(...))(x23))(x19, &local_c0, &local_108);
                    x0 = (int64_t)(vcall_56_1);
                    if (((local_108) & 1) != 0) {
                        auto call_57_1 = operator_delete@plt(local_118);
                        x0 = (int64_t)(call_57_1);
                    }
                    if (((local_c0) & 1) != 0) {
                        auto call_59_1 = operator_delete@plt(local_d0);
                        x0 = (int64_t)(call_59_1);
                    }
                }
            }
            if (local_80 != 0) {
                auto call_61_1 = operator_new@plt(48);
                sub_153c19c(call_61_1);
                local_128 = (int64_t)(call_61_1);
                sub_16a1d28(&local_c0, 0);
                sub_16a228c(&local_c0, local_128, local_80);
                std::string sso_108 = "Content-Type";
                local_a0 = 0;
                local_a8 = 0;
                local_b0 = 0;
                auto call_61_5 = operator_new@plt(32);
                local_b0 = (int64_t)(call_61_5);
                *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_61_5) + 0xe) = *(__int128*)((char*)("application/json;charset=UTF-8") + 0xe);
                *(__int128*)(call_61_5) = *(__int128*)("application/json;charset=UTF-8");
                *(uint8_t*)((char*)(call_61_5) + 0x1e) = 0;
                local_120->vfunc_2(&sso_108, &local_a0);
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                auto call_65_1 = sub_153fce4(local_128);
                auto call_65_2 = sub_153c814(local_128);
                local_120->vfunc_3(call_65_1, ((int32_t)(call_65_2)));
                if (((local_f0) & 1) != 0) {
                    operator_delete@plt(local_100);
                }
                if (((local_d8) & 1) != 0) {
                    operator_delete@plt(local_e8);
                }
                loc_1537cc0: // loop header
                if (((local_c0) & 1) == 0) goto loc_1537ce8;
                operator_delete@plt(local_d0);
                if (x28 != 0) goto loc_1537cec;
                goto loc_1537d90;
            }
            x1 = (int64_t)(local_10);
            if (x1 != 0) {
                sub_1538a1c(x0, x1, &local_120);
                loc_1537ce8: // loop header
                if (x28 != 0) {
                    loc_1537cec:
                    local_c0 = 0;
                    local_c8 = 0;
                    local_d0 = 0;
                    auto call_75_1 = strlen@plt(x28);
                    x19 = (int64_t)(call_75_1);
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15381d0;
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_c0 = (int64_t)(((int32_t)((x19 << 1))));
                        x20 = (int64_t)((&local_c0 | 1));
                        if (x19 != 0) goto loc_1537d48;
                        goto loc_1537d58;
                    }
                    auto call_79_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_c0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(call_79_1);
                    loc_1537d48:
                    memcpy@plt(x20, x28, x19);
                    loc_1537d58:
                    *(uint8_t*)((char*)(x20) + x19) = 0;
                    auto call_81_1 = sub_153b1a0((x25 + 16), &local_c0);
                    x19 = (int64_t)(call_81_1);
                    if (((local_c0) & 1) != 0) {
                        operator_delete@plt(local_d0);
                    }
                    if ((x25 + 24) != x19) {
                        local_140 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
                    }
                }
                loc_1537d90:
                if (((((local_150) & 1) == 0) ? ((uint64_t)(local_150) >> 1) : local_158) == 0) goto loc_1537fb8;
                auto v86_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                x19 = (int64_t)((((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)));
                x20 = (int64_t)(v86_1);
                if (x20 < 2) goto loc_1537e9c;
                x0 = (int64_t)(x19);
                x8 = (int64_t)(x20);
                x21 = (int64_t)((x19 + x20));
                x22 = 12079;
                do {
                    if ((x8 - 1) == 0) goto loc_1537e9c;
                    auto call_89_1 = memchr@plt(x0, 47);
                    x0 = (int64_t)(call_89_1);
                    if (x0 == 0) goto loc_1537e9c;
                    if (((int32_t)(*(uint16_t*)(x0))) == ((int32_t)x22)) goto loc_1537e74;
                    int64_t prev_x0_91 = x0;
                    x0 = (int64_t)((x0 + 1));
                    x8 = (int64_t)((x21 - (prev_x0_91 + 1)));
                } while ((x21 - x0) >= 2);
                goto loc_1537e9c;
            }
            if (local_8 == 0) goto loc_1537ce8;
            auto call_94_1 = operator_new@plt(48);
            sub_153c19c(call_94_1);
            local_128 = (int64_t)(call_94_1);
            local_c0 = 0;
            local_c8 = 0;
            local_d0 = 0;
            auto call_94_3 = strlen@plt(*(int64_t*)((char*)(local_8) + 0x10));
            x19 = (int64_t)(call_94_3);
            x20 = (int64_t)(*(int64_t*)((char*)(local_8) + 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15381f8;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_c0 | 1));
                x22 = (int64_t)((&local_c0 | 1));
                if (x19 != 0) goto loc_153809c;
                goto loc_15380ac;
            }
            auto call_126_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_c0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_126_1);
            x22 = (int64_t)((&local_c0 | 1));
            loc_153809c:
            memcpy@plt(x21, x20, x19);
            loc_15380ac:
            *(uint8_t*)((char*)(x21) + x19) = 0;
            x19 = (int64_t)(((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
            x20 = (int64_t)(((((local_c0) & 1) == 0) ? x22 : local_d0));
            if (x19 != 0) {
                do {
                    sub_153cdc0(local_128, *(uint8_t*)(x20));
                    x19 = (int64_t)((x19 - 1));
                    x20 = (int64_t)((x20 + 1));
                } while (x19 != 0);
            }
            sso_108 = "Content-Type";
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            auto call_130_1 = operator_new@plt(48);
            local_b0 = (int64_t)(call_130_1);
            *(uint8_t*)((char*)(call_130_1) + 0x20) = 100;
            *(__int128*)(&local_a0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_130_1) = *(__int128*)("application/x-www-form-urlencoded");
            *(__int128*)((char*)(call_130_1) + 0x10) = *(__int128*)((char*)("application/x-www-form-urlencoded") + 0x10);
            *(uint8_t*)((char*)(call_130_1) + 0x21) = 0;
            local_120->vfunc_2(&sso_108, &local_a0);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            auto call_134_1 = sub_153fce4(local_128);
            auto call_134_2 = sub_153c814(local_128);
            local_120->vfunc_3(call_134_1, ((int32_t)(call_134_2)));
            goto loc_1537cc0;
        }
        throw_length_error_0x5ac64c(&local_c0);
        loc_153771c:
        auto call_8_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
        local_128 = (int64_t)(x26);
        local_130 = (int64_t)(call_8_1);
        local_120 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
        x24 = (int64_t)(call_8_1);
        loc_153773c:
        memcpy@plt(x24, x19, x26);
        loc_153774c:
        *(uint8_t*)((char*)(x24) + x26) = 0;
        sub_1738a18(x25, arg1, ((int32_t)x28), &local_120, ((int32_t)x20), (((int32_t)((((int32_t)x27) ^ 1))) & 1));
        x26 = (int64_t)(((int32_t)x23));
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        goto loc_1537788;
        loc_1537e74:
        if (x0 != x21) {
            x8 = (int64_t)((x0 - x19));
            if (x8 != -1) {
                x8 = (int64_t)((x8 + 2));
                if ((uint64_t)((x20 - x8)) > (uint64_t)(0)) goto loc_1537ea8;
                loc_1537e94: // loop header
                x8 = 0xffffffffffffffff;
                goto loc_1537ecc;
            }
        }
        loc_1537e9c:
        x8 = 0;
        if ((uint64_t)((x20 - 0)) <= (uint64_t)(0)) goto loc_1537e94;
        loc_1537ea8:
        if ((nzcv & 4u) == 0u) {
            auto call_104_1 = memchr@plt((x19 + x8), 47);
            x0 = (int64_t)(call_104_1);
        } else {
            x0 = 0;
        }
        x8 = (int64_t)(((x0 != 0) ? (x0 - x19) : (~0)));
        loc_1537ecc:
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        x20 = (int64_t)((((uint64_t)(x20) < (uint64_t)(x8)) ? x20 : x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_c0 | 1));
                if (x20 != 0) goto loc_1537f24;
                goto loc_1537f34;
            }
            auto call_111_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_c0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_111_1);
            loc_1537f24:
            memcpy@plt(x21, x19, x20);
            loc_1537f34:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            local_120->vfunc_15(/* sret_x8= */ &local_108);
            sub_14d5a1c("\n>>>>>\n[%s]\n%s\n%s\n>>>>>\n\n", ((((local_150) & 1) != 0) ? local_160 : (x24 + 1)), ((((local_c0) & 1) == 0) ? (&local_c0 | 1) : x21), ((((local_108) & 1) == 0) ? (&local_108 | 1) : local_118));
            if (((local_108) & 1) != 0) {
                operator_delete@plt(local_118);
            }
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            loc_1537fb8:
            pthread_mutex_lock@plt(g_data_0x2599e48);
            pthread_mutex_unlock@plt(g_data_0x2599e48);
            if (((int32_t)(local_180)) != 0) {
                x26 = -1;
                if (((local_150) & 1) != 0) goto loc_1538034;
                goto loc_153803c;
            }
            auto call_120_1 = sub_15383d4(x25, local_18);
            x0 = (int64_t)((call_120_1 + 0x18));
            x19 = (int64_t)(call_120_1);
            if (*(int64_t*)(x0) == *(int64_t*)((char*)(x0) + 0x8)) {
                sub_1538598(x0, 2);
            }
            sub_1538e80(x19, &local_120);
            sub_1538fa8(x25, x19);
            if (((local_150) & 1) != 0) {
                loc_1538034:
                operator_delete@plt(local_160);
            }
            loc_153803c:
            return ((int32_t)x26);
        }
        throw_length_error_0x5ac64c(&local_c0);
        loc_15381c8:
        throw_length_error_0x5ac64c(&local_108);
        loc_15381d0:
        throw_length_error_0x5ac64c(&local_c0);
        loc_15381e0:
        throw_length_error_0x5ac64c(&local_120);
        loc_15381e8:
        throw_length_error_0x5ac64c(&local_c0);
        loc_15381f0:
        throw_length_error_0x5ac64c(&local_108);
        loc_15381f8:
        throw_length_error_0x5ac64c(&local_c0);
        // 0x1537430..0x15383ac: 991 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 201 basic blocks (24 unwind)
    }

    // helper @ 0x16328c4 (96 bytes, 24 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16328c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 1) {
                            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                        }
                    }
                }
            }
        }
        return x19;
        // 0x16328c4..0x1632924: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1632bf4 (80 bytes, 20 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 5) {
                            loc_1632c40:
                            return x0;
                        }
                    }
                }
            }
        }
        x0 = 0;
        goto loc_1632c40;
        // 0x1632bf4..0x1632c44: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1632cc0 (916 bytes, 229 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)(arg0));
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)(x0))) != 1) {
            if (((int32_t)x8) != 6) {
                if (((int32_t)x8) != 5) goto loc_1632f2c;
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) == 1) goto loc_1632fc4;
                x21 = (int64_t)((arg0 + 32));
                x25 = 38;
                x27 = (int64_t)((&local_20 | 1));
                x28 = (int64_t)((&local_8 | 1));
                do {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) {
                        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                            if (((int32_t)(*(int32_t*)(x21))) != 5) {
                                auto v8_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                                sub_636504(arg1, 1, ((v8_1 == 0) ? 63 : ((int32_t)x25)));
                                local_8 = 0;
                                local_10 = 0;
                                local_18 = 0;
                                auto call_8_3 = strlen@plt(*(int64_t*)((char*)(x21) + 0x8));
                                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                                x23 = (int64_t)(call_8_3);
                                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1632ff8;
                                if ((uint64_t)(x23) < (uint64_t)(23)) {
                                    local_8 = (int64_t)(((int32_t)((x23 << 1))));
                                    x24 = (int64_t)(x28);
                                    if (x23 != 0) goto loc_1632ddc;
                                    goto loc_1632dec;
                                }
                                auto call_12_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                                local_8 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                                x24 = (int64_t)(call_12_1);
                                x25 = 38;
                                loc_1632ddc:
                                memcpy@plt(x24, x22, x23);
                                loc_1632dec:
                                *(uint8_t*)((char*)(x24) + x23) = 0;
                                sub_14cefcc(&local_8, /* sret_x8= */ &local_20);
                                sub_60fb50(arg1, ((((local_20) & 1) == 0) ? x27 : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                                if (((local_20) & 1) != 0) {
                                    operator_delete@plt(local_30);
                                }
                                if (((local_8) & 1) != 0) {
                                    operator_delete@plt(local_18);
                                }
                                sub_636504(arg1, 1, 61);
                                auto call_18_2 = sub_1632cc0(x21, arg1);
                                x0 = (int64_t)(call_18_2);
                            }
                        }
                    }
                    if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x21))) - 5)))) <= (uint64_t)(1)) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x14));
                    } else {
                        x8 = 1;
                    }
                    x21 = (int64_t)((x21 + (x8 << 5)));
                } while (x21 != (arg0 + (*(int32_t*)((char*)(arg0) + 0x14) << 5)));
                goto loc_1632fc4;
            }
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            if (((int32_t)(x21)) == 0) goto loc_1632fc4;
            x20 = (int64_t)((arg0 + 32));
            x22 = 0;
            do {
                if (((int32_t)x22) != 0) {
                    sub_636504(arg1, 1, 44);
                }
                auto call_28_1 = sub_1632cc0(x20, arg1);
                x0 = (int64_t)(call_28_1);
                x22 = (int64_t)((((int32_t)x22) + 1));
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x20))) - 5)))) <= (uint64_t)(1)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x14));
                } else {
                    x8 = 1;
                }
                x20 = (int64_t)((x20 + (x8 << 5)));
            } while (((int32_t)x21) != ((int32_t)x22));
            goto loc_1632fc4;
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        auto call_33_1 = strlen@plt(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(call_33_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_1632f5c;
                goto loc_1632f6c;
            }
            auto call_38_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_38_1);
            loc_1632f5c:
            memcpy@plt(x22, x20, x21);
            loc_1632f6c:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            sub_14cefcc(&local_8, /* sret_x8= */ &local_20);
            auto call_40_2 = sub_60fb50(arg1, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            x0 = (int64_t)(call_40_2);
            if (((local_20) & 1) != 0) {
                auto call_41_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_41_1);
            }
            if (((local_8) & 1) != 0) {
                auto call_43_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_43_1);
            }
            loc_1632fc4:
            return x0;
        }
        loc_1632ff8:
        throw_length_error_0x5ac64c(&local_8);
        loc_1632f2c:
        auto call_37_1 = sub_16362e8(arg0, arg1);
        x0 = (int64_t)(call_37_1);
        goto loc_1632fc4;
        // 0x1632cc0..0x1633054: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 56 basic blocks (2 unwind)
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

    // helper @ 0x17348c0 (1328 bytes, 332 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17348c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - 512));
        if true {
            *(int64_t*)((char*)(arg0) + 0x20) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_1734c48;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) <= (uint64_t)(0)) goto loc_1734a38;
            loc_1734924: // loop header
            auto v3_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
            bool cond_3 = ((x24 - x20) == 0);
            x8 = (int64_t)(v3_1);
            x21 = (int64_t)((x20 - (v3_1 << 3)));
            x24 = (int64_t)(((int64_t)((x24 - x20)) >> 3));
            if (cond_3) goto loc_1734b04;
            auto call_4_1 = memmove@plt(x21, x20);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
            goto loc_1734b08;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3));
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x8))) >> 3)) < (uint64_t)(((int64_t)((x9 - *(int64_t*)(arg0))) >> 3))) {
            x0 = 0x1000;
            if (x9 != x8) goto loc_1734a20;
            auto call_7_1 = operator_new@plt(x0);
            local_10 = (int64_t)(call_7_1);
            auto call_7_2 = sub_1734ff4(arg0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_1734c48;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) goto loc_1734924;
            x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
            if (x26 == 0) goto loc_1734be4;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_1734d60;
            auto call_11_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_11_1);
            goto loc_1734be8;
        }
        local_28 = 0;
        x21 = (int64_t)(((x10 != 0) ? ((int64_t)(x10) >> 2) : (0 + 1)));
        if (x21 != 0) {
            if (((uint64_t)(x21) >> 61) != 0) goto loc_1734d04;
            auto call_14_1 = operator_new@plt((x21 << 3));
            x0 = (int64_t)(call_14_1);
            goto loc_1734a60;
        }
        x0 = 0;
        loc_1734a60:
        local_20 = (int64_t)((x0 + (x20 << 3)));
        local_28 = (int64_t)((x0 + (x21 << 3)));
        local_10 = (int64_t)(x0);
        local_18 = (int64_t)((x0 + (x20 << 3)));
        operator_new@plt(0x1000);
        sub_173520c(&local_10, &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x8) {
            do {
                sub_1735410(&local_10, (x20 - 8));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)((x20 - 8));
            } while (x20 != x8);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        local_10 = (int64_t)(*(int64_t*)(arg0));
        local_18 = (int64_t)(x8);
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_20);
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x20) {
            local_20 = (int64_t)((x20 + ((~((x20 - 8) - x8)) & 0xfffffffffffffff8)));
        }
        if (x0 != 0) {
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_1734c58:
        return x0;
        loc_1734a20:
        auto call_15_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_15_1);
        auto call_15_2 = sub_1734df0(arg0, &local_10);
        x0 = (int64_t)(call_15_2);
        goto loc_1734c58;
        loc_1734a38:
        x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
        if (x26 != 0) {
            if (((uint64_t)(x26) >> 61) != 0) goto loc_1734d20;
            auto call_18_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_18_1);
            goto loc_1734b18;
        }
        x0 = 0;
        loc_1734b18:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) < (uint64_t)(4)) {
                x12 = (int64_t)(x9);
            } else {
                if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
                    bool cond_34 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
                    x12 = (int64_t)(x9);
                    if (cond_34) goto loc_1734bc4;
                }
                x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
                x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x15 = (int64_t)((x25 + 24));
                x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
                x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
                do {
                    *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                    *(__int128*)(x16) = *(__int128*)(x15);
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 + 32));
                    x17 = (int64_t)((x17 - 4));
                } while (x17 != 0);
                if (x13 == x14) goto loc_1734bd4;
            }
            loc_1734bc4: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x24 != x20) goto loc_1734bc4;
            loc_1734bd4: // loop header
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
            goto loc_1734c30;
        }
        loc_1734c2c:
        x24 = (int64_t)(x9);
        loc_1734c30:
        *(int64_t*)(arg0) = x0;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        *(int64_t*)((char*)(arg0) + 0x18) = x8;
        if (x21 != 0) {
            auto call_46_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_46_1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        loc_1734c48:
        *(int64_t*)(x24) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        goto loc_1734c58;
        loc_1734b04:
        x8 = (int64_t)(x21);
        loc_1734b08:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
        x24 = (int64_t)((x21 + (x24 << 3)));
        goto loc_1734c48;
        loc_1734be4:
        x0 = 0;
        loc_1734be8:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_1734c84;
            x12 = (int64_t)(x9);
            goto loc_1734cec;
        }
        goto loc_1734c2c;
        loc_1734c84:
        if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
            bool cond_51 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_51) goto loc_1734cec;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x25 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 4));
        } while (x17 != 0);
        if (x13 == x14) goto loc_1734bd4;
        loc_1734cec: // loop header
        *(int64_t*)(x12) = *(int64_t*)(x20);
        x12 = (int64_t)((x12 + 0x8));
        x20 = (int64_t)((x20 + 0x8));
        if (x24 != x20) goto loc_1734cec;
        goto loc_1734bd4;
        loc_1734d04:
        auto call_58_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_58_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_58_1);
        loc_1734d38: // loop header
        *(int64_t*)(x20) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(x20, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_1734d20:
        auto call_59_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_59_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_59_1);
        goto loc_1734d38;
        loc_1734d60:
        auto call_61_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_61_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_61_1);
        goto loc_1734d38;
        // 0x17348c0..0x1734df0: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (3 unwind)
    }

    // helper @ 0x1734df0 (516 bytes, 129 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1734df0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_1734e8c;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_1734e90;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_1734fa0;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_1734ea0;
            }
            x0 = 0;
            loc_1734ea0:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_1734ee4;
                x11 = (int64_t)(x9);
                goto loc_1734f48;
            }
            x23 = (int64_t)(x9);
            loc_1734f60:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_1734f78:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_1734e8c:
        x8 = (int64_t)(x22);
        loc_1734e90:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_1734f78;
        loc_1734ee4:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_1734f48;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_1734f48: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1734f48;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_1734f60;
        loc_1734fa0:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1734df0..0x1734ff4: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1734ff4 (536 bytes, 134 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1734ff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_17350a0;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_17350a4;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_17351b8;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_17350b0;
            }
            x0 = 0;
            loc_17350b0:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_17350f8;
                x10 = (int64_t)(x22);
                goto loc_173515c;
            }
            x9 = (int64_t)(x22);
            loc_1735174:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_173518c:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_17350a0:
        x22 = (int64_t)(x8);
        loc_17350a4:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_173518c;
        loc_17350f8:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_173515c;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_173515c: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_173515c;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1735174;
        loc_17351b8:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1734ff4..0x173520c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x173520c (516 bytes, 129 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173520c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_17352a8;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_17352ac;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_17353bc;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_17352bc;
            }
            x0 = 0;
            loc_17352bc:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_1735300;
                x11 = (int64_t)(x9);
                goto loc_1735364;
            }
            x23 = (int64_t)(x9);
            loc_173537c:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_1735394:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_17352a8:
        x8 = (int64_t)(x22);
        loc_17352ac:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_1735394;
        loc_1735300:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_1735364;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_1735364: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1735364;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_173537c;
        loc_17353bc:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x173520c..0x1735410: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1735410 (536 bytes, 134 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1735410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_17354bc;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_17354c0;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_17355d4;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_17354cc;
            }
            x0 = 0;
            loc_17354cc:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_1735514;
                x10 = (int64_t)(x22);
                goto loc_1735578;
            }
            x9 = (int64_t)(x22);
            loc_1735590:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_17355a8:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_17354bc:
        x22 = (int64_t)(x8);
        loc_17354c0:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_17355a8;
        loc_1735514:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_1735578;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_1735578: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1735578;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1735590;
        loc_17355d4:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1735410..0x1735628: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x173be24 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173be24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_15371e4(arg1, (arg0 + 8), *(int32_t*)((char*)(arg0) + 0x80), arg2, arg3);
        // 0x173be24..0x173be48: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e90f8) ---
    //   [0] 0x17343ac  own implementation (rendered above); introduced by Sexy::AsyncRemakeRequestTask; deleting destructor (calls operator delete)
    //   [1] 0x17343f8  own implementation (rendered above); introduced by Sexy::AsyncRemakeRequestTask; deleting destructor (calls operator delete)
    //   [2] 0x1731b0c  own implementation (rendered above); introduced by Sexy::AsyncRemakeRequestTask
    //   [3] 0x1734448  own implementation (rendered above); introduced by Sexy::AsyncRemakeRequestTask
    //   [4] 0x173486c  own implementation (rendered above); introduced by Sexy::AsyncRemakeRequestTask
    //   [5] 0x1734498  own implementation (rendered above); introduced by Sexy::AsyncRemakeRequestTask
    //   [6] 0x1731d40  own implementation (rendered above); introduced by Sexy::AsyncRemakeRequestTask
    //   [7] 0x1731d30  own implementation (rendered above); introduced by Sexy::AsyncRemakeRequestTask
    //   [8] 0x1734440  own implementation (rendered above); introduced by Sexy::AsyncRemakeRequestTask
    //   [9] 0x1731d84  own implementation (rendered above); introduced by Sexy::AsyncRemakeRequestTask
    //   [10] 0x1731e94  own implementation (rendered above); introduced by Sexy::AsyncRemakeRequestTask
};
