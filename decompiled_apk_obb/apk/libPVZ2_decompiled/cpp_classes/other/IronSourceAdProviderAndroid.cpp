// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: IronSourceAdProviderAndroid | VTable: 0x24e9970 (12 virtual slots) | type_info 0x24e99f0
// C++ name: IronSourceAdProviderAndroid
// Inheritance (RTTI primary bases): IronSourceAdProviderAndroid -> AdProvider
// Output group: other
// All direct bases: AdProvider@+0x0, N4Sexy13LazySingletonI27IronSourceAdProviderAndroidEE@+0x140
// Secondary vtable 0x24e99e0 (offset_to_top -320, 2 slots): 0x17579c8, 0x1757a00
#pragma once
#include "../../arm64_intrinsics.h"

class IronSourceAdProviderAndroid : public AdProvider {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int32_t i32_68; // +0x68
    int64_t ptr_70; // +0x70
    uint8_t u8_a8; // +0xa8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int32_t i32_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_140; // +0x140
    uint8_t u8_148; // +0x148
    uint8_t u8_149; // +0x149

    // vtable[0] @ 0x17579ac (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_140 = &vtable_Sexy_LazySingleton_IronSourceAdProviderAndroid;
        *(int64_t*)(&g_data_0x260b220) = 0;
        return;
        // 0x17579ac..0x17579c8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x17579e4 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_140 = &vtable_Sexy_LazySingleton_IronSourceAdProviderAndroid;
        *(int64_t*)(&g_data_0x260b220) = 0;
        return operator_delete@plt(this);
        // 0x17579e4..0x1757a00: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1757a24 (364 bytes, 91 instructions)
    // strings: ["D^"]
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_d8 = 0;
        *(__int128*)((char*)(&local_a8) + 0x38) = simd_insert_u64(0.0, 0, 0x166334c);
        *(__int128*)((char*)(&local_a8) + 0x8) = simd_insert_u64(0.0, 0, 0x16633e8);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate2_bool_int);
        local_a8 = (int64_t)(&vtable_Sexy_Delegate2_int_int);
        local_78 = (int64_t)(&vtable_Sexy_Delegate2_bool_std_string);
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, 0x1663484);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x1757b90);
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x1757b90);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_1755148(arg1, &local_d8, &local_78, &local_a8, &local_48, &local_18, *(uint8_t*)((char*)(arg2) + 0x2));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1757a24..0x1757b90: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1758234 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_1757250(g_data_0x260b0f8, *(int64_t*)(&g_data_0x260b0f0), /* sret_x8= */ sp);
        sub_17582c8(g_data_0x260b120, local_0, *(uint8_t*)((char*)(arg1) + 0x2), *(uint8_t*)((char*)(arg1) + 0x1));
        auto call_0_3 = sub_17577cc(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x1758234..0x17582c8: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1757f88 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_148)) != 0) {
            this->u8_148 = 0;
            auto call_1_1 = sub_16633f4(this);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(this->u8_149)) != 0) {
            this->u8_149 = 0;
            return sub_16634ac(this);
        }
        return x0;
        // 0x1757f88..0x1757fd4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1757fd4 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_1757250(g_data_0x260b0f8, *(int64_t*)(&g_data_0x260b0f0), /* sret_x8= */ sp);
        auto call_0_2 = sub_1758064(g_data_0x260b118, local_0);
        sub_17577cc(sp);
        x0 = (int64_t)(((((int32_t)(((int32_t)(call_0_2)))) & 255) != 0));
        return x0;
        // 0x1757fd4..0x1758064: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1757e30 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_1757250(g_data_0x260b0f8, *(int64_t*)(&g_data_0x260b0f0), /* sret_x8= */ sp);
        sub_1757c68(g_data_0x260b110, local_0);
        auto call_0_3 = sub_17577cc(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x1757e30..0x1757eb4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1757bdc (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        this->u8_148 = 1;
        sub_1757250(g_data_0x260b0f8, *(int64_t*)(&g_data_0x260b0f0), /* sret_x8= */ sp);
        sub_1757c68(g_data_0x260b100, local_0);
        auto call_0_3 = sub_17577cc(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x1757bdc..0x1757c68: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x1757eb4 (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        this->u8_149 = 1;
        local_10 = 0;
        local_20 = 0;
        sub_1663484(this, 0, &local_10);
        sub_1757250(g_data_0x260b0f8, *(int64_t*)(&g_data_0x260b0f0), /* sret_x8= */ &local_8);
        sub_1757c68(g_data_0x260b108, local_8);
        auto call_0_4 = sub_17577cc(&local_8);
        x0 = (int64_t)(call_0_4);
        if (((local_10) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1757eb4..0x1757f88: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x135d0f4 (160 bytes, 40 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135d0f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_29(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x135d0f4..0x135d194: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166334c (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166334c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(uint8_t*)((char*)(arg0) + 0xc) = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(arg2));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x90) != 0) {
            if ((0 & 1) != 0) {
                loc_1663388:
                return x0;
            }
            loc_1663368: // loop header
            if ((((int32_t)x1) & 1) == 0) goto loc_1663388;
            return ((RtObject*)((x0 + 120)))->vfunc_20(*(int64_t*)((char*)(x0) + 0xa0));
        }
        if ((((int32_t)((*(int64_t*)((char*)(x0) + 0x80) == 0))) & 1) == 0) goto loc_1663368;
        goto loc_1663388;
        // 0x166334c..0x166338c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16633e8 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16633e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((arg0 + 24)))->vfunc_8(arg1, arg2, *(int64_t*)((char*)(arg0) + 0x40));
        // 0x16633e8..0x16633f4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16633f4 (68 bytes, 17 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_16633f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_60 == 0) {
            if (this->ptr_50 == 0) {
                loc_166342c:
                return x0;
            }
        }
        auto vcall_2_1 = ((auto(*)(...))(this->ptr_70))((this + 72));
        this->ptr_50 = 0;
        this->ptr_58 = 0;
        this->i32_68 = 0;
        this->ptr_60 = 0;
        x0 = (int64_t)(vcall_2_1);
        goto loc_166342c;
        // 0x16633f4..0x1663438: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1663484 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_1663484(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        this->u8_a8 = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(this);
        x1 = (int64_t)((((int32_t)(arg1)) & 1));
        x2 = (int64_t)(arg2);
        if (x0->ptr_c8 == 0) {
            if (*(int64_t*)((char*)(x0) + 0xb8) == 0) {
                return x0;
            }
        }
        return ((RtObject*)((x0 + 176)))->vfunc_27(x1, x2, *(int64_t*)((char*)(x0) + 0xd8));
        // 0x1663484..0x16634ac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x16634ac (68 bytes, 17 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_16634ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_f8 == 0) {
            if (this->ptr_e8 == 0) {
                loc_16634e4:
                return x0;
            }
        }
        auto vcall_2_1 = ((auto(*)(...))(this->ptr_108))((this + 224));
        this->ptr_e8 = 0;
        this->ptr_f0 = 0;
        this->i32_100 = 0;
        this->ptr_f8 = 0;
        x0 = (int64_t)(vcall_2_1);
        goto loc_16634e4;
        // 0x16634ac..0x16634f0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1663550 (32 bytes, 8 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1663550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0xc) = 0;
        *(int64_t*)(arg0) = &vtable_AdProviderFactory;
        *(uint16_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x1663550..0x1663570: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1669860 (160 bytes, 40 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1669860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_115(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1669860..0x1669900: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1670250 (232 bytes, 58 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x17548e4 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17548e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_IronSourceAdProviderAndroidJNI_onInterstitialAdReady_JNIEnv_IronSourceInterstitialListenerJNI_0_std_allocator_IronSourceAdProviderAndroidJNI_onInterstitialAdReady_JNIEnv_IronSourceInterstitialListenerJNI_0_void;
        sub_1670250(sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1754948;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1754944;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1754944:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1754948:
        return x0;
        // 0x17548e4..0x17549a4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x17549a4 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17549a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_IronSourceAdProviderAndroidJNI_onInterstitialAdLoadFailed_JNIEnv_IronSourceInterstitialListenerJNI_IronsourceError_1_std_allocator_IronSourceAdProviderAndroidJNI_onInterstitialAdLoadFailed_JNIEnv_IronSourceInterstitialListenerJNI_IronsourceError_1_void;
        sub_1670250(sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1754a08;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1754a04;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1754a04:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1754a08:
        return x0;
        // 0x17549a4..0x1754a64: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1754a64 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1754a64..0x1754a68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1754a68 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_IronSourceAdProviderAndroidJNI_onInterstitialAdClosed_JNIEnv_IronSourceInterstitialListenerJNI_2_std_allocator_IronSourceAdProviderAndroidJNI_onInterstitialAdClosed_JNIEnv_IronSourceInterstitialListenerJNI_2_void;
        sub_1670250(sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1754acc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1754ac8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1754ac8:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1754acc:
        return x0;
        // 0x1754a68..0x1754b28: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1754b28 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1754b28..0x1754b2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1754b2c (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_IronSourceAdProviderAndroidJNI_onInterstitialAdShowFailed_JNIEnv_IronSourceInterstitialListenerJNI_IronsourceError_3_std_allocator_IronSourceAdProviderAndroidJNI_onInterstitialAdShowFailed_JNIEnv_IronSourceInterstitialListenerJNI_IronsourceError_3_void;
        sub_1670250(sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1754b90;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1754b8c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1754b8c:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1754b90:
        return x0;
        // 0x1754b2c..0x1754bec: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1754bec (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1754bec..0x1754bf0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1754bf0 (204 bytes, 51 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_IronSourceAdProviderAndroidJNI_onRewardedVideoAvailabilityChanged_JNIEnv_IronSourceInterstitialListenerJNI_unsigned_char_4_std_allocator_IronSourceAdProviderAndroidJNI_onRewardedVideoAvailabilityChanged_JNIEnv_IronSourceInterstitialListenerJNI_unsigned_char_4_void;
        sub_1670250(sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1754c60;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1754c5c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1754c5c:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1754c60:
        return x0;
        // 0x1754bf0..0x1754cbc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1754cbc (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_IronSourceAdProviderAndroidJNI_onRewardedVideoAdOpened_JNIEnv_IronSourceInterstitialListenerJNI_5_std_allocator_IronSourceAdProviderAndroidJNI_onRewardedVideoAdOpened_JNIEnv_IronSourceInterstitialListenerJNI_5_void;
        sub_1670250(sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1754d20;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1754d1c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1754d1c:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1754d20:
        return x0;
        // 0x1754cbc..0x1754d7c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1754d7c (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_IronSourceAdProviderAndroidJNI_onRewardedVideoAdClosed_JNIEnv_IronSourceInterstitialListenerJNI_6_std_allocator_IronSourceAdProviderAndroidJNI_onRewardedVideoAdClosed_JNIEnv_IronSourceInterstitialListenerJNI_6_void;
        sub_1670250(sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1754de0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1754ddc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1754ddc:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1754de0:
        return x0;
        // 0x1754d7c..0x1754e3c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1754e3c (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_IronSourceAdProviderAndroidJNI_onRewardedVideoAdStarted_JNIEnv_IronSourceInterstitialListenerJNI_7_std_allocator_IronSourceAdProviderAndroidJNI_onRewardedVideoAdStarted_JNIEnv_IronSourceInterstitialListenerJNI_7_void;
        sub_1670250(sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1754ea0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1754e9c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1754e9c:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1754ea0:
        return x0;
        // 0x1754e3c..0x1754efc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1754efc (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_IronSourceAdProviderAndroidJNI_onRewardedVideoAdEnded_JNIEnv_IronSourceInterstitialListenerJNI_8_std_allocator_IronSourceAdProviderAndroidJNI_onRewardedVideoAdEnded_JNIEnv_IronSourceInterstitialListenerJNI_8_void;
        sub_1670250(sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1754f60;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1754f5c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1754f5c:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1754f60:
        return x0;
        // 0x1754efc..0x1754fbc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1754fbc (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1754fbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_IronSourceAdProviderAndroidJNI_onRewardedVideoAdRewarded_JNIEnv_IronSourceInterstitialListenerJNI_Placement_9_std_allocator_IronSourceAdProviderAndroidJNI_onRewardedVideoAdRewarded_JNIEnv_IronSourceInterstitialListenerJNI_Placement_9_void;
        sub_1670250(sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1755028;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1755024;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1755024:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_1755028:
        return x0;
        // 0x1754fbc..0x1755084: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1755084 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1755084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_IronSourceAdProviderAndroidJNI_onRewardedVideoAdShowFailed_JNIEnv_IronSourceInterstitialListenerJNI_IronsourceError_10_std_allocator_IronSourceAdProviderAndroidJNI_onRewardedVideoAdShowFailed_JNIEnv_IronSourceInterstitialListenerJNI_IronsourceError_10_void;
        sub_1670250(sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_17550e8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_17550e4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_17550e4:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_17550e8:
        return x0;
        // 0x1755084..0x1755144: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1755144 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1755144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1755144..0x1755148: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1755148 (7580 bytes, 1895 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1755148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_120 = 0, local_1a0 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_88 = 0, local_a0 = 0, local_c9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x21 = (int64_t)(((int32_t)(arg7)));
        x22 = (int64_t)(((int32_t)(arg6)));
        x23 = (int64_t)(arg0);
        x25 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)(&g_data_0x260b218))) == 0) {
            *(__int128*)((char*)(g_data_0x260b158) + 0x14) = *(__int128*)((char*)(x1) + 0x14);
            *(__int128*)((char*)(g_data_0x260b158) + 0x8) = *(__int128*)((char*)(x1) + 0x8);
            *(int64_t*)((char*)(g_data_0x260b158) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
            *(__int128*)((char*)(g_data_0x260b1b8) + 0x14) = *(__int128*)((char*)(x2) + 0x14);
            *(__int128*)((char*)(g_data_0x260b1b8) + 0x8) = *(__int128*)((char*)(x2) + 0x8);
            *(int64_t*)((char*)(g_data_0x260b1b8) + 0x28) = *(int64_t*)((char*)(x2) + 0x28);
            *(__int128*)((char*)(g_data_0x260b188) + 0x14) = *(__int128*)((char*)(x3) + 0x14);
            *(__int128*)((char*)(g_data_0x260b188) + 0x8) = *(__int128*)((char*)(x3) + 0x8);
            *(int64_t*)((char*)(g_data_0x260b188) + 0x28) = *(int64_t*)((char*)(x3) + 0x28);
            *(__int128*)((char*)(g_data_0x260b128) + 0x14) = *(__int128*)((char*)(x4) + 0x14);
            *(__int128*)((char*)(g_data_0x260b128) + 0x8) = *(__int128*)((char*)(x4) + 0x8);
            *(int64_t*)((char*)(g_data_0x260b128) + 0x28) = *(int64_t*)((char*)(x4) + 0x28);
            *(__int128*)((char*)(g_data_0x260b1e8) + 0x14) = *(__int128*)((char*)(x5) + 0x14);
            *(__int128*)((char*)(g_data_0x260b1e8) + 0x8) = *(__int128*)((char*)(x5) + 0x8);
            local_120 = 0;
            *(int64_t*)((char*)(g_data_0x260b1e8) + 0x28) = *(int64_t*)((char*)(x5) + 0x28);
            x0 = (int64_t)(*(int64_t*)(0x25a4438));
            x28 = 0x25a4438;
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_175690c;
            }
            auto vcall_3_1 = x0->vfunc_6(&local_120, *(int32_t*)(0x2555568));
            x19 = (int64_t)(((int32_t)(vcall_3_1)));
            if (((int32_t)(x19)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x19));
                if (((int32_t)x19) != -2) goto loc_175690c;
                auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_120, 0);
                pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_120);
                if (((int32_t)(((int32_t)(vcall_5_1)))) != 0) goto loc_175690c;
            }
            auto vcall_6_1 = x20->vfunc_6(0x1c6dc43);
            auto vcall_6_2 = x20->vfunc_228();
            x19 = (int64_t)(vcall_6_1);
            if ((((int32_t)(vcall_6_2)) & 255) != 0) {
                x20->vfunc_16();
            }
            local_120 = 0;
            x0 = (int64_t)(*(int64_t*)(x28));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_1756960;
            }
            auto vcall_10_1 = x0->vfunc_6(&local_120, *(int32_t*)(0x2555568));
            x20 = (int64_t)(((int32_t)(vcall_10_1)));
            if (((int32_t)(x20)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x20));
                if (((int32_t)x20) != -2) goto loc_1756910;
                auto vcall_12_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_120, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_120);
                if (((int32_t)(((int32_t)(vcall_12_1)))) != 0) goto loc_1756910;
            }
            auto vcall_13_1 = x24->vfunc_6(0x1c7dc9c);
            auto vcall_13_2 = x24->vfunc_228();
            x20 = (int64_t)(vcall_13_1);
            if ((((int32_t)(vcall_13_2)) & 255) != 0) {
                x24->vfunc_16();
            }
            *(__int128*)((char*)(&local_70) + 0xb0) = simd_insert_u64(std::bit_cast<double>("onRewardedVideoAvailabilityChanged"), 1, "(Z)V");
            *(__int128*)((char*)(&local_70) + 0xc8) = simd_insert_u64(std::bit_cast<double>("onRewardedVideoAdOpened"), 1, "()V");
            *(__int128*)((char*)(&local_70) + 0xe0) = simd_insert_u64(std::bit_cast<double>("onRewardedVideoAdClosed"), 1, "()V");
            *(__int128*)((char*)(&local_70) + 0xf8) = simd_insert_u64(std::bit_cast<double>("onRewardedVideoAdStarted"), 1, "()V");
            *(__int128*)((char*)(&local_70) + 0x110) = simd_insert_u64(std::bit_cast<double>("onRewardedVideoAdEnded"), 1, "()V");
            double fv15_1 = simd_insert_u64(std::bit_cast<double>("onRewardedVideoAdShowFailed"), 1, "(Lcom/ironsource/mediationsdk/logger/IronSourceError;)V");
            local_1a0 = (int64_t)("(Lcom/ironsource/mediationsdk/model/Placement;)V");
            *(__int128*)((char*)(&local_70) + 0x140) = fv15_1;
            double fv15_2 = simd_insert_u64(std::bit_cast<double>("onRewardedVideoAdClicked"), 1, "(Lcom/ironsource/mediationsdk/model/Placement;)V");
            *(__int128*)((char*)(&local_c9) + 0xff) = fv15_2;
            local_70 = 0;
            x0 = (int64_t)(*(int64_t*)(x28));
            x25 = (int64_t)(&local_70);
            x26 = (int64_t)("()V");
            x27 = (int64_t)("(Lcom/ironsource/mediationsdk/logger/IronSourceError;)V");
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_1756964;
            }
            auto vcall_17_1 = x0->vfunc_6(&local_70, *(int32_t*)(0x2555568));
            x24 = (int64_t)(((int32_t)(vcall_17_1)));
            if (((int32_t)(x24)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x24));
                if (((int32_t)x24) != -2) goto loc_1756914;
                auto vcall_19_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_70, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_70);
                x24 = (int64_t)(((int32_t)(vcall_19_1)));
                if (((int32_t)(x24)) != 0) goto loc_1756914;
            }
            x24->vfunc_215(x19, &local_120, 8);
            auto vcall_20_2 = x24->vfunc_228();
            if ((((int32_t)(vcall_20_2)) & 255) != 0) {
                x24->vfunc_16();
            }
            *(__int128*)(&local_70) = simd_insert_u64(std::bit_cast<double>("onInterstitialAdReady"), 1, x26);
            *(__int128*)(&local_88) = simd_insert_u64(std::bit_cast<double>("onInterstitialAdLoadFailed"), 1, x27);
            *(__int128*)(&local_a0) = simd_insert_u64(std::bit_cast<double>("onInterstitialAdOpened"), 1, x26);
            *(__int128*)((char*)(x25) + 0x48) = simd_insert_u64(std::bit_cast<double>("onInterstitialAdClosed"), 1, x26);
            *(__int128*)((char*)(x25) + 0x60) = simd_insert_u64(std::bit_cast<double>("onInterstitialAdShowSucceeded"), 1, x26);
            *(__int128*)((char*)(x25) + 0x90) = simd_insert_u64(std::bit_cast<double>("onInterstitialAdClicked"), 1, x26);
            local_68 = 0;
            x0 = (int64_t)(*(int64_t*)(x28));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_1756968;
            }
            auto vcall_24_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
            x24 = (int64_t)(((int32_t)(vcall_24_1)));
            if (((int32_t)(x24)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x24));
                if (((int32_t)x24) != -2) goto loc_1756918;
                auto vcall_26_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                x24 = (int64_t)(((int32_t)(vcall_26_1)));
                if (((int32_t)(x24)) != 0) goto loc_1756918;
            }
            x24->vfunc_215(x20, &local_70, 7);
            auto vcall_27_2 = x24->vfunc_228();
            if ((((int32_t)(vcall_27_2)) & 255) != 0) {
                x24->vfunc_16();
            }
            local_68 = 0;
            x0 = (int64_t)(*(int64_t*)(x28));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_175696c;
            }
            auto vcall_31_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
            x24 = (int64_t)(((int32_t)(vcall_31_1)));
            if (((int32_t)(x24)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x24));
                if (((int32_t)x24) != -2) goto loc_175691c;
                auto vcall_33_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                if (((int32_t)(((int32_t)(vcall_33_1)))) != 0) goto loc_175691c;
            }
            auto vcall_34_1 = x25->vfunc_6("com/popcap/SexyAppFramework/ironsource/IronSourceAdProviderWrapper");
            auto vcall_34_2 = x25->vfunc_228();
            x24 = (int64_t)(vcall_34_1);
            if ((((int32_t)(vcall_34_2)) & 255) != 0) {
                x25->vfunc_16();
            }
            if (x24 != 0) {
                local_68 = 0;
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) {
                    __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                    x0 = (int64_t)(*(int64_t*)(x28));
                    if (x0 == 0) goto loc_1756994;
                }
                auto vcall_39_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
                x25 = (int64_t)(((int32_t)(vcall_39_1)));
                if (((int32_t)(x25)) != 0) {
                    __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x25));
                    if (((int32_t)x25) != -2) goto loc_1756944;
                    auto vcall_41_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                    pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                    if (((int32_t)(((int32_t)(vcall_41_1)))) != 0) goto loc_1756944;
                }
                auto vcall_42_1 = local_68->vfunc_21(x24);
                x24 = (int64_t)(vcall_42_1);
            }
            x25 = (int64_t)(*(int64_t*)(&g_data_0x260b0f0));
            if (x25 != 0) {
                local_60 = 0;
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) {
                    __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                    x0 = (int64_t)(*(int64_t*)(x28));
                    if (x0 == 0) goto loc_1756998;
                }
                auto vcall_46_1 = x0->vfunc_6(&local_60, *(int32_t*)(0x2555568));
                x26 = (int64_t)(((int32_t)(vcall_46_1)));
                if (((int32_t)(x26)) != 0) {
                    __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x26));
                    if (((int32_t)x26) != -2) goto loc_1756948;
                    auto vcall_48_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_60, 0);
                    pthread_setspecific@plt(*(int32_t*)(0x255556c), local_60);
                    if (((int32_t)(((int32_t)(vcall_48_1)))) != 0) goto loc_1756948;
                }
                local_60->vfunc_22(x25);
            }
            *(int64_t*)((char*)(x27) + 0xf0) = x24;
            local_68 = 0;
            x0 = (int64_t)(*(int64_t*)(x28));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_1756970;
            }
            auto vcall_52_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
            x25 = (int64_t)(((int32_t)(vcall_52_1)));
            if (((int32_t)(x25)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x25));
                if (((int32_t)x25) != -2) goto loc_1756920;
                auto vcall_54_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                x25 = (int64_t)(((int32_t)(vcall_54_1)));
                if (((int32_t)(x25)) != 0) goto loc_1756920;
            }
            auto vcall_55_1 = x25->vfunc_33(x24, "showRewardedVideo", "()V");
            auto vcall_55_2 = x25->vfunc_228();
            x26 = (int64_t)(vcall_55_1);
            if ((((int32_t)(vcall_55_2)) & 255) != 0) {
                x25->vfunc_16();
            }
            *(int64_t*)(&g_data_0x260b100) = x26;
            local_68 = 0;
            x0 = (int64_t)(*(int64_t*)(x28));
            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0xf0));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_1756974;
            }
            auto vcall_59_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
            x25 = (int64_t)(((int32_t)(vcall_59_1)));
            if (((int32_t)(x25)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x25));
                if (((int32_t)x25) != -2) goto loc_1756924;
                auto vcall_61_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                x25 = (int64_t)(((int32_t)(vcall_61_1)));
                if (((int32_t)(x25)) != 0) goto loc_1756924;
            }
            auto vcall_62_1 = x25->vfunc_33(x24, "isRewardedVideoAvailable", "()Z");
            auto vcall_62_2 = x25->vfunc_228();
            x26 = (int64_t)(vcall_62_1);
            if ((((int32_t)(vcall_62_2)) & 255) != 0) {
                x25->vfunc_16();
            }
            *(int64_t*)(&g_data_0x260b118) = x26;
            local_68 = 0;
            x0 = (int64_t)(*(int64_t*)(x28));
            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0xf0));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_1756978;
            }
            auto vcall_66_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
            x25 = (int64_t)(((int32_t)(vcall_66_1)));
            if (((int32_t)(x25)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x25));
                if (((int32_t)x25) != -2) goto loc_1756928;
                auto vcall_68_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                x25 = (int64_t)(((int32_t)(vcall_68_1)));
                if (((int32_t)(x25)) != 0) goto loc_1756928;
            }
            auto vcall_69_1 = x25->vfunc_33(x24, "showInterstitial", "()V");
            auto vcall_69_2 = x25->vfunc_228();
            x26 = (int64_t)(vcall_69_1);
            if ((((int32_t)(vcall_69_2)) & 255) != 0) {
                x25->vfunc_16();
            }
            *(int64_t*)(&g_data_0x260b108) = x26;
            local_68 = 0;
            x0 = (int64_t)(*(int64_t*)(x28));
            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0xf0));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_175697c;
            }
            auto vcall_73_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
            x25 = (int64_t)(((int32_t)(vcall_73_1)));
            if (((int32_t)(x25)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x25));
                if (((int32_t)x25) != -2) goto loc_175692c;
                auto vcall_75_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                x25 = (int64_t)(((int32_t)(vcall_75_1)));
                if (((int32_t)(x25)) != 0) goto loc_175692c;
            }
            auto vcall_76_1 = x25->vfunc_33(x24, "loadInterstitial", "()V");
            auto vcall_76_2 = x25->vfunc_228();
            x26 = (int64_t)(vcall_76_1);
            if ((((int32_t)(vcall_76_2)) & 255) != 0) {
                x25->vfunc_16();
            }
            *(int64_t*)(&g_data_0x260b110) = x26;
            local_68 = 0;
            x0 = (int64_t)(*(int64_t*)(x28));
            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0xf0));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_1756980;
            }
            auto vcall_80_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
            x25 = (int64_t)(((int32_t)(vcall_80_1)));
            if (((int32_t)(x25)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x25));
                if (((int32_t)x25) != -2) goto loc_1756930;
                auto vcall_82_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                x25 = (int64_t)(((int32_t)(vcall_82_1)));
                if (((int32_t)(x25)) != 0) goto loc_1756930;
            }
            auto vcall_83_1 = x25->vfunc_33(x24, "setConsentChanged", "(ZZ)V");
            auto vcall_83_2 = x25->vfunc_228();
            x26 = (int64_t)(vcall_83_1);
            if ((((int32_t)(vcall_83_2)) & 255) != 0) {
                x25->vfunc_16();
            }
            *(int64_t*)(&g_data_0x260b120) = x26;
            local_68 = 0;
            x0 = (int64_t)(*(int64_t*)(x28));
            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0xf0));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_1756984;
            }
            auto vcall_87_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
            x25 = (int64_t)(((int32_t)(vcall_87_1)));
            if (((int32_t)(x25)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x25));
                if (((int32_t)x25) != -2) goto loc_1756934;
                auto vcall_89_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                x25 = (int64_t)(((int32_t)(vcall_89_1)));
                if (((int32_t)(x25)) != 0) goto loc_1756934;
            }
            auto vcall_90_1 = x25->vfunc_113(x24, "instance", "()Lcom/popcap/SexyAppFramework/ironsource/IronSourceAdProviderWrapper;");
            auto vcall_90_2 = x25->vfunc_228();
            x26 = (int64_t)(vcall_90_1);
            if ((((int32_t)(vcall_90_2)) & 255) != 0) {
                x25->vfunc_16();
            }
            *(int64_t*)(&g_data_0x260b0f8) = x26;
            local_68 = 0;
            x0 = (int64_t)(*(int64_t*)(x28));
            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0xf0));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_1756988;
            }
            auto vcall_94_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
            x25 = (int64_t)(((int32_t)(vcall_94_1)));
            if (((int32_t)(x25)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x25));
                if (((int32_t)x25) != -2) goto loc_1756938;
                auto vcall_96_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                x25 = (int64_t)(((int32_t)(vcall_96_1)));
                if (((int32_t)(x25)) != 0) goto loc_1756938;
            }
            x25->vfunc_33(x24, "setup", "(Ljava/lang/String;Ljava/lang/String;Lcom/popcap/SexyAppFramework/ironsource/IronSourceInterstitialListener;Lcom/popcap/SexyAppFramework/ironsource/IronSourceDirectInterstitialListener;ZZZ)V");
            auto vcall_97_2 = x25->vfunc_228();
            if ((((int32_t)(vcall_97_2)) & 255) != 0) {
                x25->vfunc_16();
            }
            x0 = (int64_t)(*(int64_t*)(x28));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_175698c;
            }
            auto vcall_101_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
            x24 = (int64_t)(((int32_t)(vcall_101_1)));
            if (((int32_t)(x24)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x24));
                if (((int32_t)x24) != -2) goto loc_175693c;
                auto vcall_103_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                x24 = (int64_t)(((int32_t)(vcall_103_1)));
                if (((int32_t)(x24)) != 0) goto loc_175693c;
            }
            x24->vfunc_33(x19, "<init>", "()V");
            auto vcall_104_2 = x24->vfunc_228();
            if ((((int32_t)(vcall_104_2)) & 255) != 0) {
                x24->vfunc_16();
            }
            local_68 = 0;
            x0 = (int64_t)(*(int64_t*)(x28));
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) goto loc_1756990;
            }
            auto vcall_108_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
            x24 = (int64_t)(((int32_t)(vcall_108_1)));
            if (((int32_t)(x24)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x24));
                if (((int32_t)x24) != -2) goto loc_1756940;
                auto vcall_110_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                x24 = (int64_t)(((int32_t)(vcall_110_1)));
                if (((int32_t)(x24)) != 0) goto loc_1756940;
            }
            x24->vfunc_33(x20, "<init>", "()V");
            auto vcall_111_2 = x24->vfunc_228();
            if ((((int32_t)(vcall_111_2)) & 255) != 0) {
                x24->vfunc_16();
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2582498));
            if (x8 == 0) {
                auto call_114_1 = operator_new@plt(32);
                *(__int128*)(call_114_1) = 0.0;
                *(__int128*)((char*)(call_114_1) + 0x10) = 0.0;
                sub_1663550(call_114_1);
                *(int64_t*)((char*)(x26) + 0x498) = (call_114_1 + 24);
                *(int64_t*)(call_114_1) = &vtable_IronSourceAdProvider;
                *(int64_t*)((char*)(call_114_1) + 0x18) = (&vtable_IronSourceAdProvider + 80);
                x8 = (int64_t)((call_114_1 + 24));
            }
            sub_1756ee4("2e4c72e9", /* sret_x8= */ &local_68);
            local_68 = 0;
            local_48 = (int64_t)(local_68);
            sub_1668c30(&local_68);
            x24 = (int64_t)(*(uint8_t*)((char*)(((x8 == 0) ? 0 : (x8 - 24))) + 0x10));
            x25 = (int64_t)(local_60);
            if (((x25) & 1) != 0) {
                sub_1756ee4("6f38cccd", /* sret_x8= */ &local_40);
                if (x25 != 0) {
                    local_68 = 0;
                    x0 = (int64_t)(*(int64_t*)(x28));
                    if (x0 == 0) {
                        __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                        x0 = (int64_t)(*(int64_t*)(x28));
                        if (x0 == 0) goto loc_17569ac;
                    }
                    auto vcall_119_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
                    x26 = (int64_t)(((int32_t)(vcall_119_1)));
                    if (((int32_t)(x26)) != 0) {
                        __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x26));
                        if (((int32_t)x26) != -2) goto loc_175695c;
                        auto vcall_121_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                        pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                        x26 = (int64_t)(((int32_t)(vcall_121_1)));
                        if (((int32_t)(x26)) != 0) goto loc_175695c;
                    }
                    local_68->vfunc_23(x25);
                }
                local_40 = 0;
                local_48 = (int64_t)(local_40);
                sub_1668c30(&local_40);
            }
            sub_1756ee4((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_68);
            local_68 = 0;
            local_38 = (int64_t)(local_68);
            sub_1668c30(&local_68);
            local_38 = 0;
            local_40 = (int64_t)(local_38);
            sub_1668c30(&local_38);
            sub_1757250(g_data_0x260b0f8, *(int64_t*)((char*)(x27) + 0xf0), /* sret_x8= */ &local_38);
            sub_175742c(&local_58, x19, /* sret_x8= */ &local_30);
            sub_17575fc(&local_50, x20, /* sret_x8= */ &local_28);
            sub_175703c(&local_60, arg0, x25, x26, x27, local_28, ((int32_t)x24));
            if (x21 != 0) {
                local_68 = 0;
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) {
                    __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                    x0 = (int64_t)(*(int64_t*)(x28));
                    if (x0 == 0) goto loc_175699c;
                }
                auto vcall_127_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
                x22 = (int64_t)(((int32_t)(vcall_127_1)));
                if (((int32_t)(x22)) != 0) {
                    __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
                    if (((int32_t)x22) != -2) goto loc_175694c;
                    auto vcall_129_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                    pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                    if (((int32_t)(((int32_t)(vcall_129_1)))) != 0) goto loc_175694c;
                }
                local_68->vfunc_23(x21);
            }
            if (x21 != 0) {
                local_68 = 0;
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) {
                    __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                    x0 = (int64_t)(*(int64_t*)(x28));
                    if (x0 == 0) goto loc_17569a0;
                }
                auto vcall_134_1 = x0->vfunc_6(&local_68, *(int32_t*)(0x2555568));
                x22 = (int64_t)(((int32_t)(vcall_134_1)));
                if (((int32_t)(x22)) != 0) {
                    __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
                    if (((int32_t)x22) != -2) goto loc_1756950;
                    auto vcall_136_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_68, 0);
                    pthread_setspecific@plt(*(int32_t*)(0x255556c), local_68);
                    if (((int32_t)(((int32_t)(vcall_136_1)))) != 0) goto loc_1756950;
                }
                local_68->vfunc_23(x21);
            }
            sub_17577cc(&local_38);
            *(uint8_t*)((char*)(x23) + 0x218) = 1;
            sub_1668c30(&local_40);
            auto call_138_3 = sub_1668c30(&local_48);
            x0 = (int64_t)(call_138_3);
            if (x20 != 0) {
                local_120 = 0;
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) {
                    __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                    x0 = (int64_t)(*(int64_t*)(x28));
                    if (x0 == 0) goto loc_17569a4;
                }
                auto vcall_141_1 = x0->vfunc_6(&local_120, *(int32_t*)(0x2555568));
                x21 = (int64_t)(((int32_t)(vcall_141_1)));
                if (((int32_t)(x21)) != 0) {
                    __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x21));
                    if (((int32_t)x21) != -2) goto loc_1756954;
                    auto vcall_143_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_120, 0);
                    pthread_setspecific@plt(*(int32_t*)(0x255556c), local_120);
                    if (((int32_t)(((int32_t)(vcall_143_1)))) != 0) goto loc_1756954;
                }
                auto vcall_144_1 = local_120->vfunc_23(x20);
                x0 = (int64_t)(vcall_144_1);
            }
            if (x19 != 0) {
                local_120 = 0;
                x0 = (int64_t)(*(int64_t*)(x28));
                if (x0 == 0) {
                    __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                    x0 = (int64_t)(*(int64_t*)(x28));
                    if (x0 == 0) goto loc_17569a8;
                }
                auto vcall_148_1 = x0->vfunc_6(&local_120, *(int32_t*)(0x2555568));
                x20 = (int64_t)(((int32_t)(vcall_148_1)));
                if (((int32_t)(x20)) != 0) {
                    __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x20));
                    if (((int32_t)x20) != -2) goto loc_1756958;
                    auto vcall_150_1 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_4(&local_120, 0);
                    pthread_setspecific@plt(*(int32_t*)(0x255556c), local_120);
                    if (((int32_t)(((int32_t)(vcall_150_1)))) != 0) goto loc_1756958;
                }
                auto vcall_151_1 = local_120->vfunc_23(x19);
                x0 = (int64_t)(vcall_151_1);
            }
        }
        return x0;
        loc_175690c:
        abort@plt();
        loc_1756910:
        abort@plt();
        loc_1756914:
        abort@plt();
        loc_1756918:
        abort@plt();
        loc_175691c:
        abort@plt();
        loc_1756920:
        abort@plt();
        loc_1756924:
        abort@plt();
        loc_1756928:
        abort@plt();
        loc_175692c:
        abort@plt();
        loc_1756930:
        abort@plt();
        loc_1756934:
        abort@plt();
        loc_1756938:
        abort@plt();
        loc_175693c:
        abort@plt();
        loc_1756940:
        abort@plt();
        loc_1756944:
        abort@plt();
        loc_1756948:
        abort@plt();
        loc_175694c:
        abort@plt();
        loc_1756950:
        abort@plt();
        loc_1756954:
        abort@plt();
        loc_1756958:
        abort@plt();
        loc_175695c:
        abort@plt();
        loc_1756960:
        abort@plt();
        loc_1756964:
        abort@plt();
        loc_1756968:
        abort@plt();
        loc_175696c:
        abort@plt();
        loc_1756970:
        abort@plt();
        loc_1756974:
        abort@plt();
        loc_1756978:
        abort@plt();
        loc_175697c:
        abort@plt();
        loc_1756980:
        abort@plt();
        loc_1756984:
        abort@plt();
        loc_1756988:
        abort@plt();
        loc_175698c:
        abort@plt();
        loc_1756990:
        abort@plt();
        loc_1756994:
        abort@plt();
        loc_1756998:
        abort@plt();
        loc_175699c:
        abort@plt();
        loc_17569a0:
        abort@plt();
        loc_17569a4:
        abort@plt();
        loc_17569a8:
        abort@plt();
        loc_17569ac:
        abort@plt();
        // 0x1755148..0x1756ee4: 1895 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 43 stack-frame save/restore/adjust; 279 basic blocks (23 unwind)
    }

    // helper @ 0x1756ee4 (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1756ee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x20 = (int64_t)(arg0);
        x23 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x23));
            if (x0 == 0) goto loc_1757034;
        }
        auto vcall_2_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x21 = (int64_t)(((int32_t)(vcall_2_1)));
        if (((int32_t)(x21)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x21));
            if (((int32_t)x21) != -2) goto loc_1757034;
            auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x21 = (int64_t)(((int32_t)(vcall_4_1)));
            if (((int32_t)(x21)) != 0) goto loc_1757034;
        }
        auto vcall_5_1 = x21->vfunc_167(arg0);
        auto vcall_5_2 = x21->vfunc_228();
        x0 = (int64_t)(vcall_5_2);
        x20 = (int64_t)(vcall_5_1);
        if ((((int32_t)(x0)) & 255) != 0) {
            auto vcall_6_1 = x21->vfunc_16();
            x0 = (int64_t)(vcall_6_1);
        }
        *(int64_t*)(sret_x8) = x20;
        return x0;
        loc_1757034:
        abort@plt();
        // 0x1756ee4..0x175703c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x175703c (532 bytes, 133 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_175703c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0;
        local_18 = (int64_t)(arg5);
        x23 = (int64_t)(((int32_t)(arg7)));
        x24 = (int64_t)(((int32_t)(arg6)));
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized method!");
        }
        local_20 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x19 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x19));
            if (x0 == 0) goto loc_17571fc;
        }
        auto vcall_4_1 = x0->vfunc_6(&local_20, *(int32_t*)(0x2555568));
        x27 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x27)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x27));
            if (((int32_t)x27) != -2) goto loc_17571fc;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_4(&local_20, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_20);
            if (((int32_t)(((int32_t)(vcall_6_1)))) != 0) goto loc_17571fc;
        }
        sub_16684dc(local_20, arg1, *(int64_t*)(arg0), arg2, arg3, arg4, local_18);
        auto vcall_7_2 = local_20->vfunc_228();
        x0 = (int64_t)(vcall_7_2);
        x27 = (int64_t)(local_20);
        if ((((int32_t)(x0)) & 255) != 0) {
            x27->vfunc_16();
            auto vcall_8_2 = x27->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_17571fc:
        abort@plt();
        // 0x175703c..0x1757250: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1757250 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1757250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0;
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized static method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x24 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x24));
            if (x0 == 0) goto loc_17573d8;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x22 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x22)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
            if (((int32_t)x22) != -2) goto loc_17573d8;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x22 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x22)) != 0) goto loc_17573d8;
        }
        auto call_7_1 = sub_1669860(x22, arg1, *(int64_t*)(arg0));
        *(int64_t*)(sret_x8) = call_7_1;
        local_0 = 0;
        sub_17577cc(sp);
        auto vcall_7_3 = x22->vfunc_228();
        x0 = (int64_t)(vcall_7_3);
        if ((((int32_t)(x0)) & 255) != 0) {
            x22->vfunc_16();
            auto vcall_8_2 = x22->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_17573d8:
        abort@plt();
        // 0x1757250..0x175742c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x175742c (464 bytes, 116 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_175742c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0;
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized constructor method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x24 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x24));
            if (x0 == 0) goto loc_17575a8;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x22 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x22)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
            if (((int32_t)x22) != -2) goto loc_17575a8;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x22 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x22)) != 0) goto loc_17575a8;
        }
        auto call_7_1 = sub_135d0f4(x22, arg1, *(int64_t*)(arg0));
        *(int64_t*)(sret_x8) = call_7_1;
        auto vcall_7_2 = x22->vfunc_228();
        x0 = (int64_t)(vcall_7_2);
        if ((((int32_t)(x0)) & 255) != 0) {
            x22->vfunc_16();
            auto vcall_8_2 = x22->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_17575a8:
        abort@plt();
        // 0x175742c..0x17575fc: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x17575fc (464 bytes, 116 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17575fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0;
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized constructor method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x24 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x24));
            if (x0 == 0) goto loc_1757778;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x22 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x22)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
            if (((int32_t)x22) != -2) goto loc_1757778;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x22 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x22)) != 0) goto loc_1757778;
        }
        auto call_7_1 = sub_135d0f4(x22, arg1, *(int64_t*)(arg0));
        *(int64_t*)(sret_x8) = call_7_1;
        auto vcall_7_2 = x22->vfunc_228();
        x0 = (int64_t)(vcall_7_2);
        if ((((int32_t)(x0)) & 255) != 0) {
            x22->vfunc_16();
            auto vcall_8_2 = x22->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_1757778:
        abort@plt();
        // 0x17575fc..0x17577cc: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x17577cc (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17577cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            local_0 = 0;
            x0 = (int64_t)(*(int64_t*)(0x25a4438));
            x22 = 0x25a4438;
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x22));
                if (x0 == 0) goto loc_17578e4;
            }
            auto vcall_3_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
            x20 = (int64_t)(((int32_t)(vcall_3_1)));
            if (((int32_t)(x20)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x20));
                if (((int32_t)x20) != -2) goto loc_17578e0;
                auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_4(sp, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_0);
                if (((int32_t)(((int32_t)(vcall_5_1)))) != 0) goto loc_17578e0;
            }
            auto vcall_6_1 = local_0->vfunc_23(x19);
            x0 = (int64_t)(vcall_6_1);
        }
        return x0;
        loc_17578e0:
        abort@plt();
        loc_17578e4:
        abort@plt();
        // 0x17577cc..0x17578ec: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x17579c8 (28 bytes, 7 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto IronSourceAdProviderAndroid_0x140_vfunc_0_0x17579c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_IronSourceAdProviderAndroid;
        *(int64_t*)(&g_data_0x260b220) = 0;
        return;
        // 0x17579c8..0x17579e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1757a00 (36 bytes, 9 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto IronSourceAdProviderAndroid_0x140_vfunc_1_0x1757a00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_IronSourceAdProviderAndroid;
        *(int64_t*)(&g_data_0x260b220) = 0;
        return operator_delete@plt((this - 320));
        // 0x1757a00..0x1757a24: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1757b90 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1757b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x148))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x148) = 0;
            auto call_1_1 = sub_16633f4(arg0);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x149))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x149) = 0;
            return sub_16634ac(arg0);
        }
        return x0;
        // 0x1757b90..0x1757bdc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1757c68 (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1757c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0;
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x23 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x23));
            if (x0 == 0) goto loc_1757ddc;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x21 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x21)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x21));
            if (((int32_t)x21) != -2) goto loc_1757ddc;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x21 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x21)) != 0) goto loc_1757ddc;
        }
        sub_16684dc(x21, arg1, *(int64_t*)(arg0));
        auto vcall_7_2 = x21->vfunc_228();
        x0 = (int64_t)(vcall_7_2);
        if ((((int32_t)(x0)) & 255) != 0) {
            x21->vfunc_16();
            auto vcall_8_2 = x21->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_1757ddc:
        abort@plt();
        // 0x1757c68..0x1757e30: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1758064 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1758064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0;
        x19 = (int64_t)(arg0);
        if (*(int64_t*)(x19) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x23 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x23));
            if (x0 == 0) goto loc_17581e0;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x21 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x21)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x21));
            if (((int32_t)x21) != -2) goto loc_17581e0;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x21 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x21)) != 0) goto loc_17581e0;
        }
        auto call_7_1 = sub_1668f74(x21, arg1, *(int64_t*)(arg0));
        auto vcall_7_2 = x21->vfunc_228();
        x19 = (int64_t)(((int32_t)(call_7_1)));
        if ((((int32_t)(vcall_7_2)) & 255) != 0) {
            x21->vfunc_16();
            x21->vfunc_17();
        }
        return ((int32_t)x19);
        loc_17581e0:
        abort@plt();
        // 0x1758064..0x1758234: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x17582c8 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17582c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x25 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x25));
            if (x0 == 0) goto loc_1758454;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x23 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x23)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x23));
            if (((int32_t)x23) != -2) goto loc_1758454;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x23 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x23)) != 0) goto loc_1758454;
        }
        sub_16684dc(x23, arg1, *(int64_t*)(arg0), (((int32_t)x20) & 255), (((int32_t)x19) & 255));
        auto vcall_7_2 = x23->vfunc_228();
        x0 = (int64_t)(vcall_7_2);
        if ((((int32_t)(x0)) & 255) != 0) {
            x23->vfunc_16();
            auto vcall_8_2 = x23->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_1758454:
        abort@plt();
        // 0x17582c8..0x17584a8: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1758cfc (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1758cfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0, (((int32_t)x1) & 1));
        // 0x1758cfc..0x1758d1c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1758d1c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1758d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x1758d1c..0x1758d38: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1758d38 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1758d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1758d38..0x1758d54: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1758d54 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1758d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0, (((int32_t)x1) & 1));
        // 0x1758d54..0x1758d74: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (12 slots of 0x24e9970) ---
    //   [0] 0x17579ac  own implementation (rendered above); introduced by AdProvider
    //   [1] 0x17579e4  own implementation (rendered above); introduced by AdProvider; deleting destructor (calls operator delete)
    //   [2] 0x1757a24  own implementation (rendered above); introduced by AdProvider
    //   [3] 0x1758234  own implementation (rendered above); introduced by AdProvider
    //   [4] 0x1663540  inherited, implemented by AdProvider; introduced by AdProvider
    //   [5] 0x1757f88  own implementation (rendered above); introduced by AdProvider
    //   [6] 0x1757fd4  own implementation (rendered above); introduced by AdProvider
    //   [7] 0x1663548  inherited, implemented by AdProvider; introduced by AdProvider
    //   [8] 0x166347c  inherited, implemented by AdProvider; introduced by AdProvider
    //   [9] 0x1757e30  own implementation (rendered above); introduced by AdProvider
    //   [10] 0x1757bdc  own implementation (rendered above); introduced by AdProvider
    //   [11] 0x1757eb4  own implementation (rendered above); introduced by AdProvider
};
