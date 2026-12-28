// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AndroidHttpTransaction | VTable: 0x24e4b20 (22 virtual slots) | type_info 0x24e4c80
// C++ name: Sexy::AndroidHttpTransaction
// Inheritance (RTTI primary bases): Sexy::AndroidHttpTransaction -> Sexy::IHttpTransaction
// Output group: other
// All direct bases: Sexy::IHttpTransaction@+0x0, 9JavaBoundIN4Sexy22AndroidHttpTransactionEE@+0x8
// Secondary vtable 0x24e4be0 (offset_to_top -8, 4 slots): 0x168f92c, 0x168f958, 0x168f2e0, 0x168f894
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AndroidHttpTransaction : public Sexy_IHttpTransaction {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x168f97c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_18 = arg1;
        return;
        // 0x168f97c..0x168f984: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x168f984 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_20 = arg1;
        return;
        // 0x168f984..0x168f98c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x168f98c (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1664e60(this);
        auto vcall_0_2 = call_0_1->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        auto vcall_0_3 = call_0_1->vfunc_167((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        sub_168fa44(g_data_0x25a5170, call_0_1, this->ptr_10, vcall_0_2, vcall_0_3);
        call_0_1->vfunc_23(vcall_0_2);
        return call_0_1->vfunc_23(vcall_0_3);
        // 0x168f98c..0x168fa44: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x168fb6c (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1664e60(this);
        auto vcall_0_2 = call_0_1->vfunc_176(((int32_t)(arg2)));
        call_0_1->vfunc_208(vcall_0_2, 0, ((int32_t)(arg2)), arg1);
        sub_168fa44(g_data_0x25a5198, call_0_1, this->ptr_10, vcall_0_2);
        return call_0_1->vfunc_23(vcall_0_2);
        // 0x168fb6c..0x168fc04: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x168fc04 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1664e60(this);
        return sub_168fa44(g_data_0x25a5238, call_0_1, this->ptr_10, ((int32_t)(((int32_t)(arg1)))));
        // 0x168fc04..0x168fc40: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x168fc40 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x168fc40..0x168fc44: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x168fc44 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1664e60(this);
        auto vcall_0_2 = call_0_1->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        auto vcall_0_3 = call_0_1->vfunc_167((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        sub_168fa44(g_data_0x25a51e8, call_0_1, this->ptr_10, vcall_0_2, vcall_0_3);
        call_0_1->vfunc_23(vcall_0_2);
        return call_0_1->vfunc_23(vcall_0_3);
        // 0x168fc44..0x168fcfc: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x168fcfc (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1664e60(this);
        return sub_168fa44(g_data_0x25a5260, call_0_1, this->ptr_10);
        // 0x168fcfc..0x168fd30: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x168fd30 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1664e60(this);
        this->ptr_18 = g_data_0x25a5350;
        return sub_168fa44(g_data_0x25a5328, call_0_1, this->ptr_10);
        // 0x168fd30..0x168fd6c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x168fd70 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_1664e60(this);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_0_2 = sub_168fe00(g_data_0x25a5210, call_0_1, this->ptr_10);
        sub_166533c(call_0_1, sret_x8, call_0_2);
        auto vcall_0_4 = call_0_1->vfunc_23(call_0_2);
        return vcall_0_4;
        // 0x168fd70..0x168fe00: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[10] @ 0x168ff30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_20;
        // 0x168ff30..0x168ff38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x168ff38 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1664e60(this);
        return sub_168e904(g_data_0x25a5288, call_0_1, this->ptr_10);
        // 0x168ff38..0x168ff6c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x168ff6c (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_1664e60(this);
        auto call_0_2 = sub_168fe00(g_data_0x25a52b0, call_0_1, this->ptr_10);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_0_3 = sub_166533c(call_0_1, sret_x8, call_0_2);
        return call_0_3;
        // 0x168ff6c..0x168ffdc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x168ffdc (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1664e60(this);
        return sub_168e904(g_data_0x25a52d8, call_0_1, this->ptr_10);
        // 0x168ffdc..0x1690010: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1690010 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_1664e60(this);
        call_0_1->vfunc_19(3);
        auto vcall_0_3 = call_0_1->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        auto call_0_4 = sub_168fe00(g_data_0x25a5300, call_0_1, this->ptr_10, vcall_0_3);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        sub_166533c(call_0_1, sret_x8, call_0_4);
        auto vcall_0_6 = call_0_1->vfunc_20(0);
        return vcall_0_6;
        // 0x1690010..0x16900d4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[15] @ 0x16900e8 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1664e60(this);
        auto call_0_2 = sub_16901d4(g_data_0x25a51c0, call_0_1, this->ptr_10);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        if (x21 != 0) {
            auto vcall_1_1 = x20->vfunc_184(x21, 0);
            auto vcall_1_2 = x20->vfunc_171(x21);
            sub_5afa28(sret_x8, vcall_1_1, ((int32_t)(vcall_1_2)));
            x20->vfunc_192(x21, vcall_1_1, 0);
        }
        auto vcall_2_1 = x20->vfunc_23(x21);
        return vcall_2_1;
        // 0x16900e8..0x16901d4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (3 unwind)
    }

    // vtable[16] @ 0x16900dc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x16900dc..0x16900e8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x16900d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x16900d4..0x16900dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x168f924 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return JavaBase_vfunc_0_0x17544c0((this + 8));
        // 0x168f924..0x168f92c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x168f930 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        JavaBase_vfunc_0_0x17544c0((this + 8));
        return operator_delete@plt(this);
        // 0x168f930..0x168f958: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x168f10c (468 bytes, 117 instructions)
    // strings: ["(Ljava/lang/String;Ljava/lang/String;)V","SetRequestHeader","SetRequestBody","([B)V","GetRequestBody","()[B","SetBasicAuth","()Ljava/lang/String;","GetHumanReadableUrl","SetTimeout","(I)V","()V","Start","()I","GetStatusCode","GetStatusLine","GetResponseLength","GetResponseHeader","(Ljava/lang/String;)Ljava/lang/String;","Release"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1754374(g_data_0x25a5170, arg1, arg2, "SetRequestHeader", "(Ljava/lang/String;Ljava/lang/String;)V");
        sub_1754374(g_data_0x25a5198, arg1, arg2, "SetRequestBody", "([B)V");
        sub_1754374(g_data_0x25a51c0, arg1, arg2, "GetRequestBody", "()[B");
        sub_1754374(g_data_0x25a51e8, arg1, arg2, "SetBasicAuth", "(Ljava/lang/String;Ljava/lang/String;)V");
        sub_1754374(g_data_0x25a5210, arg1, arg2, "GetHumanReadableUrl", "()Ljava/lang/String;");
        sub_1754374(g_data_0x25a5238, arg1, arg2, "SetTimeout", "(I)V");
        sub_1754374(g_data_0x25a5260, arg1, arg2, "Start", "()V");
        sub_1754374(g_data_0x25a5288, arg1, arg2, "GetStatusCode", "()I");
        sub_1754374(g_data_0x25a52b0, arg1, arg2, "GetStatusLine", "()Ljava/lang/String;");
        sub_1754374(g_data_0x25a52d8, arg1, arg2, "GetResponseLength", "()I");
        sub_1754374(g_data_0x25a5300, arg1, arg2, "GetResponseHeader", "(Ljava/lang/String;)Ljava/lang/String;");
        return sub_1754374(g_data_0x25a5328, arg1, arg2, "Release", "()V");
        // 0x168f10c..0x168f2e0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x168f2e4 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memcpy@plt(sp, 0x1c5c64c, 120);
        auto call_0_2 = sub_1754308(arg2);
        arg1->vfunc_215(call_0_2, sp, 5);
        auto call_0_4 = sub_1754018(arg1);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x168f2e4..0x168f374: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x166533c (152 bytes, 38 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166533c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x22 = (int64_t)(arg1);
        if (arg2 != 0) {
            auto vcall_1_1 = arg0->vfunc_169(arg2, 0);
            x21 = (int64_t)(vcall_1_1);
            if (x21 == 0) goto loc_16653a4;
            auto call_2_1 = strlen@plt(x21);
            sub_5afa28(arg1, x21, call_2_1);
            x22 = 1;
            goto loc_16653a8;
        }
        x22 = 0;
        loc_16653c0:
        return ((int32_t)x22);
        loc_16653a4:
        x22 = 0;
        loc_16653a8:
        arg0->vfunc_170(arg2, x21);
        goto loc_16653c0;
        // 0x166533c..0x16653d4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1670250 (232 bytes, 58 instructions, role=table_helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1670250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        pthread_mutex_lock@plt(g_data_0x25a4f18);
        x19 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a4f00) + 0x8));
        x21 = (int64_t)(g_data_0x25a4f00);
        if (x19 != *(int64_t*)((char*)(x21) + 0x10)) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 == 0) goto loc_16702bc;
            if (arg0 == x0) goto loc_16702c4;
            auto vcall_3_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x20) = vcall_3_1;
            goto loc_16702dc;
        }
        sub_1674974(g_data_0x25a4f00, arg0);
        loc_16702e8:
        *(int32_t*)(&g_data_0x25a4f40) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x25a4f40))) + 1)));
        pthread_mutex_unlock@plt(g_data_0x25a4f18);
        return ((int32_t)(*(int32_t*)(&g_data_0x25a4f40)));
        loc_16702bc:
        *(int64_t*)((char*)(x19) + 0x20) = 0;
        loc_16702dc:
        *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 48);
        goto loc_16702e8;
        loc_16702c4:
        *(int64_t*)((char*)(x19) + 0x20) = x19;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_3(x19);
        goto loc_16702dc;
        // 0x1670250..0x1670338: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x168e904 (304 bytes, 76 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168e904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_88 = (int64_t)(arg3);
        local_c0 = (int64_t)((sp + 128));
        local_b0 = (int64_t)(&local_130);
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            if (x2 == 0) goto loc_168e9b8;
            *(__int128*)(&local_d0) = *(__int128*)(&local_b0);
            *(__int128*)(&local_e0) = *(__int128*)(&local_c0);
            auto vcall_2_1 = arg1->vfunc_50(x2, x8, &local_d0);
            x20 = (int64_t)(((int32_t)(vcall_2_1)));
            goto loc_168ea00;
        }
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        loc_168e9f8:
        __android_log_print@plt(6);
        loc_168ea00:
        sub_1754018(arg1);
        return ((int32_t)x20);
        loc_168e9b8:
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        goto loc_168e9f8;
        // 0x168e904..0x168ea34: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x168f2e0 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_AndroidHttpTransaction_0x8_vfunc_2_0x168f2e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_AndroidHttpTransaction_vfunc_20_0x168f10c(this);
        // 0x168f2e0..0x168f2e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x168f374 (192 bytes, 48 instructions, role=table_helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168f374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_AndroidHttpTransaction_OnReceivedResponseHook_JNIEnv_jobject_long_0_std_allocator_Sexy_AndroidHttpTransaction_OnReceivedResponseHook_JNIEnv_jobject_long_0_void;
        sub_1670250(sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_168f3d8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_168f3d4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_168f3d4:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_168f3d8:
        return x0;
        // 0x168f374..0x168f434: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x168f894 (144 bytes, 36 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    auto Sexy_AndroidHttpTransaction_0x8_vfunc_3_0x168f894(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memcpy@plt(sp, 0x1c5c64c, 120);
        auto call_0_2 = sub_1754308(arg2);
        arg1->vfunc_215(call_0_2, sp, 5);
        auto call_0_4 = sub_1754018(arg1);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x168f894..0x168f924: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x168f92c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    auto Sexy_AndroidHttpTransaction_0x8_vfunc_0_0x168f92c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return JavaBase_vfunc_0_0x17544c0(this);
        // 0x168f92c..0x168f930: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x168f958 (36 bytes, 9 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    auto Sexy_AndroidHttpTransaction_0x8_vfunc_1_0x168f958(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        JavaBase_vfunc_0_0x17544c0(this);
        return operator_delete@plt((this - 8));
        // 0x168f958..0x168f97c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x168fa44 (296 bytes, 74 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_168fa44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_88 = (int64_t)(arg3);
        local_c0 = (int64_t)((sp + 128));
        local_b0 = (int64_t)(&local_130);
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            if (x2 == 0) goto loc_168faf4;
            *(__int128*)(&local_d0) = *(__int128*)(&local_b0);
            *(__int128*)(&local_e0) = *(__int128*)(&local_c0);
            arg1->vfunc_62(x2, x8, &local_d0);
            goto loc_168fb3c;
        }
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        loc_168fb34:
        __android_log_print@plt(6);
        loc_168fb3c:
        auto call_12_1 = sub_1754018(arg1);
        x0 = (int64_t)(call_12_1);
        return x0;
        loc_168faf4:
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        goto loc_168fb34;
        // 0x168fa44..0x168fb6c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x168fe00 (304 bytes, 76 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_168fe00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_88 = (int64_t)(arg3);
        local_c0 = (int64_t)((sp + 128));
        local_b0 = (int64_t)(&local_130);
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            if (x2 == 0) goto loc_168feb4;
            *(__int128*)(&local_d0) = *(__int128*)(&local_b0);
            *(__int128*)(&local_e0) = *(__int128*)(&local_c0);
            auto vcall_2_1 = arg1->vfunc_35(x2, x8, &local_d0);
            x20 = (int64_t)(vcall_2_1);
            goto loc_168fefc;
        }
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        loc_168fef4:
        __android_log_print@plt(6);
        loc_168fefc:
        sub_1754018(arg1);
        return x20;
        loc_168feb4:
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        goto loc_168fef4;
        // 0x168fe00..0x168ff30: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x16901d4 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16901d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_88 = (int64_t)(arg3);
        local_c0 = (int64_t)((sp + 128));
        local_b0 = (int64_t)(&local_130);
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            if (x2 == 0) goto loc_1690288;
            *(__int128*)(&local_d0) = *(__int128*)(&local_b0);
            *(__int128*)(&local_e0) = *(__int128*)(&local_c0);
            auto vcall_2_1 = arg1->vfunc_35(x2, x8, &local_d0);
            x20 = (int64_t)(vcall_2_1);
            goto loc_16902d0;
        }
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        loc_16902c8:
        __android_log_print@plt(6);
        loc_16902d0:
        sub_1754018(arg1);
        return x20;
        loc_1690288:
        x8 = (int64_t)((x0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        goto loc_16902c8;
        // 0x16901d4..0x1690304: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1754018 (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg0->vfunc_228();
        if ((((int32_t)(vcall_0_1)) & 255) != 0) {
            arg0->vfunc_16();
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0x1754018..0x1754064: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1754308 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x10);
        // 0x1754308..0x1754310: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1754374 (280 bytes, 70 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x21 = 0, x24 = 0;
        *(int64_t*)(arg0) = arg1;
        x1 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
        x21 = (int64_t)(arg0);
        if (x1 != 0) {
            auto vcall_1_1 = arg1->vfunc_33(x1, arg3, arg4);
            *(int64_t*)((arg0 + 0x8)) = vcall_1_1;
            auto vcall_1_2 = arg1->vfunc_228();
            x24 = (int64_t)((arg0 + 0x8));
            if ((((int32_t)(vcall_1_2)) & 255) != 0) {
                arg1->vfunc_16();
            }
            x8 = (int64_t)((arg2 + 24));
            x21 = (int64_t)((arg0 + 16));
            if (x21 != x8) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x28) : (x8 + 1));
                auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x18)) >> 1) : *(int64_t*)((char*)(arg2) + 0x20));
                sub_5afa28(x21, v4_1, v4_2);
            }
            sub_60fb50(x21, ".", 1);
            auto call_5_2 = strlen@plt(arg3);
            sub_60fb50(x21, arg3, call_5_2);
            auto call_5_4 = strlen@plt(arg4);
            sub_60fb50(x21, arg4, call_5_4);
            goto loc_175446c;
        }
        x24 = (int64_t)((arg0 + 8));
        loc_175446c:
        return (*(int64_t*)(x24) != 0);
        // 0x1754374..0x175448c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x24e4b20) ---
    //   [0] 0x168f97c  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [1] 0x168f984  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [2] 0x168f98c  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [3] 0x168fb6c  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [4] 0x168fc04  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [5] 0x168fc40  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [6] 0x168fc44  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [7] 0x168fcfc  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [8] 0x168fd30  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [9] 0x168fd70  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [10] 0x168ff30  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [11] 0x168ff38  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [12] 0x168ff6c  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [13] 0x168ffdc  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [14] 0x1690010  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [15] 0x16900e8  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [16] 0x16900dc  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [17] 0x16900d4  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [18] 0x168f924  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [19] 0x168f930  own implementation (rendered above); introduced by Sexy::IHttpTransaction
    //   [20] 0x168f10c  own implementation (rendered above); introduced by Sexy::AndroidHttpTransaction
    //   [21] 0x168f2e4  own implementation (rendered above); introduced by Sexy::AndroidHttpTransaction
};
