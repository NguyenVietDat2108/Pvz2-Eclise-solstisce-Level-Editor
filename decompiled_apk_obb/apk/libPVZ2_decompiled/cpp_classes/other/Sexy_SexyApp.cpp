// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::SexyApp | VTable: 0x24e0f40 (123 virtual slots) | type_info 0x24e1350
// C++ name: Sexy::SexyApp
// Inheritance (RTTI primary bases): Sexy::SexyApp -> Sexy::SexyAppBase -> Sexy::ButtonListener
// Output group: other
// Secondary vtable 0x24e1328 (offset_to_top -8, 4 slots): 0x165b160, 0x165b18c, 0x14e3578, 0x14e35e4
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_SexyApp : public Sexy_SexyAppBase {
public:
    // Member Fields (41 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    uint8_t u8_90; // +0x90
    int64_t ptr_91; // +0x91
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    uint8_t u8_122; // +0x122
    uint8_t u8_3bf; // +0x3bf
    uint8_t u8_3c2; // +0x3c2
    uint8_t u8_3cc; // +0x3cc
    uint8_t u8_3f0; // +0x3f0
    int64_t ptr_3f8; // +0x3f8
    int64_t ptr_400; // +0x400
    uint8_t u8_471; // +0x471
    uint8_t u8_8a8; // +0x8a8
    int64_t ptr_8b0; // +0x8b0
    int64_t ptr_8b8; // +0x8b8
    uint8_t u8_8c0; // +0x8c0
    int64_t ptr_8d0; // +0x8d0
    uint8_t u8_8e0; // +0x8e0
    int64_t ptr_8f0; // +0x8f0
    int32_t i32_8f8; // +0x8f8
    uint8_t u8_900; // +0x900
    uint8_t u8_902; // +0x902
    int32_t i32_904; // +0x904
    uint8_t u8_908; // +0x908
    int64_t ptr_910; // +0x910
    int64_t ptr_918; // +0x918
    uint8_t u8_920; // +0x920
    int64_t ptr_928; // +0x928
    int64_t ptr_930; // +0x930
    uint8_t u8_938; // +0x938
    int64_t ptr_940; // +0x940
    int64_t ptr_948; // +0x948
    uint8_t u8_950; // +0x950
    int64_t ptr_958; // +0x958
    int64_t ptr_960; // +0x960
    uint16_t u16_968; // +0x968
    int32_t i32_96c; // +0x96c
    int32_t i32_970; // +0x970

    // vtable[0] @ 0x165b078 (232 bytes, 58 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_SexyApp), 1, (&vtable_Sexy_SexyApp + 1016));
        *(int64_t*)(&g_data_0x25a4618) = 0;
        if (((this->u8_950) & 1) == 0) {
            if (((this->u8_938) & 1) != 0) goto loc_165b10c;
            loc_165b0bc: // loop header
            if (((this->u8_920) & 1) != 0) goto loc_165b11c;
            loc_165b0c4: // loop header
            if (((this->u8_908) & 1) != 0) goto loc_165b12c;
            loc_165b0cc: // loop header
            if (((this->u8_8e0) & 1) != 0) goto loc_165b13c;
            loc_165b0d4: // loop header
            if (((this->u8_8c0) & 1) != 0) goto loc_165b14c;
            loc_165b0dc: // loop header
            if (((this->u8_8a8) & 1) != 0) {
                loc_165b0e4: // loop header
                operator_delete@plt(this->ptr_8b8);
            }
            loc_165b0ec: // loop header
            return Sexy_SexyAppBase_vfunc_0_0x14e2930(this);
        }
        operator_delete@plt(this->ptr_960);
        if (((this->u8_938) & 1) == 0) goto loc_165b0bc;
        loc_165b10c:
        operator_delete@plt(this->ptr_948);
        if (((this->u8_920) & 1) == 0) goto loc_165b0c4;
        loc_165b11c:
        operator_delete@plt(this->ptr_930);
        if (((this->u8_908) & 1) == 0) goto loc_165b0cc;
        loc_165b12c:
        operator_delete@plt(this->ptr_918);
        if (((this->u8_8e0) & 1) == 0) goto loc_165b0d4;
        loc_165b13c:
        operator_delete@plt(this->ptr_8f0);
        if (((this->u8_8c0) & 1) == 0) goto loc_165b0dc;
        loc_165b14c:
        operator_delete@plt(this->ptr_8d0);
        if (((this->u8_8a8) & 1) != 0) goto loc_165b0e4;
        goto loc_165b0ec;
        // 0x165b078..0x165b160: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x165b168 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_SexyApp_vfunc_0_0x165b078(this);
        return operator_delete@plt(this);
        // 0x165b168..0x165b18c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x165d8b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_SexyAppBase_vfunc_13_0x14e4d8c(this);
        // 0x165d8b8..0x165d8bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x165d8bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_SexyAppBase_vfunc_14_0x14e4f34(this);
        // 0x165d8bc..0x165d8c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x165b5f8 (672 bytes, 168 instructions)
    // strings: ["LastVerCheckQueryTime"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        Sexy_SexyAppBase_vfunc_20_0x14e3810(this);
        std::string sso_40 = "LastVerCheckQueryTime";
        auto call_0_2 = sub_14e37dc(this, &sso_40, this->i32_8f8);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(this);
        x8 = (int64_t)(this->u8_938);
        if (((x8) & 1) == 0) {
            x20 = (int64_t)((this + 2360));
            if (((uint64_t)(x8) >> 1) != 0) goto loc_165b6f4;
            loc_165b684: // loop header
            x9 = (int64_t)(this->u8_920);
            if (((x9) & 1) != 0) goto loc_165b6b8;
            if (((uint64_t)(x9) >> 1) == 0) goto loc_165b6f4;
            loc_165b694: // loop header
            x10 = (int64_t)(this->u8_950);
            if (((x10) & 1) != 0) goto loc_165b6c4;
            if (((uint64_t)(x10) >> 1) != 0) goto loc_165b6cc;
            goto loc_165b6f4;
        }
        x20 = (int64_t)((this + 2360));
        if (this->ptr_940 == 0) {
            goto loc_165b684;
        }
        loc_165b6f4:
        local_20 = 0;
        local_30 = 0;
        if ((((int32_t)x8) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x20);
        } else {
            x20 = (int64_t)(this->ptr_940);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_165b858;
            x21 = (int64_t)(this->ptr_948);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_165b764;
                goto loc_165b774;
            }
            auto call_21_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_21_1);
            loc_165b764:
            auto call_22_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_22_1);
            loc_165b774:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_10 = 0;
        local_0 = 0;
        if (((this->u8_950) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((this + 2384)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((this + 2384));
            if (((local_0) & 1) != 0) {
                loc_165b7a4: // loop header
                auto call_26_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_26_1);
            }
            loc_165b7ac: // loop header
            if (((local_20) & 1) != 0) {
                auto call_28_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_28_1);
            }
            return x0;
        }
        x20 = (int64_t)(this->ptr_958);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x19 = (int64_t)(this->ptr_960);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_165b834;
                goto loc_165b844;
            }
            auto call_35_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_35_1);
            loc_165b834:
            auto call_36_1 = memcpy@plt(x21, x19, x20);
            x0 = (int64_t)(call_36_1);
            loc_165b844:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_0) & 1) != 0) goto loc_165b7a4;
            goto loc_165b7ac;
        }
        throw_length_error_0x5ac64c(sp);
        loc_165b6b8:
        if (this->ptr_928 != 0) goto loc_165b694;
        goto loc_165b6f4;
        loc_165b6c4:
        if (this->ptr_958 != 0) {
            loc_165b6cc:
            auto call_14_1 = sub_5afa28(x20, (((((int32_t)x9) & 1) != 0) ? this->ptr_930 : ((this + 2336) + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : this->ptr_928));
            x0 = (int64_t)(call_14_1);
            x8 = (int64_t)(this->u8_938);
        }
        goto loc_165b6f4;
        loc_165b858:
        throw_length_error_0x5ac64c(&local_20);
        // 0x165b5f8..0x165b898: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // vtable[21] @ 0x165b5f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_SexyAppBase_vfunc_21_0x14e3ce8(this);
        // 0x165b5f4..0x165b5f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x165d228 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x165d228..0x165d22c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x165b898 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = Sexy_SexyAppBase_vfunc_43_0x14e3760(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->u8_471)) != 0) {
            this->u8_900 = 1;
        }
        return x0;
        // 0x165b898..0x165b8c8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x165b8c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x165b8c8..0x165b8cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x165c2cc (1696 bytes, 424 instructions)
    // strings: ["%d","Times Played: ","\r\n","Build Num: ","%d","\r\n","Build Date: ","\r\n","ReferId: ","\r\n"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        sprintf@plt(&local_148, "%d", this->i32_96c);
        Sexy_SexyAppBase_vfunc_47_0x14e5518(this, /* sret_x8= */ &local_38);
        auto call_0_3 = sub_60fb50(&local_38, "Times Played: ", 14);
        local_60 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x10));
        *(__int128*)(&local_50) = *(__int128*)(call_0_3);
        *(int64_t*)(call_0_3) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_0_4 = strlen@plt(&local_148);
        x21 = (int64_t)(call_0_4);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_165c3b0;
                goto loc_165c3c0;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            x23 = (int64_t)((&local_20 | 1));
            loc_165c3b0:
            memcpy@plt(x22, &local_148, x21);
            loc_165c3c0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_6_1 = sub_60fb50(&local_50, ((((local_20) & 1) == 0) ? x23 : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            local_80 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_6_1);
            *(int64_t*)(call_6_1) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = 0;
            auto call_6_2 = sub_60fb50(&local_70, "\r\n", 2);
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_6_2) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_6_2);
            *(int64_t*)(call_6_2) = 0;
            *(int64_t*)((char*)(call_6_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_2) + 0x10) = 0;
            auto call_6_3 = sub_60fb50(&local_90, "Build Num: ", 11);
            local_c0 = (int64_t)(*(int64_t*)((char*)(call_6_3) + 0x10));
            *(__int128*)((char*)(&local_90) + 0x20) = *(__int128*)(call_6_3);
            *(int64_t*)(call_6_3) = 0;
            *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_3) + 0x10) = 0;
            sub_14d5764("%d", this->i32_904, /* sret_x8= */ &local_8);
            auto call_6_5 = sub_60fb50(&local_b0, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            local_e0 = (int64_t)(*(int64_t*)((char*)(call_6_5) + 0x10));
            *(__int128*)((char*)(&local_90) + 0x40) = *(__int128*)(call_6_5);
            *(int64_t*)(call_6_5) = 0;
            *(int64_t*)((char*)(call_6_5) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_5) + 0x10) = 0;
            auto call_6_6 = sub_60fb50(&local_d0, "\r\n", 2);
            local_100 = (int64_t)(*(int64_t*)((char*)(call_6_6) + 0x10));
            *(__int128*)((char*)(&local_90) + 0x60) = *(__int128*)(call_6_6);
            *(int64_t*)(call_6_6) = 0;
            *(int64_t*)((char*)(call_6_6) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_6) + 0x10) = 0;
            auto call_6_7 = sub_60fb50(&local_f0, "Build Date: ", 12);
            local_120 = (int64_t)(*(int64_t*)((char*)(call_6_7) + 0x10));
            *(__int128*)((char*)(&local_90) + 0x80) = *(__int128*)(call_6_7);
            *(int64_t*)((char*)(call_6_7) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_7) + 0x10) = 0;
            *(int64_t*)(call_6_7) = 0;
            auto call_6_8 = sub_60fb50(&local_110, ((((this->u8_908) & 1) == 0) ? (this + 2313) : this->ptr_918), ((((this->u8_908) & 1) == 0) ? ((uint64_t)(this->u8_908) >> 1) : this->ptr_910));
            local_140 = (int64_t)(*(int64_t*)((char*)(call_6_8) + 0x10));
            *(__int128*)((char*)(&local_90) + 0xa0) = *(__int128*)(call_6_8);
            *(int64_t*)(call_6_8) = 0;
            *(int64_t*)((char*)(call_6_8) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_8) + 0x10) = 0;
            auto call_6_9 = sub_60fb50(&local_130, "\r\n", 2);
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_6_9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(call_6_9);
            *(int64_t*)((char*)(call_6_9) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_9) + 0x10) = 0;
            *(int64_t*)(call_6_9) = 0;
            x0 = (int64_t)(call_6_9);
            x21 = (int64_t)(&local_90);
            if (((local_130) & 1) == 0) {
                if (((local_110) & 1) != 0) goto loc_165c5ec;
                loc_165c580: // loop header
                if (((local_f0) & 1) != 0) goto loc_165c5fc;
                loc_165c588: // loop header
                if (((local_d0) & 1) != 0) goto loc_165c60c;
                loc_165c590: // loop header
                if (((local_8) & 1) != 0) goto loc_165c61c;
                loc_165c598: // loop header
                if (((local_b0) & 1) != 0) goto loc_165c62c;
                loc_165c5a0: // loop header
                if (((local_90) & 1) != 0) goto loc_165c63c;
                loc_165c5a8: // loop header
                if (((local_70) & 1) != 0) goto loc_165c64c;
                loc_165c5b0: // loop header
                if (((local_20) & 1) != 0) goto loc_165c65c;
                loc_165c5b8: // loop header
                if (((local_50) & 1) != 0) goto loc_165c66c;
                loc_165c5c0: // loop header
                if (((local_38) & 1) != 0) goto loc_165c67c;
                loc_165c5c8: // loop header
                x8 = (int64_t)(this->u8_8a8);
                if (((x8) & 1) != 0) goto loc_165c68c;
                loc_165c5d0: // loop header
                if (((uint64_t)(x8) >> 1) != 0) goto loc_165c694;
                goto loc_165c71c;
            }
            auto call_20_1 = operator_delete@plt(local_140);
            x0 = (int64_t)(call_20_1);
            if (((local_110) & 1) == 0) goto loc_165c580;
            loc_165c5ec:
            auto call_21_1 = operator_delete@plt(local_120);
            x0 = (int64_t)(call_21_1);
            if (((local_f0) & 1) == 0) goto loc_165c588;
            loc_165c5fc:
            auto call_22_1 = operator_delete@plt(local_100);
            x0 = (int64_t)(call_22_1);
            if (((local_d0) & 1) == 0) goto loc_165c590;
            loc_165c60c:
            auto call_23_1 = operator_delete@plt(local_e0);
            x0 = (int64_t)(call_23_1);
            if (((local_8) & 1) == 0) goto loc_165c598;
            loc_165c61c:
            auto call_24_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_24_1);
            if (((local_b0) & 1) == 0) goto loc_165c5a0;
            loc_165c62c:
            auto call_25_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_25_1);
            if (((local_90) & 1) == 0) goto loc_165c5a8;
            loc_165c63c:
            auto call_26_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_26_1);
            if (((local_70) & 1) == 0) goto loc_165c5b0;
            loc_165c64c:
            auto call_27_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_27_1);
            if (((local_20) & 1) == 0) goto loc_165c5b8;
            loc_165c65c:
            auto call_28_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_28_1);
            if (((local_50) & 1) == 0) goto loc_165c5c0;
            loc_165c66c:
            auto call_29_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_29_1);
            if (((local_38) & 1) == 0) goto loc_165c5c8;
            loc_165c67c:
            auto call_30_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_30_1);
            x8 = (int64_t)(this->u8_8a8);
            if (((x8) & 1) == 0) goto loc_165c5d0;
            loc_165c68c:
            if (this->ptr_8b0 != 0) {
                loc_165c694:
                sub_695840("ReferId: ", (this + 2216), /* sret_x8= */ &local_110);
                auto call_32_2 = sub_60fb50(&local_110, "\r\n", 2);
                local_140 = (int64_t)(*(int64_t*)((char*)(call_32_2) + 0x10));
                *(__int128*)((char*)(x21) + 0xa0) = *(__int128*)(call_32_2);
                *(int64_t*)((char*)(call_32_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_32_2) + 0x10) = 0;
                *(int64_t*)(call_32_2) = 0;
                auto call_32_3 = sub_60fb50(sret_x8, ((((local_130) & 1) == 0) ? (&local_130 | 1) : *(int64_t*)((char*)(call_32_2) + 0x10)), ((((local_130) & 1) == 0) ? ((uint64_t)(local_130) >> 1) : local_138));
                x0 = (int64_t)(call_32_3);
                if (((local_130) & 1) != 0) {
                    auto call_33_1 = operator_delete@plt(local_140);
                    x0 = (int64_t)(call_33_1);
                }
                if (((local_110) & 1) != 0) {
                    auto call_35_1 = operator_delete@plt(local_120);
                    x0 = (int64_t)(call_35_1);
                }
            }
            loc_165c71c:
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x165c2cc..0x165c96c: 424 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 94 basic blocks (13 unwind)
    }

    // vtable[51] @ 0x165bc90 (1596 bytes, 399 instructions)
    // strings: ["Product: ","\r\n","Version: ","\r\n","Build Num: ","%","\r\n","Build Date: ","Version Info","-betasite"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_140 = 0, local_150 = 0, local_160 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (x9 != 9) {
            if (x9 != 8) goto loc_165c008;
            if (*(int64_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1))) != 0x6e6f69737265762d) goto loc_165c008;
            sub_695840("Product: ", (this + 120), /* sret_x8= */ &local_38);
            auto call_3_2 = sub_60fb50(&local_38, "\r\n", 2);
            local_60 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(call_3_2);
            *(int64_t*)(call_3_2) = 0;
            *(int64_t*)((char*)(call_3_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_2) + 0x10) = 0;
            auto call_3_3 = sub_60fb50(&local_50, "Version: ", 9);
            local_80 = (int64_t)(*(int64_t*)((char*)(call_3_3) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_3_3);
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x10) = 0;
            *(int64_t*)(call_3_3) = 0;
            auto call_3_4 = sub_60fb50(&local_70, ((((this->u8_3f0) & 1) == 0) ? (this + 1009) : this->ptr_400), ((((this->u8_3f0) & 1) == 0) ? ((uint64_t)(this->u8_3f0) >> 1) : this->ptr_3f8));
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_3_4) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_3_4);
            *(int64_t*)(call_3_4) = 0;
            *(int64_t*)((char*)(call_3_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_4) + 0x10) = 0;
            auto call_3_5 = sub_60fb50(&local_90, "\r\n", 2);
            local_c0 = (int64_t)(*(int64_t*)((char*)(call_3_5) + 0x10));
            *(__int128*)((char*)(&local_90) + 0x20) = *(__int128*)(call_3_5);
            *(int64_t*)(call_3_5) = 0;
            *(int64_t*)((char*)(call_3_5) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_5) + 0x10) = 0;
            auto call_3_6 = sub_60fb50(&local_b0, "Build Num: ", 11);
            local_e0 = (int64_t)(*(int64_t*)((char*)(call_3_6) + 0x10));
            *(__int128*)((char*)(&local_90) + 0x40) = *(__int128*)(call_3_6);
            *(int64_t*)(call_3_6) = 0;
            *(int64_t*)((char*)(call_3_6) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_6) + 0x10) = 0;
            sub_14d5980("%", this->i32_904, /* sret_x8= */ &local_8);
            sub_14cfd64(&local_8, /* sret_x8= */ &local_20);
            auto call_3_9 = sub_60fb50(&local_d0, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            local_100 = (int64_t)(*(int64_t*)((char*)(call_3_9) + 0x10));
            *(__int128*)((char*)(&local_90) + 0x60) = *(__int128*)(call_3_9);
            *(int64_t*)(call_3_9) = 0;
            *(int64_t*)((char*)(call_3_9) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_9) + 0x10) = 0;
            auto call_3_10 = sub_60fb50(&local_f0, "\r\n", 2);
            local_120 = (int64_t)(*(int64_t*)((char*)(call_3_10) + 0x10));
            *(__int128*)((char*)(&local_90) + 0x80) = *(__int128*)(call_3_10);
            *(int64_t*)(call_3_10) = 0;
            *(int64_t*)((char*)(call_3_10) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_10) + 0x10) = 0;
            auto call_3_11 = sub_60fb50(&local_110, "Build Date: ", 12);
            local_140 = (int64_t)(*(int64_t*)((char*)(call_3_11) + 0x10));
            *(__int128*)((char*)(&local_90) + 0xa0) = *(__int128*)(call_3_11);
            *(int64_t*)((char*)(call_3_11) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_11) + 0x10) = 0;
            *(int64_t*)(call_3_11) = 0;
            auto call_3_12 = sub_60fb50(&local_130, ((((this->u8_908) & 1) == 0) ? (this + 2313) : this->ptr_918), ((((this->u8_908) & 1) == 0) ? ((uint64_t)(this->u8_908) >> 1) : this->ptr_910));
            local_160 = (int64_t)(*(int64_t*)((char*)(call_3_12) + 0x10));
            *(__int128*)((char*)(&local_90) + 0xc0) = *(__int128*)(call_3_12);
            *(int64_t*)((char*)(call_3_12) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_12) + 0x10) = 0;
            *(int64_t*)(call_3_12) = 0;
            x20 = (int64_t)(&local_90);
            if (((local_130) & 1) != 0) goto loc_165c040;
            if (((local_110) & 1) != 0) goto loc_165c050;
            loc_165bf1c: // loop header
            if (((local_f0) & 1) != 0) goto loc_165c060;
            loc_165bf24: // loop header
            if (((local_20) & 1) != 0) goto loc_165c070;
            loc_165bf2c: // loop header
            if (((local_8) & 1) != 0) goto loc_165c080;
            loc_165bf34: // loop header
            if (((local_d0) & 1) != 0) goto loc_165c090;
            loc_165bf3c: // loop header
            if (((local_b0) & 1) != 0) goto loc_165c0a0;
            loc_165bf44: // loop header
            if (((local_90) & 1) != 0) goto loc_165c0b0;
            loc_165bf4c: // loop header
            if (((local_70) & 1) != 0) goto loc_165c0c0;
            loc_165bf54: // loop header
            if (((local_50) & 1) != 0) goto loc_165c0d0;
            loc_165bf5c: // loop header
            if (((local_38) & 1) != 0) {
                loc_165bf64: // loop header
                operator_delete@plt(local_48);
            }
            loc_165bf6c: // loop header
            local_130 = 0;
            local_130 = 24;
            local_140 = 0;
            *(int32_t*)((char*)(x20) + 0xa9) = 0x6f666e49;
            *(int64_t*)((char*)(x20) + 0xa1) = *(int64_t*)("Version Info");
            this->vfunc_37(&local_150, &local_130, 0) /* Sexy::SexyAppBase::vfunc_37 */;
            if (((local_130) & 1) != 0) {
                operator_delete@plt(local_140);
            }
            auto call_17_1 = sub_14e4d74(this, 0);
            x0 = (int64_t)(call_17_1);
            if (((local_150) & 1) == 0) goto loc_165c018;
            auto call_18_1 = operator_delete@plt(local_160);
            x0 = (int64_t)(call_18_1);
            goto loc_165c018;
        }
        auto call_19_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "-betasite", 9);
        x0 = (int64_t)(call_19_1);
        if (((int32_t)(x0)) != 0) {
            loc_165c008:
            auto call_20_1 = Sexy_SexyAppBase_vfunc_51_0x14e69e0(this, arg1, arg2);
            x0 = (int64_t)(call_20_1);
        }
        loc_165c018:
        return x0;
        loc_165c040:
        operator_delete@plt(local_140);
        if (((local_110) & 1) == 0) goto loc_165bf1c;
        loc_165c050:
        operator_delete@plt(local_120);
        if (((local_f0) & 1) == 0) goto loc_165bf24;
        loc_165c060:
        operator_delete@plt(local_100);
        if (((local_20) & 1) == 0) goto loc_165bf2c;
        loc_165c070:
        operator_delete@plt(local_30);
        if (((local_8) & 1) == 0) goto loc_165bf34;
        loc_165c080:
        operator_delete@plt(local_18);
        if (((local_d0) & 1) == 0) goto loc_165bf3c;
        loc_165c090:
        operator_delete@plt(local_e0);
        if (((local_b0) & 1) == 0) goto loc_165bf44;
        loc_165c0a0:
        operator_delete@plt(local_c0);
        if (((local_90) & 1) == 0) goto loc_165bf4c;
        loc_165c0b0:
        operator_delete@plt(local_a0);
        if (((local_70) & 1) == 0) goto loc_165bf54;
        loc_165c0c0:
        operator_delete@plt(local_80);
        if (((local_50) & 1) == 0) goto loc_165bf5c;
        loc_165c0d0:
        operator_delete@plt(local_60);
        if (((local_38) & 1) != 0) goto loc_165bf64;
        goto loc_165bf6c;
        // 0x165bc90..0x165c2cc: 399 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 84 basic blocks (12 unwind)
    }

    // vtable[54] @ 0x165d71c (412 bytes, 103 instructions)
    // strings: ["Product: ","\r\n","Version: ","\r\n"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_695840("Product: ", (this + 120), /* sret_x8= */ &local_18);
        auto call_0_2 = sub_60fb50(&local_18, "\r\n", 2);
        local_40 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(call_0_2);
        *(int64_t*)(call_0_2) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        sub_14d5bf0(&local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_695840("Version: ", (this + 1008), /* sret_x8= */ &local_18);
        auto call_4_2 = sub_60fb50(&local_18, "\r\n", 2);
        local_10 = (int64_t)(*(int64_t*)((char*)(call_4_2) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(call_4_2);
        *(int64_t*)(call_4_2) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_2) + 0x10) = 0;
        sub_14d5bf0(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        Sexy_SexyAppBase_vfunc_54_0x14e6a0c(this);
        auto call_8_2 = sub_14e2f8c(this);
        x0 = (int64_t)(call_8_2);
        if (((x0) & 1) != 0) {
            this->u8_900 = 1;
        }
        this->i32_970 = ((int32_t)((((int32_t)(this->i32_970)) + 1)));
        return x0;
        // 0x165d71c..0x165d8b8: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // vtable[107] @ 0x165b8cc (964 bytes, 241 instructions)
    // strings: [".sig","rb","D99BC76AB7B2578738E606F7"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_ac = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if (((int32_t)(this->u8_122)) != 0) {
            x19 = 1;
        } else {
            sub_66f5bc(x2, ".sig", /* sret_x8= */ &local_80);
            auto call_2_2 = fopen@plt(((((local_80) & 1) == 0) ? (&local_80 | 1) : local_90), "rb");
            x21 = (int64_t)(call_2_2);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (x21 != 0) {
                fread@plt(&local_ac, 1, 24, x21);
                fclose@plt(x21);
                auto call_5_3 = sub_153c814(arg1);
                auto call_5_4 = operator_new_array@plt(((((int32_t)(call_5_3)) >= -4) ? ((int32_t)((((int32_t)(call_5_3)) + 4))) : (~0)));
                local_a0 = 0;
                strncpy@plt(&local_a0, 0x1c56618, 8);
                auto call_5_6 = atoi@plt(&local_a0);
                *(uint8_t*)(call_5_4) = ((int32_t)(call_5_6));
                *(uint8_t*)((char*)(call_5_4) + 0x1) = ((int32_t)(((uint32_t)(((int32_t)(call_5_6))) >> 8)));
                *(uint8_t*)((char*)(call_5_4) + 0x2) = ((int32_t)(((uint32_t)(((int32_t)(call_5_6))) >> 16)));
                *(uint8_t*)((char*)(call_5_4) + 0x3) = ((int32_t)(((uint32_t)(((int32_t)(call_5_6))) >> 24)));
                sub_153cca0(arg1);
                auto call_5_8 = sub_153fcfc(arg1);
                x19 = (int64_t)(call_5_4);
                x22 = 4;
                if (((call_5_8) & 1) == 0) {
                    do {
                        auto call_6_1 = sub_153dd38(arg1);
                        local_80 = (int64_t)(((int32_t)(call_6_1)));
                        fread@plt(&local_80, 1, 1, x21);
                        auto call_6_3 = isspace@plt(((int32_t)(local_80)));
                        x23 = (int64_t)(local_80);
                        if (((int32_t)(call_6_3)) == 0) {
                            *(uint8_t*)((char*)(x19) + ((int64_t)(int32_t)(((int32_t)x22)))) = ((int32_t)x23);
                            x22 = (int64_t)(((int32_t)((((int32_t)x22) + 1))));
                        }
                        auto call_8_1 = sub_153fcfc(arg1);
                    } while (((call_8_1) & 1) == 0);
                }
                auto call_9_1 = operator_new@plt(32);
                local_70 = (int64_t)(call_9_1);
                *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_9_1) + 0x10) = *(int64_t*)((char*)("D99BC76AB7B2578738E606F7") + 0x10);
                *(__int128*)(call_9_1) = *(__int128*)("D99BC76AB7B2578738E606F7");
                *(uint8_t*)((char*)(call_9_1) + 0x18) = 0;
                sub_1695ee4(&local_80, &local_60);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                local_40 = 0;
                local_50 = 0;
                local_40 = 4;
                sub_1695ee4(&local_60, &local_40);
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                sub_169c3e8(x19, ((int32_t)x22), 94, /* sret_x8= */ &local_40);
                operator_delete_array@plt(x19);
                local_0 = 0;
                local_10 = 0;
                auto call_13_3 = strlen@plt(&local_ac);
                x19 = (int64_t)(call_13_3);
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_165bbf0;
                if ((uint64_t)(x19) >= (uint64_t)(23)) goto loc_165bb20;
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x20 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_165bb40;
                goto loc_165bb50;
            }
            x19 = 0;
        }
        loc_165bbbc:
        return (((int32_t)x19) & 1);
        loc_165bb20:
        auto call_18_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
        x20 = (int64_t)(call_18_1);
        loc_165bb40:
        memcpy@plt(x20, &local_ac, x19);
        loc_165bb50:
        *(uint8_t*)((char*)(x20) + x19) = 0;
        sub_1695ee4(&local_20, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_169b180(&local_20, &local_60, &local_80, /* sret_x8= */ sp);
        auto call_22_2 = sub_16974fc(sp, &local_40);
        BigInt_vfunc_0_0x16965c4(sp);
        BigInt_vfunc_0_0x16965c4(&local_20);
        BigInt_vfunc_0_0x16965c4(&local_40);
        BigInt_vfunc_0_0x16965c4(&local_60);
        BigInt_vfunc_0_0x16965c4(&local_80);
        x19 = (int64_t)(((int32_t)(call_22_2)));
        goto loc_165bbbc;
        loc_165bbf0:
        throw_length_error_0x5ac64c(sp);
        // 0x165b8cc..0x165bc90: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 40 basic blocks (5 unwind)
    }

    // vtable[108] @ 0x165d22c (1264 bytes, 316 instructions)
    // strings: ["properties\\partner.xml","DefaultWindowed"," "]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_57 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_14e2f8c(this);
        if (((call_0_1) & 1) != 0) {
            x3 = 0;
        } else {
            x3 = (int64_t)((((int32_t)(this->u8_902)) != 0));
        }
        std::string sso_38 = "properties\\partner.xml";
        sub_14e5548(this, &sso_38, 0, x3, 1);
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_38 = 10;
        auto call_5_1 = sub_14e5d58(this, &local_38, 0);
        x20 = (int64_t)(((int32_t)(call_5_1)));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if ((((int32_t)x20) & 1) != 0) {
            this->u16_968 = 257;
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 16;
        sub_14cfd1c((this + 120), /* sret_x8= */ &local_50);
        sub_14e43e8(this, &local_8, &local_50, /* sret_x8= */ &local_20);
        sub_14cfd64(&local_20, /* sret_x8= */ &local_38);
        x20 = (int64_t)((this + 120));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(this->ptr_88) = 0;
            this->ptr_80 = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_48;
        *(__int128*)(x20) = *(__int128*)(&local_38);
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        if (((local_20) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_165d3d4;
            loc_165d3b0: // loop header
            if (((local_8) & 1) != 0) goto loc_165d3e4;
            loc_165d3b8: // loop header
            if (((int32_t)(this->u8_3c2)) != 0) goto loc_165d444;
            goto loc_165d3f4;
        }
        operator_delete@plt(local_30);
        if (((local_50) & 1) == 0) goto loc_165d3b0;
        loc_165d3d4:
        operator_delete@plt(local_60);
        if (((local_8) & 1) == 0) goto loc_165d3b8;
        loc_165d3e4:
        operator_delete@plt(local_18);
        if (((int32_t)(this->u8_3c2)) == 0) {
            loc_165d3f4:
            sso_38 = "DefaultWindowed";
            auto call_20_1 = sub_14e5d58(this, &sso_38, this->u8_3bf);
            this->u8_3bf = ((int32_t)((((int32_t)(call_20_1)) & 1)));
        }
        loc_165d444:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_20 = 10;
        local_18 = 0;
        sub_5b5b84(&local_8, g_data_0x1c48058, 0);
        auto call_22_2 = sub_14e43e8(this, &local_20, &local_8, /* sret_x8= */ &local_38);
        x0 = (int64_t)(call_22_2);
        if (((local_8) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_23_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_25_1);
        }
        x2 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        x8 = (int64_t)((((int32_t)(local_38)) & 1));
        if (x2 != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            sub_8b6794(&local_20, ((((int32_t)x8) == 0) ? (&local_38 | 4) : local_48), x2, (x2 + 1));
            sub_5b7308(&local_20, " ", 1);
            sub_14cfd1c((this + 1008), /* sret_x8= */ &local_8);
            auto call_27_4 = sub_5b7308(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            local_57 = (int64_t)(*(int64_t*)((char*)(call_27_4) + 0x8));
            local_50 = (int64_t)(*(int64_t*)((char*)(call_27_4) + 0x1));
            *(int64_t*)(call_27_4) = 0;
            *(int64_t*)((char*)(call_27_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_27_4) + 0x10) = 0;
            x0 = (int64_t)((this + 0x90));
            x20 = (int64_t)(*(uint8_t*)(call_27_4));
            x22 = (int64_t)(*(int64_t*)((char*)(call_27_4) + 0x10));
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                *(int32_t*)((char*)(x0) + 0x4) = 0;
                *(uint8_t*)(x0) = 0;
            } else {
                *(int32_t*)(this->ptr_a0) = 0;
                this->ptr_98 = 0;
            }
            auto call_30_1 = sub_5b5f6c(x0, 0);
            this->u8_90 = ((int32_t)x20);
            this->ptr_98 = local_57;
            this->ptr_a0 = x22;
            this->ptr_91 = local_50;
            local_57 = 0;
            local_50 = 0;
            x0 = (int64_t)(call_30_1);
            if (((local_8) & 1) != 0) {
                auto call_31_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_31_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_33_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_33_1);
            }
            x8 = (int64_t)((((int32_t)(local_38)) & 1));
        }
        if (((int32_t)x8) != 0) {
            auto call_36_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        // 0x165d22c..0x165d71c: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 71 basic blocks (11 unwind)
    }

    // vtable[122] @ 0x165c96c (2236 bytes, 559 instructions)
    // strings: ["%d","builddate"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_122(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_20 = 16;
        local_21 = 0x656d616e72657375;
        local_29 = 0;
        local_40 = 0;
        local_48 = 0;
        x20 = (int64_t)(this);
        x21 = (int64_t)(((char*)(&local_20) + 24));
        if (((x20->u8_920) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((this + 2336)) + 0x10);
            *(__int128*)(x21) = *(__int128*)((this + 2336));
        } else {
            x22 = (int64_t)(this->ptr_928);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_165d134;
            x23 = (int64_t)(this->ptr_930);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x21 + 1));
                if (x22 != 0) goto loc_165ca40;
                goto loc_165ca50;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            loc_165ca40:
            memcpy@plt(x24, x23, x22);
            loc_165ca50:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_9_1 = sub_5dc6b8(arg1, &local_8, &local_20);
        x23 = (int64_t)(call_9_1);
        if (*(int64_t*)(x23) != 0) {
            if (((local_38) & 1) != 0) {
                loc_165ca78: // loop header
                operator_delete@plt(local_48);
            }
            loc_165ca80: // loop header
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sub_14d5764("%d", this->i32_904, /* sret_x8= */ &local_8);
            local_20 = 0;
            local_28 = 0;
            local_20 = 16;
            local_30 = 0;
            local_21 = 0x6d756e646c697562;
            local_8 = 0;
            local_29 = 0;
            *(__int128*)(&local_38) = *(__int128*)(&local_8);
            local_48 = (int64_t)(local_18);
            local_18 = 0;
            auto call_14_2 = sub_5dc6b8(arg1, &local_50, &local_20);
            x22 = (int64_t)(call_14_2);
            x27 = (int64_t)(&local_20);
            if (*(int64_t*)(x22) == 0) goto loc_165cbd8;
            if (((local_38) & 1) != 0) goto loc_165cfe4;
            loc_165cb0c: // loop header
            if (((local_20) & 1) != 0) goto loc_165cff4;
            loc_165cb14: // loop header
            if (((local_8) & 1) != 0) {
                loc_165cb1c: // loop header
                operator_delete@plt(local_18);
            }
            loc_165cb24: // loop header
            local_20 = 0;
            local_28 = 0;
            local_20 = 18;
            local_30 = 0;
            local_38 = 0;
            std::string sso_20 = "builddate";
            local_40 = 0;
            local_48 = 0;
            x21 = (int64_t)(((char*)(&sso_20) + 24));
            if (((this->u8_908) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((this + 2312)) + 0x10);
                *(__int128*)(x21) = *(__int128*)((this + 2312));
                goto loc_165cc40;
            }
            x22 = (int64_t)(this->ptr_910);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_165d13c;
            x23 = (int64_t)(this->ptr_918);
            if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_165cc0c;
            local_38 = (int64_t)(((int32_t)((x22 << 1))));
            x24 = (int64_t)((x21 + 1));
            if (x22 != 0) goto loc_165cc2c;
            goto loc_165cc3c;
        }
        auto call_25_1 = operator_new@plt(80);
        *(int64_t*)((call_25_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_25_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_25_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_25_1 + 0x20));
        x22 = (int64_t)(call_25_1);
        if (((local_20) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_30;
            *(__int128*)(x0) = *(__int128*)(&sso_20);
        } else {
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_165d14c;
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x22) + 0x20) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x22 + 33));
                if (x24 != 0) goto loc_165cedc;
                goto loc_165ceec;
            }
            auto call_73_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x28) = x24;
            *(int64_t*)((char*)(x22) + 0x30) = call_73_1;
            *(int64_t*)((char*)(x22) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_73_1);
            loc_165cedc:
            memcpy@plt(x26, x25, x24);
            loc_165ceec:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x48) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)((char*)(x22) + 0x38) = *(__int128*)(x21);
        *(int64_t*)((char*)(x22) + 0x10) = local_8;
        *(int64_t*)(x23) = x22;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x8 != 0) {
            *(int64_t*)(arg1) = x8;
            x22 = (int64_t)(*(int64_t*)(x23));
        }
        sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x22);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        if (((local_38) & 1) != 0) goto loc_165ca78;
        goto loc_165ca80;
        loc_165cbd8:
        auto call_27_1 = operator_new@plt(80);
        *(int64_t*)((call_27_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_27_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_27_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_27_1 + 0x20));
        x21 = (int64_t)(call_27_1);
        if (((local_20) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_30;
            *(__int128*)(x0) = *(__int128*)(&sso_20);
        } else {
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_165d150;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x21) + 0x20) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 33));
                if (x23 != 0) goto loc_165cf70;
                goto loc_165cf80;
            }
            auto call_80_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x28) = x23;
            *(int64_t*)((char*)(x21) + 0x30) = call_80_1;
            *(int64_t*)((char*)(x21) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_80_1);
            loc_165cf70:
            memcpy@plt(x25, x24, x23);
            loc_165cf80:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)((x27 + 24)) + 0x8) = 0;
        *(int64_t*)((char*)((x27 + 24)) + 0x10) = 0;
        *(int64_t*)((x27 + 24)) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = local_50;
        *(int64_t*)((char*)(x21) + 0x48) = *(int64_t*)((char*)((x27 + 24)) + 0x10);
        *(__int128*)((char*)(x21) + 0x38) = *(__int128*)((x27 + 24));
        *(int64_t*)(x22) = x21;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x8 != 0) {
            *(int64_t*)(arg1) = x8;
            x21 = (int64_t)(*(int64_t*)(x22));
        }
        sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x21);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        if (((local_38) & 1) == 0) goto loc_165cb0c;
        loc_165cfe4:
        operator_delete@plt(local_48);
        if (((local_20) & 1) == 0) goto loc_165cb14;
        loc_165cff4:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_165cb1c;
        goto loc_165cb24;
        loc_165cc0c:
        auto call_29_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_38 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x24 = (int64_t)(call_29_1);
        x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
        loc_165cc2c:
        memcpy@plt(x24, x23, x22);
        loc_165cc3c:
        *(uint8_t*)((char*)(x24) + x22) = 0;
        loc_165cc40:
        auto call_32_1 = sub_5dc6b8(arg1, &local_8, &sso_20);
        x23 = (int64_t)(call_32_1);
        if (*(int64_t*)(x23) != 0) {
            if (((local_38) & 1) != 0) {
                loc_165cc64: // loop header
                operator_delete@plt(local_48);
            }
            loc_165cc6c: // loop header
            local_20 = 0;
            local_28 = 0;
            local_20 = 14;
            local_30 = 0;
            local_38 = 0;
            local_21 = 0x65666572;
            local_28 = 0;
            local_40 = 0;
            local_48 = 0;
            x21 = (int64_t)(((char*)(&local_20) + 24));
            if (((this->u8_8a8) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((this + 2216)) + 0x10);
                *(__int128*)(x21) = *(__int128*)((this + 2216));
                goto loc_165cd6c;
            }
            x22 = (int64_t)(this->ptr_8b0);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_165d144;
            x20 = (int64_t)(this->ptr_8b8);
            if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_165cd38;
            local_38 = (int64_t)(((int32_t)((x22 << 1))));
            x23 = (int64_t)((x21 + 1));
            if (x22 != 0) goto loc_165cd58;
            goto loc_165cd68;
        }
        auto call_43_1 = operator_new@plt(80);
        *(int64_t*)((call_43_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_43_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_43_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_43_1 + 0x20));
        x22 = (int64_t)(call_43_1);
        if (((local_20) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_30;
            *(__int128*)(x0) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_165d154;
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x22) + 0x20) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x22 + 33));
                if (x24 != 0) goto loc_165d028;
                goto loc_165d038;
            }
            auto call_89_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x28) = x24;
            *(int64_t*)((char*)(x22) + 0x30) = call_89_1;
            *(int64_t*)((char*)(x22) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_89_1);
            loc_165d028:
            memcpy@plt(x26, x25, x24);
            loc_165d038:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x48) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)((char*)(x22) + 0x38) = *(__int128*)(x21);
        *(int64_t*)((char*)(x22) + 0x10) = local_8;
        *(int64_t*)(x23) = x22;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x8 != 0) {
            *(int64_t*)(arg1) = x8;
            x22 = (int64_t)(*(int64_t*)(x23));
        }
        sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x22);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        if (((local_38) & 1) != 0) goto loc_165cc64;
        goto loc_165cc6c;
        loc_165cd38:
        auto call_45_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_38 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_45_1);
        x24 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
        loc_165cd58:
        memcpy@plt(x23, x20, x22);
        loc_165cd68:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        loc_165cd6c:
        auto call_48_1 = sub_5dc6b8(arg1, &local_8, &local_20);
        x0 = (int64_t)(call_48_1);
        x22 = (int64_t)(call_48_1);
        if (*(int64_t*)(x0) != 0) {
            if (((local_38) & 1) != 0) {
                loc_165cd90: // loop header
                auto call_50_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_50_1);
            }
            loc_165cd98: // loop header
            if (((local_20) & 1) != 0) {
                auto call_52_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_52_1);
            }
            return x0;
        }
        auto call_55_1 = operator_new@plt(80);
        *(int64_t*)((call_55_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_55_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_55_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_55_1 + 0x20));
        x20 = (int64_t)(call_55_1);
        if (((local_20) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_30;
            *(__int128*)(x0) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_165d158;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x20 + 33));
                if (x23 != 0) goto loc_165d0bc;
                goto loc_165d0cc;
            }
            auto call_96_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x23;
            *(int64_t*)((char*)(x20) + 0x30) = call_96_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_96_1);
            loc_165d0bc:
            memcpy@plt(x25, x24, x23);
            loc_165d0cc:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x48) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)((char*)(x20) + 0x38) = *(__int128*)(x21);
        *(int64_t*)((char*)(x20) + 0x10) = local_8;
        *(int64_t*)(x22) = x20;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x8 != 0) {
            *(int64_t*)(arg1) = x8;
            x20 = (int64_t)(*(int64_t*)(x22));
        }
        auto call_101_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x20);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        x0 = (int64_t)(call_101_1);
        if (((local_38) & 1) != 0) goto loc_165cd90;
        goto loc_165cd98;
        loc_165d134:
        throw_length_error_0x5ac64c(x21);
        loc_165d13c:
        throw_length_error_0x5ac64c(x21);
        loc_165d144:
        throw_length_error_0x5ac64c(x21);
        loc_165d14c:
        throw_length_error_0x5ac64c();
        loc_165d150:
        throw_length_error_0x5ac64c();
        loc_165d154:
        throw_length_error_0x5ac64c();
        loc_165d158:
        throw_length_error_0x5ac64c();
        // 0x165c96c..0x165d228: 559 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 136 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14d2988 (168 bytes, 42 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d2988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_16(/* sret_x8= */ sp);
        auto call_0_2 = sub_14d2a30(arg0, sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x14d2988..0x14d2a30: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x14d5bf0 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d5bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
        } else {
        }
        return __android_log_write@plt(3, "PvZ2Debug");
        // 0x14d5bf0..0x14d5c14: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14e2f8c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto sub_14e2f8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_3cc;
        // 0x14e2f8c..0x14e2f94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e37dc (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e37dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_66();
        // 0x14e37dc..0x14e37ec: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e43e8 (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto sub_14e43e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_14a3ac0((this + 1872));
        x0 = (int64_t)(call_0_1);
        if ((this + 1880) != x0) {
            return sub_14cfd20((x0 + 56), /* sret_x8= */ sret_x8);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg2);
            return *(__int128*)(arg2);
        }
        return sub_5b5b84(sret_x8, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
        // 0x14e43e8..0x14e4478: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14e4538 (1028 bytes, 257 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
            sub_14d2988(arg1, /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x858) != 0) {
            auto call_4_1 = sub_1652038();
            if (((call_4_1) & 1) != 0) {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(arg1);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14e4914;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((&local_10 | 1));
                        if (x22 != 0) goto loc_14e4614;
                        goto loc_14e4624;
                    }
                    auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_11_1);
                    loc_14e4614:
                    memcpy@plt(x24, x23, x22);
                    loc_14e4624:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_14_1 = sub_1657554(*(int64_t*)((char*)(arg0) + 0x858), &local_10, 1, 1);
                x8 = (int64_t)(((int32_t)(call_14_1)));
                if (((int32_t)(x8)) != -1) {
                    local_8 = 0;
                    auto call_15_1 = sub_1657954(*(int64_t*)((char*)(arg0) + 0x858), ((int32_t)x8), &local_10, &local_8, &local_4);
                    if (((call_15_1) & 1) != 0) {
                        sub_153cb10(arg2);
                        sub_153dc90(arg2, local_8, local_4);
                        x22 = 1;
                        if (((local_10) & 1) != 0) goto loc_14e469c;
                        goto loc_14e46a4;
                    }
                }
                x22 = 0;
                if (((local_10) & 1) != 0) {
                    loc_14e469c:
                    operator_delete@plt(local_20);
                }
                loc_14e46a4:
                if (((int32_t)x22) != 0) goto loc_14e4890;
            }
        }
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x1 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x24 = 0x25a5ca8;
        if (x0 != 0) {
            auto vcall_22_1 = x0->vfunc_3(x1, "rb", -1);
            x22 = (int64_t)(vcall_22_1);
            if (x22 == 0) goto loc_14e48b4;
            loc_14e46e8: // loop header
            x25 = (int64_t)(*(int64_t*)(x24));
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_6(x22, 0, 2);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e477c;
                    loc_14e471c: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e477c;
                    auto vcall_27_1 = x25->vfunc_7(x22);
                    x23 = (int64_t)(vcall_27_1);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e4784;
                    loc_14e4744: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e4784;
                    x25->vfunc_6(x22, 0, 0);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    goto loc_14e4788;
                }
            }
            *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x22) + 0x20);
            if (x25 != 0) goto loc_14e471c;
            loc_14e477c:
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            if (x25 != 0) goto loc_14e4744;
            loc_14e4784:
            *(int64_t*)((char*)(x22) + 0x28) = 0;
            loc_14e4788:
            auto call_33_1 = operator_new_array@plt(((x23 >= 0) ? x23 : (~0)));
            x24 = (int64_t)(call_33_1);
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_8(x24, 1, x23, x22);
                    if (*(int64_t*)(x22) != 0) goto loc_14e4834;
                    loc_14e47cc: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x0 == 0) goto loc_14e4834;
                    x0->vfunc_1();
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) == 0) goto loc_14e483c;
                    loc_14e47e8: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if (x0 == 0) goto loc_14e483c;
                    operator_delete@plt(x0);
                    goto loc_14e483c;
                }
            }
            auto v40_1 = (((uint64_t)((*(int64_t*)((char*)(x22) + 0x28) + x23)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) ? (*(int64_t*)((char*)(x22) + 0x20) - *(int64_t*)((char*)(x22) + 0x28)) : x23);
            memcpy@plt(x24, (*(int64_t*)((char*)(x22) + 0x18) + *(int64_t*)((char*)(x22) + 0x28)), v40_1);
            *(int64_t*)((char*)(x22) + 0x28) = (*(int64_t*)((char*)(x22) + 0x28) + v40_1);
            if (*(int64_t*)(x22) == 0) goto loc_14e47cc;
            loc_14e4834:
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) != 0) goto loc_14e47e8;
            loc_14e483c:
            operator_delete@plt(x22);
            sub_153cb10(arg2);
            sub_153dc90(arg2, x24, ((int32_t)(x23)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                    sub_14d2988(arg1, /* sret_x8= */ &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
            }
            operator_delete_array@plt(x24);
            loc_14e4890:
            x0 = 1;
            goto loc_14e48e4;
        }
        auto call_48_1 = sub_16b1d8c(x1, "rb");
        x22 = (int64_t)(call_48_1);
        if (x22 != 0) goto loc_14e46e8;
        loc_14e48b4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                sub_14d2988(arg1, /* sret_x8= */ &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
        }
        x0 = 0;
        loc_14e48e4:
        return x0;
        loc_14e4914:
        throw_length_error_0x5ac64c(&local_10);
        // 0x14e4538..0x14e493c: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 61 basic blocks (1 unwind)
    }

    // helper @ 0x14e4d74 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto sub_14e4d74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_10))->vfunc_8();
        // 0x14e4d74..0x14e4d84: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e5548 (1608 bytes, 402 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e5548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_b8 = 0;
        sub_153c19c(&local_b8);
        auto call_0_2 = sub_14e4538(arg0, arg1, &local_b8, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg4)));
        if (((call_0_2) & 1) != 0) {
            loc_14e55a4: // loop header
            if ((((int32_t)x21) & 1) != 0) {
                auto vcall_2_1 = arg0->vfunc_107(&local_b8, arg1);
                if (((vcall_2_1) & 1) == 0) goto loc_14e5738;
            }
            sub_172defc(&local_80, arg0);
            auto call_3_2 = sub_172fe98(&local_80, &local_b8);
            if (((call_3_2) & 1) == 0) goto loc_14e56f8;
            x19 = 1;
            goto loc_14e572c;
        }
        if ((((int32_t)x23) & 1) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x7c8) != 0) {
                sub_153cb10(&local_b8);
                sub_164d2fc(*(int64_t*)((char*)(arg0) + 0x7c8), 1, /* sret_x8= */ &local_60);
                auto v7_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                auto call_7_4 = sub_60fb50(&local_60, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v7_3);
                local_90 = (int64_t)(*(int64_t*)((char*)(call_7_4) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(call_7_4);
                *(int64_t*)(call_7_4) = 0;
                *(int64_t*)((char*)(call_7_4) + 0x8) = 0;
                *(int64_t*)((char*)(call_7_4) + 0x10) = 0;
                auto call_7_5 = sub_14e4538(arg0, &local_80, &local_b8, 0);
                x23 = (int64_t)(((int32_t)(call_7_5)));
                if (((local_80) & 1) != 0) goto loc_14e57d4;
                if (((local_60) & 1) != 0) goto loc_14e57e4;
                loc_14e566c: // loop header
                if ((((int32_t)((((int32_t)x23) | (~((int32_t)x22))))) & 1) == 0) goto loc_14e5680;
                loc_14e5674: // loop header
                if ((((int32_t)x23) & 1) != 0) goto loc_14e55a4;
                goto loc_14e56f0;
            }
        }
        if ((((int32_t)x22) & 1) != 0) {
            loc_14e5680: // loop header
            std::string sso_48 = "UNABLE_OPEN_PROPERTIES";
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "U", 31);
            auto call_13_2 = sub_14a3ac0((arg0 + 1872), &sso_48);
            x0 = (int64_t)(call_13_2);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x140));
            if ((arg0 + 1880) == x0) goto loc_14e57b0;
            sub_14cfd20((x0 + 56), /* sret_x8= */ &local_60);
            goto loc_14e5828;
        }
        loc_14e56f0:
        x19 = 1;
        loc_14e5954:
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_b8);
        return ((int32_t)x19);
        loc_14e56f8:
        sub_172ffd0(&local_80, /* sret_x8= */ &local_60);
        arg0->vfunc_40(&local_60);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        x19 = 0;
        loc_14e572c:
        Sexy_PropertiesParser_vfunc_0_0x172e1b4(&local_80);
        goto loc_14e5954;
        loc_14e5738:
        sso_48 = "PROPERTIES_SIG_FAILED";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "S", 26);
        auto call_20_2 = sub_14a3ac0((arg0 + 1872), &sso_48);
        x0 = (int64_t)(call_20_2);
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x140));
        if ((arg0 + 1880) != x0) {
            sub_14cfd20((x0 + 56), /* sret_x8= */ &local_60);
        } else {
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            if (((local_30) & 1) == 0) {
                local_70 = (int64_t)(local_40);
                *(__int128*)(&local_60) = *(__int128*)(&local_30);
            } else {
                sub_5b5b84(&local_60, local_40, local_38);
            }
        }
        sub_66f5bc(arg1, "'", /* sret_x8= */ sp);
        sub_14cfd1c(sp, /* sret_x8= */ &local_18);
        auto call_35_3 = sub_5b7308(&local_60, ((((local_18) & 1) == 0) ? (&local_18 | 4) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
        local_90 = (int64_t)(*(int64_t*)((char*)(call_35_3) + 0x10));
        *(__int128*)(&local_80) = *(__int128*)(call_35_3);
        *(int64_t*)(call_35_3) = 0;
        *(int64_t*)((char*)(call_35_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_35_3) + 0x10) = 0;
        ((auto(*)(...))(x21))(arg0, &local_80);
        if (((local_80) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_14e599c;
            loc_14e5928: // loop header
            if (((local_0) & 1) != 0) goto loc_14e59ac;
            loc_14e5930: // loop header
            if (((local_60) & 1) != 0) goto loc_14e59bc;
            loc_14e5938: // loop header
            if (((local_30) & 1) != 0) goto loc_14e59cc;
            loc_14e5940: // loop header
            loc_14e5950: // loop header
            x19 = 0;
            goto loc_14e5954;
        }
        operator_delete@plt(local_90);
        if (((local_18) & 1) == 0) goto loc_14e5928;
        loc_14e599c:
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_14e5930;
        loc_14e59ac:
        x0 = (int64_t)(local_10);
        loc_14e59b0:
        operator_delete@plt(x0);
        if (((local_60) & 1) == 0) goto loc_14e5938;
        loc_14e59bc:
        operator_delete@plt(local_70);
        if (((local_30) & 1) == 0) goto loc_14e5940;
        loc_14e59cc:
        operator_delete@plt(local_40);
        if (((local_48) & 1) != 0) goto loc_14e5948;
        goto loc_14e5950;
        loc_14e57b0:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        if (((local_30) & 1) == 0) {
            local_70 = (int64_t)(local_40);
            *(__int128*)(&local_60) = *(__int128*)(&local_30);
        } else {
            sub_5b5b84(&local_60, local_40, local_38);
        }
        loc_14e5828:
        sub_14cfd1c(arg1, /* sret_x8= */ &local_18);
        auto call_30_2 = sub_5b7308(&local_60, ((((local_18) & 1) == 0) ? (&local_18 | 4) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
        local_90 = (int64_t)(*(int64_t*)((char*)(call_30_2) + 0x10));
        *(__int128*)(&local_80) = *(__int128*)(call_30_2);
        *(int64_t*)(call_30_2) = 0;
        *(int64_t*)((char*)(call_30_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_30_2) + 0x10) = 0;
        ((auto(*)(...))(x21))(arg0, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_18) & 1) != 0) {
            x0 = (int64_t)(local_28);
            goto loc_14e59b0;
        }
        goto loc_14e5930;
        loc_14e57d4:
        operator_delete@plt(local_90);
        if (((local_60) & 1) == 0) goto loc_14e566c;
        loc_14e57e4:
        operator_delete@plt(local_70);
        if ((((int32_t)((((int32_t)x23) | (~((int32_t)x22))))) & 1) != 0) goto loc_14e5674;
        goto loc_14e5680;
        // 0x14e5548..0x14e5b90: 402 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 102 basic blocks (17 unwind)
    }

    // helper @ 0x14e5d58 (68 bytes, 17 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e5d58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_75caa4((arg0 + 1896));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if ((arg0 + 1904) != x0) {
            x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) != 0));
        }
        return (((int32_t)x19) & 1);
        // 0x14e5d58..0x14e5d9c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x153c680 (388 bytes, 97 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_c = 0;
        auto v0_1 = ((*(int64_t*)((char*)(arg0) + 0x10) == *(int64_t*)((char*)(arg0) + 0x8)) ? 0 : *(int64_t*)((char*)(arg0) + 0x8));
        local_10 = (int64_t)(v0_1);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + 7))));
        auto call_0_3 = sub_5b5f6c(sret_x8, (((int64_t)((uint64_t)(v0_2) << 32)) >> 35));
        x0 = (int64_t)(call_0_3);
        x21 = (int64_t)(v0_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) >= 1) {
            x20 = (int64_t)(((int32_t)(((int32_t)x21)) >> 3));
            x23 = (int64_t)((sret_x8 + 4));
            x24 = 65279;
            x26 = 1;
            loc_153c6fc: // loop header
            auto call_2_1 = sub_14cf860(&local_10, ((int32_t)x20), &local_c);
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)(((int32_t)(call_2_1)));
            if (((int32_t)(((int32_t)(x0)))) != 0) {
                x25 = (int64_t)(local_c);
                if ((((int32_t)((((int32_t)x26) & ((int32_t)((((int32_t)(x25)) == ((int32_t)x24))))))) & 1) == 0) {
                    x8 = (int64_t)(*(uint8_t*)(sret_x8));
                    if (((x8) & 1) != 0) {
                        x1 = (int64_t)(((*(int64_t*)(sret_x8) & 0xfffffffffffffffe) - 1));
                        x26 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x26 == x1) goto loc_153c768;
                        loc_153c744: // loop header
                        if ((((int32_t)x8) & 1) == 0) goto loc_153c78c;
                        loc_153c748: // loop header
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (x26 + 1);
                        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
                        goto loc_153c79c;
                    }
                    x1 = 4;
                    x26 = (int64_t)(((uint64_t)(x8) >> 1));
                    if (x26 != 4) goto loc_153c744;
                    loc_153c768:
                    auto call_9_1 = sub_9a8328(sret_x8, x1, 1, x1, x1, 0, 0);
                    x0 = (int64_t)(call_9_1);
                    if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_153c748;
                    loc_153c78c:
                    *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)x26) << 1))) + 2)));
                    x8 = (int64_t)(x23);
                    loc_153c79c:
                    *(int32_t*)((x8 + (x26 << 2))) = ((int32_t)x25);
                    *(int32_t*)((char*)((x8 + (x26 << 2))) + 0x4) = 0;
                }
                x20 = (int64_t)((((int32_t)x20) - ((int32_t)x21)));
                x26 = 0;
                if (((int32_t)(x20)) > 0) goto loc_153c6fc;
            }
        }
        return x0;
        // 0x153c680..0x153c804: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x153cca0 (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x24) = 0;
        return;
        // 0x153cca0..0x153cca8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153dc90 (168 bytes, 42 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153dc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = *(int64_t*)((arg0 + 0x8));
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if ((uint64_t)((*(int64_t*)((char*)(x22) + 0x10) - *(int64_t*)(x22))) < (uint64_t)(arg2)) {
            auto call_1_1 = operator_new@plt(arg2);
            *(int64_t*)((char*)(arg0) + 0x8) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_1_1 + arg2);
            x0 = (int64_t)(call_1_1);
            if (x23 != 0) {
                operator_delete@plt(x23);
                x23 = (int64_t)(*(int64_t*)(arg0));
            } else {
                x23 = (int64_t)(x0);
            }
        }
        auto call_4_1 = sub_153da14(arg0, x23, arg1, (arg1 + arg2));
        auto v4_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) << 3);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v4_2));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(v4_2));
        return call_4_1;
        // 0x153dc90..0x153dd38: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153dd38 (128 bytes, 32 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153dd38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 3))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x10) + (((int64_t)((uint64_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x9) - ((int32_t)((((int32_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x9) - ((int32_t)((((int32_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9)))) & 0xfffffff8)))) == 0);
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(v1_1);
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x9) < 0) ? ((int32_t)prev_x8_1) : ((int32_t)x9))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x10 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x8)) >> (((int32_t)x11) & 31)))));
                x8 = (int64_t)(v2_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x9) + 8)));
            return ((int32_t)x8);
        }
        return 0;
        // 0x153dd38..0x153ddb8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153fcfc (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153fcfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
        // 0x153fcfc..0x153fd0c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x164d2fc (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164d2fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e4));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1e4))) != 0) {
            auto call_1_1 = sub_14d5764("locales/%c%c-%c%c", ((uint32_t)(((int32_t)x9)) >> 24), (((uint32_t)(((int32_t)x9)) >> 16) & 0xff), (((uint32_t)(((int32_t)x9)) >> 8) & 0xff), (((int32_t)x9) & 255), /* sret_x8= */ sp);
            x0 = (int64_t)(call_1_1);
            if ((((int32_t)x20) & 1) != 0) {
                auto call_2_1 = sub_6363d8(sp, 47);
                x0 = (int64_t)(call_2_1);
            }
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
            *(__int128*)(sret_x8) = *(__int128*)(&local_0);
            goto loc_164d378;
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        loc_164d378:
        return x0;
        // 0x164d2fc..0x164d3bc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1657954 (488 bytes, 122 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1657954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0;
        x19 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x22)) != -1) {
            strcpy@plt(&local_18, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x8 = 92;
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x26 = (int64_t)(&local_18);
            loc_16579c8:
            x9 = (int64_t)(*(uint8_t*)(x26));
            if (((int32_t)(x9)) != 47) {
                if (((int32_t)x9) != 0) goto loc_16579c4;
                goto loc_16579e4;
            }
            *(uint8_t*)(x26) = ((int32_t)x8);
            goto loc_16579c4;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        if (((int32_t)(x8)) != 0) {
            x22 = 0;
            x25 = (int64_t)((arg2 + 1));
            x26 = 200;
            x27 = 92;
            do {
                x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                if (((int32_t)(*(int32_t*)((char*)((x28 + (x22 * x26))) + 0x18))) == 3) {
                    if (*(int64_t*)((char*)(*(int64_t*)((char*)((x28 + (x22 * x26))) + 0x38)) + 0x48) != 0) {
                        strcpy@plt(&local_18, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg2) + 0x10)));
                        x19 = (int64_t)(&local_18);
                        loc_1657ab4:
                        x8 = (int64_t)(*(uint8_t*)(x19));
                        if (((int32_t)(x8)) != 47) {
                            if (((int32_t)x8) != 0) goto loc_1657ab0;
                            goto loc_1657ad0;
                        }
                        *(uint8_t*)(x19) = ((int32_t)x27);
                        goto loc_1657ab0;
                    }
                }
                loc_1657ae8:
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((uint32_t)(((int32_t)x8)))));
        }
        loc_1657af4: // loop header
        x0 = 0;
        loc_1657af8:
        return x0;
        loc_16579c4: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_16579c8;
        loc_16579e4:
        auto call_7_1 = sub_1753cc0(((x25 + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200))) + 32), &local_18);
        x0 = (int64_t)(call_7_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)(x0))) == 0) {
                loc_1657a04: // loop header
                auto v9_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x38);
                auto v9_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x80);
                auto v9_3 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x48);
                auto v9_4 = (*(int64_t*)((char*)(*(int64_t*)((char*)(v9_1) + 0x40)) + (v9_2 << 4)) + *(int32_t*)((char*)(v9_3) + 0x94));
                *(int64_t*)(arg3) = (v9_4 + *(int32_t*)((char*)(x0) + 0x4));
                *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x8)));
                x0 = 1;
                goto loc_1657af8;
            }
            goto loc_1657af4;
        }
        goto loc_1657af8;
        loc_1657ab0: // loop header
        x19 = (int64_t)((x19 + 1));
        goto loc_1657ab4;
        loc_1657ad0:
        auto call_20_1 = sub_1753cc0(((x28 + (x22 * x26)) + 32), &local_18);
        x0 = (int64_t)(call_20_1);
        if (x0 == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
            goto loc_1657ae8;
        }
        if (((int32_t)(*(int32_t*)(x0))) != 0) goto loc_1657af4;
        goto loc_1657a04;
        // 0x1657954..0x1657b3c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x1694b9c (20 bytes, 5 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(__int128*)(arg0) = *(__int128*)(&g_data_0x1c5cfc0) /* rodata 0x1c5cfc0: u32x4={0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476} */;
        return;
        // 0x1694b9c..0x1694bb0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1694bb0 (284 bytes, 71 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) + (((int32_t)(arg2)) << 3))));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if true {
            *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)((((int32_t)x9) + 1)));
            x9 = (int64_t)((((int32_t)x9) + 1));
        }
        *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)((((int32_t)(((uint64_t)(arg2) >> 29))) + ((int32_t)x9))));
        x8 = (int64_t)((((uint32_t)(((int32_t)x8)) >> 3) & 0x3f));
        if (((int32_t)(x8)) != 0) {
            x0 = (int64_t)(((arg0 + x8) + 24));
            x23 = (int64_t)((64 - ((int32_t)x8)));
            if ((uint64_t)(x23) <= (uint64_t)(arg2)) goto loc_1694c34;
            x1 = (int64_t)(arg1);
            goto loc_1694cb0;
        }
        x22 = (int64_t)((arg0 + 24));
        x24 = (int64_t)((arg2 - 64));
        if ((uint64_t)((arg2 - 64)) < (uint64_t)(0)) {
            loc_1694c2c: // loop header
            x23 = (int64_t)(x20);
        } else {
            loc_1694c60:
            x23 = (int64_t)(((x20 + (x24 & 0xffffffffffffffc0)) + 64));
            x25 = (int64_t)((x24 & 0xffffffffffffffc0));
            do {
                *(__int128*)((char*)(x22) + 0x30) = *(__int128*)((char*)(x20) + 0x30);
                *(__int128*)((char*)(x22) + 0x20) = *(__int128*)((char*)(x20) + 0x20);
                *(__int128*)((char*)(x22) + 0x10) = *(__int128*)((char*)(x20) + 0x10);
                *(__int128*)(x22) = *(__int128*)(x20);
                sub_1694ccc(arg0, x22);
                x19 = (int64_t)((x19 - 64));
                x20 = (int64_t)((x20 + 0x40));
            } while ((uint64_t)(x19) > (uint64_t)(63));
            x19 = (int64_t)((x24 - x25));
        }
        x0 = (int64_t)(x22);
        x1 = (int64_t)(x23);
        loc_1694cb0:
        return memcpy@plt(x0, x1, x19);
        loc_1694c34:
        memcpy@plt(x0, arg1, x23);
        sub_1694ccc(arg0, (arg0 + 24));
        x19 = (int64_t)((arg2 - x23));
        x20 = (int64_t)((arg1 + x23));
        x22 = (int64_t)((arg0 + 24));
        x24 = (int64_t)(((arg2 - x23) - 64));
        if ((uint64_t)((x19 - 64)) < (uint64_t)(0)) goto loc_1694c2c;
        goto loc_1694c60;
        // 0x1694bb0..0x1694ccc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1694ccc (2532 bytes, 633 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) & ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))));
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg0))) + ((int32_t)(*(int32_t*)(arg1)))))) + ((int32_t)((((int32_t)(v0_1)) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc)))))));
        auto v0_3 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_2)) + 0xd76aa478)))), 25))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))));
        auto v0_4 = (((int32_t)(v0_3)) & ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))));
        auto v0_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) + ((int32_t)((((int32_t)(v0_4)) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))));
        auto v0_6 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_5)) + 0xe8c7b756)))), 20))) + ((int32_t)(v0_3)));
        auto v0_7 = (((int32_t)((((int32_t)(v0_6)) & ((int32_t)((((int32_t)(v0_3)) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))))))))) ^ ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))));
        auto v0_8 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))))) + ((int32_t)(v0_7)));
        auto v0_9 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_8)) + 0x242070db)))), 15))) + ((int32_t)(v0_6)));
        auto v0_10 = (((int32_t)((((int32_t)(v0_9)) & ((int32_t)((((int32_t)(v0_6)) ^ ((int32_t)(v0_3)))))))) ^ ((int32_t)(v0_3)));
        auto v0_11 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)))))) + ((int32_t)(v0_10)));
        auto v0_12 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_11)) + ((int32_t)(0xc1bdceee /* -23.72604f */)))))), 10))) + ((int32_t)(v0_9)));
        auto v0_13 = (((int32_t)((((int32_t)(v0_12)) & ((int32_t)((((int32_t)(v0_9)) ^ ((int32_t)(v0_6)))))))) ^ ((int32_t)(v0_6)));
        auto v0_14 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)(v0_3))))) + ((int32_t)(v0_13))))) + 0xf57c0faf);
        auto v0_15 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))) & ((int32_t)((((int32_t)(v0_12)) ^ ((int32_t)(v0_9))))));
        auto v0_16 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)(v0_6))))) + ((int32_t)((((int32_t)(v0_15)) ^ ((int32_t)(v0_9))))));
        auto v0_17 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))) ^ ((int32_t)(v0_12)));
        auto v0_18 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_16)) + ((int32_t)(0x4787c62a /* 69516.33f */)))))), 20))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))));
        auto v0_19 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) + ((int32_t)(v0_9))))) + ((int32_t)((((int32_t)((((int32_t)(v0_18)) & ((int32_t)(v0_17))))) ^ ((int32_t)(v0_12))))));
        auto v0_20 = (((int32_t)(v0_18)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))));
        auto v0_21 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_19)) + 0xa8304613)))), 15))) + ((int32_t)(v0_18)));
        auto v0_22 = (((int32_t)((((int32_t)(v0_21)) & ((int32_t)(v0_20))))) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))));
        auto v0_23 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) + ((int32_t)(v0_12))))) + ((int32_t)(v0_22)));
        auto v0_24 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_14))), 25))) + ((int32_t)(v0_12))))));
        auto v0_25 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_23)) + 0xfd469501)))), 10))) + ((int32_t)(v0_21)));
        auto v0_26 = (((int32_t)((((int32_t)(v0_25)) & ((int32_t)((((int32_t)(v0_21)) ^ ((int32_t)(v0_18)))))))) ^ ((int32_t)(v0_18)));
        auto v0_27 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_24)) + ((int32_t)(v0_26))))) + 0x698098d8)))), 25);
        auto v0_28 = (((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25))))) & ((int32_t)((((int32_t)(v0_25)) ^ ((int32_t)(v0_21))))));
        auto v0_29 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) + ((int32_t)(v0_18))))) + ((int32_t)((((int32_t)(v0_28)) ^ ((int32_t)(v0_21))))));
        auto v0_30 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_29)) + 0x8b44f7af)))), 20))) + ((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25))))));
        auto v0_31 = (((int32_t)(v0_30)) & ((int32_t)((((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25))))) ^ ((int32_t)(v0_25))))));
        auto v0_32 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) + ((int32_t)(v0_21))))) + ((int32_t)((((int32_t)(v0_31)) ^ ((int32_t)(v0_25))))));
        auto v0_33 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_32)) + -42063)))), 15))) + ((int32_t)(v0_30)));
        auto v0_34 = (((int32_t)(v0_33)) & ((int32_t)((((int32_t)(v0_30)) ^ ((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25)))))))));
        auto v0_35 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c))) + ((int32_t)(v0_25))))) + ((int32_t)((((int32_t)(v0_34)) ^ ((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25)))))))));
        auto v0_36 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_35)) + 0x895cd7be)))), 10))) + ((int32_t)(v0_33)));
        auto v0_37 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) + ((int32_t)((((int32_t)(v0_27)) + ((int32_t)(v0_25))))));
        auto v0_38 = (((int32_t)((((int32_t)(v0_36)) & ((int32_t)((((int32_t)(v0_33)) ^ ((int32_t)(v0_30)))))))) ^ ((int32_t)(v0_30)));
        auto v0_39 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_37)) + ((int32_t)(v0_38))))) + 0x6b901122)))), 25);
        auto v0_40 = (((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36))))) & ((int32_t)((((int32_t)(v0_36)) ^ ((int32_t)(v0_33))))));
        auto v0_41 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) + ((int32_t)(v0_30))))) + ((int32_t)((((int32_t)(v0_40)) ^ ((int32_t)(v0_33))))));
        auto v0_42 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_41)) + 0xfd987193)))), 20))) + ((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36))))));
        auto v0_43 = (((int32_t)(v0_42)) & ((int32_t)((((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36))))) ^ ((int32_t)(v0_36))))));
        auto v0_44 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))) + ((int32_t)(v0_33))))) + ((int32_t)((((int32_t)(v0_43)) ^ ((int32_t)(v0_36))))));
        auto v0_45 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_44)) + 0xa679438e)))), 15))) + ((int32_t)(v0_42)));
        auto v0_46 = (((int32_t)(v0_45)) & ((int32_t)((((int32_t)(v0_42)) ^ ((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36)))))))));
        auto v0_47 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c))) + ((int32_t)(v0_36))))) + ((int32_t)((((int32_t)(v0_46)) ^ ((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36)))))))));
        auto v0_48 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_47)) + 0x49b40821)))), 10))) + ((int32_t)(v0_45)));
        auto v0_49 = (((int32_t)((((int32_t)((((int32_t)(v0_48)) ^ ((int32_t)(v0_45))))) & ((int32_t)(v0_42))))) ^ ((int32_t)(v0_45)));
        auto v0_50 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)((((int32_t)(v0_39)) + ((int32_t)(v0_36)))))))) + ((int32_t)(v0_49)));
        auto v0_51 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_50)) + 0xf61e2562)))), 27))) + ((int32_t)(v0_48)));
        auto v0_52 = (((int32_t)((((int32_t)((((int32_t)(v0_51)) ^ ((int32_t)(v0_48))))) & ((int32_t)(v0_45))))) ^ ((int32_t)(v0_48)));
        auto v0_53 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) + ((int32_t)(v0_42))))) + ((int32_t)(v0_52)));
        auto v0_54 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_53)) + ((int32_t)(0xc040b340 /* -3.0109406f */)))))), 23))) + ((int32_t)(v0_51)));
        auto v0_55 = (((int32_t)((((int32_t)((((int32_t)(v0_54)) ^ ((int32_t)(v0_51))))) & ((int32_t)(v0_48))))) ^ ((int32_t)(v0_51)));
        auto v0_56 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c))) + ((int32_t)(v0_45))))) + ((int32_t)(v0_55)));
        auto v0_57 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_56)) + 0x265e5a51)))), 18))) + ((int32_t)(v0_54)));
        auto v0_58 = (((int32_t)((((int32_t)((((int32_t)(v0_57)) ^ ((int32_t)(v0_54))))) & ((int32_t)(v0_51))))) ^ ((int32_t)(v0_54)));
        auto v0_59 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(v0_48))))) + ((int32_t)(v0_58))))) + 0xe9b6c7aa);
        auto v0_60 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))) ^ ((int32_t)(v0_57)));
        auto v0_61 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)(v0_51))))) + ((int32_t)((((int32_t)((((int32_t)(v0_60)) & ((int32_t)(v0_54))))) ^ ((int32_t)(v0_57))))));
        auto v0_62 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_61)) + 0xd62f105d)))), 27))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_63 = (((int32_t)(v0_62)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_64 = (((int32_t)((((int32_t)(v0_63)) & ((int32_t)(v0_57))))) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_65 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) + ((int32_t)(v0_54))))) + ((int32_t)(v0_64)));
        auto v0_66 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_65)) + 0x2441453)))), 23))) + ((int32_t)(v0_62)));
        auto v0_67 = (((int32_t)((((int32_t)(v0_66)) ^ ((int32_t)(v0_62))))) & ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_68 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c))) + ((int32_t)(v0_57))))) + ((int32_t)((((int32_t)(v0_67)) ^ ((int32_t)(v0_62))))));
        auto v0_69 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_68)) + 0xd8a1e681)))), 18))) + ((int32_t)(v0_66)));
        auto v0_70 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_59))), 12))) + ((int32_t)(v0_57))))));
        auto v0_71 = (((int32_t)((((int32_t)((((int32_t)(v0_69)) ^ ((int32_t)(v0_66))))) & ((int32_t)(v0_62))))) ^ ((int32_t)(v0_66)));
        auto v0_72 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_70)) + ((int32_t)(v0_71))))) + 0xe7d3fbc8)))), 12);
        auto v0_73 = (((int32_t)((((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69))))) ^ ((int32_t)(v0_69))))) & ((int32_t)(v0_66)));
        auto v0_74 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) + ((int32_t)(v0_62))))) + ((int32_t)((((int32_t)(v0_73)) ^ ((int32_t)(v0_69))))));
        auto v0_75 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_74)) + 0x21e1cde6)))), 27))) + ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69))))));
        auto v0_76 = (((int32_t)((((int32_t)(v0_75)) ^ ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69)))))))) & ((int32_t)(v0_69)));
        auto v0_77 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))) + ((int32_t)(v0_66))))) + ((int32_t)((((int32_t)(v0_76)) ^ ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69)))))))));
        auto v0_78 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_77)) + ((int32_t)(0xc33707d6 /* -183.03061f */)))))), 23))) + ((int32_t)(v0_75)));
        auto v0_79 = (((int32_t)((((int32_t)(v0_78)) ^ ((int32_t)(v0_75))))) & ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69))))));
        auto v0_80 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(v0_69))))) + ((int32_t)((((int32_t)(v0_79)) ^ ((int32_t)(v0_75))))));
        auto v0_81 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_80)) + 0xf4d50d87)))), 18))) + ((int32_t)(v0_78)));
        auto v0_82 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) + ((int32_t)((((int32_t)(v0_72)) + ((int32_t)(v0_69))))));
        auto v0_83 = (((int32_t)((((int32_t)((((int32_t)(v0_81)) ^ ((int32_t)(v0_78))))) & ((int32_t)(v0_75))))) ^ ((int32_t)(v0_78)));
        auto v0_84 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_82)) + ((int32_t)(v0_83))))) + ((int32_t)(0x455a14ed /* 3489.3079f */)))))), 12);
        auto v0_85 = (((int32_t)((((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81))))) ^ ((int32_t)(v0_81))))) & ((int32_t)(v0_78)));
        auto v0_86 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) + ((int32_t)(v0_75))))) + ((int32_t)((((int32_t)(v0_85)) ^ ((int32_t)(v0_81))))));
        auto v0_87 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_86)) + 0xa9e3e905)))), 27))) + ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81))))));
        auto v0_88 = (((int32_t)((((int32_t)(v0_87)) ^ ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81)))))))) & ((int32_t)(v0_81)));
        auto v0_89 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(v0_78))))) + ((int32_t)((((int32_t)(v0_88)) ^ ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81)))))))));
        auto v0_90 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_89)) + 0xfcefa3f8)))), 23))) + ((int32_t)(v0_87)));
        auto v0_91 = (((int32_t)((((int32_t)(v0_90)) ^ ((int32_t)(v0_87))))) & ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81))))));
        auto v0_92 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) + ((int32_t)(v0_81))))) + ((int32_t)((((int32_t)(v0_91)) ^ ((int32_t)(v0_87))))));
        auto v0_93 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_92)) + 0x676f02d9)))), 18))) + ((int32_t)(v0_90)));
        auto v0_94 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) + ((int32_t)((((int32_t)(v0_84)) + ((int32_t)(v0_81))))));
        auto v0_95 = (((int32_t)((((int32_t)((((int32_t)(v0_93)) ^ ((int32_t)(v0_90))))) & ((int32_t)(v0_87))))) ^ ((int32_t)(v0_90)));
        auto v0_96 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_94)) + ((int32_t)(v0_95))))) + 0x8d2a4c8a)))), 12);
        auto v0_97 = (((int32_t)((((int32_t)(v0_93)) ^ ((int32_t)(v0_90))))) ^ ((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93))))));
        auto v0_98 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)(v0_87))))) + ((int32_t)(v0_97)));
        auto v0_99 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_98)) + 0xfffa3942)))), 28))) + ((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93))))));
        auto v0_100 = (((int32_t)((((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93))))) ^ ((int32_t)(v0_93))))) ^ ((int32_t)(v0_99)));
        auto v0_101 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) + ((int32_t)(v0_90))))) + ((int32_t)(v0_100)));
        auto v0_102 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_101)) + 0x8771f681)))), 21))) + ((int32_t)(v0_99)));
        auto v0_103 = (((int32_t)((((int32_t)(v0_99)) ^ ((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93)))))))) ^ ((int32_t)(v0_102)));
        auto v0_104 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c))) + ((int32_t)(v0_93))))) + ((int32_t)(v0_103)));
        auto v0_105 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_104)) + 0x6d9d6122)))), 16))) + ((int32_t)(v0_102)));
        auto v0_106 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))) + ((int32_t)((((int32_t)(v0_96)) + ((int32_t)(v0_93))))));
        auto v0_107 = (((int32_t)(v0_106)) + ((int32_t)((((int32_t)((((int32_t)(v0_102)) ^ ((int32_t)(v0_99))))) ^ ((int32_t)(v0_105))))));
        auto v0_108 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_107)) + 0xfde5380c)))), 9))) + ((int32_t)(v0_105)));
        auto v0_109 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)(v0_99))))) + ((int32_t)((((int32_t)((((int32_t)(v0_105)) ^ ((int32_t)(v0_102))))) ^ ((int32_t)(v0_108))))));
        auto v0_110 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_109)) + 0xa4beea44)))), 28))) + ((int32_t)(v0_108)));
        auto v0_111 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)(v0_102))))) + ((int32_t)((((int32_t)((((int32_t)(v0_108)) ^ ((int32_t)(v0_105))))) ^ ((int32_t)(v0_110))))));
        auto v0_112 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_111)) + 0x4bdecfa9)))), 21))) + ((int32_t)(v0_110)));
        auto v0_113 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) + ((int32_t)(v0_105))))) + ((int32_t)((((int32_t)((((int32_t)(v0_110)) ^ ((int32_t)(v0_108))))) ^ ((int32_t)(v0_112))))));
        auto v0_114 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_113)) + 0xf6bb4b60)))), 16))) + ((int32_t)(v0_112)));
        auto v0_115 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) + ((int32_t)(v0_108))))) + ((int32_t)((((int32_t)((((int32_t)(v0_112)) ^ ((int32_t)(v0_110))))) ^ ((int32_t)(v0_114))))));
        auto v0_116 = std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_115)) + ((int32_t)(0xbebfbc70 /* -0.37448454f */)))))), 9);
        auto v0_117 = (((int32_t)((((int32_t)(v0_114)) ^ ((int32_t)(v0_112))))) ^ ((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114))))));
        auto v0_118 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) + ((int32_t)(v0_110))))) + ((int32_t)(v0_117)));
        auto v0_119 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_118)) + 0x289b7ec6)))), 28))) + ((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114))))));
        auto v0_120 = (((int32_t)((((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114))))) ^ ((int32_t)(v0_114))))) ^ ((int32_t)(v0_119)));
        auto v0_121 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(v0_112))))) + ((int32_t)(v0_120))))) + 0xeaa127fa);
        auto v0_122 = (((int32_t)((((int32_t)(v0_119)) ^ ((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114)))))))) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))));
        auto v0_123 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(v0_114))))) + ((int32_t)(v0_122)));
        auto v0_124 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))) ^ ((int32_t)(v0_119)));
        auto v0_125 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_123)) + 0xd4ef3085)))), 16))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))));
        auto v0_126 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) + ((int32_t)((((int32_t)(v0_116)) + ((int32_t)(v0_114))))));
        auto v0_127 = (((int32_t)((((int32_t)(v0_126)) + ((int32_t)((((int32_t)(v0_124)) ^ ((int32_t)(v0_125)))))))) + 0x4881d05);
        auto v0_128 = (((int32_t)(v0_125)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))));
        auto v0_129 = (((int32_t)(v0_128)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))));
        auto v0_130 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) + ((int32_t)(v0_119))))) + ((int32_t)(v0_129)));
        auto v0_131 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))) ^ ((int32_t)(v0_125)));
        auto v0_132 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_130)) + 0xd9d4d039)))), 28))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))));
        auto v0_133 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_121))), 21))) + ((int32_t)(v0_119))))));
        auto v0_134 = (((int32_t)((((int32_t)(v0_133)) + ((int32_t)((((int32_t)(v0_131)) ^ ((int32_t)(v0_132)))))))) + 0xe6db99e5);
        auto v0_135 = (((int32_t)(v0_132)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))));
        auto v0_136 = (((int32_t)(v0_135)) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132))))));
        auto v0_137 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c))) + ((int32_t)(v0_125))))) + ((int32_t)(v0_136)));
        auto v0_138 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132))))) ^ ((int32_t)(v0_132)));
        auto v0_139 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_137)) + 0x1fa27cf8)))), 16))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132))))));
        auto v0_140 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_127))), 9))) + ((int32_t)(v0_125))))));
        auto v0_141 = (((int32_t)((((int32_t)(v0_140)) + ((int32_t)((((int32_t)(v0_138)) ^ ((int32_t)(v0_139)))))))) + ((int32_t)(0xc4ac5665 /* -1378.6998f */)));
        auto v0_142 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132))))));
        auto v0_143 = (((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139))))) | (~((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_134))), 21))) + ((int32_t)(v0_132)))))));
        auto v0_144 = (((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(v0_132))))) + ((int32_t)((((int32_t)(v0_143)) ^ ((int32_t)(v0_139))))));
        auto v0_145 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_144)) + 0xf4292244)))), 26))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139))))));
        auto v0_146 = (((int32_t)((((int32_t)(v0_145)) | (~((int32_t)(v0_139)))))) ^ ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139))))));
        auto v0_147 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139))))));
        auto v0_148 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_142)) + ((int32_t)(v0_146))))) + ((int32_t)(0x432aff97 /* 170.9984f */)))))), 22);
        auto v0_149 = (((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145))))) | (~((int32_t)((((int32_t)(std::rotr((uint32_t)(((int32_t)(v0_141))), 9))) + ((int32_t)(v0_139)))))));
        auto v0_150 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x38))) + ((int32_t)(v0_139))))) + ((int32_t)((((int32_t)(v0_149)) ^ ((int32_t)(v0_145))))));
        auto v0_151 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_150)) + 0xab9423a7)))), 17))) + ((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145))))));
        auto v0_152 = (((int32_t)((((int32_t)(v0_151)) | (~((int32_t)(v0_145)))))) ^ ((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145))))));
        auto v0_153 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_147)) + ((int32_t)(v0_152))))) + 0xfc93a039)))), 11);
        auto v0_154 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145))))));
        auto v0_155 = (((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151))))) | (~((int32_t)((((int32_t)(v0_148)) + ((int32_t)(v0_145)))))));
        auto v0_156 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) + ((int32_t)(v0_145))))) + ((int32_t)((((int32_t)(v0_155)) ^ ((int32_t)(v0_151))))));
        auto v0_157 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_156)) + 0x655b59c3)))), 26))) + ((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151))))));
        auto v0_158 = (((int32_t)((((int32_t)(v0_157)) | (~((int32_t)(v0_151)))))) ^ ((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151))))));
        auto v0_159 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_154)) + ((int32_t)(v0_158))))) + 0x8f0ccc92)))), 22);
        auto v0_160 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151))))));
        auto v0_161 = (((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157))))) | (~((int32_t)((((int32_t)(v0_153)) + ((int32_t)(v0_151)))))));
        auto v0_162 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) + ((int32_t)(v0_151))))) + ((int32_t)((((int32_t)(v0_161)) ^ ((int32_t)(v0_157))))));
        auto v0_163 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_162)) + 0xffeff47d)))), 17))) + ((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157))))));
        auto v0_164 = (((int32_t)((((int32_t)(v0_163)) | (~((int32_t)(v0_157)))))) ^ ((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157))))));
        auto v0_165 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_160)) + ((int32_t)(v0_164))))) + 0x85845dd1)))), 11);
        auto v0_166 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x3c))) + ((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157))))));
        auto v0_167 = (((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163))))) | (~((int32_t)((((int32_t)(v0_159)) + ((int32_t)(v0_157)))))));
        auto v0_168 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) + ((int32_t)(v0_157))))) + ((int32_t)((((int32_t)(v0_167)) ^ ((int32_t)(v0_163))))));
        auto v0_169 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_168)) + 0x6fa87e4f)))), 26))) + ((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163))))));
        auto v0_170 = (((int32_t)((((int32_t)(v0_169)) | (~((int32_t)(v0_163)))))) ^ ((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163))))));
        auto v0_171 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_166)) + ((int32_t)(v0_170))))) + 0xfe2ce6e0)))), 22);
        auto v0_172 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x34))) + ((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163))))));
        auto v0_173 = (((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169))))) | (~((int32_t)((((int32_t)(v0_165)) + ((int32_t)(v0_163)))))));
        auto v0_174 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) + ((int32_t)(v0_163))))) + ((int32_t)((((int32_t)(v0_173)) ^ ((int32_t)(v0_169))))));
        auto v0_175 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_174)) + 0xa3014314)))), 17))) + ((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169))))));
        auto v0_176 = (((int32_t)((((int32_t)(v0_175)) | (~((int32_t)(v0_169)))))) ^ ((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169))))));
        auto v0_177 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_172)) + ((int32_t)(v0_176))))) + 0x4e0811a1)))), 11);
        auto v0_178 = (((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175))))) | (~((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169)))))));
        auto v0_179 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)(v0_169))))) + ((int32_t)((((int32_t)(v0_178)) ^ ((int32_t)(v0_175))))));
        auto v0_180 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_179)) + 0xf7537e82)))), 26))) + ((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175))))));
        auto v0_181 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c))) + ((int32_t)((((int32_t)(v0_171)) + ((int32_t)(v0_169))))));
        auto v0_182 = (((int32_t)((((int32_t)(v0_180)) | (~((int32_t)(v0_175)))))) ^ ((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175))))));
        auto v0_183 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_181)) + ((int32_t)(v0_182))))) + ((int32_t)(0xbd3af235 /* -0.045641143f */)))))), 22);
        auto v0_184 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) + ((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175))))));
        auto v0_185 = (((int32_t)((((int32_t)(v0_183)) + ((int32_t)(v0_180))))) | (~((int32_t)((((int32_t)(v0_177)) + ((int32_t)(v0_175)))))));
        auto v0_186 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(v0_175))))) + ((int32_t)((((int32_t)(v0_185)) ^ ((int32_t)(v0_180))))));
        auto v0_187 = (((int32_t)(std::rotr((uint32_t)(((int32_t)((((int32_t)(v0_186)) + 0x2ad7d2bb)))), 17))) + ((int32_t)((((int32_t)(v0_183)) + ((int32_t)(v0_180))))));
        auto v0_188 = (((int32_t)((((int32_t)(v0_187)) | (~((int32_t)(v0_180)))))) ^ ((int32_t)((((int32_t)(v0_183)) + ((int32_t)(v0_180))))));
        auto v0_189 = std::rotr((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v0_184)) + ((int32_t)(v0_188))))) + 0xeb86d391)))), 11);
        auto v0_190 = (((int32_t)((((int32_t)(v0_183)) + ((int32_t)(v0_180))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))));
        auto v0_191 = (((int32_t)((((int32_t)(v0_187)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))) + ((int32_t)(v0_189)));
        *(int32_t*)(arg0) = ((int32_t)((((int32_t)(v0_180)) + ((int32_t)(*(int32_t*)(arg0))))));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(v0_191));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(v0_187)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))))));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(v0_190));
        return;
        // 0x1694ccc..0x16956b0: 633 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16956b0 (172 bytes, 43 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16956b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0;
        *(uint8_t*)(((arg1 + 24) + (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))) >> 3) & 0x3f))) = 128;
        x0 = (int64_t)((((arg1 + 24) + (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))) >> 3) & 0x3f)) + 0x1));
        x2 = (int64_t)((((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)))) >> 3) & 0x3f))) ^ 63));
        x21 = (int64_t)((arg1 + 24));
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(((int32_t)(x2))) <= (uint64_t)(7)) {
            memset@plt(x0, 0);
            sub_1694ccc(arg1, x21);
            *(int64_t*)((char*)(x21) + 0x30) = 0;
            *(__int128*)((char*)(x21) + 0x10) = 0.0;
            *(__int128*)((char*)(x21) + 0x20) = 0.0;
            *(__int128*)(x21) = 0.0;
            x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        } else {
            memset@plt(x0, 0, (((int32_t)x2) - 8));
        }
        *(int32_t*)((char*)(arg1) + 0x50) = ((int32_t)x22);
        *(int32_t*)((char*)(arg1) + 0x54) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)));
        sub_1694ccc(arg1, x21);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        return memset@plt(arg1, 0, 88);
        // 0x16956b0..0x169575c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1695c74 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1695c74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_BigInt;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        return;
        // 0x1695c74..0x1695c90: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1695c90 (124 bytes, 31 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1695c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(arg0) = &vtable_BigInt;
        auto call_0_1 = operator_new_array@plt(16);
        *(int64_t*)((char*)(arg0) + 0x10) = call_0_1;
        *(double*)((char*)(arg0) + 0x18) = 1.69759663287e-313;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x20)) & (1ULL << 31)) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x8) = 1;
            x20 = (int64_t)((-((int32_t)x20)));
        }
        *(uint16_t*)(x0) = ((int32_t)x20);
        *(uint16_t*)((char*)(x0) + 0x2) = ((int32_t)(((uint32_t)(((int32_t)x20)) >> 16)));
        if (((int32_t)(((uint32_t)(((int32_t)x20)) >> 16))) == 0) {
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(((((int32_t)x20) & 0xffff) != 0)));
        }
        return x0;
        // 0x1695c90..0x1695d0c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1695ee4 (404 bytes, 101 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1695ee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(arg0) = &vtable_BigInt;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0));
        if (((int32_t)(v0_1)) >= 1) {
            x24 = 0;
            x25 = (int64_t)((arg1 + 1));
            x26 = 1;
            do {
                auto v2_1 = (((int32_t)(*(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10))) + x24))) - 48);
                x8 = (int64_t)(*(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10))) + x24));
                x9 = (int64_t)(v2_1);
                if ((uint64_t)(((int32_t)(x9))) > (uint64_t)(9)) {
                    auto v3_1 = (((uint64_t)(((int32_t)((((int32_t)x8) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x8) - 87))) : 0);
                    x9 = (int64_t)(v3_1);
                }
                auto v4_1 = (((uint64_t)(((int32_t)((((int32_t)x8) - 65)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x8) - 55))) : ((int32_t)x9));
                sub_1696078(arg0, 4);
                auto call_4_3 = operator_new_array@plt(16);
                x21 = (int64_t)(call_4_3);
                x27 = (int64_t)(v4_1);
                if ((((int32_t)(x27)) & (1ULL << 31)) == 0) {
                    local_10 = 0;
                } else {
                    local_10 = (int64_t)(((int32_t)x26));
                    x27 = (int64_t)((-((int32_t)x27)));
                }
                *(uint16_t*)(x21) = ((int32_t)x27);
                *(uint16_t*)((char*)(x21) + 0x2) = ((int32_t)(((uint32_t)(((int32_t)x27)) >> 16)));
                if (((int32_t)(((uint32_t)(((int32_t)x27)) >> 16))) == 0) {
                }
                sub_16961b4(arg0, &local_8);
                auto call_9_2 = operator_delete_array@plt(x21);
                auto v9_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_9_2);
                x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0));
                x24 = (int64_t)((x24 + 1));
            } while (x24 < ((int64_t)(int32_t)(((int32_t)(v9_3)))));
        }
        return x0;
        // 0x1695ee4..0x1696078: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1696078 (316 bytes, 79 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1696078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_BigInt);
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))));
        auto v0_1 = (((uint64_t)((*(int32_t*)((char*)(arg0) + 0x1c) + *(int32_t*)((char*)(arg0) + 0x1c))) < (uint64_t)(0)) ? (*(int32_t*)((char*)(arg0) + 0x1c) + *(int32_t*)((char*)(arg0) + 0x1c)) : (~0));
        auto call_0_2 = operator_new_array@plt(v0_1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(&vtable_BigInt);
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (((int32_t)(x23)) >= 1) {
            memcpy@plt(x0, *(int64_t*)((char*)(arg0) + 0x10), (x23 << 1));
        }
        local_10 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))));
        sub_16971b4(&local_8, ((int32_t)x20));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(local_20));
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(local_24));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x8 = (int64_t)(local_24);
        x23 = (int64_t)(local_20);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        }
        auto v4_1 = (((uint64_t)((((int32_t)(x8)) + ((int32_t)(x8)))) < (uint64_t)(0)) ? (((int32_t)(x8)) + ((int32_t)(x8))) : (~0));
        auto call_4_2 = operator_new_array@plt(v4_1);
        *(int64_t*)((char*)(arg0) + 0x10) = call_4_2;
        x0 = (int64_t)(call_4_2);
        if (((int32_t)x23) >= 1) {
            memcpy@plt(x0, x20, (((int64_t)((uint64_t)(x23) << 32)) >> 31));
        } else {
        }
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(local_10));
        local_8 = (int64_t)((x22 + 16));
        if (x20 != 0) {
            operator_delete_array@plt(x20);
        }
        return arg0;
        // 0x1696078..0x16961b4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x16961b4 (244 bytes, 61 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16961b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_169962c(arg0, /* sret_x8= */ &local_8);
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(local_20));
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(local_24));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x8 = (int64_t)(local_24);
        x22 = (int64_t)(local_20);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        }
        auto v2_1 = (((uint64_t)((((int32_t)(x8)) + ((int32_t)(x8)))) < (uint64_t)(0)) ? (((int32_t)(x8)) + ((int32_t)(x8))) : (~0));
        auto call_2_2 = operator_new_array@plt(v2_1);
        *(int64_t*)((char*)(arg0) + 0x10) = call_2_2;
        x0 = (int64_t)(call_2_2);
        if (((int32_t)x22) > 0) {
            memcpy@plt(x0, x20, (((int64_t)((uint64_t)(x22) << 32)) >> 31));
        } else {
        }
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(local_10));
        local_8 = (int64_t)(&vtable_BigInt);
        if (x20 != 0) {
            operator_delete_array@plt(x20);
        }
        return arg0;
        // 0x16961b4..0x16962a8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x16964d0 (244 bytes, 61 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16964d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_16981dc(arg0, /* sret_x8= */ &local_8);
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(local_20));
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(local_24));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x8 = (int64_t)(local_24);
        x22 = (int64_t)(local_20);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        }
        auto v2_1 = (((uint64_t)((((int32_t)(x8)) + ((int32_t)(x8)))) < (uint64_t)(0)) ? (((int32_t)(x8)) + ((int32_t)(x8))) : (~0));
        auto call_2_2 = operator_new_array@plt(v2_1);
        *(int64_t*)((char*)(arg0) + 0x10) = call_2_2;
        x0 = (int64_t)(call_2_2);
        if (((int32_t)x22) > 0) {
            memcpy@plt(x0, x20, (((int64_t)((uint64_t)(x22) << 32)) >> 31));
        } else {
        }
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(local_10));
        local_8 = (int64_t)(&vtable_BigInt);
        if (x20 != 0) {
            operator_delete_array@plt(x20);
        }
        return arg0;
        // 0x16964d0..0x16965c4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x169669c (148 bytes, 37 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169669c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x8)) != 0) {
            *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)((x8 << 1)));
            x0 = (int64_t)((((uint64_t)(((x8 << 1) + (x8 << 1))) < (uint64_t)(0)) ? ((x8 << 1) + (x8 << 1)) : (~0)));
        } else {
            *(int32_t*)((char*)(arg0) + 0x1c) = 8;
            x0 = 16;
        }
        auto call_3_1 = operator_new_array@plt(x0);
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(call_3_1);
        x21 = (int64_t)((arg0 + 16));
        if (((int32_t)(x8)) > 0) {
            auto call_4_1 = memcpy@plt(x19, *(int64_t*)(x21), (x8 << 1));
            x0 = (int64_t)(call_4_1);
            x20 = (int64_t)(*(int64_t*)(x21));
            if (x20 != 0) {
                loc_1696708: // loop header
                auto call_5_1 = operator_delete_array@plt(x20);
                x0 = (int64_t)(call_5_1);
            }
            loc_1696710: // loop header
            *(int64_t*)(x21) = x19;
            return x0;
        }
        x20 = (int64_t)(*(int64_t*)(x21));
        if (x20 != 0) goto loc_1696708;
        goto loc_1696710;
        // 0x169669c..0x1696730: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1696790 (232 bytes, 58 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1696790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) != 0) {
            auto v1_1 = *(uint16_t*)((char*)(*(int64_t*)((char*)(x0) + 0x10)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x8) - 1))))) << 1));
            x10 = (int64_t)(v1_1);
            if ((((int32_t)(x10)) & (1ULL << 15)) != 0) goto loc_16967f8;
            loc_16967a8: // loop header
            if ((((int32_t)x10) & (1ULL << 14)) != 0) goto loc_1696800;
            if ((((int32_t)x10) & (1ULL << 13)) != 0) goto loc_1696808;
            if ((((int32_t)x10) & (1ULL << 12)) != 0) goto loc_1696810;
            if ((((int32_t)x10) & (1ULL << 11)) != 0) goto loc_1696818;
            if ((((int32_t)x10) & (1ULL << 10)) != 0) goto loc_1696820;
            if ((((int32_t)x10) & (1ULL << 9)) != 0) goto loc_1696828;
            if ((((int32_t)x10) & (1ULL << 8)) != 0) goto loc_1696830;
            if ((((int32_t)x10) & (1ULL << 7)) != 0) goto loc_1696838;
            if ((((int32_t)x10) & (1ULL << 6)) != 0) goto loc_1696840;
            if ((((int32_t)x10) & (1ULL << 5)) != 0) goto loc_1696848;
            if ((((int32_t)x10) & (1ULL << 4)) != 0) goto loc_1696850;
            if ((((int32_t)x10) & (1ULL << 3)) != 0) goto loc_1696858;
            if ((((int32_t)x10) & (1ULL << 2)) != 0) goto loc_1696860;
            if ((((int32_t)x10) & (1ULL << 1)) != 0) goto loc_1696868;
            x0 = 0;
            x9 = 0;
            if ((((int32_t)x10) & 1) != 0) goto loc_169686c;
            goto loc_1696874;
        }
        x10 = 0;
        if ((0 & (1ULL << 15)) == 0) goto loc_16967a8;
        loc_16967f8:
        x9 = 15;
        loc_169686c:
        x0 = (int64_t)((((int32_t)((((int32_t)x9) + (((int32_t)x8) << 4)))) - 15));
        loc_1696874:
        return x0;
        loc_1696800:
        x9 = 14;
        goto loc_169686c;
        loc_1696808:
        x9 = 13;
        goto loc_169686c;
        loc_1696810:
        x9 = 12;
        goto loc_169686c;
        loc_1696818:
        x9 = 11;
        goto loc_169686c;
        loc_1696820:
        x9 = 10;
        goto loc_169686c;
        loc_1696828:
        x9 = 9;
        goto loc_169686c;
        loc_1696830:
        x9 = 8;
        goto loc_169686c;
        loc_1696838:
        x9 = 7;
        goto loc_169686c;
        loc_1696840:
        x9 = 6;
        goto loc_169686c;
        loc_1696848:
        x9 = 5;
        goto loc_169686c;
        loc_1696850:
        x9 = 4;
        goto loc_169686c;
        loc_1696858:
        x9 = 3;
        goto loc_169686c;
        loc_1696860:
        x9 = 2;
        goto loc_169686c;
        loc_1696868:
        x9 = 1;
        goto loc_169686c;
        // 0x1696790..0x1696878: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x169696c (1068 bytes, 267 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169696c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(uint8_t*)((char*)(arg2) + 0x8) = 0;
        *(int32_t*)((char*)(arg2) + 0x18) = 0;
        auto call_0_1 = sub_1696d98(arg1, arg0);
        x21 = (int64_t)(arg2);
        if (((call_0_1) & 1) != 0) {
            *(int32_t*)((char*)(arg3) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)));
            *(int32_t*)((char*)(arg3) + 0x1c) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c)));
            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
            if (x0 != 0) {
                operator_delete_array@plt(x0);
                x8 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x1c));
                x21 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x18));
            }
            auto v3_1 = (((uint64_t)((((int32_t)(x8)) + ((int32_t)(x8)))) < (uint64_t)(0)) ? (((int32_t)(x8)) + ((int32_t)(x8))) : (~0));
            auto call_3_2 = operator_new_array@plt(v3_1);
            *(int64_t*)((char*)(arg3) + 0x10) = call_3_2;
            x0 = (int64_t)(call_3_2);
            if (((int32_t)x21) >= 1) {
                auto call_4_1 = memcpy@plt(x0, *(int64_t*)((char*)(arg0) + 0x10), (((int64_t)((uint64_t)(x21) << 32)) >> 31));
                x0 = (int64_t)(call_4_1);
            }
            *(uint8_t*)((char*)(arg3) + 0x8) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)));
            goto loc_1696d7c;
        }
        auto call_6_1 = sub_1696790(arg0);
        auto call_6_2 = sub_1696790(arg1);
        *(int32_t*)((char*)(arg3) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)));
        *(int32_t*)((char*)(arg3) + 0x1c) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c)));
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
        x24 = (int64_t)((((int32_t)(((int32_t)(call_6_1)))) - ((int32_t)(((int32_t)(call_6_2))))));
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (x0 != 0) {
            operator_delete_array@plt(x0);
            x25 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x1c));
            x26 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x18));
        }
        auto v8_1 = (((uint64_t)((((int32_t)(x25)) + ((int32_t)(x25)))) < (uint64_t)(0)) ? (((int32_t)(x25)) + ((int32_t)(x25))) : (~0));
        auto call_8_2 = operator_new_array@plt(v8_1);
        *(int64_t*)((char*)(arg3) + 0x10) = call_8_2;
        x0 = (int64_t)(call_8_2);
        x23 = (int64_t)((((int32_t)x24) + 1));
        if (((int32_t)x26) >= 1) {
            memcpy@plt(x0, *(int64_t*)((char*)(arg0) + 0x10), (((int64_t)((uint64_t)(x26) << 32)) >> 31));
        }
        *(uint8_t*)((char*)(arg3) + 0x8) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)));
        if (((int32_t)x25) == 0) {
            sub_169669c(arg3);
        }
        auto call_12_1 = sub_1696f00(arg3, ((int32_t)x23));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)x24) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x18));
            x23 = (int64_t)((arg1 + 8));
            x25 = 1;
            x26 = 0xffff;
            do {
                if (((int32_t)x8) >= 1) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                    x12 = (int64_t)(((int32_t)(x8)));
                    do {
                        auto v23_1 = ((int32_t)(((int32_t)((((int32_t)x9) + (((int32_t)(*(uint16_t*)((char*)(x11) + (x10 << 1)))) << 1))))) >> 16);
                        *(uint16_t*)((char*)(x11) + (x10 << 1)) = ((int32_t)((((int32_t)x9) + (((int32_t)(*(uint16_t*)((char*)(x11) + (x10 << 1)))) << 1))));
                        int64_t prev_x9_23 = x9;
                        x9 = (int64_t)(v23_1);
                        int64_t prev_x10_23 = x10;
                        x10 = (int64_t)((x10 + 1));
                        x27 = (int64_t)((((int32_t)prev_x9_23) + (((int32_t)(*(uint16_t*)((char*)(x11) + (prev_x10_23 << 1)))) << 1)));
                    } while (x10 < x12);
                    if (((int32_t)x9) != 0) {
                        if (((int32_t)x8) == ((int32_t)(*(int32_t*)((char*)(arg3) + 0x1c)))) {
                            auto call_26_1 = sub_169669c(arg3);
                            x0 = (int64_t)(call_26_1);
                            x8 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x18));
                        }
                        *(int32_t*)((char*)(arg3) + 0x18) = ((int32_t)((((int32_t)x8) + 1)));
                        *(uint16_t*)((char*)(*(int64_t*)((char*)(arg3) + 0x10)) + (((int64_t)(int32_t)(((int32_t)x8))) << 1)) = ((int32_t)(((uint32_t)(((int32_t)x27)) >> 16)));
                        x8 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
                    }
                }
                auto v28_1 = ((int32_t)(((int32_t)(((((int32_t)x24) < 0) ? ((int32_t)((((int32_t)x24) + 15))) : ((int32_t)x24))))) >> 4);
                auto v28_2 = *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((int64_t)(int32_t)(((int32_t)(v28_1)))) << 1));
                x9 = (int64_t)(((((int32_t)x24) < 0) ? ((int32_t)((((int32_t)x24) + 15))) : ((int32_t)x24)));
                x27 = (int64_t)((((int32_t)x25) << (((int32_t)((((int32_t)x24) & 15))) & 31)));
                x28 = (int64_t)(v28_1);
                if ((((int32_t)(x27)) & ((int32_t)(v28_2))) != 0) {
                    if (((int32_t)x8) != 0) {
                        *(uint16_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = ((int32_t)((((int32_t)(*(uint16_t*)(*(int64_t*)((char*)(arg3) + 0x10)))) | 1)));
                    } else {
                        *(int32_t*)((char*)(arg3) + 0x18) = 1;
                        *(uint16_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 1;
                        x8 = 1;
                    }
                }
                x10 = (int64_t)(*(uint8_t*)(x23));
                if (((int32_t)(*(uint8_t*)((char*)(arg3) + 0x8))) != 0) {
                    if (((int32_t)x10) == 0) goto loc_1696d48;
                    x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
                    if (((int32_t)x8) > ((int32_t)(x10))) goto loc_1696d48;
                    if (((int32_t)x8) < 1) goto loc_1696c24;
                    if (((int32_t)x8) < ((int32_t)x10)) goto loc_1696c24;
                    x10 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                    x11 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    x12 = (int64_t)((((int32_t)(x8)) - 1));
                    do {
                        if ((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x10) + (x12 << 1))))) < (uint64_t)(((int32_t)(*(uint16_t*)((char*)(x11) + (x12 << 1)))))) goto loc_1696c24;
                        if ((nzcv & 6u) == 2u) goto loc_1696d48;
                        bool cond_40 = ((x12 + 1) >= 2);
                        x12 = (int64_t)((x12 - 1));
                    } while (cond_40);
                    goto loc_1696c24;
                }
                if (((int32_t)x10) == 0) {
                    if (((int32_t)x8) <= ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)))) goto loc_1696aa4;
                }
                loc_1696c24:
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x18));
                if (((int32_t)x28) < ((int32_t)(x8))) {
                    auto v45_1 = *(uint16_t*)((char*)(*(int64_t*)((char*)(x21) + 0x10)) + ((((int64_t)((uint64_t)(x9) << 32)) >> 36) << 1));
                    *(uint16_t*)((char*)(*(int64_t*)((char*)(x21) + 0x10)) + ((((int64_t)((uint64_t)(x9) << 32)) >> 36) << 1)) = ((int32_t)((((int32_t)x27) | ((int32_t)(v45_1)))));
                } else {
                    if (((int32_t)x28) >= ((int32_t)(*(int32_t*)((char*)(x21) + 0x1c)))) {
                        do {
                            auto call_47_1 = sub_169669c(x21);
                            x0 = (int64_t)(call_47_1);
                        } while (((int32_t)x28) >= ((int32_t)(*(int32_t*)((char*)(x21) + 0x1c))));
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x18));
                    }
                    if (((int32_t)x28) > ((int32_t)x8)) {
                        auto call_50_1 = memset@plt((*(int64_t*)((char*)(x21) + 0x10) + (((int64_t)(int32_t)(((int32_t)x8))) << 1)), 0, (((((int32_t)((((int32_t)x28) - 1))) - ((int32_t)x8)) << 1) + 2));
                        *(int32_t*)((char*)(x21) + 0x18) = ((int32_t)x28);
                        x0 = (int64_t)(call_50_1);
                        x8 = (int64_t)(((int32_t)x28));
                    }
                    *(int32_t*)((char*)(x21) + 0x18) = ((int32_t)((((int32_t)x8) + 1)));
                    *(uint16_t*)((char*)(*(int64_t*)((char*)(x21) + 0x10)) + (((int64_t)(int32_t)(((int32_t)x8))) << 1)) = ((int32_t)x27);
                }
                x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
                if (((int32_t)(x9)) >= 1) {
                    x8 = 0;
                    x10 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                    x11 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    x12 = 0;
                    do {
                        auto v54_1 = (((int32_t)(*(uint16_t*)((char*)(x10) + (x8 << 1)))) - ((int32_t)(*(uint16_t*)((char*)(x11) + (x8 << 1)))));
                        *(uint16_t*)((char*)(x10) + (x8 << 1)) = ((int32_t)((((int32_t)(v54_1)) - ((int32_t)x12))));
                        x8 = (int64_t)((x8 + 1));
                        x12 = (int64_t)(((uint32_t)(((int32_t)((((int32_t)(v54_1)) - ((int32_t)x12))))) >> 31));
                    } while (x8 < x9);
                    if (((int32_t)x12) != 0) {
                        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                        x10 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(arg3) + 0x10)) + (x8 << 1)));
                        do {
                            bool cond_57 = ((((int32_t)x10) & 0xffff) == 0);
                            x10 = (int64_t)((((int32_t)((((int32_t)x10) & 0xffff))) + ((int32_t)x26)));
                        } while (cond_57);
                        *(uint16_t*)((char*)(x9) + (x8 << 1)) = ((int32_t)x10);
                    }
                }
                x8 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x18));
                if (((int32_t)(x8)) >= 1) {
                    x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                    x10 = (int64_t)((((int32_t)(x8)) - 1));
                    loc_1696d28: // loop header
                    if (((int32_t)(*(uint16_t*)((char*)(x9) + (x10 << 1)))) == 0) {
                        *(int32_t*)((char*)(arg3) + 0x18) = ((int32_t)((((int32_t)x8) - 1)));
                        bool cond_62 = ((x10 + 1) > 1);
                        x8 = (int64_t)((((int32_t)x8) - 1));
                        x10 = (int64_t)((x10 - 1));
                        if (cond_62) goto loc_1696d28;
                    }
                }
                loc_1696d48:
                bool cond_63 = (((int32_t)x24) > 0);
                x24 = (int64_t)((((int32_t)x24) - 1));
            } while (cond_63);
            goto loc_1696d5c;
        }
        x23 = (int64_t)((arg1 + 8));
        loc_1696d5c:
        auto v66_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0))) ^ ((int32_t)((((int32_t)(*(uint8_t*)(x23))) != 0))));
        *(uint8_t*)((char*)(x21) + 0x8) = ((int32_t)(v66_1));
        loc_1696d7c:
        return x0;
        loc_1696aa4: // loop header
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            if (((int32_t)x8) >= 1) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                x12 = (int64_t)((((int32_t)(x8)) - 1));
                loc_1696ac0: // loop header
                x13 = (int64_t)(*(uint16_t*)((char*)(x10) + (x12 << 1)));
                x14 = (int64_t)(*(uint16_t*)((char*)(x11) + (x12 << 1)));
                if ((uint64_t)(((int32_t)(x13))) < (uint64_t)(((int32_t)(x14)))) goto loc_1696d48;
                if ((x12 + 1) >= 2) {
                    x12 = (int64_t)((x12 - 1));
                    if ((uint64_t)(((int32_t)x13)) <= (uint64_t)(((int32_t)x14))) goto loc_1696ac0;
                }
            }
            goto loc_1696c24;
        }
        goto loc_1696d48;
        // 0x169696c..0x1696d98: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 68 basic blocks (0 unwind)
    }

    // helper @ 0x1696d98 (360 bytes, 90 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1696d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) == ((int32_t)(*(int32_t*)((char*)(x1) + 0x18)))) {
            if (((int32_t)x9) < 1) {
                return 0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x11 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            x12 = 0;
            loc_1696dbc: // loop header
            if (((int32_t)(*(uint16_t*)((char*)(x8) + (x12 << 1)))) == ((int32_t)(*(uint16_t*)((char*)(x11) + (x12 << 1))))) {
                x12 = (int64_t)((x12 + 1));
                if (x12 < x9) goto loc_1696dbc;
                return 0;
            }
        }
        x11 = (int64_t)(*(uint8_t*)((char*)(x1) + 0x8));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0) {
            x8 = 0;
            if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) {
                loc_1696ec8:
                return ((int32_t)x8);
            }
            if (((int32_t)x11) == 0) goto loc_1696ec8;
            x8 = 1;
            if (((int32_t)x9) < 1) goto loc_1696ec8;
            if (((int32_t)x9) < ((int32_t)x10)) goto loc_1696ec8;
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x9 = (int64_t)((x9 - 1));
            x10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            do {
                if ((uint64_t)(((int32_t)(*(uint16_t*)((char*)(x8) + (x9 << 1))))) < (uint64_t)(((int32_t)(*(uint16_t*)((char*)(x10) + (x9 << 1)))))) {
                    return 1;
                }
                if ((nzcv & 6u) == 2u) {
                    return 0;
                }
                bool cond_14 = ((x9 + 1) >= 2);
                x9 = (int64_t)((x9 - 1));
            } while (cond_14);
            return 1;
        }
        x8 = 1;
        if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
            if (((int32_t)x11) == 0) {
                if (((int32_t)x9) < ((int32_t)x10)) {
                    return 0;
                }
                if (((int32_t)x9) < 1) {
                    return 1;
                }
                x9 = (int64_t)((x9 - 1));
                x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
                loc_1696e98: // loop header
                x12 = (int64_t)(*(uint16_t*)((char*)(x10) + (x9 << 1)));
                x13 = (int64_t)(*(uint16_t*)((char*)(x11) + (x9 << 1)));
                if ((uint64_t)(((int32_t)(x12))) < (uint64_t)(((int32_t)(x13)))) {
                    return 0;
                }
                x8 = 1;
                if ((x9 + 1) >= 2) {
                    x9 = (int64_t)((x9 - 1));
                    if ((uint64_t)(((int32_t)x12)) <= (uint64_t)(((int32_t)x13))) goto loc_1696e98;
                }
            }
        }
        goto loc_1696ec8;
        // 0x1696d98..0x1696f00: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x1696f00 (404 bytes, 101 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1696f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = ((((int32_t)(((int32_t)(arg1)))) < 0) ? ((int32_t)((((int32_t)(((int32_t)(arg1)))) + 15))) : ((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 4));
        if (((int32_t)(x20)) >= 16) {
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) - ((int32_t)x22)));
            if (x8 <= 0) goto loc_1697070;
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
            memcpy@plt(*(int64_t*)((char*)(arg0) + 0x10), (*(int64_t*)((char*)(arg0) + 0x10) + (((int64_t)(int32_t)(((int32_t)x22))) << 1)), (((int64_t)((uint64_t)(x8) << 32)) >> 31));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (((int32_t)(x8)) >= 1) {
            int64_t prev_x20_4 = x20;
            x20 = (int64_t)((((int32_t)x20) - (((int32_t)x22) << 4)));
            x21 = (int64_t)(((int32_t)(x8)));
            x22 = (int64_t)((16 - ((int32_t)((((int32_t)prev_x20_4) - (((int32_t)x22) << 4))))));
            x24 = 0;
            do {
                x23 = (int64_t)((x21 - 1));
                if (((int32_t)x8) < ((int32_t)x21)) {
                    x9 = 0;
                } else {
                    x9 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (x23 << 1)));
                }
                x25 = (int64_t)((((int32_t)x9) << (((int32_t)x22) & 31)));
                x26 = (int64_t)(((uint32_t)(((int32_t)x9)) >> (((int32_t)x20) & 31)));
                if (x23 > ((int64_t)(int32_t)(((int32_t)x8)))) {
                    do {
                        if (((int32_t)x8) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c)))) {
                            sub_169669c(arg0);
                            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
                        }
                        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)x8) + 1)));
                        *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((int64_t)(int32_t)(((int32_t)x8))) << 1)) = 0;
                        int64_t prev_x8_11 = x8;
                        x8 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
                        x9 = (int64_t)((((int32_t)prev_x8_11) + 1));
                    } while (x23 > ((int64_t)(int32_t)(x8)));
                    goto loc_1696fe0;
                }
                x9 = (int64_t)(((int32_t)x8));
                loc_1696fe0:
                x24 = (int64_t)((((int32_t)x26) + ((int32_t)x24)));
                x25 = (int64_t)((((int32_t)x25) & 0xffff));
                if (((int32_t)x9) < ((int32_t)x21)) {
                    if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c)))) {
                        sub_169669c(arg0);
                        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
                    }
                    *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)x9) + 1)));
                    x8 = (int64_t)((((int32_t)x9) + 1));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    goto loc_1697024;
                }
                x8 = (int64_t)(((int32_t)x9));
                x9 = (int64_t)(((int32_t)x23));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                loc_1697024:
                *(uint16_t*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)x9))) << 1)) = ((int32_t)x24);
                bool cond_19 = (x21 > 1);
                x21 = (int64_t)(x23);
                x24 = (int64_t)(((int32_t)x25));
            } while (cond_19);
            if (((int32_t)x8) >= 1) {
                x8 = (int64_t)((((int32_t)(x8)) - 1));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                loc_169704c: // loop header
                if (((int32_t)(*(uint16_t*)((char*)(x9) + (x8 << 1)))) == 0) {
                    *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
                    bool cond_23 = ((x8 + 1) > 1);
                    x8 = (int64_t)((x8 - 1));
                    if (cond_23) goto loc_169704c;
                }
            }
        }
        loc_1697078:
        return arg0;
        loc_1697070:
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        goto loc_1697078;
        // 0x1696f00..0x1697094: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x16971b4 (532 bytes, 133 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16971b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = ((((int32_t)(((int32_t)(arg1)))) < 0) ? ((int32_t)((((int32_t)(((int32_t)(arg1)))) + 15))) : ((int32_t)(((int32_t)(arg1)))));
        x8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        x22 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 4));
        if (((int32_t)(x20)) >= 16) {
            if (((int32_t)((((int32_t)x21) + ((int32_t)x22)))) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c)))) {
                do {
                    sub_169669c(arg0);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
                } while (((int32_t)((((int32_t)(x8)) + ((int32_t)x22)))) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))));
            }
            memcpy@plt((*(int64_t*)((char*)(arg0) + 0x10) + (((int64_t)(int32_t)(((int32_t)x22))) << 1)), *(int64_t*)((char*)(arg0) + 0x10), (((int64_t)((uint64_t)(x8) << 32)) >> 31));
            memset@plt(*(int64_t*)((char*)(arg0) + 0x10), 0, (((((int32_t)x22) - 1) << 1) + 2));
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)x22))));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)x22)));
        }
        if (((int32_t)x21) >= 1) {
            x9 = 0;
            x23 = 0;
            x24 = (int64_t)((((int32_t)x20) & 15));
            x25 = (int64_t)(((int32_t)(x22)));
            do {
                x10 = (int64_t)(((int32_t)(x8)));
                x26 = (int64_t)((x23 + x25));
                if (x26 < x10) {
                    x11 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (x26 << 1)));
                } else {
                    x11 = 0;
                }
                x20 = (int64_t)((((int32_t)((((int32_t)x11) << (((int32_t)x24) & 31)))) + ((int32_t)x9)));
                if (x26 > x10) {
                    do {
                        if (((int32_t)x8) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c)))) {
                            sub_169669c(arg0);
                            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
                        }
                        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)x8) + 1)));
                        *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((int64_t)(int32_t)(((int32_t)x8))) << 1)) = 0;
                        int64_t prev_x8_12 = x8;
                        x8 = (int64_t)((((int32_t)x8) + 1));
                        x10 = (int64_t)(((int32_t)((((int32_t)prev_x8_12) + 1))));
                    } while (x26 > ((int32_t)(x8)));
                }
                if (x10 > x26) {
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                } else {
                    if (((int32_t)x8) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c)))) {
                        sub_169669c(arg0);
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
                    }
                    *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)x8) + 1)));
                    int64_t prev_x8_17 = x8;
                    x8 = (int64_t)((((int32_t)x8) + 1));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x26 = (int64_t)(((int32_t)prev_x8_17));
                }
                *(uint16_t*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)x26))) << 1)) = ((int32_t)x20);
                x9 = (int64_t)(((int32_t)(((int32_t)x20)) >> 16));
                x23 = (int64_t)((x23 + 1));
            } while (x23 != x21);
            if (((int32_t)x9) != 0) {
                x21 = (int64_t)((((int32_t)x21) + ((int32_t)x22)));
                if (((int32_t)x8) < ((int32_t)(x21))) {
                    do {
                        if (((int32_t)x8) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c)))) {
                            sub_169669c(arg0);
                            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
                        }
                        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)x8) + 1)));
                        *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((int64_t)(int32_t)(((int32_t)x8))) << 1)) = 0;
                        int64_t prev_x8_23 = x8;
                        x8 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
                        x9 = (int64_t)((((int32_t)prev_x8_23) + 1));
                    } while (x8 < ((int32_t)x21));
                    if (((int32_t)x9) <= ((int32_t)x21)) goto loc_1697380;
                    loc_1697368: // loop header
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x9 = (int64_t)(((int32_t)x21));
                    goto loc_16973a4;
                }
                x9 = (int64_t)(((int32_t)x8));
                if (((int32_t)(x9)) > ((int32_t)x21)) goto loc_1697368;
                loc_1697380:
                if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c)))) {
                    sub_169669c(arg0);
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
                }
                *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)x9) + 1)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                loc_16973a4:
                *(uint16_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x9))) << 1)) = ((int32_t)(((uint32_t)(((int32_t)x20)) >> 16)));
            }
        }
        return arg0;
        // 0x16971b4..0x16973c8: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x16974fc (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16974fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) == ((int32_t)(*(int32_t*)((char*)(x1) + 0x18)))) {
            if (((int32_t)x8) < 1) {
                return 1;
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            x11 = 0;
            loc_1697520: // loop header
            if (((int32_t)(*(uint16_t*)((char*)(x9) + (x11 << 1)))) == ((int32_t)(*(uint16_t*)((char*)(x10) + (x11 << 1))))) {
                x11 = (int64_t)((x11 + 1));
                if (x11 < x8) goto loc_1697520;
                return 1;
            }
        }
        return 0;
        // 0x16974fc..0x1697558: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1697a68 (1908 bytes, 477 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1697a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x30 = 0;
        int64_t local_3c = 0, local_40 = 0, local_48 = 0, local_54 = 0, local_58 = 0, local_64 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d4 = 0;
        *(int64_t*)(sret_x8) = &vtable_BigInt;
        *(uint8_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        local_48 = (int64_t)(arg0);
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(&vtable_BigInt);
        x21 = (int64_t)(sret_x8);
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(&vtable_BigInt);
        if (((int32_t)(*(int32_t*)((char*)(x23) + 0x18))) >= 1) {
            x25 = (int64_t)(((char*)(&local_b8) + 16));
            x27 = 0;
            do {
                local_b8 = (int64_t)(x24);
                *(int64_t*)(x25) = 0;
                *(int64_t*)((char*)(x25) + 0x8) = 0;
                local_3c = (int64_t)(((int32_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(x23) + 0x10)) + (x27 << 1)))));
                if (((int32_t)(*(int32_t*)((char*)(local_48) + 0x18))) >= 1) {
                    local_a8 = 0;
                    local_b0 = 0;
                    local_78 = 0;
                    local_68 = 0;
                    local_a0 = 0;
                    local_90 = 0;
                    local_88 = 0;
                    x2 = 0;
                    x3 = 0;
                    x4 = 0;
                    x5 = 0;
                    x6 = 0;
                    x7 = 0;
                    x8 = 0;
                    x9 = 0;
                    x10 = 0;
                    x11 = 0;
                    x12 = 0;
                    x13 = 0;
                    x14 = 0;
                    x15 = 0;
                    x18 = 0;
                    x19 = 0;
                    x20 = 0;
                    x21 = 0;
                    x22 = 0;
                    x23 = 0;
                    x25 = 0;
                    x26 = 0;
                    x27 = 0;
                    x28 = 0;
                    x30 = 0;
                    do {
                        local_64 = (int64_t)(((int32_t)x23));
                        local_54 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(x24) + 0x10)) + (x20 << 1)))));
                        x16 = (int64_t)(((int32_t)(x26)));
                        x20 = (int64_t)((x20 + local_40));
                        if (x20 > x16) {
                            x23 = (int64_t)((((int64_t)((uint64_t)(x26) << 32)) >> 31));
                            x24 = (int64_t)(x21);
                            do {
                                if (((int32_t)x26) >= ((int32_t)x25)) {
                                    if (((int32_t)x25) != 0) {
                                        auto v26_1 = (((uint64_t)((((int32_t)((((int32_t)x25) << 1))) + ((int32_t)((((int32_t)x25) << 1))))) < (uint64_t)(0)) ? (((int32_t)((((int32_t)x25) << 1))) + ((int32_t)((((int32_t)x25) << 1)))) : (~0));
                                        local_d4 = (int64_t)(((int32_t)((((int32_t)x25) << 1))));
                                        auto call_26_2 = operator_new_array@plt(v26_1);
                                        x22 = (int64_t)(call_26_2);
                                        x25 = (int64_t)((((int32_t)x25) << 1));
                                        if (((int32_t)x26) >= 1) {
                                            memcpy@plt(x22, x24, x23);
                                            x27 = (int64_t)(x24);
                                            x28 = (int64_t)(x24);
                                        }
                                        if (x27 == 0) goto loc_1697dac;
                                        operator_delete_array@plt(x28);
                                        goto loc_1697dac;
                                    }
                                    local_d4 = 8;
                                    auto call_30_1 = operator_new_array@plt(16);
                                    x22 = (int64_t)(call_30_1);
                                    if (((int32_t)x26) >= 1) {
                                        memcpy@plt(x22, x24, x23);
                                        x19 = (int64_t)(x24);
                                        x27 = (int64_t)(x24);
                                    }
                                    if (x27 != 0) {
                                        operator_delete_array@plt(x19);
                                    }
                                    x25 = 8;
                                    loc_1697dac:
                                    local_c8 = (int64_t)(x22);
                                    local_a8 = (int64_t)(x22);
                                    local_b0 = (int64_t)(x22);
                                    local_a0 = (int64_t)(x22);
                                    x2 = (int64_t)(x22);
                                    x3 = (int64_t)(x22);
                                    x4 = (int64_t)(x22);
                                    x5 = (int64_t)(x22);
                                    x6 = (int64_t)(x22);
                                    x7 = (int64_t)(x22);
                                    x8 = (int64_t)(x22);
                                    x9 = (int64_t)(x22);
                                    x10 = (int64_t)(x22);
                                    x11 = (int64_t)(x22);
                                    x12 = (int64_t)(x22);
                                    x13 = (int64_t)(x22);
                                    x14 = (int64_t)(x22);
                                    x15 = (int64_t)(x22);
                                    x18 = (int64_t)(x22);
                                    x19 = (int64_t)(x22);
                                    x21 = (int64_t)(x22);
                                    x27 = (int64_t)(x22);
                                    x28 = (int64_t)(x22);
                                    x30 = (int64_t)(x22);
                                }
                                local_d0 = (int64_t)(((int32_t)((((int32_t)x26) + 1))));
                                *(uint16_t*)((char*)(x27) + x23) = 0;
                                x16 = (int64_t)(((int32_t)((((int32_t)x26) + 1))));
                                x23 = (int64_t)((x23 + 2));
                                x24 = (int64_t)(x15);
                                x26 = (int64_t)((((int32_t)x26) + 1));
                            } while (x20 > x16);
                        }
                        x23 = (int64_t)(((int32_t)x26));
                        if (x16 > x20) {
                            x4 = (int64_t)(x5);
                            x8 = (int64_t)(x7);
                            x14 = (int64_t)(x6);
                            x15 = (int64_t)(x11);
                            x19 = (int64_t)(x12);
                            x21 = (int64_t)(x9);
                            int64_t prev_x23_39 = x23;
                            x23 = (int64_t)(((int32_t)x20));
                            x26 = (int64_t)(((int32_t)prev_x23_39));
                            x27 = (int64_t)(x13);
                            x28 = (int64_t)(x10);
                        } else {
                            if (((int32_t)x23) < ((int32_t)x25)) {
                            } else {
                                if (((int32_t)x25) != 0) {
                                    auto v43_1 = (((uint64_t)((((int32_t)((((int32_t)x25) << 1))) + ((int32_t)((((int32_t)x25) << 1))))) < (uint64_t)(0)) ? (((int32_t)((((int32_t)x25) << 1))) + ((int32_t)((((int32_t)x25) << 1)))) : (~0));
                                    local_d4 = (int64_t)(((int32_t)((((int32_t)x25) << 1))));
                                    auto call_43_2 = operator_new_array@plt(v43_1);
                                    x0 = (int64_t)(x4);
                                    x22 = (int64_t)(call_43_2);
                                    x25 = (int64_t)((((int32_t)x25) << 1));
                                    if (((int32_t)x23) >= 1) {
                                        memcpy@plt(x22, x21, (((int64_t)((uint64_t)(x23) << 32)) >> 31));
                                        x0 = (int64_t)(x21);
                                        x27 = (int64_t)(x21);
                                    }
                                    if (x27 == 0) goto loc_1697f2c;
                                    operator_delete_array@plt(x0);
                                    goto loc_1697f2c;
                                }
                                local_d4 = 8;
                                auto call_47_1 = operator_new_array@plt(16);
                                x0 = (int64_t)(x8);
                                x22 = (int64_t)(call_47_1);
                                if (((int32_t)x23) >= 1) {
                                    memcpy@plt(x22, x21, (((int64_t)((uint64_t)(x23) << 32)) >> 31));
                                    x0 = (int64_t)(x21);
                                    x27 = (int64_t)(x21);
                                }
                                if (x27 != 0) {
                                    operator_delete_array@plt(x0);
                                }
                                x25 = 8;
                                loc_1697f2c:
                                local_c8 = (int64_t)(x22);
                                local_a8 = (int64_t)(x22);
                                local_b0 = (int64_t)(x22);
                                local_a0 = (int64_t)(x22);
                                x2 = (int64_t)(x22);
                                x3 = (int64_t)(x22);
                                x4 = (int64_t)(x22);
                                x5 = (int64_t)(x22);
                                x6 = (int64_t)(x22);
                                x7 = (int64_t)(x22);
                                x8 = (int64_t)(x22);
                                x9 = (int64_t)(x22);
                                x10 = (int64_t)(x22);
                                x11 = (int64_t)(x22);
                                x12 = (int64_t)(x22);
                                x13 = (int64_t)(x22);
                                x14 = (int64_t)(x22);
                                x15 = (int64_t)(x22);
                                x18 = (int64_t)(x22);
                                x19 = (int64_t)(x22);
                                x27 = (int64_t)(x22);
                                x28 = (int64_t)(x22);
                                x30 = (int64_t)(x22);
                            }
                            local_d0 = (int64_t)(((int32_t)((((int32_t)x23) + 1))));
                            x21 = (int64_t)(x14);
                            x26 = (int64_t)((((int32_t)x23) + 1));
                        }
                        *(uint16_t*)((char*)(x27) + (((int64_t)(int32_t)(((int32_t)x23))) << 1)) = ((int32_t)((((int32_t)(local_64)) + (((int32_t)(local_54)) * ((int32_t)(local_3c))))));
                        auto v54_1 = ((uint32_t)(((int32_t)((((int32_t)(local_64)) + (((int32_t)(local_54)) * ((int32_t)(local_3c))))))) >> 16);
                        x16 = (int64_t)(*(int32_t*)((char*)(x24) + 0x18));
                        x20 = (int64_t)((x20 + 1));
                        x23 = (int64_t)(v54_1);
                    } while (x20 < x16);
                    if (((int32_t)x23) == 0) goto loc_1697ae0;
                    x9 = (int64_t)((((int32_t)x16) + ((int32_t)x27)));
                    if (((int32_t)x26) >= ((int32_t)(x9))) goto loc_1697b00;
                    local_58 = (int64_t)(((int32_t)x9));
                    x19 = (int64_t)((((int64_t)((uint64_t)(x26) << 32)) >> 31));
                    x24 = (int64_t)(local_b0);
                    do {
                        if (((int32_t)x26) >= ((int32_t)x25)) {
                            if (((int32_t)x25) != 0) {
                                auto v60_1 = (((uint64_t)((((int32_t)((((int32_t)x25) << 1))) + ((int32_t)((((int32_t)x25) << 1))))) < (uint64_t)(0)) ? (((int32_t)((((int32_t)x25) << 1))) + ((int32_t)((((int32_t)x25) << 1)))) : (~0));
                                local_d4 = (int64_t)(((int32_t)((((int32_t)x25) << 1))));
                                auto call_60_2 = operator_new_array@plt(v60_1);
                                x0 = (int64_t)(x18);
                                x21 = (int64_t)(x3);
                                x22 = (int64_t)(call_60_2);
                                x25 = (int64_t)((((int32_t)x25) << 1));
                                x28 = (int64_t)(x18);
                                if (((int32_t)x26) >= 1) {
                                    memcpy@plt(x22, x20, x19);
                                    x0 = (int64_t)(x20);
                                    x21 = (int64_t)(x20);
                                }
                                if (x21 == 0) goto loc_169809c;
                                operator_delete_array@plt(x0);
                                goto loc_169809c;
                            }
                            local_d4 = 8;
                            auto call_64_1 = operator_new_array@plt(16);
                            x0 = (int64_t)(x30);
                            x22 = (int64_t)(call_64_1);
                            x28 = (int64_t)(x2);
                            if (((int32_t)x286) >= 1) {
                                memcpy@plt(x22, x20, x19);
                                x0 = (int64_t)(x20);
                                x28 = (int64_t)(x20);
                            }
                            if (x28 != 0) {
                                operator_delete_array@plt(x0);
                            }
                            x25 = 8;
                            loc_169809c:
                            local_c8 = (int64_t)(x22);
                            local_a8 = (int64_t)(x22);
                            local_a0 = (int64_t)(x22);
                            x9 = (int64_t)(local_58);
                            x24 = (int64_t)(x22);
                        }
                        local_d0 = (int64_t)(((int32_t)((((int32_t)x26) + 1))));
                        *(uint16_t*)((char*)(local_88) + x19) = 0;
                        x2 = (int64_t)(local_88);
                        x3 = (int64_t)(local_88);
                        x18 = (int64_t)(local_a0);
                        x19 = (int64_t)((x19 + 2));
                        x26 = (int64_t)((((int32_t)x26) + 1));
                        x30 = (int64_t)(local_90);
                    } while (((int32_t)(x26)) < ((int32_t)x9));
                    goto loc_1697b04;
                }
                local_a8 = 0;
                local_b0 = 0;
                x22 = 0;
                x28 = 0;
                loc_16980fc:
                auto call_73_1 = sub_16964d0(x21, &local_b8);
                local_b8 = (int64_t)((x20 + 16));
                x0 = (int64_t)(call_73_1);
                if (x28 != 0) {
                    auto call_74_1 = operator_delete_array@plt(x22);
                    x0 = (int64_t)(call_74_1);
                }
                x27 = (int64_t)((x27 + 1));
            } while (x27 < *(int32_t*)((char*)(x23) + 0x18));
        }
        auto v76_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x8))) != 0))) ^ ((int32_t)((((int32_t)(*(uint8_t*)((char*)(local_48) + 0x8))) != 0))));
        *(uint8_t*)((char*)(x21) + 0x8) = ((int32_t)(v76_1));
        return x0;
        loc_1697ae0: // loop header
        x20 = (int64_t)(&vtable_BigInt);
        goto loc_16980fc;
        loc_1697b00: // loop header
        x24 = (int64_t)(local_b0);
        loc_1697b04: // loop header
        local_b0 = (int64_t)(x24);
        local_64 = (int64_t)(((int32_t)x23));
        if (((int32_t)x26) > ((int32_t)x9)) {
            x20 = (int64_t)(&vtable_BigInt);
            x26 = (int64_t)(((int32_t)x9));
        } else {
            if (((int32_t)x26) < ((int32_t)x25)) {
                x20 = (int64_t)(&vtable_BigInt);
            } else {
                if (((int32_t)x25) == 0) goto loc_1697bd8;
                local_d4 = (int64_t)(((int32_t)((((int32_t)x25) << 1))));
                auto v9_1 = (((uint64_t)((((int32_t)((((int32_t)x25) << 1))) + ((int32_t)((((int32_t)x25) << 1))))) < (uint64_t)(0)) ? (((int32_t)((((int32_t)x25) << 1))) + ((int32_t)((((int32_t)x25) << 1)))) : (~0));
                auto call_9_2 = operator_new_array@plt(v9_1);
                x0 = (int64_t)(local_78);
                x20 = (int64_t)(&vtable_BigInt);
                x22 = (int64_t)(call_9_2);
                if (((int32_t)x26) >= 1) {
                    memcpy@plt(x22, local_78, (((int64_t)((uint64_t)(x26) << 32)) >> 31));
                    x0 = (int64_t)(local_78);
                    x28 = (int64_t)(local_78);
                }
                if (x28 != 0) {
                    loc_1697bb0: // loop header
                    operator_delete_array@plt(x0);
                }
                loc_1697bb4: // loop header
                local_c8 = (int64_t)(x22);
                local_a8 = (int64_t)(x22);
                local_b0 = (int64_t)(x22);
            }
            local_d0 = (int64_t)(((int32_t)((((int32_t)x26) + 1))));
        }
        *(uint16_t*)((char*)(x22) + (((int64_t)(int32_t)(((int32_t)x26))) << 1)) = ((int32_t)(local_64));
        goto loc_16980fc;
        loc_1697bd8:
        local_d4 = 8;
        auto call_16_1 = operator_new_array@plt(16);
        x0 = (int64_t)(local_78);
        x8 = (int64_t)(local_68);
        x20 = (int64_t)(&vtable_BigInt);
        x22 = (int64_t)(call_16_1);
        if (((int32_t)x26) >= 1) {
            memcpy@plt(x22, local_78, (((int64_t)((uint64_t)(x26) << 32)) >> 31));
            x0 = (int64_t)(local_78);
            x8 = (int64_t)(local_78);
        }
        if (x8 != 0) goto loc_1697bb0;
        goto loc_1697bb4;
        // 0x1697a68..0x16981dc: 477 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 64 stack-frame save/restore/adjust; 88 basic blocks (2 unwind)
    }

    // helper @ 0x16981dc (1656 bytes, 414 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16981dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_64 = 0, local_8 = 0;
        x19 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x24 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(sret_x8);
        if (((int32_t)(x19)) != 0) {
            local_48 = (int64_t)(&vtable_BigInt);
            local_60 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))));
            local_64 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))));
            auto v1_1 = (((uint64_t)((*(int32_t*)((char*)(arg1) + 0x1c) + *(int32_t*)((char*)(arg1) + 0x1c))) < (uint64_t)(0)) ? (*(int32_t*)((char*)(arg1) + 0x1c) + *(int32_t*)((char*)(arg1) + 0x1c)) : (~0));
            auto call_1_2 = operator_new_array@plt(v1_1);
            x20 = (int64_t)(call_1_2);
            x21 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
            if (((int32_t)(x21)) >= 1) {
                memcpy@plt(x20, *(int64_t*)((char*)(arg1) + 0x10), (x21 << 1));
            }
            local_50 = (int64_t)(((int32_t)((((int32_t)x19) ^ 1))));
            sub_1698948(arg0, &local_48, /* sret_x8= */ sret_x8);
            goto loc_16982e0;
        }
        x19 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(x19)) != 0) {
            local_48 = (int64_t)(&vtable_BigInt);
            local_60 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
            local_64 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))));
            auto v5_1 = (((uint64_t)((*(int32_t*)((char*)(arg0) + 0x1c) + *(int32_t*)((char*)(arg0) + 0x1c))) < (uint64_t)(0)) ? (*(int32_t*)((char*)(arg0) + 0x1c) + *(int32_t*)((char*)(arg0) + 0x1c)) : (~0));
            auto call_5_2 = operator_new_array@plt(v5_1);
            x20 = (int64_t)(call_5_2);
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
            if (((int32_t)(x21)) >= 1) {
                memcpy@plt(x20, *(int64_t*)((char*)(arg0) + 0x10), (x21 << 1));
            }
            local_50 = (int64_t)(((int32_t)((((int32_t)x19) ^ 1))));
            sub_1698948(arg1, &local_48, /* sret_x8= */ sret_x8);
            loc_16982e0: // loop header
            auto call_8_1 = operator_delete_array@plt(x20);
            x0 = (int64_t)(call_8_1);
            loc_16982e8: // loop header
            return x0;
        }
        auto v11_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)))) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(v11_1);
        if (((int32_t)(x9)) >= 1) {
            local_8 = (int64_t)(x9);
            x2 = 0;
            x3 = 0;
            x4 = 0;
            x5 = 0;
            x6 = 0;
            x7 = 0;
            x10 = 0;
            x11 = 0;
            x20 = 0;
            x21 = 0;
            x23 = 0;
            x24 = (int64_t)(((int32_t)(x9)));
            x25 = 0;
            x26 = 0;
            x27 = 0;
            x28 = 0;
            if (0 >= ((int64_t)(int32_t)(((int32_t)x8)))) {
                loc_169838c: // loop header
                local_3c = 0;
            } else {
                loc_16983a8:
                local_3c = (int64_t)(((int32_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x10)) + (x28 << 1)))));
            }
            if (x28 < *(int32_t*)((char*)(x22) + 0x18)) {
                local_38 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + (x28 << 1)))));
            } else {
                local_38 = 0;
            }
            x19 = (int64_t)(((int32_t)(x10)));
            if (x28 > x19) {
                local_2c = (int64_t)(((int32_t)x26));
                x24 = (int64_t)((x19 << 32));
                x26 = (int64_t)((x19 << 1));
                do {
                    if (x19 >= ((int64_t)(int32_t)(((int32_t)x23)))) {
                        if (((int32_t)x23) != 0) {
                            auto v23_1 = (((uint64_t)((((int32_t)((((int32_t)x23) << 1))) + ((int32_t)((((int32_t)x23) << 1))))) < (uint64_t)(0)) ? (((int32_t)((((int32_t)x23) << 1))) + ((int32_t)((((int32_t)x23) << 1)))) : (~0));
                            auto call_23_2 = operator_new_array@plt(v23_1);
                            x20 = (int64_t)(call_23_2);
                            x23 = (int64_t)((((int32_t)x23) << 1));
                            if (x19 >= 1) {
                                memcpy@plt(x20, x21, x26);
                            }
                            if (x27 == 0) goto loc_1698470;
                            operator_delete_array@plt(x21);
                            goto loc_1698470;
                        }
                        auto call_27_1 = operator_new_array@plt(16);
                        x20 = (int64_t)(call_27_1);
                        if (x19 >= 1) {
                            memcpy@plt(x20, x25, x26);
                        }
                        if (x27 != 0) {
                            operator_delete_array@plt(x25);
                        }
                        x23 = 8;
                        loc_1698470:
                        x2 = (int64_t)(x20);
                        x3 = (int64_t)(x20);
                        x4 = (int64_t)(x20);
                        x5 = (int64_t)(x20);
                        x6 = (int64_t)(x20);
                        x7 = (int64_t)(x20);
                        x11 = (int64_t)(x20);
                        x21 = (int64_t)(x20);
                        x25 = (int64_t)(x20);
                        x27 = (int64_t)(x20);
                    }
                    *(uint16_t*)((char*)(x27) + x26) = 0;
                    x19 = (int64_t)((x19 + 1));
                    x24 = (int64_t)((x24 + 0x100000000));
                    x26 = (int64_t)((x26 + 2));
                } while (x19 < x28);
                x10 = (int64_t)(((int32_t)x19));
                x19 = (int64_t)(((int64_t)(x24) >> 32));
                x26 = (int64_t)(local_2c);
            }
            if (x19 > x28) {
                x19 = (int64_t)(((int32_t)(x28)));
            } else {
                if (((int32_t)x10) >= ((int32_t)x23)) {
                    x21 = (int64_t)(x10);
                    if (((int32_t)x23) != 0) {
                        auto v39_1 = (((uint64_t)((((int32_t)((((int32_t)x23) << 1))) + ((int32_t)((((int32_t)x23) << 1))))) < (uint64_t)(0)) ? (((int32_t)((((int32_t)x23) << 1))) + ((int32_t)((((int32_t)x23) << 1)))) : (~0));
                        auto call_39_2 = operator_new_array@plt(v39_1);
                        x10 = (int64_t)(x21);
                        x20 = (int64_t)(call_39_2);
                        x23 = (int64_t)((((int32_t)x23) << 1));
                        x25 = (int64_t)(x7);
                        if (((int32_t)(x10)) >= 1) {
                            memcpy@plt(x20, x25, (x19 << 1));
                            x10 = (int64_t)(x21);
                        }
                        if (x27 == 0) goto loc_169857c;
                        operator_delete_array@plt(x25);
                        x10 = (int64_t)(x21);
                        goto loc_169857c;
                    }
                    auto call_43_1 = operator_new_array@plt(16);
                    x10 = (int64_t)(x21);
                    x20 = (int64_t)(call_43_1);
                    x23 = (int64_t)(x11);
                    if (((int32_t)(x10)) >= 1) {
                        memcpy@plt(x20, x23, (x19 << 1));
                        x10 = (int64_t)(x21);
                    }
                    if (x27 != 0) {
                        operator_delete_array@plt(x23);
                        x10 = (int64_t)(x21);
                    }
                    x23 = 8;
                    loc_169857c:
                    x2 = (int64_t)(x20);
                    x3 = (int64_t)(x20);
                    x4 = (int64_t)(x20);
                    x5 = (int64_t)(x20);
                    x6 = (int64_t)(x20);
                    x7 = (int64_t)(x20);
                    x11 = (int64_t)(x20);
                    x21 = (int64_t)(x20);
                    x25 = (int64_t)(x20);
                    x27 = (int64_t)(x20);
                }
                x10 = (int64_t)((((int32_t)x10) + 1));
            }
            *(uint16_t*)((char*)(x27) + (x19 << 1)) = ((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)(local_3c))))) + ((int32_t)(local_38)))));
            x26 = (int64_t)((((int32_t)((((int32_t)x26) + ((int32_t)(local_3c))))) + ((int32_t)(local_38))));
            x28 = (int64_t)((x28 + 1));
            if (x28 < x24) goto loc_1698394;
            if (((int32_t)x26) < 65536) goto loc_1698784;
            x9 = (int64_t)(local_8);
            x25 = (int64_t)(local_10);
            if (((int32_t)x10) >= ((int32_t)(x9))) goto loc_1698794;
            x19 = (int64_t)((((int64_t)((uint64_t)(x10) << 32)) >> 31));
            x21 = (int64_t)(((int32_t)(x10)));
            x22 = (int64_t)(((int32_t)(x9)));
            do {
                if (x21 >= ((int64_t)(int32_t)(((int32_t)x23)))) {
                    if (((int32_t)x23) != 0) {
                        auto v56_1 = (((uint64_t)((((int32_t)((((int32_t)x23) << 1))) + ((int32_t)((((int32_t)x23) << 1))))) < (uint64_t)(0)) ? (((int32_t)((((int32_t)x23) << 1))) + ((int32_t)((((int32_t)x23) << 1)))) : (~0));
                        auto call_56_2 = operator_new_array@plt(v56_1);
                        x20 = (int64_t)(call_56_2);
                        x23 = (int64_t)((((int32_t)x23) << 1));
                        x28 = (int64_t)(x5);
                        if (x21 >= 1) {
                            memcpy@plt(x20, x28, x19);
                        }
                        if (x27 == 0) goto loc_1698674;
                        operator_delete_array@plt(x28);
                        goto loc_1698674;
                    }
                    auto call_60_1 = operator_new_array@plt(16);
                    x20 = (int64_t)(call_60_1);
                    x23 = (int64_t)(x6);
                    if (x21 >= 1) {
                        memcpy@plt(x20, x23, x19);
                    }
                    if (x27 != 0) {
                        operator_delete_array@plt(x23);
                    }
                    x23 = 8;
                    loc_1698674:
                    x2 = (int64_t)(x20);
                    x3 = (int64_t)(x20);
                    x4 = (int64_t)(x20);
                    x5 = (int64_t)(x20);
                    x6 = (int64_t)(x20);
                    x27 = (int64_t)(x20);
                }
                *(uint16_t*)((char*)(x27) + x19) = 0;
                x19 = (int64_t)((x19 + 2));
                x21 = (int64_t)((x21 + 1));
            } while (x21 < x22);
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(((int32_t)x21));
            if (((int32_t)(x10)) > ((int32_t)(x9))) goto loc_16987a0;
            loc_16986b8: // loop header
            if (((int32_t)x10) < ((int32_t)x23)) goto loc_1698800;
            x21 = (int64_t)(x10);
            if (((int32_t)x23) == 0) goto loc_16987ac;
            auto v70_1 = (((uint64_t)((((int32_t)((((int32_t)x23) << 1))) + ((int32_t)((((int32_t)x23) << 1))))) < (uint64_t)(0)) ? (((int32_t)((((int32_t)x23) << 1))) + ((int32_t)((((int32_t)x23) << 1)))) : (~0));
            auto call_70_2 = operator_new_array@plt(v70_1);
            x10 = (int64_t)(x21);
            x20 = (int64_t)(call_70_2);
            x22 = (int64_t)(x3);
            x23 = (int64_t)((((int32_t)x23) << 1));
            if (((int32_t)(x10)) >= 1) {
                memcpy@plt(x20, x22, (((int64_t)((uint64_t)(x10) << 32)) >> 31));
                x10 = (int64_t)(x21);
            }
            if (x27 == 0) goto loc_16987f4;
            operator_delete_array@plt(x22);
            x10 = (int64_t)(x21);
            goto loc_16987f4;
        }
        x10 = 0;
        x20 = 0;
        x21 = 0;
        x23 = 0;
        x27 = 0;
        loc_1698734: // loop header
        auto v75_1 = (((uint64_t)((((int32_t)(x23)) + ((int32_t)(x23)))) < (uint64_t)(0)) ? (((int32_t)(x23)) + ((int32_t)(x23))) : (~0));
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        *(int32_t*)((char*)(x25) + 0x18) = ((int32_t)x10);
        *(int32_t*)((char*)(x25) + 0x1c) = ((int32_t)x23);
        *(int64_t*)(x25) = &vtable_BigInt;
        auto call_75_2 = operator_new_array@plt(v75_1);
        *(int64_t*)((char*)(x25) + 0x10) = call_75_2;
        x0 = (int64_t)(call_75_2);
        x22 = (int64_t)(x10);
        if (((int32_t)(x22)) >= 1) {
            auto call_76_1 = memcpy@plt(x0, x21, (((int64_t)((uint64_t)(x22) << 32)) >> 31));
            x0 = (int64_t)(call_76_1);
        }
        *(uint8_t*)((char*)(x25) + 0x8) = 0;
        if (x27 != 0) goto loc_16982e0;
        goto loc_16982e8;
        loc_1698394: // loop header
        x26 = (int64_t)(((int32_t)(((int32_t)x26)) >> 16));
        if (x28 >= ((int64_t)(int32_t)(((int32_t)(*(int32_t*)((char*)(local_30) + 0x18)))))) goto loc_169838c;
        goto loc_16983a8;
        loc_1698784:
        x21 = (int64_t)(x2);
        goto loc_1698734;
        loc_1698794:
        if (((int32_t)x10) <= ((int32_t)x9)) goto loc_16986b8;
        loc_16987a0:
        x8 = (int64_t)(((int32_t)x10));
        x10 = (int64_t)(((int32_t)x9));
        loc_1698804:
        *(uint16_t*)((char*)(x27) + (((int64_t)(int32_t)(((int32_t)x10))) << 1)) = ((int32_t)(((uint32_t)(((int32_t)x26)) >> 16)));
        x10 = (int64_t)(((int32_t)x8));
        x21 = (int64_t)(x2);
        goto loc_1698734;
        loc_16987ac:
        auto call_82_1 = operator_new_array@plt(16);
        x10 = (int64_t)(x21);
        x20 = (int64_t)(call_82_1);
        x22 = (int64_t)(x4);
        if (((int32_t)(x10)) >= 1) {
            memcpy@plt(x20, x22, (((int64_t)((uint64_t)(x10) << 32)) >> 31));
            x10 = (int64_t)(x21);
        }
        if (x27 != 0) {
            operator_delete_array@plt(x22);
            x10 = (int64_t)(x21);
        }
        x23 = 8;
        loc_16987f4:
        x2 = (int64_t)(x20);
        x27 = (int64_t)(x20);
        loc_1698800:
        x8 = (int64_t)((((int32_t)x10) + 1));
        goto loc_1698804;
        // 0x16981dc..0x1698854: 414 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 98 basic blocks (3 unwind)
    }

    // helper @ 0x16991b0 (316 bytes, 79 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16991b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_BigInt);
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))));
        auto v0_1 = (((uint64_t)((*(int32_t*)((char*)(arg0) + 0x1c) + *(int32_t*)((char*)(arg0) + 0x1c))) < (uint64_t)(0)) ? (*(int32_t*)((char*)(arg0) + 0x1c) + *(int32_t*)((char*)(arg0) + 0x1c)) : (~0));
        auto call_0_2 = operator_new_array@plt(v0_1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(&vtable_BigInt);
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (((int32_t)(x23)) >= 1) {
            memcpy@plt(x0, *(int64_t*)((char*)(arg0) + 0x10), (x23 << 1));
        }
        local_10 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))));
        sub_1696f00(&local_8, ((int32_t)x20));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(local_20));
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(local_24));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x8 = (int64_t)(local_24);
        x23 = (int64_t)(local_20);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        }
        auto v4_1 = (((uint64_t)((((int32_t)(x8)) + ((int32_t)(x8)))) < (uint64_t)(0)) ? (((int32_t)(x8)) + ((int32_t)(x8))) : (~0));
        auto call_4_2 = operator_new_array@plt(v4_1);
        *(int64_t*)((char*)(arg0) + 0x10) = call_4_2;
        x0 = (int64_t)(call_4_2);
        if (((int32_t)x23) >= 1) {
            memcpy@plt(x0, x20, (((int64_t)((uint64_t)(x23) << 32)) >> 31));
        } else {
        }
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(local_10));
        local_8 = (int64_t)((x22 + 16));
        if (x20 != 0) {
            operator_delete_array@plt(x20);
        }
        return arg0;
        // 0x16991b0..0x16992ec: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x169962c (372 bytes, 93 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169962c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_BigInt;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)))) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        x0 = (int64_t)(arg0);
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        x11 = (int64_t)(v0_1);
        if (((int32_t)(x11)) >= 1) {
            x8 = 0;
            x9 = 0;
            x23 = 0;
            x24 = (int64_t)(((int32_t)(x11)));
            if (0 >= ((int64_t)(int32_t)(((int32_t)x10)))) {
            } else {
                loc_16996a8:
                x25 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (x23 << 1)));
                goto loc_16996b8;
            }
            loc_16996b4:
            x25 = 0;
            loc_16996b8:
            if (x23 < *(int32_t*)((char*)(arg1) + 0x18)) {
                x26 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) + (x23 << 1)));
            } else {
                x26 = 0;
            }
            x10 = (int64_t)(((int32_t)(x9)));
            if (x23 > x10) {
                do {
                    if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x1c)))) {
                        auto call_11_1 = sub_169669c(sret_x8);
                        x0 = (int64_t)(call_11_1);
                        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
                        x9 = (int64_t)(*(int32_t*)((char*)(sret_x8) + 0x18));
                    }
                    *(int32_t*)((char*)(sret_x8) + 0x18) = ((int32_t)((((int32_t)x9) + 1)));
                    *(uint16_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x9))) << 1)) = 0;
                    int64_t prev_x9_12 = x9;
                    x9 = (int64_t)((((int32_t)x9) + 1));
                    x10 = (int64_t)(((int32_t)((((int32_t)prev_x9_12) + 1))));
                } while (x23 > ((int32_t)(x9)));
            }
            if (x10 > x23) {
                x10 = (int64_t)(((int32_t)x23));
            } else {
                if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x1c)))) {
                    auto call_16_1 = sub_169669c(sret_x8);
                    x0 = (int64_t)(call_16_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
                    x9 = (int64_t)(*(int32_t*)((char*)(sret_x8) + 0x18));
                }
                *(int32_t*)((char*)(sret_x8) + 0x18) = ((int32_t)((((int32_t)x9) + 1)));
                int64_t prev_x9_17 = x9;
                x9 = (int64_t)((((int32_t)x9) + 1));
                x10 = (int64_t)(((int32_t)prev_x9_17));
            }
            *(uint16_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x10))) << 1)) = ((int32_t)((((int32_t)x26) | ((int32_t)x25))));
            x23 = (int64_t)((x23 + 1));
            if (x23 < x24) goto loc_169969c;
        }
        return x0;
        loc_169969c: // loop header
        if (x23 >= ((int64_t)(int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)))))) goto loc_16996b4;
        goto loc_16996a8;
        // 0x169962c..0x16997a0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x169b180 (1352 bytes, 338 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169b180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0;
        *(int64_t*)(sret_x8) = &vtable_BigInt;
        auto call_0_1 = operator_new_array@plt(16);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(uint8_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int32_t*)(call_0_1) = 1;
        *(double*)((char*)(sret_x8) + 0x18) = 1.6975966328e-313;
        local_b0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        local_b4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))));
        auto v0_2 = (((uint64_t)((*(int32_t*)((char*)(arg0) + 0x1c) + *(int32_t*)((char*)(arg0) + 0x1c))) < (uint64_t)(0)) ? (*(int32_t*)((char*)(arg0) + 0x1c) + *(int32_t*)((char*)(arg0) + 0x1c)) : (~0));
        auto call_0_3 = operator_new_array@plt(v0_2);
        x20 = (int64_t)(call_0_3);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(arg0);
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        x27 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x18))) >= 1) {
            memcpy@plt(x20, *(int64_t*)((char*)(arg0) + 0x10), (x26 << 1));
        }
        local_78 = (int64_t)(&vtable_BigInt);
        local_88 = 0;
        local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))));
        local_90 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))));
        auto v2_1 = (((uint64_t)((*(int32_t*)((char*)(arg1) + 0x1c) + *(int32_t*)((char*)(arg1) + 0x1c))) < (uint64_t)(0)) ? (*(int32_t*)((char*)(arg1) + 0x1c) + *(int32_t*)((char*)(arg1) + 0x1c)) : (~0));
        auto call_2_2 = operator_new_array@plt(v2_1);
        local_88 = (int64_t)(call_2_2);
        x0 = (int64_t)(call_2_2);
        x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
        if (((int32_t)(x24)) >= 1) {
            memcpy@plt(x0, *(int64_t*)((char*)(arg1) + 0x10), (x24 << 1));
            local_80 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))));
            x8 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x8));
        } else {
            local_80 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))));
            x8 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x8));
            if (((int32_t)x24) == 0) goto loc_169b4e0;
        }
        if (((int32_t)x24) >= 1) {
            if (((int32_t)x8) == 0) {
                x23 = (int64_t)(x22);
                x26 = (int64_t)(&vtable_BigInt);
                x27 = (int64_t)(((char*)(&local_58) + 16));
                x28 = (int64_t)(((char*)(&local_b8) + 16));
                do {
                    if ((((int32_t)(*(uint8_t*)(local_88))) & 1) == 0) {
                        x25 = (int64_t)(x23);
                    } else {
                        sub_1697a68(sret_x8, &local_98, /* sret_x8= */ &local_38);
                        local_b8 = (int64_t)(&vtable_BigInt);
                        local_c0 = 0;
                        *(int64_t*)(x28) = 0;
                        *(int64_t*)((char*)(x28) + 0x8) = 0;
                        local_60 = 0;
                        *(int64_t*)(x27) = 0;
                        *(int64_t*)((char*)(x27) + 0x8) = 0;
                        sub_169696c(&local_38, arg2, &local_b8, &local_58);
                        local_b8 = (int64_t)(&vtable_BigInt);
                        x0 = (int64_t)(local_c8);
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        *(int32_t*)((char*)(sret_x8) + 0x18) = ((int32_t)(local_70));
                        *(int32_t*)((char*)(sret_x8) + 0x1c) = ((int32_t)(local_74));
                        x24 = (int64_t)(local_70);
                        x25 = (int64_t)(local_74);
                        if (x22 != 0) {
                            operator_delete_array@plt(x22);
                        }
                        auto call_14_1 = operator_new_array@plt((((uint64_t)((x25 + x25)) < (uint64_t)(0)) ? (x25 + x25) : (~0)));
                        *(int64_t*)((char*)(sret_x8) + 0x10) = call_14_1;
                        x25 = (int64_t)(call_14_1);
                        if (((int32_t)x24) >= 1) {
                            memcpy@plt(x25, x22, (x24 << 1));
                        } else {
                        }
                        *(uint8_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(local_60));
                        if (x22 != 0) {
                            operator_delete_array@plt(x22);
                        }
                        x0 = (int64_t)(local_48);
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                        x22 = (int64_t)(x25);
                    }
                    sub_16991b0(&local_78, 1);
                    sub_1697a68(&local_98, &local_98, /* sret_x8= */ &local_18);
                    local_b8 = (int64_t)(x26);
                    local_c0 = 0;
                    *(int64_t*)(x28) = 0;
                    *(int64_t*)((char*)(x28) + 0x8) = 0;
                    local_60 = 0;
                    *(int64_t*)(x27) = 0;
                    *(int64_t*)((char*)(x27) + 0x8) = 0;
                    sub_169696c(&local_18, arg2, &local_b8, &local_58);
                    local_b8 = (int64_t)(&vtable_BigInt);
                    x0 = (int64_t)(local_c8);
                    if (x0 != 0) {
                        operator_delete_array@plt(x0);
                    }
                    local_b0 = (int64_t)(((int32_t)(local_70)));
                    local_b4 = (int64_t)(((int32_t)(local_74)));
                    operator_delete_array@plt(x20);
                    auto call_24_2 = operator_new_array@plt((((uint64_t)((local_74 + local_74)) < (uint64_t)(0)) ? (local_74 + local_74) : (~0)));
                    x23 = (int64_t)(local_70);
                    x24 = (int64_t)(call_24_2);
                    if (((int32_t)(x23)) >= 1) {
                        memcpy@plt(x24, x20, (x23 << 1));
                    } else {
                    }
                    local_a0 = (int64_t)(((int32_t)(local_60)));
                    if (x20 != 0) {
                        operator_delete_array@plt(x20);
                    }
                    x0 = (int64_t)(local_28);
                    if (x0 != 0) {
                        operator_delete_array@plt(x0);
                    }
                    x8 = (int64_t)(local_90);
                    if (((int32_t)(x8)) == 0) goto loc_169b4c0;
                    if (((int32_t)x8) < 1) goto loc_169b4c0;
                    x20 = (int64_t)(x24);
                    x23 = (int64_t)(x25);
                } while (((int32_t)(local_80)) == 0);
                goto loc_169b4c0;
            }
        }
        x24 = (int64_t)(x20);
        loc_169b4c0:
        local_78 = (int64_t)(&vtable_BigInt);
        x0 = (int64_t)(local_88);
        if (x0 == 0) {
        } else {
            loc_169b4f4:
            operator_delete_array@plt(x0);
        }
        auto call_40_1 = operator_delete_array@plt(x24);
        x0 = (int64_t)(call_40_1);
        return x0;
        loc_169b4e0:
        local_78 = (int64_t)(&vtable_BigInt);
        x24 = (int64_t)(x20);
        goto loc_169b4f4;
        // 0x169b180..0x169b6c8: 338 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 40 stack-frame save/restore/adjust; 73 basic blocks (8 unwind)
    }

    // helper @ 0x169c3e8 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169c3e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_30 = 0;
        sub_1694b9c(&local_30);
        sub_1694bb0(&local_30, arg0, ((int32_t)(((int32_t)(arg1)))));
        sub_16956b0(&local_20, &local_30);
        sub_1695c74(sret_x8);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(&local_20);
        x22 = 0;
        do {
            sub_1696078(sret_x8, 8);
            sub_1695c90(sp, *(uint8_t*)((char*)(x21) + x22));
            sub_16964d0(sret_x8, sp);
            BigInt_vfunc_0_0x16965c4(sp);
            bool cond_1 = ((uint64_t)(x22) < (uint64_t)(15));
            x22 = (int64_t)((x22 + 1));
        } while (cond_1);
        auto v2_1 = ((((int32_t)((((int32_t)x20) + 3))) < 0) ? ((int32_t)((((int32_t)x20) + 6))) : ((int32_t)((((int32_t)x20) + 3))));
        x8 = (int64_t)(v2_1);
        if (((int32_t)x20) >= 129) {
            x21 = 0;
            x22 = (int64_t)((((int32_t)(((int32_t)(((int32_t)x8)) >> 2))) - 32));
            do {
                sub_1696078(sret_x8, 4);
                sub_1695c90(sp, (((int32_t)x21) & 15));
                sub_16964d0(sret_x8, sp);
                BigInt_vfunc_0_0x16965c4(sp);
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x21)) < ((int32_t)x22));
        }
        auto call_5_1 = sub_1696790(sret_x8);
        auto call_5_2 = sub_1696f00(sret_x8, (((int32_t)(call_5_1)) - ((int32_t)x20)));
        x0 = (int64_t)(call_5_2);
        return x0;
        // 0x169c3e8..0x169c55c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (4 unwind)
    }

    // helper @ 0x16b1d8c (584 bytes, 146 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b1d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(0x25999a8));
        x21 = (int64_t)(call_0_1);
        x25 = 0x25999a8;
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(0x25999a8))) + 0x88));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_16b1e24;
                goto loc_16b1e34;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_16b1e24:
            memcpy@plt(x22, arg0, x21);
            loc_16b1e34:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto vcall_6_1 = ((auto(*)(...))(x26))(x20, &local_20);
            x20 = (int64_t)(vcall_6_1);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (x20 == 0) {
                ((RtObject*)(*(int64_t*)(x25)))->vfunc_7(/* sret_x8= */ &local_8);
                auto call_9_2 = strlen@plt(arg0);
                auto call_9_3 = sub_60fb50(&local_8, arg0, call_9_2);
                local_30 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_9_3);
                *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
                *(int64_t*)(call_9_3) = 0;
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                auto vcall_11_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_17(&local_20);
                x20 = (int64_t)(vcall_11_1);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (x20 == 0) goto loc_16b1f60;
            }
            auto vcall_14_1 = x20->vfunc_5();
            x20->vfunc_8();
            if ((((int32_t)(((int32_t)(vcall_14_1)))) & 1) != 0) {
                auto call_15_1 = operator_new@plt(56);
                *(int64_t*)((char*)(call_15_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
                *(int64_t*)(call_15_1) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = x20;
                *(int64_t*)((char*)(call_15_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
                auto vcall_15_2 = x20->vfunc_7();
                *(int64_t*)((char*)(call_15_1) + 0x20) = vcall_15_2;
                auto vcall_15_3 = x20->vfunc_6();
                *(int64_t*)((char*)(call_15_1) + 0x18) = vcall_15_3;
                *(uint8_t*)((char*)(call_15_1) + 0x30) = 0;
                x19 = (int64_t)(call_15_1);
            } else {
                x20->vfunc_1();
                loc_16b1f60:
                x19 = 0;
            }
            return x19;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x16b1d8c..0x16b1fd4: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x172defc (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172defc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_PropertiesParser;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        return;
        // 0x172defc..0x172df1c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x172fb3c (860 bytes, 215 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172fb3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_1753b20(*(int64_t*)((char*)(arg0) + 0x10));
        if (((call_0_1) & 1) == 0) {
            x20 = (int64_t)(((char*)(&local_40) + 8));
            x21 = (int64_t)("P");
            x23 = (int64_t)(((char*)(&local_40) + 36));
            x24 = (int64_t)(((char*)(&local_40) + 112));
            x25 = (int64_t)(((char*)(&local_40) + 136));
            x27 = (int64_t)(((char*)(&local_40) + 176));
            loc_172fba8:
            *(int64_t*)(x24) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            memset@plt(x20, 0, 96);
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            auto vcall_3_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_10(&local_40);
            if (((vcall_3_2) & 1) != 0) {
                x8 = (int64_t)(local_40);
                if (((int32_t)(x8)) != 1) {
                    if (((int32_t)x8) != 3) goto loc_172fba0;
                    goto loc_172fc50;
                }
                x8 = (int64_t)(local_68);
                x9 = (int64_t)(((uint64_t)(local_60) >> 1));
                x10 = (int64_t)((((int32_t)(local_60)) & 1));
                if (((x10 == 0) ? x9 : x8) == 10) {
                    auto call_8_1 = wmemcmp@plt(((((int32_t)x10) == 0) ? x23 : local_70), x21, 10);
                    if (((int32_t)(call_8_1)) == 0) {
                        auto call_9_1 = sub_172e998(arg0);
                        if (((call_9_1) & 1) != 0) goto loc_172fba0;
                        goto loc_172fd88;
                    }
                    x8 = (int64_t)(local_68);
                    x9 = (int64_t)(((uint64_t)(local_60) >> 1));
                    x10 = (int64_t)((((int32_t)(local_60)) & 1));
                }
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                sub_8b6794(&local_8, "I", 17, (((((int32_t)x10) == 0) ? x9 : x8) + 17));
                sub_5b7308(&local_8, ((((local_60) & 1) == 0) ? x23 : local_70), ((((int32_t)x10) == 0) ? x9 : x8));
                auto call_13_3 = sub_5b7308(&local_8, "'", 1);
                local_30 = (int64_t)(*(int64_t*)((char*)(call_13_3) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_13_3);
                *(int64_t*)(call_13_3) = 0;
                *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_13_3) + 0x10) = 0;
                sub_172df1c(arg0, &local_20);
                loc_172fd68:
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
            }
            loc_172fd88:
            sub_172e464(&local_40);
        }
        auto call_19_1 = sub_1753b20(*(int64_t*)((char*)(arg0) + 0x10));
        if (((call_19_1) & 1) != 0) {
            sub_1753b28(*(int64_t*)((char*)(arg0) + 0x10), /* sret_x8= */ &local_40);
            sub_172df1c(arg0, &local_40);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x0 != 0) {
            x0->vfunc_1();
        }
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) == 0));
        return x0;
        loc_172fba0: // loop header
        sub_172e464(&local_40);
        goto loc_172fba8;
        loc_172fc50:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_8b6794(&local_8, "E", 22, (((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68) + 22));
        sub_5b7308(&local_8, ((((local_60) & 1) == 0) ? x23 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
        auto call_11_3 = sub_5b7308(&local_8, "'", 1);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_11_3) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_11_3);
        *(int64_t*)(call_11_3) = 0;
        *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_11_3) + 0x10) = 0;
        sub_172df1c(arg0, &local_20);
        goto loc_172fd68;
        // 0x172fb3c..0x172fe98: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x172fe98 (208 bytes, 52 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172fe98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(144);
        sub_1751410();
        *(int64_t*)((char*)(arg0) + 0x10) = call_0_1;
        sub_153c680(arg1, /* sret_x8= */ sp);
        call_0_1->vfunc_6(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_172fb3c(arg0);
        x0 = (int64_t)(call_2_1);
        return (((int32_t)x0) & 1);
        // 0x172fe98..0x172ff68: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x172ffd0 (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172ffd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x18)))) & 1) == 0) {
            *(int64_t*)((char*)(x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x8) = *(__int128*)(x9);
            return *(__int128*)(x9);
        }
        return sub_5b5b84(x8, *(int64_t*)((char*)(x0) + 0x28), *(int64_t*)((char*)(x0) + 0x20));
        // 0x172ffd0..0x1730004: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1751410 (76 bytes, 19 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1751410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1549694(arg0);
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(uint8_t*)((char*)(arg0) + 0x75) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_XMLParser;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        return call_0_1;
        // 0x1751410..0x175145c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (123 slots of 0x24e0f40) ---
    //   [0] 0x165b078  own implementation (rendered above); introduced by Sexy::SexyAppBase; deleting destructor (calls operator delete)
    //   [1] 0x165b168  own implementation (rendered above); introduced by Sexy::SexyAppBase; deleting destructor (calls operator delete)
    //   [2] 0x5daf20  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [3] 0x5afa04  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [4] 0x6d0fd4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [5] 0x5afa10  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [6] 0x5afa14  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [7] 0x5afa18  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [8] 0x5afa1c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [9] 0x14e5218  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [10] 0x14e5070  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [11] 0x14e5134  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [12] 0x14e52e0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [13] 0x165d8b8  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [14] 0x165d8bc  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [15] 0x14e4d84  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [16] 0x6d0fd8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [17] 0x14e6a08  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [18] 0x14e4d60  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [19] 0x14e52dc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [20] 0x165b5f8  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [21] 0x165b5f4  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [22] 0x14e2fa4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [23] 0x165d228  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [24] 0x14e866c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [25] 0x14e868c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [26] 0x14e8690  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [27] 0x6d0fdc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [28] 0x14e8564  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [29] 0x6d0fe0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [30] 0x6d0fe4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [31] 0x6d0fe8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [32] 0x6d0fec  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [33] 0x14e6a60  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [34] 0x14e6a64  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [35] 0x14e4f38  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [36] 0x14e4f48  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [37] 0x14e4f58  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [38] 0x14e4f68  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [39] 0x14e4f78  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [40] 0x14e4f88  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [41] 0x14e4f98  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [42] 0x14e3758  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [43] 0x165b898  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [44] 0x14e377c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [45] 0x14e3790  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [46] 0x165b8c8  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [47] 0x165c2cc  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [48] 0x14e4d64  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [49] 0x14e69c0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [50] 0x14e69d0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [51] 0x165bc90  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [52] 0x14e6a68  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [53] 0x14e5528  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [54] 0x165d71c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [55] 0x14e69f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [56] 0x14e69f8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [57] 0x14e69fc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [58] 0x14e8250  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [59] 0x14e81ec  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [60] 0x14e820c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [61] 0x14e8120  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [62] 0x14e8278  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [63] 0x14e81f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [64] 0x14e8214  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [65] 0x14e8130  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [66] 0x14e818c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [67] 0x6d0ff4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [68] 0x6d0ff8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [69] 0x14e37ac  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [70] 0x14e86f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [71] 0x14e87b4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [72] 0x14e8808  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [73] 0x14e5378  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [74] 0x14e5310  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [75] 0x14e52f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [76] 0x14e302c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [77] 0x14e30cc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [78] 0x14e3318  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [79] 0x14e3510  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [80] 0x14e3524  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [81] 0x14e312c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [82] 0x14e32ec  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [83] 0x14e3300  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [84] 0x14e3310  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [85] 0x14e353c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [86] 0x14e3540  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [87] 0x14e3544  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [88] 0x14e35b0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [89] 0x14e86e0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [90] 0x14e86d4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [91] 0x14e361c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [92] 0x14e36dc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [93] 0x6d0ffc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [94] 0x14e3738  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [95] 0x14e3748  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [96] 0x14e4ff4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [97] 0x14e5004  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [98] 0x14e5014  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [99] 0x14e505c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [100] 0x14e84f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [101] 0x14e5060  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [102] 0x14e5064  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [103] 0x14e501c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [104] 0x14e502c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [105] 0x14e503c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [106] 0x14e504c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [107] 0x165b8cc  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [108] 0x165d22c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [109] 0x14e5484  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [110] 0x14e5494  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [111] 0x14e2f94  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [112] 0x14e8568  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [113] 0x14e8570  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [114] 0x14e8578  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [115] 0x14e8580  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [116] 0x14e85b0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [117] 0x14e8604  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [118] 0x14e8658  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [119] 0x14e865c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [120] 0x14e86d0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [121] 0x14e86c8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [122] 0x165c96c  own implementation (rendered above); introduced by Sexy::SexyApp
};
