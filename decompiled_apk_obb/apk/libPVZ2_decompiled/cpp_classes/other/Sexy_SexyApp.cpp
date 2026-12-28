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
    // helper @ 0x73bc8c (280 bytes, 70 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73bc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_73bcd8:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_73bd4c;
                    loc_73bd18: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_73bd5c;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_73bd5c;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_73bd64;
                    goto loc_73bd70;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_73bd18;
            loc_73bd4c:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_73bd80;
            x20 = (int64_t)(x22);
            goto loc_73bcd4;
        }
        *(int64_t*)(arg1) = arg0;
        loc_73bd88:
        return x20;
        loc_73bcd4: // loop header
        x22 = (int64_t)(x8);
        goto loc_73bcd8;
        loc_73bd5c:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_73bd64:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_73bcd4;
        }
        loc_73bd70:
        *(int64_t*)(arg1) = x22;
        goto loc_73bd88;
        loc_73bd80:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_73bd88;
        // 0x73bc8c..0x73bda4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14cfe8c (48 bytes, 12 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfe8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(x8) = *(__int128*)(x0);
            return *(__int128*)(x0);
        }
        return sub_5b5b84(x8, *(int64_t*)((char*)(x0) + 0x10), *(int64_t*)((char*)(x0) + 0x8));
        // 0x14cfe8c..0x14cfebc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14d1b94 (716 bytes, 179 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d1b94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599878), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14d1bb0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599888), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1d60;
            loc_14d1bc0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2599898), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1da0;
            loc_14d1bd0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25998a8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1de0;
            loc_14d1be0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25998b8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14d1e20;
            loc_14d1bf0: // loop header
            *(int64_t*)(x1) = 0;
            x8 = (int64_t)(*(int32_t*)(x0));
            if (((int32_t)(x8)) != 0) {
                x9 = (int64_t)(*(int32_t*)(&g_data_0x2599870));
                x10 = (int64_t)(((((int32_t)x8) == ((int32_t)(*(int32_t*)(&g_data_0x2599870)))) ? (x0 + 4) : x0));
                x13 = (int64_t)(*(int32_t*)(((((int32_t)x8) == ((int32_t)(*(int32_t*)(&g_data_0x2599870)))) ? (x0 + 4) : x0)));
                if (((int32_t)(*(int32_t*)(((((int32_t)x8) == ((int32_t)(x9))) ? (x0 + 4) : x0)))) == 0) goto loc_14d1c64;
                x11 = (int64_t)(*(int32_t*)(&g_data_0x2599880));
                x12 = (int64_t)(*(int32_t*)(&g_data_0x2599890));
                d0 = (double)(0.0);
                d1 = (double)(10.0);
                do {
                    x14 = (int64_t)((((int32_t)x13) - ((int32_t)x11)));
                    if ((uint64_t)(x14) < (uint64_t)(0)) goto loc_14d1c88;
                    if ((uint64_t)(((int32_t)x13)) > (uint64_t)(((int32_t)x12))) goto loc_14d1c88;
                    *(double*)(x1) = ((d0 * d1) + ((double)((uint32_t)(((int32_t)x14)))));
                    int64_t prev_x10_10 = x10;
                    x10 = (int64_t)((x10 + 0x4));
                    x13 = (int64_t)(*(int32_t*)((prev_x10_10 + 0x4)));
                    d0 = (double)(((d0 * d1) + ((double)((uint32_t)(((int32_t)x14))))));
                } while (((int32_t)(*(int32_t*)(x10))) != 0);
                goto loc_14d1c68;
            }
            x0 = 0;
            loc_14d1c7c: // loop header
            return x0;
        }
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_31_1 = __cxa_guard_acquire@plt(g_data_0x2599878);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_31_1)))) == 0) goto loc_14d1bb0;
        *(int32_t*)(&g_data_0x2599870) = 45;
        __cxa_guard_release@plt(g_data_0x2599878);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1bb0;
        loc_14d1c64:
        d0 = (double)(0.0);
        loc_14d1c68: // loop header
        if (((int32_t)x8) == ((int32_t)x9)) {
            *(double*)(x1) = (-d0);
        }
        x0 = 1;
        goto loc_14d1c7c;
        loc_14d1c88:
        if (((int32_t)x13) == ((int32_t)(*(int32_t*)(&g_data_0x25998a0)))) {
            x14 = (int64_t)(*(int32_t*)((char*)(x10) + 0x4));
            if (((int32_t)(x14)) == 0) goto loc_14d1c68;
            x13 = 8;
            d2 = (double)(0.1);
            do {
                x15 = (int64_t)((((int32_t)x14) - ((int32_t)x11)));
                if ((uint64_t)(x15) < (uint64_t)(0)) goto loc_14d1cfc;
                if ((uint64_t)(((int32_t)x14)) > (uint64_t)(((int32_t)x12))) goto loc_14d1cfc;
                *(double*)(x1) = (d0 + (d2 * ((double)((uint32_t)(((int32_t)x15))))));
                bool cond_23 = (((int32_t)(*(int32_t*)((char*)(x10) + x13))) != 0);
                int64_t prev_x13_23 = x13;
                x13 = (int64_t)((x13 + 4));
                x14 = (int64_t)(*(int32_t*)((char*)(x10) + prev_x13_23));
                d0 = (double)((d0 + (d2 * ((double)((uint32_t)(((int32_t)x15)))))));
                d2 = (double)((d2 / d1));
            } while (cond_23);
            goto loc_14d1c68;
        }
        if (((int32_t)x13) == ((int32_t)(*(int32_t*)(&g_data_0x25998b0)))) {
            if (((int32_t)(*(int32_t*)((char*)(x10) + 0x4))) == 0) {
                goto loc_14d1c68;
            }
        }
        loc_14d1d14:
        *(int64_t*)(x1) = 0;
        x0 = 0;
        goto loc_14d1c7c;
        loc_14d1cfc:
        if (((int32_t)x14) == ((int32_t)(*(int32_t*)(&g_data_0x25998b0)))) {
            if (((int32_t)(*(int32_t*)((char*)(x10) + x13))) == 0) goto loc_14d1c68;
        }
        goto loc_14d1d14;
        loc_14d1d60:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_33_1 = __cxa_guard_acquire@plt(g_data_0x2599888);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_33_1)))) == 0) goto loc_14d1bc0;
        *(int32_t*)(&g_data_0x2599880) = 48;
        __cxa_guard_release@plt(g_data_0x2599888);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1bc0;
        loc_14d1da0:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_35_1 = __cxa_guard_acquire@plt(g_data_0x2599898);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_35_1)))) == 0) goto loc_14d1bd0;
        *(int32_t*)(&g_data_0x2599890) = 57;
        __cxa_guard_release@plt(g_data_0x2599898);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1bd0;
        loc_14d1de0:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_37_1 = __cxa_guard_acquire@plt(g_data_0x25998a8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_37_1)))) == 0) goto loc_14d1be0;
        *(int32_t*)(&g_data_0x25998a0) = 46;
        __cxa_guard_release@plt(g_data_0x25998a8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1be0;
        loc_14d1e20:
        local_0 = (int64_t)(x1);
        local_8 = (int64_t)(x0);
        auto call_39_1 = __cxa_guard_acquire@plt(g_data_0x25998b8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        if (((int32_t)(((int32_t)(call_39_1)))) == 0) goto loc_14d1bf0;
        *(int32_t*)(&g_data_0x25998b0) = 102;
        __cxa_guard_release@plt(g_data_0x25998b8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(local_0);
        goto loc_14d1bf0;
        // 0x14d1b94..0x14d1e60: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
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

    // helper @ 0x14d79f0 (188 bytes, 47 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d79f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) == 0) goto loc_14d7a54;
            loc_14d7a2c: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            x21 = (int64_t)((*(int64_t*)((char*)(sret_x8) + 0x10) + (*(int64_t*)((char*)(sret_x8) + 0x8) << 2)));
            if (x20 != (x20 + (*(int64_t*)((char*)(sret_x8) + 0x8) << 2))) goto loc_14d7a6c;
            goto loc_14d7a80;
        }
        auto call_4_1 = sub_5b5b84(sret_x8, *(int64_t*)((char*)(x0) + 0x10), *(int64_t*)((char*)(x0) + 0x8));
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) != 0) goto loc_14d7a2c;
        loc_14d7a54:
        x20 = (int64_t)((sret_x8 + 4));
        x21 = (int64_t)(((sret_x8 + 4) + ((x8 << 1) & 0x1fc)));
        if (x20 != (x20 + ((x8 << 1) & 0x1fc))) {
            loc_14d7a6c: // loop header
            auto call_6_1 = towupper@plt(*(int32_t*)(x20));
            *(int32_t*)(x20) = ((int32_t)(call_6_1));
            x0 = (int64_t)(call_6_1);
            x20 = (int64_t)((x20 + 0x4));
            if (x21 != x20) goto loc_14d7a6c;
        }
        loc_14d7a80:
        return x0;
        // 0x14d79f0..0x14d7aac: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x14e2f8c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto sub_14e2f8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_3cc;
        // 0x14e2f8c..0x14e2f94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e3578 (56 bytes, 14 instructions, role=secondary_vtable, classCallers=5)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto ScaledApp_0x8_vfunc_2_0x14e3578(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((this - 8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) != 1001) {
            if (((int32_t)x2) != 1000) {
                return x0;
            }
            return x0->vfunc_2((((int32_t)x1) + 2000));
        }
        return x0->vfunc_2((((int32_t)x1) + 3000));
        // 0x14e3578..0x14e35b0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14e35e4 (56 bytes, 14 instructions, role=secondary_vtable, classCallers=5)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto ScaledApp_0x8_vfunc_3_0x14e35e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((this - 8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) != 1001) {
            if (((int32_t)x2) != 1000) {
                return x0;
            }
            return x0->vfunc_4((((int32_t)x1) + 2000));
        }
        return x0->vfunc_4((((int32_t)x1) + 3000));
        // 0x14e35e4..0x14e361c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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

    // helper @ 0x14e5f44 (864 bytes, 216 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e5f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_20 = 0;
        local_10 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14e6240;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_10 | 1));
                if (x22 != 0) goto loc_14e5ff0;
                goto loc_14e6000;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_14e5ff0:
            memcpy@plt(x24, x23, x22);
            loc_14e6000:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_38 = 0;
        local_28 = 0;
        x23 = (int64_t)(((char*)(&local_10) + 24));
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg2);
        } else {
            sub_5b5b84(x23, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
        }
        auto call_12_1 = sub_14e96e0((arg0 + 1872), &local_40, &local_10);
        x22 = (int64_t)(*(int64_t*)(call_12_1));
        x24 = (int64_t)((arg0 + 1872));
        x25 = (int64_t)(call_12_1);
        if (x22 != 0) {
            x23 = 0;
            if (((local_28) & 1) != 0) {
                loc_14e6068: // loop header
                operator_delete@plt(local_38);
            }
            loc_14e6070: // loop header
            if (((local_10) & 1) == 0) {
                if (((int32_t)x23) != 0) goto loc_14e60b8;
                goto loc_14e608c;
            }
            operator_delete@plt(local_20);
            if (((int32_t)x23) == 0) {
                loc_14e608c:
                x0 = (int64_t)((x22 + 56));
                if (x0 != arg2) {
                    auto v20_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                    sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v20_1);
                }
            }
            loc_14e60b8:
            local_40 = 0;
            auto call_21_1 = sub_14d0ec8((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), &local_40);
            x0 = (int64_t)(call_21_1);
            if (((x0) & 1) != 0) {
                sub_14cfe8c(arg2, /* sret_x8= */ &local_10);
                auto call_22_2 = sub_1730a44((arg0 + 2000), ((int32_t)(local_40)), &local_10, 0);
                x0 = (int64_t)(call_22_2);
                if (((local_10) & 1) != 0) {
                    auto call_23_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_23_1);
                }
            }
            return x0;
        }
        auto call_26_1 = operator_new@plt(80);
        *(int64_t*)((call_26_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_26_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_26_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_26_1 + 0x20));
        x22 = (int64_t)(call_26_1);
        if (((local_10) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_20;
            *(__int128*)(x0) = *(__int128*)(&local_10);
        } else {
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14e6248;
            x1 = (int64_t)(local_20);
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x22) + 0x20) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x22 + 33));
                if (x26 != 0) goto loc_14e61c4;
                goto loc_14e61d0;
            }
            local_0 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)(x1);
            auto call_32_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x28) = x26;
            *(int64_t*)((char*)(x22) + 0x30) = call_32_1;
            *(int64_t*)((char*)(x22) + 0x20) = (local_0 | 1);
            x1 = (int64_t)(local_8);
            x28 = (int64_t)(call_32_1);
            loc_14e61c4:
            memcpy@plt(x28, x1, x26);
            loc_14e61d0:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = 0;
        *(int64_t*)(x23) = 0;
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x48) = *(int64_t*)((char*)(x23) + 0x10);
        *(__int128*)((char*)(x22) + 0x38) = *(__int128*)(x23);
        *(int64_t*)((char*)(x22) + 0x10) = local_40;
        *(int64_t*)(x25) = x22;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x24)));
        if (x8 != 0) {
            *(int64_t*)(x24) = x8;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x758));
        *(int64_t*)((char*)(arg0) + 0x760) = (*(int64_t*)((char*)(arg0) + 0x760) + 1);
        x23 = 1;
        if (((local_28) & 1) != 0) goto loc_14e6068;
        goto loc_14e6070;
        loc_14e6240:
        throw_length_error_0x5ac64c(&local_10);
        loc_14e6248:
        throw_length_error_0x5ac64c();
        // 0x14e5f44..0x14e62a4: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 52 basic blocks (3 unwind)
    }

    // helper @ 0x14e62a4 (608 bytes, 152 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e62a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_10 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e64c4;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_14e634c;
                goto loc_14e635c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            x24 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
            loc_14e634c:
            memcpy@plt(x23, x22, x21);
            loc_14e635c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_28 = (int64_t)(((int32_t)((((int32_t)x20) & 1))));
        auto call_9_1 = sub_75c98c((arg0 + 1896), &local_8, &local_10);
        x0 = (int64_t)(call_9_1);
        int64_t prev_x20_9 = x20;
        x20 = (int64_t)(*(int64_t*)(call_9_1));
        x21 = (int64_t)((arg0 + 1896));
        x22 = (int64_t)(call_9_1);
        x28 = (int64_t)((((int32_t)prev_x20_9) & 1));
        if (*(int64_t*)(x0) != 0) {
            x19 = 0;
            if (((local_10) & 1) != 0) {
                loc_14e6394: // loop header
                auto call_11_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_11_1);
            }
            loc_14e639c: // loop header
            if (((int32_t)x19) == 0) {
                *(uint8_t*)((char*)(x20) + 0x38) = ((int32_t)x28);
            }
            return x0;
        }
        auto call_16_1 = operator_new@plt(64);
        *(int64_t*)((call_16_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_16_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_16_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_16_1 + 0x20));
        x20 = (int64_t)(call_16_1);
        if (((local_10) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_20;
            *(__int128*)(x0) = *(__int128*)(&local_10);
        } else {
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_14e64cc;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x20 + 33));
                if (x23 != 0) goto loc_14e6454;
                goto loc_14e6464;
            }
            auto call_22_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x23;
            *(int64_t*)((char*)(x20) + 0x30) = call_22_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_22_1);
            loc_14e6454:
            memcpy@plt(x25, x24, x23);
            loc_14e6464:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(uint8_t*)((char*)(x20) + 0x38) = ((int32_t)(local_28));
        *(int64_t*)((char*)(x20) + 0x10) = local_8;
        *(int64_t*)(x22) = x20;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
        if (x8 != 0) {
            *(int64_t*)(x21) = x8;
        } else {
        }
        auto call_28_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x770));
        *(int64_t*)((char*)(arg0) + 0x778) = (*(int64_t*)((char*)(arg0) + 0x778) + 1);
        x0 = (int64_t)(call_28_1);
        x19 = 1;
        if (((local_10) & 1) != 0) goto loc_14e6394;
        goto loc_14e639c;
        loc_14e64c4:
        throw_length_error_0x5ac64c(&local_10);
        loc_14e64cc:
        throw_length_error_0x5ac64c();
        // 0x14e62a4..0x14e6504: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x14e6504 (604 bytes, 151 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e6504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_10 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e6720;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_14e65ac;
                goto loc_14e65bc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            x24 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
            loc_14e65ac:
            memcpy@plt(x23, x22, x21);
            loc_14e65bc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_28 = (int64_t)(((int32_t)x19));
        auto call_9_1 = sub_5ad2bc((arg0 + 1920), &local_8, &local_10);
        x0 = (int64_t)(call_9_1);
        x21 = (int64_t)(*(int64_t*)(call_9_1));
        x22 = (int64_t)((arg0 + 1920));
        x23 = (int64_t)(call_9_1);
        if (*(int64_t*)(x0) != 0) {
            x20 = 0;
            if (((local_10) & 1) != 0) {
                loc_14e65f0: // loop header
                auto call_11_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_11_1);
            }
            loc_14e65f8: // loop header
            if (((int32_t)x20) == 0) {
                *(int32_t*)((char*)(x21) + 0x38) = ((int32_t)x19);
            }
            return x0;
        }
        auto call_16_1 = operator_new@plt(64);
        *(int64_t*)((call_16_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_16_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_16_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_16_1 + 0x20));
        x21 = (int64_t)(call_16_1);
        if (((local_10) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_20;
            *(__int128*)(x0) = *(__int128*)(&local_10);
        } else {
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_14e6728;
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x21) + 0x20) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x21 + 33));
                if (x24 != 0) goto loc_14e66b0;
                goto loc_14e66c0;
            }
            auto call_22_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x28) = x24;
            *(int64_t*)((char*)(x21) + 0x30) = call_22_1;
            *(int64_t*)((char*)(x21) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_22_1);
            loc_14e66b0:
            memcpy@plt(x26, x25, x24);
            loc_14e66c0:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int32_t*)((char*)(x21) + 0x38) = ((int32_t)(local_28));
        *(int64_t*)((char*)(x21) + 0x10) = local_8;
        *(int64_t*)(x23) = x21;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
        if (x8 != 0) {
            *(int64_t*)(x22) = x8;
        } else {
        }
        auto call_28_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x788));
        *(int64_t*)((char*)(arg0) + 0x790) = (*(int64_t*)((char*)(arg0) + 0x790) + 1);
        x0 = (int64_t)(call_28_1);
        x20 = 1;
        if (((local_10) & 1) != 0) goto loc_14e65f0;
        goto loc_14e65f8;
        loc_14e6720:
        throw_length_error_0x5ac64c(&local_10);
        loc_14e6728:
        throw_length_error_0x5ac64c();
        // 0x14e6504..0x14e6760: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x14e6760 (608 bytes, 152 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e6760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14e6980;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_14e680c;
                goto loc_14e681c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            x23 = (int64_t)(((x20 + 16) & 0xfffffffffffffff0));
            loc_14e680c:
            memcpy@plt(x22, x21, x20);
            loc_14e681c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_14e97f8((arg0 + 1944), &local_20, sp);
        x0 = (int64_t)(call_9_1);
        x20 = (int64_t)(*(int64_t*)(call_9_1));
        x21 = (int64_t)((arg0 + 1944));
        x22 = (int64_t)(call_9_1);
        if (*(int64_t*)(x0) != 0) {
            x19 = 0;
            if (((local_0) & 1) != 0) {
                loc_14e6850: // loop header
                auto call_11_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_11_1);
            }
            loc_14e6858: // loop header
            if (((int32_t)x19) == 0) {
                *(double*)((char*)(x20) + 0x38) = farg0;
            }
            return x0;
        }
        auto call_16_1 = operator_new@plt(64);
        *(int64_t*)((call_16_1 + 0x20)) = 0;
        *(int64_t*)((char*)((call_16_1 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((call_16_1 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((call_16_1 + 0x20));
        x20 = (int64_t)(call_16_1);
        if (((local_0) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_10;
            *(__int128*)(x0) = *(__int128*)(&local_0);
        } else {
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_14e6988;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x20 + 33));
                if (x23 != 0) goto loc_14e6914;
                goto loc_14e6924;
            }
            auto call_22_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x23;
            *(int64_t*)((char*)(x20) + 0x30) = call_22_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_22_1);
            loc_14e6914:
            memcpy@plt(x25, x24, x23);
            loc_14e6924:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x38) = local_18;
        *(int64_t*)((char*)(x20) + 0x10) = local_20;
        *(int64_t*)(x22) = x20;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
        if (x8 != 0) {
            *(int64_t*)(x21) = x8;
        } else {
        }
        auto call_28_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x7a0));
        *(int64_t*)((char*)(arg0) + 0x7a8) = (*(int64_t*)((char*)(arg0) + 0x7a8) + 1);
        x0 = (int64_t)(call_28_1);
        x19 = 1;
        if (((local_0) & 1) != 0) goto loc_14e6850;
        goto loc_14e6858;
        loc_14e6980:
        throw_length_error_0x5ac64c(sp);
        loc_14e6988:
        throw_length_error_0x5ac64c();
        // 0x14e6760..0x14e69c0: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x14e96e0 (280 bytes, 70 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e96e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_14e972c:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14e97a0;
                    loc_14e976c: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_14e97b0;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_14e97b0;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14e97b8;
                    goto loc_14e97c4;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_14e976c;
            loc_14e97a0:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_14e97d4;
            x20 = (int64_t)(x22);
            goto loc_14e9728;
        }
        *(int64_t*)(arg1) = arg0;
        loc_14e97dc:
        return x20;
        loc_14e9728: // loop header
        x22 = (int64_t)(x8);
        goto loc_14e972c;
        loc_14e97b0:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_14e97b8:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_14e9728;
        }
        loc_14e97c4:
        *(int64_t*)(arg1) = x22;
        goto loc_14e97dc;
        loc_14e97d4:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_14e97dc;
        // 0x14e96e0..0x14e97f8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14e97f8 (280 bytes, 70 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e97f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_14e9844:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14e98b8;
                    loc_14e9884: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_14e98c8;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_14e98c8;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14e98d0;
                    goto loc_14e98dc;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_14e9884;
            loc_14e98b8:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_14e98ec;
            x20 = (int64_t)(x22);
            goto loc_14e9840;
        }
        *(int64_t*)(arg1) = arg0;
        loc_14e98f4:
        return x20;
        loc_14e9840: // loop header
        x22 = (int64_t)(x8);
        goto loc_14e9844;
        loc_14e98c8:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_14e98d0:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_14e9840;
        }
        loc_14e98dc:
        *(int64_t*)(arg1) = x22;
        goto loc_14e98f4;
        loc_14e98ec:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_14e98f4;
        // 0x14e97f8..0x14e9910: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x153c680 (388 bytes, 97 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x153cca0 (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x24) = 0;
        return;
        // 0x153cca0..0x153cca8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153dd38 (128 bytes, 32 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x153fcfc (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153fcfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
        // 0x153fcfc..0x153fd0c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1549694 (48 bytes, 12 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1549694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x3a) = 0;
        *(uint16_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = g_data_0x15496c4;
        *(int64_t*)(arg0) = &vtable_Sexy_EncodingParser;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        return;
        // 0x1549694..0x15496c4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15496c4 (844 bytes, 211 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15496c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0;
        *(uint8_t*)(arg2) = 1;
        local_1c = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x19 = (int64_t)(arg2);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(arg1);
        x28 = 0x25a5ca8;
        if (x0 != 0) {
            if (*(int64_t*)(x22) != 0) {
                auto vcall_2_1 = x0->vfunc_8(&local_1c, 1, 1, x22);
                if (vcall_2_1 == 1) goto loc_1549790;
                loc_154974c: // loop header
                *(uint8_t*)(arg2) = 0;
                x0 = 0;
                goto loc_15499d8;
            }
        }
        auto v4_1 = (((uint64_t)((*(int64_t*)((char*)(x22) + 0x28) + 1)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) ? (*(int64_t*)((char*)(x22) + 0x20) - *(int64_t*)((char*)(x22) + 0x28)) : (0 + 1));
        memcpy@plt(&local_1c, (*(int64_t*)((char*)(x22) + 0x18) + *(int64_t*)((char*)(x22) + 0x28)), v4_1);
        *(int64_t*)((char*)(x22) + 0x28) = (v4_1 + *(int64_t*)((char*)(x22) + 0x28));
        if (v4_1 != 1) goto loc_154974c;
        loc_1549790:
        x26 = (int64_t)(local_1c);
        if ((((int32_t)(x26)) & (1ULL << 7)) == 0) {
            x8 = (int64_t)(((int32_t)x26));
            loc_154979c: // loop header
            x0 = 0;
            if (((int32_t)((((int32_t)x8) & 0xfffff800))) == 55296) goto loc_15499d8;
            if (((int32_t)((((int32_t)x8) & 0xfffffffe))) == 0xfffe) goto loc_15499d8;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x39))) == 0) goto loc_1549814;
            *(uint8_t*)((char*)(arg0) + 0x39) = 0;
            if (((int32_t)x8) != 65279) goto loc_1549814;
            auto call_11_1 = sub_15496c4(arg0, x25, x19);
            x0 = (int64_t)(call_11_1);
            goto loc_15499d8;
        }
        if ((((int32_t)((~((int32_t)x26)))) & 192) == 0) {
            local_20 = (int64_t)(((int32_t)x26));
            if (((int32_t)((((int32_t)x26) & 192))) == 128) {
                x9 = 0;
            } else {
                if (((int32_t)((((int32_t)x26) & 224))) == 192) {
                    x9 = 1;
                } else {
                    if (((int32_t)((((int32_t)x26) & 240))) == 224) {
                        x9 = 2;
                    } else {
                        if (((int32_t)((((int32_t)x26) & 248))) == 240) {
                            x9 = 3;
                        } else {
                            if (((int32_t)((((int32_t)x26) & 252))) != 248) goto loc_15499d4;
                            x9 = 4;
                        }
                    }
                }
            }
            local_18 = (int64_t)(((int32_t)x9));
            auto v24_1 = (((int32_t)x26) & (~((int32_t)(*(uint16_t*)((char*)(g_data_0x1c52ab0) + (((uint64_t)(uint32_t)(((int32_t)x9))) << 1))))));
            x27 = (int64_t)(v24_1);
            if (((int32_t)x9) != 0) {
                x19 = (int64_t)(x28);
                x21 = (int64_t)((((int32_t)x9) + 1));
                x28 = (int64_t)(((char*)(&local_20) + 4));
                do {
                    x0 = (int64_t)(*(int64_t*)(x19));
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    if (x0 != 0) {
                        if (*(int64_t*)(x22) != 0) {
                            auto vcall_28_1 = x0->vfunc_8(&local_1c, 1, 1, x22);
                            if (vcall_28_1 == 1) goto loc_1549910;
                            goto loc_15499d4;
                        }
                    }
                    auto v30_1 = (((uint64_t)((*(int64_t*)((char*)(x22) + 0x28) + 1)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) ? (*(int64_t*)((char*)(x22) + 0x20) - *(int64_t*)((char*)(x22) + 0x28)) : (0 + 1));
                    memcpy@plt(&local_1c, (*(int64_t*)((char*)(x22) + 0x18) + *(int64_t*)((char*)(x22) + 0x28)), v30_1);
                    *(int64_t*)((char*)(x22) + 0x28) = (v30_1 + *(int64_t*)((char*)(x22) + 0x28));
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                    if (v30_1 != 1) goto loc_15499d4;
                    loc_1549910:
                    x8 = (int64_t)(local_1c);
                    if (((int32_t)((((int32_t)(x8)) & 192))) != 128) goto loc_15499d4;
                    *(int32_t*)(x28) = ((int32_t)x8);
                    auto v32_1 = ((int32_t)((((uint32_t)(((int32_t)x8)) & ~0xffffffc0ULL) | ((((uint32_t)(((int32_t)x27)) & 0x3ffffffULL)) << 6))));
                    x8 = (int64_t)((((uint32_t)(((int32_t)x8)) & ~0xffffffc0ULL) | ((((uint32_t)(((int32_t)x27)) & 0x3ffffffULL)) << 6)));
                    x21 = (int64_t)((((int32_t)x21) - 1));
                    x27 = (int64_t)(v32_1);
                    x28 = (int64_t)((x28 + 0x4));
                } while (((int32_t)(x21)) > 1);
                goto loc_1549940;
            }
            x8 = (int64_t)(((int32_t)x27));
            loc_1549940:
            x9 = (int64_t)((((int32_t)((((int32_t)(local_18)) & 7))) - 1));
            if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(4)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c52a80) + (x9 << 2)) + g_data_0x1c52a80)))))) { // jump table @ 0x1c52a80
                    case 0: goto loc_1549968;
                    case 1: goto loc_1549974;
                    case 2: goto loc_1549988;
                    case 3: goto loc_15499a0;
                    case 4: goto loc_15499b8;
                    default: goto loc_15499cc;
                }
                loc_1549968:
                if ((((int32_t)x26) & 62) == 0) {
                    goto loc_15499d4;
                }
            }
            loc_15499cc:
            goto loc_154979c;
        }
        loc_15499d4:
        x0 = 0;
        loc_15499d8:
        return (((int32_t)x0) & 1);
        loc_1549814:
        *(int32_t*)(x25) = ((int32_t)x8);
        *(uint8_t*)(x19) = 0;
        x0 = 1;
        goto loc_15499d8;
        loc_1549974:
        if ((((int32_t)x26) & 31) == 0) {
            if ((((int32_t)(local_24)) & (1ULL << 5)) == 0) {
                goto loc_15499d4;
            }
        }
        goto loc_15499cc;
        loc_1549988:
        if ((((int32_t)x26) & 15) == 0) {
            if ((((int32_t)(local_24)) & 48) == 0) {
                goto loc_15499d4;
            }
        }
        goto loc_15499cc;
        loc_15499a0:
        if ((((int32_t)x26) & 7) == 0) {
            if ((((int32_t)(local_24)) & 56) == 0) {
                goto loc_15499d4;
            }
        }
        goto loc_15499cc;
        loc_15499b8:
        if ((((int32_t)x26) & 3) == 0) {
            if ((((int32_t)(local_24)) & 60) == 0) goto loc_15499d4;
        }
        goto loc_15499cc;
        // 0x15496c4..0x1549a10: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 55 basic blocks (0 unwind)
    }

    // helper @ 0x164d2fc (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x165b160 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_SexyApp_0x8_vfunc_0_0x165b160(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_SexyApp_vfunc_0_0x165b078((this - 8));
        // 0x165b160..0x165b168: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x165b18c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_SexyApp_0x8_vfunc_1_0x165b18c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_SexyApp_vfunc_0_0x165b078((this - 8));
        return operator_delete@plt((this - 8));
        // 0x165b18c..0x165b1b4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x172defc (32 bytes, 8 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x172df1c (664 bytes, 166 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172df1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x30))) != 0) {
            loc_172df50: // loop header
            return x0;
        }
        *(uint8_t*)((char*)(arg0) + 0x30) = 1;
        auto call_3_1 = sub_1753b5c(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)((arg0 + 24));
        x21 = (int64_t)(((int32_t)(call_3_1)));
        if (x19 != arg1) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x19, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v4_1);
        }
        if (((int32_t)x21) >= 1) {
            sub_14d5980(" ", ((int32_t)x21), /* sret_x8= */ &local_40);
            sub_5b7308(x19, ((((local_40) & 1) == 0) ? (&local_40 | 4) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
        }
        auto call_8_1 = sub_1753b64(*(int64_t*)((char*)(arg0) + 0x10), /* sret_x8= */ &local_40);
        x0 = (int64_t)(call_8_1);
        x8 = (int64_t)(local_40);
        if (((x8) & 1) == 0) {
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(2)) goto loc_172df50;
            goto loc_172e03c;
        }
        auto call_11_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_11_1);
        if (x21 == 0) goto loc_172df50;
        loc_172e03c:
        sub_1753b64(*(int64_t*)((char*)(arg0) + 0x10), /* sret_x8= */ &local_8);
        auto call_12_2 = sub_757acc(&local_8, 0, " in File '", 10);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_12_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_12_2);
        *(int64_t*)(call_12_2) = 0;
        *(int64_t*)((char*)(call_12_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_12_2) + 0x10) = 0;
        auto call_12_3 = sub_60fb50(&local_20, "'", 1);
        local_50 = (int64_t)(*(int64_t*)((char*)(call_12_3) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_12_3);
        *(int64_t*)((char*)(call_12_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_12_3) + 0x10) = 0;
        *(int64_t*)(call_12_3) = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cfa48(((((local_40) & 1) == 0) ? (&local_40 | 1) : local_50), /* sret_x8= */ &local_20);
        auto call_16_2 = sub_5b7308(x19, ((((local_20) & 1) == 0) ? (&local_20 | 4) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x0 = (int64_t)(call_16_2);
        if (((local_20) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_40) & 1) == 0) goto loc_172df50;
        auto call_19_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_19_1);
        goto loc_172df50;
        // 0x172df1c..0x172e1b4: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // helper @ 0x172e218 (588 bytes, 147 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172e218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_5ba964(arg1, g_data_0x1c48058, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((char*)(&local_40) + 8));
        x23 = (int64_t)(((char*)(&local_40) + 36));
        x24 = (int64_t)(((char*)(&local_40) + 112));
        x25 = (int64_t)(((char*)(&local_40) + 136));
        x27 = (int64_t)(((char*)(&local_40) + 176));
        x28 = (int64_t)(((char*)(&local_40) + 32));
        loc_172e28c:
        *(int64_t*)(x24) = 0;
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        memset@plt(x21, 0, 96);
        *(int64_t*)(x25) = 0;
        *(int64_t*)((char*)(x25) + 0x8) = 0;
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x10)))->vfunc_10(&local_40);
        if (((vcall_2_2) & 1) != 0) {
            x8 = (int64_t)(local_40);
            if (((int32_t)(x8)) != 3) {
                if (((int32_t)x8) == 2) goto loc_172e3cc;
                if (((int32_t)x8) != 1) goto loc_172e284;
                goto loc_172e31c;
            }
            if (x28 == x20) goto loc_172e284;
            sub_5ba964(x20, ((((local_60) & 1) == 0) ? x23 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
            goto loc_172e284;
        }
        loc_172e3c4:
        x19 = 0;
        loc_172e3d0:
        sub_172e464(&local_40);
        return ((int32_t)x19);
        loc_172e284: // loop header
        sub_172e464(&local_40);
        goto loc_172e28c;
        loc_172e31c:
        local_8 = 0;
        local_18 = 0;
        sub_8b6794(&local_8, "U", 21, (((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68) + 21));
        sub_5b7308(&local_8, ((((local_60) & 1) == 0) ? x23 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
        auto call_9_3 = sub_5b7308(&local_8, "'", 1);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_9_3);
        *(int64_t*)(call_9_3) = 0;
        *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
        sub_172df1c(x19, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_172e3c4;
        loc_172e3cc:
        x19 = 1;
        goto loc_172e3d0;
        // 0x172e218..0x172e464: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x172e464 (296 bytes, 74 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172e464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        if (*(int64_t*)((char*)(arg0) + 0xc0) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xb8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb0)) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb0)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0xb8));
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            x20 = (int64_t)((arg0 + 176));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0xa8) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xa0))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x98)) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x98)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0xa0));
            *(int64_t*)((char*)(arg0) + 0xa8) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x20 = (int64_t)((arg0 + 152));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        sub_1730004((arg0 + 128), *(int64_t*)((char*)(arg0) + 0x88));
        auto call_6_2 = sub_1730004((arg0 + 104), *(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_6_2);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) != 0) goto loc_172e558;
            loc_172e528: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) != 0) goto loc_172e568;
            loc_172e530: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) goto loc_172e578;
            loc_172e538: // loop header
            return x0;
        }
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x60));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) goto loc_172e528;
        loc_172e558:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x48));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) == 0) goto loc_172e530;
        loc_172e568:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x30));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) == 0) goto loc_172e538;
        loc_172e578:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        // 0x172e464..0x172e58c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x172e58c (1036 bytes, 259 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172e58c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_78 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x8 != *(int64_t*)(x20)) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg1) + 0x8) = x21;
        x21 = (int64_t)(((char*)(&local_50) + 8));
        x23 = (int64_t)(((char*)(&local_50) + 176));
        x24 = (int64_t)(((char*)(&local_50) + 36));
        x26 = (int64_t)(((char*)(&local_50) + 112));
        x27 = (int64_t)(((char*)(&local_50) + 136));
        loc_172e61c:
        *(int64_t*)(x26) = 0;
        *(int64_t*)((char*)(x26) + 0x8) = 0;
        memset@plt(x21, 0, 96);
        *(int64_t*)(x27) = 0;
        *(int64_t*)((char*)(x27) + 0x8) = 0;
        auto vcall_7_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_10(&local_50);
        if (((vcall_7_2) & 1) != 0) {
            x8 = (int64_t)(local_50);
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) == 2) goto loc_172e768;
                if (((int32_t)x8) != 3) goto loc_172e614;
                goto loc_172e770;
            }
            x8 = (int64_t)(local_78);
            x9 = (int64_t)(((uint64_t)(local_70) >> 1));
            x10 = (int64_t)((((int32_t)(local_70)) & 1));
            if (((x10 == 0) ? x9 : x8) == 6) {
                auto call_13_1 = wmemcmp@plt(((((int32_t)x10) == 0) ? x24 : local_80), "S", 6);
                if (((int32_t)(call_13_1)) == 0) {
                    local_30 = 0;
                    local_40 = 0;
                    auto call_14_1 = sub_172e218(arg0, &local_30);
                    if (((call_14_1) & 1) != 0) {
                        sub_14cf760(&local_30, 0, /* sret_x8= */ &local_18);
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x20) + 0x10))) goto loc_172e73c;
                        *(int64_t*)((char*)(x8) + 0x10) = local_28;
                        *(__int128*)(x8) = *(__int128*)(&local_18);
                        local_20 = 0;
                        local_28 = 0;
                        local_18 = 0;
                        *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 24);
                        goto loc_172e758;
                    }
                    x22 = 1;
                    x25 = 0;
                    if (((local_30) & 1) != 0) {
                        loc_172e72c: // loop header
                        operator_delete@plt(local_40);
                    }
                    loc_172e734: // loop header
                    if (((int32_t)x22) == 0) goto loc_172e614;
                    goto loc_172e8ac;
                }
                x8 = (int64_t)(local_78);
                x9 = (int64_t)(((uint64_t)(local_70) >> 1));
                x10 = (int64_t)((((int32_t)(local_70)) & 1));
            }
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            sub_8b6794(&local_18, "I", 17, (((((int32_t)x10) == 0) ? x9 : x8) + 17));
            sub_5b7308(&local_18, ((((local_70) & 1) == 0) ? x24 : local_80), ((((int32_t)x10) == 0) ? x9 : x8));
            auto call_28_3 = sub_5b7308(&local_18, "'", 1);
            local_40 = (int64_t)(*(int64_t*)((char*)(call_28_3) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_28_3);
            *(int64_t*)(call_28_3) = 0;
            *(int64_t*)((char*)(call_28_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_28_3) + 0x10) = 0;
            sub_172df1c(arg0, &local_30);
            loc_172e888:
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        x25 = 0;
        loc_172e8ac:
        sub_172e464(&local_50);
        return (((int32_t)x25) & 1);
        loc_172e614: // loop header
        sub_172e464(&local_50);
        goto loc_172e61c;
        loc_172e73c:
        sub_5b102c(x20, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        loc_172e758:
        x22 = 0;
        if (((local_30) & 1) != 0) goto loc_172e72c;
        goto loc_172e734;
        loc_172e768:
        x25 = 1;
        goto loc_172e8ac;
        loc_172e770:
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_8b6794(&local_18, "E", 22, (((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78) + 22));
        sub_5b7308(&local_18, ((((local_70) & 1) == 0) ? x24 : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
        auto call_26_3 = sub_5b7308(&local_18, "'", 1);
        local_40 = (int64_t)(*(int64_t*)((char*)(call_26_3) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(call_26_3);
        *(int64_t*)(call_26_3) = 0;
        *(int64_t*)((char*)(call_26_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_26_3) + 0x10) = 0;
        sub_172df1c(arg0, &local_30);
        goto loc_172e888;
        // 0x172e58c..0x172e998: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 56 basic blocks (7 unwind)
    }

    // helper @ 0x172e998 (4516 bytes, 1129 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_172e998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_m10 = 0, local_m18 = 0, local_m20 = 0, local_m28 = 0;
        local_48 = (int64_t)(((char*)(&local_b0) + 36));
        local_38 = (int64_t)(((char*)(&local_b0) + 104));
        local_40 = (int64_t)((&local_50 | 4));
        local_28 = (int64_t)(((char*)(&local_50) + 24));
        x20 = (int64_t)(((char*)(&local_b0) + 112));
        x23 = (int64_t)(((char*)(&local_b0) + 176));
        x25 = (int64_t)("E");
        x26 = (int64_t)(((char*)(&local_b0) + 136));
        x27 = (int64_t)(((char*)(&local_b0) + 8));
        x28 = (int64_t)("'");
        do {
            *(int64_t*)(x20) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            memset@plt(x27, 0, 96);
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
            auto vcall_136_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_10(&local_b0);
            if (((vcall_136_2) & 1) != 0) {
                x8 = (int64_t)(local_b0);
                if (((int32_t)(x8)) != 3) {
                    if (((int32_t)x8) != 2) {
                        if (((int32_t)x8) != 1) goto loc_172f474;
                        x8 = (int64_t)(local_d8);
                        x9 = (int64_t)((((int32_t)(local_d0)) & 1));
                        x10 = (int64_t)(((uint64_t)(local_d0) >> 1));
                        if (((x9 == 0) ? x10 : x8) == 6) {
                            auto call_141_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? local_48 : local_e0), "S", 6);
                            if (((int32_t)(call_141_1)) == 0) goto loc_172ea20;
                            x8 = (int64_t)(local_d8);
                            x9 = (int64_t)((((int32_t)(local_d0)) & 1));
                            x10 = (int64_t)(((uint64_t)(local_d0) >> 1));
                        }
                        if (((((int32_t)x9) == 0) ? x10 : x8) == 11) {
                            auto call_144_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? local_48 : local_e0), "S", 11);
                            if (((int32_t)(call_144_1)) == 0) goto loc_172eac4;
                            x8 = (int64_t)(local_d8);
                            x9 = (int64_t)((((int32_t)(local_d0)) & 1));
                            x10 = (int64_t)(((uint64_t)(local_d0) >> 1));
                        }
                        if (((((int32_t)x9) == 0) ? x10 : x8) == 7) {
                            auto call_147_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? local_48 : local_e0), "B", 7);
                            if (((int32_t)(call_147_1)) == 0) goto loc_172eb64;
                            x8 = (int64_t)(local_d8);
                            x9 = (int64_t)((((int32_t)(local_d0)) & 1));
                            x10 = (int64_t)(((uint64_t)(local_d0) >> 1));
                        }
                        if (((((int32_t)x9) == 0) ? x10 : x8) == 7) {
                            auto call_150_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? local_48 : local_e0), "I", 7);
                            if (((int32_t)(call_150_1)) == 0) goto loc_172eb9c;
                            x8 = (int64_t)(local_d8);
                            x9 = (int64_t)((((int32_t)(local_d0)) & 1));
                            x10 = (int64_t)(((uint64_t)(local_d0) >> 1));
                        }
                        if (((((int32_t)x9) == 0) ? x10 : x8) == 6) {
                            auto call_153_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? local_48 : local_e0), "D", 6);
                            if (((int32_t)(call_153_1)) == 0) goto loc_172ec5c;
                            x8 = (int64_t)(local_d8);
                            x9 = (int64_t)((((int32_t)(local_d0)) & 1));
                            x10 = (int64_t)(((uint64_t)(local_d0) >> 1));
                        }
                        local_m20 = 0;
                        local_m18 = 0;
                        local_m10 = 0;
                        sub_8b6794(&local_m20, "I", 17, (((((int32_t)x9) == 0) ? x10 : x8) + 17));
                        sub_5b7308(&local_m20, ((((local_d0) & 1) == 0) ? local_48 : local_e0), ((((int32_t)x9) == 0) ? x10 : x8));
                        auto call_155_3 = sub_5b7308(&local_m20, x28, 1);
                        local_60 = (int64_t)(*(int64_t*)((char*)(call_155_3) + 0x10));
                        *(__int128*)(&local_50) = *(__int128*)(call_155_3);
                        *(int64_t*)(call_155_3) = 0;
                        *(int64_t*)((char*)(call_155_3) + 0x8) = 0;
                        *(int64_t*)((char*)(call_155_3) + 0x10) = 0;
                        sub_172df1c(arg0, &local_50);
                        goto loc_172f88c;
                    }
                    x22 = 1;
                    x24 = 1;
                    goto loc_172f8b4;
                }
                local_m20 = 0;
                local_m18 = 0;
                local_m10 = 0;
                sub_8b6794(&local_m20, x25, 22, (((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8) + 22));
                sub_5b7308(&local_m20, ((((local_d0) & 1) == 0) ? local_48 : local_e0), ((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
                auto call_157_3 = sub_5b7308(&local_m20, x28, 1);
                local_60 = (int64_t)(*(int64_t*)((char*)(call_157_3) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(call_157_3);
                *(int64_t*)(call_157_3) = 0;
                *(int64_t*)((char*)(call_157_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_157_3) + 0x10) = 0;
                sub_172df1c(arg0, &local_50);
                loc_172f88c:
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                if (((local_m20) & 1) != 0) {
                    operator_delete@plt(local_m10);
                }
            }
            x22 = 0;
            loc_172f8b0:
            x24 = 1;
            loc_172f8b4:
            sub_172e464(&local_b0);
        } while (((int32_t)x24) == 0);
        return (((int32_t)x22) & 1);
        loc_172ea20: // loop header
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_1_1 = sub_172e218(arg0, &local_50);
        if (((call_1_1) & 1) != 0) {
            local_98 = 0;
            local_a0 = 0;
            local_a8 = 0;
            sub_5b5b84(&local_98, "i", 2);
            auto call_2_2 = sub_1730070(local_38, &local_80, &local_98);
            x24 = (int64_t)(call_2_2);
            int64_t prev_x25_2 = x25;
            x25 = (int64_t)(*(int64_t*)(call_2_2));
            x28 = (int64_t)(prev_x25_2);
            if (*(int64_t*)(x24) != 0) goto loc_172f208;
            auto call_3_1 = operator_new@plt(80);
            local_a0 = 0;
            local_a8 = 0;
            local_98 = 0;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x48) = 0;
            *(int64_t*)(call_3_1) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x8) = 0;
            *(__int128*)((char*)(call_3_1) + 0x20) = *(__int128*)(&local_98);
            *(int64_t*)((char*)(call_3_1) + 0x30) = local_a8;
            *(int64_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = local_80;
            *(int64_t*)(x24) = call_3_1;
            x8 = (int64_t)(*(int64_t*)(local_118));
            x25 = (int64_t)(call_3_1);
            if (x8 == 0) goto loc_172f1f0;
            local_118 = (int64_t)(x8);
            goto loc_172f1f4;
        }
        loc_172f144:
        x22 = 0;
        x24 = 1;
        if (((local_50) & 1) != 0) {
            loc_172f154: // loop header
            operator_delete@plt(local_60);
        }
        loc_172f15c: // loop header
        if (((int32_t)x24) == 0) {
            loc_172f474: // loop header
            x24 = 0;
            goto loc_172f8b4;
        }
        goto loc_172f8b0;
        loc_172eac4: // loop header
        local_98 = 0;
        local_a0 = 0;
        local_a8 = 0;
        auto call_5_1 = sub_172e58c(arg0, &local_98);
        if (((call_5_1) & 1) != 0) {
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            sub_5b5b84(&local_50, "i", 2);
            auto call_6_2 = sub_1730070(local_38, &local_m20, &local_50);
            x25 = (int64_t)(*(int64_t*)(call_6_2));
            x28 = (int64_t)(call_6_2);
            if (x25 != 0) goto loc_172f270;
            auto call_7_1 = operator_new@plt(80);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x48) = 0;
            *(int64_t*)(call_7_1) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x8) = 0;
            *(__int128*)((char*)(call_7_1) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_7_1) + 0x30) = local_60;
            *(int64_t*)((char*)(call_7_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = local_m20;
            *(int64_t*)(x28) = call_7_1;
            x8 = (int64_t)(*(int64_t*)(local_118));
            x25 = (int64_t)(call_7_1);
            if (x8 == 0) goto loc_172f258;
            local_118 = (int64_t)(x8);
            goto loc_172f25c;
        }
        x22 = 0;
        x24 = 1;
        if (x25 == 0) {
        } else {
            loc_172f420:
            x8 = (int64_t)(local_a0);
            if (x8 != x25) {
                x28 = (int64_t)(x8);
                do {
                    x28 = (int64_t)((x28 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x28);
                } while (x25 != x8);
                x0 = (int64_t)(local_98);
                x28 = (int64_t)("'");
                goto loc_172f460;
            }
            x0 = (int64_t)(x25);
            loc_172f460:
            operator_delete@plt(x0);
        }
        do {
            x25 = (int64_t)("E");
            if (((int32_t)x24) != 0) goto loc_172f8b4;
            goto loc_172f474;
            loc_172eb64: // loop header
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_9_1 = sub_172e218(arg0, &local_50);
            if (((call_9_1) & 1) != 0) {
                sub_14d79f0(&local_50, /* sret_x8= */ &local_m20);
                if (((local_50) & 1) == 0) {
                    local_50 = 0;
                } else {
                    *(int32_t*)(local_60) = 0;
                    local_58 = 0;
                }
                sub_5b5f6c(&local_50, 0);
                *(__int128*)(&local_50) = *(__int128*)(&local_m20);
                local_60 = (int64_t)(local_m10);
                x8 = (int64_t)(local_58);
                x9 = (int64_t)((((int32_t)(local_50)) & 1));
                x10 = (int64_t)(((uint64_t)(local_50) >> 1));
                if (((x9 == 0) ? x10 : x8) == 1) {
                    auto call_26_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? local_40 : local_60), "1", 1);
                    if (((int32_t)(call_26_1)) == 0) goto loc_172f008;
                    x8 = (int64_t)(local_58);
                    x9 = (int64_t)((((int32_t)(local_50)) & 1));
                    x10 = (int64_t)(((uint64_t)(local_50) >> 1));
                }
                if (((((int32_t)x9) == 0) ? x10 : x8) == 3) {
                    auto call_29_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? local_40 : local_60), "Y", 3);
                    if (((int32_t)(call_29_1)) == 0) goto loc_172f008;
                    x8 = (int64_t)(local_58);
                    x9 = (int64_t)((((int32_t)(local_50)) & 1));
                    x10 = (int64_t)(((uint64_t)(local_50) >> 1));
                }
                if (((((int32_t)x9) == 0) ? x10 : x8) == 2) {
                    auto call_32_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? local_40 : local_60), "O", 2);
                    if (((int32_t)(call_32_1)) == 0) goto loc_172f008;
                    x8 = (int64_t)(local_58);
                    x9 = (int64_t)((((int32_t)(local_50)) & 1));
                    x10 = (int64_t)(((uint64_t)(local_50) >> 1));
                }
                if (((((int32_t)x9) == 0) ? x10 : x8) == 4) {
                    auto call_35_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? local_40 : local_60), "T", 4);
                    if (((int32_t)(call_35_1)) == 0) goto loc_172f008;
                    x8 = (int64_t)(local_58);
                    x9 = (int64_t)((((int32_t)(local_50)) & 1));
                    x10 = (int64_t)(((uint64_t)(local_50) >> 1));
                }
                if (((((int32_t)x9) == 0) ? x10 : x8) == 1) {
                    auto call_38_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? local_40 : local_60), "0", 1);
                    if (((int32_t)(call_38_1)) == 0) goto loc_172f164;
                    x8 = (int64_t)(local_58);
                    x9 = (int64_t)((((int32_t)(local_50)) & 1));
                    x10 = (int64_t)(((uint64_t)(local_50) >> 1));
                }
                if (((((int32_t)x9) == 0) ? x10 : x8) == 2) {
                    auto call_41_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? local_40 : local_60), "N", 2);
                    if (((int32_t)(call_41_1)) == 0) goto loc_172f164;
                    x8 = (int64_t)(local_58);
                    x9 = (int64_t)((((int32_t)(local_50)) & 1));
                    x10 = (int64_t)(((uint64_t)(local_50) >> 1));
                }
                if (((((int32_t)x9) == 0) ? x10 : x8) == 3) {
                    auto call_44_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? local_40 : local_60), "O", 3);
                    if (((int32_t)(call_44_1)) == 0) goto loc_172f164;
                    x8 = (int64_t)(local_58);
                    x9 = (int64_t)((((int32_t)(local_50)) & 1));
                    x10 = (int64_t)(((uint64_t)(local_50) >> 1));
                }
                if (((((int32_t)x9) == 0) ? x10 : x8) == 5) {
                    auto call_47_1 = wmemcmp@plt(((((int32_t)x9) == 0) ? local_40 : local_60), "F", 5);
                    if (((int32_t)(call_47_1)) == 0) goto loc_172f164;
                    x8 = (int64_t)(local_58);
                    x9 = (int64_t)((((int32_t)(local_50)) & 1));
                    x10 = (int64_t)(((uint64_t)(local_50) >> 1));
                }
                local_98 = 0;
                local_a0 = 0;
                local_a8 = 0;
                sub_8b6794(&local_98, "I", 24, (((((int32_t)x9) == 0) ? x10 : x8) + 24));
                sub_5b7308(&local_98, ((((local_50) & 1) == 0) ? local_40 : local_60), ((((int32_t)x9) == 0) ? x10 : x8));
                auto call_49_3 = sub_5b7308(&local_98, x28, 1);
                local_m10 = (int64_t)(*(int64_t*)((char*)(call_49_3) + 0x10));
                *(__int128*)(&local_m20) = *(__int128*)(call_49_3);
                *(int64_t*)(call_49_3) = 0;
                *(int64_t*)((char*)(call_49_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_49_3) + 0x10) = 0;
                sub_172df1c(arg0, &local_m20);
                loc_172f124:
                if (((local_m20) & 1) != 0) {
                    operator_delete@plt(local_m10);
                }
                if (((local_98) & 1) != 0) {
                    operator_delete@plt(local_a8);
                }
            }
            goto loc_172f144;
            loc_172eb9c: // loop header
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_12_1 = sub_172e218(arg0, &local_50);
            if (((call_12_1) & 1) != 0) {
                auto call_13_1 = sub_14d0f30(((((local_50) & 1) == 0) ? local_40 : local_60), &local_m28);
                if (((call_13_1) & 1) != 0) {
                    local_98 = 0;
                    local_a0 = 0;
                    local_a8 = 0;
                    sub_5b5b84(&local_98, "i", 2);
                    auto call_14_2 = sub_1730070(local_38, &local_80, &local_98);
                    x24 = (int64_t)(call_14_2);
                    x25 = (int64_t)(*(int64_t*)(call_14_2));
                    if (*(int64_t*)(x24) != 0) goto loc_172f50c;
                    auto call_15_1 = operator_new@plt(80);
                    local_a0 = 0;
                    local_a8 = 0;
                    local_98 = 0;
                    *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_15_1) + 0x48) = 0;
                    *(int64_t*)(call_15_1) = 0;
                    *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
                    *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_98);
                    *(int64_t*)((char*)(call_15_1) + 0x30) = local_a8;
                    *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_15_1) + 0x10) = local_80;
                    *(int64_t*)(x24) = call_15_1;
                    x8 = (int64_t)(*(int64_t*)(local_118));
                    x25 = (int64_t)(call_15_1);
                    if (x8 == 0) goto loc_172f4f4;
                    local_118 = (int64_t)(x8);
                    goto loc_172f4f8;
                }
                local_98 = 0;
                local_a0 = 0;
                local_a8 = 0;
                sub_8b6794(&local_98, "I", 24, (((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58) + 24));
                sub_5b7308(&local_98, ((((local_50) & 1) == 0) ? local_40 : local_60), ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
                auto call_51_3 = sub_5b7308(&local_98, x28, 1);
                local_m10 = (int64_t)(*(int64_t*)((char*)(call_51_3) + 0x10));
                *(__int128*)(&local_m20) = *(__int128*)(call_51_3);
                *(int64_t*)(call_51_3) = 0;
                *(int64_t*)((char*)(call_51_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_51_3) + 0x10) = 0;
                sub_172df1c(arg0, &local_m20);
                goto loc_172f124;
            }
            goto loc_172f144;
            loc_172ec5c: // loop header
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_17_1 = sub_172e218(arg0, &local_50);
            if (((call_17_1) & 1) != 0) {
                auto call_18_1 = sub_14d1b94(((((local_50) & 1) == 0) ? local_40 : local_60), &local_m28);
                if (((call_18_1) & 1) != 0) {
                    local_98 = 0;
                    local_a0 = 0;
                    local_a8 = 0;
                    sub_5b5b84(&local_98, "i", 2);
                    auto call_19_2 = sub_1730070(local_38, &local_80, &local_98);
                    x24 = (int64_t)(call_19_2);
                    x25 = (int64_t)(*(int64_t*)(call_19_2));
                    if (*(int64_t*)(x24) != 0) goto loc_172f560;
                    auto call_20_1 = operator_new@plt(80);
                    local_a0 = 0;
                    local_a8 = 0;
                    local_98 = 0;
                    *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_20_1) + 0x48) = 0;
                    *(int64_t*)(call_20_1) = 0;
                    *(int64_t*)((char*)(call_20_1) + 0x8) = 0;
                    *(__int128*)((char*)(call_20_1) + 0x20) = *(__int128*)(&local_98);
                    *(int64_t*)((char*)(call_20_1) + 0x30) = local_a8;
                    *(int64_t*)((char*)(call_20_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_20_1) + 0x10) = local_80;
                    *(int64_t*)(x24) = call_20_1;
                    x8 = (int64_t)(*(int64_t*)(local_118));
                    x25 = (int64_t)(call_20_1);
                    if (x8 == 0) goto loc_172f548;
                    local_118 = (int64_t)(x8);
                    goto loc_172f54c;
                }
                local_98 = 0;
                local_a0 = 0;
                local_a8 = 0;
                sub_8b6794(&local_98, "I", 23, (((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58) + 23));
                sub_5b7308(&local_98, ((((local_50) & 1) == 0) ? local_40 : local_60), ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
                auto call_52_3 = sub_5b7308(&local_98, x28, 1);
                local_m10 = (int64_t)(*(int64_t*)((char*)(call_52_3) + 0x10));
                *(__int128*)(&local_m20) = *(__int128*)(call_52_3);
                *(int64_t*)(call_52_3) = 0;
                *(int64_t*)((char*)(call_52_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_52_3) + 0x10) = 0;
                sub_172df1c(arg0, &local_m20);
                goto loc_172f124;
            }
            goto loc_172f144;
            loc_172f008:
            x25 = 1;
            loc_172f168:
            local_98 = 0;
            local_a0 = 0;
            local_a8 = 0;
            sub_5b5b84(&local_98, "i", 2);
            auto call_62_2 = sub_1730070(local_38, &local_80, &local_98);
            x24 = (int64_t)(call_62_2);
            x28 = (int64_t)(*(int64_t*)(call_62_2));
            if (*(int64_t*)(x24) == 0) {
                auto call_63_1 = operator_new@plt(80);
                local_a0 = 0;
                local_a8 = 0;
                local_98 = 0;
                *(int64_t*)((char*)(call_63_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_63_1) + 0x48) = 0;
                *(int64_t*)(call_63_1) = 0;
                *(int64_t*)((char*)(call_63_1) + 0x8) = 0;
                *(__int128*)((char*)(call_63_1) + 0x20) = *(__int128*)(&local_98);
                *(int64_t*)((char*)(call_63_1) + 0x30) = local_a8;
                *(int64_t*)((char*)(call_63_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_63_1) + 0x10) = local_80;
                *(int64_t*)(x24) = call_63_1;
                x8 = (int64_t)(*(int64_t*)(local_118));
                x28 = (int64_t)(call_63_1);
                if (x8 != 0) {
                    local_118 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_120);
                local_128 = (int64_t)((local_128 + 1));
            }
            sub_14cf760((x28 + 56), 0, /* sret_x8= */ &local_m20);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            sub_14e62a4(*(int64_t*)((char*)(arg0) + 0x8), &local_m20, ((int32_t)x25));
            if (((local_m20) & 1) != 0) {
                operator_delete@plt(local_m10);
            }
            x24 = 0;
            x25 = (int64_t)("E");
            loc_172f4e4:
            x28 = (int64_t)((x28 + 788));
            if (((local_50) & 1) != 0) goto loc_172f154;
            goto loc_172f15c;
            loc_172f164:
            x25 = 0;
            goto loc_172f168;
            loc_172f1f0:
            loc_172f1f4:
            sub_5ad004(local_120);
            local_128 = (int64_t)((local_128 + 1));
            loc_172f208:
            sub_14cf760((x25 + 56), 0, /* sret_x8= */ &local_m20);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            sub_14e5f44(*(int64_t*)((char*)(arg0) + 0x8), &local_m20, &local_50);
            x25 = (int64_t)(x28);
            if (((local_m20) & 1) != 0) {
                operator_delete@plt(local_m10);
            }
            x24 = 0;
            goto loc_172f4e4;
            loc_172f258:
            loc_172f25c:
            sub_5ad004(local_120);
            local_128 = (int64_t)((local_128 + 1));
            loc_172f270:
            sub_14cf760((x25 + 56), 0, /* sret_x8= */ &local_80);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x28 = (int64_t)("'");
            if (((local_80) & 1) == 0) {
                local_60 = (int64_t)(local_90);
                *(__int128*)(&local_50) = *(__int128*)(&local_80);
            } else {
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_172f8f8;
                x1 = (int64_t)(local_90);
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x25 << 1))));
                    if (x25 != 0) goto loc_172f318;
                    goto loc_172f324;
                }
                local_10 = (int64_t)(x1);
                auto call_82_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x1 = (int64_t)(local_10);
                x28 = (int64_t)(call_82_1);
                loc_172f318:
                memcpy@plt(x28, x1, x25);
                loc_172f324:
                *(uint8_t*)((char*)(x28) + x25) = 0;
                x28 = (int64_t)("'");
            }
            sub_603560(local_28, &local_98);
            auto call_85_2 = sub_73bc8c((x25 + 1968), &local_m28, &local_50);
            x24 = (int64_t)((x25 + 1968));
            x25 = (int64_t)(call_85_2);
            if (*(int64_t*)(x25) == 0) {
                sub_17301cc(x24, &local_50, /* sret_x8= */ &local_m20);
                *(int64_t*)(local_m20) = 0;
                *(int64_t*)((char*)(local_m20) + 0x8) = 0;
                *(int64_t*)((char*)(local_m20) + 0x10) = local_m28;
                *(int64_t*)(x25) = local_m20;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x24)));
                if (x8 != 0) {
                    *(int64_t*)(x24) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(x24) + 0x7b8));
                *(int64_t*)((char*)(x24) + 0x7c0) = (*(int64_t*)((char*)(x24) + 0x7c0) + 1);
            }
            if (x24 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != x24) {
                    x25 = (int64_t)(x8);
                    do {
                        x25 = (int64_t)((x25 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x25);
                    } while (x24 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_172f3ec;
                }
                x0 = (int64_t)(x24);
                loc_172f3ec:
                operator_delete@plt(x0);
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            x24 = 0;
        } while (x25 == 0);
        goto loc_172f420;
        loc_172f4f4:
        loc_172f4f8:
        sub_5ad004(local_120);
        local_128 = (int64_t)((local_128 + 1));
        loc_172f50c:
        sub_14cf760((x25 + 56), 0, /* sret_x8= */ &local_m20);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        sub_14e6504(*(int64_t*)((char*)(arg0) + 0x8), &local_m20, local_m28);
        x25 = (int64_t)("E");
        loc_172f598:
        if (((local_m20) & 1) != 0) {
            operator_delete@plt(local_m10);
        }
        x24 = 0;
        if (((local_50) & 1) != 0) goto loc_172f154;
        goto loc_172f15c;
        loc_172f548:
        loc_172f54c:
        sub_5ad004(local_120);
        local_128 = (int64_t)((local_128 + 1));
        loc_172f560:
        sub_14cf760((x25 + 56), 0, /* sret_x8= */ &local_m20);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        sub_14e6760(*(int64_t*)((char*)(arg0) + 0x8), &local_m20, *(double*)(&local_m28));
        x25 = (int64_t)("E");
        goto loc_172f598;
        loc_172f8f8:
        throw_length_error_0x5ac64c(&local_50);
        // 0x172e998..0x172fb3c: 1129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 35 stack-frame save/restore/adjust; 250 basic blocks (32 unwind)
    }

    // helper @ 0x172fb3c (860 bytes, 215 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x172fe98 (208 bytes, 52 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x172ffd0 (52 bytes, 13 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x1730004 (108 bytes, 27 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1730004(arg0, *(int64_t*)(arg1));
            sub_1730004(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x48));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1730004..0x1730070: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1730070 (348 bytes, 87 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            x23 = (int64_t)((arg2 + 4));
            loc_17300ac:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            auto v3_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            x9 = (int64_t)(*(uint8_t*)(arg2));
            x24 = (int64_t)((x22 + 0x20));
            x25 = (int64_t)(v3_1);
            x26 = (int64_t)(v3_2);
            if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) != 0) {
                auto call_4_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x24 + 4) : *(int64_t*)((char*)(x22) + 0x30)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1730174;
                    loc_173010c: // loop header
                    auto v6_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                    auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                    x8 = (int64_t)(*(uint8_t*)(arg2));
                    x9 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x20));
                    x25 = (int64_t)(v6_1);
                    x26 = (int64_t)(v6_2);
                    if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) == 0) goto loc_1730184;
                    auto call_7_1 = wmemcmp@plt((((((int32_t)x9) & 1) == 0) ? (x24 + 4) : *(int64_t*)((char*)(x22) + 0x30)), (((((int32_t)x8) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg2) + 0x10)));
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_1730184;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_173018c;
                    goto loc_1730198;
                }
            }
            if ((uint64_t)(x26) >= (uint64_t)(x25)) goto loc_173010c;
            loc_1730174:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_17301a8;
            x19 = (int64_t)(x22);
            goto loc_17300a8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_17301b0:
        return x19;
        loc_17300a8: // loop header
        x22 = (int64_t)(x8);
        goto loc_17300ac;
        loc_1730184:
        if ((uint64_t)(x26) < (uint64_t)(x25)) {
            loc_173018c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x19 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_17300a8;
        }
        loc_1730198:
        *(int64_t*)(arg1) = x22;
        goto loc_17301b0;
        loc_17301a8:
        *(int64_t*)(arg1) = x22;
        x19 = (int64_t)(x22);
        goto loc_17301b0;
        // 0x1730070..0x17301cc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x17301cc (272 bytes, 68 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17301cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(80);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_17302c0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_1730274;
                goto loc_1730284;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_1730274:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_1730284:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(__int128*)((char*)(x20) + 0x38) = *(__int128*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(x20) + 0x48) = *(int64_t*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg1) + 0x20) = 0;
        *(int64_t*)((char*)(arg1) + 0x28) = 0;
        *(int64_t*)((char*)(arg1) + 0x18) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return *(__int128*)((char*)(arg1) + 0x18);
        loc_17302c0:
        throw_length_error_0x5ac64c();
        // 0x17301cc..0x17302dc: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1730a44 (680 bytes, 170 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((arg3) & 1) != 0) {
            x24 = (int64_t)((arg0 + 0x8));
            x25 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
            if (*(int64_t*)(x24) == 0) goto loc_1730b58;
            x24 = (int64_t)((arg0 + 8));
            loc_1730a98: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x25) + 0x20))) > ((int32_t)x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_1730a90;
                goto loc_1730bbc;
            }
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_1730b5c;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_1730b5c;
            x25 = (int64_t)(x8);
            goto loc_1730a98;
        }
        local_8 = (int64_t)(((int32_t)x21));
        local_20 = 0;
        local_10 = 0;
        x21 = (int64_t)(((char*)(&local_8) + 8));
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x21) = *(__int128*)(arg2);
        } else {
            sub_5b5b84(x21, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
        }
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x20) != 0) {
            x8 = (int64_t)(local_8);
            x20 = (int64_t)((arg0 + 8));
            loc_1730b24: // loop header
            x9 = (int64_t)(*(int32_t*)((char*)(x22) + 0x20));
            if (((int32_t)x8) < ((int32_t)(x9))) {
                x9 = (int64_t)(*(int64_t*)(x22));
                if (x9 != 0) goto loc_1730b1c;
                goto loc_1730bcc;
            }
            if (((int32_t)x9) >= ((int32_t)x8)) goto loc_1730ba4;
            x9 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x9 == 0) goto loc_1730ba4;
            x22 = (int64_t)(x9);
            goto loc_1730b24;
        }
        x22 = (int64_t)(x20);
        loc_1730ba4:
        if (*(int64_t*)(x20) != 0) {
            loc_1730bac: // loop header
            x19 = 0;
            if (((local_10) & 1) != 0) goto loc_1730c48;
            goto loc_1730c9c;
        }
        loc_1730bd8:
        auto call_33_1 = operator_new@plt(64);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(int64_t*)(call_33_1) = 0;
        *(int64_t*)((char*)(call_33_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_33_1) + 0x10) = x22;
        *(int32_t*)((char*)(call_33_1) + 0x20) = ((int32_t)(local_8));
        *(int64_t*)((char*)(call_33_1) + 0x38) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)((char*)(call_33_1) + 0x28) = *(__int128*)(x21);
        *(int64_t*)(x20) = call_33_1;
        x8 = (int64_t)(call_33_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(x19)));
        if (x9 != 0) {
            *(int64_t*)(x19) = x9;
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        sub_5ad004(*(int64_t*)((char*)(x19) + 0x8), x8);
        *(int64_t*)((char*)(x19) + 0x10) = (*(int64_t*)((char*)(x19) + 0x10) + 1);
        x19 = 1;
        if (((local_10) & 1) != 0) {
            loc_1730c48:
            operator_delete@plt(local_20);
        }
        loc_1730c9c:
        return ((int32_t)x19);
        loc_1730a90: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_1730a98;
        loc_1730b1c: // loop header
        x20 = (int64_t)(x22);
        x22 = (int64_t)(x9);
        goto loc_1730b24;
        loc_1730b58:
        x25 = (int64_t)(x24);
        loc_1730b5c:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_1730b64: // loop header
            auto call_24_1 = operator_new@plt(64);
            *(int32_t*)((char*)(call_24_1) + 0x20) = ((int32_t)x21);
            *(int64_t*)((char*)(call_24_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x28) = 0;
            *(int64_t*)(call_24_1) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_24_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x19)));
            x22 = (int64_t)(call_24_1);
            if (x8 != 0) {
                *(int64_t*)(x19) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x19) + 0x8));
            *(int64_t*)((char*)(x19) + 0x10) = (*(int64_t*)((char*)(x19) + 0x10) + 1);
        }
        loc_1730c6c:
        x0 = (int64_t)((x22 + 40));
        if (x0 != x20) {
            auto v40_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? (x20 + 4) : *(int64_t*)((char*)(x20) + 0x10)), v40_1);
        }
        x19 = 1;
        goto loc_1730c9c;
        loc_1730bbc:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_1730b64;
        }
        goto loc_1730c6c;
        loc_1730bcc:
        x20 = (int64_t)(x22);
        if (*(int64_t*)(x20) != 0) goto loc_1730bac;
        goto loc_1730bd8;
        // 0x1730a44..0x1730cec: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0x1751410 (76 bytes, 19 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x1753b20 (8 bytes, 2 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x74);
        // 0x1753b20..0x1753b28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1753b28 (52 bytes, 13 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x58)))) & 1) == 0) {
            *(int64_t*)((char*)(x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x8) = *(__int128*)(x9);
            return *(__int128*)(x9);
        }
        return sub_5b5b84(x8, *(int64_t*)((char*)(x0) + 0x68), *(int64_t*)((char*)(x0) + 0x60));
        // 0x1753b28..0x1753b5c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1753b5c (8 bytes, 2 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x70);
        // 0x1753b5c..0x1753b64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1753b64 (176 bytes, 44 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 0x40));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x40)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1753c0c;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1753be8;
                goto loc_1753bf8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1753be8:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_1753bf8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_1753c0c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1753b64..0x1753c14: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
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
