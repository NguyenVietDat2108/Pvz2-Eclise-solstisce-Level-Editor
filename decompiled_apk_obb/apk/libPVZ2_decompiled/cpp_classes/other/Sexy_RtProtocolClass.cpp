// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::RtProtocolClass | VTable: 0x24dffa8 (9 virtual slots) | type_info 0x24dfff0
// C++ name: Sexy::RtProtocolClass
// Inheritance (RTTI primary bases): Sexy::RtProtocolClass -> Sexy::RtClass -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_RtProtocolClass : public Sexy_RtClass {
public:
    // vtable[0] @ 0x163b164 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // strings: ["RtProtocolClass"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4490));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(72);
            sub_163a40c();
            *(int64_t*)(&g_data_0x25a4490) = call_1_1;
            auto call_1_3 = sub_163a17c();
            call_1_1->vfunc_8("RtProtocolClass", call_1_3, g_data_0x163b1e4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4490));
        }
        return x0;
        // 0x163b164..0x163b1e4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x163b234 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x163b234..0x163b23c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x163b404 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtClass_vfunc_2_0x163b34c(this);
        return operator_delete@plt(this);
        // 0x163b404..0x163b428: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14ea3e0 (2320 bytes, 580 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ea3e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0;
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 24);
        *(int64_t*)((char*)(arg0) + 0x20) = (arg0 + 24);
        sub_14dc620((arg0 + 56));
        *(int64_t*)((char*)(arg0) + 0x50) = (arg0 + 80);
        *(int64_t*)((char*)(arg0) + 0x58) = (arg0 + 80);
        sub_14dc620((arg0 + 112));
        *(int64_t*)((char*)(arg0) + 0x88) = (arg0 + 136);
        *(int64_t*)((char*)(arg0) + 0x90) = (arg0 + 136);
        sub_14dc620((arg0 + 168));
        *(int64_t*)((char*)(arg0) + 0xc0) = (arg0 + 192);
        *(int64_t*)((char*)(arg0) + 0xc8) = (arg0 + 192);
        sub_14dc620((arg0 + 224));
        *(__int128*)((arg0 + 0xf8)) = 0.0;
        *(int32_t*)((char*)((arg0 + 0xf8)) + 0x38) = 0;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0x10) = 0.0;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0x20) = 0.0;
        *(int32_t*)(((arg0 + 0xf8) + 0x30)) = 0;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0x50) = 0.0;
        *(uint16_t*)((char*)((arg0 + 0xf8)) + 0x60) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x40) = g_data_0x1c48058;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x48) = 0;
        *(int32_t*)((char*)((arg0 + 0xf8)) + 0x68) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x70) = g_data_0x1c48058;
        *(int64_t*)(((arg0 + 0xf8) + 0x78)) = 0;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0x80) = 0.0;
        *(__int128*)(((arg0 + 0xf8) + 0x98)) = 0.0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x90) = ((arg0 + 0xf8) + 0x98);
        *(__int128*)(((arg0 + 0xf8) + 0xa8)) = 0.0;
        *(int32_t*)((char*)((arg0 + 0xf8)) + 0xc8) = 0x3f800000;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0xb8) = 0.0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xd0) = &vtable_Sexy_Event1_Sexy_RtId_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xd8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xe0) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xe8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xf0) = &vtable_Sexy_Event1_Sexy_RtId_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xf8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x100) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x108) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x110) = &vtable_Sexy_Event1_Sexy_RtId_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x118) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x120) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x128) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x130) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x138) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x140) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x148) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x150) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x158) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x160) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x168) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x170) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x178) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x180) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x188) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x190) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x198) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x1a0) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x1a8) = 0;
        local_50 = 0;
        local_58 = 0;
        local_68 = 0;
        local_78 = 0;
        sub_14eacf0(((arg0 + 0xf8) + 0x30), ((arg2 == 0) ? &local_50 : arg2));
        x21 = (int64_t)((arg0 + 24));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) == 0) {
            sprintf@plt(&local_88, "%d", *(int32_t*)(arg0));
            local_20 = 0;
            local_30 = 0;
            auto call_1_2 = strlen@plt(&local_88);
            x20 = (int64_t)(call_1_2);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14ea86c;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_14ea5b8;
                goto loc_14ea5c8;
            }
            auto call_5_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_5_1);
            loc_14ea5b8:
            memcpy@plt(x21, &local_88, x20);
            loc_14ea5c8:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            sub_14cf60c(&local_20, /* sret_x8= */ &local_38);
            auto call_7_2 = sub_14d8788();
            auto call_7_3 = sub_14d8934(call_7_2, ((((local_38) & 1) == 0) ? (&local_38 | 4) : x21));
            auto call_7_4 = sub_14d8788();
            sub_14d89c4(call_7_4, ((int32_t)(((int32_t)(call_7_3)))));
            auto call_7_6 = sub_14d8788();
            sub_14d896c(call_7_6, ((int32_t)(((int32_t)(call_7_3)))));
            x21 = (int64_t)(((int32_t)(call_7_3)));
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) != ((int32_t)(x21))) {
                auto call_8_1 = sub_14d8788();
                sub_14d89ec(call_8_1, *(int32_t*)((char*)(arg0) + 0x130));
                *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)x21);
                auto call_8_3 = sub_14d8788();
                sub_14d89c4(call_8_3, *(int32_t*)((char*)(arg0) + 0x130));
                auto call_8_5 = sub_14d8788();
                auto call_8_6 = sub_14d896c(call_8_5, *(int32_t*)((char*)(arg0) + 0x130));
                *(int64_t*)((char*)(arg0) + 0x138) = call_8_6;
            }
            auto call_9_1 = sub_14d8788();
            sub_14d89ec(call_9_1, ((int32_t)x21));
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_88 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, "$", 1);
        auto call_13_2 = sub_14d8788();
        auto call_13_3 = sub_14d896c(call_13_2, *(int32_t*)((char*)(arg0) + 0x130));
        auto call_13_4 = wcslen@plt(call_13_3);
        sub_5b7308(&local_88, call_13_3, call_13_4);
        auto call_13_6 = sub_14d8788();
        auto call_13_7 = sub_14d8934(call_13_6, ((((local_88) & 1) == 0) ? (&local_88 | 4) : x21));
        auto call_13_8 = sub_14d8788();
        sub_14d89c4(call_13_8, ((int32_t)(((int32_t)(call_13_7)))));
        auto call_13_10 = sub_14d8788();
        sub_14d896c(call_13_10, ((int32_t)(((int32_t)(call_13_7)))));
        x21 = (int64_t)(((int32_t)(call_13_7)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) != ((int32_t)(x21))) {
            auto call_14_1 = sub_14d8788();
            sub_14d89ec(call_14_1, *(int32_t*)((char*)(arg0) + 0x130));
            *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)x21);
            auto call_14_3 = sub_14d8788();
            sub_14d89c4(call_14_3, *(int32_t*)((char*)(arg0) + 0x130));
            auto call_14_5 = sub_14d8788();
            auto call_14_6 = sub_14d896c(call_14_5, *(int32_t*)((char*)(arg0) + 0x130));
            *(int64_t*)((char*)(arg0) + 0x138) = call_14_6;
        }
        auto call_15_1 = sub_14d8788();
        sub_14d89ec(call_15_1, ((int32_t)x21));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
        x21 = (int64_t)(*(int32_t*)(arg0));
        if (x20 == 0) {
            auto call_16_1 = operator_new@plt(224);
            *(int32_t*)((char*)(call_16_1) + 0x58) = 0x3f800000;
            *(int64_t*)((char*)(call_16_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x98) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xb0) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xb8) = 0;
            *(__int128*)((char*)(call_16_1) + 0x48) = 0.0;
            *(__int128*)((char*)(call_16_1) + 0x38) = 0.0;
            *(__int128*)((char*)(call_16_1) + 0x10) = 0.0;
            *(__int128*)((char*)(call_16_1) + 0x20) = 0.0;
            *(__int128*)(call_16_1) = 0.0;
            *(__int128*)((char*)(call_16_1) + 0x70) = 0.0;
            *(int64_t*)((char*)(call_16_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_16_1) + 0x68) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_16_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_16_1) + 0xa8) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_16_1) + 0xc8) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xd0) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xd8) = 0;
            gettimeofday@plt(&local_38, 0);
            auto v16_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_40) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
            *(int64_t*)((char*)(x22) + 0xa18) = call_16_1;
            *(int32_t*)((char*)(call_16_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v16_3) >> 4))) + (((int32_t)(local_38)) * 1000))));
            *(int64_t*)(&g_data_0x2599a10) = call_16_1;
            x20 = (int64_t)(call_16_1);
        }
        local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))));
        auto call_17_1 = sub_14eae84((x20 + 56), &local_38);
        *(int32_t*)(call_17_1) = ((int32_t)x21);
        sub_14eb07c(arg0, 1);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        auto call_21_1 = sub_14d8788();
        auto call_21_2 = sub_14d89ec(call_21_1, local_58);
        x0 = (int64_t)(call_21_2);
        return x0;
        loc_14ea86c:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14ea3e0..0x14eacf0: 580 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 110 basic blocks (12 unwind)
    }

    // helper @ 0x14f38d0 (252 bytes, 63 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f38d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3)) < (uint64_t)(x1)) {
            if (((uint64_t)(x1) >> 61) != 0) goto loc_14f3978;
            auto call_2_1 = operator_new@plt((x1 << 3));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x19));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)((call_2_1 + (x1 << 3)));
            x24 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x19)));
            if (x21 >= 1) {
                auto call_3_1 = memcpy@plt(x22, x19, x21);
                x0 = (int64_t)(call_3_1);
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
        }
        return x0;
        loc_14f3978:
        auto call_7_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_7_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_7_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_7_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x14f38d0..0x14f39cc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14f6b84 (396 bytes, 99 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f6b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0x555555555555555;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_14f6d00;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_14f6c0c: // loop header
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x14) = *(__int128*)((char*)(arg1) + 0x14);
            *(int64_t*)((x0 + (x24 * 48))) = &vtable_Sexy_Delegate1_Sexy_RtDbTable_const;
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x24 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x24 * 48)));
            x9 = (int64_t)((x0 + (x23 * 48)));
            x10 = (int64_t)(((x0 + (x24 * 48)) + 48));
            x11 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_RtDbTable_const);
            if (x22 != x20) {
                x12 = 0;
                x13 = (int64_t)((x20 - x22));
                x14 = (int64_t)(&vtable_Sexy_DelegateBase);
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x14;
                    *(__int128*)((char*)((x8 + x12)) - 0x1c) = *(__int128*)((char*)((x22 + x12)) - 0x1c);
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x11;
                    *(__int128*)((char*)((x8 + x12)) - 0x28) = *(__int128*)((char*)((x22 + x12)) - 0x28);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x22 + x12)) - 0x8);
                    x12 = (int64_t)((x12 - 48));
                } while (x13 != x12);
                *(int64_t*)(arg0) = (x8 + x12);
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 != x20) {
                    do {
                        auto vcall_8_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                        x0 = (int64_t)(vcall_8_1);
                        x21 = (int64_t)((x21 - 0x30));
                    } while (x20 != x21);
                }
                if (x20 == 0) {
                    loc_14f6cec:
                    return x0;
                }
                loc_14f6cc8: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) goto loc_14f6cc8;
            goto loc_14f6cec;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_14f6d00:
        x0 = 0;
        goto loc_14f6c0c;
        // 0x14f6b84..0x14f6d10: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14f82e0 (376 bytes, 94 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f82e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 3) + arg1)) >> 61) != 0) goto loc_14f843c;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_14f83b4;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 2)));
            if (x26 == 0) goto loc_14f8434;
            if (((uint64_t)(x26) >> 61) == 0) goto loc_14f83b8;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_14f841c:
        return x0;
        loc_14f83b4:
        x26 = 0x1fffffffffffffff;
        loc_14f83b8:
        auto call_9_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_9_1);
        loc_14f83c4: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 3)));
        x25 = (int64_t)((x23 + (x26 << 3)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_14f841c;
        loc_14f8434:
        x23 = 0;
        goto loc_14f83c4;
        loc_14f843c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x14f82e0..0x14f8458: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x163a17c (216 bytes, 54 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163a17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4448));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(72);
            sub_163a40c();
            *(int64_t*)(&g_data_0x25a4448) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4440));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(72);
                sub_163a40c();
                *(int64_t*)((char*)(x23) + 0x440) = call_2_1;
                call_2_1->vfunc_8("RtObject", 0, g_data_0x163a0a8);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x440));
            }
            ((auto(*)(...))(x22))(x19, "RtClass", x2, g_data_0x163a068);
            sub_163a258();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4448));
        }
        return x0;
        // 0x163a17c..0x163a254: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x163a258 (216 bytes, 54 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163a258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(56);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_RtIdProtocol;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject);
        sub_14f59e4(call_0_1, &local_8);
        auto call_0_3 = sub_163a17c();
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x30));
        x19 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x0) + 0x30) != *(int64_t*)((char*)(x0) + 0x38)) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(x0) + 0x30) = (*(int64_t*)((char*)(x0) + 0x30) + 8);
        } else {
            auto call_2_1 = sub_163b594((x0 + 40), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x163a258..0x163a330: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x163b594 (324 bytes, 81 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163b594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_163b6b4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_163b640;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_163b640:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_163b64c: // loop header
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
        loc_163b6b4:
        x23 = 0;
        goto loc_163b64c;
        // 0x163b594..0x163b6d8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24dffa8) ---
    //   [0] 0x163b164  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [1] 0x163b234  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b34c  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtObject
    //   [3] 0x163b404  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163af8c  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtObject
    //   [7] 0x163ab54  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtClass
    //   [8] 0x163ac20  inherited, implemented by Sexy::RtClass; introduced by Sexy::RtClass
};
