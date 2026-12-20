// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AndroidAppDriver | VTable: 0x24e2070 (91 virtual slots) | type_info 0x24e2350
// C++ name: Sexy::AndroidAppDriver
// Inheritance (RTTI primary bases): Sexy::AndroidAppDriver -> Sexy::IAppDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AndroidAppDriver : public Sexy_IAppDriver {
public:
    // Member Fields (27 RtClass / accessed offsets):
    int64_t ptr_88; // +0x88
    int64_t ptr_98; // +0x98
    int32_t i32_a8; // +0xa8
    int32_t i32_ac; // +0xac
    uint8_t u8_b0; // +0xb0
    float f32_b4; // +0xb4
    uint8_t u8_b8; // +0xb8
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    uint8_t u8_110; // +0x110
    uint8_t u8_111; // +0x111
    uint8_t u8_112; // +0x112
    int32_t i32_114; // +0x114
    int32_t i32_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    uint8_t u8_13a; // +0x13a
    uint8_t u8_140; // +0x140
    int64_t ptr_150; // +0x150
    uint8_t u8_158; // +0x158
    int64_t ptr_168; // +0x168
    uint8_t u8_170; // +0x170
    uint8_t u8_171; // +0x171
    uint8_t u8_1cc; // +0x1cc
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1e8; // +0x1e8

    // vtable[0] @ 0x166ec5c (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Sexy_AndroidAppDriver;
        x20 = (int64_t)(this->ptr_108);
        if (x20 != 0) {
            sub_1674180((x20 + 40), *(int64_t*)((char*)(x20) + 0x30));
            operator_delete@plt(x20);
        }
        this->ptr_108 = 0;
        this->ptr_1d8 = &vtable_Sexy_Event1wRet_8_bool_SexyURL_const;
        x21 = (int64_t)(this->ptr_1e0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_1e8);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_1e0);
                goto loc_166ece8;
            }
            x0 = (int64_t)(x21);
            loc_166ece8:
            this->ptr_1e8 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_158) & 1) == 0) {
            if (((this->u8_140) & 1) != 0) goto loc_166ed34;
            loc_166ed00: // loop header
            x0 = (int64_t)(this->ptr_120);
            if (x0 != 0) {
                loc_166ed08: // loop header
                this->ptr_128 = x0;
                operator_delete@plt(x0);
            }
            loc_166ed10: // loop header
            return Sexy_IAppDriver_vfunc_0_0x1673688(this);
        }
        operator_delete@plt(this->ptr_168);
        if (((this->u8_140) & 1) == 0) goto loc_166ed00;
        loc_166ed34:
        operator_delete@plt(this->ptr_150);
        x0 = (int64_t)(this->ptr_120);
        if (x0 != 0) goto loc_166ed08;
        goto loc_166ed10;
        // 0x166ec5c..0x166ed48: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x166ed48 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_AndroidAppDriver_vfunc_0_0x166ec5c(this);
        return operator_delete@plt(this);
        // 0x166ed48..0x166ed6c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x166ed6c (2112 bytes, 528 instructions) - deleting destructor (calls operator delete)
    // strings: ["Product","S","UPDATE_CHECK_TITLE","U","UPDATE_CHECK_BODY","C","UP_TO_DATE_TITLE","U","UP_TO_DATE_BODY","T","NEW_VERSION_TITLE","N","NEW_VERSION_BODY","T"]
    // floats: [1.0185579799795e-311,2.97079410765e-313]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(uint8_t*)((char*)(*(int64_t*)((this + 0x88))) + 0x126) = 0;
        *(int32_t*)((char*)((this + 0x88)) + 0xb4) = 0;
        sub_1663b38(this, /* sret_x8= */ &local_30);
        x8 = (int64_t)(*(int64_t*)((this + 0x88)));
        x20 = (int64_t)((*(int64_t*)((this + 0x88)) + 1008));
        x22 = (int64_t)((this + 0x88));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x3f0))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x8) + 0x400)) = 0;
            *(int64_t*)((char*)(x8) + 0x3f8) = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_40;
        *(__int128*)(x20) = *(__int128*)(&local_30);
        sub_5afa28((this->vtable + 192), g_data_0x1c7dc30, 0);
        *(uint16_t*)((this->vtable + 975)) = 0x100;
        gettimeofday@plt(&local_30, 0);
        auto v3_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_38) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(uint8_t*)((char*)(this->vtable) + 0x3bc) = 0;
        *(int32_t*)((char*)(this->vtable) + 0x3c8) = ((int32_t)((((int32_t)(((uint64_t)(v3_4) >> 4))) + (((int32_t)(local_30)) * 1000))));
        sub_5afa28((this->vtable + 120), "Product", 7);
        sub_5ba964((this->vtable + 144), "S", 7);
        *(int32_t*)((this->vtable + 957)) = 0x1010000;
        *(int32_t*)((char*)(this->vtable) + 0xfc) = 16;
        *(int64_t*)((char*)(this->vtable) + 0xec) = 0xffffffffffffffff;
        *(int64_t*)((char*)(this->vtable) + 0xe4) = 0xffffffffffffffff;
        *(int64_t*)((char*)(this->vtable) + 0x590) = 0x4120000000000000;
        *(double*)((char*)(this->vtable) + 0xf4) = 1.0185579799795e-311;
        *(uint8_t*)((char*)(this->vtable) + 0x3c1) = 0;
        *(uint16_t*)((char*)(this->vtable) + 0x3cc) = 0x100;
        *(uint8_t*)((char*)(this->vtable) + 0x3ce) = 0;
        *(__int128*)((char*)(this->vtable) + 0x5a0) = 0.0;
        *(__int128*)((this->vtable + 1480)) = 0.0;
        *(int64_t*)((char*)(this->vtable) + 0x5e0) = 0x3ff0000000000000;
        *(int32_t*)((char*)(this->vtable) + 0x5dc) = 10;
        *(int32_t*)((char*)(this->vtable) + 0x5d8) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x59a) = 1;
        *(uint16_t*)((char*)(this->vtable) + 0x598) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x5b0) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x5e8) = 0;
        *(int32_t*)((char*)(this->vtable) + 0x5ec) = 0;
        *(uint16_t*)((char*)(this->vtable) + 0x5f0) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x610) = 0;
        *(int32_t*)((char*)(this->vtable) + 0x60c) = 0;
        *(uint16_t*)((char*)(this->vtable) + 0x638) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x63a) = 1;
        *(uint8_t*)((char*)(this->vtable) + 0x3c5) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x63b) = 0;
        *(uint16_t*)((char*)(this->vtable) + 0x63c) = 0;
        *(uint16_t*)((char*)(this->vtable) + 0x68e) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x690) = 0;
        *(int32_t*)((char*)(this->vtable) + 0x694) = 0;
        *(uint16_t*)((char*)(this->vtable) + 0x6c8) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x68d) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x68c) = 1;
        *(uint8_t*)((char*)(this->vtable) + 0x6ca) = 0;
        *(double*)((this->vtable + 1748)) = 0.0f;
        gettimeofday@plt(&local_30, 0);
        auto v3_8 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_38) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(int64_t*)((char*)(this->vtable) + 0x5f8) = ((local_30 * 1000) + ((uint64_t)(v3_8) >> 4));
        gettimeofday@plt(&local_30, 0);
        auto v3_10 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_38) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(int64_t*)((char*)(this->vtable) + 0x600) = ((local_30 * 1000) + ((uint64_t)(v3_10) >> 4));
        *(int32_t*)((this->vtable + 1739)) = 0x1000001;
        *(uint16_t*)((char*)(this->vtable) + 0x3c2) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x63e) = 1;
        *(uint8_t*)((char*)(this->vtable) + 0x470) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x3c4) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x3d2) = 0;
        *(int32_t*)((this->vtable + 289)) = 0x1010000;
        *(uint16_t*)((char*)(this->vtable) + 0x6de) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x6e0) = 1;
        *(int32_t*)((char*)(this->vtable) + 0x608) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x58c) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x6dd) = 0;
        *(uint16_t*)((char*)(this->vtable) + 0x6d0) = 1;
        *(uint8_t*)((char*)(this->vtable) + 0x6d2) = 1;
        *(__int128*)((char*)(this->vtable) + 0x100) = simd_splat_gpr(0x3feb333333333333);
        *(uint8_t*)((char*)(this->vtable) + 0x4b8) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x4b0) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x4b9) = 1;
        *(int32_t*)((char*)(this->vtable) + 0x658) = 0;
        gettimeofday@plt(&local_30, 0);
        auto v3_12 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_38) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(int64_t*)((char*)(this->vtable) + 0x648) = ((local_30 * 1000) + ((uint64_t)(v3_12) >> 4));
        *(double*)((char*)(this->vtable) + 0x650) = 0.0f;
        *(int32_t*)((char*)(this->vtable) + 0x65c) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x660) = 0;
        *(int32_t*)((char*)(this->vtable) + 0x640) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x6dc) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x120) = 0;
        *(__int128*)((this->vtable + 1636)) = 0.0;
        *(__int128*)((this->vtable + 1656)) = 0.0;
        *(int32_t*)((char*)(this->vtable) + 0x6e4) = 100;
        *(int32_t*)((char*)(this->vtable) + 0x688) = 0;
        *(uint16_t*)((char*)(this->vtable) + 0x6e8) = 0x100;
        *(uint8_t*)((char*)(this->vtable) + 0x6ea) = 0;
        *(__int128*)((this->vtable + 1772)) = 0.0;
        *(int64_t*)((this->vtable + 1785)) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x701) = 1;
        *(uint16_t*)((char*)(this->vtable) + 0x702) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x704) = 0;
        *(double*)((char*)(this->vtable) + 0x708) = 2.97079410765e-313;
        *(int32_t*)((char*)(this->vtable) + 0xd8) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x710) = 0;
        *(uint8_t*)((char*)(this->vtable) + 0x711) = 1;
        *(uint8_t*)((char*)(this->vtable) + 0x724) = 0;
        sub_153416c((this->vtable + 1832), 4, 3);
        sub_153416c((this->vtable + 1840), 4, 3);
        sub_153416c((this->vtable + 1848), 16, 10);
        *(uint8_t*)((char*)(this->vtable) + 0x6cf) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x800) = 0;
        sub_1674d74(/* sret_x8= */ &local_30);
        auto call_3_17 = sub_164d6f8(*(int64_t*)((char*)(this->vtable) + 0x7c8), &local_30);
        *(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_88) + 0x7c8)) + 0x1e4) = ((int32_t)(call_3_17));
        sub_166c044(this, (this->ptr_88 + 1860), (this->ptr_88 + 1864));
        sub_14e86e8(this->vtable, *(int32_t*)((char*)(this->vtable) + 0x744), *(int32_t*)((char*)(this->vtable) + 0x748));
        *(uint8_t*)((char*)(this->vtable) + 0x74c) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x408) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x410) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x418) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x420) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x428) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x430) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x438) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x440) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x448) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x450) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x458) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x460) = 0;
        *(int64_t*)((char*)(this->vtable) + 0x468) = 0;
        x8 = 0;
        do {
            *(uint8_t*)((char*)((this->vtable + x8)) + 0x17d) = ((int32_t)x8);
            x8 = (int64_t)((x8 + 1));
        } while (x8 != 256);
        x8 = 637;
        x9 = 255;
        x20 = (int64_t)(this->vtable);
        do {
            *(uint8_t*)((char*)(x20) + x8) = ((int32_t)x9);
            x8 = (int64_t)((x8 + 1));
            x20 = (int64_t)(this->vtable);
        } while (x8 != 893);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        std::string sso_18 = "UPDATE_CHECK_TITLE";
        local_10 = 0;
        sub_5b5b84(sp, "U", 12);
        sub_14e5f44(x20, &sso_18, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        sso_18 = "UPDATE_CHECK_BODY";
        local_10 = 0;
        sub_5b5b84(sp, "C", 64);
        sub_14e5f44(this->vtable, &sso_18, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        sso_18 = "UP_TO_DATE_TITLE";
        local_10 = 0;
        sub_5b5b84(sp, "U", 10);
        sub_14e5f44(this->vtable, &sso_18, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_18 = 0;
        local_20 = 0;
        local_0 = 0;
        local_8 = 0;
        sso_18 = "UP_TO_DATE_BODY";
        local_10 = 0;
        sub_5b5b84(sp, "T", 61);
        sub_14e5f44(this->vtable, &sso_18, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        sso_18 = "NEW_VERSION_TITLE";
        local_10 = 0;
        sub_5b5b84(sp, "N", 11);
        sub_14e5f44(this->vtable, &sso_18, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        sso_18 = "NEW_VERSION_BODY";
        local_10 = 0;
        sub_5b5b84(sp, "T", 100);
        sub_14e5f44(this->vtable, &sso_18, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(uint8_t*)(0x25999a0) = 1;
        this->u8_b0 = 0;
        this->u8_b8 = 1;
        this->u8_13a = 0;
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        return 1;
        // 0x166ed6c..0x166f5ac: 528 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 55 basic blocks (10 unwind)
    }

    // vtable[3] @ 0x166f5ac (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_88) + 0x68c))) != 0) {
            this->vfunc_24() /* Sexy::AndroidAppDriver::vfunc_24 */;
        }
        gettimeofday@plt(&local_8, 0);
        *(uint8_t*)((char*)(this->ptr_88) + 0x639) = 1;
        auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(int64_t*)((char*)(this->ptr_88) + 0x5b8) = ((local_8 * 1000) + ((uint64_t)(v2_2) >> 4));
        *(int64_t*)((char*)(this->ptr_88) + 0x5c0) = ((local_8 * 1000) + ((uint64_t)(v2_2) >> 4));
        *(int32_t*)((char*)(this->ptr_88) + 0x494) = ((int32_t)(((local_8 * 1000) + ((uint64_t)(v2_2) >> 4))));
        ((RtObject*)(this->ptr_88))->vfunc_64(*(double*)((char*)(this->ptr_88) + 0x108));
        auto vcall_2_4 = ((RtObject*)(this->ptr_88))->vfunc_63(*(double*)((char*)(this->ptr_88) + 0x100));
        x0 = (int64_t)(vcall_2_4);
        return x0;
        // 0x166f5ac..0x166f67c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1670b84 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        gettimeofday@plt(&local_8, 0);
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        auto call_0_3 = srand@plt((((int32_t)(((uint64_t)(v0_2) >> 4))) + (((int32_t)(local_8)) * 1000)));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x1670b84..0x1670c00: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16718c8 (324 bytes, 81 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        if (arg1 != 0) {
            *(uint8_t*)(arg1) = 0;
        }
        x8 = (int64_t)(this->ptr_88);
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3be))) != 0) {
            x0 = 0;
        } else {
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x5d4));
            if (((int32_t)(x9)) == 3) {
                *(int32_t*)((char*)(x8) + 0x5d4) = 0;
                *(int32_t*)((char*)(x8) + 0x5d8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x5d8))) + 1)));
            } else {
                *(int32_t*)((char*)(x8) + 0x5d8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x5d8))) + 1)));
                if (((int32_t)x9) != 0) {
                    x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x608));
                    if (((int32_t)(x9)) == 0) goto loc_1671980;
                    if (((int32_t)x9) != 2) goto loc_16719ac;
                    usleep@plt((((int32_t)(((uint32_t)(*(float*)((char*)(x8) + 0x594))))) * 1000), *(float*)((char*)(x8) + 0x594));
                    *(int32_t*)((char*)(this->ptr_88) + 0x5d4) = 3;
                    goto loc_16719e8;
                }
            }
            sub_166afe8(this);
            x8 = (int64_t)(this->ptr_88);
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x5d4))) == 0) {
                *(int32_t*)((char*)(x8) + 0x5d4) = 1;
            }
            loc_16719e8:
            *(int32_t*)((char*)(this->ptr_88) + 0x5d8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_88) + 0x5d8))) - 1)));
            x0 = 1;
        }
        return x0;
        loc_1671980:
        sub_1671160(this, 0);
        x21 = (int64_t)(*(int32_t*)((char*)(x8) + 0x5d0));
        if (arg1 != 0) {
            *(uint8_t*)(arg1) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_88) + 0x5d0))) != ((int32_t)x21))));
        }
        goto loc_16719e8;
        loc_16719ac:
        *(int32_t*)((char*)(x8) + 0x608) = 2;
        sub_1670f50(this);
        x8 = (int64_t)(this->ptr_88);
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6e8))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x63b))) == 0) {
                sub_1556400(*(int64_t*)((char*)(x8) + 0x380), 1.0f);
            }
        }
        sub_16715e4(this, 0);
        goto loc_16719e8;
        // 0x16718c8..0x1671a0c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1671a20 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = gettimeofday@plt(&local_8, 0);
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(int64_t*)((char*)(this->ptr_88) + 0x5b0) = ((local_8 * 1000) + ((uint64_t)(v0_2) >> 4));
        *(int64_t*)((char*)(this->ptr_88) + 0x5a8) = 0;
        x0 = (int64_t)(call_0_1);
        x8 = 1000;
        x9 = (int64_t)(this->ptr_88);
        if ((((int32_t)(((int32_t)(arg1)))) & 1) != 0) {
            *(int32_t*)((char*)(x9) + 0xd8) = ((int32_t)x8);
        }
        return x0;
        // 0x1671a20..0x1671ab8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1671ab8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671ab8..0x1671abc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1671abc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671abc..0x1671ac0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1671ac0 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this->ptr_98);
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_11();
        }
        return x0;
        // 0x1671ac0..0x1671ad8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1671ad8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671ad8..0x1671adc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x1671adc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671adc..0x1671ae0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x1671ae0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1671ae0..0x1671ae8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1671ae8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1671ae8..0x1671af0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1671af0 (28 bytes, 7 instructions)
    // strings: ["AndroidAppDriver::Popup: %s\n"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return printf@plt("AndroidAppDriver::Popup: %s\n", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        // 0x1671af0..0x1671b0c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x1671b0c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671b0c..0x1671b10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1671b10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166ccf0(arg1);
        // 0x1671b10..0x1671b18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1671b18 (444 bytes, 111 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)((this->ptr_88 + 1144));
        x22 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(this->ptr_88);
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x470))) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x24) + 0x478))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x24) + 0x478)) >> 1) : *(int64_t*)((char*)(x24) + 0x480));
            x2 = (int64_t)(v1_1);
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x10 = (int64_t)(*(uint8_t*)((char*)(x24) + 0x478));
            if (x2 == v1_2) {
                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x488) : (x21 + 1)));
                if ((((int32_t)x8) & 1) == 0) {
                    if (x2 == 0) goto loc_1671ca4;
                    x8 = (int64_t)((arg1 + 1));
                    x9 = (int64_t)((-x9));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1671be0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_1671ca4;
                }
                if (x2 == 0) goto loc_1671ca4;
                auto call_9_1 = memcmp@plt();
                if (((int32_t)(call_9_1)) == 0) goto loc_1671ca4;
            }
        }
        loc_1671be0:
        *(uint8_t*)((char*)(x24) + 0x471) = ((int32_t)((((int32_t)x22) & 1)));
        *(uint8_t*)((char*)(x24) + 0x470) = 1;
        if (x21 != arg1) {
            auto v11_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x21, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v11_1);
        }
        gettimeofday@plt(&local_8, 0);
        auto v12_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(int32_t*)((char*)(this->ptr_88) + 0x490) = ((int32_t)((((int32_t)(((uint64_t)(v12_2) >> 4))) + (((int32_t)(local_8)) * 1000))));
        auto call_12_3 = sub_166cdb4(arg1);
        x8 = (int64_t)(this->ptr_88);
        x9 = (int64_t)(*(int64_t*)(this->ptr_88));
        if (((call_12_3) & 1) != 0) {
            x8->vfunc_43(arg1);
            x0 = 1;
        } else {
            x8->vfunc_42(arg1);
            x0 = 0;
        }
        *(uint8_t*)((char*)(this->ptr_88) + 0x470) = 0;
        loc_1671ca8:
        return x0;
        loc_1671ca4:
        x0 = 1;
        goto loc_1671ca8;
        // 0x1671b18..0x1671cd4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1671cd4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x1671cd4..0x1671ce0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x1671ce0 (12 bytes, 3 instructions)
    // strings: ["AndroidAppDriver - DoParseCmdLine"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14d5a1c("AndroidAppDriver - DoParseCmdLine");
        // 0x1671ce0..0x1671cec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x1671cec (12 bytes, 3 instructions)
    // strings: ["AndroidAppDriver - ParseCmdLine"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14d5a1c("AndroidAppDriver - ParseCmdLine");
        // 0x1671cec..0x1671cf8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x1671cf8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671cf8..0x1671cfc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x1671d30 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_88);
        if (((int32_t)(*(uint8_t*)((char*)(x0->ptr_88) + 0x68d))) == 0) {
            *(uint8_t*)((char*)(x8) + 0x6c8) = 1;
            pthread_attr_init@plt(sp);
            pthread_create@plt((this + 160), sp, g_data_0x1671cfc, this);
            auto call_1_3 = pthread_attr_destroy@plt(sp);
            *(uint8_t*)((char*)(this->ptr_88) + 0x68d) = 1;
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x1671d30..0x1671dc0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x1671dc0 (72 bytes, 18 instructions)
    // floats: [1,0,1]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_88);
        if (((int32_t)(*(uint8_t*)((char*)(x0->ptr_88) + 0x68f))) != 0) {
            return 1.0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x68d))) != 0) {
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x6d4));
            if (((int32_t)(x9)) != 0) {
                d0 = (double)(simd_scvtf(0.0f)); // 0x1671df4
            }
        }
        return x0;
        // 0x1671dc0..0x1671e08: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x1671e08 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671e08..0x1671e0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x1671e0c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x1671e0c..0x1671e18: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x1671e1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671e1c..0x1671e20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x1671e20 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1671e20..0x1671e28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x1671e28 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671e28..0x1671e2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x1671e2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671e2c..0x1671e30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x1671e30 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671e30..0x1671e34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1671e34 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671e34..0x1671e38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x1671e38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671e38..0x1671e3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x1671e3c (8 bytes, 2 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671e3c..0x1671e44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x1673264 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_171 = 0;
        this->ptr_128 = this->ptr_120;
        return;
        // 0x1673264..0x1673274: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x1671e7c (44 bytes, 11 instructions)
    // strings: ["Unimplemented Android implementation of IAppDriver::KeyDown called - this is an error.","/Users/svc_gastrobuild/jenkins_root/workspace/PvZ2_live_android_Streams/SexyAppFramework/drivers/app/android/AndroidAppDriver.cpp"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1750e8c("Unimplemented Android implementation of IAppDriver::KeyDown called - this is an error.", "/Users/svc_gastrobuild/jenkins_root/workspace/PvZ2_live_android_Streams/SexyAppFramework/drivers/app/android/AndroidAppDriver.cpp", 1549);
        return 0;
        // 0x1671e7c..0x1671ea8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x1671ea8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 44) {
            if (((int32_t)x1) != 63) {
                return 0;
            }
            *(uint8_t*)((char*)(x0) + 0x138) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x138))) ^ 1)));
            return 1;
        }
        *(uint8_t*)((char*)(x0) + 0x139) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x139))) ^ 1)));
        return 1;
        // 0x1671ea8..0x1671ee8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x1671ee8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1671ee8..0x1671ef0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x1671f20 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1671f20..0x1671f28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x1671f28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1671f28..0x1671f30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x1671f30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1671f30..0x1671f38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x1671f38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671f38..0x1671f3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x1671ef0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166a3e8(((int32_t)(arg1)));
        // 0x1671ef0..0x1671ef8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[45] @ 0x1673664 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_118;
        // 0x1673664..0x167366c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x16734f4 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_166a36c(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->i32_118);
        if (((int32_t)(x0)) == ((int32_t)(x8))) {
            return x0;
        }
        return sub_166a468(((int32_t)x8));
        // 0x16734f4..0x1673530: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x1671ef8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166a4ec(this);
        // 0x1671ef8..0x1671efc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x1671efc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166a958(this);
        // 0x1671efc..0x1671f00: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x1671f00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166a9d4(this);
        // 0x1671f00..0x1671f04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x1671f04 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166aa50(this);
        // 0x1671f04..0x1671f08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x1671f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166a8e0(this);
        // 0x1671f08..0x1671f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x1671f0c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166b1bc(((int32_t)(arg1)), ((int32_t)(arg2)), ((int32_t)(arg3)), ((int32_t)(arg4)));
        // 0x1671f0c..0x1671f20: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[56] @ 0x1671f3c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1671f3c..0x1671f44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x1671f44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1671f44..0x1671f4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0x1671f4c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1671f4c..0x1671f54: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x1671f54 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_13a)) == 0) {
            sub_1668950();
            this->u8_13a = 1;
        }
        return sub_1668958(arg1, arg2);
        // 0x1671f54..0x1671f9c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x1671fd0 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_13a)) == 0) {
            sub_1668950();
            this->u8_13a = 1;
        }
        return sub_1668d50(arg1, arg2);
        // 0x1671fd0..0x1672018: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1672018 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_13a)) == 0) {
            sub_1668950();
            this->u8_13a = 1;
        }
        return sub_1668e50(arg1, arg2);
        // 0x1672018..0x1672060: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x1672060 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_13a)) == 0) {
            sub_1668950();
            this->u8_13a = 1;
        }
        return sub_16690b4(arg1, arg2);
        // 0x1672060..0x16720a8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[63] @ 0x16720a8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x16720a8..0x16720b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[64] @ 0x16720b0 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_13a)) == 0) {
            sub_1668950();
            this->u8_13a = 1;
        }
        return sub_16691b8(arg1, arg2);
        // 0x16720b0..0x16720f8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[65] @ 0x16720f8 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_13a)) == 0) {
            sub_1668950();
            this->u8_13a = 1;
        }
        return sub_16692c4(arg1, arg2);
        // 0x16720f8..0x1672140: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[66] @ 0x1672140 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(this->u8_13a)) == 0) {
            sub_1668950();
            this->u8_13a = 1;
        }
        return sub_16693e0(arg1, ((int32_t)x19));
        // 0x1672140..0x1672188: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x1672188 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(this->u8_13a)) == 0) {
            sub_1668950();
            this->u8_13a = 1;
        }
        return sub_16694b4(arg1, (((int32_t)x19) & 1));
        // 0x1672188..0x16721d0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x16721d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x16721d0..0x16721d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0x16721d8 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if (((int32_t)(this->u8_13a)) == 0) {
            sub_1668950();
            this->u8_13a = 1;
        }
        sub_14cfd6c(arg1, /* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) != 0) {
            sub_1669644(arg1);
            if (((int32_t)((((int32_t)(local_0)) & 1))) != 0) {
                loc_167224c: // loop header
                operator_delete@plt(local_10);
            }
            loc_1672254: // loop header
            return 1;
        }
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_167224c;
        goto loc_1672254;
        // 0x16721d8..0x16722a8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[70] @ 0x16722a8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_69() /* Sexy::AndroidAppDriver::vfunc_69 */;
        // 0x16722a8..0x16722b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0x1672d38 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x258));
        auto call_0_1 = sub_153c804(arg2);
        auto call_0_2 = sub_153c814(arg2);
        return ((auto(*)(...))(local_8))(this, arg1, call_0_1, ((int32_t)(call_0_2)), local_8);
        // 0x1672d38..0x1672da0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[74] @ 0x1672a54 (728 bytes, 182 instructions)
    // strings: ["rb","rb"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_88) + 0x6d1))) != 0) {
            sub_14d2988(arg1, /* sret_x8= */ sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x1 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x25 = 0x25a5ca8;
        if (x0 != 0) {
            auto vcall_4_1 = x0->vfunc_3(x1, "rb", -1);
            x22 = (int64_t)(vcall_4_1);
            if (x22 == 0) goto loc_1672cc8;
            loc_1672af0: // loop header
            x24 = (int64_t)(*(int64_t*)(x25));
            if (x24 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x24->vfunc_6(x22, 0, 2);
                    x24 = (int64_t)(*(int64_t*)(x25));
                    if (x24 == 0) goto loc_1672b84;
                    loc_1672b24: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_1672b84;
                    auto vcall_9_1 = x24->vfunc_7(x22);
                    x23 = (int64_t)(vcall_9_1);
                    x24 = (int64_t)(*(int64_t*)(x25));
                    if (x24 == 0) goto loc_1672b8c;
                    loc_1672b4c: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_1672b8c;
                    x24->vfunc_6(x22, 0, 0);
                    x24 = (int64_t)(*(int64_t*)(x25));
                    goto loc_1672b90;
                }
            }
            *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x22) + 0x20);
            if (x24 != 0) goto loc_1672b24;
            loc_1672b84:
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            if (x24 != 0) goto loc_1672b4c;
            loc_1672b8c:
            *(int64_t*)((char*)(x22) + 0x28) = 0;
            loc_1672b90:
            auto call_15_1 = operator_new_array@plt((((x23 << 32) >= 0) ? ((int32_t)(x23)) : (~0)));
            int64_t prev_x23_15 = x23;
            x23 = (int64_t)(call_15_1);
            x25 = (int64_t)(((int32_t)(prev_x23_15)));
            if (x24 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x24->vfunc_8(x23, 1, x25, x22);
                    if (*(int64_t*)(x22) != 0) goto loc_1672c44;
                    loc_1672bdc: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x0 == 0) goto loc_1672c44;
                    x0->vfunc_1();
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) == 0) goto loc_1672c4c;
                    loc_1672bf8: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if (x0 == 0) goto loc_1672c4c;
                    operator_delete@plt(x0);
                    goto loc_1672c4c;
                }
            }
            auto v22_1 = (((uint64_t)((*(int64_t*)((char*)(x22) + 0x28) + x25)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) ? (*(int64_t*)((char*)(x22) + 0x20) - *(int64_t*)((char*)(x22) + 0x28)) : x25);
            memcpy@plt(x23, (*(int64_t*)((char*)(x22) + 0x18) + *(int64_t*)((char*)(x22) + 0x28)), v22_1);
            *(int64_t*)((char*)(x22) + 0x28) = (*(int64_t*)((char*)(x22) + 0x28) + v22_1);
            if (*(int64_t*)(x22) == 0) goto loc_1672bdc;
            loc_1672c44:
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) != 0) goto loc_1672bf8;
            loc_1672c4c:
            operator_delete@plt(x22);
            sub_153cb10(arg2);
            sub_153dc90(arg2, x23, x25);
            x8 = (int64_t)(this->ptr_88);
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6d0))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6d1))) != 0) {
                    sub_14d2988(arg1, /* sret_x8= */ sp);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                }
            }
            operator_delete_array@plt(x23);
            x0 = 1;
            goto loc_1672cfc;
        }
        auto call_29_1 = sub_16b1d8c(x1, "rb");
        x22 = (int64_t)(call_29_1);
        if (x22 != 0) goto loc_1672af0;
        loc_1672cc8:
        x8 = (int64_t)(this->ptr_88);
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6d0))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6d1))) != 0) {
                sub_14d2988(arg1, /* sret_x8= */ sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        x0 = 0;
        loc_1672cfc:
        return x0;
        // 0x1672a54..0x1672d2c: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // vtable[75] @ 0x16722b8 (412 bytes, 103 instructions)
    // strings: ["w+b"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(this->ptr_88) + 0x28)))->vfunc_4(/* sret_x8= */ &local_20);
        sub_14d4ea4(&local_20, 0, /* sret_x8= */ &local_8);
        sub_14d45f4(&local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = fopen@plt(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), "w+b");
        x24 = (int64_t)(call_2_1);
        if (x24 != 0) {
            fwrite@plt(arg2, 1, arg3, x24);
            fclose@plt(x24);
            x8 = (int64_t)(this->ptr_88);
            x23 = 1;
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6d1))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6d0))) != 0) {
                    sub_14d2988(arg1, /* sret_x8= */ &local_8);
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                }
                x23 = 1;
            }
            if (((local_20) & 1) != 0) {
                loc_16723b8: // loop header
                operator_delete@plt(local_30);
            }
            loc_16723c0: // loop header
            return ((int32_t)x23);
        }
        x23 = 0;
        if (((local_20) & 1) != 0) goto loc_16723b8;
        goto loc_16723c0;
        // 0x16722b8..0x1672454: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[76] @ 0x1672454 (484 bytes, 121 instructions)
    // strings: ["r+b"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(this->ptr_88) + 0x28)))->vfunc_4(/* sret_x8= */ &local_20);
        sub_14d4ea4(&local_20, 0, /* sret_x8= */ &local_8);
        sub_14d45f4(&local_8);
        x19 = (int64_t)(arg3);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = fopen@plt(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), "r+b");
        x22 = (int64_t)(call_2_1);
        if (x22 != 0) {
            fseek@plt(x22, 0, 2);
            auto call_3_2 = ferror@plt(x22);
            if (((int32_t)(call_3_2)) == 0) {
                auto call_4_1 = ftell@plt(x22);
                auto call_4_2 = ferror@plt(x22);
                x23 = (int64_t)(call_4_1);
                if (((int32_t)(call_4_2)) == 0) {
                    fseek@plt(x22, 0, 0);
                    auto call_5_2 = ferror@plt(x22);
                    if (((int32_t)(call_5_2)) == 0) {
                        if ((uint64_t)((arg4 + arg3)) <= (uint64_t)(x23)) {
                            fseek@plt(x22, arg4, 0);
                            auto call_7_2 = ferror@plt(x22);
                            if (((int32_t)(call_7_2)) == 0) goto loc_16725b0;
                        }
                    }
                }
            }
            fclose@plt(x22);
        }
        x19 = 0;
        if (((local_20) & 1) != 0) {
            loc_167257c: // loop header
            operator_delete@plt(local_30);
        }
        loc_1672584: // loop header
        return ((int32_t)x19);
        loc_16725b0:
        fwrite@plt(arg2, 1, arg3, x22);
        auto call_13_2 = ferror@plt(x22);
        fclose@plt(x22);
        x19 = (int64_t)((((int32_t)(call_13_2)) == 0));
        if (((local_20) & 1) != 0) goto loc_167257c;
        goto loc_1672584;
        // 0x1672454..0x1672638: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[77] @ 0x1672638 (368 bytes, 92 instructions)
    // strings: ["w+b"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(this->ptr_88) + 0x28)))->vfunc_4(/* sret_x8= */ &local_20);
        sub_14d4ea4(&local_20, 0, /* sret_x8= */ &local_8);
        sub_14d45f4(&local_8);
        x19 = (int64_t)(arg2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = fopen@plt(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), "w+b");
        x20 = (int64_t)(call_2_1);
        if (x20 != 0) {
            fseek@plt(x20, (arg2 - 1), 0);
            auto call_3_2 = ferror@plt(x20);
            if (((int32_t)(call_3_2)) == 0) goto loc_1672728;
            fclose@plt(x20);
        }
        x19 = 0;
        if (((local_20) & 1) != 0) {
            loc_16726f8: // loop header
            operator_delete@plt(local_30);
        }
        loc_1672700: // loop header
        return ((int32_t)x19);
        loc_1672728:
        fputc@plt(48, x20);
        auto call_9_2 = ferror@plt(x20);
        fclose@plt(x20);
        x19 = (int64_t)((((int32_t)(call_9_2)) == 0));
        if (((local_20) & 1) != 0) goto loc_16726f8;
        goto loc_1672700;
        // 0x1672638..0x16727a8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[78] @ 0x16727a8 (492 bytes, 123 instructions)
    // strings: ["rb","wb"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(this->ptr_88) + 0x28)))->vfunc_4(/* sret_x8= */ &local_20);
        ((RtObject*)(*(int64_t*)((char*)(this->ptr_88) + 0x28)))->vfunc_4(arg2, /* sret_x8= */ &local_8);
        sub_14d4ea4(&local_8, 0, /* sret_x8= */ &local_38);
        sub_14d45f4(&local_38);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_2_1 = fopen@plt(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), "rb");
        auto call_2_2 = fopen@plt(((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), "wb");
        x19 = (int64_t)(call_2_1);
        x20 = (int64_t)(call_2_2);
        x21 = 0;
        if (x19 != 0) {
            if (x20 == 0) {
            } else {
                loc_16728a0:
                auto call_6_1 = fread@plt(&local_38, 1, 0x400, x19);
                x8 = (int64_t)(call_6_1);
                if (x8 != 0) goto loc_167288c;
                fclose@plt(x19);
                fclose@plt(x20);
                x21 = 1;
            }
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return ((int32_t)x21);
        loc_167288c: // loop header
        fwrite@plt(&local_38, 1, x8, x20);
        goto loc_16728a0;
        // 0x16727a8..0x1672994: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // vtable[79] @ 0x1672994 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14d4ea4(arg2, 0, /* sret_x8= */ sp);
        sub_14d45f4(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = rename@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x0 = (int64_t)((((int32_t)(call_2_1)) == 0));
        return x0;
        // 0x1672994..0x1672a54: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[80] @ 0x167348c (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (((int32_t)(x0->u8_1cc)) != 0) {
            return 0;
        }
        return sub_1675920(*(int64_t*)((char*)(x0) + 0x98), x1, (((int32_t)x2) & 1), (((int32_t)x3) & 1));
        // 0x167348c..0x16734ac: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x16734ac (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        if (((int32_t)(x0->u8_1cc)) != 0) {
            return 0;
        }
        return sub_1675930(*(int64_t*)((char*)(x0) + 0x98), x1, (((int32_t)x2) & 1), (((int32_t)x3) & 1), (((int32_t)x4) & 1));
        // 0x16734ac..0x16734d0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[82] @ 0x16734d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_82(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_111;
        // 0x16734d8..0x16734e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[83] @ 0x1670890 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1665c90(this);
        // 0x1670890..0x1670894: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[84] @ 0x1670894 (492 bytes, 123 instructions)
    // strings: ["main.pak","Resize: %dx%d"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this->ptr_88);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x3bd))) == 0) {
            x0->vfunc_108();
            ((RtObject*)(this->ptr_88))->vfunc_21();
            ((RtObject*)(*(int64_t*)((char*)(this->ptr_88) + 0x28)))->vfunc_3();
            x8 = (int64_t)(this->ptr_88);
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x121))) == 0) {
                this->vfunc_21() /* Sexy::AndroidAppDriver::vfunc_21 */;
                x8 = (int64_t)(this->ptr_88);
            }
            ((RtObject*)(*(int64_t*)((char*)(x8) + 0x28)))->vfunc_7(/* sret_x8= */ &local_8);
            auto call_3_2 = sub_60fb50(&local_8, "main.pak", 8);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_3_2);
            *(int64_t*)(call_3_2) = 0;
            *(int64_t*)((char*)(call_3_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_2) + 0x10) = 0;
            sub_16b0a84(*(int64_t*)(0x25a5ca8), &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            ((RtObject*)(this->ptr_88))->vfunc_23();
            sub_14d5a1c("Resize: %dx%d", *(int32_t*)((char*)(this->ptr_88) + 0xf4), *(int32_t*)((char*)(this->ptr_88) + 0xf8));
            *(double*)(&local_20) = 0.0f;
            *(double*)(&local_8) = 0.0f;
            sub_1555c84(*(int64_t*)((char*)(this->ptr_88) + 0x380), &local_20, &local_8);
            auto vcall_7_4 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_88) + 0x18)))->vfunc_2();
            *(int64_t*)((char*)(this->ptr_88) + 0x610) = vcall_7_4;
            auto vcall_7_5 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_88) + 0x30)))->vfunc_2(this->ptr_88);
            x0 = (int64_t)(vcall_7_5);
        }
        return x0;
        // 0x1670894..0x1670a80: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[85] @ 0x1670a80 (260 bytes, 65 instructions)
    // strings: ["drivers.android.use_multitouch"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_85(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0;
        this->vfunc_86() /* Sexy::AndroidAppDriver::vfunc_86 */;
        local_18 = 0;
        sub_166c394(&local_24, &local_20, &local_1c, &local_18);
        ((RtObject*)(this->ptr_88))->vfunc_70(local_24, local_20, local_1c, local_18);
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xe) = *(__int128*)((char*)("drivers.android.use_multitouch") + 0xe);
        *(__int128*)(call_0_4) = *(__int128*)("drivers.android.use_multitouch");
        *(uint8_t*)((char*)(call_0_4) + 0x1e) = 0;
        auto call_0_5 = sub_14e5d58(this->ptr_88, sp, 1);
        this->u8_170 = ((int32_t)((((int32_t)(call_0_5)) & 1)));
        x0 = (int64_t)(call_0_5);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1670a80..0x1670b84: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[86] @ 0x1670c00 (204 bytes, 51 instructions)
    // strings: ["AndroidAppDriver::InitWindowCreated: orientation on startup %d"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(this->ptr_88))->vfunc_55();
        auto call_0_2 = operator_new@plt(3264);
        sub_16751ac(call_0_2, this, this->ptr_88);
        this->ptr_98 = call_0_2;
        *(int64_t*)((char*)(this->ptr_88) + 0x20) = call_0_2;
        ((RtObject*)(*(int64_t*)((char*)(this->ptr_88) + 0x30)))->vfunc_3(call_0_2);
        auto call_0_5 = sub_166a2e8();
        this->i32_118 = ((int32_t)(((int32_t)(call_0_5))));
        sub_14d5a1c("AndroidAppDriver::InitWindowCreated: orientation on startup %d", ((int32_t)(((int32_t)(call_0_5)))));
        sub_16752b0(this->ptr_98, this->i32_118);
        ((RtObject*)(this->ptr_88))->vfunc_56();
        auto vcall_0_9 = ((RtObject*)(this->ptr_88))->vfunc_17();
        *(uint8_t*)((char*)(this->ptr_88) + 0x3c4) = 1;
        return vcall_0_9;
        // 0x1670c00..0x1670ccc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[87] @ 0x1671e18 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1671e18..0x1671e1c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[88] @ 0x1672d2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1663d74(this);
        // 0x1672d2c..0x1672d30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[89] @ 0x1672d30 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_89(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1663b38(this);
        // 0x1672d30..0x1672d34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[90] @ 0x1672d34 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1669900(this);
        // 0x1672d34..0x1672d38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6b2350 (220 bytes, 55 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b2350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)((v0_1 + 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if ((uint64_t)(x8) < (uint64_t)(-16)) {
            if ((uint64_t)(x8) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_6b23d4;
                goto loc_6b23e4;
            }
            auto call_4_1 = operator_new@plt(((x21 + 17) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
            *(int64_t*)(sret_x8) = (((x21 + 17) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_4_1);
            loc_6b23d4:
            memcpy@plt(x23, x22, x21);
            loc_6b23e4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto call_6_1 = sub_6363d8(sret_x8, ((int32_t)x20));
            return call_6_1;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x6b2350..0x6b242c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x14cd4e4 (44 bytes, 11 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xc) = 0;
        *(int64_t*)((char*)(arg0) + 0x4) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x34) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c) = 0;
        *(int32_t*)((char*)(arg0) + 0x3c) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x28) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x14) = 0x3f800000;
        *(int32_t*)(arg0) = 0x3f800000;
        return;
        // 0x14cd4e4..0x14cd510: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14cd790 (464 bytes, 116 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        float fv0_1 = (((*(float*)(arg0) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        float fv0_2 = ((*(float*)((char*)(arg0) + 0x4) + ((*(float*)(arg0) * 0.0f) + 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        float fv0_3 = (*(float*)((char*)(arg0) + 0x8) + (((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)));
        float fv0_4 = ((((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        *(float*)(&local_8) = (fv0_1 + (*(float*)((char*)(arg0) + 0xc) * farg0));
        *(float*)(&local_c) = (fv0_2 + (*(float*)((char*)(arg0) + 0xc) * farg1));
        *(float*)(&local_10) = (fv0_3 + (*(float*)((char*)(arg0) + 0xc) * farg2));
        *(float*)(&local_14) = (*(float*)((char*)(arg0) + 0xc) + fv0_4);
        float fv0_5 = (((*(float*)((char*)(arg0) + 0x10) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        float fv0_6 = ((*(float*)((char*)(arg0) + 0x14) + ((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        float fv0_7 = (*(float*)((char*)(arg0) + 0x18) + (((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)));
        float fv0_8 = ((((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        *(float*)(&local_18) = (fv0_5 + (*(float*)((char*)(arg0) + 0x1c) * farg0));
        *(float*)(&local_1c) = (fv0_6 + (*(float*)((char*)(arg0) + 0x1c) * farg1));
        *(float*)(&local_20) = (fv0_7 + (*(float*)((char*)(arg0) + 0x1c) * farg2));
        *(float*)(&local_24) = (*(float*)((char*)(arg0) + 0x1c) + fv0_8);
        float fv0_9 = (((*(float*)((char*)(arg0) + 0x20) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        float fv0_10 = ((*(float*)((char*)(arg0) + 0x24) + ((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        float fv0_11 = (*(float*)((char*)(arg0) + 0x28) + (((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)));
        float fv0_12 = ((((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        *(float*)(&local_28) = (fv0_9 + (*(float*)((char*)(arg0) + 0x2c) * farg0));
        *(float*)(&local_2c) = (fv0_10 + (*(float*)((char*)(arg0) + 0x2c) * farg1));
        *(float*)(&local_30) = (fv0_11 + (*(float*)((char*)(arg0) + 0x2c) * farg2));
        *(float*)(&local_34) = (*(float*)((char*)(arg0) + 0x2c) + fv0_12);
        float fv0_13 = (((*(float*)((char*)(arg0) + 0x30) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        float fv0_14 = ((*(float*)((char*)(arg0) + 0x34) + ((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        float fv0_15 = (*(float*)((char*)(arg0) + 0x38) + (((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)));
        *(float*)(&local_38) = (fv0_13 + (*(float*)((char*)(arg0) + 0x3c) * farg0));
        *(float*)(&local_3c) = (fv0_14 + (*(float*)((char*)(arg0) + 0x3c) * farg1));
        *(float*)(&local_40) = (fv0_15 + (*(float*)((char*)(arg0) + 0x3c) * farg2));
        float fv0_16 = ((((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        *(float*)(&local_44) = (*(float*)((char*)(arg0) + 0x3c) + fv0_16);
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(&local_28);
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)(&local_38);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_18);
        *(__int128*)(arg0) = *(__int128*)(&local_8);
        x0 = (int64_t)(arg0);
        return x0;
        // 0x14cd790..0x14cd960: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14cddbc (548 bytes, 137 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cddbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sinf@plt(arg0);
        auto call_0_2 = cosf@plt(farg0);
        float fv0_3 = ((((call_0_2 * *(float*)(arg0)) + 0.0f) - (call_0_1 * *(float*)((char*)(arg0) + 0x4))) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        float fv0_4 = ((((call_0_1 * *(float*)(arg0)) + 0.0f) + (call_0_2 * *(float*)((char*)(arg0) + 0x4))) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        float fv0_5 = (*(float*)((char*)(arg0) + 0x8) + (((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)));
        float fv0_6 = ((((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        *(float*)(&local_8) = (fv0_3 + (*(float*)((char*)(arg0) + 0xc) * 0.0f));
        *(float*)(&local_c) = (fv0_4 + (*(float*)((char*)(arg0) + 0xc) * 0.0f));
        *(float*)(&local_10) = (fv0_5 + (*(float*)((char*)(arg0) + 0xc) * 0.0f));
        *(float*)(&local_14) = (*(float*)((char*)(arg0) + 0xc) + fv0_6);
        float fv0_7 = (((call_0_2 * *(float*)((char*)(arg0) + 0x10)) + 0.0f) - (call_0_1 * *(float*)((char*)(arg0) + 0x14)));
        float fv0_8 = (((call_0_1 * *(float*)((char*)(arg0) + 0x10)) + 0.0f) + (call_0_2 * *(float*)((char*)(arg0) + 0x14)));
        float fv0_9 = (*(float*)((char*)(arg0) + 0x18) + (((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)));
        float fv0_10 = ((((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        *(float*)(&local_18) = ((fv0_7 + (*(float*)((char*)(arg0) + 0x18) * 0.0f)) + (*(float*)((char*)(arg0) + 0x1c) * 0.0f));
        *(float*)(&local_1c) = ((fv0_8 + (*(float*)((char*)(arg0) + 0x18) * 0.0f)) + (*(float*)((char*)(arg0) + 0x1c) * 0.0f));
        *(float*)(&local_20) = (fv0_9 + (*(float*)((char*)(arg0) + 0x1c) * 0.0f));
        *(float*)(&local_24) = (*(float*)((char*)(arg0) + 0x1c) + fv0_10);
        float fv0_11 = (((call_0_2 * *(float*)((char*)(arg0) + 0x20)) + 0.0f) - (call_0_1 * *(float*)((char*)(arg0) + 0x24)));
        float fv0_12 = (((call_0_1 * *(float*)((char*)(arg0) + 0x20)) + 0.0f) + (call_0_2 * *(float*)((char*)(arg0) + 0x24)));
        float fv0_13 = (*(float*)((char*)(arg0) + 0x28) + (((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)));
        float fv0_14 = ((((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        *(float*)(&local_28) = ((fv0_11 + (*(float*)((char*)(arg0) + 0x28) * 0.0f)) + (*(float*)((char*)(arg0) + 0x2c) * 0.0f));
        *(float*)(&local_2c) = ((fv0_12 + (*(float*)((char*)(arg0) + 0x28) * 0.0f)) + (*(float*)((char*)(arg0) + 0x2c) * 0.0f));
        *(float*)(&local_30) = (fv0_13 + (*(float*)((char*)(arg0) + 0x2c) * 0.0f));
        *(float*)(&local_34) = (*(float*)((char*)(arg0) + 0x2c) + fv0_14);
        float fv0_15 = (((call_0_2 * *(float*)((char*)(arg0) + 0x30)) + 0.0f) - (call_0_1 * *(float*)((char*)(arg0) + 0x34)));
        float fv0_16 = (((call_0_1 * *(float*)((char*)(arg0) + 0x30)) + 0.0f) + (call_0_2 * *(float*)((char*)(arg0) + 0x34)));
        *(float*)(&local_38) = ((fv0_15 + (*(float*)((char*)(arg0) + 0x38) * 0.0f)) + (*(float*)((char*)(arg0) + 0x3c) * 0.0f));
        *(float*)(&local_3c) = ((fv0_16 + (*(float*)((char*)(arg0) + 0x38) * 0.0f)) + (*(float*)((char*)(arg0) + 0x3c) * 0.0f));
        float fv0_17 = (*(float*)((char*)(arg0) + 0x38) + (((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)));
        float fv0_18 = ((((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        *(float*)(&local_40) = (fv0_17 + (*(float*)((char*)(arg0) + 0x3c) * 0.0f));
        *(float*)(&local_44) = (*(float*)((char*)(arg0) + 0x3c) + fv0_18);
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(&local_28);
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)(&local_38);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_18);
        *(__int128*)(arg0) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x14cddbc..0x14cdfe0: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14cdfe0 (476 bytes, 119 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cdfe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        float fv0_1 = ((((*(float*)(arg0) * farg0) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        float fv0_2 = ((((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * farg1)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        float fv0_3 = ((((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * farg2));
        float fv0_4 = ((((*(float*)(arg0) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x4) * 0.0f)) + (*(float*)((char*)(arg0) + 0x8) * 0.0f));
        *(float*)(&local_8) = (fv0_1 + (*(float*)((char*)(arg0) + 0xc) * 0.0f));
        *(float*)(&local_c) = (fv0_2 + (*(float*)((char*)(arg0) + 0xc) * 0.0f));
        *(float*)(&local_10) = (fv0_3 + (*(float*)((char*)(arg0) + 0xc) * 0.0f));
        *(float*)(&local_14) = (*(float*)((char*)(arg0) + 0xc) + fv0_4);
        float fv0_5 = ((((*(float*)((char*)(arg0) + 0x10) * farg0) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        float fv0_6 = ((((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * farg1)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        float fv0_7 = ((((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * farg2));
        float fv0_8 = ((((*(float*)((char*)(arg0) + 0x10) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)) + (*(float*)((char*)(arg0) + 0x18) * 0.0f));
        *(float*)(&local_18) = (fv0_5 + (*(float*)((char*)(arg0) + 0x1c) * 0.0f));
        *(float*)(&local_1c) = (fv0_6 + (*(float*)((char*)(arg0) + 0x1c) * 0.0f));
        *(float*)(&local_20) = (fv0_7 + (*(float*)((char*)(arg0) + 0x1c) * 0.0f));
        *(float*)(&local_24) = (*(float*)((char*)(arg0) + 0x1c) + fv0_8);
        float fv0_9 = ((((*(float*)((char*)(arg0) + 0x20) * farg0) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        float fv0_10 = ((((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * farg1)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        float fv0_11 = ((((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * farg2));
        float fv0_12 = ((((*(float*)((char*)(arg0) + 0x20) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x24) * 0.0f)) + (*(float*)((char*)(arg0) + 0x28) * 0.0f));
        *(float*)(&local_28) = (fv0_9 + (*(float*)((char*)(arg0) + 0x2c) * 0.0f));
        *(float*)(&local_2c) = (fv0_10 + (*(float*)((char*)(arg0) + 0x2c) * 0.0f));
        *(float*)(&local_30) = (fv0_11 + (*(float*)((char*)(arg0) + 0x2c) * 0.0f));
        *(float*)(&local_34) = (*(float*)((char*)(arg0) + 0x2c) + fv0_12);
        float fv0_13 = ((((*(float*)((char*)(arg0) + 0x30) * farg0) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        float fv0_14 = ((((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * farg1)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        *(float*)(&local_38) = (fv0_13 + (*(float*)((char*)(arg0) + 0x3c) * 0.0f));
        *(float*)(&local_3c) = (fv0_14 + (*(float*)((char*)(arg0) + 0x3c) * 0.0f));
        float fv0_15 = ((((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * farg2));
        float fv0_16 = ((((*(float*)((char*)(arg0) + 0x30) * 0.0f) + 0.0f) + (*(float*)((char*)(arg0) + 0x34) * 0.0f)) + (*(float*)((char*)(arg0) + 0x38) * 0.0f));
        *(float*)(&local_40) = (fv0_15 + (*(float*)((char*)(arg0) + 0x3c) * 0.0f));
        *(float*)(&local_44) = (*(float*)((char*)(arg0) + 0x3c) + fv0_16);
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(&local_28);
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)(&local_38);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_18);
        *(__int128*)(arg0) = *(__int128*)(&local_8);
        x0 = (int64_t)(arg0);
        return x0;
        // 0x14cdfe0..0x14ce1bc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14cfd6c (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfd6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x14cfd6c..0x14cfd9c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14cfe8c (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x14d2988 (168 bytes, 42 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0x14d2a30 (3272 bytes, 818 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d2a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x26 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d35bc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_80 | 1));
                if (x22 != 0) goto loc_14d2ae4;
                goto loc_14d2af4;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_14d2ae4:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_14d2af4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto v9_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x2 = (int64_t)(v9_1);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if ((uint64_t)(x2) >= (uint64_t)(2)) {
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x1))) != 58) goto loc_14d2b50;
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if ((((int32_t)x8) & 1) != 0) goto loc_14d2c20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
            if (((local_80) & 1) == 0) goto loc_14d3524;
            goto loc_14d3584;
        }
        if (x2 != 0) {
            loc_14d2b50:
            auto call_15_1 = memchr@plt(x24, 92);
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                if ((x0 - x24) != -1) goto loc_14d2bac;
            }
        }
        auto v17_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (v17_1 != 0) {
            auto call_18_1 = memchr@plt(x22, 92);
            local_2c = 47;
            x0 = (int64_t)(call_18_1);
            if (x0 == 0) goto loc_14d2bbc;
            if ((x0 - x22) == -1) goto loc_14d2bbc;
            loc_14d2bac:
            x8 = 92;
            goto loc_14d2bb8;
        }
        x8 = 47;
        loc_14d2bb8:
        local_2c = (int64_t)(((int32_t)x8));
        loc_14d2bbc:
        x8 = (int64_t)(local_88);
        x9 = (int64_t)((((int32_t)(local_80)) & 1));
        x10 = (int64_t)(((uint64_t)(local_80) >> 1));
        x24 = (int64_t)(&local_b8);
        if ((uint64_t)(((x9 == 0) ? x10 : x8)) >= (uint64_t)(2)) {
            x11 = (int64_t)(((((int32_t)x9) == 0) ? (&local_80 | 1) : local_90));
            x19 = (int64_t)((&local_80 | 1));
            if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x1))) == 58) {
                local_d0 = 0;
                local_d8 = 0;
                local_e0 = 0;
                x20 = (int64_t)(*(uint16_t*)(x11));
                if (((local_a0) & 1) == 0) {
                    local_a0 = 0;
                } else {
                    *(uint8_t*)(local_b0) = 0;
                    local_a8 = 0;
                }
                sub_5c4644(&local_a0, 0);
                local_a0 = 4;
                auto v32_2 = (((((local_80) & 1) == 0) ? (&local_80 | 3) : (local_90 + 2)) - ((((local_80) & 1) == 0) ? x19 : local_90));
                *(__int128*)(&local_a4) = *(__int128*)((char*)(x24) + 0x18);
                x8 = (int64_t)(local_88);
                x9 = (int64_t)((((int32_t)(local_80)) & 1));
                x10 = (int64_t)(((uint64_t)(local_80) >> 1));
                x11 = (int64_t)(local_80);
                x12 = (int64_t)(local_90);
                x13 = (int64_t)(((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
                x14 = (int64_t)(v32_2);
                if ((((x9 == 0) ? (&x11 | 3) : (x12 + 2)) - ((x9 == 0) ? x19 : x12)) != 0) {
                    x8 = (int64_t)((((uint64_t)(x13) < (uint64_t)(x14)) ? x13 : x14));
                    x22 = (int64_t)(((((int32_t)x9) == 0) ? x19 : x12));
                    x23 = (int64_t)((x13 - (((uint64_t)(x13) < (uint64_t)(x14)) ? x13 : x14)));
                    if ((x13 - x8) != 0) {
                        memmove@plt(x22, (x22 + x8), x23);
                        x11 = (int64_t)(local_80);
                    }
                    if ((((int32_t)x11) & 1) == 0) {
                        local_80 = (int64_t)(((int32_t)((x23 << 1))));
                    } else {
                    }
                    *(uint8_t*)((char*)(x22) + x23) = 0;
                    x8 = (int64_t)(local_88);
                    x9 = (int64_t)((((int32_t)(local_80)) & 1));
                    x10 = (int64_t)(((uint64_t)(local_80) >> 1));
                }
            }
        }
        x8 = (int64_t)(((((int32_t)x9) == 0) ? x10 : x8));
        if (x8 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)((((((int32_t)x9) == 0) ? (&local_80 | 1) : local_90) + x8)) - 0x1));
            if (((int32_t)(x8)) != 47) {
                if (((int32_t)x8) != 92) {
                    sub_6363d8(&local_80, local_2c);
                }
            }
        }
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)((char*)(x24) + 0x18) = *(__int128*)(arg0);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d35c4;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_d0 | 1));
                if (x22 != 0) goto loc_14d2dfc;
                goto loc_14d2e0c;
            }
            auto call_53_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_d8 = (int64_t)(x22);
            local_e0 = (int64_t)(call_53_1);
            local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_53_1);
            loc_14d2dfc:
            memcpy@plt(x23, x21, x22);
            loc_14d2e0c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        local_68 = 0;
        local_70 = 0;
        local_50 = 0;
        local_58 = 0;
        local_68 = 4;
        local_50 = 4;
        local_78 = 0;
        local_60 = 0;
        if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) {
            local_18 = (int64_t)((&local_50 | 1));
            local_20 = (int64_t)((&local_b8 | 1));
            x9 = 0;
            x10 = 0;
            x11 = 4;
            x21 = (int64_t)((&local_d0 | 1));
            x26 = (int64_t)((&local_80 | 1));
            x27 = (int64_t)((&local_68 | 1));
            x28 = (int64_t)((&local_38 | 1));
            loc_14d2eac:
            x8 = (int64_t)(((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
            x9 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x27 : x9));
            x10 = (int64_t)((((((int32_t)x11) & 1) == 0) ? ((uint64_t)((((int32_t)x11) & 254)) >> 1) : x10));
            x22 = (int64_t)(((((local_d0) & 1) == 0) ? x21 : local_e0));
            if (x10 != 0) {
                if (x8 != 0) {
                    x11 = (int64_t)(x22);
                    x12 = (int64_t)((x22 + x8));
                    loc_14d2ee8: // loop header
                    x13 = (int64_t)(*(uint8_t*)(x11));
                    x14 = (int64_t)(x10);
                    x15 = (int64_t)(x9);
                    loc_14d2ef4: // loop header
                    bool cond_63 = (((int32_t)x13) == ((int32_t)(*(uint8_t*)(x15))));
                    x15 = (int64_t)((x15 + 0x1));
                    if (!cond_63) {
                        x14 = (int64_t)((x14 - 1));
                        if (x14 != 0) goto loc_14d2ef4;
                        x11 = (int64_t)((x11 + 1));
                        if (x11 != x12) goto loc_14d2ee8;
                        goto loc_14d3368;
                    }
                    if (x11 != x12) {
                        x19 = (int64_t)((x11 - x22));
                        if (x19 != -1) {
                            local_38 = 0;
                            local_40 = 0;
                            local_48 = 0;
                            x23 = (int64_t)((((uint64_t)(x8) < (uint64_t)(x19)) ? x8 : x19));
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_14d3598;
                            if ((uint64_t)(x23) < (uint64_t)(23)) {
                                local_38 = (int64_t)(((int32_t)((x23 << 1))));
                                x24 = (int64_t)(x28);
                                if (x23 != 0) goto loc_14d2f80;
                                goto loc_14d2f90;
                            }
                            auto call_73_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                            local_38 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                            x24 = (int64_t)(call_73_1);
                            loc_14d2f80:
                            memcpy@plt(x24, x22, x23);
                            loc_14d2f90:
                            auto v75_1 = ((((((local_d0) & 1) != 0) ? (local_e0 + x19) : (((char*)(&local_d0) + x19) + 1)) + 1) - ((((local_d0) & 1) == 0) ? x21 : local_e0));
                            *(uint8_t*)((char*)(x24) + x23) = 0;
                            x8 = (int64_t)(local_d0);
                            x9 = (int64_t)(local_e0);
                            x10 = (int64_t)(((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
                            x11 = (int64_t)(v75_1);
                            if (((((((x8) & 1) != 0) ? (x9 + x19) : (((char*)(&x8) + x19) + 1)) + 1) - ((((x8) & 1) == 0) ? x21 : x9)) != 0) {
                                int64_t prev_x9_76 = x9;
                                x9 = (int64_t)((((uint64_t)(x10) < (uint64_t)(x11)) ? x10 : x11));
                                x22 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x21 : prev_x9_76));
                                x23 = (int64_t)((x10 - (((uint64_t)(x10) < (uint64_t)(x11)) ? x10 : x11)));
                                if ((x10 - x9) != 0) {
                                    memmove@plt(x22, (x22 + x9), x23);
                                    x8 = (int64_t)(local_d0);
                                }
                                if ((((int32_t)x8) & 1) == 0) {
                                    local_d0 = (int64_t)(((int32_t)((x23 << 1))));
                                } else {
                                    local_d8 = (int64_t)(x23);
                                }
                                *(uint8_t*)((char*)(x22) + x23) = 0;
                            }
                            auto v82_1 = (((uint64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40)) > (uint64_t)(2)) ? 2 : ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            x19 = (int64_t)(local_38);
                            x22 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            if (v82_1 != 0) {
                                auto call_83_1 = memcmp@plt((((((int32_t)x19) & 1) == 0) ? x28 : local_48), "..");
                                x0 = (int64_t)(call_83_1);
                                if (((int32_t)(((nzcv & 6u) == 2u))) == ((int32_t)(((uint64_t)(x22) > (uint64_t)(1))))) goto loc_14d312c;
                                if (((int32_t)x0) != 0) goto loc_14d312c;
                                loc_14d3060: // loop header
                                auto v85_1 = ((((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) ? (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) - 2) : (~0));
                                x8 = (int64_t)(v85_1);
                                x19 = (int64_t)(((((local_80) & 1) == 0) ? x26 : local_90));
                                x22 = (int64_t)(((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70));
                                x23 = (int64_t)(((((local_68) & 1) == 0) ? x27 : local_78));
                                x24 = (int64_t)(((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
                                if (x22 != 0) {
                                    x25 = (int64_t)((((uint64_t)(x24) <= (uint64_t)(x8)) ? x24 : (x8 + 1)));
                                    if (x25 != 0) {
                                        do {
                                            auto call_87_1 = memchr@plt(x23, *(uint8_t*)((char*)((x19 + x25)) - 0x1), x22);
                                            x20 = (int64_t)((x19 + x25));
                                            if (call_87_1 != 0) goto loc_14d3334;
                                            x25 = (int64_t)((x25 - 1));
                                        } while (x25 != 0);
                                    }
                                }
                                x8 = 0xffffffffffffffff;
                                loc_14d30d0: // loop header
                                local_b8 = 0;
                                local_c0 = 0;
                                local_c8 = 0;
                                int64_t prev_x8_90 = x8;
                                x8 = (int64_t)((x24 - (x8 + 1)));
                                x9 = (int64_t)((x24 - (prev_x8_90 + 1)));
                                x25 = (int64_t)((prev_x8_90 + 1));
                                if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14d35a0;
                                x22 = (int64_t)((((uint64_t)(x8) < (uint64_t)((x9 - 1))) ? x8 : (x9 - 1)));
                                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14d35a8;
                                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_14d3198;
                                local_b8 = (int64_t)(((int32_t)((x22 << 1))));
                                if (x22 != 0) goto loc_14d31b8;
                                goto loc_14d31c8;
                            }
                            if (((int32_t)(((nzcv & 6u) == 2u))) != ((int32_t)(((uint64_t)(x22) > (uint64_t)(1))))) goto loc_14d3060;
                            loc_14d312c:
                            if (x22 != 0) {
                                x8 = (int64_t)((((((int32_t)x19) & 1) == 0) ? x28 : local_48));
                                if (x22 == 1) {
                                    if (((int32_t)(*(uint8_t*)(x8))) == 46) goto loc_14d3300;
                                }
                                sub_6b2350(&local_38, local_2c, /* sret_x8= */ &local_b8);
                                sub_60fb50(&local_80, ((((local_b8) & 1) == 0) ? local_20 : local_c8), ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
                                if (((local_b8) & 1) == 0) goto loc_14d3358;
                                operator_delete@plt(local_c8);
                                goto loc_14d3358;
                            }
                            if (((local_80) & 1) == 0) {
                                local_80 = 2;
                                x8 = (int64_t)(x26);
                            } else {
                                local_88 = 1;
                                x8 = (int64_t)(local_90);
                            }
                            *(uint8_t*)((char*)(x8) + 0x1) = 0;
                            *(uint8_t*)(x8) = ((int32_t)(local_2c));
                            loc_14d3358:
                            x19 = 2;
                            if (((local_38) & 1) != 0) goto loc_14d330c;
                            goto loc_14d3314;
                        }
                    }
                }
            }
        }
        loc_14d3368:
        sub_655b84(&local_a0, &local_80, /* sret_x8= */ &local_38);
        auto call_132_2 = sub_60fb50(&local_38, ((((local_d0) & 1) == 0) ? (&local_d0 | 1) : local_e0), ((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
        *(int64_t*)((char*)(&local_b8) + 0x7) = *(int64_t*)((char*)(call_132_2) + 0x8);
        local_b8 = (int64_t)(*(int64_t*)((char*)(call_132_2) + 0x1));
        *(int64_t*)(call_132_2) = 0;
        *(int64_t*)((char*)(call_132_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_132_2) + 0x10) = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(call_132_2) + 0x10));
        x20 = (int64_t)(*(uint8_t*)(call_132_2));
        x21 = (int64_t)(&local_b8);
        if (((local_80) & 1) == 0) {
            local_80 = 0;
        } else {
            *(uint8_t*)(local_90) = 0;
            local_88 = 0;
        }
        auto call_135_1 = sub_5c4644(&local_80, 0);
        local_80 = (int64_t)(((int32_t)x20));
        local_b8 = 0;
        local_88 = (int64_t)(*(int64_t*)((char*)(x21) + 0x7));
        local_90 = (int64_t)(x19);
        *(int64_t*)((char*)(x21) + 0x7) = 0;
        x0 = (int64_t)(call_135_1);
        if (((local_38) & 1) != 0) {
            auto call_136_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_136_1);
        }
        x19 = (int64_t)((&local_80 | 1));
        if (((int32_t)(local_2c)) == 47) {
            x21 = 47;
            loc_14d3438:
            x20 = (int64_t)(((((local_80) & 1) == 0) ? x19 : local_90));
            if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) {
                auto call_141_1 = memchr@plt(x20, 92);
                x0 = (int64_t)(call_141_1);
                x8 = (int64_t)(((call_141_1 != 0) ? (call_141_1 - x20) : (~0)));
                if (((int32_t)(((x0 != 0) ? (x0 - x20) : (~0)))) != -1) goto loc_14d3434;
                goto loc_14d34e0;
            }
            x8 = 0xffffffffffffffff;
            if (x8 != -1) goto loc_14d3434;
            goto loc_14d34e0;
        }
        x21 = 92;
        loc_14d3494:
        x20 = (int64_t)(((((local_80) & 1) == 0) ? x19 : local_90));
        if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) {
            auto call_148_1 = memchr@plt(x20, 47);
            x0 = (int64_t)(call_148_1);
            x8 = (int64_t)(((call_148_1 != 0) ? (call_148_1 - x20) : (~0)));
            if (((int32_t)(((x0 != 0) ? (x0 - x20) : (~0)))) != -1) goto loc_14d3490;
            goto loc_14d34e0;
        }
        x8 = 0xffffffffffffffff;
        if (x8 != -1) goto loc_14d3490;
        loc_14d34e0:
        local_80 = 0;
        local_88 = 0;
        *(int64_t*)((char*)(x22) + 0x10) = local_90;
        *(__int128*)(x22) = *(__int128*)(&local_80);
        local_90 = 0;
        if (((local_50) & 1) != 0) {
            auto call_152_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_152_1);
        }
        if (((local_68) & 1) == 0) {
            if (((local_d0) & 1) != 0) goto loc_14d3574;
            loc_14d351c: // loop header
            if (((local_80) & 1) != 0) goto loc_14d3584;
            loc_14d3524: // loop header
            if (((local_a0) & 1) != 0) {
                loc_14d352c: // loop header
                auto call_157_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_157_1);
            }
            loc_14d3534: // loop header
            return x0;
        }
        auto call_160_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_160_1);
        if (((local_d0) & 1) == 0) goto loc_14d351c;
        loc_14d3574:
        auto call_161_1 = operator_delete@plt(local_e0);
        x0 = (int64_t)(call_161_1);
        if (((local_80) & 1) == 0) goto loc_14d3524;
        loc_14d3584:
        auto call_162_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_162_1);
        if (((local_a0) & 1) != 0) goto loc_14d352c;
        goto loc_14d3534;
        loc_14d2c20:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x22 << 1)));
                x26 = (int64_t)((sret_x8 + 0x1));
                if (x22 != 0) goto loc_14d2d08;
                goto loc_14d2d18;
            }
            auto call_37_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x22;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_37_1;
            *(int64_t*)(sret_x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_37_1);
            loc_14d2d08:
            auto call_38_1 = memcpy@plt(x26, x23, x22);
            x0 = (int64_t)(call_38_1);
            loc_14d2d18:
            *(uint8_t*)((char*)(x26) + x22) = 0;
            if (((local_80) & 1) != 0) {
                goto loc_14d3584;
            }
            goto loc_14d3524;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_14d2ea4: // loop header
        x9 = (int64_t)(local_78);
        x10 = (int64_t)(local_70);
        x11 = (int64_t)(local_68);
        goto loc_14d2eac;
        loc_14d3198:
        auto call_101_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_c0 = (int64_t)(x22);
        local_c8 = (int64_t)(call_101_1);
        local_b8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_101_1);
        loc_14d31b8:
        memcpy@plt(x23, (x19 + x25), x22);
        loc_14d31c8:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        auto v103_1 = (((uint64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58)) < (uint64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0))) ? ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58) : ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
        x8 = (int64_t)(local_b8);
        x11 = (int64_t)(local_58);
        x19 = (int64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
        x22 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        x23 = (int64_t)(((((local_50) & 1) == 0) ? local_18 : local_60));
        if (v103_1 != 0) {
            auto call_104_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? local_20 : local_c8), x23);
            if (((int32_t)(call_104_1)) != 0) goto loc_14d324c;
        }
        if (x19 == x22) {
            sub_60fb50(&local_80, x23, x22);
            sub_6363d8(&local_80, local_2c);
        } else {
            loc_14d324c:
            x8 = (int64_t)(local_80);
            if (((x8) & 1) == 0) {
                x9 = (int64_t)(((&local_80 | 1) + x25));
                x10 = (int64_t)(((&local_80 | 1) + ((uint64_t)(x8) >> 1)));
                x11 = (int64_t)(x26);
                x19 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x9 = (int64_t)((x11 + x25));
                x10 = (int64_t)((x11 + x19));
            }
            int64_t prev_x11_112 = x11;
            x11 = (int64_t)((x9 - x11));
            x12 = (int64_t)((x19 - (x9 - prev_x11_112)));
            if ((uint64_t)((x19 - x11)) < (uint64_t)(0)) goto loc_14d35b4;
            x9 = (int64_t)((x10 - x9));
            if (x9 != 0) {
                x22 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : local_90));
                x23 = (int64_t)((((uint64_t)(x12) < (uint64_t)(x9)) ? x12 : x9));
                if ((x12 - x23) != 0) {
                    memmove@plt((x22 + x11), ((x22 + x11) + x23));
                    x8 = (int64_t)(local_80);
                }
                x9 = (int64_t)((x19 - x23));
                if ((((int32_t)x8) & 1) == 0) {
                    local_80 = (int64_t)(((int32_t)((x9 << 1))));
                } else {
                    local_88 = (int64_t)(x9);
                }
                *(uint8_t*)((char*)(x22) + x9) = 0;
            }
        }
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        loc_14d3300:
        x19 = 0;
        if (((local_38) & 1) != 0) {
            loc_14d330c: // loop header
            operator_delete@plt(local_48);
        }
        loc_14d3314: // loop header
        if (((int32_t)x19) == 0) {
            if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) != 0) goto loc_14d2ea4;
        }
        goto loc_14d3368;
        loc_14d3334:
        x8 = (int64_t)(((x20 - 1) - x19));
        goto loc_14d30d0;
        loc_14d3434: // loop header
        *(uint8_t*)((char*)(x20) + ((int64_t)(int32_t)(((int32_t)x8)))) = ((int32_t)x21);
        goto loc_14d3438;
        loc_14d3490: // loop header
        *(uint8_t*)((char*)(x20) + ((int64_t)(int32_t)(((int32_t)x8)))) = ((int32_t)x21);
        goto loc_14d3494;
        loc_14d3598:
        throw_length_error_0x5ac64c(&local_38);
        loc_14d35a0:
        throw_length_error_0x6aab58(&local_b8);
        loc_14d35a8:
        throw_length_error_0x5ac64c(&local_b8);
        loc_14d35b4:
        throw_length_error_0x6aab58(&local_80);
        loc_14d35bc:
        throw_length_error_0x5ac64c(&local_80);
        loc_14d35c4:
        throw_length_error_0x5ac64c(&local_d0);
        // 0x14d2a30..0x14d36f8: 818 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 203 basic blocks (10 unwind)
    }

    // helper @ 0x14d45f4 (36 bytes, 9 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d45f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_36(arg0);
        // 0x14d45f4..0x14d4618: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14d4ea4 (328 bytes, 82 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d4ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(v0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (x8 != 0) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(x8);
            do {
                if (((int32_t)(*(uint8_t*)((char*)((x20 + x10)) - 0x1))) == 92) goto loc_14d4f08;
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
            x10 = -1;
            goto loc_14d4f14;
        }
        x9 = -1;
        x10 = -1;
        loc_14d4f40:
        x9 = (int64_t)(((((int32_t)x10) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)x10)));
        if (((int32_t)(x9)) != -1) {
            if ((((int32_t)x1) & 1) != 0) {
                x9 = (int64_t)((((int32_t)x9) + 1));
            }
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x21 = (int64_t)((((uint64_t)(x8) < (uint64_t)(((int32_t)(x9)))) ? x8 : ((int32_t)(x9))));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14d4fe4;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14d4f9c;
            *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x21 != 0) goto loc_14d4fbc;
            goto loc_14d4fcc;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)((sret_x8 + 1));
        loc_14d4fd0:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_14d4f08:
        x10 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)x10)))) - 1))) - ((int32_t)x20)));
        loc_14d4f14: // loop header
        if (((int32_t)(*(uint8_t*)((char*)((x20 + x9)) - 0x1))) != 47) {
            x9 = (int64_t)((x9 - 1));
            if (x9 != 0) goto loc_14d4f14;
            x9 = -1;
            goto loc_14d4f40;
        }
        x9 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)x9)))) - 1))) - ((int32_t)x20)));
        goto loc_14d4f40;
        loc_14d4f9c:
        auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_19_1;
        *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_19_1);
        loc_14d4fbc:
        auto call_20_1 = memcpy@plt(x19, x20, x21);
        x0 = (int64_t)(call_20_1);
        loc_14d4fcc:
        x8 = (int64_t)((x19 + x21));
        goto loc_14d4fd0;
        loc_14d4fe4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14d4ea4..0x14d4fec: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x14e2028 (44 bytes, 11 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e2028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x25999a8) == 0) {
            auto call_1_1 = sub_16894d4();
            *(int64_t*)(&g_data_0x25999a8) = call_1_1;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x14e2028..0x14e2054: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14e5368 (16 bytes, 4 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e5368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_40();
        // 0x14e5368..0x14e5378: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e53d0 (180 bytes, 45 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e53d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        sub_1557e24(0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x628));
        x21 = (int64_t)((arg0 + 1568));
        if (x21 == x20) {
        } else {
            loc_14e5430: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) > ((int32_t)(*(int32_t*)((char*)(x20) + 0x10)))) {
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x21 != x20) goto loc_14e5430;
                goto loc_14e5468;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            if (x0 == 0) goto loc_14e5400;
            x0->vfunc_3();
            goto loc_14e5400;
        }
        loc_14e5468:
        auto call_8_1 = sub_1557e24(1);
        return call_8_1;
        loc_14e5400: // loop header
        *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x8) = *(int64_t*)((char*)(x20) + 0x8);
        *(int64_t*)(*(int64_t*)((char*)(x20) + 0x8)) = *(int64_t*)(x20);
        *(int64_t*)((char*)(arg0) + 0x630) = (*(int64_t*)((char*)(arg0) + 0x630) - 1);
        operator_delete@plt(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        if (x21 == x20) goto loc_14e5468;
        goto loc_14e5430;
        // 0x14e53d0..0x14e5484: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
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

    // helper @ 0x14e5f44 (864 bytes, 216 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x14e86e8 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e86e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x870) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x86c) = ((int32_t)(arg1));
        return;
        // 0x14e86e8..0x14e86f4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e96e0 (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x150a3a8 (128 bytes, 32 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150a3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_1523cdc(arg0, *(int64_t*)(0x2599998));
        *(int64_t*)(arg0) = &vtable_Sexy_DeviceImage;
        *(int64_t*)((char*)(arg0) + 0x70) = (&vtable_Sexy_DeviceImage + 552);
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x20);
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x20));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_9(arg0);
            x0 = (int64_t)(vcall_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        return x0;
        // 0x150a3a8..0x150a428: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x153416c (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153416c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x2)) != 0) {
            x9 = (int64_t)(((int32_t)x2));
            x10 = (int64_t)(((int32_t)x1));
            do {
                auto v2_1 = (((int32_t)x10) - (((int32_t)(((int32_t)(((int32_t)x10)) / (int32_t)(((int32_t)x9))))) * ((int32_t)x9)));
                x8 = (int64_t)(((int32_t)x9));
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)(v2_1);
                x10 = (int64_t)(((int32_t)prev_x9_2));
            } while (((int32_t)(x9)) != 0);
        }
        *(int32_t*)(x0) = ((int32_t)(((int32_t)(((int32_t)x1)) / (int32_t)(((int32_t)x8)))));
        *(int32_t*)((char*)(x0) + 0x4) = ((int32_t)(((int32_t)(((int32_t)x2)) / (int32_t)(((int32_t)x8)))));
        return x0;
        // 0x153416c..0x15341a0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x153c804 (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg0) + 0x10) == *(int64_t*)((char*)(arg0) + 0x8)) ? 0 : *(int64_t*)((char*)(arg0) + 0x8));
        return v0_1;
        // 0x153c804..0x153c814: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153da14 (636 bytes, 159 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153da14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg3);
        x26 = (int64_t)((arg3 - arg2));
        if ((x22 - x21) >= 1) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x26 > (x10 - x9)) {
                x8 = (int64_t)(((x9 - *(int64_t*)(arg0)) + x26));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (x8 < 0) goto loc_153dc88;
                x9 = (int64_t)((x10 - x24));
                x27 = (int64_t)((arg1 - x24));
                if ((uint64_t)(x9) >= (uint64_t)(0x3fffffffffffffff)) goto loc_153db58;
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 != 0) goto loc_153db5c;
                x25 = 0;
                goto loc_153db68;
            }
            x10 = (int64_t)((x9 - arg1));
            if (x26 > x10) {
                x8 = (int64_t)(x9);
                x23 = (int64_t)((arg2 + x10));
                if (x23 != arg3) {
                    x11 = (int64_t)(x23);
                    do {
                        *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)(x11)));
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 1);
                        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 1));
                        x11 = (int64_t)((x11 + 0x1));
                    } while (arg3 != x11);
                }
                if (x10 >= 1) goto loc_153dae8;
                goto loc_153dc68;
            }
            x8 = (int64_t)(x9);
            x23 = (int64_t)(arg3);
            loc_153dae8:
            x2 = (int64_t)((x8 - (arg1 + x26)));
            x10 = (int64_t)((arg1 + x26));
            if ((uint64_t)((x8 - x26)) < (uint64_t)(x9)) {
                x9 = (int64_t)((x9 + ((x10 - x8) - arg1)));
                x10 = (int64_t)(((x8 + arg1) - x10));
                x11 = (int64_t)(x8);
                do {
                    *(uint8_t*)(x11) = ((int32_t)(*(uint8_t*)(x10)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 1);
                    x9 = (int64_t)((x9 - 1));
                    x10 = (int64_t)((x10 + 0x1));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 1));
                } while (x9 != 0);
            }
            if (x2 != 0) {
                memmove@plt((x8 - x2), arg1);
            }
            if ((x23 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        loc_153dc68:
        return x19;
        loc_153db58:
        x23 = 0x7fffffffffffffff;
        loc_153db5c:
        auto call_21_1 = operator_new@plt(x23);
        x25 = (int64_t)(call_21_1);
        loc_153db68:
        x27 = (int64_t)((x25 + x27));
        if (arg2 != arg3) {
            x8 = (int64_t)((arg3 + ((arg1 - arg2) - x24)));
            if ((uint64_t)(x26) >= (uint64_t)(32)) goto loc_153db98;
            x9 = (int64_t)(x27);
            goto loc_153dbf4;
        }
        x21 = (int64_t)(x27);
        loc_153dc0c:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x25 + x23));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x26 >= 1) {
            memcpy@plt(x21, arg1, x26);
            x21 = (int64_t)((x21 + x26));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_153dc68;
        loc_153db98:
        if ((uint64_t)(x27) < (uint64_t)(arg3)) {
            if ((uint64_t)((x25 + x8)) > (uint64_t)(arg2)) {
                x9 = (int64_t)(x27);
                goto loc_153dbf4;
            }
        }
        x9 = (int64_t)((x27 + (x26 & 0xffffffffffffffe0)));
        x10 = (int64_t)((x26 & 0xffffffffffffffe0));
        x11 = (int64_t)((arg2 + 16));
        x12 = (int64_t)((x25 + ((arg1 + 16) - x24)));
        x13 = (int64_t)((x26 & 0xffffffffffffffe0));
        x21 = (int64_t)((arg2 + (x26 & 0xffffffffffffffe0)));
        do {
            *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x11) - 0x10);
            *(__int128*)(x12) = *(__int128*)(x11);
            x11 = (int64_t)((x11 + 32));
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 32));
        } while (x13 != 0);
        if (x26 != x10) {
            loc_153dbf4: // loop header
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x21)));
            x9 = (int64_t)((x9 + 0x1));
            x21 = (int64_t)((x21 + 0x1));
            if (arg3 != x21) goto loc_153dbf4;
        }
        x21 = (int64_t)((x25 + x8));
        x24 = (int64_t)(*(int64_t*)(arg0));
        goto loc_153dc0c;
        loc_153dc88:
        throw_length_error_0x5ac8b8(arg0);
        // 0x153da14..0x153dc90: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x153dc90 (168 bytes, 42 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0x154e77c (252 bytes, 63 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154e77c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        sub_153bb8c((arg0 + 56));
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = (arg0 + 136);
        *(int64_t*)((char*)(arg0) + 0x90) = (arg0 + 136);
        *(int64_t*)(arg0) = &vtable_Sexy_Graphics;
        *(__int128*)((char*)(arg0) + 0x98) = simd_insert_u64(0.0, 1, g_data_0x2599fa0);
        memcpy@plt((arg0 + 8), (arg1 + 8), 88);
        auto call_0_3 = sub_154e3dc(arg0, arg1);
        return call_0_3;
        // 0x154e77c..0x154e878: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x154ec00 (12 bytes, 3 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x55) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec00..0x154ec0c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154ec14 (12 bytes, 3 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x57) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec14..0x154ec20: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15556a4 (428 bytes, 107 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15556a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_68 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(x0) + 0x78) != 0) {
            sub_154e77c(&local_10, x8);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) <= ((int32_t)x20)) goto loc_1555730;
            loc_15556f8: // loop header
            auto call_2_1 = Sexy_Graphics_vfunc_0_0x154e878(&local_10);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        loc_1555730:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x24 = 0x7fffffff;
        loc_1555738: // loop header
        x10 = (int64_t)((x9 - x8));
        if (((int32_t)(((uint64_t)(x10) >> 4))) >= 1) {
            x25 = 0x7fffffff;
            x26 = 0;
            x27 = 0;
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + x26));
                if (x21 != 0) {
                    x22 = (int64_t)(*(int32_t*)((char*)((x8 + x26)) + 0x8));
                    if (((int32_t)(x22)) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0)))) {
                        sub_154e9ac(&local_10);
                        d0 = (double)(simd_neg_2s(*(double*)((char*)(arg0) + 0x120))); // 0x1555788
                        d0 = (double)(simd_scvtf_2s(d0)); // 0x155578c
                        double fv10_2 = simd_pack_f32x2((*(float*)(&local_20) + simd_lane_f32(d0, 0)), (*(float*)(&local_24) + simd_lane_f32(d0, 1)));
                        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(x21) + 0x44))); // 0x1555794
                        double fv10_3 = simd_pack_f32x2(((*(float*)(&local_20) + simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0)), ((*(float*)(&local_24) + simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1)));
                        *(float*)(&local_20) = ((*(float*)(&local_20) + simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0));
                        *(float*)(&local_24) = ((*(float*)(&local_24) + simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1));
                        sub_154ec00(&local_10, (((int32_t)(local_68)) == 0), fv10_3, d1, *(double*)((char*)(x21) + 0x44));
                        sub_154ec14(&local_10, local_68);
                        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + x26) = 0;
                        x21->vfunc_58(&local_10, ((int32_t)x22));
                        sub_154eb48(&local_10);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
                    } else {
                        x25 = (int64_t)(((((int32_t)x22) < ((int32_t)x25)) ? ((int32_t)x22) : ((int32_t)x25)));
                    }
                }
                x10 = (int64_t)((x9 - x8));
                x26 = (int64_t)((x26 + 16));
                x27 = (int64_t)((x27 + 1));
            } while (x27 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)(x10) >> 4))))));
            *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x25);
            if (((int32_t)x25) == ((int32_t)x24)) goto loc_155582c;
            if (((int32_t)x25) <= ((int32_t)x20)) goto loc_1555738;
            goto loc_15556f8;
        }
        *(int32_t*)((char*)(arg0) + 0xc0) = 0x7fffffff;
        loc_155582c:
        if (x10 == 0) goto loc_15556f8;
        *(int64_t*)((char*)(arg0) + 0xb0) = x8;
        goto loc_15556f8;
        // 0x15556a4..0x1555850: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1555c84 (60 bytes, 15 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1555c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + (((int32_t)(*(int32_t*)(arg1))) << 1))));
        *(int32_t*)((char*)(arg0) + 0x128) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(*(int32_t*)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)));
        *(int32_t*)((char*)(arg0) + 0x124) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) << 1))));
        *(__int128*)((char*)(arg0) + 0x130) = *(__int128*)(arg2);
        return;
        // 0x1555c84..0x1555cc0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15560e4 (620 bytes, 155 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15560e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_168 = 0, local_170 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_c0 = 0;
        local_170 = (int64_t)(((int32_t)((*(int64_t*)((char*)(arg0) + 0xe0) == 0))));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf0))) | ((int32_t)x8)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xf4)))));
            x8 = (int64_t)(v1_1);
        }
        local_168 = (int64_t)(((int32_t)x8));
        auto v2_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf8))) | ((int32_t)x8)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xfc)))));
        *(int32_t*)((char*)(arg0) + 0xc0) = 0x7fffffff;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        if (*(int64_t*)((char*)(arg0) + 0xb0) != x8) {
            *(int64_t*)((char*)(arg0) + 0xb0) = x8;
        }
        sub_154e5cc(&local_c0, *(int64_t*)((char*)(arg0) + 0x88));
        *(int64_t*)((char*)(arg0) + 0x78) = &local_c0;
        auto vcall_4_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x88)))->vfunc_8();
        x20 = (int64_t)(vcall_4_2);
        if (x20 != 0) {
            auto vcall_5_1 = x20->vfunc_61();
            x25 = (int64_t)(((int32_t)(vcall_5_1)));
        } else {
            x25 = 0;
        }
        sub_154e77c(&local_18, &local_c0);
        d0 = (double)(simd_neg_2s(*(double*)((char*)(arg0) + 0x120))); // 0x15561c4
        d0 = (double)(simd_scvtf_2s(d0)); // 0x15561c8
        double fv7_2 = simd_pack_f32x2((*(float*)(&local_28) + simd_lane_f32(d0, 0)), (*(float*)(&local_2c) + simd_lane_f32(d0, 1)));
        *(float*)(&local_28) = (*(float*)(&local_28) + simd_lane_f32(d0, 0));
        *(float*)(&local_2c) = (*(float*)(&local_2c) + simd_lane_f32(d0, 1));
        auto call_7_3 = sub_14e5368(*(int64_t*)((char*)(arg0) + 0x80), fv7_2, *(double*)(&local_28));
        x22 = (int64_t)(((int32_t)(call_7_3)));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x27 = (int64_t)((arg0 + 8));
        if (x27 != x26) {
            x21 = 1;
            x23 = (int64_t)((((int32_t)((((int32_t)x22) ^ 1))) & 1));
            x28 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                if (x24 != *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xe0)) {
                    if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x70))) != 0) goto loc_1556230;
                    goto loc_155628c;
                }
                local_170 = (int64_t)(((int32_t)x21));
                if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x70))) != 0) {
                    loc_1556230:
                    sub_154e9ac(&local_18);
                    sub_154ec00(&local_18, ((int32_t)x23));
                    sub_154ec14(&local_18, (((int32_t)x22) & 1));
                    d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x24) + 0x44))); // 0x1556258
                    double fv13_4 = simd_pack_f32x2((*(float*)(&local_28) + simd_lane_f32(d0, 0)), (*(float*)(&local_2c) + simd_lane_f32(d0, 1)));
                    *(float*)(&local_28) = (*(float*)(&local_28) + simd_lane_f32(d0, 0));
                    *(float*)(&local_2c) = (*(float*)(&local_2c) + simd_lane_f32(d0, 1));
                    x24->vfunc_38(&local_168, &local_18, fv13_4, *(double*)(&local_28));
                    *(uint8_t*)((char*)(x24) + 0x67) = 0;
                    sub_154eb48(&local_18);
                    x28 = 1;
                }
                loc_155628c:
                x26 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            } while (x27 != x26);
            goto loc_15562a0;
        }
        x28 = 0;
        loc_15562a0:
        Sexy_Graphics_vfunc_0_0x154e878(&local_18);
        sub_15556a4(arg0, 0x7fffffff);
        if (((int32_t)((((int32_t)((x20 != 0))) & ((int32_t)x25)))) == 1) {
            x20->vfunc_62();
        }
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        Sexy_Graphics_vfunc_0_0x154e878(&local_c0);
        return (((int32_t)x28) & 1);
        // 0x15560e4..0x1556350: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x1556400 (160 bytes, 40 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1556400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf0))) | ((int32_t)x8)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xf4)))));
            x8 = (int64_t)(v1_1);
        }
        local_8 = (int64_t)(((int32_t)x8));
        auto v2_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf8))) | ((int32_t)x8)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xfc)))));
        arg0->vfunc_36(&local_8);
        x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x67))) != 0));
        return x0;
        // 0x1556400..0x15564a0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1557e24 (44 bytes, 11 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)(&g_data_0x2599fc8));
        if (((x0) & 1) != 0) {
            if (((int32_t)x9) < 1) {
                loc_1557e4c:
                return x0;
            }
            x10 = -1;
            goto loc_1557e44;
        }
        x10 = 1;
        loc_1557e44:
        *(int32_t*)((char*)(x8) + 0xfc8) = ((int32_t)((((int32_t)x10) + ((int32_t)x9))));
        goto loc_1557e4c;
        // 0x1557e24..0x1557e50: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x164d6f8 (444 bytes, 111 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164d6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)((((uint64_t)(v0_1) < (uint64_t)(2)) ? v0_1 : 2));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_164d784;
                goto loc_164d794;
            }
            auto call_4_1 = operator_new@plt(16);
            local_0 = 17;
            x21 = (int64_t)(call_4_1);
            loc_164d784:
            memcpy@plt(x21, x20, x19);
            loc_164d794:
            *(uint8_t*)((char*)(x21) + x19) = 0;
            x8 = (int64_t)(local_0);
            x19 = 0x454e5553; /* 3301.3328f */
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) == 2) {
                x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10));
                if (((int32_t)(*(uint16_t*)(x9))) != 28261) {
                    if (((int32_t)(*(uint16_t*)(x9))) != 29286) {
                        if (((int32_t)(*(uint16_t*)(x9))) == 29541) goto loc_164d87c;
                        if (((int32_t)(*(uint16_t*)(x9))) == 29801) goto loc_164d888;
                        if (((int32_t)(*(uint16_t*)(x9))) == 25956) goto loc_164d898;
                        x19 = (int64_t)(((((int32_t)(*(uint16_t*)(x9))) == 29808) ? 0x50544252 : ((int32_t)x19)));
                        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
                        goto loc_164d854;
                    }
                    x19 = 0x46524652; /* 13457.58f */
                }
            }
            if ((((int32_t)x8) & 1) != 0) {
                loc_164d84c: // loop header
                operator_delete@plt(local_10);
            }
            loc_164d854: // loop header
            return ((int32_t)x19);
        }
        throw_length_error_0x5ac64c(sp);
        loc_164d87c:
        x19 = (int64_t)((((int32_t)x19) + 0x4f000));
        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
        goto loc_164d854;
        loc_164d888:
        x19 = 0x49544954;
        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
        goto loc_164d854;
        loc_164d898:
        x19 = 0x44454445; /* 789.0667f */
        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
        goto loc_164d854;
        // 0x164d6f8..0x164d8b4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x1663b38 (572 bytes, 143 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1663b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25a4e98), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1663b60: // loop header
            auto v1_1 = (((((int32_t)(*(uint8_t*)(g_data_0x25a4e80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25a4e80)) >> 1) : *(int64_t*)((char*)(g_data_0x25a4e80) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(g_data_0x25a4e80));
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a4e80) + 0x8));
            x23 = (int64_t)(g_data_0x25a4e80);
            if (v1_1 != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                if ((((int32_t)x8) & 1) == 0) goto loc_1663cf8;
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1663d28;
                loc_1663b94: // loop header
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_1663c60;
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1663c80;
                goto loc_1663c90;
            }
            auto call_7_1 = sub_1664e60();
            x0 = (int64_t)(call_7_1);
            x20 = (int64_t)(call_7_1);
            if (x0 != 0) {
                auto vcall_8_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
                x1 = 0;
                x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
                if (((int32_t)((((int32_t)(vcall_8_1)) & 255))) != 1) {
                    x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                }
                auto call_10_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x1a8));
                x0 = (int64_t)(call_10_1);
                x21 = (int64_t)(call_10_1);
                if (x0 == 0) goto loc_1663ce4;
                auto vcall_11_1 = x20->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_11_1);
                if (x22 == 0) goto loc_1663ca4;
                auto call_12_1 = strlen@plt(x22);
                sub_5afa28(g_data_0x25a4e80, x22, call_12_1);
                x20->vfunc_170(x21, x22);
                goto loc_1663cd0;
            }
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            loc_1663d08:
            return x0;
        }
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x25a4e98);
        x0 = (int64_t)(call_24_1);
        if (((int32_t)(x0)) == 0) goto loc_1663b60;
        *(int64_t*)(g_data_0x25a4e80) = 0;
        *(int64_t*)((char*)(g_data_0x25a4e80) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25a4e80) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x25a4e80, g_data_0x2513000);
        auto call_25_2 = __cxa_guard_release@plt(g_data_0x25a4e98);
        x0 = (int64_t)(call_25_2);
        goto loc_1663b60;
        loc_1663c60:
        auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_13_1;
        *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_13_1);
        loc_1663c80:
        auto call_14_1 = memcpy@plt(x19, x21, x20);
        x0 = (int64_t)(call_14_1);
        loc_1663c90:
        *(uint8_t*)((char*)(x19) + x20) = 0;
        goto loc_1663d08;
        loc_1663ca4:
        x20->vfunc_170(x21, 0);
        sub_5afa28(g_data_0x25a4e80, 0, 0);
        loc_1663cd0:
        auto vcall_18_1 = x20->vfunc_23(x21);
        x0 = (int64_t)(vcall_18_1);
        loc_1663ce4:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x25a4e80))) & 1) == 0) {
            loc_1663cf8:
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x23);
            goto loc_1663d08;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) goto loc_1663b94;
        loc_1663d28:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1663b38..0x1663d74: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1663d74 (140 bytes, 35 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_1663d74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0;
        x0 = -1;
        if (x0 == x0) {
            auto call_1_1 = sub_1664e60();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto vcall_2_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
                x1 = 0;
                x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
                if (((int32_t)((((int32_t)(vcall_2_1)) & 255))) != 1) {
                    x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                }
                auto call_4_1 = sub_1669014(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x1a0));
                *(int32_t*)(&g_data_0x255560c) = ((int32_t)(call_4_1));
                x0 = (int64_t)(call_4_1);
                goto loc_1663df0;
            }
            x0 = -1;
        }
        loc_1663df0:
        return x0;
        // 0x1663d74..0x1663e00: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x166529c (160 bytes, 40 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166529c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto vcall_0_1 = arg0->vfunc_35(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x166529c..0x166533c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16653d4 (288 bytes, 72 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16653d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(arg1);
        if (arg2 != 0) {
            auto vcall_1_1 = arg0->vfunc_164(arg2);
            auto vcall_1_2 = arg0->vfunc_224(arg2, 0);
            x22 = (int64_t)(vcall_1_2);
            x23 = (int64_t)(((int32_t)(vcall_1_1)));
            if (x22 == 0) goto loc_1665474;
            local_0 = 0;
            local_10 = 0;
            sub_5b5b84(sp, x22, ((int32_t)(x23)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_166547c;
            *(int32_t*)((char*)(arg1) + 0x4) = 0;
            *(uint8_t*)(arg1) = 0;
            goto loc_1665488;
        }
        x21 = 0;
        loc_16654c0:
        return ((int32_t)x21);
        loc_1665474:
        x21 = 0;
        loc_16654a8:
        arg0->vfunc_225(arg2, x22);
        goto loc_16654c0;
        loc_166547c:
        *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        loc_1665488:
        sub_5b5f6c(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = local_10;
        *(__int128*)(arg1) = *(__int128*)(&local_0);
        x21 = 1;
        goto loc_16654a8;
        // 0x16653d4..0x16654f4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1665c90 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_1665c90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x25a4e50) = this;
        return;
        // 0x1665c90..0x1665c9c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16684dc (160 bytes, 40 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16684dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto vcall_0_1 = arg0->vfunc_62(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x16684dc..0x166857c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166857c (516 bytes, 129 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166857c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x22 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x22));
            if (x0 == 0) goto loc_1668754;
        }
        auto vcall_2_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x21 = (int64_t)(((int32_t)(vcall_2_1)));
        if (((int32_t)(x21)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x21));
            if (((int32_t)x21) != -2) goto loc_1668754;
            auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x21 = (int64_t)(((int32_t)(vcall_4_1)));
            if (((int32_t)(x21)) != 0) goto loc_1668754;
        }
        auto vcall_5_1 = x21->vfunc_169(arg0, 0);
        x0 = (int64_t)(vcall_5_1);
        x22 = (int64_t)(vcall_5_1);
        if (x0 != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_6_1 = strlen@plt(x22);
            x23 = (int64_t)(call_6_1);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_166875c;
            if ((uint64_t)(x23) >= (uint64_t)(23)) goto loc_16686cc;
            local_0 = (int64_t)(((int32_t)((x23 << 1))));
            x24 = (int64_t)((sp | 1));
            if (x23 != 0) goto loc_16686ec;
            goto loc_16686fc;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_1668728:
        return x0;
        loc_16686cc:
        auto call_11_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
        x24 = (int64_t)(call_11_1);
        loc_16686ec:
        memcpy@plt(x24, x22, x23);
        loc_16686fc:
        *(uint8_t*)((char*)(x24) + x23) = 0;
        auto vcall_13_1 = x21->vfunc_170(arg0, x22);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
        *(__int128*)(sret_x8) = *(__int128*)(&local_0);
        x0 = (int64_t)(vcall_13_1);
        goto loc_1668728;
        loc_1668754:
        abort@plt();
        loc_166875c:
        throw_length_error_0x5ac64c(sp);
        // 0x166857c..0x1668780: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x1668950 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_1668950(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1668950..0x1668958: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1668958 (356 bytes, 89 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        if (x20 != 0) {
            sub_1668abc(arg0, /* sret_x8= */ sp);
            local_0 = 0;
            local_20 = (int64_t)(local_0);
            sub_1668c30(sp);
            auto vcall_1_3 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_3)) & 255))) != 1) goto loc_16689ec;
            x1 = 0;
            goto loc_16689f0;
        }
        x19 = 0;
        loc_1668a64:
        return ((int32_t)x19);
        loc_16689ec:
        x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        loc_16689f0:
        auto call_5_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x60), local_20);
        local_18 = (int64_t)(call_5_1);
        x0 = (int64_t)(call_5_1);
        if (x0 != 0) {
            sub_166857c(/* sret_x8= */ sp);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(uint16_t*)(arg1) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
                *(int64_t*)((char*)(arg1) + 0x8) = 0;
            }
            sub_5c4644(arg1, 0);
            *(int64_t*)((char*)(arg1) + 0x10) = local_10;
            *(__int128*)(arg1) = *(__int128*)(&local_0);
            x0 = (int64_t)(local_18);
        }
        sub_1668c30(&local_18);
        sub_1668c30(&local_20);
        x19 = (int64_t)((x0 != 0));
        goto loc_1668a64;
        // 0x1668958..0x1668abc: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1668abc (372 bytes, 93 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668abc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        x23 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x23));
            if (x0 == 0) goto loc_1668c28;
        }
        auto vcall_2_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x21 = (int64_t)(((int32_t)(vcall_2_1)));
        if (((int32_t)(x21)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x21));
            if (((int32_t)x21) != -2) goto loc_1668c28;
            auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x21 = (int64_t)(((int32_t)(vcall_4_1)));
            if (((int32_t)(x21)) != 0) goto loc_1668c28;
        }
        auto vcall_5_1 = x21->vfunc_167(x20);
        auto vcall_5_2 = x21->vfunc_228();
        x20 = (int64_t)(vcall_5_1);
        if ((((int32_t)(vcall_5_2)) & 255) != 0) {
            x21->vfunc_16();
        }
        *(int64_t*)(sret_x8) = x20;
        local_0 = 0;
        auto call_7_1 = sub_1668c30(sp);
        x0 = (int64_t)(call_7_1);
        return x0;
        loc_1668c28:
        abort@plt();
        // 0x1668abc..0x1668c30: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1668c30 (288 bytes, 72 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x0 == 0) goto loc_1668d48;
            }
            auto vcall_3_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
            x20 = (int64_t)(((int32_t)(vcall_3_1)));
            if (((int32_t)(x20)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x20));
                if (((int32_t)x20) != -2) goto loc_1668d44;
                auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_4(sp, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_0);
                if (((int32_t)(((int32_t)(vcall_5_1)))) != 0) goto loc_1668d44;
            }
            auto vcall_6_1 = local_0->vfunc_23(x19);
            x0 = (int64_t)(vcall_6_1);
        }
        return x0;
        loc_1668d44:
        abort@plt();
        loc_1668d48:
        abort@plt();
        // 0x1668c30..0x1668d50: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1668d50 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668d50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_166529c(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x60), x21);
            x22 = (int64_t)(call_3_1);
            if (x22 == 0) goto loc_1668e20;
            sub_16653d4(x19, arg1, x22);
            x19->vfunc_23(x22);
            x20 = 1;
            goto loc_1668e24;
        }
        x20 = 0;
        loc_1668e38:
        return ((int32_t)x20);
        loc_1668e20:
        x20 = 0;
        loc_1668e24:
        x19->vfunc_23(x21);
        goto loc_1668e38;
        // 0x1668d50..0x1668e50: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1668e50 (292 bytes, 73 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x58), x21);
            if ((((int32_t)(call_3_1)) & 255) == 0) goto loc_1668f44;
            auto vcall_4_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x10), 0);
            x1 = 0;
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x628));
            if (((int32_t)((((int32_t)(vcall_4_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_6_1 = sub_1669014(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x68), x21);
            *(int32_t*)(arg1) = ((int32_t)(call_6_1));
            x20 = 1;
            goto loc_1668f48;
        }
        x20 = 0;
        loc_1668f5c:
        return ((int32_t)x20);
        loc_1668f44:
        x20 = 0;
        loc_1668f48:
        x19->vfunc_23(x21);
        goto loc_1668f5c;
        // 0x1668e50..0x1668f74: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1668f74 (160 bytes, 40 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto vcall_0_1 = arg0->vfunc_38(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1668f74..0x1669014: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1669014 (160 bytes, 40 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1669014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto vcall_0_1 = arg0->vfunc_50(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1669014..0x16690b4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16690b4 (260 bytes, 65 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16690b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x21 = (int64_t)(vcall_1_1);
            x22 = 0;
            x24 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x22, *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x628)) + 0x58), x21);
            if ((((int32_t)(call_3_1)) & 255) == 0) goto loc_1669188;
            auto call_4_1 = sub_1668f74(x19, x22, *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x628)) + 0x70), x21);
            *(uint8_t*)(arg1) = ((int32_t)(((((int32_t)(call_4_1)) & 255) != 0)));
            x20 = 1;
            goto loc_166918c;
        }
        x20 = 0;
        loc_16691a0:
        return ((int32_t)x20);
        loc_1669188:
        x20 = 0;
        loc_166918c:
        x19->vfunc_23(x21);
        goto loc_16691a0;
        // 0x16690b4..0x16691b8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x16691b8 (268 bytes, 67 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16691b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            auto vcall_1_3 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x20 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(vcall_1_2);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_3)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x78), x20, x21);
            x19->vfunc_23(x21);
            x19->vfunc_23(x20);
            x22 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
            goto loc_16692ac;
        }
        x22 = 0;
        loc_16692ac:
        return ((int32_t)x22);
        // 0x16691b8..0x16692c4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16692c4 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16692c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
            auto vcall_1_3 = x19->vfunc_163((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_2);
            auto vcall_1_4 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x20 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(vcall_1_3);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_4)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x78), x20, x21);
            x19->vfunc_23(x21);
            x19->vfunc_23(x20);
            x22 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
            goto loc_16693c8;
        }
        x22 = 0;
        loc_16693c8:
        return ((int32_t)x22);
        // 0x16692c4..0x16693e0: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16693e0 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16693e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x80), x21, ((int32_t)x20));
            x19->vfunc_23(x21);
            x20 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
            goto loc_166949c;
        }
        x20 = 0;
        loc_166949c:
        return ((int32_t)x20);
        // 0x16693e0..0x16694b4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16694b4 (212 bytes, 53 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16694b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x88), x21, (((int32_t)x20) & 1));
            x19->vfunc_23(x21);
            x20 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
            goto loc_1669570;
        }
        x20 = 0;
        loc_1669570:
        return ((int32_t)x20);
        // 0x16694b4..0x1669588: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1669644 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1669644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x0 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
            auto vcall_1_2 = x19->vfunc_163((((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 4) : *(int64_t*)((char*)(arg0) + 0x10)), v1_1);
            auto vcall_1_3 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x20 = (int64_t)(vcall_1_2);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_3)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            sub_16684dc(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x90), x20);
            return x19->vfunc_23(x20);
        }
        return x0;
        // 0x1669644..0x1669710: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1669900 (308 bytes, 77 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1669900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) == 1) {
                x1 = 0;
            } else {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_4_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x1d0));
            x0 = (int64_t)(call_4_1);
            x21 = (int64_t)(call_4_1);
            if (x0 != 0) {
                auto vcall_5_1 = x20->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_5_1);
                if (x22 != 0) {
                    auto call_6_1 = strlen@plt(x22);
                    sub_5afa28(sret_x8, x22, call_6_1);
                    x23 = 1;
                } else {
                    x23 = 0;
                }
                x20->vfunc_170(x21, x22);
                if ((((int32_t)x23) & 1) == 0) {
                    sub_5afa28(sret_x8, g_data_0x1c7dc30, 0);
                }
                auto vcall_10_1 = x20->vfunc_23(x21);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x1669900..0x1669a34: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1669ccc (336 bytes, 84 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1669ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 10;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x555f6e65;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 83;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) == 1) {
                x1 = 0;
            } else {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_4_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x1c0));
            x0 = (int64_t)(call_4_1);
            x21 = (int64_t)(call_4_1);
            if (x0 != 0) {
                auto vcall_5_1 = x20->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_5_1);
                if (x22 != 0) {
                    auto call_6_1 = strlen@plt(x22);
                    sub_5afa28(sret_x8, x22, call_6_1);
                    x23 = 1;
                } else {
                    x23 = 0;
                }
                x20->vfunc_170(x21, x22);
                if ((((int32_t)x23) & 1) == 0) {
                    sub_5afa28(sret_x8, "en_US", 5);
                }
                auto vcall_10_1 = x20->vfunc_23(x21);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x1669ccc..0x1669e1c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x166a2e8 (132 bytes, 33 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166a2e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0;
        x0 = -1;
        if (x0 == x0) {
            auto call_1_1 = sub_1664e60();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto vcall_2_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
                x1 = 0;
                x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
                if (((int32_t)((((int32_t)(vcall_2_1)) & 255))) != 1) {
                    x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                }
                auto call_4_1 = sub_1669014(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x98));
                x0 = (int64_t)(call_4_1);
            }
            *(int32_t*)(&g_data_0x2555610) = ((int32_t)x0);
        }
        return x0;
        // 0x166a2e8..0x166a36c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x166a36c (124 bytes, 31 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_166a36c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
            return sub_1669014(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0x98));
        }
        return x0;
        // 0x166a36c..0x166a3e8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166a3e8 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166a3e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0xa0), ((int32_t)x19));
            x0 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
        }
        return x0;
        // 0x166a3e8..0x166a468: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166a468 (132 bytes, 33 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166a468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            return sub_16684dc(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0xa8), ((int32_t)x19));
        }
        return x0;
        // 0x166a468..0x166a4ec: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166a4ec (376 bytes, 94 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_166a4ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_10 = 0;
            local_0 = 0;
            auto vcall_1_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) goto loc_166a568;
            x1 = 0;
            goto loc_166a56c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_166a61c:
        return x0;
        loc_166a568:
        x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        loc_166a56c:
        auto call_5_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0xb0));
        x0 = (int64_t)(call_5_1);
        x21 = (int64_t)(call_5_1);
        if (x0 != 0) {
            auto vcall_6_1 = x20->vfunc_169(x21, 0);
            x22 = (int64_t)(vcall_6_1);
            if (x22 != 0) {
                auto call_7_1 = strlen@plt(x22);
                sub_5afa28(sp, x22, call_7_1);
                x24 = 1;
            } else {
                x24 = 0;
            }
            x20->vfunc_170(x21, x22);
            if ((((int32_t)x24) & 1) == 0) {
                sub_5afa28(sp, g_data_0x1c7dc30, 0);
            }
            auto vcall_11_1 = x20->vfunc_23(x21);
            x0 = (int64_t)(vcall_11_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
        *(__int128*)(sret_x8) = *(__int128*)(&local_0);
        goto loc_166a61c;
        // 0x166a4ec..0x166a664: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x166a8e0 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_166a8e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0xb8));
            x0 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
        }
        return x0;
        // 0x166a8e0..0x166a958: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166a958 (124 bytes, 31 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_166a958(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
            return sub_16684dc(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0xc8));
        }
        return x0;
        // 0x166a958..0x166a9d4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166a9d4 (124 bytes, 31 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_166a9d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
            return sub_16684dc(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0xd0));
        }
        return x0;
        // 0x166a9d4..0x166aa50: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166aa50 (124 bytes, 31 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_166aa50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
            return sub_16684dc(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0xd8));
        }
        return x0;
        // 0x166aa50..0x166aacc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166afe8 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_166afe8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0;
        auto call_0_1 = sub_1664e60(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_229(&local_18, 0x400);
            x21 = (int64_t)(vcall_1_1);
            x26 = 0x166aacc;
            do {
                auto vcall_2_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x628)) + 0x10), 0);
                x1 = 0;
                x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x628));
                if (((int32_t)((((int32_t)(vcall_2_1)) & 255))) != 1) {
                    x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                }
                auto call_4_1 = sub_1668f74(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x628)) + 0xf8), x21);
                x22 = (int64_t)(((int32_t)(call_4_1)));
                x27 = (int64_t)(local_18);
                if (((int32_t)(x27)) >= 1) {
                    x8 = (int64_t)(local_28);
                    if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(6)) goto loc_166b138;
                    x28 = 0;
                    loc_166b0bc: // loop header
                    ((auto(*)(...))(*(int64_t*)((char*)(x26) + (((uint64_t)(uint32_t)(((int32_t)x8))) << 3))))(this, &local_10);
                    x28 = (int64_t)((((int32_t)x28) + 1));
                    if (((int32_t)(x28)) < ((int32_t)x27)) {
                        x8 = (int64_t)(*(int32_t*)(local_10));
                        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) goto loc_166b0bc;
                        goto loc_166b138;
                    }
                }
            } while ((((int32_t)x22) & 255) != 0);
            auto vcall_11_1 = x20->vfunc_23(x21);
            x0 = (int64_t)(vcall_11_1);
        }
        return x0;
        loc_166b138:
        abort@plt();
        // 0x166afe8..0x166b140: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x166b1bc (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166b1bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg0)));
        x23 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x23->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x25 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            }
            return sub_16684dc(x23, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x24) + 0x628)) + 0x108), ((int32_t)x22), ((int32_t)x21), ((int32_t)x20));
        }
        return x0;
        // 0x166b1bc..0x166b270: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166c044 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_166c044(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_179(2);
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x18), 0);
            x1 = 0;
            x21 = (int64_t)(vcall_1_1);
            x24 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
            }
            sub_16684dc(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x628)) + 0x168), x21);
            auto vcall_3_2 = x19->vfunc_222(x21, 0);
            x8 = (int64_t)(vcall_3_2);
            if (x8 == 0) goto loc_166c110;
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(x8)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
            goto loc_166c118;
        }
        return x0;
        loc_166c110:
        *(int32_t*)(arg1) = -1;
        x9 = -1;
        loc_166c118:
        *(int32_t*)(arg2) = ((int32_t)x9);
        x19->vfunc_223(x21, x8, 2);
        return x19->vfunc_23(x21);
        // 0x166c044..0x166c15c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x166c394 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_179(4);
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x18), 0);
            x1 = 0;
            x22 = (int64_t)(vcall_1_1);
            x26 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
            }
            sub_16684dc(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x628)) + 0x180), x22);
            auto vcall_3_2 = x19->vfunc_222(x22, 0);
            x8 = (int64_t)(vcall_3_2);
            if (x8 == 0) goto loc_166c480;
            *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(x8)));
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x4)));
            *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x8)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0xc));
            goto loc_166c490;
        }
        return x0;
        loc_166c480:
        *(int32_t*)(arg0) = 0;
        *(int32_t*)(arg1) = 0;
        *(int32_t*)(arg2) = 0;
        x9 = 0;
        loc_166c490:
        *(int32_t*)(arg3) = ((int32_t)x9);
        x19->vfunc_223(x22, x8, 2);
        return x19->vfunc_23(x22);
        // 0x166c394..0x166c4d8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x166c634 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x166c634..0x166c638: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x166c638 (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x166c638..0x166c63c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x166ccf0 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166ccf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x20 = (int64_t)(vcall_1_1);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x220), x20);
            x19->vfunc_23(x20);
            x21 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
            goto loc_166cda0;
        }
        x21 = 0;
        loc_166cda0:
        return ((int32_t)x21);
        // 0x166ccf0..0x166cdb4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x166cdb4 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166cdb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x20 = (int64_t)(vcall_1_1);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x228), x20);
            x19->vfunc_23(x20);
            x21 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
            goto loc_166ce64;
        }
        x21 = 0;
        loc_166ce64:
        return ((int32_t)x21);
        // 0x166cdb4..0x166ce78: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1670f50 (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_1670f50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this->ptr_88);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x68e))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x68f))) == 0) {
                *(uint8_t*)((char*)(x0) + 0x68f) = 1;
                *(uint8_t*)((char*)(x0) + 0x6c8) = 0;
                x0->vfunc_12();
            }
        }
        x8 = (int64_t)(this->u8_111);
        if (((int32_t)(this->u8_110)) != 0) {
            if (((int32_t)x8) == 0) goto loc_1671120;
            gettimeofday@plt(&local_8, 0);
            auto v5_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
            auto call_5_3 = sub_173691c(this->ptr_108, ((float)((uint64_t)((((local_8 * 1000) + ((uint64_t)(v5_2) >> 4)) - this->ptr_100)))));
            x22 = (int64_t)((((local_8 * 1000) + ((uint64_t)(v5_2) >> 4)) - this->ptr_100));
            d8 = (double)(call_5_3);
            if (((int32_t)(this->u8_112)) == 0) {
                auto call_6_1 = sub_17368d8(this->ptr_108);
                auto v6_2 = ((int32_t)(((int32_t)(((((int32_t)(call_6_1)) >= 0) ? ((int32_t)(call_6_1)) : (((int32_t)(call_6_1)) + 1))))) >> 1);
                if ((uint64_t)(x22) >= (uint64_t)(((int64_t)(int32_t)(((int32_t)(v6_2)))))) {
                    this->i32_118 = ((int32_t)(this->i32_114));
                    ((RtObject*)(this->ptr_88))->vfunc_25(this->i32_114);
                    this->u8_112 = 1;
                }
            }
            sub_14cd4e4((this + 188));
            auto v8_2 = ((((int32_t)(*(int32_t*)((char*)(this->ptr_88) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(this->ptr_88) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(this->ptr_88) + 0x71c))) + 1));
            auto v8_3 = ((((int32_t)(*(int32_t*)((char*)(this->ptr_88) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(this->ptr_88) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(this->ptr_88) + 0x720))) + 1));
            sub_14cd790((this + 188), ((float)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(v8_2))) >> 1))))))), ((float)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(v8_3))) >> 1))))))), 0.0f);
            sub_14cddbc((this + 188), ((float)(((((double)(s8)) * 3.141592653589793) / 180.0 /* rodata 0x1c582d8: f32x2={0.0f, 3.6015625f} */))), 180.0 /* rodata 0x1c582d8: f32x2={0.0f, 3.6015625f} */, ((double)(s8)));
            auto v8_6 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_a8)) >= 0) ? ((int32_t)(this->i32_a8)) : (((int32_t)(this->i32_a8)) + 1))))) >> 1);
            auto v8_7 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_ac)) >= 0) ? ((int32_t)(this->i32_ac)) : (((int32_t)(this->i32_ac)) + 1))))) >> 1);
            sub_14cdfe0((this + 188), (1.0f / ((float)((int32_t)(((int32_t)(v8_6)))))), (-1.0f / ((float)((int32_t)(((int32_t)(v8_7)))))), 1.0f, -1.0f);
            this->f32_b4 = s8;
            auto call_8_9 = sub_17368d8(this->ptr_108);
            if ((uint64_t)(x22) > (uint64_t)(((int64_t)(int32_t)(((int32_t)(call_8_9)))))) goto loc_167111c;
            goto loc_1671120;
        }
        if (((int32_t)x8) != 0) {
            this->i32_118 = ((int32_t)(this->i32_114));
            ((RtObject*)(this->ptr_88))->vfunc_25(this->i32_114);
            loc_167111c:
            this->u8_111 = 0;
        }
        loc_1671120:
        ((RtObject*)(this->ptr_88))->vfunc_13();
        return 1;
        // 0x1670f50..0x1671160: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1671160 (1156 bytes, 289 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_1671160(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this->ptr_88);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x6c9))) != 0) {
            x0->vfunc_48();
            x0 = (int64_t)(this->ptr_88);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x6e8))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x599))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x6ea))) == 0) goto loc_16714a0;
            }
            loc_16711cc: // loop header
            x22 = 0;
            loc_16711d0: // loop header
            float fv6_1 = (*(float*)((char*)(x0) + 0x594) * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x6e4)))))));
            d0 = (double)(*(double*)((char*)(x0) + 0x5e0));
            d8 = (double)(((1000.0); /* rodata 0x1be87b0: f32x2={0.0f, 4.4765625f} */ / ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x6e4))))))) / *(double*)((char*)(x0) + 0x5e0))
            d9 = (double)(((double)((1000.0f / fv6_1))));
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x5e8))) != 0) goto loc_16715a0;
            loc_1671210: // loop header
            nzcv = arm64_fcmp_nzcv(d0, 0.0); // 0x1671210
            if (d0 <= 0.0) goto loc_16715a0;
            gettimeofday@plt(&local_8, 0);
            x24 = 0x20c49ba5e353f7cf;
            if (((int32_t)x22) == 0) goto loc_1671268;
            x0 = (int64_t)(this->ptr_88);
            goto loc_16712f0;
        }
        x22 = 0;
        d0 = (double)(*(double*)((char*)(x0) + 0x5e0));
        d8 = (double)((((double)(*(float*)((char*)(x0) + 0x594))) / *(double*)((char*)(x0) + 0x5e0)));
        d9 = (double)(1.0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x5e8))) == 0) goto loc_1671210;
        loc_16715a0:
        sub_14e53d0(this->ptr_88);
        x0 = 1;
        loc_16715ac:
        return x0;
        loc_1671268:
        gettimeofday@plt(&local_8, 0);
        auto v12_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(x24)) >> 64));
        x0 = (int64_t)(this->ptr_88);
        x8 = (int64_t)(((local_8 * 1000) + ((uint64_t)(v12_2) >> 4)));
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_88) + 0x5b0));
        x26 = (int64_t)(&local_8);
        if (*(int64_t*)((char*)(x0) + 0x5b0) != 0) {
            double fv13_1 = (*(double*)((char*)(x0) + 0x5a8) + ((double)((int32_t)(((int32_t)((((int32_t)x8) - ((int32_t)x9))))))));
            local_0 = 0x4069000000000000;
            *(double*)(&local_8) = fv13_1;
            nzcv = arm64_fcmp_nzcv(fv13_1, 200.0 /* rodata 0x1c582e0: f32x2={0.0f, 3.640625f} */); // 0x16712c4
            *(int64_t*)((char*)(x0) + 0x5a8) = *(int64_t*)(((fv13_1 > 200.0 /* rodata 0x1c582e0: f32x2={0.0f, 3.640625f} */) ? sp : x26));
            x9 = (int64_t)((((int32_t)x8) - ((int32_t)x9)));
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0xd8));
            if (((int32_t)(x10)) >= 1) {
                auto v14_1 = (((int32_t)((((int32_t)x10) - ((int32_t)x9)))) & (~((int32_t)(((int32_t)((((int32_t)x10) - ((int32_t)x9))))) >> 31)));
                *(int32_t*)((char*)(x0) + 0xd8) = ((int32_t)(v14_1));
            }
        }
        *(int64_t*)((char*)(x0) + 0x5b0) = x8;
        loc_16712f0:
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x5d4));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_16714cc;
            *(int32_t*)((char*)(x0) + 0x5d4) = 3;
            *(double*)((char*)(x0) + 0x5a0) = ((d9 + *(double*)((char*)(x0) + 0x5a0)) + -1.0);
            sub_14e53d0(x0);
            nzcv = arm64_fcmp_nzcv(*(double*)((char*)(this->ptr_88) + 0x5a0), 1.0); // 0x1671330
            x0 = (int64_t)(this->ptr_88);
            d10 = (double)(-1.0);
            d11 = (double)(1.0);
            if (*(double*)((char*)(x0) + 0x5a0) >= d11) {
                do {
                    *(int32_t*)((char*)(x0) + 0x590) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x590))) + 1)));
                    sub_1670f50(this);
                    sub_14e53d0(this->ptr_88);
                    nzcv = arm64_fcmp_nzcv((*(double*)((char*)(this->ptr_88) + 0x5a0) + d10), d11); // 0x1671360
                    *(double*)((char*)(this->ptr_88) + 0x5a0) = (*(double*)((char*)(this->ptr_88) + 0x5a0) + d10);
                    x0 = (int64_t)(this->ptr_88);
                } while ((*(double*)((char*)(x0) + 0x5a0) + d10) >= d11);
            }
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x6e8))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x63b))) == 0) goto loc_1671534;
            }
            sub_14e53d0();
            if (((int32_t)x22) == 0) goto loc_167154c;
            loc_1671384: // loop header
            local_0 = 0;
            nzcv = arm64_fcmp_nzcv(((*(double*)((char*)(this->ptr_88) + 0x5a8) - d8) + -0.20000000298023224), 0.0); // 0x16713a8
            *(double*)(&local_8) = ((*(double*)((char*)(this->ptr_88) + 0x5a8) - d8) + -0.20000000298023224);
            auto v23_1 = *(int64_t*)(((((*(double*)((char*)(this->ptr_88) + 0x5a8) - d8) + -0.20000000298023224) < 0.0) ? sp : &local_8));
            *(int64_t*)((char*)(this->ptr_88) + 0x5a8) = v23_1;
            x8 = (int64_t)(this->ptr_88);
            goto loc_167155c;
        }
        d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x16713d0
        *(int32_t*)((char*)(x0) + 0x590) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x590))) + 1)));
        d0 = (double)(*(double*)((char*)(x0) + 0x5e0));
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x590))) + 1))) >= ((int32_t)(((int32_t)ceil((d0 * d1)))))) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x68f))) != 0) goto loc_16714cc;
        }
        if (((int32_t)x22) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x59a))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x0) + 0x5a8), ((double)((int32_t)(((int32_t)(((int32_t)((d8 * 0.75))))))))); // 0x1671414
                if (*(double*)((char*)(x0) + 0x5a8) < ((double)((int32_t)(((int32_t)(((int32_t)((d8 * 0.75))))))))) goto loc_16714cc;
            }
            loc_167141c: // loop header
            nzcv = arm64_fcmp_nzcv(d0, 1.0); // 0x1671420
            if (d0 != 1.0) goto loc_1671584;
            *(int64_t*)((char*)(x0) + 0x6f8) = (*(int64_t*)((char*)(x0) + 0x6f8) + 1);
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x6f8) + 1)) < (uint64_t)(((uint64_t)((((*(float*)((char*)(x0) + 0x594) + 1000.0f) + -1.0f) / *(float*)((char*)(x0) + 0x594)))))) goto loc_1671584;
            auto v31_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x25) >> 3)) * (unsigned __int128)(uint64_t)(x24)) >> 64));
            x8 = (int64_t)(((x23 * 1000) + ((uint64_t)(v31_1) >> 4)));
            if ((uint64_t)((x8 - *(int64_t*)((char*)(x0) + 0x6f0))) > (uint64_t)(800)) goto loc_1671578;
            *(int32_t*)((char*)(x0) + 0x6ec) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x6ec))) + 1)));
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x6ec))) < 2) goto loc_167157c;
            *(uint8_t*)((char*)(x0) + 0x6ea) = 1;
            goto loc_167157c;
        }
        nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x0) + 0x5a8), d8); // 0x16714c4
        if (*(double*)((char*)(x0) + 0x5a8) >= d8) goto loc_167141c;
        loc_16714cc:
        *(int32_t*)((char*)(x0) + 0x5d4) = 3;
        *(int32_t*)((char*)(x0) + 0x590) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x59a))) != 0) {
            sub_16715e4(this, 0);
        } else {
            x8 = (int64_t)(((int32_t)((d8 - *(double*)((char*)(x0) + 0x5a8)))));
            if (((int32_t)(x8)) >= 1) {
                if ((((int32_t)x20) & 1) != 0) {
                    *(int32_t*)((char*)(x0) + 0x5c8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x5c8))) + 1)));
                    usleep@plt((((int32_t)x8) * 1000));
                    goto loc_16715a0;
                }
            }
            if (((int32_t)x8) > 0) {
                x0 = 0;
                goto loc_16715ac;
            }
        }
        goto loc_16715a0;
        loc_16714a0:
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x3c0))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x700))) == 0) goto loc_16711cc;
            x22 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x701))) == 0));
            goto loc_16711d0;
        }
        x22 = 1;
        goto loc_16711d0;
        loc_1671534:
        sub_1556400(*(int64_t*)((char*)(x0) + 0x380), ((float)(d9)));
        sub_14e53d0(this->ptr_88);
        if (((int32_t)x22) != 0) goto loc_1671384;
        loc_167154c:
        *(double*)((char*)(this->ptr_88) + 0x5a8) = (*(double*)((char*)(this->ptr_88) + 0x5a8) - d8);
        x8 = (int64_t)(this->ptr_88);
        loc_167155c:
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0xd8))) >= 1) {
            *(int64_t*)((char*)(x8) + 0x5a8) = 0;
        }
        goto loc_16715a0;
        loc_1671578:
        *(int32_t*)((char*)(x0) + 0x6ec) = 0;
        loc_167157c:
        *(int64_t*)((char*)(x0) + 0x6f0) = x8;
        *(int64_t*)((char*)(x0) + 0x6f8) = 0;
        loc_1671584:
        sub_1670f50(this);
        *(int32_t*)((char*)(this->ptr_88) + 0x5d4) = 2;
        *(uint8_t*)((char*)(this->ptr_88) + 0x59a) = 1;
        goto loc_16715a0;
        // 0x1671160..0x16715e4: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
    }

    // helper @ 0x16715e4 (740 bytes, 185 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_16715e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_166c634(this);
        sub_1557e24(0);
        gettimeofday@plt(&local_8, 0);
        *(uint8_t*)((char*)(this->ptr_88) + 0x598) = 1;
        auto call_0_4 = sub_15560e4(*(int64_t*)((char*)(this->ptr_88) + 0x380));
        auto v0_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x23) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(uint8_t*)((char*)(this->ptr_88) + 0x598) = 0;
        x0 = (int64_t)(call_0_4);
        x8 = (int64_t)(this->ptr_88);
        x19 = (int64_t)(this);
        x22 = (int64_t)(((x22 * 1000) + ((uint64_t)(v0_5) >> 4)));
        if ((((int32_t)(((int32_t)(arg1)))) & 1) == 0) {
            if ((((int32_t)x0) & 1) == 0) {
                if ((uint64_t)((x22 - *(int64_t*)((char*)(x8) + 0x5f8))) <= (uint64_t)(999)) {
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6cd))) == 0) goto loc_1671860;
                }
            }
            if (((int32_t)x22) < 0) goto loc_1671860;
        }
        *(uint8_t*)((char*)(x8) + 0x599) = 0;
        *(int32_t*)((char*)(x8) + 0x5cc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x5cc))) + 1)));
        gettimeofday@plt(&local_8, 0);
        auto v5_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        auto v5_3 = (((int32_t)((((int32_t)((-((int32_t)x22)))) + (((int32_t)(local_8)) * 1000)))) + ((int32_t)(((uint64_t)(v5_2) >> 4))));
        *(int32_t*)((char*)(this->ptr_88) + 0x65c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(this->ptr_88) + 0x65c))) + 1)));
        *(int32_t*)((char*)(this->ptr_88) + 0x658) = ((int32_t)((((int32_t)(v5_3)) + ((int32_t)(*(int32_t*)((char*)(this->ptr_88) + 0x658))))));
        *(int32_t*)((char*)(this->ptr_88) + 0x640) = ((int32_t)((((int32_t)(v5_3)) + ((int32_t)(*(int32_t*)((char*)(this->ptr_88) + 0x640))))));
        gettimeofday@plt(&local_8, 0);
        auto v5_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(int64_t*)((char*)(this->ptr_88) + 0x5f8) = ((local_8 * 1000) + ((uint64_t)(v5_5) >> 4));
        ((RtObject*)(this->ptr_98))->vfunc_14(0);
        gettimeofday@plt(&local_8, 0);
        auto v5_8 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        x8 = (int64_t)(this->ptr_88);
        x9 = (int64_t)(((local_8 * 1000) + ((uint64_t)(v5_8) >> 4)));
        x10 = (int64_t)(*(int64_t*)((char*)(this->ptr_88) + 0x5b0));
        x20 = (int64_t)(((local_8 * 1000) + ((uint64_t)(v5_5) >> 4)));
        x24 = (int64_t)(&local_8);
        if (*(int64_t*)((char*)(x8) + 0x5b0) != 0) {
            double fv6_1 = (*(double*)((char*)(x8) + 0x5a8) + ((double)((int32_t)(((int32_t)((((int32_t)x9) - ((int32_t)x10))))))));
            *(double*)(&local_8) = fv6_1;
            nzcv = arm64_fcmp_nzcv(fv6_1, 200.0 /* rodata 0x1c582e0: f32x2={0.0f, 3.640625f} */); // 0x16717a8
            *(int64_t*)((char*)(x8) + 0x5a8) = *(int64_t*)(((fv6_1 > 200.0 /* rodata 0x1c582e0: f32x2={0.0f, 3.640625f} */) ? sp : x24));
            x10 = (int64_t)((((int32_t)x9) - ((int32_t)x10)));
            x11 = (int64_t)(*(int32_t*)((char*)(x8) + 0xd8));
            if (((int32_t)(x11)) >= 1) {
                auto v7_1 = (((int32_t)((((int32_t)x11) - ((int32_t)x10)))) & (~((int32_t)(((int32_t)((((int32_t)x11) - ((int32_t)x10))))) >> 31)));
                *(int32_t*)((char*)(x8) + 0xd8) = ((int32_t)(v7_1));
            }
        }
        *(int64_t*)((char*)(x8) + 0x5b0) = x9;
        gettimeofday@plt(&local_8, 0);
        auto v8_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(int32_t*)((char*)(this->ptr_88) + 0x688) = ((int32_t)((((int32_t)(((local_8 * 1000) + ((uint64_t)(v8_2) >> 4)))) - ((int32_t)x20))));
        x8 = (int64_t)(this->ptr_88);
        x9 = (int64_t)(((local_8 * 1000) + ((uint64_t)(v8_2) >> 4)));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x68d))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x68e))) == 0) {
                auto v10_1 = ((((int32_t)((((int32_t)x9) - ((int32_t)x22)))) > 15) ? (((int32_t)((((int32_t)x9) - ((int32_t)x22)))) + 35) : 50);
                auto v10_2 = ((((int32_t)((((int32_t)x9) - ((int32_t)((*(int64_t*)((char*)(x8) + 0x600) + v10_1)))))) >= 0) ? x9 : (*(int64_t*)((char*)(x8) + 0x600) + v10_1));
                x9 = (int64_t)(v10_2);
            }
        }
        *(int64_t*)((char*)(x8) + 0x600) = x9;
        *(uint8_t*)((char*)(x8) + 0x59a) = 0;
        *(uint8_t*)((char*)(x8) + 0x6cd) = 0;
        x19 = 1;
        loc_1671870:
        sub_1557e24(1);
        return ((int32_t)x19);
        loc_1671860:
        *(uint16_t*)((x8 + 1433)) = 1;
        x19 = 0;
        goto loc_1671870;
        // 0x16715e4..0x16718c8: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1674180 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1674180(arg0, *(int64_t*)(arg1));
            sub_1674180(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1674180..0x16741cc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1674d74 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1669ccc(arg0);
        // 0x1674d74..0x1674d78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16751ac (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16751ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_IGraphicsDriver;
        sub_17302dc((arg0 + 0x8));
        *(int64_t*)(arg0) = &vtable_Sexy_AndroidGraphicsDriver;
        pthread_mutexattr_init@plt(sp);
        pthread_mutexattr_settype@plt(sp, 1);
        pthread_mutex_init@plt((arg0 + 3200), sp);
        pthread_mutexattr_destroy@plt(sp);
        *(int64_t*)((char*)(arg0) + 0xca8) = 0;
        auto call_0_6 = sub_1758d74(arg0);
        *(int64_t*)((char*)(arg0) + 0xc48) = call_0_6;
        *(__int128*)((arg0 + 3176)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0xc50) = arg1;
        *(int64_t*)((char*)(arg0) + 0xc58) = arg2;
        *(int64_t*)((char*)(arg0) + 0xc60) = 0x1000000000;
        *(__int128*)((char*)(arg0) + 0xcb0) = 0.0;
        *(double*)((char*)(arg0) + 0xc78) = 0.0f;
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x16751ac..0x16752b0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (2 unwind)
    }

    // helper @ 0x16752b0 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16752b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16752b0..0x16752b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1675920 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1675920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_175916c(*(int64_t*)((char*)(arg0) + 0xc48), arg1, (((int32_t)(arg2)) & 1), (((int32_t)(arg3)) & 1));
        // 0x1675920..0x1675930: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1675930 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1675930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1759260(*(int64_t*)((char*)(arg0) + 0xc48), arg1, (((int32_t)(arg2)) & 1), (((int32_t)(arg3)) & 1), (((int32_t)(arg4)) & 1));
        // 0x1675930..0x1675944: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1676228 (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1676228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        x27 = (int64_t)((arg0 + 0x68));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x68)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1676348;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_16762d8;
                goto loc_16762e8;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_16762d8:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_16762e8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_9_1 = sub_167636c(x0, arg0, (arg0 - 80), ((int32_t)x21), arg2, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_1676348:
        throw_length_error_0x5ac64c(sp);
        // 0x1676228..0x167636c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x16a2850 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a2850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x10);
        // 0x16a2850..0x16a2858: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a3150 (128 bytes, 32 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a3150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0;
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x2)) != -1) {
            if (((int32_t)x2) != 0) goto loc_16a31bc;
            goto loc_16a3198;
        }
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        if (x0 != 0) {
            auto vcall_4_1 = x0->vfunc_19();
            if (((int32_t)(((int32_t)(vcall_4_1)))) != 0) goto loc_16a31bc;
            loc_16a3198:
            auto call_5_1 = sub_16a31d0(arg0, (((int32_t)x19) & 1), 2);
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                return x0;
            }
        }
        loc_16a31bc:
        return sub_16a31d0(arg0, (((int32_t)x19) & 1));
        // 0x16a3150..0x16a31d0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x16b07a4 (556 bytes, 139 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b07a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_14e2028(arg0);
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(0x25999a8)));
        x21 = (int64_t)(*(int64_t*)(0x25999a8));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3d))) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_1_1 = strlen@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x22 = (int64_t)(call_1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x27 = (int64_t)(*(int64_t*)((char*)(x8) + 0xc0));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_16b09a4;
            if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_16b0898;
            local_0 = (int64_t)(((int32_t)((x22 << 1))));
            x24 = (int64_t)((sp | 1));
            if (x22 != 0) goto loc_16b08b8;
            goto loc_16b08c8;
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_5_1 = strlen@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x22 = (int64_t)(call_5_1);
        x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x27 = (int64_t)(*(int64_t*)((char*)(x8) + 0x88));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_16b0900;
                goto loc_16b0910;
            }
            auto call_12_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_12_1);
            loc_16b0900:
            memcpy@plt(x24, x23, x22);
            loc_16b0910:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            auto vcall_14_1 = ((auto(*)(...))(x27))(x21, sp);
            x21 = (int64_t)(vcall_14_1);
            loc_16b0924:
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (x21 != 0) {
                if (arg2 != arg1) {
                    auto v19_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5afa28(arg2, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v19_1);
                }
                *(int64_t*)((char*)(arg2) + 0x28) = 0;
                *(int64_t*)((char*)(arg2) + 0x30) = x21;
                *(int64_t*)((char*)(arg2) + 0x18) = 0;
                *(int64_t*)((char*)(arg2) + 0x20) = 0;
                x0 = 1;
                goto loc_16b0974;
            }
            x0 = 0;
            loc_16b0974:
            return x0;
        }
        loc_16b09a4:
        throw_length_error_0x5ac64c(sp);
        loc_16b0898:
        auto call_9_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x24 = (int64_t)(call_9_1);
        loc_16b08b8:
        memcpy@plt(x24, x23, x22);
        loc_16b08c8:
        *(uint8_t*)((char*)(x24) + x22) = 0;
        auto vcall_11_1 = ((auto(*)(...))(x27))(x21, sp);
        x21 = (int64_t)(vcall_11_1);
        goto loc_16b0924;
        // 0x16b07a4..0x16b09d0: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x16b0a84 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b0a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = sub_16b07a4(arg0, arg1, sp);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                loc_16b0ac0: // loop header
                auto vcall_2_1 = x0->vfunc_2();
                if (((vcall_2_1) & 1) == 0) {
                    x0 = (int64_t)(local_30);
                    if (x0 == 0) goto loc_16b0b20;
                    auto vcall_4_1 = x0->vfunc_3();
                    if (((vcall_4_1) & 1) == 0) {
                        x0 = (int64_t)(local_30);
                        if (x0 != 0) goto loc_16b0ac0;
                        goto loc_16b0b20;
                    }
                }
                x0 = (int64_t)(local_30);
                if (x0 != 0) {
                    auto vcall_8_1 = x0->vfunc_3();
                    if (((vcall_8_1) & 1) == 0) goto loc_16b0b58;
                    x0 = (int64_t)(local_30);
                    if (x0 != 0) {
                        x0->vfunc_8();
                    }
                }
            }
        }
        loc_16b0b20:
        x19 = 0;
        if (((local_0) & 1) != 0) {
            loc_16b0b2c: // loop header
            operator_delete@plt(local_10);
        }
        loc_16b0b34: // loop header
        return ((int32_t)x19);
        loc_16b0b58:
        sub_16b0bac(arg0, sp);
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            x0->vfunc_8();
        }
        x19 = 1;
        if (((local_0) & 1) != 0) goto loc_16b0b2c;
        goto loc_16b0b34;
        // 0x16b0a84..0x16b0bac: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x16b0bac (2580 bytes, 645 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b0bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_108 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_140 = 0, local_18 = 0, local_20 = 0, local_210 = 0, local_218 = 0, local_220 = 0, local_228 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_74 = 0, local_7c = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_f8 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x30)))->vfunc_6();
        *(int64_t*)((char*)(arg1) + 0x18) = vcall_0_1;
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x30)))->vfunc_7();
        *(int64_t*)((char*)(arg1) + 0x20) = vcall_0_2;
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x30)))->vfunc_7();
        *(int64_t*)((char*)(arg1) + 0x28) = vcall_0_3;
        auto call_0_4 = operator_new@plt(32);
        *(int64_t*)(call_0_4) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(call_0_4) + 0x8) = (arg0 + 8);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x8) = call_0_4;
        *(int64_t*)((char*)(arg0) + 0x8) = call_0_4;
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        *(int64_t*)((char*)(call_0_4) + 0x10) = *(int64_t*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(call_0_4) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        sub_16b15c0((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), &local_228);
        local_f8 = 0;
        local_108 = 0;
        local_110 = 0;
        *(int64_t*)((char*)(&local_210) + 0x7) = 0;
        local_210 = 0;
        local_120 = 0;
        auto call_0_6 = strlen@plt(&local_228);
        x22 = (int64_t)(call_0_4);
        x23 = (int64_t)(call_0_6);
        x25 = (int64_t)(&local_210);
        x26 = (int64_t)(__tp_idr_el0());
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_110 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_110 | 1));
                if (x23 != 0) goto loc_16b0ce4;
                goto loc_16b0cf4;
            }
            auto call_4_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_110 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_4_1);
            loc_16b0ce4:
            memcpy@plt(x24, &local_228, x23);
            loc_16b0cf4:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            local_130 = 0;
            local_210 = 0;
            *(int64_t*)((char*)(x25) + 0x7) = 0;
            *(int64_t*)((char*)(&local_f8) + 0x39) = local_210;
            local_140 = 0;
            *(__int128*)((char*)(&local_f8) + 0x50) = *(__int128*)(&local_f8);
            auto call_6_1 = sub_16b3218((arg0 + 32), &local_58, &local_110, /* sret_x8= */ &local_f8);
            x21 = (int64_t)((arg0 + 32));
            x23 = (int64_t)(call_6_1);
            x24 = (int64_t)(*(int64_t*)(call_6_1));
            if (*(int64_t*)(x23) == 0) {
                sub_16b3330(x21, &local_110, /* sret_x8= */ &local_a0);
                *(int64_t*)(local_a0) = 0;
                *(int64_t*)((char*)(local_a0) + 0x8) = 0;
                *(int64_t*)((char*)(local_a0) + 0x10) = local_58;
                *(int64_t*)(x23) = local_a0;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                if (x8 != 0) {
                    *(int64_t*)(x21) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x28));
                *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 1);
            }
            x27 = (int64_t)((x22 + 16));
            if (((local_130) & 1) != 0) {
                operator_delete@plt(local_140);
            }
            if (((local_110) & 1) != 0) {
                operator_delete@plt(local_120);
            }
            local_90 = (int64_t)((x24 + 56));
            *(int64_t*)((char*)(x24) + 0x38) = x27;
            auto call_14_1 = strlen@plt(&local_228);
            sub_5afa28((x24 + 64), &local_228, call_14_1);
            *(int64_t*)((char*)(local_90) + 0x28) = 0;
            *(int64_t*)((char*)(local_90) + 0x30) = *(int64_t*)((char*)(arg1) + 0x28);
            auto vcall_14_3 = arg0->vfunc_3(&local_228, "rb", -1);
            x0 = (int64_t)(vcall_14_3);
            x22 = (int64_t)(vcall_14_3);
            if (x0 != 0) {
                local_8c = 0;
                arg0->vfunc_9(&local_8c, 4, 1, x22);
                auto call_15_2 = sub_173d524(local_8c);
                local_8c = (int64_t)(((int32_t)(call_15_2)));
                if (((int32_t)(call_15_2)) == ((int32_t)(0xbac04ac0 /* -0.0014670715f */))) {
                    local_88 = 0;
                    arg0->vfunc_9(&local_88, 4, 1, x22);
                    auto call_16_2 = sub_173d524(local_88);
                    local_88 = (int64_t)(((int32_t)(call_16_2)));
                    if (((int32_t)(call_16_2)) == 0) goto loc_16b0ee0;
                }
                arg0->vfunc_5(x22);
                x0 = 0;
            }
            loc_16b0eac: // loop header
            return x0;
        }
        throw_length_error_0x5ac64c(&local_110);
        loc_16b0ee0:
        local_28 = (int64_t)(((char*)(&local_a0) + 33));
        local_20 = (int64_t)(((char*)(&local_a0) + 56));
        local_218 = 0;
        local_210 = 0;
        local_220 = 0;
        local_18 = (int64_t)((&local_110 | 3));
        x24 = (int64_t)((&local_40 | 1));
        x25 = 0;
        x26 = (int64_t)(&local_110);
        x28 = 92;
        d8 = (double)(simd_splat_imm(0x2f2f2f2f2f2f2f2f));
        loc_16b0f3c: // loop header
        local_84 = 0;
        auto vcall_22_1 = arg0->vfunc_9(&local_84, 1, 1, x22);
        if (((int32_t)(vcall_22_1)) != 0) {
            if ((((int32_t)(local_84)) & (1ULL << 31)) == 0) {
                local_80 = 0;
                arg0->vfunc_9(&local_80, 1, 1, x22);
                arg0->vfunc_9(&local_110, 1, local_80, x22);
                *(uint8_t*)((char*)(x26) + local_80) = 0;
                x8 = (int64_t)(local_80);
                if (x8 != 0) {
                    if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(7)) {
                        x9 = 0;
                    } else {
                        x9 = (int64_t)((x8 & 248));
                        x10 = (int64_t)(local_18);
                        x11 = (int64_t)((x8 & 248));
                        do {
                            d0 = (double)(simd_cmeq_8b(*(double*)((char*)(x10) - 0x3), d8)); // 0x16b1038
                            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 0)))) & 1) != 0) goto loc_16b0fdc;
                            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 1)))) & 1) != 0) goto loc_16b0fe8;
                            loc_16b104c:
                            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 2)))) & 1) != 0) goto loc_16b0ff4;
                            loc_16b1054:
                            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 3)))) & 1) != 0) goto loc_16b1000;
                            loc_16b105c:
                            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 4)))) & 1) != 0) goto loc_16b100c;
                            loc_16b1064:
                            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 5)))) & 1) != 0) goto loc_16b1018;
                            loc_16b106c:
                            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 6)))) & 1) != 0) goto loc_16b1024;
                            loc_16b1074:
                            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 7)))) & 1) != 0) {
                                loc_16b107c:
                                *(uint8_t*)((char*)(x10) + 0x4) = ((int32_t)x28);
                            }
                            loc_16b1080:
                            x10 = (int64_t)((x10 + 8));
                            x11 = (int64_t)((x11 - 8));
                        } while (x11 != 0);
                        if (x9 == x8) goto loc_16b10b8;
                    }
                    x8 = (int64_t)((x8 - x9));
                    x10 = (int64_t)((x26 + x9));
                    do {
                        if (((int32_t)(*(uint8_t*)(x10))) == 47) {
                            *(uint8_t*)(x10) = ((int32_t)x28);
                        }
                        x8 = (int64_t)((x8 - 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x8 != 0);
                }
                loc_16b10b8:
                local_7c = 0;
                arg0->vfunc_9(&local_7c, 4, 1, x22);
                auto call_51_2 = sub_173d530(local_7c);
                local_7c = (int64_t)(((int32_t)(call_51_2)));
                arg0->vfunc_9(&local_70, 8, 1, x22);
                auto call_51_4 = sub_173d524(local_70);
                local_70 = (int64_t)(((int32_t)(call_51_4)));
                auto call_51_5 = sub_173d524(local_74);
                local_74 = (int64_t)(((int32_t)(call_51_5)));
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                auto call_51_6 = strlen@plt(&local_110);
                x23 = (int64_t)(call_51_6);
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_16b14e8;
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_40 = (int64_t)(((int32_t)((x23 << 1))));
                    if (x23 != 0) goto loc_16b1188;
                    goto loc_16b1198;
                }
                auto call_55_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_55_1);
                x26 = (int64_t)(&local_110);
                loc_16b1188:
                memcpy@plt(x24, &local_110, x23);
                loc_16b1198:
                *(uint8_t*)((char*)(x24) + x23) = 0;
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                x9 = (int64_t)((((local_40) & 1) == 0));
                if ((x9 ? ((uint64_t)(local_40) >> 1) : local_48) != 0) {
                    x8 = 0;
                    x23 = 1;
                    do {
                        auto call_59_1 = toupper@plt(*(uint8_t*)((char*)((((((int32_t)x9) & 1) != 0) ? x24 : local_50)) + x8));
                        sub_6363d8(&local_58, ((int32_t)(call_59_1)));
                        bool cond_59 = ((uint64_t)(((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48)) > (uint64_t)(((int32_t)x23)));
                        x8 = (int64_t)(((int32_t)x23));
                        x9 = (int64_t)((((local_40) & 1) == 0));
                        x23 = (int64_t)((((int32_t)x23) + 1));
                    } while (cond_59);
                }
                local_c0 = 0;
                local_58 = 0;
                local_60 = 0;
                local_b0 = (int64_t)(local_68);
                *(__int128*)(&local_a0) = *(__int128*)(&local_58);
                local_68 = 0;
                *(int64_t*)((char*)(local_28) + 0x7) = 0;
                *(int64_t*)(local_28) = 0;
                local_d0 = 0;
                *(int64_t*)(local_20) = 0;
                *(int64_t*)((char*)(local_20) + 0x8) = 0;
                *(int64_t*)((char*)(local_20) + 0x10) = 0;
                auto call_60_1 = sub_16b3218(x21, &local_98, &local_a0);
                x23 = (int64_t)(call_60_1);
                x24 = (int64_t)(*(int64_t*)(call_60_1));
                if (*(int64_t*)(x23) == 0) {
                    sub_16b3330(x21, &local_a0, /* sret_x8= */ &local_f8);
                    *(int64_t*)(local_f8) = 0;
                    *(int64_t*)((char*)(local_f8) + 0x8) = 0;
                    *(int64_t*)((char*)(local_f8) + 0x10) = local_98;
                    *(int64_t*)(x23) = local_f8;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                    if (x8 != 0) {
                        *(int64_t*)(x21) = x8;
                    }
                    sub_5ad004(*(int64_t*)((char*)(arg0) + 0x28));
                    *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 1);
                }
                if (((local_c0) & 1) == 0) {
                    if (((local_a0) & 1) != 0) goto loc_16b138c;
                    loc_16b12c8: // loop header
                    if (((local_58) & 1) != 0) goto loc_16b139c;
                    loc_16b12d0: // loop header
                    if (((local_40) & 1) != 0) {
                        loc_16b12d8: // loop header
                        operator_delete@plt(local_50);
                    }
                    loc_16b12e0: // loop header
                    local_90 = (int64_t)((x24 + 56));
                    *(int64_t*)((char*)(x24) + 0x38) = x27;
                    auto call_69_1 = strlen@plt(&local_110);
                    sub_5afa28((x24 + 64), &local_110, call_69_1);
                    *(int64_t*)((char*)(local_90) + 0x28) = ((int32_t)(x25));
                    *(int64_t*)((char*)(local_90) + 0x30) = local_7c;
                    auto v69_3 = ((uint64_t)(((unsigned __int128)(uint64_t)((local_70 + 0xfe624e212ac18000)) * (unsigned __int128)(uint64_t)(0xd6bf94d5e57a42bd)) >> 64));
                    *(int64_t*)((char*)(local_90) + 0x20) = ((uint64_t)(v69_3) >> 23);
                    x8 = (int64_t)(local_7c);
                    x9 = (int64_t)(local_90);
                    x10 = (int64_t)(local_218);
                    if (x10 != local_220) goto loc_16b0f28;
                    sub_16b3458(&local_210, &local_90);
                    x25 = (int64_t)((((int32_t)(local_7c)) + ((int32_t)x25)));
                    goto loc_16b0f3c;
                }
                operator_delete@plt(local_d0);
                if (((local_a0) & 1) == 0) goto loc_16b12c8;
                loc_16b138c:
                operator_delete@plt(local_b0);
                if (((local_58) & 1) == 0) goto loc_16b12d0;
                loc_16b139c:
                operator_delete@plt(local_68);
                if (((local_40) & 1) != 0) goto loc_16b12d8;
                goto loc_16b12e0;
            }
        }
        auto vcall_75_1 = arg0->vfunc_7(x22);
        x0 = (int64_t)(vcall_75_1);
        x8 = (int64_t)((arg0 + 40));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        loc_16b13d8: // loop header
        if (x8 != x9) {
            if (*(int64_t*)((char*)(x9) + 0x38) != x27) {
                x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                if (x10 != 0) goto loc_16b140c;
                goto loc_16b141c;
            }
            *(int64_t*)((char*)(x9) + 0x60) = (*(int64_t*)((char*)(x9) + 0x60) + x0);
            x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            if (x10 != 0) {
                loc_16b140c: // loop header
                x9 = (int64_t)(x10);
                x10 = (int64_t)(*(int64_t*)(x10));
                if (*(int64_t*)(x9) != 0) goto loc_16b140c;
                goto loc_16b13d8;
            }
            loc_16b141c:
            x10 = (int64_t)((x9 + 0x10));
            x11 = (int64_t)(*(int64_t*)((x9 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x10)) == x9) goto loc_16b13d4;
            do {
                bool cond_85 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
            } while (cond_85);
            goto loc_16b13d8;
        }
        arg0->vfunc_5(x22);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x3c));
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3d))) == 0) {
                if (*(int64_t*)((char*)(arg1) + 0x28) != 0) {
                    *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x18)) = ((int32_t)((((int32_t)x8) ^ ((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x18)))))));
                    if ((uint64_t)(*(int64_t*)((char*)(arg1) + 0x28)) >= (uint64_t)(2)) {
                        x8 = 2;
                        x9 = 1;
                        do {
                            auto v92_1 = (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3c))) ^ ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + x9))));
                            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + x9) = ((int32_t)(v92_1));
                            bool cond_92 = ((uint64_t)(*(int64_t*)((char*)(arg1) + 0x28)) > (uint64_t)(((int32_t)x8)));
                            int64_t prev_x8_92 = x8;
                            x8 = (int64_t)((((int32_t)x8) + 1));
                            x9 = (int64_t)(((int32_t)prev_x8_92));
                        } while (cond_92);
                    }
                }
            }
        }
        x0 = (int64_t)(local_210);
        if (x0 != 0) {
            local_218 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = 1;
        goto loc_16b0eac;
        loc_16b0f28: // loop header
        *(int64_t*)(x10) = x9;
        local_218 = (int64_t)((local_218 + 8));
        x25 = (int64_t)((((int32_t)x8) + ((int32_t)x25)));
        goto loc_16b0f3c;
        loc_16b0fdc: // loop header
        *(uint8_t*)((char*)(x10) - 0x3) = ((int32_t)x28);
        if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 1)))) & 1) != 0) {
            loc_16b0fe8: // loop header
            *(uint8_t*)((char*)(x10) - 0x2) = ((int32_t)x28);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 2)))) & 1) == 0) goto loc_16b1054;
            loc_16b0ff4: // loop header
            *(uint8_t*)((char*)(x10) - 0x1) = ((int32_t)x28);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 3)))) & 1) == 0) goto loc_16b105c;
            loc_16b1000: // loop header
            *(uint8_t*)(x10) = ((int32_t)x28);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 4)))) & 1) == 0) goto loc_16b1064;
            loc_16b100c: // loop header
            *(uint8_t*)((char*)(x10) + 0x1) = ((int32_t)x28);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 5)))) & 1) == 0) goto loc_16b106c;
            loc_16b1018: // loop header
            *(uint8_t*)((char*)(x10) + 0x2) = ((int32_t)x28);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 6)))) & 1) == 0) goto loc_16b1074;
            loc_16b1024: // loop header
            *(uint8_t*)((char*)(x10) + 0x3) = ((int32_t)x28);
            if ((((int32_t)(((uint8_t)simd_lane_u8(d0, 7)))) & 1) != 0) goto loc_16b107c;
            goto loc_16b1080;
        }
        goto loc_16b104c;
        loc_16b13d4: // loop header
        x9 = (int64_t)(x11);
        goto loc_16b13d8;
        loc_16b14e8:
        throw_length_error_0x5ac64c(&local_40);
        // 0x16b0bac..0x16b15c0: 645 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 125 basic blocks (8 unwind)
    }

    // helper @ 0x16b15c0 (444 bytes, 111 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b15c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_7(/* sret_x8= */ sp);
        auto call_0_2 = strlen@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x22 = (int64_t)(call_0_2);
        if (((int32_t)(x22)) >= 1) {
            x25 = 0;
            x26 = 92;
            loc_16b1644: // loop header
            auto call_2_1 = tolower@plt(*(uint8_t*)((char*)(x21) + x25));
            auto call_2_2 = tolower@plt(((int32_t)(*(uint8_t*)((char*)(arg0) + x25))));
            x8 = (int64_t)(((((int32_t)(((int32_t)(call_2_1)))) == 47) ? ((int32_t)x26) : ((int32_t)(((int32_t)(call_2_1))))));
            if (((int32_t)(x8)) != ((int32_t)(((((int32_t)(call_2_2)) == 47) ? ((int32_t)x26) : ((int32_t)(call_2_2)))))) goto loc_16b1688;
            if (((int32_t)x8) != 0) {
                x25 = (int64_t)((x25 + 1));
                if (((int32_t)(x25)) < ((int32_t)x22)) goto loc_16b1644;
            }
        }
        x20 = (int64_t)((arg0 + ((int64_t)(int32_t)(((int32_t)x22)))));
        loc_16b1688:
        x9 = 0;
        x22 = 92;
        x23 = (int64_t)(arg1);
        loc_16b169c: // loop header
        x8 = (int64_t)(((int32_t)x9));
        x9 = (int64_t)(x20);
        loc_16b16b0:
        bool cond_10 = (((int32_t)(*(uint8_t*)(x20))) != 46);
        int64_t prev_x20_10 = x20;
        x20 = (int64_t)((x20 + 0x1));
        x21 = (int64_t)(*(uint8_t*)(prev_x20_10));
        if (!cond_10) {
            if (((int32_t)(*(uint8_t*)(x20))) != 46) goto loc_16b1728;
            if ((((int32_t)x8) & 1) == 0) {
                x10 = (int64_t)(*(uint8_t*)((char*)(x9) + 0x2));
                if (((int32_t)(x10)) != 92) {
                    if (((int32_t)x10) != 47) goto loc_16b1698;
                }
            }
            if ((uint64_t)(x23) <= (uint64_t)(arg1)) goto loc_16b16a8;
            do {
                x23 = (int64_t)((x23 - 1));
                if ((uint64_t)(x23) <= (uint64_t)(arg1)) goto loc_16b16a8;
            } while (((int32_t)(*(uint8_t*)((char*)(x23) - 0x1))) != 92);
            goto loc_16b16a8;
        }
        if (((int32_t)x21) != 92) {
            if (((int32_t)x21) != 47) goto loc_16b1728;
        }
        x9 = 1;
        if ((((int32_t)x8) & 1) != 0) goto loc_16b169c;
        *(uint8_t*)(x23) = ((int32_t)x22);
        x9 = 1;
        x23 = (int64_t)((x23 + 0x1));
        goto loc_16b169c;
        loc_16b1698: // loop header
        x9 = 0;
        goto loc_16b169c;
        loc_16b16a8: // loop header
        int64_t prev_x9_9 = x9;
        x9 = (int64_t)((x9 + 2));
        x20 = (int64_t)((prev_x9_9 + 2));
        goto loc_16b16b0;
        loc_16b1728:
        auto call_23_1 = toupper@plt(((int32_t)x21));
        *(uint8_t*)(x23) = ((int32_t)(call_23_1));
        x0 = (int64_t)(call_23_1);
        x9 = 0;
        x23 = (int64_t)((x23 + 0x1));
        if (((int32_t)x21) != 0) goto loc_16b169c;
        if (((local_0) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x16b15c0..0x16b177c: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x16b1d8c (584 bytes, 146 instructions, role=helper_d1, classCallers=13)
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

    // helper @ 0x16b3218 (280 bytes, 70 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_16b3264:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_16b32d8;
                    loc_16b32a4: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_16b32e8;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_16b32e8;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_16b32f0;
                    goto loc_16b32fc;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_16b32a4;
            loc_16b32d8:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_16b330c;
            x20 = (int64_t)(x22);
            goto loc_16b3260;
        }
        *(int64_t*)(arg1) = arg0;
        loc_16b3314:
        return x20;
        loc_16b3260: // loop header
        x22 = (int64_t)(x8);
        goto loc_16b3264;
        loc_16b32e8:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_16b32f0:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_16b3260;
        }
        loc_16b32fc:
        *(int64_t*)(arg1) = x22;
        goto loc_16b3314;
        loc_16b330c:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_16b3314;
        // 0x16b3218..0x16b3330: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x16b3330 (296 bytes, 74 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(112);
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
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_16b343c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_16b33d8;
                goto loc_16b33e8;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_16b33d8:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_16b33e8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((char*)(x20) + 0x38) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(x20) + 0x50) = *(int64_t*)((char*)(arg1) + 0x30);
        *(__int128*)((char*)(x20) + 0x40) = *(__int128*)((char*)(arg1) + 0x20);
        *(int64_t*)((char*)(arg1) + 0x28) = 0;
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        *(int64_t*)((char*)(arg1) + 0x20) = 0;
        *(int64_t*)((char*)(x20) + 0x68) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        *(__int128*)((char*)(x20) + 0x58) = *(__int128*)((char*)(arg1) + 0x38);
        return *(__int128*)((char*)(arg1) + 0x38);
        loc_16b343c:
        throw_length_error_0x5ac64c();
        // 0x16b3330..0x16b3458: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x16b3458 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_16b3578;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_16b3504;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_16b3504:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_16b3510: // loop header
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
        loc_16b3578:
        x23 = 0;
        goto loc_16b3510;
        // 0x16b3458..0x16b359c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x17302dc (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17302dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((char*)(arg0) + 0x20) = 0.0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)(arg0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        return;
        // 0x17302dc..0x17302ec: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1730a44 (680 bytes, 170 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x17368d8 (68 bytes, 17 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17368d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)((x0 + 0x30));
            x9 = (int64_t)(*(int64_t*)((prev_x0_1 + 0x30)));
            if (*(int64_t*)(x0) != 0) {
                do {
                    x8 = (int64_t)(x9);
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                } while (*(int64_t*)((char*)(x8) + 0x8) != 0);
                goto loc_173690c;
            }
            do {
                bool cond_4 = (*(int64_t*)(*(int64_t*)((char*)(x0) + 0x10)) == x0);
                int64_t prev_x0_4 = x0;
                x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                x8 = (int64_t)(*(int64_t*)((char*)(prev_x0_4) + 0x10));
            } while (cond_4);
            loc_173690c:
            return *(int32_t*)((char*)(x8) + 0x1c);
        }
        return 0;
        // 0x17368d8..0x173691c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x173691c (572 bytes, 143 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173691c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x24));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        x11 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x8));
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x40)) + 0x8) != 0) {
            do {
                x8 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x8) != 0);
            goto loc_1736980;
        }
        x8 = (int64_t)(*(int64_t*)((x10 + 0x10)));
        x11 = (int64_t)((x10 + 0x10));
        if (*(int64_t*)(x8) != x10) {
            do {
                bool cond_4 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_4);
        }
        loc_1736980:
        int64_t prev_x9_5 = x9;
        x9 = (int64_t)((arg0 + 48));
        x11 = (int64_t)((((int32_t)prev_x9_5) != 1));
        if (x8 != x9) {
            do {
                s0 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x1c))); // 0x173699c
                nzcv = arm64_fcmp_nzcv(s0, farg0); // 0x17369a0
                x12 = (int64_t)(x8);
                if (s0 > farg0) goto loc_1736a18;
                *(int64_t*)((char*)(arg0) + 0x40) = x12;
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x10 != 0) {
                    do {
                        x8 = (int64_t)(x10);
                        x10 = (int64_t)(*(int64_t*)(x10));
                    } while (*(int64_t*)(x8) != 0);
                    goto loc_17369f8;
                }
                x10 = (int64_t)((x8 + 0x10));
                x11 = (int64_t)(*(int64_t*)((x8 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x10)) != x8) {
                    do {
                        bool cond_11 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                        x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                        x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
                    } while (cond_11);
                    goto loc_17369f8;
                }
                x8 = (int64_t)(x11);
                loc_17369f8:
                x10 = (int64_t)(x12);
                x11 = 1;
                x13 = (int64_t)(x12);
            } while (x8 != x9);
            goto loc_1736a20;
        }
        x13 = (int64_t)(x10);
        loc_1736a20:
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x13 != x12) {
            loc_1736a2c: // loop header
            s0 = (float)(simd_scvtf(*(float*)((char*)(x10) + 0x1c))); // 0x1736a38
            nzcv = arm64_fcmp_nzcv(s0, farg0); // 0x1736a3c
            int64_t prev_x8_19 = x8;
            x8 = (int64_t)(x10);
            x20 = (int64_t)(prev_x8_19);
            if (s0 > farg0) {
                x11 = (int64_t)(*(int64_t*)(x13));
                if (x11 != 0) {
                    do {
                        x10 = (int64_t)(x11);
                        x11 = (int64_t)(*(int64_t*)((char*)(x11) + 0x8));
                    } while (*(int64_t*)((char*)(x10) + 0x8) != 0);
                    goto loc_1736a70;
                }
                do {
                    bool cond_23 = (*(int64_t*)(*(int64_t*)((char*)(x13) + 0x10)) == x13);
                    x10 = (int64_t)(*(int64_t*)((char*)(x13) + 0x10));
                    x13 = (int64_t)(*(int64_t*)((char*)(x13) + 0x10));
                } while (cond_23);
                loc_1736a70:
                *(int64_t*)((char*)(arg0) + 0x40) = x10;
                x11 = 1;
                x13 = (int64_t)(x10);
                x20 = (int64_t)(x8);
                if (x13 != x12) goto loc_1736a2c;
            }
            if (x9 != x20) goto loc_1736aa0;
            goto loc_1736ab0;
        }
        x20 = (int64_t)(x8);
        if (x9 != x20) {
            loc_1736aa0:
            s0 = (float)(simd_scvtf(*(float*)((char*)(x10) + 0x1c))); // 0x1736aa4
            nzcv = arm64_fcmp_nzcv(s0, farg0); // 0x1736aa8
            if (s0 <= farg0) goto loc_1736ab8;
        }
        loc_1736ab0:
        loc_1736b48:
        return x0;
        loc_1736a18:
        x8 = (int64_t)(x12);
        x13 = (int64_t)(x10);
        goto loc_1736a20;
        loc_1736ab8:
        if ((((int32_t)x11) & 1) != 0) {
            s0 = (float)(((((int32_t)(*(uint8_t*)((char*)(x10) + 0x24))) == 0) ? 1.0f : 0.0f)); // 0x1736ad0
            s1 = (float)(((((int32_t)(*(uint8_t*)((char*)(x20) + 0x24))) == 0) ? 1.0f : 0.0f)); // 0x1736ad8
            auto call_31_1 = sub_174cd68(arg0, s0, s1, 0.5f, 0.5f);
            *(uint8_t*)((char*)(arg0) + 0x24) = 1;
            x0 = (int64_t)(call_31_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x25))) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x1c))); // 0x1736b0c
            s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x1c))); // 0x1736b10
            auto call_33_1 = sub_174ce78(arg0, ((farg0 - s1) / (s0 - s1)), (farg0 - s1));
            float fv33_2 = (call_33_1 * (*(float*)((char*)(x20) + 0x28) - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x28)));
            x0 = (int64_t)(call_33_1);
        } else {
        }
        goto loc_1736b48;
        // 0x173691c..0x1736b58: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x173d524 (4 bytes, 1 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x173d524..0x173d528: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x173d530 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x173d530..0x173d534: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x174cd68 (136 bytes, 34 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174cd68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s16 = 0.0f, s17 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x174cd90
        *(float*)(arg0) = farg0;
        *(float*)((char*)(arg0) + 0x4) = farg1;
        *(float*)((char*)(arg0) + 0x8) = farg2;
        *(float*)((char*)(arg0) + 0xc) = farg3;
        *(float*)((char*)(arg0) + 0x10) = (((2.0f - (farg0 * farg2)) - ((1.0f - farg3) * farg1)) / ((farg3 - farg2) + 1.0f));
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        s2 = (float)(farg2);
        s3 = (float)(farg3);
        s4 = (float)((farg3 - farg2));
        s5 = (float)(0.0f);
        s6 = (float)((((2.0f - (farg0 * farg2)) - ((1.0f - farg3) * farg1)) / ((farg3 - farg2) + 1.0f)));
        s7 = (float)(1.0f);
        s16 = (float)(0.0f);
        s17 = (float)((1.0f - farg3));
        if (s2 != s5) {
            s16 = (float)(((s6 - s0) / (s2 + s2)));
        }
        nzcv = arm64_fcmp_nzcv(s3, s7); // 0x174cdb8
        *(float*)((char*)(x0) + 0x14) = s16;
        if (s3 != s7) {
            s5 = (float)(((s1 - s6) / (s17 + s17)));
        }
        *(float*)((char*)(x0) + 0x18) = s5;
        *(float*)((char*)(x0) + 0x1c) = (((s16 * s2) + s0) * s2);
        *(float*)((char*)(x0) + 0x20) = ((s4 * s6) + (((s16 * s2) + s0) * s2));
        return ((s4 * s6) + (((s16 * s2) + s0) * s2));
        // 0x174cd68..0x174cdf0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x174ce78 (108 bytes, 27 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174ce78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8), farg0); // 0x174ce7c
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        s1 = (float)(*(float*)((char*)(arg0) + 0x8));
        if (*(float*)((char*)(x0) + 0x8) > fx0) {
            return (((*(float*)((char*)(x0) + 0x14) * s0) + *(float*)(x0)) * s0);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0xc), s0); // 0x174cea0
        s2 = (float)(*(float*)((char*)(x0) + 0xc));
        if (s2 > s0) {
            return (((s0 - s1) * *(float*)((char*)(x0) + 0x10)) + *(float*)((char*)(x0) + 0x1c));
        }
        float fv4_1 = (*(float*)((char*)(x0) + 0x20) + ((s0 - s2) * (((s0 - s2) * *(float*)((char*)(x0) + 0x18)) + *(float*)((char*)(x0) + 0x10))));
        return fv4_1;
        // 0x174ce78..0x174cee4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1750e8c (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1750e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = fork@plt(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x0)) != -1) {
            if (((int32_t)x0) == 0) goto loc_1750f3c;
            waitpid@plt(x0, &local_4, 0);
            __android_log_print@plt(7, "SexyAppFramework", "%s(%d) : %s\n", arg1, ((int32_t)x19), arg0);
            if (((int32_t)((((int32_t)(local_4)) & 0xff00))) != 0) {
                raise@plt(5);
            }
        }
            loc_1750fa0:
        return 0;
        loc_1750f3c:
        auto call_6_1 = getppid@plt();
        auto call_6_2 = ptrace@plt(16, ((int32_t)(((int32_t)(call_6_1)))), 0, 0);
        x19 = (int64_t)(((int32_t)(call_6_1)));
        if (call_6_2 == 0) {
            waitpid@plt(((int32_t)x19), 0, 0);
            ptrace@plt(7, ((int32_t)x19), 0, 0);
            auto call_7_3 = getppid@plt();
            ptrace@plt(17, ((int32_t)(call_7_3)), 0, 0);
            _exit@plt(0);
            goto loc_1750fa0;
        }
        _exit@plt(1);
        // 0x1750e8c..0x1750fac: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1758d74 (72 bytes, 18 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1758d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(33040);
        sub_1758dbc(call_0_1, arg0);
        return call_0_1;
        // 0x1758d74..0x1758dbc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1758dbc (312 bytes, 78 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1758dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        sub_175b618(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_AndroidRenderDeviceES20;
        *(int64_t*)((char*)(arg0) + 33016) = 0;
        *(int64_t*)((arg0 + 33008)) = 0;
        *(int64_t*)((arg0 + 33000)) = (arg0 + 33008);
        *(int64_t*)((char*)(arg0) + 32984) = arg1;
        auto call_0_2 = operator_new@plt(952);
        sub_17ce388(call_0_2);
        *(int64_t*)((arg0 + 32992)) = call_0_2;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0x10000;
        *(int32_t*)((char*)(arg0) + 0x24) = 1;
        *(uint16_t*)((char*)(arg0) + 0x28) = 0;
        *(__int128*)((char*)(arg0) + 0xc) = *(__int128*)(&g_data_0x1c6dc90) /* rodata 0x1c6dc90: i32x4={16, 16, 2048, 2048} */;
        *(uint8_t*)((char*)(arg0) + 32960) = 1;
        *(int64_t*)((char*)(arg0) + 33024) = 0;
        auto call_0_4 = glGetString@plt(7939);
        x0 = (int64_t)(call_0_4);
        x23 = (int64_t)((arg0 + 32992));
        if (x0 != 0) {
            auto call_1_1 = strstr@plt(x0, "GL_EXT_discard_framebuffer");
            *(uint8_t*)((char*)(arg0) + 33032) = ((int32_t)((call_1_1 != 0)));
        }
        *(int64_t*)((char*)(arg0) + 32912) = *(int64_t*)(x23);
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3();
        return vcall_2_1;
        // 0x1758dbc..0x1758ef4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x175916c (244 bytes, 61 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_175916c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x5 = 0, x20 = 0;
        auto call_0_1 = sub_16a3150(arg1, 1, -1);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x3 = (int64_t)(*(int32_t*)((char*)(x20) + 0xc));
            x5 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)))) goto loc_175921c;
            if (((int32_t)x3) > ((int32_t)x5)) goto loc_175921c;
            auto call_3_1 = sub_1759260(arg0, x20, 0, 0, 0);
            x0 = (int64_t)((call_3_1 + 48));
            x20 = (int64_t)(call_3_1);
            if (x0 == arg1) {
                loc_175924c:
                return x20;
            }
            auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v4_1);
            goto loc_175924c;
        }
        printf@plt("GetGL20OptimizedImage: Failed to load %s\n", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        goto loc_175924c;
        loc_175921c:
        printf@plt("WARNING: GetGL20OptimizedImage: %s %dx%d  too large for optimized load (max size is %dx%d)\n", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x20->vfunc_1();
        x20 = 0;
        goto loc_175924c;
        // 0x175916c..0x1759260: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1759260 (1448 bytes, 362 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1759260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0, d7 = 0.0, d16 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_20 = 0, local_24 = 0, local_c = 0;
        auto call_0_1 = sub_16a2850(arg1);
        local_14 = (int64_t)(((int32_t)(((int32_t)(arg4)))));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x28));
        if (((int32_t)((((int32_t)(x9)) * ((int32_t)(x8))))) != 0) {
            x8 = (int64_t)((-(((int32_t)x9) * ((int32_t)x8))));
            do {
                if ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x0) + 0x3)))) <= (uint64_t)(254)) goto loc_17592dc;
                x0 = (int64_t)((x0 + 4));
                x8 = (int64_t)((((int32_t)x8) + 1));
            } while (x8 != 0);
        }
        x19 = 0;
        loc_17592e0:
        auto call_6_1 = sub_16a2850(arg1);
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))));
        x21 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        if (((int32_t)x19) != 0) {
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_17594b4;
            auto v8_1 = (((int32_t)((((int32_t)(((((int32_t)((~((int32_t)x8)))) <= -2) ? 0xfffffffe : (~((int32_t)x8))))) + ((int32_t)x8)))) + 1);
            x9 = (int64_t)((((int32_t)(((((int32_t)((~((int32_t)x8)))) <= -2) ? 0xfffffffe : (~((int32_t)x8))))) + ((int32_t)x8)));
            x11 = (int64_t)((v8_1 + 1));
            if ((uint64_t)(x11) >= (uint64_t)(8)) {
                int64_t prev_x0_9 = x0;
                x0 = (int64_t)((x0 + ((x11 - (((int32_t)((((int32_t)x9) + 2))) & 7)) << 2)));
                x8 = (int64_t)((((int32_t)x8) - ((int32_t)((x11 - (((int32_t)((((int32_t)x9) + 2))) & 7))))));
                int64_t prev_x9_9 = x9;
                x9 = (int64_t)((prev_x0_9 + 16));
                x10 = (int64_t)((((int32_t)((((int32_t)prev_x9_9) + 2))) & 7));
                x11 = (int64_t)((x11 - (((int32_t)((((int32_t)prev_x9_9) + 2))) & 7)));
                d0 = (double)(simd_splat_imm(0xff000000ff));
                d1 = (double)(simd_splat_imm(0xff000000ff0000));
                do {
                    d6 = (double)(simd_and_16b(simd_splat_imm(16), d1)); // 0x1759360
                    d7 = (double)(simd_and_16b(simd_splat_imm(16), d1)); // 0x1759364
                    d4 = (double)(simd_and_16b(simd_splat_imm(16), d0)); // 0x1759368
                    d5 = (double)(simd_and_16b(simd_splat_imm(16), d0)); // 0x175936c
                    d2 = (double)(simd_orr_16b(simd_bic_imm(*(__int128*)((char*)(x9) - 0x10), 0xff00ff00ff00ff), d6)); // 0x1759370
                    d3 = (double)(simd_orr_16b(simd_bic_imm(*(__int128*)(x9), 0xff00ff00ff00ff), d7)); // 0x1759374
                    d2 = (double)(simd_orr_16b(d2, d4)); // 0x1759378
                    d3 = (double)(simd_orr_16b(d3, d5)); // 0x175937c
                    *(__int128*)((char*)(x9) - 0x10) = d2;
                    *(__int128*)(x9) = d3;
                    x9 = (int64_t)((x9 + 32));
                    x11 = (int64_t)((x11 - 8));
                } while (x11 != 0);
                if (((int32_t)x10) == 0) goto loc_17593b4;
            }
            x8 = (int64_t)((((int32_t)x8) + 1));
            do {
                auto v13_1 = (((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) & 0xff00ff00)))) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)(*(int32_t*)(x0)))) & 0xffULL)) << 16));
                auto v13_2 = (((uint32_t)(((int32_t)(v13_1))) & ~0xffULL) | (((uint32_t)(((int32_t)(*(int32_t*)(x0)))) >> 16) & 0xffULL));
                *(int32_t*)(x0) = ((int32_t)(v13_2));
                x0 = (int64_t)((x0 + 0x4));
                x8 = (int64_t)((((int32_t)x8) - 1));
            } while (((int32_t)(x8)) > 1);
            loc_17593b4:
            local_10 = (int64_t)(((int32_t)x23));
            x21 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
            if (((int32_t)x23) != 0) goto loc_17594bc;
            loc_17593c0: // loop header
            x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
            goto loc_17594fc;
        }
        if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
            auto v17_1 = (((int32_t)((((int32_t)(((((int32_t)((~((int32_t)x8)))) <= -2) ? 0xfffffffe : (~((int32_t)x8))))) + ((int32_t)x8)))) + 1);
            x9 = (int64_t)(x0);
            x10 = (int64_t)((((int32_t)(((((int32_t)((~((int32_t)x8)))) <= -2) ? 0xfffffffe : (~((int32_t)x8))))) + ((int32_t)x8)));
            x13 = (int64_t)((v17_1 + 1));
            if ((uint64_t)(x13) >= (uint64_t)(8)) {
                x8 = (int64_t)((((int32_t)x8) - ((int32_t)((x13 - (((int32_t)((((int32_t)x10) + 2))) & 7))))));
                x9 = (int64_t)((x0 + ((x13 - (((int32_t)((((int32_t)x10) + 2))) & 7)) << 1)));
                int64_t prev_x10_18 = x10;
                x10 = (int64_t)((x0 + 8));
                x11 = (int64_t)((x0 + 16));
                x12 = (int64_t)((((int32_t)((((int32_t)prev_x10_18) + 2))) & 7));
                int64_t prev_x13_18 = x13;
                x13 = (int64_t)((x0 + ((x13 - (((int32_t)((((int32_t)prev_x10_18) + 2))) & 7)) << 2)));
                x14 = (int64_t)((prev_x13_18 - (((int32_t)((((int32_t)prev_x10_18) + 2))) & 7)));
                d0 = (double)(simd_splat_imm(0xf8000000f800));
                d1 = (double)(simd_splat_gpr(0x7e0));
                d2 = (double)(simd_splat_imm(0x1f0000001f));
                do {
                    d5 = (double)(simd_and_16b(simd_splat_imm(8), d0)); // 0x1759448
                    d6 = (double)(simd_and_16b(simd_splat_imm(8), d0)); // 0x175944c
                    d7 = (double)(simd_and_16b(simd_splat_imm(5), d1)); // 0x1759450
                    d16 = (double)(simd_and_16b(simd_splat_imm(5), d1)); // 0x1759454
                    d3 = (double)(simd_and_16b(simd_splat_imm(3), d2)); // 0x1759458
                    d4 = (double)(simd_and_16b(simd_splat_imm(3), d2)); // 0x175945c
                    d5 = (double)(simd_orr_16b(d5, d7)); // 0x1759460
                    d6 = (double)(simd_orr_16b(d6, d16)); // 0x1759464
                    d3 = (double)(simd_orr_16b(d5, d3)); // 0x1759468
                    d4 = (double)(simd_orr_16b(d6, d4)); // 0x175946c
                    d3 = (double)(simd_xtn_4h(d3)); // 0x1759470
                    d4 = (double)(simd_xtn_4h(d4)); // 0x1759474
                    *(double*)((char*)(x10) - 0x8) = d3;
                    *(double*)(x10) = d4;
                    x10 = (int64_t)((x10 + 16));
                    x11 = (int64_t)((x11 + 32));
                    x14 = (int64_t)((x14 - 8));
                } while (x14 != 0);
                x0 = (int64_t)(x13);
                if (((int32_t)x12) == 0) goto loc_17594b4;
            }
            x8 = (int64_t)((((int32_t)x8) + 1));
            do {
                auto v22_1 = (((uint32_t)(((int32_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x0)))) >> 8))) & 0xf800)))) & ~0x7ffULL) | (((uint32_t)(((int32_t)(*(int32_t*)(x0)))) >> 5) & 0x7ffULL));
                auto v22_2 = (((uint32_t)(((int32_t)(v22_1))) & ~0x1fULL) | (((uint32_t)(((int32_t)(*(int32_t*)(x0)))) >> 3) & 0x1fULL));
                *(uint16_t*)(x9) = ((int32_t)(v22_2));
                x0 = (int64_t)((x0 + 0x4));
                x8 = (int64_t)((((int32_t)x8) - 1));
                x9 = (int64_t)((x9 + 0x2));
            } while (((int32_t)(x8)) > 1);
        }
        loc_17594b4:
        local_10 = (int64_t)(((int32_t)x23));
        if (((int32_t)x23) == 0) goto loc_17593c0;
        loc_17594bc:
        x9 = 1;
        do {
            bool cond_25 = (((int32_t)x9) < ((int32_t)x21));
            x8 = (int64_t)(((int32_t)x9));
            x9 = (int64_t)((((int32_t)x9) << 1));
        } while (cond_25);
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        x11 = 1;
        do {
            bool cond_27 = (((int32_t)x11) < ((int32_t)x10));
            x9 = (int64_t)(((int32_t)x11));
            x11 = (int64_t)((((int32_t)x11) << 1));
        } while (cond_27);
        x21 = (int64_t)(((((int32_t)x8) > 16) ? ((int32_t)x8) : 16));
        x24 = (int64_t)(((((int32_t)x9) > 16) ? ((int32_t)x9) : 16));
        loc_17594fc:
        auto call_29_1 = operator_new@plt(344);
        sub_150a3a8();
        *(int64_t*)((char*)(call_29_1) + 0x78) = 0;
        local_c = (int64_t)(((int32_t)x19));
        *(uint8_t*)((char*)(call_29_1) + 0x9a) = ((int32_t)x19);
        *(int32_t*)((char*)(call_29_1) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int32_t*)((char*)(call_29_1) + 0x4c) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)));
        auto call_29_3 = operator_new@plt(112);
        *(int64_t*)((char*)(call_29_3) + 0x18) = 0;
        *(int64_t*)((char*)(call_29_3) + 0x20) = 0;
        *(int64_t*)((call_29_3 + 0x8)) = 0;
        *(int64_t*)((char*)(call_29_3) + 0x10) = 0;
        *(int64_t*)(call_29_3) = arg0;
        *(int64_t*)((char*)(call_29_1) + 0x20) = call_29_3;
        *(uint16_t*)((char*)(call_29_3) + 0x28) = 1;
        *(int64_t*)((char*)(call_29_3) + 0x54) = 0;
        *(int64_t*)((char*)(call_29_3) + 0x4c) = 0;
        *(int32_t*)((char*)(call_29_3) + 0x2c) = -1;
        *(int32_t*)((char*)(call_29_3) + 0x64) = 1;
        *(int32_t*)((char*)(call_29_3) + 0x68) = 0;
        *(uint8_t*)((char*)(call_29_3) + 0x30) = 0;
        *(int32_t*)((char*)(call_29_3) + 0x34) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int32_t*)((char*)(call_29_3) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)));
        *(int32_t*)((char*)(call_29_3) + 0x44) = ((int32_t)x21);
        *(int32_t*)((char*)(call_29_3) + 0x48) = ((int32_t)x24);
        *(double*)((char*)(call_29_3) + 0x3c) = simd_splat_imm(0x100000001);
        sub_1766934((call_29_3 + 0x8), 1);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x8))); // 0x1759590
        s2 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0xc))); // 0x175959c
        *(uint8_t*)((char*)(call_29_3) + 0x30) = 1;
        *(int32_t*)((char*)(call_29_3) + 0x68) = ((int32_t)(*(int32_t*)((char*)(call_29_1) + 0x18)));
        *(float*)((char*)(call_29_3) + 0x5c) = (s0 / ((float)((int32_t)x21)));
        *(float*)((char*)(call_29_3) + 0x60) = (s2 / ((float)((int32_t)x24)));
        *(int32_t*)((char*)(*(int64_t*)((call_29_3 + 0x8))) + 0x24) = ((int32_t)x21);
        *(int32_t*)((char*)(*(int64_t*)((call_29_3 + 0x8))) + 0x28) = ((int32_t)x24);
        sub_166c638(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10), (s0 / ((float)((int32_t)x21))), (s2 / ((float)((int32_t)x24))), s2);
        glGetIntegerv@plt(32873, &local_24);
        glGetIntegerv@plt(3317, &local_20);
        glGenTextures@plt(1, *(int64_t*)((call_29_3 + 0x8)));
        x0 = (int64_t)(*(int64_t*)(0x25a4f48));
        x22 = (int64_t)(*(int64_t*)((call_29_3 + 0x8)));
        x23 = (int64_t)(call_29_1);
        if (x0 != 0) {
            sub_1676228(x0, 1, x22);
        }
        glPixelStorei@plt(3317, 1);
        glBindTexture@plt(3553, *(int32_t*)(x22));
        glTexParameteri@plt(3553, 10241, 9729);
        glTexParameteri@plt(3553, 10240, 9729);
        glTexParameteri@plt(3553, 10242, 33071);
        glTexParameteri@plt(3553, 10243, 33071);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        if (((int32_t)(local_10)) != 0) {
            x19 = (int64_t)(local_c);
            if (((int32_t)x21) == ((int32_t)x8)) {
                if (((int32_t)x24) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)))) goto loc_17596dc;
            }
            if (((int32_t)x19) == 0) goto loc_1759728;
            local_0 = 0;
            glTexImage2D@plt(3553, 0, 6408, ((int32_t)x21), ((int32_t)x24), 0, 6408);
            auto call_35_2 = sub_16a2850(arg1);
            x0 = 3553;
            x8 = (int64_t)(call_35_2);
            x21 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
            goto loc_175976c;
        }
        x19 = (int64_t)(local_c);
        x21 = (int64_t)(((int32_t)x8));
        x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        loc_17596dc:
        auto call_37_1 = sub_16a2850(arg1);
        x0 = 3553;
        x8 = (int64_t)(call_37_1);
        if (((int32_t)x19) != 0) {
            x2 = 6408;
        } else {
            x2 = 6407;
        }
        local_0 = (int64_t)(x8);
        glTexImage2D@plt(x0, 0, x2, ((int32_t)x21), ((int32_t)x24), 0);
        loc_1759788:
        glBindTexture@plt(3553, local_24);
        glPixelStorei@plt(3317, local_20);
        if (((local_14) & 1) != 0) {
            arg1->vfunc_1();
        }
        return x23;
        loc_17592dc:
        x19 = 1;
        goto loc_17592e0;
        loc_1759728:
        local_0 = 0;
        glTexImage2D@plt(3553, 0, 6407, ((int32_t)x21), ((int32_t)x24), 0, 6407);
        auto call_41_2 = sub_16a2850(arg1);
        x0 = 3553;
        x8 = (int64_t)(call_41_2);
        x21 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        loc_175976c:
        local_0 = (int64_t)(x8);
        glTexSubImage2D@plt(x0, 0, 0, 0, ((int32_t)x21), ((int32_t)x22));
        goto loc_1759788;
        // 0x1759260..0x1759808: 362 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 48 basic blocks (0 unwind)
    }

    // helper @ 0x1766934 (420 bytes, 105 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1766934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0x2e8ba2e8ba2e8ba3);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x2e8ba2e8ba2e8ba3;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10));
            x23 = 0x5d1745d1745d174;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 2) * x10) + arg1)) > (uint64_t)(x23)) goto loc_1766ad0;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 2) * 0x2e8ba2e8ba2e8ba3));
            if ((uint64_t)(x8) <= (uint64_t)(0x2e8ba2e8ba2e8b9)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_1766ac8;
            }
            auto call_4_1 = operator_new@plt((x23 * 44));
            x0 = (int64_t)(call_4_1);
            loc_17669f4: // loop header
            x8 = (int64_t)((x0 + (x22 * 44)));
            x9 = (int64_t)((x0 + (x22 * 44)));
            x22 = (int64_t)((x0 + (x23 * 44)));
            d0 = (double)(simd_splat_gpr(0xde100000000));
            do {
                *(__int128*)(x9) = d0;
                *(__int128*)((char*)(x9) + 0x10) = d0;
                *(int64_t*)((char*)(x9) + 0x20) = 0;
                *(int32_t*)((char*)(x9) + 0x28) = 0;
                x9 = (int64_t)((x9 + 44));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            auto v7_1 = ((int64_t)(((__int128)(int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) * (__int128)0xd1745d1745d1745d) >> 64));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x8 + ((((int64_t)(v7_1) >> 3) + ((uint64_t)(v7_1) >> 63)) * 44)));
            x23 = (int64_t)((x0 + (prev_x21_7 * 44)));
            if ((*(int64_t*)((char*)(arg0) + 0x8) - x20) >= 1) {
                auto call_8_1 = memcpy@plt(x21, x20);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 == 0) {
                loc_1766ab4:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        d0 = (double)(simd_splat_gpr(0xde100000000));
        do {
            *(__int128*)(x8) = d0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int64_t*)((char*)(x8) + 0x20) = 0;
            *(int32_t*)((char*)(x8) + 0x28) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 44);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 44));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        goto loc_1766ab4;
        loc_1766ac8:
        x0 = 0;
        goto loc_17669f4;
        loc_1766ad0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1766934..0x1766ad8: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (91 slots of 0x24e2070) ---
    //   [0] 0x166ec5c  own implementation (rendered above); introduced by Sexy::IAppDriver; deleting destructor (calls operator delete)
    //   [1] 0x166ed48  own implementation (rendered above); introduced by Sexy::IAppDriver; deleting destructor (calls operator delete)
    //   [2] 0x166ed6c  own implementation (rendered above); introduced by Sexy::IAppDriver; deleting destructor (calls operator delete)
    //   [3] 0x166f5ac  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [4] 0x1670b84  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [5] 0x16718c8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [6] 0x1671a20  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [7] 0x1671ab8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [8] 0x1671abc  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [9] 0x1671ac0  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [10] 0x1671ad8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [11] 0x1671adc  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [12] 0x1671ae0  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [13] 0x1671ae8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [14] 0x1671af0  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [15] 0x1671b0c  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [16] 0x1671b10  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [17] 0x1671b18  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [18] 0x1671cd4  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [19] 0x167365c  inherited, implemented by Sexy::IAppDriver; introduced by Sexy::IAppDriver
    //   [20] 0x1673660  inherited, implemented by Sexy::IAppDriver; introduced by Sexy::IAppDriver
    //   [21] 0x1671ce0  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [22] 0x1671cec  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [23] 0x1671cf8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [24] 0x1671d30  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [25] 0x1671dc0  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [26] 0x1671e08  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [27] 0x1671e0c  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [28] 0x1671e1c  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [29] 0x1671e20  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [30] 0x1671e28  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [31] 0x1671e2c  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [32] 0x1671e30  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [33] 0x1671e34  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [34] 0x1671e38  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [35] 0x1671e3c  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [36] 0x1673264  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [37] 0x1671e7c  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [38] 0x1671ea8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [39] 0x1671ee8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [40] 0x1671f20  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [41] 0x1671f28  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [42] 0x1671f30  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [43] 0x1671f38  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [44] 0x1671ef0  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [45] 0x1673664  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [46] 0x16734f4  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [47] 0x1671ef8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [48] 0x167366c  inherited, implemented by Sexy::IAppDriver; introduced by Sexy::IAppDriver
    //   [49] 0x1673674  inherited, implemented by Sexy::IAppDriver; introduced by Sexy::IAppDriver
    //   [50] 0x167367c  inherited, implemented by Sexy::IAppDriver; introduced by Sexy::IAppDriver
    //   [51] 0x1671efc  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [52] 0x1671f00  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [53] 0x1671f04  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [54] 0x1671f08  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [55] 0x1671f0c  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [56] 0x1671f3c  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [57] 0x1671f44  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [58] 0x1671f4c  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [59] 0x1671f54  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [60] 0x1671fd0  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [61] 0x1672018  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [62] 0x1672060  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [63] 0x16720a8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [64] 0x16720b0  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [65] 0x16720f8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [66] 0x1672140  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [67] 0x1672188  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [68] 0x16721d0  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [69] 0x16721d8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [70] 0x16722a8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [71] 0x1673680  inherited, implemented by Sexy::IAppDriver; introduced by Sexy::IAppDriver
    //   [72] 0x1673684  inherited, implemented by Sexy::IAppDriver; introduced by Sexy::IAppDriver
    //   [73] 0x1672d38  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [74] 0x1672a54  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [75] 0x16722b8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [76] 0x1672454  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [77] 0x1672638  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [78] 0x16727a8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [79] 0x1672994  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [80] 0x167348c  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [81] 0x16734ac  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [82] 0x16734d8  own implementation (rendered above); introduced by Sexy::IAppDriver
    //   [83] 0x1670890  own implementation (rendered above); introduced by Sexy::AndroidAppDriver
    //   [84] 0x1670894  own implementation (rendered above); introduced by Sexy::AndroidAppDriver
    //   [85] 0x1670a80  own implementation (rendered above); introduced by Sexy::AndroidAppDriver
    //   [86] 0x1670c00  own implementation (rendered above); introduced by Sexy::AndroidAppDriver
    //   [87] 0x1671e18  own implementation (rendered above); introduced by Sexy::AndroidAppDriver
    //   [88] 0x1672d2c  own implementation (rendered above); introduced by Sexy::AndroidAppDriver
    //   [89] 0x1672d30  own implementation (rendered above); introduced by Sexy::AndroidAppDriver
    //   [90] 0x1672d34  own implementation (rendered above); introduced by Sexy::AndroidAppDriver
};
